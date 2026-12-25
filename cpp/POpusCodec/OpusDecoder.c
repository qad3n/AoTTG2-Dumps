// Type: POpusCodec.OpusDecoder
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/OpusDecoder.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusDecoder.cs
// --------------------------------

// POpusCodec.OpusDecoder<short>$$.ctor
// il2cpp: void POpusCodec_OpusDecoder_short____ctor (POpusCodec_OpusDecoder_T__o* __this, System_Action_FrameOut_T___o* output, int32_t outputSamplingRateHz, int32_t channels, int32_t frameSamples, const MethodInfo_3D9E3F0* method);
// 0x3e9e3f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9e54a: jmp 0x3e9e65a

void POpusCodec_OpusDecoder_short____ctor
               (POpusCodec_OpusDecoder_T__o *__this,System_Action_FrameOut_T___o *output,
               int32_t outputSamplingRateHz,int32_t channels,int32_t frameSamples,MethodInfo_3D9E3F0 *method)

{
  int32_t iVar1;
  Il2CppClass *pIVar2;
  Photon_Voice_FrameOut_short__o *__this_00;
  Il2CppObject *pIVar3;
  System_Object_array *pSVar4;
  intptr_t iVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str2;
  System_ArgumentOutOfRangeException_o *pSVar8;
  bool bVar9;
  System_Enum_o local_48;
  int32_t local_38;
  
  if (Il2CppMethodInitialized_0753efac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_0753efac = '\x01';
  }
  pIVar2 = method->klass->rgctx_data->_0_Photon_Voice_FrameOut_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this_00 = (Photon_Voice_FrameOut_short__o *)il2cpp_codegen_object_new(pIVar2);
  bVar9 = false;
  Photon_Voice_FrameOut_short____ctor
            (__this_00,(System_Int16_array *)0x0,false,
             (MethodInfo_4F049D0 *)method->klass->rgctx_data->_1_Photon_Voice_FrameOut_T___ctor);
  (__this->fields).frameOut = (Photon_Voice_FrameOut_T__o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameOut);
  (__this->fields).handle = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  local_48.klass = (System_Enum_c *)((ulong)local_48.klass & 0xffffffffffff0000);
  pIVar3 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_5_T,&local_48);
  if (pIVar3 != (Il2CppObject *)0x0) {
    bVar9 = pIVar3->klass == g_data_07556740;
  }
  (__this->fields).TisFloat = bVar9;
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar1 = System_Runtime_InteropServices_Marshal__SizeOf_short_
                    (0,(MethodInfo_3585100 *)
                       method->klass->rgctx_data->_6_System_Runtime_InteropServices_Marshal_SizeOf_T_);
  (__this->fields).sizeofT = iVar1;
  if (outputSamplingRateHz < 16000) {
    if ((outputSamplingRateHz == 8000) || (outputSamplingRateHz == 12000)) goto label_03e9e565;
  }
  else if ((outputSamplingRateHz == 16000) ||
          ((outputSamplingRateHz == 24000 || (outputSamplingRateHz == 48000)))) {
label_03e9e565:
    if (channels - 1U < 2) {
      (__this->fields).channels = channels;
      (__this->fields).frameSamples = frameSamples;
      pIVar2 = method->klass->rgctx_data->_7_T__;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
      }
      pSVar4 = (System_Object_array *)SZArrayNew(pIVar2,frameSamples * channels);
      (__this->fields).buffer = pSVar4;
      Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
      iVar5 = POpusCodec_Wrapper__opus_decoder_create
                        (outputSamplingRateHz,channels,(System_Action_IntPtr__bool__o *)0x0,(MethodInfo *)0x0)
      ;
      (__this->fields).handle = iVar5;
      if (iVar5 != 0) {
        return;
      }
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_OpusException);
      pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
      POpusCodec_OpusException___ctor((POpusCodec_OpusException_o *)pSVar8,-7,pSVar6,(MethodInfo *)0x0);
    }
    else {
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
      pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
      System_ArgumentOutOfRangeException___ctor_5414be0(pSVar8,pSVar6,pSVar7,(MethodInfo *)0x0);
    }
    il2cpp_codegen_raise_exception((Il2CppObject *)pSVar8,(MethodInfo *)method);
  }
  local_48.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
  local_48.monitor = (void *)0xffffffffffffffff;
  local_38 = outputSamplingRateHz;
  pSVar6 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
  pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
  str2 = il2cpp_codegen_get_runtime_metadata(&")");
  pSVar6 = System_String__Concat_5301f10(pSVar7,pSVar6,str2,(MethodInfo *)0x0);
  pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
  pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
  pSVar7 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
  System_ArgumentOutOfRangeException___ctor_5414be0(pSVar8,pSVar7,pSVar6,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)pSVar8,(MethodInfo *)method);
}


// POpusCodec.OpusDecoder<float>$$.ctor
// il2cpp: void POpusCodec_OpusDecoder_float____ctor (POpusCodec_OpusDecoder_T__o* __this, System_Action_FrameOut_T___o* output, int32_t outputSamplingRateHz, int32_t channels, int32_t frameSamples, const MethodInfo_3D9EBD0* method);
// 0x3e9ebd0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9ed2c: jmp 0x3e9ee3c

void POpusCodec_OpusDecoder_float____ctor
               (POpusCodec_OpusDecoder_T__o *__this,System_Action_FrameOut_T___o *output,
               int32_t outputSamplingRateHz,int32_t channels,int32_t frameSamples,MethodInfo_3D9EBD0 *method)

{
  int32_t iVar1;
  Il2CppClass *pIVar2;
  Photon_Voice_FrameOut_float__o *__this_00;
  Il2CppObject *pIVar3;
  System_Object_array *pSVar4;
  intptr_t iVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str2;
  System_ArgumentOutOfRangeException_o *pSVar8;
  bool bVar9;
  System_Enum_o local_48;
  int32_t local_38;
  
  if (Il2CppMethodInitialized_0753efaf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_0753efaf = '\x01';
  }
  pIVar2 = method->klass->rgctx_data->_0_Photon_Voice_FrameOut_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this_00 = (Photon_Voice_FrameOut_float__o *)il2cpp_codegen_object_new(pIVar2);
  bVar9 = false;
  Photon_Voice_FrameOut_float____ctor
            (__this_00,(System_Single_array *)0x0,false,
             (MethodInfo_4F04A70 *)method->klass->rgctx_data->_1_Photon_Voice_FrameOut_T___ctor);
  (__this->fields).frameOut = (Photon_Voice_FrameOut_T__o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameOut);
  (__this->fields).handle = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  local_48.klass = (System_Enum_c *)((ulong)local_48.klass._4_4_ << 0x20);
  pIVar3 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_5_T,&local_48);
  if (pIVar3 != (Il2CppObject *)0x0) {
    bVar9 = pIVar3->klass == g_data_07556740;
  }
  (__this->fields).TisFloat = bVar9;
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar1 = System_Runtime_InteropServices_Marshal__SizeOf_float__35851a0
                    (0.0,(MethodInfo_35851A0 *)
                         method->klass->rgctx_data->_6_System_Runtime_InteropServices_Marshal_SizeOf_T_);
  (__this->fields).sizeofT = iVar1;
  if (outputSamplingRateHz < 16000) {
    if ((outputSamplingRateHz == 8000) || (outputSamplingRateHz == 12000)) goto label_03e9ed47;
  }
  else if ((outputSamplingRateHz == 16000) ||
          ((outputSamplingRateHz == 24000 || (outputSamplingRateHz == 48000)))) {
label_03e9ed47:
    if (channels - 1U < 2) {
      (__this->fields).channels = channels;
      (__this->fields).frameSamples = frameSamples;
      pIVar2 = method->klass->rgctx_data->_7_T__;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
      }
      pSVar4 = (System_Object_array *)SZArrayNew(pIVar2,frameSamples * channels);
      (__this->fields).buffer = pSVar4;
      Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
      iVar5 = POpusCodec_Wrapper__opus_decoder_create
                        (outputSamplingRateHz,channels,(System_Action_IntPtr__bool__o *)0x0,(MethodInfo *)0x0)
      ;
      (__this->fields).handle = iVar5;
      if (iVar5 != 0) {
        return;
      }
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_OpusException);
      pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
      POpusCodec_OpusException___ctor((POpusCodec_OpusException_o *)pSVar8,-7,pSVar6,(MethodInfo *)0x0);
    }
    else {
      pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
      pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
      System_ArgumentOutOfRangeException___ctor_5414be0(pSVar8,pSVar6,pSVar7,(MethodInfo *)0x0);
    }
    il2cpp_codegen_raise_exception((Il2CppObject *)pSVar8,(MethodInfo *)method);
  }
  local_48.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
  local_48.monitor = (void *)0xffffffffffffffff;
  local_38 = outputSamplingRateHz;
  pSVar6 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
  pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
  str2 = il2cpp_codegen_get_runtime_metadata(&")");
  pSVar6 = System_String__Concat_5301f10(pSVar7,pSVar6,str2,(MethodInfo *)0x0);
  pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
  pSVar8 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar2);
  pSVar7 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
  System_ArgumentOutOfRangeException___ctor_5414be0(pSVar8,pSVar7,pSVar6,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)pSVar8,(MethodInfo *)method);
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType____ctor (POpusCodec_OpusDecoder_T__o* __this, System_Action_FrameOut_T___o* output, int32_t outputSamplingRateHz, int32_t channels, int32_t frameSamples, const MethodInfo_3D9F3B0* method);
// 0x3e9f3b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9f569: jmp 0x3e9f67d

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType____ctor
               (POpusCodec_OpusDecoder_T__o *__this,System_Action_FrameOut_T___o *output,
               int32_t outputSamplingRateHz,int32_t channels,int32_t frameSamples,MethodInfo_3D9F3B0 *method)

{
  int channels_00;
  POpusCodec_OpusDecoder_T__RGCTXs *pPVar1;
  Il2CppMethodPointer pIVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  int32_t Fs;
  int32_t iVar5;
  Il2CppClass *pIVar6;
  Photon_Voice_FrameOut_T__o *pPVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  intptr_t iVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  System_String_o *str2;
  System_ArgumentOutOfRangeException_o *__this_00;
  undefined4 in_register_0000000c;
  ulong uVar13;
  void *__s;
  System_Enum_c *__s_00;
  bool bVar14;
  MethodInfo *pMStack_80;
  void *pvStack_78;
  System_Enum_o local_70;
  int local_60;
  System_Action_FrameOut_T___o *local_58;
  ulong local_50;
  undefined8 local_48;
  int32_t local_3c;
  int32_t local_38;
  int32_t local_34;
  
  local_48 = CONCAT44(in_register_0000000c,channels);
  local_38 = outputSamplingRateHz;
  local_34 = frameSamples;
  if (g_data_0753efb2 == '\0') {
    pMStack_80 = (MethodInfo *)0x3e9f3ea;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    g_data_0753efb2 = '\x01';
  }
  pPVar1 = method->klass->rgctx_data;
  local_50 = (ulong)(pPVar1->_5_T->_2).stack_slot_size;
  uVar13 = local_50 + 0xf & 0xfffffffffffffff0;
  __s = (void *)((long)&pvStack_78 - uVar13);
  __s_00 = (System_Enum_c *)((long)__s - uVar13);
  pIVar6 = pPVar1->_0_Photon_Voice_FrameOut_T_;
  local_58 = output;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f439;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f441;
  pPVar7 = (Photon_Voice_FrameOut_T__o *)il2cpp_codegen_object_new(pIVar6);
  pIVar2 = method->klass->rgctx_data->_1_Photon_Voice_FrameOut_T___ctor->methodPointer;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f45c;
  (*pIVar2)(pPVar7,0,0);
  (__this->fields).frameOut = pPVar7;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f46f;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameOut);
  (__this->fields).handle = 0;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f481;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = local_58;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f492;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  uVar13 = local_50;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f4a0;
  memset(__s,0,uVar13);
  pIVar6 = method->klass->rgctx_data->_5_T;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f4b7;
  pIVar8 = il2cpp_vm_Object_Box(pIVar6,__s);
  iVar5 = local_34;
  uVar13 = local_50;
  channels_00 = (int)local_48;
  if (pIVar8 == (Il2CppObject *)0x0) {
    bVar14 = false;
  }
  else {
    bVar14 = pIVar8->klass == g_data_07556740;
  }
  (__this->fields).TisFloat = bVar14;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f4f2;
  memset(__s_00,0,uVar13);
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f50a;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  pPVar1 = method->klass->rgctx_data;
  pMVar3 = pPVar1->_6_System_Runtime_InteropServices_Marshal_SizeOf_T_;
  pIVar2 = pMVar3->methodPointer;
  local_70.klass = __s_00;
  if (-1 < (int)(pPVar1->_5_T->_1).byval_arg.bits) {
    local_70.klass = (__s_00->_1).image;
  }
  pIVar4 = pMVar3->invoker_method;
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f53b;
  (*pIVar4)(pIVar2,pMVar3,(void *)0x0,&local_70.klass,&local_3c);
  Fs = local_38;
  (__this->fields).sizeofT = local_3c;
  if (local_38 < 16000) {
    if ((local_38 != 8000) && (local_38 != 12000)) goto label_03e9f67d;
label_03e9f584:
    if (channels_00 - 1U < 2) {
      (__this->fields).channels = channels_00;
      (__this->fields).frameSamples = iVar5;
      pIVar6 = method->klass->rgctx_data->_7_T__;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f5b3;
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f5c2;
      pSVar9 = (System_Object_array *)SZArrayNew(pIVar6,iVar5 * channels_00);
      (__this->fields).buffer = pSVar9;
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f5d2;
      Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f5e1;
      iVar10 = POpusCodec_Wrapper__opus_decoder_create
                         (Fs,channels_00,(System_Action_IntPtr__bool__o *)0x0,(MethodInfo *)0x0);
      (__this->fields).handle = iVar10;
      if (iVar10 != 0) {
        return;
      }
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f649;
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_OpusException);
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f651;
      __this_00 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f660;
      pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
      __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f672;
      POpusCodec_OpusException___ctor((POpusCodec_OpusException_o *)__this_00,-7,pSVar11,(MethodInfo *)0x0);
      goto label_03e9f672;
    }
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f605;
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f60d;
    __this_00 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f61c;
    pSVar12 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f62b;
    pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
  }
  else {
    if ((local_38 == 16000) || ((local_38 == 24000 || (local_38 == 48000)))) goto label_03e9f584;
label_03e9f67d:
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f689;
    local_70.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
    local_70.monitor = (void *)0xffffffffffffffff;
    local_60 = Fs;
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6a4;
    pSVar11 = System_Enum__ToString(&local_70,(MethodInfo *)0x0);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6b3;
    pSVar12 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6c2;
    str2 = il2cpp_codegen_get_runtime_metadata(&")");
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6d2;
    pSVar11 = System_String__Concat_5301f10(pSVar12,pSVar11,str2,(MethodInfo *)0x0);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6e1;
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6e9;
    __this_00 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
    __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f6f8;
    pSVar12 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
  }
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f63b;
  System_ArgumentOutOfRangeException___ctor_5414be0(__this_00,pSVar12,pSVar11,(MethodInfo *)0x0);
label_03e9f672:
  __s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo *)0x3e9f67d;
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// POpusCodec.OpusDecoder<short>$$decodePacket
// il2cpp: void POpusCodec_OpusDecoder_short___decodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o data, int32_t decodeFEC, int32_t channels, bool endOfStream, const MethodInfo_3D9E700* method);
// 0x3e9e700

void POpusCodec_OpusDecoder_short___decodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o data,int32_t decodeFEC,
               int32_t channels,bool endOfStream,MethodInfo_3D9E700 *method)

{
  int32_t iVar1;
  intptr_t st;
  Photon_Voice_FrameOut_short__o *__this_00;
  System_Action_FrameOut_T___o *pSVar2;
  code *vtableDispatch;
  int iVar3;
  System_Single_array *pcm;
  Photon_Voice_FrameOut_T__o *pPVar4;
  System_Int16_array *pcm_00;
  
  if (Il2CppMethodInitialized_0753efad == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753efad = '\x01';
  }
  st = (__this->fields).handle;
  if ((__this->fields).TisFloat == false) {
    iVar1 = (__this->fields).frameSamples;
    pcm_00 = (System_Int16_array *)
             il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_short_array);
    iVar3 = POpusCodec_Wrapper__opus_decode_5702bb0(st,data,pcm_00,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  else {
    iVar1 = (__this->fields).frameSamples;
    pcm = (System_Single_array *)il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_float_array)
    ;
    iVar3 = POpusCodec_Wrapper__opus_decode_5702fb0(st,data,pcm,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  if (iVar3 == 0) {
    return;
  }
  __this_00 = (Photon_Voice_FrameOut_short__o *)(__this->fields).frameOut;
  if (__this_00 != (Photon_Voice_FrameOut_short__o *)0x0) {
    pSVar2 = (__this->fields).output;
    pPVar4 = Photon_Voice_FrameOut_short___Set
                       (__this_00,(System_Int16_array *)(__this->fields).buffer,endOfStream,
                        (MethodInfo_4F04A00 *)
                        method->klass->rgctx_data->_8_POpusCodec_OpusDecoder_T__procOutput->klass->rgctx_data
                        [9].method);
    if (pSVar2 != (System_Action_FrameOut_T___o *)0x0) {
      vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar2->fields).method_code,pPVar4,(pSVar2->fields).method,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.OpusDecoder<float>$$decodePacket
// il2cpp: void POpusCodec_OpusDecoder_float___decodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o data, int32_t decodeFEC, int32_t channels, bool endOfStream, const MethodInfo_3D9EEE0* method);
// 0x3e9eee0

void POpusCodec_OpusDecoder_float___decodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o data,int32_t decodeFEC,
               int32_t channels,bool endOfStream,MethodInfo_3D9EEE0 *method)

{
  int32_t iVar1;
  intptr_t st;
  Photon_Voice_FrameOut_float__o *__this_00;
  System_Action_FrameOut_T___o *pSVar2;
  code *vtableDispatch;
  int iVar3;
  System_Single_array *pcm;
  Photon_Voice_FrameOut_T__o *pPVar4;
  System_Int16_array *pcm_00;
  
  if (Il2CppMethodInitialized_0753efb0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753efb0 = '\x01';
  }
  st = (__this->fields).handle;
  if ((__this->fields).TisFloat == false) {
    iVar1 = (__this->fields).frameSamples;
    pcm_00 = (System_Int16_array *)
             il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_short_array);
    iVar3 = POpusCodec_Wrapper__opus_decode_5702bb0(st,data,pcm_00,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  else {
    iVar1 = (__this->fields).frameSamples;
    pcm = (System_Single_array *)il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_float_array)
    ;
    iVar3 = POpusCodec_Wrapper__opus_decode_5702fb0(st,data,pcm,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  if (iVar3 == 0) {
    return;
  }
  __this_00 = (Photon_Voice_FrameOut_float__o *)(__this->fields).frameOut;
  if (__this_00 != (Photon_Voice_FrameOut_float__o *)0x0) {
    pSVar2 = (__this->fields).output;
    pPVar4 = Photon_Voice_FrameOut_float___Set
                       (__this_00,(System_Single_array *)(__this->fields).buffer,endOfStream,
                        (MethodInfo_4F04AA0 *)
                        method->klass->rgctx_data->_8_POpusCodec_OpusDecoder_T__procOutput->klass->rgctx_data
                        [9].method);
    if (pSVar2 != (System_Action_FrameOut_T___o *)0x0) {
      vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar2->fields).method_code,pPVar4,(pSVar2->fields).method,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$decodePacket
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___decodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o data, int32_t decodeFEC, int32_t channels, bool endOfStream, const MethodInfo_3D9F710* method);
// 0x3e9f710

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___decodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o data,int32_t decodeFEC,
               int32_t channels,bool endOfStream,MethodInfo_3D9F710 *method)

{
  int32_t iVar1;
  intptr_t st;
  int iVar2;
  System_Single_array *pcm;
  System_Int16_array *pcm_00;
  
  if (Il2CppMethodInitialized_0753efb3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753efb3 = '\x01';
  }
  st = (__this->fields).handle;
  if ((__this->fields).TisFloat == false) {
    iVar1 = (__this->fields).frameSamples;
    pcm_00 = (System_Int16_array *)
             il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_short_array);
    iVar2 = POpusCodec_Wrapper__opus_decode_5702bb0(st,data,pcm_00,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  else {
    iVar1 = (__this->fields).frameSamples;
    pcm = (System_Single_array *)il2cpp_vm_Object_IsInst(&((__this->fields).buffer)->obj,TypeInfo_float_array)
    ;
    iVar2 = POpusCodec_Wrapper__opus_decode_5702fb0(st,data,pcm,iVar1,decodeFEC,(MethodInfo *)0x0);
  }
  if (iVar2 == 0) {
    return;
  }
  (*method->klass->rgctx_data->_8_POpusCodec_OpusDecoder_T__procOutput->methodPointer)
            (__this,(__this->fields).buffer,(ulong)endOfStream);
  return;
}


// POpusCodec.OpusDecoder<short>$$procOutput
// il2cpp: void POpusCodec_OpusDecoder_short___procOutput (POpusCodec_OpusDecoder_T__o* __this, System_Int16_array* buffer, bool endOfStream, const MethodInfo_3D9E8C0* method);
// 0x3e9e8c0

void POpusCodec_OpusDecoder_short___procOutput
               (POpusCodec_OpusDecoder_T__o *__this,System_Int16_array *buffer,bool endOfStream,
               MethodInfo_3D9E8C0 *method)

{
  Photon_Voice_FrameOut_short__o *__this_00;
  System_Action_FrameOut_T___o *pSVar1;
  code *vtableDispatch;
  Photon_Voice_FrameOut_T__o *pPVar2;
  
  __this_00 = (Photon_Voice_FrameOut_short__o *)(__this->fields).frameOut;
  if (__this_00 != (Photon_Voice_FrameOut_short__o *)0x0) {
    pSVar1 = (__this->fields).output;
    pPVar2 = Photon_Voice_FrameOut_short___Set
                       (__this_00,buffer,endOfStream,
                        (MethodInfo_4F04A00 *)method->klass->rgctx_data->_9_Photon_Voice_FrameOut_T__Set);
    if (pSVar1 != (System_Action_FrameOut_T___o *)0x0) {
      vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar1->fields).method_code,pPVar2,(pSVar1->fields).method,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.OpusDecoder<float>$$procOutput
// il2cpp: void POpusCodec_OpusDecoder_float___procOutput (POpusCodec_OpusDecoder_T__o* __this, System_Single_array* buffer, bool endOfStream, const MethodInfo_3D9F0A0* method);
// 0x3e9f0a0

void POpusCodec_OpusDecoder_float___procOutput
               (POpusCodec_OpusDecoder_T__o *__this,System_Single_array *buffer,bool endOfStream,
               MethodInfo_3D9F0A0 *method)

{
  Photon_Voice_FrameOut_float__o *__this_00;
  System_Action_FrameOut_T___o *pSVar1;
  code *vtableDispatch;
  Photon_Voice_FrameOut_T__o *pPVar2;
  
  __this_00 = (Photon_Voice_FrameOut_float__o *)(__this->fields).frameOut;
  if (__this_00 != (Photon_Voice_FrameOut_float__o *)0x0) {
    pSVar1 = (__this->fields).output;
    pPVar2 = Photon_Voice_FrameOut_float___Set
                       (__this_00,buffer,endOfStream,
                        (MethodInfo_4F04AA0 *)method->klass->rgctx_data->_9_Photon_Voice_FrameOut_T__Set);
    if (pSVar1 != (System_Action_FrameOut_T___o *)0x0) {
      vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar1->fields).method_code,pPVar2,(pSVar1->fields).method,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$procOutput
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___procOutput (POpusCodec_OpusDecoder_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buffer, bool endOfStream, const MethodInfo_3D9F890* method);
// 0x3e9f890

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___procOutput
               (POpusCodec_OpusDecoder_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buffer,bool endOfStream,
               MethodInfo_3D9F890 *method)

{
  Photon_Voice_FrameOut_T__o *pPVar1;
  System_Action_FrameOut_T___o *pSVar2;
  MethodInfo *pMVar3;
  void *pvStack_18;
  
  pPVar1 = (__this->fields).frameOut;
  if (pPVar1 != (Photon_Voice_FrameOut_T__o *)0x0) {
    pSVar2 = (__this->fields).output;
    pvStack_18 = (void *)(*method->klass->rgctx_data->_9_Photon_Voice_FrameOut_T__Set->methodPointer)
                                   (pPVar1,buffer,(ulong)endOfStream);
    if (pSVar2 != (System_Action_FrameOut_T___o *)0x0) {
      pMVar3 = method->klass->rgctx_data->_10_System_Action_FrameOut_T___Invoke;
      (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,pSVar2,&pvStack_18,pvStack_18);
      return;
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.OpusDecoder<short>$$DecodePacket
// il2cpp: void POpusCodec_OpusDecoder_short___DecodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o* packetData, bool endOfStream, const MethodInfo_3D9E910* method);
// 0x3e9e910

void POpusCodec_OpusDecoder_short___DecodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o *packetData,bool endOfStream,
               MethodInfo_3D9E910 *method)

{
  int32_t iVar1;
  intptr_t data;
  undefined3 in_register_00000011;
  int32_t iVar2;
  int32_t channels;
  int32_t extraout_EDX;
  int32_t extraout_EDX_00;
  int32_t extraout_EDX_01;
  bool bVar3;
  
  iVar2 = CONCAT31(in_register_00000011,endOfStream);
  if (Il2CppMethodInitialized_0753efae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_0753efae = '\x01';
    iVar2 = extraout_EDX_00;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_03e9ea06;
label_03e9e94e:
    if ((packetData->fields).array != (System_Byte_array *)0x0) goto label_03e9e959;
label_03e9ea16:
    if ((__this->fields).prevPacketInvalid != false) goto label_03e9ea21;
label_03e9ea7e:
    bVar3 = true;
  }
  else {
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_03e9e94e;
label_03e9ea06:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    iVar2 = extraout_EDX_01;
    if ((packetData->fields).array == (System_Byte_array *)0x0) goto label_03e9ea16;
label_03e9e959:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    data = Photon_Voice_FrameBuffer__get_Ptr(packetData,(MethodInfo *)0x0);
    iVar1 = POpusCodec_Wrapper__opus_packet_get_bandwidth(data,(MethodInfo *)0x0);
    if ((__this->fields).prevPacketInvalid == false) {
      bVar3 = true;
      iVar2 = channels;
      if (iVar1 == -4) goto label_03e9eacb;
    }
    else {
      iVar2 = channels;
      if (iVar1 == -4) {
label_03e9ea21:
        POpusCodec_OpusDecoder_short___decodePacket
                  (__this,(Photon_Voice_FrameBuffer_o)ZEXT856(0),0,iVar2,false,
                   (MethodInfo_3D9E700 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket
                  );
        goto label_03e9ea7e;
      }
      POpusCodec_OpusDecoder_short___decodePacket
                (__this,(Photon_Voice_FrameBuffer_o)packetData->fields,1,channels,false,
                 (MethodInfo_3D9E700 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket);
      iVar2 = extraout_EDX;
    }
    bVar3 = false;
    POpusCodec_OpusDecoder_short___decodePacket
              (__this,(Photon_Voice_FrameBuffer_o)packetData->fields,0,iVar2,endOfStream,
               (MethodInfo_3D9E700 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket);
  }
label_03e9eacb:
  (__this->fields).prevPacketInvalid = bVar3;
  return;
}


// POpusCodec.OpusDecoder<float>$$DecodePacket
// il2cpp: void POpusCodec_OpusDecoder_float___DecodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o* packetData, bool endOfStream, const MethodInfo_3D9F0F0* method);
// 0x3e9f0f0

void POpusCodec_OpusDecoder_float___DecodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o *packetData,bool endOfStream,
               MethodInfo_3D9F0F0 *method)

{
  int32_t iVar1;
  intptr_t data;
  undefined3 in_register_00000011;
  int32_t iVar2;
  int32_t channels;
  int32_t extraout_EDX;
  int32_t extraout_EDX_00;
  int32_t extraout_EDX_01;
  bool bVar3;
  
  iVar2 = CONCAT31(in_register_00000011,endOfStream);
  if (Il2CppMethodInitialized_0753efb1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_0753efb1 = '\x01';
    iVar2 = extraout_EDX_00;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_03e9f1e6;
label_03e9f12e:
    if ((packetData->fields).array != (System_Byte_array *)0x0) goto label_03e9f139;
label_03e9f1f6:
    if ((__this->fields).prevPacketInvalid != false) goto label_03e9f201;
label_03e9f25e:
    bVar3 = true;
  }
  else {
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_03e9f12e;
label_03e9f1e6:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    iVar2 = extraout_EDX_01;
    if ((packetData->fields).array == (System_Byte_array *)0x0) goto label_03e9f1f6;
label_03e9f139:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    data = Photon_Voice_FrameBuffer__get_Ptr(packetData,(MethodInfo *)0x0);
    iVar1 = POpusCodec_Wrapper__opus_packet_get_bandwidth(data,(MethodInfo *)0x0);
    if ((__this->fields).prevPacketInvalid == false) {
      bVar3 = true;
      iVar2 = channels;
      if (iVar1 == -4) goto label_03e9f2ab;
    }
    else {
      iVar2 = channels;
      if (iVar1 == -4) {
label_03e9f201:
        POpusCodec_OpusDecoder_float___decodePacket
                  (__this,(Photon_Voice_FrameBuffer_o)ZEXT856(0),0,iVar2,false,
                   (MethodInfo_3D9EEE0 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket
                  );
        goto label_03e9f25e;
      }
      POpusCodec_OpusDecoder_float___decodePacket
                (__this,(Photon_Voice_FrameBuffer_o)packetData->fields,1,channels,false,
                 (MethodInfo_3D9EEE0 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket);
      iVar2 = extraout_EDX;
    }
    bVar3 = false;
    POpusCodec_OpusDecoder_float___decodePacket
              (__this,(Photon_Voice_FrameBuffer_o)packetData->fields,0,iVar2,endOfStream,
               (MethodInfo_3D9EEE0 *)method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket);
  }
label_03e9f2ab:
  (__this->fields).prevPacketInvalid = bVar3;
  return;
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$DecodePacket
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___DecodePacket (POpusCodec_OpusDecoder_T__o* __this, Photon_Voice_FrameBuffer_o* packetData, bool endOfStream, const MethodInfo_3D9F8F0* method);
// 0x3e9f8f0

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___DecodePacket
               (POpusCodec_OpusDecoder_T__o *__this,Photon_Voice_FrameBuffer_o *packetData,bool endOfStream,
               MethodInfo_3D9F8F0 *method)

{
  MethodInfo *pMVar1;
  undefined8 uVar2;
  POpusCodec_OpusDecoder_T__RGCTXs *pPVar3;
  undefined8 uVar4;
  int32_t iVar5;
  intptr_t data;
  bool bVar6;
  undefined8 in_R9;
  
  if (Il2CppMethodInitialized_0753efb4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_0753efb4 = '\x01';
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_03e9f9e8;
label_03e9f92e:
    if ((packetData->fields).array != (System_Byte_array *)0x0) goto label_03e9f939;
label_03e9f9f8:
    if ((__this->fields).prevPacketInvalid != false) goto label_03e9fa03;
label_03e9fa68:
    bVar6 = true;
  }
  else {
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_03e9f92e;
label_03e9f9e8:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    if ((packetData->fields).array == (System_Byte_array *)0x0) goto label_03e9f9f8;
label_03e9f939:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    data = Photon_Voice_FrameBuffer__get_Ptr(packetData,(MethodInfo *)0x0);
    iVar5 = POpusCodec_Wrapper__opus_packet_get_bandwidth(data,(MethodInfo *)0x0);
    if ((__this->fields).prevPacketInvalid == false) {
      bVar6 = true;
      if (iVar5 == -4) goto label_03e9fab7;
    }
    else {
      if (iVar5 == -4) {
label_03e9fa03:
        pPVar3 = method->klass->rgctx_data;
        (*pPVar3->_11_POpusCodec_OpusDecoder_T__decodePacket->methodPointer)
                  (__this,0,(ulong)(uint)(__this->fields).channels,0,
                   pPVar3->_11_POpusCodec_OpusDecoder_T__decodePacket,in_R9,0,0,0,0,0,0,0);
        goto label_03e9fa68;
      }
      pMVar1 = method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket;
      uVar2._0_1_ = (packetData->fields).pinned;
      uVar2._1_1_ = (packetData->fields)._Flags_k__BackingField;
      uVar2._2_1_ = (packetData->fields)._FrameNum_k__BackingField;
      uVar2._3_5_ = *(undefined5 *)&(packetData->fields).field_0x33;
      (*pMVar1->methodPointer)
                (__this,1,(ulong)(uint)(__this->fields).channels,0,pMVar1,in_R9,
                 *(undefined4 *)&(packetData->fields).array,(packetData->fields).offset,
                 *(undefined4 *)&(packetData->fields).disposer,*(undefined4 *)&(packetData->fields).disposed,
                 (int)(packetData->fields).gcHandle.fields.handle,(int)(packetData->fields).ptr,uVar2);
    }
    pMVar1 = method->klass->rgctx_data->_11_POpusCodec_OpusDecoder_T__decodePacket;
    uVar4._0_1_ = (packetData->fields).pinned;
    uVar4._1_1_ = (packetData->fields)._Flags_k__BackingField;
    uVar4._2_1_ = (packetData->fields)._FrameNum_k__BackingField;
    uVar4._3_5_ = *(undefined5 *)&(packetData->fields).field_0x33;
    bVar6 = false;
    (*pMVar1->methodPointer)
              (__this,0,(ulong)(uint)(__this->fields).channels,endOfStream,pMVar1,in_R9,
               *(undefined4 *)&(packetData->fields).array,(packetData->fields).offset,
               *(undefined4 *)&(packetData->fields).disposer,*(undefined4 *)&(packetData->fields).disposed,
               (int)(packetData->fields).gcHandle.fields.handle,(int)(packetData->fields).ptr,uVar4);
  }
label_03e9fab7:
  (__this->fields).prevPacketInvalid = bVar6;
  return;
}


// POpusCodec.OpusDecoder<short>$$Dispose
// il2cpp: void POpusCodec_OpusDecoder_short___Dispose (POpusCodec_OpusDecoder_T__o* __this, const MethodInfo_3D9EAE0* method);
// 0x3e9eae0

void POpusCodec_OpusDecoder_short___Dispose(POpusCodec_OpusDecoder_T__o *__this,MethodInfo_3D9EAE0 *method)

{
  intptr_t st;
  
  st = (__this->fields).handle;
  if (st != 0) {
    POpusCodec_Wrapper__opus_decoder_destroy(st,(MethodInfo *)0x0);
    (__this->fields).handle = 0;
  }
  return;
}


// POpusCodec.OpusDecoder<float>$$Dispose
// il2cpp: void POpusCodec_OpusDecoder_float___Dispose (POpusCodec_OpusDecoder_T__o* __this, const MethodInfo_3D9F2C0* method);
// 0x3e9f2c0

void POpusCodec_OpusDecoder_float___Dispose(POpusCodec_OpusDecoder_T__o *__this,MethodInfo_3D9F2C0 *method)

{
  intptr_t st;
  
  st = (__this->fields).handle;
  if (st != 0) {
    POpusCodec_Wrapper__opus_decoder_destroy(st,(MethodInfo *)0x0);
    (__this->fields).handle = 0;
  }
  return;
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___Dispose (POpusCodec_OpusDecoder_T__o* __this, const MethodInfo_3D9FAD0* method);
// 0x3e9fad0

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType___Dispose
               (POpusCodec_OpusDecoder_T__o *__this,MethodInfo_3D9FAD0 *method)

{
  intptr_t st;
  
  st = (__this->fields).handle;
  if (st != 0) {
    POpusCodec_Wrapper__opus_decoder_destroy(st,(MethodInfo *)0x0);
    (__this->fields).handle = 0;
  }
  return;
}


// POpusCodec.OpusDecoder<short>$$.cctor
// il2cpp: void POpusCodec_OpusDecoder_short____cctor (const MethodInfo_3D9EB00* method);
// 0x3e9eb00

void POpusCodec_OpusDecoder_short____cctor(MethodInfo_3D9EB00 *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *pIVar2;
  
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[7].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar2 = SZArrayNew(pIVar1,0);
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  *(Il2CppObject **)pIVar1->static_fields = pIVar2;
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  Il2CppCodeGenWriteBarrier(pIVar1->static_fields);
  return;
}


// POpusCodec.OpusDecoder<float>$$.cctor
// il2cpp: void POpusCodec_OpusDecoder_float____cctor (const MethodInfo_3D9F2E0* method);
// 0x3e9f2e0

void POpusCodec_OpusDecoder_float____cctor(MethodInfo_3D9F2E0 *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *pIVar2;
  
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[7].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar2 = SZArrayNew(pIVar1,0);
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  *(Il2CppObject **)pIVar1->static_fields = pIVar2;
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  Il2CppCodeGenWriteBarrier(pIVar1->static_fields);
  return;
}


// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$.cctor
// il2cpp: void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType____cctor (const MethodInfo_3D9FAF0* method);
// 0x3e9faf0

void POpusCodec_OpusDecoder___Il2CppFullySharedGenericType____cctor(MethodInfo_3D9FAF0 *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *pIVar2;
  
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[7].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar2 = SZArrayNew(pIVar1,0);
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  *(Il2CppObject **)pIVar1->static_fields = pIVar2;
  pIVar1 = (Il2CppClass *)method->klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  pIVar1 = pIVar1->rgctx_data[0xc].klass;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  Il2CppCodeGenWriteBarrier(pIVar1->static_fields);
  return;
}


