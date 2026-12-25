// Type: Photon.Voice.Platform
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/Platform.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Platform.cs
// --------------------------------

// Photon.Voice.Platform$$CreateAudioInEnumerator
// il2cpp: Photon_Voice_IDeviceEnumerator_o* Photon_Voice_Platform__CreateAudioInEnumerator (Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5805b60

Photon_Voice_IDeviceEnumerator_o *
Photon_Voice_Platform__CreateAudioInEnumerator(Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  System_String_o *pSVar1;
  Photon_Voice_AudioInEnumeratorNotSupported_o *__this;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544e52 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioInEnumeratorNotSupported);
    Il2CppMethodInitialized_07544e52 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioInEnumeratorNotSupported);
  method_00 = extraout_RDX;
  if (Il2CppMethodInitialized_07544e43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Current platform is not supported by audio input DeviceEnumerator.");
    Il2CppMethodInitialized_07544e43 = '\x01';
    method_00 = extraout_RDX_00;
  }
  pSVar1 = "Current platform is not supported by audio input DeviceEnumerator.";
  Photon_Voice_DeviceEnumeratorBase___ctor((Photon_Voice_DeviceEnumeratorBase_o *)__this,logger,method_00);
  (__this->fields).message = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).message);
  return (Photon_Voice_IDeviceEnumerator_o *)__this;
}


// Photon.Voice.Platform$$CreateAudioInChangeNotifier
// il2cpp: Photon_Voice_IAudioInChangeNotifier_o* Photon_Voice_Platform__CreateAudioInChangeNotifier (System_Action_o* callback, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5805bf0

Photon_Voice_IAudioInChangeNotifier_o *
Photon_Voice_Platform__CreateAudioInChangeNotifier
          (System_Action_o *callback,Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544e53 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioInChangeNotifierNotSupported);
    Il2CppMethodInitialized_07544e53 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioInChangeNotifierNotSupported);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  return (Photon_Voice_IAudioInChangeNotifier_o *)__this;
}


// Photon.Voice.Platform$$CreateDefaultAudioEncoder<short>
// il2cpp: Photon_Voice_IEncoder_o* Photon_Voice_Platform__CreateDefaultAudioEncoder_short_ (Photon_Voice_ILogger_o* logger, Photon_Voice_VoiceInfo_o info, const MethodInfo_35EAA10* method);
// 0x36eaa10
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36eaa26: mov ebp, dword ptr [rbp]
// asm:   0x36eaa29: cmp ebp, 1
// asm:   0x36eaa2c: je 0x36eaa56

Photon_Voice_IEncoder_o *
Photon_Voice_Platform__CreateDefaultAudioEncoder_short_
          (Photon_Voice_ILogger_o *logger,Photon_Voice_VoiceInfo_o info,MethodInfo_35EAA10 *method)

{
  Photon_Voice_IEncoder_o *pPVar1;
  Photon_Voice_RawCodec_Encoder_T__o *__this;
  Il2CppClass *pIVar2;
  Photon_Voice_UnsupportedCodecException_o *__this_00;
  System_String_o *info_00;
  
  if (method->rgctx_data == (MethodInfo_35EAA10_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (info.fields._Codec_k__BackingField != 1) {
    if (info.fields._Codec_k__BackingField != 0xb) {
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedCodecException);
      __this_00 = (Photon_Voice_UnsupportedCodecException_o *)il2cpp_codegen_object_new(pIVar2);
      info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
      Photon_Voice_UnsupportedCodecException___ctor
                (__this_00,info_00,info.fields._Codec_k__BackingField,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    pPVar1 = Photon_Voice_OpusCodec_Factory__CreateEncoder_object_
                       (info,logger,
                        (MethodInfo_379C420 *)
                        method->rgctx_data->_0_Photon_Voice_OpusCodec_Factory_CreateEncoder_T___);
    return pPVar1;
  }
  pIVar2 = method->rgctx_data->_1_Photon_Voice_RawCodec_Encoder_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this = (Photon_Voice_RawCodec_Encoder_T__o *)il2cpp_codegen_object_new(pIVar2);
  Photon_Voice_RawCodec_Encoder_short____ctor
            (__this,(MethodInfo_4C10460 *)method->rgctx_data->_2_Photon_Voice_RawCodec_Encoder_T___ctor);
  return (Photon_Voice_IEncoder_o *)__this;
}


// Photon.Voice.Platform$$CreateDefaultAudioEncoder<float>
// il2cpp: Photon_Voice_IEncoder_o* Photon_Voice_Platform__CreateDefaultAudioEncoder_float_ (Photon_Voice_ILogger_o* logger, Photon_Voice_VoiceInfo_o info, const MethodInfo_35EAAD0* method);
// 0x36eaad0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36eaae6: mov ebp, dword ptr [rbp]
// asm:   0x36eaae9: cmp ebp, 1
// asm:   0x36eaaec: je 0x36eab16

Photon_Voice_IEncoder_o *
Photon_Voice_Platform__CreateDefaultAudioEncoder_float_
          (Photon_Voice_ILogger_o *logger,Photon_Voice_VoiceInfo_o info,MethodInfo_35EAAD0 *method)

{
  Photon_Voice_IEncoder_o *pPVar1;
  Photon_Voice_RawCodec_Encoder_T__o *__this;
  Il2CppClass *pIVar2;
  Photon_Voice_UnsupportedCodecException_o *__this_00;
  System_String_o *info_00;
  
  if (method->rgctx_data == (MethodInfo_35EAAD0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (info.fields._Codec_k__BackingField != 1) {
    if (info.fields._Codec_k__BackingField != 0xb) {
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedCodecException);
      __this_00 = (Photon_Voice_UnsupportedCodecException_o *)il2cpp_codegen_object_new(pIVar2);
      info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
      Photon_Voice_UnsupportedCodecException___ctor
                (__this_00,info_00,info.fields._Codec_k__BackingField,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    pPVar1 = Photon_Voice_OpusCodec_Factory__CreateEncoder_object_
                       (info,logger,
                        (MethodInfo_379C420 *)
                        method->rgctx_data->_0_Photon_Voice_OpusCodec_Factory_CreateEncoder_T___);
    return pPVar1;
  }
  pIVar2 = method->rgctx_data->_1_Photon_Voice_RawCodec_Encoder_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this = (Photon_Voice_RawCodec_Encoder_T__o *)il2cpp_codegen_object_new(pIVar2);
  Photon_Voice_RawCodec_Encoder_float____ctor
            (__this,(MethodInfo_4C11080 *)method->rgctx_data->_2_Photon_Voice_RawCodec_Encoder_T___ctor);
  return (Photon_Voice_IEncoder_o *)__this;
}


// Photon.Voice.Platform$$CreateDefaultAudioEncoder<__Il2CppFullySharedGenericType>
// il2cpp: Photon_Voice_IEncoder_o* Photon_Voice_Platform__CreateDefaultAudioEncoder___Il2CppFullySharedGenericType_ (Photon_Voice_ILogger_o* logger, Photon_Voice_VoiceInfo_o info, const MethodInfo_35EAB90* method);
// 0x36eab90
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36eaba6: mov ebp, dword ptr [rbp]
// asm:   0x36eaba9: cmp ebp, 1
// asm:   0x36eabac: je 0x36eabd6

Photon_Voice_IEncoder_o *
Photon_Voice_Platform__CreateDefaultAudioEncoder___Il2CppFullySharedGenericType_
          (Photon_Voice_ILogger_o *logger,Photon_Voice_VoiceInfo_o info,MethodInfo_35EAB90 *method)

{
  Photon_Voice_IEncoder_o *pPVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  Photon_Voice_UnsupportedCodecException_o *__this;
  System_String_o *info_00;
  
  if (method->rgctx_data == (MethodInfo_35EAB90_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (info.fields._Codec_k__BackingField != 1) {
    if (info.fields._Codec_k__BackingField != 0xb) {
      pIVar3 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedCodecException);
      __this = (Photon_Voice_UnsupportedCodecException_o *)il2cpp_codegen_object_new(pIVar3);
      info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
      Photon_Voice_UnsupportedCodecException___ctor
                (__this,info_00,info.fields._Codec_k__BackingField,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this,(MethodInfo *)method);
    }
    pPVar1 = (Photon_Voice_IEncoder_o *)
             (*method->rgctx_data->_0_Photon_Voice_OpusCodec_Factory_CreateEncoder_T___->methodPointer)
                       (logger);
    return pPVar1;
  }
  pIVar3 = method->rgctx_data->_1_Photon_Voice_RawCodec_Encoder_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  pIVar2 = il2cpp_codegen_object_new(pIVar3);
  (*method->rgctx_data->_2_Photon_Voice_RawCodec_Encoder_T___ctor->methodPointer)(pIVar2);
  return (Photon_Voice_IEncoder_o *)pIVar2;
}


// Photon.Voice.Platform$$CreateDefaultAudioSource
// il2cpp: Photon_Voice_IAudioDesc_o* Photon_Voice_Platform__CreateDefaultAudioSource (Photon_Voice_ILogger_o* logger, Photon_Voice_DeviceInfo_o dev, int32_t samplingRate, int32_t channels, Il2CppObject* otherParams, const MethodInfo* method);
// 0x5805c30

Photon_Voice_IAudioDesc_o *
Photon_Voice_Platform__CreateDefaultAudioSource
          (Photon_Voice_ILogger_o *logger,Photon_Voice_DeviceInfo_o dev,int32_t samplingRate,int32_t channels,
          Il2CppObject *otherParams,MethodInfo *method)

{
  Photon_Voice_Unity_MicWrapper_o *__this;
  
  if (Il2CppMethodInitialized_07544e54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_MicWrapper);
    Il2CppMethodInitialized_07544e54 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_MicWrapper);
  Photon_Voice_Unity_MicWrapper___ctor
            (__this,dev.fields._IDString_k__BackingField,samplingRate,logger,(MethodInfo *)0x0);
  return (Photon_Voice_IAudioDesc_o *)__this;
}


