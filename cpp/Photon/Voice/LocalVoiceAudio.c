// Type: Photon.Voice.LocalVoiceAudio
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoiceAudio.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// --------------------------------

// Photon.Voice.LocalVoiceAudio<short>$$Create
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_LocalVoiceAudio_short___Create (Photon_Voice_VoiceClient_o* voiceClient, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3B47E40* method);
// 0x3c47e40
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c47f9b: test rbp, rbp
// asm:   0x3c47f9e: jne 0x3c480ef
// asm:   0x3c47fa4: jmp 0x3c48102

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_LocalVoiceAudio_short___Create
          (Photon_Voice_VoiceClient_o *voiceClient,uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3B47E40 *method)

{
  byte bVar1;
  System_RuntimeTypeHandle_o SVar2;
  bool bVar3;
  Il2CppClass *pIVar4;
  System_Type_o *pSVar5;
  System_Type_o *pSVar6;
  Photon_Voice_LocalVoiceAudioShort_o *__this;
  long lVar7;
  Photon_Voice_UnsupportedSampleTypeException_o *__this_00;
  
  if (Il2CppMethodInitialized_0753ec34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Il2CppMethodInitialized_0753ec34 = '\x01';
  }
  pIVar4 = (Il2CppClass *)method->klass;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)(g_data_07556740 + 0x20),(MethodInfo *)0x0)
  ;
  bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
  if (bVar3) {
    __this = (Photon_Voice_LocalVoiceAudioShort_o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    Photon_Voice_LocalVoiceAudioFloat___ctor
              ((Photon_Voice_LocalVoiceAudioFloat_o *)__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,
               channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (Il2CppClass *)method->klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    }
    SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
    pSVar6 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)(g_data_07556700 + 0x20),(MethodInfo *)0x0);
    bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
    if (!bVar3) {
      lVar7 = il2cpp_runtime_helper_02ab86b0(method->klass);
      SVar2.fields.value =
           (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar7 + 0xc0))->value;
      il2cpp_codegen_runtime_class_init_inline(g_data_075567a8);
      pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
      pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedSampleTypeException);
      __this_00 = (Photon_Voice_UnsupportedSampleTypeException_o *)il2cpp_codegen_object_new(pIVar4);
      Photon_Voice_UnsupportedSampleTypeException___ctor(__this_00,pSVar5,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Photon_Voice_LocalVoiceAudioShort___ctor
              (__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar4 = pIVar4->rgctx_data[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (*(Il2CppRGCTXData **)((long)pIVar4 + 0xc0))[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  if (__this != (Photon_Voice_LocalVoiceAudioShort_o *)0x0) {
    bVar1 = (pIVar4->_2).typeHierarchyDepth;
    if (bVar1 <= ((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchyDepth) {
      if (((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
        return (Photon_Voice_LocalVoiceAudio_T__o *)__this;
      }
      return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
    }
  }
  return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
}


// Photon.Voice.LocalVoiceAudio<float>$$Create
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_LocalVoiceAudio_float___Create (Photon_Voice_VoiceClient_o* voiceClient, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3B48520* method);
// 0x3c48520
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4867b: test rbp, rbp
// asm:   0x3c4867e: jne 0x3c487cf
// asm:   0x3c48684: jmp 0x3c487e2

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_LocalVoiceAudio_float___Create
          (Photon_Voice_VoiceClient_o *voiceClient,uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3B48520 *method)

{
  byte bVar1;
  System_RuntimeTypeHandle_o SVar2;
  bool bVar3;
  Il2CppClass *pIVar4;
  System_Type_o *pSVar5;
  System_Type_o *pSVar6;
  Photon_Voice_LocalVoiceAudioShort_o *__this;
  long lVar7;
  Photon_Voice_UnsupportedSampleTypeException_o *__this_00;
  
  if (Il2CppMethodInitialized_0753ec36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Il2CppMethodInitialized_0753ec36 = '\x01';
  }
  pIVar4 = (Il2CppClass *)method->klass;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)(g_data_07556740 + 0x20),(MethodInfo *)0x0)
  ;
  bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
  if (bVar3) {
    __this = (Photon_Voice_LocalVoiceAudioShort_o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    Photon_Voice_LocalVoiceAudioFloat___ctor
              ((Photon_Voice_LocalVoiceAudioFloat_o *)__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,
               channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (Il2CppClass *)method->klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    }
    SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
    pSVar6 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)(g_data_07556700 + 0x20),(MethodInfo *)0x0);
    bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
    if (!bVar3) {
      lVar7 = il2cpp_runtime_helper_02ab86b0(method->klass);
      SVar2.fields.value =
           (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar7 + 0xc0))->value;
      il2cpp_codegen_runtime_class_init_inline(g_data_075567a8);
      pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
      pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedSampleTypeException);
      __this_00 = (Photon_Voice_UnsupportedSampleTypeException_o *)il2cpp_codegen_object_new(pIVar4);
      Photon_Voice_UnsupportedSampleTypeException___ctor(__this_00,pSVar5,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Photon_Voice_LocalVoiceAudioShort___ctor
              (__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar4 = pIVar4->rgctx_data[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (*(Il2CppRGCTXData **)((long)pIVar4 + 0xc0))[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  if (__this != (Photon_Voice_LocalVoiceAudioShort_o *)0x0) {
    bVar1 = (pIVar4->_2).typeHierarchyDepth;
    if (bVar1 <= ((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchyDepth) {
      if (((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
        return (Photon_Voice_LocalVoiceAudio_T__o *)__this;
      }
      return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
    }
  }
  return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$Create
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___Create (Photon_Voice_VoiceClient_o* voiceClient, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3B48C00* method);
// 0x3c48c00
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c48d5b: test rbp, rbp
// asm:   0x3c48d5e: jne 0x3c48eaf
// asm:   0x3c48d64: jmp 0x3c48ec2

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___Create
          (Photon_Voice_VoiceClient_o *voiceClient,uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3B48C00 *method)

{
  byte bVar1;
  System_RuntimeTypeHandle_o SVar2;
  bool bVar3;
  Il2CppClass *pIVar4;
  System_Type_o *pSVar5;
  System_Type_o *pSVar6;
  Photon_Voice_LocalVoiceAudioShort_o *__this;
  long lVar7;
  Photon_Voice_UnsupportedSampleTypeException_o *__this_00;
  
  if (Il2CppMethodInitialized_0753ec38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Il2CppMethodInitialized_0753ec38 = '\x01';
  }
  pIVar4 = (Il2CppClass *)method->klass;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)(g_data_07556740 + 0x20),(MethodInfo *)0x0)
  ;
  bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
  if (bVar3) {
    __this = (Photon_Voice_LocalVoiceAudioShort_o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    Photon_Voice_LocalVoiceAudioFloat___ctor
              ((Photon_Voice_LocalVoiceAudioFloat_o *)__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,
               channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (Il2CppClass *)method->klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    }
    SVar2.fields.value = (System_RuntimeTypeHandle_Fields)pIVar4->rgctx_data->rgctxDataDummy;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
    pSVar6 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)(g_data_07556700 + 0x20),(MethodInfo *)0x0);
    bVar3 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
    if (!bVar3) {
      lVar7 = il2cpp_runtime_helper_02ab86b0(method->klass);
      SVar2.fields.value =
           (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar7 + 0xc0))->value;
      il2cpp_codegen_runtime_class_init_inline(g_data_075567a8);
      pSVar5 = System_Type__GetTypeFromHandle(SVar2,(MethodInfo *)0x0);
      pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedSampleTypeException);
      __this_00 = (Photon_Voice_UnsupportedSampleTypeException_o *)il2cpp_codegen_object_new(pIVar4);
      Photon_Voice_UnsupportedSampleTypeException___ctor(__this_00,pSVar5,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    Photon_Voice_LocalVoiceAudioShort___ctor
              (__this,voiceClient,voiceId,voiceInfo,audioSourceDesc,channelId,options,(MethodInfo *)0x0);
    pIVar4 = (Il2CppClass *)method->klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar4 = pIVar4->rgctx_data[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (*(Il2CppRGCTXData **)((long)pIVar4 + 0xc0))[1].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  if (__this != (Photon_Voice_LocalVoiceAudioShort_o *)0x0) {
    bVar1 = (pIVar4->_2).typeHierarchyDepth;
    if (bVar1 <= ((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchyDepth) {
      if (((*(Photon_Voice_LocalVoiceAudioFloat_c **)__this)->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
        return (Photon_Voice_LocalVoiceAudio_T__o *)__this;
      }
      return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
    }
  }
  return (Photon_Voice_LocalVoiceAudio_T__o *)(Photon_Voice_LocalVoiceAudioFloat_o *)0x0;
}


// Photon.Voice.LocalVoiceAudio<short>$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_LocalVoiceAudio_short___get_VoiceDetector (Photon_Voice_LocalVoiceAudio_short__o* __this, const MethodInfo_3B48190* method);
// 0x3c48190

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_LocalVoiceAudio_short___get_VoiceDetector
          (Photon_Voice_LocalVoiceAudio_short__o *__this,MethodInfo_3B48190 *method)

{
  return (Photon_Voice_AudioUtil_IVoiceDetector_o *)(__this->fields).voiceDetector;
}


// Photon.Voice.LocalVoiceAudio<float>$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_LocalVoiceAudio_float___get_VoiceDetector (Photon_Voice_LocalVoiceAudio_float__o* __this, const MethodInfo_3B48870* method);
// 0x3c48870

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_LocalVoiceAudio_float___get_VoiceDetector
          (Photon_Voice_LocalVoiceAudio_float__o *__this,MethodInfo_3B48870 *method)

{
  return (Photon_Voice_AudioUtil_IVoiceDetector_o *)(__this->fields).voiceDetector;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_VoiceDetector (Photon_Voice_LocalVoiceAudio_T__o* __this, const MethodInfo_3B48F50* method);
// 0x3c48f50

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_VoiceDetector
          (Photon_Voice_LocalVoiceAudio_T__o *__this,MethodInfo_3B48F50 *method)

{
  return (Photon_Voice_AudioUtil_IVoiceDetector_o *)(__this->fields).voiceDetector;
}


// Photon.Voice.LocalVoiceAudio<short>$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_LocalVoiceAudio_short___get_LevelMeter (Photon_Voice_LocalVoiceAudio_short__o* __this, const MethodInfo_3B481A0* method);
// 0x3c481a0

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_LocalVoiceAudio_short___get_LevelMeter
          (Photon_Voice_LocalVoiceAudio_short__o *__this,MethodInfo_3B481A0 *method)

{
  return (Photon_Voice_AudioUtil_ILevelMeter_o *)(__this->fields).levelMeter;
}


// Photon.Voice.LocalVoiceAudio<float>$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_LocalVoiceAudio_float___get_LevelMeter (Photon_Voice_LocalVoiceAudio_float__o* __this, const MethodInfo_3B48880* method);
// 0x3c48880

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_LocalVoiceAudio_float___get_LevelMeter
          (Photon_Voice_LocalVoiceAudio_float__o *__this,MethodInfo_3B48880 *method)

{
  return (Photon_Voice_AudioUtil_ILevelMeter_o *)(__this->fields).levelMeter;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_LevelMeter (Photon_Voice_LocalVoiceAudio_T__o* __this, const MethodInfo_3B48F60* method);
// 0x3c48f60

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_LevelMeter
          (Photon_Voice_LocalVoiceAudio_T__o *__this,MethodInfo_3B48F60 *method)

{
  return (Photon_Voice_AudioUtil_ILevelMeter_o *)(__this->fields).levelMeter;
}


// Photon.Voice.LocalVoiceAudio<short>$$VoiceDetectorCalibrate
// il2cpp: void Photon_Voice_LocalVoiceAudio_short___VoiceDetectorCalibrate (Photon_Voice_LocalVoiceAudio_short__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_3B481B0* method);
// 0x3c481b0

void Photon_Voice_LocalVoiceAudio_short___VoiceDetectorCalibrate
               (Photon_Voice_LocalVoiceAudio_short__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_3B481B0 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this_00;
  
  __this_00 = (__this->fields).voiceDetectorCalibration;
  if (__this_00 == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Calibrate
            (__this_00,durationMs,onCalibrated,
             (MethodInfo_46A0A60 *)
             method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__Calibrate);
  return;
}


// Photon.Voice.LocalVoiceAudio<float>$$VoiceDetectorCalibrate
// il2cpp: void Photon_Voice_LocalVoiceAudio_float___VoiceDetectorCalibrate (Photon_Voice_LocalVoiceAudio_float__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_3B48890* method);
// 0x3c48890

void Photon_Voice_LocalVoiceAudio_float___VoiceDetectorCalibrate
               (Photon_Voice_LocalVoiceAudio_float__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_3B48890 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this_00;
  
  __this_00 = (__this->fields).voiceDetectorCalibration;
  if (__this_00 == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Calibrate
            (__this_00,durationMs,onCalibrated,
             (MethodInfo_46A0DB0 *)
             method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__Calibrate);
  return;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$VoiceDetectorCalibrate
// il2cpp: void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___VoiceDetectorCalibrate (Photon_Voice_LocalVoiceAudio_T__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_3B48F70* method);
// 0x3c48f70

void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___VoiceDetectorCalibrate
               (Photon_Voice_LocalVoiceAudio_T__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_3B48F70 *method)

{
  if ((__this->fields).voiceDetectorCalibration == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0
     ) {
    ThrowNullReferenceException();
  }
  (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__Calibrate->methodPointer)
            ();
  return;
}


// Photon.Voice.LocalVoiceAudio<short>$$get_VoiceDetectorCalibrating
// il2cpp: bool Photon_Voice_LocalVoiceAudio_short___get_VoiceDetectorCalibrating (Photon_Voice_LocalVoiceAudio_short__o* __this, const MethodInfo_3B481E0* method);
// 0x3c481e0

bool Photon_Voice_LocalVoiceAudio_short___get_VoiceDetectorCalibrating
               (Photon_Voice_LocalVoiceAudio_short__o *__this,MethodInfo_3B481E0 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this_00;
  bool bVar1;
  
  __this_00 = (__this->fields).voiceDetectorCalibration;
  if (__this_00 == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___get_IsCalibrating
                    (__this_00,
                     (MethodInfo_46A0A00 *)
                     method->klass->rgctx_data->
                     _6_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating);
  return bVar1;
}


// Photon.Voice.LocalVoiceAudio<float>$$get_VoiceDetectorCalibrating
// il2cpp: bool Photon_Voice_LocalVoiceAudio_float___get_VoiceDetectorCalibrating (Photon_Voice_LocalVoiceAudio_float__o* __this, const MethodInfo_3B488C0* method);
// 0x3c488c0

bool Photon_Voice_LocalVoiceAudio_float___get_VoiceDetectorCalibrating
               (Photon_Voice_LocalVoiceAudio_float__o *__this,MethodInfo_3B488C0 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this_00;
  bool bVar1;
  
  __this_00 = (__this->fields).voiceDetectorCalibration;
  if (__this_00 == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___get_IsCalibrating
                    (__this_00,
                     (MethodInfo_46A0D50 *)
                     method->klass->rgctx_data->
                     _6_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating);
  return bVar1;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_VoiceDetectorCalibrating
// il2cpp: bool Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_VoiceDetectorCalibrating (Photon_Voice_LocalVoiceAudio_T__o* __this, const MethodInfo_3B48FA0* method);
// 0x3c48fa0

bool Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___get_VoiceDetectorCalibrating
               (Photon_Voice_LocalVoiceAudio_T__o *__this,MethodInfo_3B48FA0 *method)

{
  undefined1 uVar1;
  
  if ((__this->fields).voiceDetectorCalibration == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0
     ) {
    ThrowNullReferenceException();
  }
  uVar1 = (*method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating
            ->methodPointer)();
  return (bool)uVar1;
}


// Photon.Voice.LocalVoiceAudio<short>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudio_short____ctor (Photon_Voice_LocalVoiceAudio_short__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B48210* method);
// 0x3c48210

void Photon_Voice_LocalVoiceAudio_short____ctor
               (Photon_Voice_LocalVoiceAudio_short__o *__this,Photon_Voice_VoiceClient_o *voiceClient,
               uint8_t id,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_IAudioDesc_o *audioSourceDesc,
               int32_t channelId,Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B48210 *method)

{
  Photon_Voice_IAudioDesc_c *pPVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  int32_t inSampleRate;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_0753ec35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioDesc);
    Il2CppMethodInitialized_0753ec35 = '\x01';
  }
  if (audioSourceDesc == (Photon_Voice_IAudioDesc_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = audioSourceDesc->klass;
  uVar4 = (ulong)(pPVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pPVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_IAudioDesc) {
        pVVar3 = pPVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_03c482c1;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)audioSourceDesc,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,0);
label_03c482c1:
  inSampleRate = (*pVVar3->methodPtr)((Il2CppObject *)audioSourceDesc,pVVar3->method);
  Photon_Voice_LocalVoiceFramed_short____ctor
            ((Photon_Voice_LocalVoiceFramed_short__o *)__this,voiceClient,id,voiceInfo,inSampleRate,channelId,
             opt,(MethodInfo_3B49920 *)method->klass->rgctx_data->_7_Photon_Voice_LocalVoiceFramed_T___ctor);
  (__this->fields).channels = voiceInfo.fields._Channels_k__BackingField;
  return;
}


// Photon.Voice.LocalVoiceAudio<float>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudio_float____ctor (Photon_Voice_LocalVoiceAudio_float__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B488F0* method);
// 0x3c488f0

void Photon_Voice_LocalVoiceAudio_float____ctor
               (Photon_Voice_LocalVoiceAudio_float__o *__this,Photon_Voice_VoiceClient_o *voiceClient,
               uint8_t id,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_IAudioDesc_o *audioSourceDesc,
               int32_t channelId,Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B488F0 *method)

{
  Photon_Voice_IAudioDesc_c *pPVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  int32_t inSampleRate;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_0753ec37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioDesc);
    Il2CppMethodInitialized_0753ec37 = '\x01';
  }
  if (audioSourceDesc == (Photon_Voice_IAudioDesc_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = audioSourceDesc->klass;
  uVar4 = (ulong)(pPVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pPVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_IAudioDesc) {
        pVVar3 = pPVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_03c489a1;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)audioSourceDesc,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,0);
label_03c489a1:
  inSampleRate = (*pVVar3->methodPtr)((Il2CppObject *)audioSourceDesc,pVVar3->method);
  Photon_Voice_LocalVoiceFramed_float____ctor
            ((Photon_Voice_LocalVoiceFramed_float__o *)__this,voiceClient,id,voiceInfo,inSampleRate,channelId,
             opt,(MethodInfo_3B4C000 *)method->klass->rgctx_data->_7_Photon_Voice_LocalVoiceFramed_T___ctor);
  (__this->fields).channels = voiceInfo.fields._Channels_k__BackingField;
  return;
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType____ctor (Photon_Voice_LocalVoiceAudio_T__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B48FD0* method);
// 0x3c48fd0

void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_LocalVoiceAudio_T__o *__this,Photon_Voice_VoiceClient_o *voiceClient,uint8_t id,
               Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId
               ,Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B48FD0 *method)

{
  Photon_Voice_IAudioDesc_c *pPVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  MethodInfo *pMVar3;
  uint uVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_0753ec39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioDesc);
    Il2CppMethodInitialized_0753ec39 = '\x01';
  }
  if (audioSourceDesc == (Photon_Voice_IAudioDesc_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = audioSourceDesc->klass;
  uVar6 = (ulong)(pPVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pPVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Voice_IAudioDesc) {
        pVVar5 = pPVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
        goto label_03c49081;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)audioSourceDesc,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,0);
label_03c49081:
  uVar4 = (*pVVar5->methodPtr)((Il2CppObject *)audioSourceDesc,pVVar5->method);
  pMVar3 = method->klass->rgctx_data->_7_Photon_Voice_LocalVoiceFramed_T___ctor;
  (*pMVar3->methodPointer)
            (__this,voiceClient,id,(ulong)uVar4,(ulong)(uint)channelId,pMVar3,
             voiceInfo.fields._Codec_k__BackingField,voiceInfo.fields._Channels_k__BackingField,
             voiceInfo.fields._Bitrate_k__BackingField,voiceInfo.fields._Height_k__BackingField,
             voiceInfo.fields._KeyFrameInt_k__BackingField,voiceInfo.fields._UserData_k__BackingField._0_4_,
             opt.fields.Encoder,opt.fields._8_8_,opt.fields.TargetPlayers,opt.fields._24_8_);
  (__this->fields).channels = voiceInfo.fields._Channels_k__BackingField;
  return;
}


// Photon.Voice.LocalVoiceAudio<short>$$initBuiltinProcessors
// il2cpp: void Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors (Photon_Voice_LocalVoiceAudio_short__o* __this, const MethodInfo_3B48350* method);
// 0x3c48350

void Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors
               (Photon_Voice_LocalVoiceAudio_short__o *__this,MethodInfo_3B48350 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o **targetAddress;
  int32_t samplingRate;
  int32_t channels;
  Photon_Voice_AudioUtil_VoiceDetector_T__o *pPVar1;
  Photon_Voice_AudioUtil_LevelMeter_T__o *pPVar2;
  Il2CppClass *pIVar3;
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *pPVar4;
  Photon_Voice_IProcessor_T__array *processors;
  Il2CppObject *pIVar5;
  
  pPVar1 = (__this->fields).voiceDetector;
  pPVar2 = (__this->fields).levelMeter;
  samplingRate = (__this->fields).info.fields._SamplingRate_k__BackingField;
  channels = (__this->fields).channels;
  pIVar3 = method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  pPVar4 = (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)il2cpp_codegen_object_new(pIVar3);
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_short____ctor
            (pPVar4,(Photon_Voice_AudioUtil_IVoiceDetector_o *)pPVar1,
             (Photon_Voice_AudioUtil_ILevelMeter_o *)pPVar2,samplingRate,channels,
             (MethodInfo_46A0A10 *)
             method->klass->rgctx_data->_9_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T___ctor);
  targetAddress = &(__this->fields).voiceDetectorCalibration;
  (__this->fields).voiceDetectorCalibration = pPVar4;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pIVar3 = method->klass->rgctx_data->_10_Photon_Voice_IProcessor_T___;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  processors = (Photon_Voice_IProcessor_T__array *)SZArrayNew(pIVar3,3);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar2 = (__this->fields).levelMeter;
  if (pPVar2 != (Photon_Voice_AudioUtil_LevelMeter_T__o *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar2,(((processors->obj).klass)->_1).element_class);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_03c48504;
  }
  if ((int)processors->max_length != 0) {
    processors->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar2;
    Il2CppCodeGenWriteBarrier(processors->m_Items);
    pPVar4 = *targetAddress;
    if (pPVar4 != (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar4,(((processors->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_03c48504;
    }
    if ((processors->max_length & 0xfffffffe) != 0) {
      processors->m_Items[1] = (Photon_Voice_IProcessor_T__o *)pPVar4;
      Il2CppCodeGenWriteBarrier(processors->m_Items + 1);
      pPVar1 = (__this->fields).voiceDetector;
      if (pPVar1 != (Photon_Voice_AudioUtil_VoiceDetector_T__o *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar1,(((processors->obj).klass)->_1).element_class)
        ;
        if (pIVar5 == (Il2CppObject *)0x0) {
label_03c48504:
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)processors->max_length) {
        processors->m_Items[2] = (Photon_Voice_IProcessor_T__o *)pPVar1;
        Il2CppCodeGenWriteBarrier(processors->m_Items + 2);
        Photon_Voice_LocalVoiceFramed_short___AddPostProcessor
                  ((Photon_Voice_LocalVoiceFramed_short__o *)__this,processors,
                   (MethodInfo_3B493F0 *)
                   method->klass->rgctx_data->_11_Photon_Voice_LocalVoiceFramed_T__AddPostProcessor);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.LocalVoiceAudio<float>$$initBuiltinProcessors
// il2cpp: void Photon_Voice_LocalVoiceAudio_float___initBuiltinProcessors (Photon_Voice_LocalVoiceAudio_float__o* __this, const MethodInfo_3B48A30* method);
// 0x3c48a30

void Photon_Voice_LocalVoiceAudio_float___initBuiltinProcessors
               (Photon_Voice_LocalVoiceAudio_float__o *__this,MethodInfo_3B48A30 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o **targetAddress;
  int32_t samplingRate;
  int32_t channels;
  Photon_Voice_AudioUtil_VoiceDetector_T__o *pPVar1;
  Photon_Voice_AudioUtil_LevelMeter_T__o *pPVar2;
  Il2CppClass *pIVar3;
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *pPVar4;
  Photon_Voice_IProcessor_T__array *processors;
  Il2CppObject *pIVar5;
  
  pPVar1 = (__this->fields).voiceDetector;
  pPVar2 = (__this->fields).levelMeter;
  samplingRate = (__this->fields).info.fields._SamplingRate_k__BackingField;
  channels = (__this->fields).channels;
  pIVar3 = method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  pPVar4 = (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)il2cpp_codegen_object_new(pIVar3);
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_float____ctor
            (pPVar4,(Photon_Voice_AudioUtil_IVoiceDetector_o *)pPVar1,
             (Photon_Voice_AudioUtil_ILevelMeter_o *)pPVar2,samplingRate,channels,
             (MethodInfo_46A0D60 *)
             method->klass->rgctx_data->_9_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T___ctor);
  targetAddress = &(__this->fields).voiceDetectorCalibration;
  (__this->fields).voiceDetectorCalibration = pPVar4;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pIVar3 = method->klass->rgctx_data->_10_Photon_Voice_IProcessor_T___;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  processors = (Photon_Voice_IProcessor_T__array *)SZArrayNew(pIVar3,3);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar2 = (__this->fields).levelMeter;
  if (pPVar2 != (Photon_Voice_AudioUtil_LevelMeter_T__o *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar2,(((processors->obj).klass)->_1).element_class);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_03c48be4;
  }
  if ((int)processors->max_length != 0) {
    processors->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar2;
    Il2CppCodeGenWriteBarrier(processors->m_Items);
    pPVar4 = *targetAddress;
    if (pPVar4 != (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar4,(((processors->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_03c48be4;
    }
    if ((processors->max_length & 0xfffffffe) != 0) {
      processors->m_Items[1] = (Photon_Voice_IProcessor_T__o *)pPVar4;
      Il2CppCodeGenWriteBarrier(processors->m_Items + 1);
      pPVar1 = (__this->fields).voiceDetector;
      if (pPVar1 != (Photon_Voice_AudioUtil_VoiceDetector_T__o *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar1,(((processors->obj).klass)->_1).element_class)
        ;
        if (pIVar5 == (Il2CppObject *)0x0) {
label_03c48be4:
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)processors->max_length) {
        processors->m_Items[2] = (Photon_Voice_IProcessor_T__o *)pPVar1;
        Il2CppCodeGenWriteBarrier(processors->m_Items + 2);
        Photon_Voice_LocalVoiceFramed_float___AddPostProcessor
                  ((Photon_Voice_LocalVoiceFramed_float__o *)__this,processors,
                   (MethodInfo_3B4BAD0 *)
                   method->klass->rgctx_data->_11_Photon_Voice_LocalVoiceFramed_T__AddPostProcessor);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$initBuiltinProcessors
// il2cpp: void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___initBuiltinProcessors (Photon_Voice_LocalVoiceAudio_T__o* __this, const MethodInfo_3B49100* method);
// 0x3c49100

void Photon_Voice_LocalVoiceAudio___Il2CppFullySharedGenericType___initBuiltinProcessors
               (Photon_Voice_LocalVoiceAudio_T__o *__this,MethodInfo_3B49100 *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o **targetAddress;
  uint uVar1;
  uint uVar2;
  Photon_Voice_AudioUtil_VoiceDetector_T__o *pPVar3;
  Photon_Voice_AudioUtil_LevelMeter_T__o *pPVar4;
  Il2CppClass *pIVar5;
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *pPVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  
  pPVar3 = (__this->fields).voiceDetector;
  pPVar4 = (__this->fields).levelMeter;
  uVar1 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  uVar2 = (__this->fields).channels;
  pIVar5 = method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  pPVar6 = (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)il2cpp_codegen_object_new(pIVar5);
  (*method->klass->rgctx_data->_9_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T___ctor->methodPointer)
            (pPVar6,pPVar3,pPVar4,(ulong)uVar1,(ulong)uVar2);
  targetAddress = &(__this->fields).voiceDetectorCalibration;
  (__this->fields).voiceDetectorCalibration = pPVar6;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pIVar5 = method->klass->rgctx_data->_10_Photon_Voice_IProcessor_T___;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  pIVar7 = SZArrayNew(pIVar5,3);
  if (pIVar7 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar5 = (Il2CppClass *)(__this->fields).levelMeter;
  if (pIVar5 != (Il2CppClass *)0x0) {
    pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar5,(pIVar7->klass->_1).element_class);
    if (pIVar8 == (Il2CppObject *)0x0) goto label_03c492b2;
  }
  if (*(int *)&pIVar7[1].monitor != 0) {
    pIVar7[2].klass = pIVar5;
    Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
    pPVar6 = *targetAddress;
    if (pPVar6 != (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
      pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar6,(pIVar7->klass->_1).element_class);
      if (pIVar8 == (Il2CppObject *)0x0) goto label_03c492b2;
    }
    if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
      pIVar7[2].monitor = pPVar6;
      Il2CppCodeGenWriteBarrier(&pIVar7[2].monitor);
      pIVar5 = (Il2CppClass *)(__this->fields).voiceDetector;
      if (pIVar5 != (Il2CppClass *)0x0) {
        pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar5,(pIVar7->klass->_1).element_class);
        if (pIVar8 == (Il2CppObject *)0x0) {
label_03c492b2:
          pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
        }
      }
      if (2 < *(uint *)&pIVar7[1].monitor) {
        pIVar7[3].klass = pIVar5;
        Il2CppCodeGenWriteBarrier(&pIVar7[3].klass);
        (*method->klass->rgctx_data->_11_Photon_Voice_LocalVoiceFramed_T__AddPostProcessor->methodPointer)
                  (__this,pIVar7);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


