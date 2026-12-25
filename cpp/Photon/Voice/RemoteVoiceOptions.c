// Type: Photon.Voice.RemoteVoiceOptions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/RemoteVoiceOptions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// --------------------------------

// Photon.Voice.RemoteVoiceOptions$$.ctor
// il2cpp: void Photon_Voice_RemoteVoiceOptions___ctor (Photon_Voice_RemoteVoiceOptions_o __this, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, Photon_Voice_VoiceInfo_o voiceInfo, const MethodInfo* method);
// 0x580aa70

void Photon_Voice_RemoteVoiceOptions___ctor
               (Photon_Voice_RemoteVoiceOptions_o *__this,Photon_Voice_ILogger_o *logger,
               System_String_o *logPrefix,Photon_Voice_VoiceInfo_o voiceInfo,MethodInfo *method)

{
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  (__this->fields)._logPrefix_k__BackingField = logPrefix;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._logPrefix_k__BackingField);
  (__this->fields).voiceInfo.fields._KeyFrameInt_k__BackingField =
       voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this->fields).voiceInfo.fields.field_0x24 = voiceInfo.fields._36_4_;
  (__this->fields).voiceInfo.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  (__this->fields).voiceInfo.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  (__this->fields).voiceInfo.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  (__this->fields).voiceInfo.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  (__this->fields).voiceInfo.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  (__this->fields).voiceInfo.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  (__this->fields).voiceInfo.fields._SamplingRate_k__BackingField =
       voiceInfo.fields._SamplingRate_k__BackingField;
  (__this->fields).voiceInfo.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  (__this->fields).voiceInfo.fields._FrameDurationUs_k__BackingField =
       voiceInfo.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceInfo.fields._UserData_k__BackingField);
  (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
  (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField = (System_Action_o *)0x0;
  Il2CppCodeGenWriteBarrier((void **)__this);
  return;
}


// Photon.Voice.RemoteVoiceOptions$$SetOutput
// il2cpp: void Photon_Voice_RemoteVoiceOptions__SetOutput (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_FrameOut_float___o* output, const MethodInfo* method);
// 0x580aaf0

void Photon_Voice_RemoteVoiceOptions__SetOutput
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_FrameOut_float___o *output,
               MethodInfo *method)

{
  Photon_Voice_RawCodec_ShortToFloat_o *__this_00;
  System_Single_array *pSVar1;
  System_Action_FrameOut_short___o *__this_01;
  Photon_Voice_RawCodec_Decoder_short__o *__this_02;
  
  if (Il2CppMethodInitialized_07544e76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RawCodec_Decoder_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RawCodec_Decoder_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RemoteVoiceOptions_setOutput_float);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RawCodec_ShortToFloat_Output);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RawCodec_ShortToFloat);
    Il2CppMethodInitialized_07544e76 = '\x01';
  }
  if ((__this->fields).voiceInfo.fields._Codec_k__BackingField != 1) {
    Photon_Voice_RemoteVoiceOptions__setOutput_float_
              (__this,(System_Action_FrameOut_T___o *)output,
               (MethodInfo_3662290 *)MethodInfo_Photon_Voice_RemoteVoiceOptions_setOutput_float);
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_RawCodec_ShortToFloat);
  if (Il2CppMethodInitialized_07544e55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544e55 = '\x01';
  }
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,0);
  (__this_00->fields).buf = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).buf);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).output);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_FrameOut_short);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_01,(Il2CppObject *)__this_00,
             (intptr_t)MethodInfo_Photon_Voice_RawCodec_ShortToFloat_Output,(MethodInfo_4A81BE0 *)0x0);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_RawCodec_Decoder_short);
  Photon_Voice_RawCodec_Decoder_short____ctor
            (__this_02,(System_Action_FrameOut_T___o *)__this_01,
             (MethodInfo_4984EE0 *)MethodInfo_Photon_Voice_RawCodec_Decoder_short_ctor);
  (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)__this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
  return;
}


// Photon.Voice.RemoteVoiceOptions$$SetOutput
// il2cpp: void Photon_Voice_RemoteVoiceOptions__SetOutput (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_FrameOut_short___o* output, const MethodInfo* method);
// 0x580ac50

void Photon_Voice_RemoteVoiceOptions__SetOutput_570ac50
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_FrameOut_short___o *output,
               MethodInfo *method)

{
  Photon_Voice_RawCodec_Decoder_short__o *__this_00;
  
  if (Il2CppMethodInitialized_07544e77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RawCodec_Decoder_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RawCodec_Decoder_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RemoteVoiceOptions_setOutput_short);
    Il2CppMethodInitialized_07544e77 = '\x01';
  }
  if ((__this->fields).voiceInfo.fields._Codec_k__BackingField == 1) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_RawCodec_Decoder_short);
    Photon_Voice_RawCodec_Decoder_short____ctor
              (__this_00,(System_Action_FrameOut_T___o *)output,
               (MethodInfo_4984EE0 *)MethodInfo_Photon_Voice_RawCodec_Decoder_short_ctor);
    (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)__this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
    return;
  }
  Photon_Voice_RemoteVoiceOptions__setOutput_short_
            (__this,(System_Action_FrameOut_T___o *)output,
             (MethodInfo_3661CA0 *)MethodInfo_Photon_Voice_RemoteVoiceOptions_setOutput_short);
  return;
}


// Photon.Voice.RemoteVoiceOptions$$setOutput<short>
// il2cpp: void Photon_Voice_RemoteVoiceOptions__setOutput_short_ (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_FrameOut_T___o* output, const MethodInfo_3661CA0* method);
// 0x3761ca0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3761eda: test r12, r12
// asm:   0x3761edd: jne 0x3761f35
// asm:   0x3761edf: jmp 0x3762248
// asm:   0x376219a: test r12, r12
// asm:   0x376219d: je 0x3762248
// asm:   0x37621cd: nop dword ptr [rax]

void Photon_Voice_RemoteVoiceOptions__setOutput_short_
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_FrameOut_T___o *output,
               MethodInfo_3661CA0 *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  System_RuntimeTypeHandle_o SVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  System_String_array *pSVar7;
  System_String_o *pSVar8;
  System_Type_o *pSVar9;
  VirtualInvokeData *pVVar10;
  Il2CppClass *pIVar11;
  Photon_Voice_OpusCodec_Decoder_T__o *__this_00;
  ulong uVar12;
  long lVar13;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (method->rgctx_data == (MethodInfo_3661CA0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" for output FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&"> output set for non-audio decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&": FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&": Creating default decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&">");
    if (method->rgctx_data == (MethodInfo_3661CA0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762248;
  if ((int)pSVar7->max_length == 0) goto label_0376227d;
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_0376227d;
  pSVar7->m_Items[1] = ": Creating default decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 3) goto label_0376227d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_0376227d;
  pSVar7->m_Items[3] = " for output FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 5) goto label_0376227d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  if ((uint)pSVar7->max_length < 6) goto label_0376227d;
  pSVar7->m_Items[5] = ">";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 5);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_03761ec0;
label_03761efd:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_03761ec9;
label_03761f0e:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_03761efd;
label_03761ec0:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_03761f0e;
label_03761ec9:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 == (Il2CppObject *)0x0) goto label_03762248;
  uVar4 = *(undefined8 *)pIVar11->static_fields;
  pIVar11 = pIVar2->klass;
  uVar12 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar12 != 0) {
    pIVar5 = (pIVar11->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar10 = (VirtualInvokeData *)
                  &pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar13) + 2].methodPtr;
        goto label_03761fa5;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar12 * 0x10 != lVar13);
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03761fa5:
  (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if ((__this->fields).voiceInfo.fields._Codec_k__BackingField == 0xb) {
    pIVar11 = method->rgctx_data->_2_Photon_Voice_OpusCodec_Decoder_T_;
    if (((pIVar11->_2).bitflags1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    }
    __this_00 = (Photon_Voice_OpusCodec_Decoder_T__o *)il2cpp_codegen_object_new(pIVar11);
    Photon_Voice_OpusCodec_Decoder_short____ctor
              (__this_00,output,(Photon_Voice_ILogger_o *)pIVar2,
               (MethodInfo_4984A10 *)method->rgctx_data->_3_Photon_Voice_OpusCodec_Decoder_T___ctor);
    (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)__this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
    return;
  }
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762248;
  if ((int)pSVar7->max_length == 0) {
label_0376227d:
    ThrowIndexOutOfRangeException();
  }
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_0376227d;
  pSVar7->m_Items[1] = ": FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 3) goto label_0376227d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_0376227d;
  pSVar7->m_Items[3] = "> output set for non-audio decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 5) goto label_0376227d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_03762178;
label_03762208:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_03762185;
label_0376221d:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_03762208;
label_03762178:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0376221d;
label_03762185:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar2->klass;
    uVar12 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar5 = (pIVar11->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = (VirtualInvokeData *)&pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar13)].methodPtr;
          goto label_0376225f;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0376225f:
    (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
    return;
  }
label_03762248:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoiceOptions$$setOutput<float>
// il2cpp: void Photon_Voice_RemoteVoiceOptions__setOutput_float_ (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_FrameOut_T___o* output, const MethodInfo_3662290* method);
// 0x3762290
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x37624ca: test r12, r12
// asm:   0x37624cd: jne 0x3762525
// asm:   0x37624cf: jmp 0x3762838
// asm:   0x376278a: test r12, r12
// asm:   0x376278d: je 0x3762838
// asm:   0x37627bd: nop dword ptr [rax]

void Photon_Voice_RemoteVoiceOptions__setOutput_float_
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_FrameOut_T___o *output,
               MethodInfo_3662290 *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  System_RuntimeTypeHandle_o SVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  System_String_array *pSVar7;
  System_String_o *pSVar8;
  System_Type_o *pSVar9;
  VirtualInvokeData *pVVar10;
  Il2CppClass *pIVar11;
  Photon_Voice_OpusCodec_Decoder_T__o *__this_00;
  ulong uVar12;
  long lVar13;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (method->rgctx_data == (MethodInfo_3662290_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" for output FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&"> output set for non-audio decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&": FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&": Creating default decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&">");
    if (method->rgctx_data == (MethodInfo_3662290_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762838;
  if ((int)pSVar7->max_length == 0) goto label_0376286d;
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_0376286d;
  pSVar7->m_Items[1] = ": Creating default decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 3) goto label_0376286d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_0376286d;
  pSVar7->m_Items[3] = " for output FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 5) goto label_0376286d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  if ((uint)pSVar7->max_length < 6) goto label_0376286d;
  pSVar7->m_Items[5] = ">";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 5);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_037624b0;
label_037624ed:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_037624b9;
label_037624fe:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_037624ed;
label_037624b0:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_037624fe;
label_037624b9:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 == (Il2CppObject *)0x0) goto label_03762838;
  uVar4 = *(undefined8 *)pIVar11->static_fields;
  pIVar11 = pIVar2->klass;
  uVar12 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar12 != 0) {
    pIVar5 = (pIVar11->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar10 = (VirtualInvokeData *)
                  &pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar13) + 2].methodPtr;
        goto label_03762595;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar12 * 0x10 != lVar13);
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03762595:
  (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if ((__this->fields).voiceInfo.fields._Codec_k__BackingField == 0xb) {
    pIVar11 = method->rgctx_data->_2_Photon_Voice_OpusCodec_Decoder_T_;
    if (((pIVar11->_2).bitflags1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    }
    __this_00 = (Photon_Voice_OpusCodec_Decoder_T__o *)il2cpp_codegen_object_new(pIVar11);
    Photon_Voice_OpusCodec_Decoder_float____ctor
              (__this_00,output,(Photon_Voice_ILogger_o *)pIVar2,
               (MethodInfo_49851C0 *)method->rgctx_data->_3_Photon_Voice_OpusCodec_Decoder_T___ctor);
    (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)__this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
    return;
  }
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762838;
  if ((int)pSVar7->max_length == 0) {
label_0376286d:
    ThrowIndexOutOfRangeException();
  }
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_0376286d;
  pSVar7->m_Items[1] = ": FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 3) goto label_0376286d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_0376286d;
  pSVar7->m_Items[3] = "> output set for non-audio decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 5) goto label_0376286d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_03762768;
label_037627f8:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_03762775;
label_0376280d:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_037627f8;
label_03762768:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0376280d;
label_03762775:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar2->klass;
    uVar12 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar5 = (pIVar11->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = (VirtualInvokeData *)&pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar13)].methodPtr;
          goto label_0376284f;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0376284f:
    (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
    return;
  }
label_03762838:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoiceOptions$$setOutput<__Il2CppFullySharedGenericType>
// il2cpp: void Photon_Voice_RemoteVoiceOptions__setOutput___Il2CppFullySharedGenericType_ (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_FrameOut_T___o* output, const MethodInfo_3662880* method);
// 0x3762880
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3762aba: test r12, r12
// asm:   0x3762abd: jne 0x3762b15
// asm:   0x3762abf: jmp 0x3762e28
// asm:   0x3762d77: test r12, r12
// asm:   0x3762d7a: je 0x3762e28

void Photon_Voice_RemoteVoiceOptions__setOutput___Il2CppFullySharedGenericType_
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_FrameOut_T___o *output,
               MethodInfo_3662880 *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  System_RuntimeTypeHandle_o SVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  System_String_array *pSVar7;
  System_String_o *pSVar8;
  System_Type_o *pSVar9;
  VirtualInvokeData *pVVar10;
  Il2CppClass *pIVar11;
  Il2CppObject *pIVar12;
  ulong uVar13;
  long lVar14;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (method->rgctx_data == (MethodInfo_3662880_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" for output FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&"> output set for non-audio decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&": FrameOut<");
    il2cpp_codegen_initialize_runtime_metadata(&": Creating default decoder ");
    il2cpp_codegen_initialize_runtime_metadata(&">");
    if (method->rgctx_data == (MethodInfo_3662880_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762e28;
  if ((int)pSVar7->max_length == 0) goto label_03762e5d;
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_03762e5d;
  pSVar7->m_Items[1] = ": Creating default decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 3) goto label_03762e5d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_03762e5d;
  pSVar7->m_Items[3] = " for output FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 5) goto label_03762e5d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  if ((uint)pSVar7->max_length < 6) goto label_03762e5d;
  pSVar7->m_Items[5] = ">";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 5);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_03762aa0;
label_03762add:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_03762aa9;
label_03762aee:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_03762add;
label_03762aa0:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_03762aee;
label_03762aa9:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 == (Il2CppObject *)0x0) goto label_03762e28;
  uVar4 = *(undefined8 *)pIVar11->static_fields;
  pIVar11 = pIVar2->klass;
  uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar5 = (pIVar11->_1).interfaceOffsets;
    lVar14 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar10 = (VirtualInvokeData *)
                  &pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 2].methodPtr;
        goto label_03762b85;
      }
      lVar14 = lVar14 + 0x10;
    } while (uVar13 * 0x10 != lVar14);
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03762b85:
  (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if ((__this->fields).voiceInfo.fields._Codec_k__BackingField == 0xb) {
    pIVar11 = method->rgctx_data->_2_Photon_Voice_OpusCodec_Decoder_T_;
    if (((pIVar11->_2).bitflags1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    }
    pIVar12 = il2cpp_codegen_object_new(pIVar11);
    (*method->rgctx_data->_3_Photon_Voice_OpusCodec_Decoder_T___ctor->methodPointer)(pIVar12,output,pIVar2);
    (__this->fields)._Decoder_k__BackingField = (Photon_Voice_IDecoder_o *)pIVar12;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
    return;
  }
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (pSVar7 == (System_String_array *)0x0) goto label_03762e28;
  if ((int)pSVar7->max_length == 0) {
label_03762e5d:
    ThrowIndexOutOfRangeException();
  }
  pSVar7->m_Items[0] = (__this->fields)._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_03762e5d;
  pSVar7->m_Items[1] = ": FrameOut<";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar8 = (System_String_o *)0x0;
  pSVar9 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar9 != (System_Type_o *)0x0) {
    pSVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  }
  if ((uint)pSVar7->max_length < 3) goto label_03762e5d;
  pSVar7->m_Items[2] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_03762e5d;
  pSVar7->m_Items[3] = "> output set for non-audio decoder ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  iStack_38 = (__this->fields).voiceInfo.fields._Codec_k__BackingField;
  SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 5) goto label_03762e5d;
  pSVar7->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_03762d55;
label_03762de8:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_03762d62;
label_03762dfd:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_03762de8;
label_03762d55:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_03762dfd;
label_03762d62:
    pIVar11 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar2->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = (VirtualInvokeData *)&pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar14)].methodPtr;
          goto label_03762e3f;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_03762e3f:
    (*pVVar10->methodPtr)(pIVar2,pSVar8,uVar4,pVVar10->method);
    return;
  }
label_03762e28:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoiceOptions$$get_OnRemoteVoiceRemoveAction
// il2cpp: System_Action_o* Photon_Voice_RemoteVoiceOptions__get_OnRemoteVoiceRemoveAction (Photon_Voice_RemoteVoiceOptions_o __this, const MethodInfo* method);
// 0x580acf0

System_Action_o *
Photon_Voice_RemoteVoiceOptions__get_OnRemoteVoiceRemoveAction
          (Photon_Voice_RemoteVoiceOptions_o *__this,MethodInfo *method)

{
  return (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField;
}


// Photon.Voice.RemoteVoiceOptions$$set_OnRemoteVoiceRemoveAction
// il2cpp: void Photon_Voice_RemoteVoiceOptions__set_OnRemoteVoiceRemoveAction (Photon_Voice_RemoteVoiceOptions_o __this, System_Action_o* value, const MethodInfo* method);
// 0x580ad00

void Photon_Voice_RemoteVoiceOptions__set_OnRemoteVoiceRemoveAction
               (Photon_Voice_RemoteVoiceOptions_o *__this,System_Action_o *value,MethodInfo *method)

{
  (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField = value;
  Il2CppCodeGenWriteBarrier((void **)__this);
  return;
}


// Photon.Voice.RemoteVoiceOptions$$get_Decoder
// il2cpp: Photon_Voice_IDecoder_o* Photon_Voice_RemoteVoiceOptions__get_Decoder (Photon_Voice_RemoteVoiceOptions_o __this, const MethodInfo* method);
// 0x580ad10

Photon_Voice_IDecoder_o *
Photon_Voice_RemoteVoiceOptions__get_Decoder(Photon_Voice_RemoteVoiceOptions_o *__this,MethodInfo *method)

{
  return (__this->fields)._Decoder_k__BackingField;
}


// Photon.Voice.RemoteVoiceOptions$$set_Decoder
// il2cpp: void Photon_Voice_RemoteVoiceOptions__set_Decoder (Photon_Voice_RemoteVoiceOptions_o __this, Photon_Voice_IDecoder_o* value, const MethodInfo* method);
// 0x580ad20

void Photon_Voice_RemoteVoiceOptions__set_Decoder
               (Photon_Voice_RemoteVoiceOptions_o *__this,Photon_Voice_IDecoder_o *value,MethodInfo *method)

{
  (__this->fields)._Decoder_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Decoder_k__BackingField);
  return;
}


// Photon.Voice.RemoteVoiceOptions$$get_logPrefix
// il2cpp: System_String_o* Photon_Voice_RemoteVoiceOptions__get_logPrefix (Photon_Voice_RemoteVoiceOptions_o __this, const MethodInfo* method);
// 0x580ad30

System_String_o *
Photon_Voice_RemoteVoiceOptions__get_logPrefix(Photon_Voice_RemoteVoiceOptions_o *__this,MethodInfo *method)

{
  return (__this->fields)._logPrefix_k__BackingField;
}


