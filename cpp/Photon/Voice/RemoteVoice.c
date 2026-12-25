// Type: Photon.Voice.RemoteVoice
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/RemoteVoice.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// --------------------------------

// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$get_IsFree
// il2cpp: bool Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_IsFree (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, const MethodInfo* method);
// 0x58112c0

bool Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_IsFree
               (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsFree_k__BackingField;
}


// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$set_IsFree
// il2cpp: void Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_IsFree (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, bool value, const MethodInfo* method);
// 0x58112d0

void Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_IsFree
               (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsFree_k__BackingField = value;
  return;
}


// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$get_Buf
// il2cpp: System_Byte_array* Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_Buf (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, const MethodInfo* method);
// 0x58112e0

System_Byte_array *
Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_Buf
          (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,MethodInfo *method)

{
  return (__this->fields).buf;
}


// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$set_Buf
// il2cpp: void Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_Buf (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, System_Byte_array* value, const MethodInfo* method);
// 0x5810c80

void Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_Buf
               (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,System_Byte_array *value,
               MethodInfo *method)

{
  (__this->fields).buf = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buf);
  (__this->fields)._IsFree_k__BackingField = false;
  return;
}


// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$Dispose
// il2cpp: void Photon_Voice_RemoteVoice_FragmentedPoolSlot__Dispose (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, const MethodInfo* method);
// 0x58112f0

void Photon_Voice_RemoteVoice_FragmentedPoolSlot__Dispose
               (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,MethodInfo *method)

{
  (__this->fields)._IsFree_k__BackingField = true;
  return;
}


// Photon.Voice.RemoteVoice.FragmentedPoolSlot$$.ctor
// il2cpp: void Photon_Voice_RemoteVoice_FragmentedPoolSlot___ctor (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o* __this, const MethodInfo* method);
// 0x5810c70

void Photon_Voice_RemoteVoice_FragmentedPoolSlot___ctor
               (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.RemoteVoice$$get_Info
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_RemoteVoice__get_Info (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580ad40

Photon_Voice_VoiceInfo_o *
Photon_Voice_RemoteVoice__get_Info
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,Photon_Voice_RemoteVoice_o *__this,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined4 uVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  
  iVar7 = (__this->fields)._Info_k__BackingField.fields._Codec_k__BackingField;
  iVar8 = (__this->fields)._Info_k__BackingField.fields._SamplingRate_k__BackingField;
  iVar9 = (__this->fields)._Info_k__BackingField.fields._Channels_k__BackingField;
  iVar10 = (__this->fields)._Info_k__BackingField.fields._FrameDurationUs_k__BackingField;
  iVar3 = (__this->fields)._Info_k__BackingField.fields._Bitrate_k__BackingField;
  iVar4 = (__this->fields)._Info_k__BackingField.fields._Width_k__BackingField;
  iVar5 = (__this->fields)._Info_k__BackingField.fields._Height_k__BackingField;
  iVar6 = (__this->fields)._Info_k__BackingField.fields._FPS_k__BackingField;
  uVar2 = *(undefined4 *)&(__this->fields)._Info_k__BackingField.fields.field_0x24;
  pIVar1 = (__this->fields)._Info_k__BackingField.fields._UserData_k__BackingField;
  (__return_storage_ptr__->fields)._KeyFrameInt_k__BackingField =
       (__this->fields)._Info_k__BackingField.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x24 = uVar2;
  (__return_storage_ptr__->fields)._UserData_k__BackingField = pIVar1;
  (__return_storage_ptr__->fields)._Bitrate_k__BackingField = iVar3;
  (__return_storage_ptr__->fields)._Width_k__BackingField = iVar4;
  (__return_storage_ptr__->fields)._Height_k__BackingField = iVar5;
  (__return_storage_ptr__->fields)._FPS_k__BackingField = iVar6;
  (__return_storage_ptr__->fields)._Codec_k__BackingField = iVar7;
  (__return_storage_ptr__->fields)._SamplingRate_k__BackingField = iVar8;
  (__return_storage_ptr__->fields)._Channels_k__BackingField = iVar9;
  (__return_storage_ptr__->fields)._FrameDurationUs_k__BackingField = iVar10;
  return __return_storage_ptr__;
}


// Photon.Voice.RemoteVoice$$set_Info
// il2cpp: void Photon_Voice_RemoteVoice__set_Info (Photon_Voice_RemoteVoice_o* __this, Photon_Voice_VoiceInfo_o value, const MethodInfo* method);
// 0x580ad60

void Photon_Voice_RemoteVoice__set_Info
               (Photon_Voice_RemoteVoice_o *__this,Photon_Voice_VoiceInfo_o value,MethodInfo *method)

{
  (__this->fields)._Info_k__BackingField.fields._KeyFrameInt_k__BackingField =
       value.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this->fields)._Info_k__BackingField.fields.field_0x24 = value.fields._36_4_;
  (__this->fields)._Info_k__BackingField.fields._UserData_k__BackingField =
       value.fields._UserData_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Bitrate_k__BackingField =
       value.fields._Bitrate_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Width_k__BackingField = value.fields._Width_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Height_k__BackingField = value.fields._Height_k__BackingField
  ;
  (__this->fields)._Info_k__BackingField.fields._FPS_k__BackingField = value.fields._FPS_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Codec_k__BackingField = value.fields._Codec_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._SamplingRate_k__BackingField =
       value.fields._SamplingRate_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Channels_k__BackingField =
       value.fields._Channels_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._FrameDurationUs_k__BackingField =
       value.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Info_k__BackingField.fields._UserData_k__BackingField);
  return;
}


// Photon.Voice.RemoteVoice$$get_DelayFrames
// il2cpp: int32_t Photon_Voice_RemoteVoice__get_DelayFrames (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580ad90

int32_t Photon_Voice_RemoteVoice__get_DelayFrames(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._DelayFrames_k__BackingField;
}


// Photon.Voice.RemoteVoice$$set_DelayFrames
// il2cpp: void Photon_Voice_RemoteVoice__set_DelayFrames (Photon_Voice_RemoteVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x580ada0

void Photon_Voice_RemoteVoice__set_DelayFrames
               (Photon_Voice_RemoteVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._DelayFrames_k__BackingField = value;
  return;
}


// Photon.Voice.RemoteVoice$$.ctor
// il2cpp: void Photon_Voice_RemoteVoice___ctor (Photon_Voice_RemoteVoice_o* __this, Photon_Voice_VoiceClient_o* client, Photon_Voice_RemoteVoiceOptions_o options, int32_t channelId, int32_t playerId, uint8_t voiceId, Photon_Voice_VoiceInfo_o info, uint8_t lastEventNumber, const MethodInfo* method);
// 0x580adb0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580b274: test r12, r12
// asm:   0x580b277: jne 0x580b35f
// asm:   0x580b27d: jmp 0x580b572
// asm:   0x580b2f4: test r12, r12
// asm:   0x580b2fd: jmp 0x580b572

void Photon_Voice_RemoteVoice___ctor
               (Photon_Voice_RemoteVoice_o *__this,Photon_Voice_VoiceClient_o *client,
               Photon_Voice_RemoteVoiceOptions_o options,int32_t channelId,int32_t playerId,uint8_t voiceId,
               Photon_Voice_VoiceInfo_o info,uint8_t lastEventNumber,MethodInfo *method)

{
  System_String_o **targetAddress;
  Photon_Voice_VoiceClient_o **targetAddress_00;
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_IDecoder_c *pPVar5;
  Photon_Voice_RemoteVoiceOptions_o *pPVar6;
  MethodInfo *pMVar7;
  Il2CppObject *pIVar8;
  Photon_Voice_SpacingProfile_o *__this_00;
  Photon_Voice_FrameBuffer_array *pPVar9;
  System_Int32_array *pSVar10;
  System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *__this_01;
  Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *pPVar11;
  System_Byte_array *pSVar12;
  System_Threading_ThreadStart_o *__this_02;
  System_Threading_Thread_o *__this_03;
  System_String_o *pSVar13;
  Il2CppClass *pIVar14;
  VirtualInvokeData *pVVar15;
  ulong uVar16;
  long lVar17;
  
  if (Il2CppMethodInitialized_07544e78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice_FragmentedPoolSlot_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDecoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_RemoteVoice_decodeThread);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_SpacingProfile);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&": decoder is null (set it with options Decoder property or SetOutput method in OnRemoteVoiceInfoAction)");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Dec");
    il2cpp_codegen_initialize_runtime_metadata(&": Starting decode singlethreaded");
    Il2CppMethodInitialized_07544e78 = '\x01';
  }
  pIVar8 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar8,(MethodInfo *)0x0);
  (__this->fields).disposeLock = pIVar8;
  Il2CppCodeGenWriteBarrier(&(__this->fields).disposeLock);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).capacity = 1000;
  (__this->fields).receiveSpacingProfile = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).receiveSpacingProfile);
  pPVar9 = (Photon_Voice_FrameBuffer_array *)SZArrayNew(TypeInfo_Photon_Voice_FrameBuffer_array,0x100);
  (__this->fields).eventQueue = pPVar9;
  Il2CppCodeGenWriteBarrier(&(__this->fields).eventQueue);
  pSVar10 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,0x100);
  (__this->fields).eventQueueLock = pSVar10;
  Il2CppCodeGenWriteBarrier(&(__this->fields).eventQueueLock);
  (__this->fields).flushingFrameNum = -1;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer);
  System_Collections_Concurrent_ConcurrentQueue_FrameBuffer____ctor
            (__this_01,
             (MethodInfo_4901DB0 *)MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_ctor);
  (__this->fields).configFrameQueue = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).configFrameQueue);
  pPVar11 = (Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *)
            SZArrayNew(TypeInfo_Photon_Voice_RemoteVoice_FragmentedPoolSlot_array,10);
  (__this->fields).fragmentedPool = pPVar11;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fragmentedPool);
  pPVar9 = (Photon_Voice_FrameBuffer_array *)SZArrayNew(TypeInfo_Photon_Voice_FrameBuffer_array,0x100);
  (__this->fields).fecQueue = pPVar9;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fecQueue);
  pSVar10 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,0x100);
  (__this->fields).fecQueueLock = pSVar10;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fecQueueLock);
  pSVar12 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x100);
  (__this->fields).fecXoredEvents = pSVar12;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fecXoredEvents);
  (__this->fields).fecEventTimeout = 0x7f;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).options.fields.voiceInfo.fields._UserData_k__BackingField =
       options.fields.voiceInfo.fields._UserData_k__BackingField;
  (__this->fields).options.fields._logPrefix_k__BackingField = options.fields._logPrefix_k__BackingField;
  pPVar6 = &(__this->fields).options;
  (pPVar6->fields).voiceInfo.fields._Height_k__BackingField =
       options.fields.voiceInfo.fields._Height_k__BackingField;
  (pPVar6->fields).voiceInfo.fields._FPS_k__BackingField =
       options.fields.voiceInfo.fields._FPS_k__BackingField;
  pPVar6 = &(__this->fields).options;
  (pPVar6->fields).voiceInfo.fields._KeyFrameInt_k__BackingField =
       options.fields.voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(pPVar6->fields).voiceInfo.fields.field_0x24 = options.fields.voiceInfo.fields._36_4_;
  pPVar6 = &(__this->fields).options;
  (pPVar6->fields).voiceInfo.fields._Channels_k__BackingField =
       options.fields.voiceInfo.fields._Channels_k__BackingField;
  (pPVar6->fields).voiceInfo.fields._FrameDurationUs_k__BackingField =
       options.fields.voiceInfo.fields._FrameDurationUs_k__BackingField;
  pPVar6 = &(__this->fields).options;
  (pPVar6->fields).voiceInfo.fields._Bitrate_k__BackingField =
       options.fields.voiceInfo.fields._Bitrate_k__BackingField;
  (pPVar6->fields).voiceInfo.fields._Width_k__BackingField =
       options.fields.voiceInfo.fields._Width_k__BackingField;
  (__this->fields).options.fields.logger = options.fields.logger;
  pPVar6 = &(__this->fields).options;
  (pPVar6->fields).voiceInfo.fields._Codec_k__BackingField =
       options.fields.voiceInfo.fields._Codec_k__BackingField;
  (pPVar6->fields).voiceInfo.fields._SamplingRate_k__BackingField =
       options.fields.voiceInfo.fields._SamplingRate_k__BackingField;
  (__this->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField =
       options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
  (__this->fields).options.fields._Decoder_k__BackingField = options.fields._Decoder_k__BackingField;
  Il2CppCodeGenWriteBarrier((void **)&(__this->fields).options);
  targetAddress = &(__this->fields)._LogPrefix_k__BackingField;
  (__this->fields)._LogPrefix_k__BackingField = options.fields._logPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(targetAddress);
  targetAddress_00 = &(__this->fields).voiceClient;
  (__this->fields).voiceClient = client;
  Il2CppCodeGenWriteBarrier(targetAddress_00);
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580b572;
  (__this->fields).threadingEnabled = (pPVar2->fields)._ThreadingEnabled_k__BackingField;
  (__this->fields).channelId = channelId;
  (__this->fields).playerId = playerId;
  (__this->fields).voiceId = voiceId;
  (__this->fields)._Info_k__BackingField.fields._Codec_k__BackingField = info.fields._Codec_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._SamplingRate_k__BackingField =
       info.fields._SamplingRate_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Channels_k__BackingField =
       info.fields._Channels_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._FrameDurationUs_k__BackingField =
       info.fields._FrameDurationUs_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Bitrate_k__BackingField =
       info.fields._Bitrate_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Width_k__BackingField = info.fields._Width_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._Height_k__BackingField = info.fields._Height_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._FPS_k__BackingField = info.fields._FPS_k__BackingField;
  (__this->fields)._Info_k__BackingField.fields._KeyFrameInt_k__BackingField =
       info.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this->fields)._Info_k__BackingField.fields.field_0x24 = info.fields._36_4_;
  (__this->fields)._Info_k__BackingField.fields._UserData_k__BackingField =
       info.fields._UserData_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Info_k__BackingField.fields._UserData_k__BackingField);
  if ((__this->fields).options.fields._Decoder_k__BackingField != (Photon_Voice_IDecoder_o *)0x0) {
    if ((__this->fields).threadingEnabled != false) {
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
      System_Threading_ThreadStart___ctor
                (__this_02,(Il2CppObject *)__this,(intptr_t)MethodInfo_Photon_Voice_RemoteVoice_decodeThread,
                 (MethodInfo *)0x0);
      __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
      System_Threading_Thread___ctor(__this_03,__this_02,(MethodInfo *)0x0);
      pSVar13 = Photon_Voice_RemoteVoice__get_shortName(__this,(MethodInfo *)__this_02);
      pSVar13 = System_String__Concat_52f0320("[PV] Dec",pSVar13,(MethodInfo *)0x0);
      if (pSVar13 != (System_String_o *)0x0) {
        if (0x19 < (pSVar13->fields)._stringLength) {
          pSVar13 = System_String__Substring_53042f0(pSVar13,0,0x19,(MethodInfo *)0x0);
        }
        if (__this_03 != (System_Threading_Thread_o *)0x0) {
          System_Threading_Thread__set_Name(__this_03,pSVar13,(MethodInfo *)0x0);
          System_Threading_Thread__Start(__this_03,(MethodInfo *)0x0);
          return;
        }
      }
      goto label_0580b572;
    }
    if (*targetAddress_00 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580b572;
    pIVar8 = (Il2CppObject *)((*targetAddress_00)->fields).logger;
    pSVar13 = System_String__Concat_52f0320(*targetAddress,": Starting decode singlethreaded",(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar14 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_0580b2d2;
label_0580b3fa:
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_0580b2df;
label_0580b40f:
      il2cpp_codegen_runtime_class_init(pIVar14);
      pIVar14 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar14->_2).bitflags1;
    }
    else {
      pIVar14 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0580b3fa;
label_0580b2d2:
      if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_0580b40f;
label_0580b2df:
      pIVar14 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar14->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    }
    if (pIVar8 != (Il2CppObject *)0x0) {
      uVar3 = *(undefined8 *)pIVar14->static_fields;
      pIVar14 = pIVar8->klass;
      uVar16 = (ulong)(pIVar14->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar4 = (pIVar14->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar14->vtable[*(int *)((long)&pIVar4->offset + lVar17) + 2].methodPtr;
            goto label_0580b4a5;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar16 * 0x10 != lVar17);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0580b4a5:
      (*pVVar15->methodPtr)(pIVar8,pSVar13,uVar3,pVVar15->method);
      if (options.fields._Decoder_k__BackingField != (Photon_Voice_IDecoder_o *)0x0) {
        pPVar5 = (options.fields._Decoder_k__BackingField)->klass;
        uVar16 = (ulong)(pPVar5->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar4 = (pPVar5->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Photon_Voice_IDecoder_c **)((long)&pIVar4->interfaceType + lVar17) ==
                TypeInfo_Photon_Voice_IDecoder) {
              pVVar15 = (VirtualInvokeData *)
                        &pPVar5->vtable[*(int *)((long)&pIVar4->offset + lVar17)].methodPtr;
              goto label_0580b53d;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar16 * 0x10 != lVar17);
        }
        pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)options.fields._Decoder_k__BackingField,
                             (Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,0);
label_0580b53d:
        (*pVVar15->methodPtr)(options.fields._Decoder_k__BackingField,pVVar15->method);
        return;
      }
    }
    goto label_0580b572;
  }
  pSVar13 = System_String__Concat_52f0320(*targetAddress,": decoder is null (set it with options Decoder property or SetOutput method in OnRemoteVoiceInfoAction)",(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if (*targetAddress_00 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580b572;
  pIVar8 = (Il2CppObject *)((*targetAddress_00)->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar14 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_0580b252;
label_0580b31f:
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_0580b25f;
label_0580b334:
    il2cpp_codegen_runtime_class_init(pIVar14);
    pIVar14 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  else {
    pIVar14 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0580b31f;
label_0580b252:
    if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_0580b334;
label_0580b25f:
    pIVar14 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
  }
  if (pIVar8 != (Il2CppObject *)0x0) {
    uVar3 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = pIVar8->klass;
    uVar16 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar4 = (pIVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar15 = (VirtualInvokeData *)&pIVar14->vtable[*(int *)((long)&pIVar4->offset + lVar17)].methodPtr;
          goto label_0580b3bd;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar16 * 0x10 != lVar17);
    }
    pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0580b3bd:
    (*pVVar15->methodPtr)(pIVar8,pSVar13,uVar3,pVVar15->method);
    il2cpp_runtime_helper_03146c90();
    (__this->fields).disposed = true;
    return;
  }
label_0580b572:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoice$$get_shortName
// il2cpp: System_String_o* Photon_Voice_RemoteVoice__get_shortName (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580b580

System_String_o *
Photon_Voice_RemoteVoice__get_shortName(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  System_String_array *values;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544e79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"v#");
    il2cpp_codegen_initialize_runtime_metadata(&"ch#");
    il2cpp_codegen_initialize_runtime_metadata(&"p#");
    Il2CppMethodInitialized_07544e79 = '\x01';
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (values == (System_String_array *)0x0) {
label_0580b6e6:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "v#";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    pSVar1 = System_Byte__ToString(&(__this->fields).voiceId,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar1;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = "ch#";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        __this_00 = (__this->fields).voiceClient;
        if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580b6e6;
        pSVar1 = Photon_Voice_VoiceClient__channelStr(__this_00,(__this->fields).channelId,method_00);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar1;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = "p#";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar1 = System_Int32__ToString(&(__this->fields).playerId,(MethodInfo *)0x0);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = pSVar1;
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              return pSVar1;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.RemoteVoice$$get_LogPrefix
// il2cpp: System_String_o* Photon_Voice_RemoteVoice__get_LogPrefix (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580b6f0

System_String_o *
Photon_Voice_RemoteVoice__get_LogPrefix(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._LogPrefix_k__BackingField;
}


// Photon.Voice.RemoteVoice$$set_LogPrefix
// il2cpp: void Photon_Voice_RemoteVoice__set_LogPrefix (Photon_Voice_RemoteVoice_o* __this, System_String_o* value, const MethodInfo* method);
// 0x580b700

void Photon_Voice_RemoteVoice__set_LogPrefix
               (Photon_Voice_RemoteVoice_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._LogPrefix_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LogPrefix_k__BackingField);
  return;
}


// Photon.Voice.RemoteVoice$$ReceiveSpacingProfileStart
// il2cpp: void Photon_Voice_RemoteVoice__ReceiveSpacingProfileStart (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580b720

void Photon_Voice_RemoteVoice__ReceiveSpacingProfileStart
               (Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  
  __this_00 = (__this->fields).receiveSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_SpacingProfile__Start(__this_00,method);
  return;
}


// Photon.Voice.RemoteVoice$$get_ReceiveSpacingProfileDump
// il2cpp: System_String_o* Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileDump (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580b740

System_String_o *
Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileDump(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  System_String_o *pSVar1;
  
  __this_00 = (__this->fields).receiveSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_SpacingProfile__get_Dump(__this_00,method);
  return pSVar1;
}


// Photon.Voice.RemoteVoice$$get_ReceiveSpacingProfileMax
// il2cpp: int32_t Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileMax (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580b760

int32_t Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileMax
                  (Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).receiveSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = Photon_Voice_SpacingProfile__get_Max(__this_00,method);
  return iVar1;
}


// Photon.Voice.RemoteVoice$$receiveBytes
// il2cpp: void Photon_Voice_RemoteVoice__receiveBytes (Photon_Voice_RemoteVoice_o* __this, Photon_Voice_FrameBuffer_o* receivedBytes, uint8_t evNumber, const MethodInfo* method);
// 0x580b780
// eh: try 0x580ca0e..0x580ca16 -> pad 0x580ca7b catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x580ca92..0x580cbc0 -> pad 0x580cbc0 (+1 call sites) cleanup
// eh: try 0x580cbc3..0x580cbc8 -> pad 0x580cbd0 catch (...) [compiler noexcept guard]
// asm: 98 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580b97b: nop dword ptr [rax + rax]
// asm:   0x580bdf8: test r12, r12
// asm:   0x580be01: jmp 0x580cb99
// asm:   0x580be5d: test al, 0x30
// asm:   0x580be5f: je 0x580c0b7
// asm:   0x580c097: test r12, r12
// asm:   0x580c0a0: jmp 0x580cb99
// asm:   0x580c15d: cmp byte ptr [rip + 0x1d38ce4], 0
// asm:   0x580c164: jne 0x580c175
// asm:   0x580c1b5: jmp 0x580c175
// asm:   0x580c2de: nop 
// asm:   0x580c5dd: test r12, r12
// asm:   0x580c5e6: jmp 0x580cb99
// asm:   0x580c6c4: nop word ptr cs:[rax + rax]
// asm:   0x580c83c: nop dword ptr [rax]
// asm:   0x580c90c: nop dword ptr [rax]
// asm:   0x580c923: jmp 0x580c9cf
// asm:   0x580ca7b: mov rbp, rax
// asm:   0x580ca7e: cmp edx, 1
// asm:   0x580ca81: jne 0x580cbc8
// asm:   0x580ca87: mov rdi, rbp
// asm:   0x580ca8a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x580ca8f: mov rbp, rax
// asm:   0x580ca92: lea rdi, [rip + 0x1a6b627]  ; TypeInfo_System_Exception
// asm:   0x580ca99: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x580ca9e: mov rcx, qword ptr [rbp]
// asm:   0x580caa2: mov rsi, qword ptr [rcx]
// asm:   0x580caa5: mov rdi, rax
// asm:   0x580caa8: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x580caad: test al, al
// asm:   0x580caaf: je 0x580cb9e
// asm:   0x580cab5: mov r12, qword ptr [rbp]
// asm:   0x580cab9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x580cabe: mov rax, qword ptr [r13 + 0xc0]
// asm:   0x580cac5: test rax, rax
// asm:   0x580cac8: je 0x580cb99
// asm:   0x580cace: mov r14, qword ptr [rax + 0x18]
// asm:   0x580cad2: mov rbx, qword ptr [r13 + 0xb0]
// asm:   0x580cad9: lea rdi, [rip + 0x1ac54d8]  ; ": Exception in receiveBytes: "
// asm:   0x580cae0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x580cae5: mov rbp, rax
// asm:   0x580cae8: test r12, r12
// asm:   0x580caeb: je 0x580cb06
// asm:   0x580caed: mov rax, qword ptr [r12]
// asm:   0x580caf1: mov rsi, qword ptr [rax + 0x170]
// asm:   0x580caf8: mov rdi, r12
// asm:   0x580cafb: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x580cb01: mov rdx, rax
// asm:   0x580cb04: jmp 0x580cb08
// asm:   0x580cb06: xor edx, edx
// asm:   0x580cb08: mov rdi, rbx
// asm:   0x580cb0b: mov rsi, rbp
// asm:   0x580cb0e: xor ecx, ecx
// asm:   0x580cb10: call 0x5401f10  ; System_String__Concat()
// asm:   0x580cb15: mov r12, rax
// asm:   0x580cb18: lea rdi, [rip + 0x1a94941]  ; MethodInfo_System_Array_Empty_object
// asm:   0x580cb1f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x580cb24: mov rdi, rax
// asm:   0x580cb27: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x580cb2c: test r14, r14
// asm:   0x580cb2f: je 0x580cb99
// asm:   0x580cb31: mov rbp, rax
// asm:   0x580cb34: lea rdi, [rip + 0x1a6caf5]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x580cb3b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x580cb40: xor edi, edi
// asm:   0x580cb42: mov rsi, rax
// asm:   0x580cb45: mov rdx, r14
// asm:   0x580cb48: mov rcx, r12
// asm:   0x580cb4b: mov r8, rbp
// asm:   0x580cb4e: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x580cb53: lea rbp, [r13 + 0xa8]
// asm:   0x580cb5a: call 0x30d6120  ; il2cpp_runtime_helper_030d6120()
// asm:   0x580cb5f: mov rdi, rbp
// asm:   0x580cb62: xor esi, esi
// asm:   0x580cb64: call 0x563e120  ; System_Threading_Interlocked__Decrement()
// asm:   0x580cb69: mov rdi, r13
// asm:   0x580cb6c: call 0x580d4c0  ; Photon_Voice_RemoteVoice__Dispose()
// asm:   0x580cb71: mov r14, qword ptr [rsp + 0x50]
// asm:   0x580cb76: lea r15, [rip + 0x1a6b99b]  ; TypeInfo_Photon_Voice_FrameBuffer
// asm:   0x580cb7d: mov rbp, qword ptr [r13 + 0xb8]
// asm:   0x580cb84: mov rdi, qword ptr [r15]
// asm:   0x580cb87: cmp dword ptr [rdi + 0xe4], 0
// asm:   0x580cb8e: jne 0x580ca2e
// asm:   0x580cb94: jmp 0x580ca29
// asm:   0x580cb9e: mov edi, 8
// asm:   0x580cba3: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x580cba8: mov rcx, qword ptr [rbp]
// asm:   0x580cbac: mov qword ptr [rax], rcx
// asm:   0x580cbaf: lea rsi, [rip + 0x162094a]
// asm:   0x580cbb6: mov rdi, rax
// asm:   0x580cbb9: xor edx, edx
// asm:   0x580cbbb: call 0x6e255c0  ; __cxa_throw()
// asm:   0x580cbc0: mov rbp, rax
// asm:   0x580cbc3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x580cbc8: mov rdi, rbp
// asm:   0x580cbcb: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x580cbd0: mov rdi, rax
// asm:   0x580cbd3: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_RemoteVoice__receiveBytes
               (Photon_Voice_RemoteVoice_o *__this,Photon_Voice_FrameBuffer_o *receivedBytes,uint8_t evNumber,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t *__this_00;
  System_Runtime_InteropServices_GCHandle_o *pSVar2;
  System_IDisposable_o **ppSVar3;
  Photon_Voice_FrameBuffer_Fields *pPVar4;
  uint32_t uVar5;
  System_Int32_array *pSVar6;
  Photon_Voice_FrameBuffer_array *pPVar7;
  System_Threading_EventWaitHandle_o *__this_01;
  Photon_Voice_VoiceClient_o *pPVar8;
  undefined8 uVar9;
  System_Byte_array *pSVar10;
  Photon_Voice_SpacingProfile_o *__this_02;
  System_IDisposable_o *pSVar11;
  intptr_t iVar12;
  intptr_t iVar13;
  Photon_Voice_FrameBuffer_o *pPVar14;
  uint8_t uVar15;
  undefined5 uVar16;
  int32_t iVar17;
  Photon_Voice_FrameBuffer_Fields *pPVar18;
  bool bVar19;
  uint8_t uVar20;
  int32_t iVar21;
  int iVar22;
  System_String_array *pSVar23;
  System_String_o *pSVar24;
  Il2CppClass *pIVar25;
  VirtualInvokeData *pVVar26;
  byte bVar27;
  uint uVar28;
  MethodInfo *pMVar29;
  ulong uVar30;
  Il2CppRuntimeInterfaceOffsetPair *pIVar31;
  System_Object_array *args;
  MethodInfo *pMVar32;
  System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *pSVar33;
  long lVar34;
  Il2CppObject *pIVar35;
  uint8_t local_92;
  byte local_91;
  int32_t local_90;
  uint local_8c;
  Photon_Voice_FrameBuffer_Fields *local_88;
  System_Enum_o local_80;
  uint8_t local_70;
  Il2CppMethodPointer local_68;
  Il2CppMethodPointer pIStack_60;
  InvokerMethod local_58;
  undefined8 uStack_50;
  Il2CppClass *local_48;
  Il2CppType *pIStack_40;
  Il2CppType **local_38;
  
  local_91 = evNumber;
  if (Il2CppMethodInitialized_07544e7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_TryDequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_get_IsEmpty);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" fr#");
    il2cpp_codegen_initialize_runtime_metadata(&" wr#");
    il2cpp_codegen_initialize_runtime_metadata(&" r/b ");
    il2cpp_codegen_initialize_runtime_metadata(&": config frame can't be fragmented");
    il2cpp_codegen_initialize_runtime_metadata(&" ev#");
    il2cpp_codegen_initialize_runtime_metadata(&", flags: ");
    il2cpp_codegen_initialize_runtime_metadata(&" miss: ");
    il2cpp_codegen_initialize_runtime_metadata(&" late: ");
    Il2CppMethodInitialized_07544e7a = '\x01';
  }
  local_92 = 0;
  local_48 = (Il2CppClass *)0x0;
  pIStack_40 = (Il2CppType *)0x0;
  local_58 = (InvokerMethod)0x0;
  uStack_50 = (char *)0x0;
  local_68 = (Il2CppMethodPointer)0x0;
  pIStack_60 = (Il2CppMethodPointer)0x0;
  local_38 = (Il2CppType **)0x0;
  local_8c = 0;
  local_90 = 0;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    if (g_data_07544e4b == '\0') goto label_0580be18;
label_0580b8db:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580b8eb;
label_0580be3b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
  }
  else {
    if (g_data_07544e4b != '\0') goto label_0580b8db;
label_0580be18:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    g_data_07544e4b = '\x01';
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_0580be3b;
label_0580b8eb:
    bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
  }
  if ((bVar27 & 1) != 0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
    }
    if ((bVar27 & 0x30) == 0) {
      pSVar33 = (__this->fields).configFrameQueue;
      local_88 = &receivedBytes->fields;
      if (pSVar33 != (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0) {
        do {
          bVar19 = System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___get_IsEmpty
                             (pSVar33,(MethodInfo_4902070 *)
                                      MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_get_IsEmpty
                             );
          if (bVar19) {
label_0580c1b7:
            pPVar18 = local_88;
            pSVar33 = (__this->fields).configFrameQueue;
            if (pSVar33 != (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0) {
              System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___Enqueue
                        (pSVar33,(Photon_Voice_FrameBuffer_o)*local_88,
                         (MethodInfo_4903260 *)
                         MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_Enqueue);
              if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              }
              pPVar18->refCnt = pPVar18->refCnt + 1;
              return;
            }
            break;
          }
          pSVar33 = (__this->fields).configFrameQueue;
          if (pSVar33 == (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0) break;
          iVar21 = System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___get_Count
                             (pSVar33,(MethodInfo_49024E0 *)
                                      MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_get_Count
                             );
          if (iVar21 < 0xb) goto label_0580c1b7;
          pSVar33 = (__this->fields).configFrameQueue;
          if (pSVar33 == (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0) break;
          pMVar32 = (MethodInfo *)&local_68;
          bVar19 = System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___TryDequeue
                             (pSVar33,(Photon_Voice_FrameBuffer_o *)&local_68,
                              (MethodInfo_4903570 *)
                              MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_TryDequeue)
          ;
          if (bVar19) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            if (Il2CppMethodInitialized_07544e48 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
              Il2CppMethodInitialized_07544e48 = '\x01';
            }
            iVar22 = uStack_50._4_4_ + -1;
            uStack_50 = (char *)CONCAT44(iVar22,(undefined4)uStack_50);
            if (iVar22 < 1) {
              if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              }
              Photon_Voice_FrameBuffer__Dispose((Photon_Voice_FrameBuffer_o *)&local_68,pMVar32);
            }
          }
          pSVar33 = (__this->fields).configFrameQueue;
        } while (pSVar33 != (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0);
      }
      goto label_0580cb99;
    }
    pPVar8 = (__this->fields).voiceClient;
    if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580cb99;
    pIVar35 = (Il2CppObject *)(pPVar8->fields).logger;
    pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,10);
    if (pSVar23 == (System_String_array *)0x0) goto label_0580cb99;
    if ((int)pSVar23->max_length == 0) goto label_0580ca76;
    pSVar23->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
    if ((pSVar23->max_length & 0xfffffffe) == 0) goto label_0580ca76;
    pSVar23->m_Items[1] = " ev#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
    pSVar24 = System_Byte__ToString(&local_91,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 3) goto label_0580ca76;
    pSVar23->m_Items[2] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
    if ((pSVar23->max_length & 0xfffffffc) == 0) goto label_0580ca76;
    pSVar23->m_Items[3] = " fr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    local_92 = (receivedBytes->fields)._FrameNum_k__BackingField;
    pSVar24 = System_Byte__ToString(&local_92,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 5) goto label_0580ca76;
    pSVar23->m_Items[4] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
    if ((uint)pSVar23->max_length < 6) goto label_0580ca76;
    pSVar23->m_Items[5] = " wr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
    pSVar24 = System_Byte__ToString(&(__this->fields).frameWritePos,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 7) goto label_0580ca76;
    pSVar23->m_Items[6] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
    if ((pSVar23->max_length & 0xfffffff8) == 0) goto label_0580ca76;
    pSVar23->m_Items[7] = ", flags: ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 7);
    local_70 = (receivedBytes->fields)._Flags_k__BackingField;
    local_80.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
    local_80.monitor = (void *)0xffffffffffffffff;
    pSVar24 = System_Enum__ToString(&local_80,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 9) goto label_0580ca76;
    pSVar23->m_Items[8] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 8);
    if ((uint)pSVar23->max_length < 10) goto label_0580ca76;
    pSVar23->m_Items[9] = ": config frame can't be fragmented";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 9);
    pSVar24 = System_String__Concat_5302910(pSVar23,(MethodInfo *)0x0);
    pMVar32 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar25 = *(Il2CppClass **)((long)(pMVar32->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) == 0) goto label_0580c26d;
label_0580c075:
      if ((pIVar25->_2).cctor_finished_or_no_cctor != 0) goto label_0580c082;
label_0580c282:
      il2cpp_codegen_runtime_class_init(pIVar25);
      pIVar25 = (pMVar32->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    else {
      pIVar25 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) != 0) goto label_0580c075;
label_0580c26d:
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
      if ((pIVar25->_2).cctor_finished_or_no_cctor == 0) goto label_0580c282;
label_0580c082:
      pIVar25 = (pMVar32->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    if ((bVar27 & 1) == 0) {
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
    }
    if (pIVar35 != (Il2CppObject *)0x0) {
      uVar9 = *(undefined8 *)pIVar25->static_fields;
      pIVar25 = pIVar35->klass;
      uVar30 = (ulong)(pIVar25->_2).interface_offsets_count;
      if (uVar30 != 0) {
        pIVar31 = (pIVar25->_1).interfaceOffsets;
        lVar34 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar31->interfaceType + lVar34) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar26 = (VirtualInvokeData *)
                      &pIVar25->vtable[*(int *)((long)&pIVar31->offset + lVar34)].methodPtr;
            goto label_0580c30d;
          }
          lVar34 = lVar34 + 0x10;
        } while (uVar30 * 0x10 != lVar34);
      }
      pVVar26 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar35,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0580c30d:
      (*pVVar26->methodPtr)(pIVar35,pSVar24,uVar9,pVVar26->method);
      return;
    }
    goto label_0580cb99;
  }
  if ((__this->fields).started == false) {
    if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      if (Il2CppMethodInitialized_07544e4a == '\0') goto label_0580c5fd;
label_0580b91f:
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580b92f;
label_0580c620:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
    }
    else {
      if (Il2CppMethodInitialized_07544e4a != '\0') goto label_0580b91f;
label_0580c5fd:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
      Il2CppMethodInitialized_07544e4a = '\x01';
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_0580c620;
label_0580b92f:
      bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
    }
    if ((bVar27 & 0x40) != 0) goto label_0580b93a;
    (__this->fields).started = true;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    uVar20 = (receivedBytes->fields)._FrameNum_k__BackingField;
    (__this->fields).frameReadPos = uVar20 - 1;
    (__this->fields).frameWritePos = uVar20;
    (__this->fields).eventReadPos = evNumber;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_0580c676;
label_0580b94a:
    if (Il2CppMethodInitialized_07544e4a != '\0') goto label_0580b957;
label_0580c688:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4a = '\x01';
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_0580c6ab;
label_0580b967:
    bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
  }
  else {
label_0580b93a:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580b94a;
label_0580c676:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    if (Il2CppMethodInitialized_07544e4a == '\0') goto label_0580c688;
label_0580b957:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580b967;
label_0580c6ab:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    bVar27 = (receivedBytes->fields)._Flags_k__BackingField;
  }
  local_88 = &receivedBytes->fields;
  if ((bVar27 & 0x40) != 0) {
    do {
      pSVar6 = (__this->fields).fecQueueLock;
      if (pSVar6 == (System_Int32_array *)0x0) goto label_0580cb99;
      uVar28 = (uint)evNumber;
      if ((uint)pSVar6->max_length <= uVar28) goto label_0580ca76;
      pMVar32 = (MethodInfo *)0x1;
      iVar21 = System_Threading_Interlocked__Exchange(pSVar6->m_Items + evNumber,1,(MethodInfo *)0x0);
    } while (iVar21 == 1);
    pPVar7 = (__this->fields).fecQueue;
    if (pPVar7 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580cb99;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    if ((uint)pPVar7->max_length <= uVar28) goto label_0580ca76;
    if (Il2CppMethodInitialized_07544e48 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
      Il2CppMethodInitialized_07544e48 = '\x01';
    }
    pPVar18 = local_88;
    iVar22 = pPVar7->m_Items[evNumber].fields.refCnt + -1;
    pPVar7->m_Items[evNumber].fields.refCnt = iVar22;
    if (iVar22 < 1) {
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      Photon_Voice_FrameBuffer__Dispose
                ((Photon_Voice_FrameBuffer_o *)&pPVar7->m_Items[evNumber].fields,pMVar32);
    }
    pPVar7 = (__this->fields).fecQueue;
    if (pPVar7 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580cb99;
    if ((uint)pPVar7->max_length <= uVar28) goto label_0580ca76;
    pSVar10 = pPVar18->array;
    iVar21 = pPVar18->offset;
    iVar17 = pPVar18->count;
    pSVar11 = pPVar18->disposer;
    uVar9 = *(undefined8 *)&pPVar18->disposed;
    iVar12 = (pPVar18->gcHandle).fields.handle;
    iVar13 = pPVar18->ptr;
    uVar20 = pPVar18->_Flags_k__BackingField;
    uVar15 = pPVar18->_FrameNum_k__BackingField;
    uVar16 = *(undefined5 *)&pPVar18->field_0x33;
    pPVar14 = pPVar7->m_Items + evNumber;
    (pPVar14->fields).pinned = pPVar18->pinned;
    (pPVar14->fields)._Flags_k__BackingField = uVar20;
    (pPVar14->fields)._FrameNum_k__BackingField = uVar15;
    *(undefined5 *)&(pPVar14->fields).field_0x33 = uVar16;
    pSVar2 = &pPVar7->m_Items[evNumber].fields.gcHandle;
    (pSVar2->fields).handle = iVar12;
    pSVar2[1] = (System_Runtime_InteropServices_GCHandle_o)iVar13;
    ppSVar3 = &pPVar7->m_Items[evNumber].fields.disposer;
    *ppSVar3 = pSVar11;
    ppSVar3[1] = (System_IDisposable_o *)uVar9;
    pPVar4 = &pPVar7->m_Items[evNumber].fields;
    pPVar4->array = pSVar10;
    pPVar4->offset = iVar21;
    pPVar4->count = iVar17;
    Il2CppCodeGenWriteBarrier(&pPVar7->m_Items[evNumber].fields.array);
    pSVar6 = (__this->fields).fecQueueLock;
    if (pSVar6 == (System_Int32_array *)0x0) goto label_0580cb99;
    if ((uint)pSVar6->max_length <= uVar28) goto label_0580ca76;
    System_Threading_Interlocked__Exchange(pSVar6->m_Items + evNumber,0,(MethodInfo *)0x0);
    pPVar18->refCnt = pPVar18->refCnt + 1;
    pSVar10 = pPVar18->array;
    if (pSVar10 == (System_Byte_array *)0x0) goto label_0580cb99;
    uVar28 = (pPVar18->offset + pPVar18->count) - 1;
    if ((uint)pSVar10->max_length <= uVar28) goto label_0580ca76;
    uVar20 = pSVar10->m_Items[(int)uVar28];
    if (uVar20 != evNumber) {
      do {
        pSVar10 = (__this->fields).fecXoredEvents;
        if (pSVar10 == (System_Byte_array *)0x0) goto label_0580cb99;
        if ((uint)pSVar10->max_length <= (uint)uVar20) goto label_0580ca76;
        pSVar10->m_Items[uVar20] = evNumber;
        uVar20 = uVar20 + 1;
        evNumber = local_91;
      } while (uVar20 != local_91);
    }
    (__this->fields).fecEventTimeout = 0;
    goto label_0580ca4e;
  }
  do {
    pSVar6 = (__this->fields).eventQueueLock;
    if (pSVar6 == (System_Int32_array *)0x0) goto label_0580cb99;
    uVar28 = (uint)evNumber;
    if ((uint)pSVar6->max_length <= uVar28) goto label_0580ca76;
    pMVar32 = (MethodInfo *)0x1;
    iVar21 = System_Threading_Interlocked__Exchange(pSVar6->m_Items + evNumber,1,(MethodInfo *)0x0);
  } while (iVar21 == 1);
  pPVar7 = (__this->fields).eventQueue;
  if (pPVar7 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580cb99;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  if ((uint)pPVar7->max_length <= uVar28) goto label_0580ca76;
  if (Il2CppMethodInitialized_07544e48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e48 = '\x01';
  }
  pPVar18 = local_88;
  iVar22 = pPVar7->m_Items[evNumber].fields.refCnt + -1;
  pPVar7->m_Items[evNumber].fields.refCnt = iVar22;
  if (iVar22 < 1) {
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    Photon_Voice_FrameBuffer__Dispose((Photon_Voice_FrameBuffer_o *)&pPVar7->m_Items[evNumber].fields,pMVar32)
    ;
  }
  pPVar7 = (__this->fields).eventQueue;
  if (pPVar7 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580cb99;
  if ((uint)pPVar7->max_length <= uVar28) goto label_0580ca76;
  pSVar10 = pPVar18->array;
  iVar21 = pPVar18->offset;
  iVar17 = pPVar18->count;
  pSVar11 = pPVar18->disposer;
  uVar9 = *(undefined8 *)&pPVar18->disposed;
  iVar12 = (pPVar18->gcHandle).fields.handle;
  iVar13 = pPVar18->ptr;
  uVar20 = pPVar18->_Flags_k__BackingField;
  uVar15 = pPVar18->_FrameNum_k__BackingField;
  uVar16 = *(undefined5 *)&pPVar18->field_0x33;
  pPVar14 = pPVar7->m_Items + evNumber;
  (pPVar14->fields).pinned = pPVar18->pinned;
  (pPVar14->fields)._Flags_k__BackingField = uVar20;
  (pPVar14->fields)._FrameNum_k__BackingField = uVar15;
  *(undefined5 *)&(pPVar14->fields).field_0x33 = uVar16;
  pSVar2 = &pPVar7->m_Items[evNumber].fields.gcHandle;
  (pSVar2->fields).handle = iVar12;
  pSVar2[1] = (System_Runtime_InteropServices_GCHandle_o)iVar13;
  ppSVar3 = &pPVar7->m_Items[evNumber].fields.disposer;
  *ppSVar3 = pSVar11;
  ppSVar3[1] = (System_IDisposable_o *)uVar9;
  pPVar4 = &pPVar7->m_Items[evNumber].fields;
  pPVar4->array = pSVar10;
  pPVar4->offset = iVar21;
  pPVar4->count = iVar17;
  Il2CppCodeGenWriteBarrier(&pPVar7->m_Items[evNumber].fields.array);
  pSVar6 = (__this->fields).eventQueueLock;
  if (pSVar6 == (System_Int32_array *)0x0) goto label_0580cb99;
  if ((uint)pSVar6->max_length <= uVar28) goto label_0580ca76;
  pMVar32 = (MethodInfo *)0x0;
  System_Threading_Interlocked__Exchange(pSVar6->m_Items + evNumber,0,(MethodInfo *)0x0);
  pPVar18->refCnt = pPVar18->refCnt + 1;
  if ((pPVar18->_Flags_k__BackingField & 8) == 0) {
    bVar27 = (__this->fields).fecEventTimeout;
    if (0x7e < bVar27) goto label_0580bae2;
label_0580c22d:
    (__this->fields).fecEventTimeout = bVar27 + 1;
    uVar5 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  else {
    (__this->fields).flushingFrameNum = uVar28;
    bVar27 = (__this->fields).fecEventTimeout;
    if (bVar27 < 0x7f) goto label_0580c22d;
label_0580bae2:
    uVar5 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  if (uVar5 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  uVar20 = pPVar18->_FrameNum_k__BackingField;
  __this_00 = &(__this->fields).frameWritePos;
  bVar27 = ~(__this->fields).frameWritePos + uVar20;
  pMVar29 = (MethodInfo *)(ulong)bVar27;
  uVar28 = (uint)bVar27;
  local_8c = uVar28;
  if ((char)bVar27 < '\0') {
    pPVar8 = (__this->fields).voiceClient;
    if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580cb99;
    local_90 = (pPVar8->fields)._FramesLate_k__BackingField;
    (pPVar8->fields)._FramesLate_k__BackingField = local_90 + 1;
    pIVar35 = (Il2CppObject *)(pPVar8->fields).logger;
    pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xd);
    if (pSVar23 == (System_String_array *)0x0) goto label_0580cb99;
    if ((int)pSVar23->max_length == 0) {
label_0580ca76:
      ThrowIndexOutOfRangeException();
    }
    pSVar23->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
    if ((pSVar23->max_length & 0xfffffffe) == 0) goto label_0580ca76;
    pSVar23->m_Items[1] = " ev#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
    pSVar24 = System_Byte__ToString(&local_91,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 3) goto label_0580ca76;
    pSVar23->m_Items[2] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
    if ((pSVar23->max_length & 0xfffffffc) == 0) goto label_0580ca76;
    pSVar23->m_Items[3] = " fr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    local_92 = pPVar18->_FrameNum_k__BackingField;
    pSVar24 = System_Byte__ToString(&local_92,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 5) goto label_0580ca76;
    pSVar23->m_Items[4] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
    if ((uint)pSVar23->max_length < 6) goto label_0580ca76;
    pSVar23->m_Items[5] = " wr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
    pSVar24 = System_Byte__ToString(__this_00,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 7) goto label_0580ca76;
    pSVar23->m_Items[6] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
    if ((pSVar23->max_length & 0xfffffff8) == 0) goto label_0580ca76;
    pSVar23->m_Items[7] = " late: ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 7);
    local_90 = 0xff - local_8c;
    pSVar24 = System_Int32__ToString(&local_90,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 9) goto label_0580ca76;
    pSVar23->m_Items[8] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 8);
    if ((uint)pSVar23->max_length < 10) goto label_0580ca76;
    pSVar23->m_Items[9] = " r/b ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 9);
    local_90 = pPVar18->count;
    pSVar24 = System_Int32__ToString(&local_90,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 0xb) goto label_0580ca76;
    pSVar23->m_Items[10] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 10);
    if ((uint)pSVar23->max_length < 0xc) goto label_0580ca76;
    pSVar23->m_Items[0xb] = ", flags: ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 0xb);
    local_70 = pPVar18->_Flags_k__BackingField;
    local_80.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
    local_80.monitor = (void *)0xffffffffffffffff;
    pSVar24 = System_Enum__ToString(&local_80,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 0xd) goto label_0580ca76;
    pSVar23->m_Items[0xc] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 0xc);
    pMVar32 = (MethodInfo *)System_String__Concat_5302910(pSVar23,(MethodInfo *)0x0);
    pMVar29 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar25 = *(Il2CppClass **)((long)(pMVar29->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) == 0) goto label_0580c945;
label_0580c5bb:
      if ((pIVar25->_2).cctor_finished_or_no_cctor != 0) goto label_0580c5c8;
label_0580c95a:
      il2cpp_codegen_runtime_class_init(pIVar25);
      pIVar25 = (pMVar29->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    else {
      pIVar25 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) != 0) goto label_0580c5bb;
label_0580c945:
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
      if ((pIVar25->_2).cctor_finished_or_no_cctor == 0) goto label_0580c95a;
label_0580c5c8:
      pIVar25 = (pMVar29->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    if ((bVar27 & 1) == 0) {
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
    }
    if (pIVar35 == (Il2CppObject *)0x0) goto label_0580cb99;
    args = *(System_Object_array **)pIVar25->static_fields;
    pIVar25 = pIVar35->klass;
    uVar30 = (ulong)(pIVar25->_2).interface_offsets_count;
    if (uVar30 != 0) {
      pIVar31 = (pIVar25->_1).interfaceOffsets;
      lVar34 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar31->interfaceType + lVar34) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0580c9de;
        lVar34 = lVar34 + 0x10;
      } while (uVar30 * 0x10 != lVar34);
    }
label_0580c9cf:
    pVVar26 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar35,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3)
    ;
    goto label_0580c9f5;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    uVar20 = pPVar18->_FrameNum_k__BackingField;
  }
  (__this->fields).frameWritePos = uVar20;
  __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).frameQueueReady;
  if (__this_01 != (System_Threading_EventWaitHandle_o *)0x0) {
    pMVar32 = (MethodInfo *)0x0;
    System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
  }
  if (uVar28 != 0) {
    pPVar8 = (__this->fields).voiceClient;
    if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580cb99;
    piVar1 = &(pPVar8->fields)._FramesMiss_k__BackingField;
    *piVar1 = *piVar1 + (uint)bVar27;
    pIVar35 = (Il2CppObject *)(pPVar8->fields).logger;
    pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xd);
    if (pSVar23 == (System_String_array *)0x0) goto label_0580cb99;
    if ((int)pSVar23->max_length == 0) goto label_0580ca76;
    pSVar23->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
    if ((pSVar23->max_length & 0xfffffffe) == 0) goto label_0580ca76;
    pSVar23->m_Items[1] = " ev#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
    pSVar24 = System_Byte__ToString(&local_91,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 3) goto label_0580ca76;
    pSVar23->m_Items[2] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
    if ((pSVar23->max_length & 0xfffffffc) == 0) goto label_0580ca76;
    pSVar23->m_Items[3] = " fr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    local_92 = pPVar18->_FrameNum_k__BackingField;
    pSVar24 = System_Byte__ToString(&local_92,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 5) goto label_0580ca76;
    pSVar23->m_Items[4] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
    if ((uint)pSVar23->max_length < 6) goto label_0580ca76;
    pSVar23->m_Items[5] = " wr#";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
    pSVar24 = System_Byte__ToString(__this_00,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 7) goto label_0580ca76;
    pSVar23->m_Items[6] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
    if ((pSVar23->max_length & 0xfffffff8) == 0) goto label_0580ca76;
    pSVar23->m_Items[7] = " miss: ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 7);
    pSVar24 = System_Int32__ToString((int32_t *)&local_8c,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 9) goto label_0580ca76;
    pSVar23->m_Items[8] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 8);
    if ((uint)pSVar23->max_length < 10) goto label_0580ca76;
    pSVar23->m_Items[9] = " r/b ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 9);
    local_90 = pPVar18->count;
    pSVar24 = System_Int32__ToString(&local_90,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 0xb) goto label_0580ca76;
    pSVar23->m_Items[10] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 10);
    if ((uint)pSVar23->max_length < 0xc) goto label_0580ca76;
    pSVar23->m_Items[0xb] = ", flags: ";
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 0xb);
    local_70 = pPVar18->_Flags_k__BackingField;
    local_80.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
    local_80.monitor = (void *)0xffffffffffffffff;
    pSVar24 = System_Enum__ToString(&local_80,(MethodInfo *)0x0);
    if ((uint)pSVar23->max_length < 0xd) goto label_0580ca76;
    pSVar23->m_Items[0xc] = pSVar24;
    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 0xc);
    pMVar32 = (MethodInfo *)System_String__Concat_5302910(pSVar23,(MethodInfo *)0x0);
    pMVar29 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar25 = *(Il2CppClass **)((long)(pMVar29->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) == 0) goto label_0580c897;
label_0580bdd6:
      if ((pIVar25->_2).cctor_finished_or_no_cctor != 0) goto label_0580bde3;
label_0580c8ac:
      il2cpp_codegen_runtime_class_init(pIVar25);
      pIVar25 = (pMVar29->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    else {
      pIVar25 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar25->_2).bitflags1 & 1) != 0) goto label_0580bdd6;
label_0580c897:
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
      if ((pIVar25->_2).cctor_finished_or_no_cctor == 0) goto label_0580c8ac;
label_0580bde3:
      pIVar25 = (pMVar29->field7_0x38).rgctx_data[2].klass;
      bVar27 = (pIVar25->_2).bitflags1;
    }
    if ((bVar27 & 1) == 0) {
      pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
    }
    if (pIVar35 == (Il2CppObject *)0x0) goto label_0580cb99;
    args = *(System_Object_array **)pIVar25->static_fields;
    pIVar25 = pIVar35->klass;
    uVar30 = (ulong)(pIVar25->_2).interface_offsets_count;
    if (uVar30 != 0) {
      pIVar31 = (pIVar25->_1).interfaceOffsets;
      lVar34 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar31->interfaceType + lVar34) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0580c9de;
        lVar34 = lVar34 + 0x10;
      } while (uVar30 * 0x10 != lVar34);
    }
    goto label_0580c9cf;
  }
label_0580ca04:
  if ((__this->fields).threadingEnabled == false) {
    Photon_Voice_RemoteVoice__decodeQueue(__this,pMVar32);
  }
  __this_02 = (__this->fields).receiveSpacingProfile;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  if (__this_02 != (Photon_Voice_SpacingProfile_o *)0x0) {
    Photon_Voice_SpacingProfile__Update
              (__this_02,false,(bool)((pPVar18->_Flags_k__BackingField & 8) >> 3),pMVar29);
label_0580ca4e:
    il2cpp_runtime_helper_03146c90();
    System_Threading_Interlocked__Decrement(&(__this->fields).receiving,(MethodInfo *)0x0);
    return;
  }
label_0580cb99:
  ThrowNullReferenceException();
label_0580c9de:
  pVVar26 = (VirtualInvokeData *)&pIVar25->vtable[*(int *)((long)&pIVar31->offset + lVar34) + 3].methodPtr;
label_0580c9f5:
  pMVar29 = pVVar26->method;
  (*pVVar26->methodPtr)(pIVar35,(System_String_o *)pMVar32,args,pMVar29);
  goto label_0580ca04;
}


// Photon.Voice.RemoteVoice$$decodeQueue
// il2cpp: void Photon_Voice_RemoteVoice__decodeQueue (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580cbe0
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580ced6: cmp byte ptr [rip + 0x1d37f6b], 0
// asm:   0x580cedd: jne 0x580cd50
// asm:   0x580cee3: jmp 0x580cf02
// asm:   0x580cf4a: jmp 0x580ce2a
// asm:   0x580cfda: nop word ptr [rax + rax]
// asm:   0x580d12c: nop dword ptr [rax]
// asm:   0x580d277: jmp 0x580cce0
// asm:   0x580d3c9: nop dword ptr [rax]
// asm:   0x580d423: jmp 0x580d2c7
// asm:   0x580d459: jmp 0x580d388

void Photon_Voice_RemoteVoice__decodeQueue(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  System_IDisposable_o **ppSVar1;
  char cVar2;
  byte bVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Int32_array *pSVar7;
  Photon_Voice_FrameBuffer_array *pPVar8;
  Photon_Voice_RemoteVoice_StaticFields *pPVar9;
  System_Byte_array *pSVar10;
  System_IDisposable_o *pSVar11;
  undefined8 uVar12;
  intptr_t iVar13;
  intptr_t iVar14;
  Photon_Voice_FrameBuffer_o *pPVar15;
  Photon_Voice_FrameBuffer_Fields *pPVar16;
  uint8_t uVar17;
  undefined5 uVar18;
  int32_t iVar19;
  bool bVar20;
  uint8_t uVar21;
  int iVar22;
  int32_t iVar23;
  VirtualInvokeData *pVVar24;
  uint uVar25;
  ulong uVar26;
  MethodInfo *method_00;
  System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *__this_00;
  long lVar27;
  uint uVar28;
  uint8_t begEvNum;
  int local_70;
  byte local_6c;
  Photon_Voice_FrameBuffer_o local_68;
  
  if (Il2CppMethodInitialized_07544e7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_TryDequeue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDecoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice);
    Il2CppMethodInitialized_07544e7b = '\x01';
  }
  local_68.fields.gcHandle.fields.handle = (System_Runtime_InteropServices_GCHandle_Fields)0;
  local_68.fields.ptr = 0;
  local_68.fields.disposer = (System_IDisposable_o *)0x0;
  local_68.fields.disposed = false;
  local_68.fields._25_3_ = 0;
  local_68.fields.refCnt = 0;
  local_68.fields.array = (System_Byte_array *)0x0;
  local_68.fields.offset = 0;
  local_68.fields.count = 0;
  local_68.fields.pinned = false;
  local_68.fields._Flags_k__BackingField = 0;
  local_68.fields._FrameNum_k__BackingField = 0;
  local_68.fields._51_5_ = 0;
  local_6c = 0;
  if ((__this->fields).flushingFrameNum < 0) {
    uVar28 = (__this->fields)._DelayFrames_k__BackingField;
    if ((int)uVar28 < 1) {
      local_6c = (__this->fields).fragmentDetected;
      cVar2 = (__this->fields).disposed;
      il2cpp_runtime_helper_03146c90();
      goto joined_r0x0580ccb0;
    }
    uVar25 = 0x7f;
    if (uVar28 < 0x7f) {
      uVar25 = uVar28;
    }
    local_6c = (byte)uVar25;
  }
  cVar2 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
joined_r0x0580ccb0:
  if (cVar2 == '\0') {
    local_70 = 0;
    do {
      if (9 < local_70) {
        return;
      }
      if ((byte)((__this->fields).frameWritePos - (__this->fields).frameReadPos) <= local_6c) {
        return;
      }
      __this_00 = (__this->fields).configFrameQueue;
      if (__this_00 == (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0) {
label_0580d4b5:
        ThrowNullReferenceException();
      }
      local_70 = local_70 + 1;
      while (bVar20 = System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___TryDequeue
                                (__this_00,&local_68,
                                 (MethodInfo_4903570 *)
                                 MethodInfo_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer_TryDequeue
                                ), bVar20) {
        pIVar4 = (Il2CppObject *)(__this->fields).options.fields._Decoder_k__BackingField;
        if (pIVar4 == (Il2CppObject *)0x0) goto label_0580d4b5;
        pIVar5 = pIVar4->klass;
        uVar26 = (ulong)(pIVar5->_2).interface_offsets_count;
        if (uVar26 != 0) {
          pIVar6 = (pIVar5->_1).interfaceOffsets;
          lVar27 = 0;
          do {
            if (*(Photon_Voice_IDecoder_c **)((long)&pIVar6->interfaceType + lVar27) ==
                TypeInfo_Photon_Voice_IDecoder) {
              pVVar24 = pIVar5->vtable + (*(int *)((long)&pIVar6->offset + lVar27) + 2);
              goto label_0580ceb7;
            }
            lVar27 = lVar27 + 0x10;
          } while (uVar26 * 0x10 != lVar27);
        }
        pVVar24 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,2);
label_0580ceb7:
        (*pVVar24->methodPtr)(pIVar4,&local_68,pVVar24->method);
        if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        }
        if (Il2CppMethodInitialized_07544e48 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
          Il2CppMethodInitialized_07544e48 = '\x01';
        }
        iVar22 = local_68.fields.refCnt + -1;
        local_68.fields.refCnt = iVar22;
        if (iVar22 < 1) {
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            if (g_data_07544e49 != '\0') goto label_0580ce14;
label_0580cf2c:
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
            g_data_07544e49 = '\x01';
          }
          else {
            if (g_data_07544e49 == '\0') goto label_0580cf2c;
label_0580ce14:
          }
          if (local_68.fields.pinned != false) {
            System_Runtime_InteropServices_GCHandle__Free(&local_68.fields.gcHandle,(MethodInfo *)0x0);
            local_68.fields._48_8_ = local_68.fields._48_8_ & 0xffffffffffffff00;
          }
          pSVar11 = local_68.fields.disposer;
          if (((Il2CppObject *)local_68.fields.disposer != (Il2CppObject *)0x0) &&
             (local_68.fields.disposed == false)) {
            pIVar5 = (Il2CppClass *)(local_68.fields.disposer)->klass;
            uVar26 = (ulong)(pIVar5->_2).interface_offsets_count;
            if (uVar26 != 0) {
              pIVar6 = (pIVar5->_1).interfaceOffsets;
              lVar27 = 0;
              do {
                if (*(System_IDisposable_c **)((long)&pIVar6->interfaceType + lVar27) ==
                    TypeInfo_System_IDisposable) {
                  pVVar24 = pIVar5->vtable + *(int *)((long)&pIVar6->offset + lVar27);
                  goto label_0580cf61;
                }
                lVar27 = lVar27 + 0x10;
              } while (uVar26 * 0x10 != lVar27);
            }
            pVVar24 = GetInterfaceInvokeDataFromVTableSlowPath
                                ((Il2CppObject *)local_68.fields.disposer,
                                 (Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580cf61:
            (*pVVar24->methodPtr)((Il2CppObject *)pSVar11,pVVar24->method);
            local_68.fields.disposed = true;
          }
        }
        __this_00 = (__this->fields).configFrameQueue;
        if (__this_00 == (System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__o *)0x0)
        goto label_0580d4b5;
      }
      bVar3 = (__this->fields).frameReadPos;
      if ((__this->fields).flushingFrameNum == (uint)bVar3) {
        (__this->fields).flushingFrameNum = -1;
      }
      begEvNum = (__this->fields).eventReadPos;
      uVar21 = Photon_Voice_RemoteVoice__processFrame(__this,begEvNum,method_00);
      (__this->fields).eventReadPos = begEvNum + uVar21;
      if (bVar3 != (__this->fields).frameReadPos) {
        local_70 = 0;
      }
      if (uVar21 != 0) {
        do {
          bVar3 = begEvNum - 0x40;
          do {
            pSVar7 = (__this->fields).eventQueueLock;
            if (pSVar7 == (System_Int32_array *)0x0) goto label_0580d4b5;
            if ((uint)pSVar7->max_length <= (uint)bVar3) goto label_0580d4ba;
            iVar23 = System_Threading_Interlocked__Exchange(pSVar7->m_Items + bVar3,1,(MethodInfo *)0x0);
          } while (iVar23 == 1);
          pPVar8 = (__this->fields).eventQueue;
          if (pPVar8 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580d4b5;
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
          }
          if ((uint)pPVar8->max_length <= (uint)bVar3) goto label_0580d4ba;
          if (Il2CppMethodInitialized_07544e48 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
            Il2CppMethodInitialized_07544e48 = '\x01';
          }
          iVar22 = pPVar8->m_Items[bVar3].fields.refCnt + -1;
          pPVar8->m_Items[bVar3].fields.refCnt = iVar22;
          if (iVar22 < 1) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              if (g_data_07544e49 != '\0') goto label_0580d2a4;
label_0580d404:
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
              g_data_07544e49 = '\x01';
              cVar2 = pPVar8->m_Items[bVar3].fields.pinned;
            }
            else {
              if (g_data_07544e49 == '\0') goto label_0580d404;
label_0580d2a4:
              cVar2 = pPVar8->m_Items[bVar3].fields.pinned;
            }
            if (cVar2 != '\0') {
              System_Runtime_InteropServices_GCHandle__Free
                        (&pPVar8->m_Items[bVar3].fields.gcHandle,(MethodInfo *)0x0);
              pPVar8->m_Items[bVar3].fields.pinned = false;
            }
            pIVar4 = (Il2CppObject *)pPVar8->m_Items[bVar3].fields.disposer;
            if ((pIVar4 != (Il2CppObject *)0x0) && (pPVar8->m_Items[bVar3].fields.disposed == false)) {
              pIVar5 = pIVar4->klass;
              uVar26 = (ulong)(pIVar5->_2).interface_offsets_count;
              if (uVar26 != 0) {
                pIVar6 = (pIVar5->_1).interfaceOffsets;
                lVar27 = 0;
                do {
                  if (*(System_IDisposable_c **)((long)&pIVar6->interfaceType + lVar27) ==
                      TypeInfo_System_IDisposable) {
                    pVVar24 = pIVar5->vtable + *(int *)((long)&pIVar6->offset + lVar27);
                    goto label_0580d470;
                  }
                  lVar27 = lVar27 + 0x10;
                } while (uVar26 * 0x10 != lVar27);
              }
              pVVar24 = GetInterfaceInvokeDataFromVTableSlowPath
                                  (pIVar4,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580d470:
              (*pVVar24->methodPtr)(pIVar4,pVVar24->method);
              pPVar8->m_Items[bVar3].fields.disposed = true;
            }
          }
          pPVar8 = (__this->fields).eventQueue;
          if ((TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
          }
          if (pPVar8 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580d4b5;
          uVar28 = (uint)bVar3;
          if ((uint)pPVar8->max_length <= uVar28) goto label_0580d4ba;
          pPVar9 = TypeInfo_Photon_Voice_RemoteVoice->static_fields;
          pSVar10 = (pPVar9->nullFrame).fields.array;
          iVar23 = (pPVar9->nullFrame).fields.offset;
          iVar19 = (pPVar9->nullFrame).fields.count;
          pSVar11 = (pPVar9->nullFrame).fields.disposer;
          uVar12 = *(undefined8 *)&(pPVar9->nullFrame).fields.disposed;
          iVar13 = (pPVar9->nullFrame).fields.gcHandle.fields.handle;
          iVar14 = (pPVar9->nullFrame).fields.ptr;
          uVar21 = (pPVar9->nullFrame).fields._Flags_k__BackingField;
          uVar17 = (pPVar9->nullFrame).fields._FrameNum_k__BackingField;
          uVar18 = *(undefined5 *)&(pPVar9->nullFrame).fields.field_0x33;
          pPVar15 = pPVar8->m_Items + bVar3;
          (pPVar15->fields).pinned = (pPVar9->nullFrame).fields.pinned;
          (pPVar15->fields)._Flags_k__BackingField = uVar21;
          (pPVar15->fields)._FrameNum_k__BackingField = uVar17;
          *(undefined5 *)&(pPVar15->fields).field_0x33 = uVar18;
          pPVar16 = &pPVar8->m_Items[bVar3].fields;
          (pPVar16->gcHandle).fields.handle = iVar13;
          pPVar16->ptr = iVar14;
          ppSVar1 = &pPVar8->m_Items[bVar3].fields.disposer;
          *ppSVar1 = pSVar11;
          ppSVar1[1] = (System_IDisposable_o *)uVar12;
          pPVar15 = pPVar8->m_Items + bVar3;
          (pPVar15->fields).array = pSVar10;
          (pPVar15->fields).offset = iVar23;
          (pPVar15->fields).count = iVar19;
          Il2CppCodeGenWriteBarrier((void **)(pPVar8->m_Items + bVar3));
          pSVar7 = (__this->fields).eventQueueLock;
          if (pSVar7 == (System_Int32_array *)0x0) goto label_0580d4b5;
          if ((uint)pSVar7->max_length <= uVar28) goto label_0580d4ba;
          System_Threading_Interlocked__Exchange(pSVar7->m_Items + bVar3,0,(MethodInfo *)0x0);
          do {
            pSVar7 = (__this->fields).fecQueueLock;
            if (pSVar7 == (System_Int32_array *)0x0) goto label_0580d4b5;
            if ((uint)pSVar7->max_length <= uVar28) goto label_0580d4ba;
            iVar23 = System_Threading_Interlocked__Exchange(pSVar7->m_Items + bVar3,1,(MethodInfo *)0x0);
          } while (iVar23 == 1);
          pPVar8 = (__this->fields).fecQueue;
          if (pPVar8 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580d4b5;
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
          }
          if ((uint)pPVar8->max_length <= uVar28) goto label_0580d4ba;
          if (Il2CppMethodInitialized_07544e48 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
            Il2CppMethodInitialized_07544e48 = '\x01';
          }
          iVar22 = pPVar8->m_Items[bVar3].fields.refCnt + -1;
          pPVar8->m_Items[bVar3].fields.refCnt = iVar22;
          if (iVar22 < 1) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              if (g_data_07544e49 != '\0') goto label_0580d364;
label_0580d43a:
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
              g_data_07544e49 = '\x01';
              cVar2 = pPVar8->m_Items[bVar3].fields.pinned;
            }
            else {
              if (g_data_07544e49 == '\0') goto label_0580d43a;
label_0580d364:
              cVar2 = pPVar8->m_Items[bVar3].fields.pinned;
            }
            if (cVar2 != '\0') {
              System_Runtime_InteropServices_GCHandle__Free
                        (&pPVar8->m_Items[bVar3].fields.gcHandle,(MethodInfo *)0x0);
              pPVar8->m_Items[bVar3].fields.pinned = false;
            }
            pIVar4 = (Il2CppObject *)pPVar8->m_Items[bVar3].fields.disposer;
            if ((pIVar4 != (Il2CppObject *)0x0) && (pPVar8->m_Items[bVar3].fields.disposed == false)) {
              pIVar5 = pIVar4->klass;
              uVar26 = (ulong)(pIVar5->_2).interface_offsets_count;
              if (uVar26 != 0) {
                pIVar6 = (pIVar5->_1).interfaceOffsets;
                lVar27 = 0;
                do {
                  if (*(System_IDisposable_c **)((long)&pIVar6->interfaceType + lVar27) ==
                      TypeInfo_System_IDisposable) {
                    pVVar24 = pIVar5->vtable + *(int *)((long)&pIVar6->offset + lVar27);
                    goto label_0580d49c;
                  }
                  lVar27 = lVar27 + 0x10;
                } while (uVar26 * 0x10 != lVar27);
              }
              pVVar24 = GetInterfaceInvokeDataFromVTableSlowPath
                                  (pIVar4,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580d49c:
              (*pVVar24->methodPtr)(pIVar4,pVVar24->method);
              pPVar8->m_Items[bVar3].fields.disposed = true;
            }
          }
          pPVar8 = (__this->fields).fecQueue;
          if ((TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
          }
          if (pPVar8 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580d4b5;
          if ((uint)pPVar8->max_length <= (uint)bVar3) {
label_0580d4ba:
            ThrowIndexOutOfRangeException();
          }
          pPVar9 = TypeInfo_Photon_Voice_RemoteVoice->static_fields;
          pSVar10 = (pPVar9->nullFrame).fields.array;
          iVar23 = (pPVar9->nullFrame).fields.offset;
          iVar19 = (pPVar9->nullFrame).fields.count;
          pSVar11 = (pPVar9->nullFrame).fields.disposer;
          uVar12 = *(undefined8 *)&(pPVar9->nullFrame).fields.disposed;
          iVar13 = (pPVar9->nullFrame).fields.gcHandle.fields.handle;
          iVar14 = (pPVar9->nullFrame).fields.ptr;
          uVar21 = (pPVar9->nullFrame).fields._Flags_k__BackingField;
          uVar17 = (pPVar9->nullFrame).fields._FrameNum_k__BackingField;
          uVar18 = *(undefined5 *)&(pPVar9->nullFrame).fields.field_0x33;
          pPVar15 = pPVar8->m_Items + bVar3;
          (pPVar15->fields).pinned = (pPVar9->nullFrame).fields.pinned;
          (pPVar15->fields)._Flags_k__BackingField = uVar21;
          (pPVar15->fields)._FrameNum_k__BackingField = uVar17;
          *(undefined5 *)&(pPVar15->fields).field_0x33 = uVar18;
          pPVar16 = &pPVar8->m_Items[bVar3].fields;
          (pPVar16->gcHandle).fields.handle = iVar13;
          pPVar16->ptr = iVar14;
          ppSVar1 = &pPVar8->m_Items[bVar3].fields.disposer;
          *ppSVar1 = pSVar11;
          ppSVar1[1] = (System_IDisposable_o *)uVar12;
          pPVar15 = pPVar8->m_Items + bVar3;
          (pPVar15->fields).array = pSVar10;
          (pPVar15->fields).offset = iVar23;
          (pPVar15->fields).count = iVar19;
          Il2CppCodeGenWriteBarrier((void **)(pPVar8->m_Items + bVar3));
          pSVar7 = (__this->fields).fecQueueLock;
          if (pSVar7 == (System_Int32_array *)0x0) goto label_0580d4b5;
          if ((uint)pSVar7->max_length <= (uint)bVar3) goto label_0580d4ba;
          System_Threading_Interlocked__Exchange(pSVar7->m_Items + bVar3,0,(MethodInfo *)0x0);
          begEvNum = begEvNum + 1;
        } while (begEvNum != (__this->fields).eventReadPos);
      }
      bVar20 = (__this->fields).disposed;
      il2cpp_runtime_helper_03146c90();
    } while (bVar20 == false);
  }
  return;
}


// Photon.Voice.RemoteVoice$$processLostEvent
// il2cpp: void Photon_Voice_RemoteVoice__processLostEvent (Photon_Voice_RemoteVoice_o* __this, uint8_t lostEvNum, Photon_Voice_FrameBuffer_o* lostEv, const MethodInfo* method);
// 0x580f800
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580f8df: nop 
// asm:   0x580f942: mov qword ptr [rsp + 8], r14
// asm:   0x580f947: cmp byte ptr [rip + 0x1d354fc], 0
// asm:   0x580f94e: jne 0x580f963
// asm:   0x580fb3c: jmp 0x580fd6f
// asm:   0x580fb58: jmp 0x580f963
// asm:   0x580fc56: test rbp, rbp
// asm:   0x580fc59: jne 0x580fcb1
// asm:   0x580fc5b: jmp 0x580fd6a

void Photon_Voice_RemoteVoice__processLostEvent
               (Photon_Voice_RemoteVoice_o *__this,uint8_t lostEvNum,Photon_Voice_FrameBuffer_o *lostEv,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  System_Byte_array *pSVar4;
  System_Int32_array *pSVar5;
  Photon_Voice_FrameBuffer_array *pPVar6;
  Photon_Voice_VoiceClient_o *pPVar7;
  undefined8 uVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  Il2CppObject *obj;
  MethodInfo *pMVar10;
  bool bVar11;
  int32_t iVar12;
  System_String_array *values;
  System_String_o *pSVar13;
  Il2CppClass *pIVar14;
  VirtualInvokeData *pVVar15;
  ulong uVar16;
  Photon_Voice_FrameBuffer_o *fecEv;
  long lVar17;
  MethodInfo *in_R9;
  uint8_t local_52;
  uint8_t local_51;
  Il2CppObject *local_50;
  System_Enum_o local_48;
  uint8_t local_38;
  
  local_51 = lostEvNum;
  if (Il2CppMethodInitialized_07544e7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" FEC failed to recover because of non-FEC event in FEC events lookup array at index ");
    il2cpp_codegen_initialize_runtime_metadata(&" ev#");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&"flags: ");
    il2cpp_codegen_initialize_runtime_metadata(&" (");
    il2cpp_codegen_initialize_runtime_metadata(&"empty");
    Il2CppMethodInitialized_07544e7c = '\x01';
  }
  local_52 = 0;
  pSVar4 = (__this->fields).fecXoredEvents;
  if (pSVar4 == (System_Byte_array *)0x0) goto label_0580fd6a;
  if ((uint)pSVar4->max_length <= (uint)lostEvNum) goto label_0580fd6f;
  bVar2 = pSVar4->m_Items[lostEvNum];
  local_52 = bVar2;
  do {
    pSVar5 = (__this->fields).fecQueueLock;
    if (pSVar5 == (System_Int32_array *)0x0) goto label_0580fd6a;
    if ((uint)pSVar5->max_length <= (uint)bVar2) goto label_0580fd6f;
    iVar12 = System_Threading_Interlocked__Exchange(pSVar5->m_Items + bVar2,1,(MethodInfo *)0x0);
  } while (iVar12 == 1);
  pPVar6 = (__this->fields).fecQueue;
  if (pPVar6 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580fd6a;
  if ((uint)pPVar6->max_length <= (uint)bVar2) goto label_0580fd6f;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  local_50 = (Il2CppObject *)lostEv;
  if (Il2CppMethodInitialized_07544e4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4a = '\x01';
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    fecEv = pPVar6->m_Items + bVar2;
    if ((pPVar6->m_Items[bVar2].fields._Flags_k__BackingField & 0x40) != 0) goto label_0580fb7b;
label_0580f995:
    pPVar7 = (__this->fields).voiceClient;
    if (pPVar7 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580fd6a;
    local_50 = (Il2CppObject *)(pPVar7->fields).logger;
    values = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
    if (values == (System_String_array *)0x0) goto label_0580fd6a;
    if ((int)values->max_length == 0) goto label_0580fd6f;
    values->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) == 0) goto label_0580fd6f;
    values->m_Items[1] = " ev#";
    Il2CppCodeGenWriteBarrier(values->m_Items + 1);
    pSVar13 = System_Byte__ToString(&local_51,(MethodInfo *)0x0);
    if ((uint)values->max_length < 3) goto label_0580fd6f;
    values->m_Items[2] = pSVar13;
    Il2CppCodeGenWriteBarrier(values->m_Items + 2);
    if ((values->max_length & 0xfffffffc) == 0) goto label_0580fd6f;
    values->m_Items[3] = " FEC failed to recover because of non-FEC event in FEC events lookup array at index ";
    Il2CppCodeGenWriteBarrier(values->m_Items + 3);
    pSVar13 = System_Byte__ToString(&local_52,(MethodInfo *)0x0);
    if ((uint)values->max_length < 5) goto label_0580fd6f;
    values->m_Items[4] = pSVar13;
    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
    if ((uint)values->max_length < 6) goto label_0580fd6f;
    values->m_Items[5] = " (";
    Il2CppCodeGenWriteBarrier(values->m_Items + 5);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      if ((fecEv->fields).array == (System_Byte_array *)0x0) goto label_0580fbc0;
label_0580facb:
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      local_38 = pPVar6->m_Items[bVar2].fields._Flags_k__BackingField;
      local_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
      local_48.monitor = (void *)0xffffffffffffffff;
      pSVar13 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
      pSVar13 = System_String__Concat_52f0320("flags: ",pSVar13,(MethodInfo *)0x0);
      uVar3 = (uint)values->max_length;
      obj = local_50;
    }
    else {
      if ((fecEv->fields).array != (System_Byte_array *)0x0) goto label_0580facb;
label_0580fbc0:
      uVar3 = (uint)values->max_length;
      pSVar13 = "empty";
      obj = local_50;
    }
    local_50 = obj;
    if (uVar3 < 7) goto label_0580fd6f;
    values->m_Items[6] = pSVar13;
    Il2CppCodeGenWriteBarrier(values->m_Items + 6);
    if ((values->max_length & 0xfffffff8) == 0) goto label_0580fd6f;
    values->m_Items[7] = ")";
    Il2CppCodeGenWriteBarrier(values->m_Items + 7);
    pSVar13 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
    pMVar10 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar14 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0580fc79;
label_0580fc3c:
      if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_0580fc45;
label_0580fc8a:
      il2cpp_codegen_runtime_class_init(pIVar14);
      pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar14->_2).bitflags1;
    }
    else {
      pIVar14 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_0580fc3c;
label_0580fc79:
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_0580fc8a;
label_0580fc45:
      pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar14->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    }
    if (obj == (Il2CppObject *)0x0) goto label_0580fd6a;
    uVar8 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = obj->klass;
    uVar16 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar9 = (pIVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar15 = pIVar14->vtable + (*(int *)((long)&pIVar9->offset + lVar17) + 3);
          goto label_0580fd25;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar16 * 0x10 != lVar17);
    }
    pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0580fd25:
    (*pVVar15->methodPtr)(obj,pSVar13,uVar8,pVVar15->method);
  }
  else {
    fecEv = pPVar6->m_Items + bVar2;
    if ((pPVar6->m_Items[bVar2].fields._Flags_k__BackingField & 0x40) == 0) goto label_0580f995;
label_0580fb7b:
    bVar11 = Photon_Voice_RemoteVoice__recoverLostEvent
                       (__this,lostEvNum,(Photon_Voice_FrameBuffer_o *)local_50,bVar2,fecEv,in_R9);
    if (bVar11) {
      pPVar7 = (__this->fields).voiceClient;
      if (pPVar7 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580fd6a;
      piVar1 = &(pPVar7->fields)._FramesRecovered_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
  }
  pSVar5 = (__this->fields).fecQueueLock;
  if (pSVar5 != (System_Int32_array *)0x0) {
    if ((uint)local_52 < (uint)pSVar5->max_length) {
      System_Threading_Interlocked__Exchange(pSVar5->m_Items + local_52,0,(MethodInfo *)0x0);
      return;
    }
label_0580fd6f:
    ThrowIndexOutOfRangeException();
  }
label_0580fd6a:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoice$$recoverLostEvent
// il2cpp: bool Photon_Voice_RemoteVoice__recoverLostEvent (Photon_Voice_RemoteVoice_o* __this, uint8_t lostEvNum, Photon_Voice_FrameBuffer_o* lostEv, uint8_t fecEvNum, Photon_Voice_FrameBuffer_o* fecEv, const MethodInfo* method);
// 0x580fd80
// asm: 12 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58101c6: test r14, r14
// asm:   0x58101c9: jne 0x5810bac
// asm:   0x58101cf: jmp 0x5810c65
// asm:   0x58101e2: movzx r14d, byte ptr [rsp + 0x10]
// asm:   0x58101e8: movzx r15d, byte ptr [rsp + 0xf]
// asm:   0x58101ee: jmp 0x58103e5
// asm:   0x581029c: nop dword ptr [rax]
// asm:   0x58105b1: test r12, r12
// asm:   0x58105ba: jmp 0x5810c65
// asm:   0x5810928: test r14, r14
// asm:   0x5810931: jmp 0x5810c65
// asm:   0x5810bdc: nop dword ptr [rax]

bool Photon_Voice_RemoteVoice__recoverLostEvent
               (Photon_Voice_RemoteVoice_o *__this,uint8_t lostEvNum,Photon_Voice_FrameBuffer_o *lostEv,
               uint8_t fecEvNum,Photon_Voice_FrameBuffer_o *fecEv,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  System_Byte_array *pSVar3;
  System_Int32_array *pSVar4;
  Photon_Voice_FrameBuffer_array *pPVar5;
  System_Byte_array *pSVar6;
  Photon_Voice_RemoteVoice_StaticFields *pPVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  System_IDisposable_o *pSVar9;
  intptr_t iVar10;
  intptr_t iVar11;
  undefined5 uVar12;
  bool bVar13;
  undefined3 uVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  uint uVar18;
  System_String_array *pSVar19;
  System_String_o *pSVar20;
  Il2CppClass *pIVar21;
  VirtualInvokeData *pVVar22;
  int iVar23;
  uint uVar24;
  undefined7 in_register_00000009;
  Photon_Voice_FrameBuffer_o *pPVar25;
  MethodInfo *pMVar26;
  uint8_t uVar27;
  uint8_t uVar28;
  undefined8 uVar29;
  undefined7 in_register_00000031;
  long lVar30;
  Il2CppObject *pIVar31;
  uint uVar32;
  ulong uVar33;
  uint8_t uVar34;
  undefined4 uVar35;
  ulong uVar36;
  uint8_t uVar37;
  char cVar38;
  ulong uVar39;
  byte local_d6;
  uint8_t local_d5;
  uint8_t local_d4;
  uint8_t local_d3;
  uint8_t local_d2;
  uint8_t local_d1;
  Photon_Voice_FrameBuffer_o *local_d0;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  ulong local_b8;
  Photon_Voice_FrameBuffer_o *local_b0;
  System_Byte_array *local_a8;
  undefined8 uStack_a0;
  System_IDisposable_o *local_98;
  undefined8 uStack_90;
  intptr_t local_88;
  intptr_t iStack_80;
  undefined8 local_78;
  Photon_Voice_RemoteVoice_o *local_70;
  System_Byte_array *local_68;
  undefined8 uStack_60;
  System_IDisposable_o *local_58;
  undefined8 uStack_50;
  intptr_t local_48;
  intptr_t iStack_40;
  undefined8 local_38;
  
  local_d6 = lostEvNum;
  local_d4 = fecEvNum;
  local_d0 = fecEv;
  local_b0 = lostEv;
  if (Il2CppMethodInitialized_07544e7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" fr#");
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    il2cpp_codegen_initialize_runtime_metadata(&" because of wrong resulting size ");
    il2cpp_codegen_initialize_runtime_metadata(&" FEC recovered from events ");
    il2cpp_codegen_initialize_runtime_metadata(&" ev#");
    il2cpp_codegen_initialize_runtime_metadata(&" because at least 2 events are lost");
    il2cpp_codegen_initialize_runtime_metadata(&" FEC failed to recover from FEC event of size ");
    il2cpp_codegen_initialize_runtime_metadata(&" FEC failed to recover from events ");
    il2cpp_codegen_initialize_runtime_metadata(&", size: ");
    Il2CppMethodInitialized_07544e7d = '\x01';
  }
  local_d5 = 0;
  local_d3 = 0;
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05810c65;
  local_c0 = (pPVar2->fields)._FramesTryFEC_k__BackingField;
  (pPVar2->fields)._FramesTryFEC_k__BackingField = local_c0 + 1;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  pSVar3 = (local_d0->fields).array;
  if (pSVar3 == (System_Byte_array *)0x0) goto label_05810c65;
  iVar23 = (local_d0->fields).count + (local_d0->fields).offset;
  uVar24 = (uint)pSVar3->max_length;
  if (uVar24 <= iVar23 - 5U) goto label_05810c6a;
  uVar18 = (uint)CONCAT71(in_register_00000009,fecEvNum);
  local_c4 = uVar18;
  if (uVar24 <= iVar23 - 4U) goto label_05810c6a;
  if (uVar24 <= iVar23 - 3U) goto label_05810c6a;
  uVar35 = (undefined4)CONCAT71(in_register_00000031,lostEvNum);
  local_b8 = CONCAT44(local_b8._4_4_,uVar35);
  if (uVar24 <= iVar23 - 2U) goto label_05810c6a;
  uVar34 = pSVar3->m_Items[(int)(iVar23 - 5U)];
  uVar37 = pSVar3->m_Items[(int)(iVar23 - 4U)];
  uVar32 = (uint)CONCAT11(pSVar3->m_Items[(int)(iVar23 - 2U)],pSVar3->m_Items[(int)(iVar23 - 3U)]);
  local_bc = uVar32;
  if (uVar24 <= iVar23 - 1U) goto label_05810c6a;
  uVar28 = pSVar3->m_Items[(int)(iVar23 - 1U)];
  local_d5 = uVar28;
  if (uVar28 == fecEvNum) {
    pPVar25 = local_d0;
label_058103e5:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      iVar23 = (local_d0->fields).count;
      pPVar25 = local_d0;
    }
    else {
      iVar23 = (pPVar25->fields).count;
    }
    if ((int)uVar32 <= iVar23) {
      local_38._0_1_ = (pPVar25->fields).pinned;
      local_38._1_1_ = (pPVar25->fields)._Flags_k__BackingField;
      local_38._2_1_ = (pPVar25->fields)._FrameNum_k__BackingField;
      local_38._3_5_ = *(undefined5 *)&(pPVar25->fields).field_0x33;
      local_68 = (pPVar25->fields).array;
      uStack_60._0_4_ = (pPVar25->fields).offset;
      uStack_60._4_4_ = (pPVar25->fields).count;
      local_58 = (pPVar25->fields).disposer;
      uStack_50._0_1_ = (pPVar25->fields).disposed;
      uStack_50._1_3_ = *(undefined3 *)&(pPVar25->fields).field_0x19;
      uStack_50._4_4_ = (pPVar25->fields).refCnt;
      local_48 = (pPVar25->fields).gcHandle.fields.handle;
      iStack_40 = (pPVar25->fields).ptr;
      if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        pPVar25 = local_d0;
      }
      iVar17 = (pPVar25->fields).offset;
      local_78 = local_38;
      local_88 = local_48;
      iStack_80 = iStack_40;
      local_98 = local_58;
      uStack_90 = uStack_50;
      local_a8 = local_68;
      uStack_a0 = uStack_60;
      Il2CppCodeGenWriteBarrier(&local_a8);
      uVar29 = local_78;
      uStack_a0 = CONCAT44(uVar32,iVar17);
      local_78._3_5_ = SUB85(uVar29,3);
      local_78._0_3_ = CONCAT12(uVar34,CONCAT11(uVar37,(undefined1)local_78));
      (local_b0->fields).disposer = local_98;
      (local_b0->fields).disposed = (bool)(undefined1)uStack_90;
      *(undefined3 *)&(local_b0->fields).field_0x19 = uStack_90._1_3_;
      (local_b0->fields).refCnt = uStack_90._4_4_;
      (local_b0->fields).gcHandle.fields.handle = local_88;
      (local_b0->fields).ptr = iStack_80;
      (local_b0->fields).array = local_a8;
      (local_b0->fields).offset = iVar17;
      (local_b0->fields).count = uVar32;
      (local_b0->fields).pinned = (bool)(undefined1)local_78;
      (local_b0->fields)._Flags_k__BackingField = uVar37;
      (local_b0->fields)._FrameNum_k__BackingField = uVar34;
      *(undefined5 *)&(local_b0->fields).field_0x33 = local_78._3_5_;
      Il2CppCodeGenWriteBarrier((void **)local_b0);
      if ((TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
      }
      pPVar7 = TypeInfo_Photon_Voice_RemoteVoice->static_fields;
      pSVar3 = (pPVar7->nullFrame).fields.array;
      iVar15 = (pPVar7->nullFrame).fields.offset;
      iVar16 = (pPVar7->nullFrame).fields.count;
      pSVar9 = (pPVar7->nullFrame).fields.disposer;
      bVar13 = (pPVar7->nullFrame).fields.disposed;
      uVar14 = *(undefined3 *)&(pPVar7->nullFrame).fields.field_0x19;
      iVar17 = (pPVar7->nullFrame).fields.refCnt;
      iVar10 = (pPVar7->nullFrame).fields.gcHandle.fields.handle;
      iVar11 = (pPVar7->nullFrame).fields.ptr;
      uVar34 = (pPVar7->nullFrame).fields._Flags_k__BackingField;
      uVar37 = (pPVar7->nullFrame).fields._FrameNum_k__BackingField;
      uVar12 = *(undefined5 *)&(pPVar7->nullFrame).fields.field_0x33;
      (local_d0->fields).pinned = (pPVar7->nullFrame).fields.pinned;
      (local_d0->fields)._Flags_k__BackingField = uVar34;
      (local_d0->fields)._FrameNum_k__BackingField = uVar37;
      *(undefined5 *)&(local_d0->fields).field_0x33 = uVar12;
      (local_d0->fields).gcHandle.fields.handle = iVar10;
      (local_d0->fields).ptr = iVar11;
      (local_d0->fields).disposer = pSVar9;
      (local_d0->fields).disposed = bVar13;
      *(undefined3 *)&(local_d0->fields).field_0x19 = uVar14;
      (local_d0->fields).refCnt = iVar17;
      (local_d0->fields).array = pSVar3;
      (local_d0->fields).offset = iVar15;
      (local_d0->fields).count = iVar16;
      Il2CppCodeGenWriteBarrier((void **)local_d0);
      pPVar2 = (__this->fields).voiceClient;
      if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05810c65;
      pIVar31 = (Il2CppObject *)(pPVar2->fields).logger;
      pSVar19 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xb);
      if (pSVar19 == (System_String_array *)0x0) goto label_05810c65;
      if ((int)pSVar19->max_length == 0) goto label_05810c6a;
      pSVar19->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items);
      if ((pSVar19->max_length & 0xfffffffe) == 0) goto label_05810c6a;
      pSVar19->m_Items[1] = " ev#";
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 1);
      pSVar20 = System_Byte__ToString(&local_d6,(MethodInfo *)0x0);
      if ((uint)pSVar19->max_length < 3) goto label_05810c6a;
      pSVar19->m_Items[2] = pSVar20;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 2);
      if ((pSVar19->max_length & 0xfffffffc) == 0) goto label_05810c6a;
      pSVar19->m_Items[3] = " fr#";
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 3);
      local_d3 = (local_b0->fields)._FrameNum_k__BackingField;
      pSVar20 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
      if ((uint)pSVar19->max_length < 5) goto label_05810c6a;
      pSVar19->m_Items[4] = pSVar20;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 4);
      if ((uint)pSVar19->max_length < 6) goto label_05810c6a;
      pSVar19->m_Items[5] = " FEC recovered from events ";
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 5);
      pSVar20 = System_Byte__ToString(&local_d5,(MethodInfo *)0x0);
      if ((uint)pSVar19->max_length < 7) goto label_05810c6a;
      pSVar19->m_Items[6] = pSVar20;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 6);
      if ((pSVar19->max_length & 0xfffffff8) == 0) goto label_05810c6a;
      pSVar19->m_Items[7] = "-";
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 7);
      pSVar20 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
      if ((uint)pSVar19->max_length < 9) goto label_05810c6a;
      pSVar19->m_Items[8] = pSVar20;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 8);
      if ((uint)pSVar19->max_length < 10) goto label_05810c6a;
      pSVar19->m_Items[9] = ", size: ";
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 9);
      local_c0 = uVar32;
      pSVar20 = System_Int32__ToString((int32_t *)&local_c0,(MethodInfo *)0x0);
      if ((uint)pSVar19->max_length < 0xb) goto label_05810c6a;
      pSVar19->m_Items[10] = pSVar20;
      Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 10);
      pSVar20 = System_String__Concat_5302910(pSVar19,(MethodInfo *)0x0);
      pMVar26 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar21 = *(Il2CppClass **)((long)(pMVar26->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar21->_2).bitflags1 & 1) != 0) goto label_05810906;
label_05810a12:
        pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
        if ((pIVar21->_2).cctor_finished_or_no_cctor != 0) goto label_05810913;
label_05810a27:
        il2cpp_codegen_runtime_class_init(pIVar21);
        pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar21->_2).bitflags1;
      }
      else {
        pIVar21 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar21->_2).bitflags1 & 1) == 0) goto label_05810a12;
label_05810906:
        if ((pIVar21->_2).cctor_finished_or_no_cctor == 0) goto label_05810a27;
label_05810913:
        pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar21->_2).bitflags1;
      }
      if ((bVar1 & 1) == 0) {
        pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
      }
      if (pIVar31 != (Il2CppObject *)0x0) {
        uVar29 = *(undefined8 *)pIVar21->static_fields;
        pIVar21 = pIVar31->klass;
        uVar33 = (ulong)(pIVar21->_2).interface_offsets_count;
        if (uVar33 != 0) {
          pIVar8 = (pIVar21->_1).interfaceOffsets;
          lVar30 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar8->interfaceType + lVar30) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar22 = (VirtualInvokeData *)
                        &pIVar21->vtable[*(int *)((long)&pIVar8->offset + lVar30) + 3].methodPtr;
              goto label_05810ae8;
            }
            lVar30 = lVar30 + 0x10;
          } while (uVar33 * 0x10 != lVar30);
        }
        pVVar22 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar31,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05810ae8:
        (*pVVar22->methodPtr)(pIVar31,pSVar20,uVar29,pVVar22->method);
        return true;
      }
      goto label_05810c65;
    }
  }
  else {
    cVar38 = '\x01';
    uVar27 = uVar28;
    do {
      if (uVar27 != (byte)uVar35) {
        do {
          pSVar4 = (__this->fields).eventQueueLock;
          if (pSVar4 == (System_Int32_array *)0x0) goto label_05810c65;
          if ((uint)pSVar4->max_length <= (uint)uVar27) goto label_05810c6a;
          iVar17 = System_Threading_Interlocked__Exchange(pSVar4->m_Items + uVar27,1,(MethodInfo *)0x0);
        } while (iVar17 == 1);
        pPVar5 = (__this->fields).eventQueue;
        if (pPVar5 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_05810c65;
        if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        }
        uVar33 = local_b8;
        if ((uint)pPVar5->max_length <= (uint)uVar27) goto label_05810c6a;
        uVar18 = local_c4;
        uVar35 = (undefined4)local_b8;
        if (pPVar5->m_Items[uVar27].fields.array == (System_Byte_array *)0x0) {
          if ((uint8_t)(uVar27 + 1) != uVar28) goto label_05810b1b;
          goto label_0581001b;
        }
      }
      uVar27 = uVar27 + 1;
      cVar38 = cVar38 + '\x01';
    } while (uVar27 != (uint8_t)uVar18);
    pPVar25 = local_d0;
    if (uVar28 == (uint8_t)uVar18) goto label_058103e5;
    local_70 = __this;
    do {
      if (uVar28 != local_d6) {
        pPVar5 = (__this->fields).eventQueue;
        if (pPVar5 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_05810c65;
        uVar33 = (ulong)uVar28;
        if ((uint)pPVar5->max_length <= (uint)uVar28) goto label_05810c6a;
        pSVar3 = pPVar5->m_Items[uVar33].fields.array;
        uVar24 = pPVar5->m_Items[uVar33].fields.count;
        local_d2 = pPVar5->m_Items[uVar33].fields._Flags_k__BackingField;
        local_d1 = pPVar5->m_Items[uVar33].fields._FrameNum_k__BackingField;
        local_c4 = uVar24;
        local_b8 = uVar33;
        if (pSVar3 == (System_Byte_array *)0x0) {
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
          }
          if (0 < (int)uVar24) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            pSVar3 = (local_d0->fields).array;
            if ((pSVar3 == (System_Byte_array *)0x0) ||
               ((uint)(local_d0->fields).offset < (uint)pSVar3->max_length)) goto label_05810c65;
            goto label_05810c6a;
          }
        }
        else {
          uVar39 = 0;
          if (0 < (int)uVar24) {
            uVar39 = (ulong)uVar24;
          }
          uVar36 = (ulong)(uint)pPVar5->m_Items[uVar33].fields.offset;
          lVar30 = uVar36 << 0x20;
          uVar33 = 0;
          while( true ) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            if (uVar39 == uVar33) break;
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            pSVar6 = (local_d0->fields).array;
            if (pSVar6 == (System_Byte_array *)0x0) goto label_05810c65;
            uVar24 = (local_d0->fields).offset + (int)uVar33;
            if (((uint)pSVar6->max_length <= uVar24) || ((ulong)(uint)pSVar3->max_length <= uVar36 + uVar33))
            goto label_05810c6a;
            pSVar6->m_Items[(int)uVar24] = pSVar6->m_Items[(int)uVar24] ^ pSVar3->m_Items[lVar30 >> 0x20];
            uVar33 = uVar33 + 1;
            lVar30 = lVar30 + 0x100000000;
          }
        }
        if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        }
        __this = local_70;
        uVar32 = local_bc - local_c4;
        pSVar4 = (local_70->fields).eventQueueLock;
        local_bc = uVar32;
        if (pSVar4 == (System_Int32_array *)0x0) goto label_05810c65;
        if ((uint)pSVar4->max_length <= (uint)local_b8) goto label_05810c6a;
        uVar37 = uVar37 ^ local_d2;
        uVar34 = uVar34 ^ local_d1;
        System_Threading_Interlocked__Exchange(pSVar4->m_Items + local_b8,0,(MethodInfo *)0x0);
        uVar18 = (uint)local_d4;
        pPVar25 = local_d0;
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != (byte)uVar18);
    if (-1 < (int)uVar32) goto label_058103e5;
  }
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05810c65;
  pIVar31 = (Il2CppObject *)(pPVar2->fields).logger;
  pSVar19 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
  if (pSVar19 == (System_String_array *)0x0) goto label_05810c65;
  if ((int)pSVar19->max_length == 0) {
label_05810c6a:
    ThrowIndexOutOfRangeException();
  }
  pSVar19->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items);
  if ((pSVar19->max_length & 0xfffffffe) == 0) goto label_05810c6a;
  pSVar19->m_Items[1] = " ev#";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 1);
  pSVar20 = System_Byte__ToString(&local_d6,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 3) goto label_05810c6a;
  pSVar19->m_Items[2] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 2);
  if ((pSVar19->max_length & 0xfffffffc) == 0) goto label_05810c6a;
  pSVar19->m_Items[3] = " FEC failed to recover from FEC event of size ";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 3);
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  local_c0 = (local_d0->fields).count;
  pSVar20 = System_Int32__ToString((int32_t *)&local_c0,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 5) goto label_05810c6a;
  pSVar19->m_Items[4] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 4);
  if ((uint)pSVar19->max_length < 6) goto label_05810c6a;
  pSVar19->m_Items[5] = " because of wrong resulting size ";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 5);
  pSVar20 = System_Int32__ToString((int32_t *)&local_bc,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 7) goto label_05810c6a;
  pSVar19->m_Items[6] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 6);
  pSVar20 = System_String__Concat_5302910(pSVar19,(MethodInfo *)0x0);
  pMVar26 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar21 = *(Il2CppClass **)((long)(pMVar26->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar21->_2).bitflags1 & 1) != 0) goto label_0581058f;
label_05810953:
    pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
    if ((pIVar21->_2).cctor_finished_or_no_cctor != 0) goto label_0581059c;
label_05810968:
    il2cpp_codegen_runtime_class_init(pIVar21);
    pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar21->_2).bitflags1;
  }
  else {
    pIVar21 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar21->_2).bitflags1 & 1) == 0) goto label_05810953;
label_0581058f:
    if ((pIVar21->_2).cctor_finished_or_no_cctor == 0) goto label_05810968;
label_0581059c:
    pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar21->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
  }
  if (pIVar31 != (Il2CppObject *)0x0) {
    uVar29 = *(undefined8 *)pIVar21->static_fields;
    pIVar21 = pIVar31->klass;
    uVar33 = (ulong)(pIVar21->_2).interface_offsets_count;
    if (uVar33 != 0) {
      pIVar8 = (pIVar21->_1).interfaceOffsets;
      lVar30 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar8->interfaceType + lVar30) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar22 = (VirtualInvokeData *)
                    &pIVar21->vtable[*(int *)((long)&pIVar8->offset + lVar30) + 3].methodPtr;
          goto label_05810ac5;
        }
        lVar30 = lVar30 + 0x10;
      } while (uVar33 * 0x10 != lVar30);
    }
    pVVar22 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar31,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3)
    ;
label_05810ac5:
    pMVar26 = pVVar22->method;
label_05810c1c:
    (*pVVar22->methodPtr)(pIVar31,pSVar20,uVar29,pMVar26);
    return false;
  }
label_05810c65:
  ThrowNullReferenceException();
label_05810b1b:
  do {
    if ((byte)uVar33 != uVar28) {
      pSVar4 = (__this->fields).eventQueueLock;
      if (pSVar4 == (System_Int32_array *)0x0) goto label_05810c65;
      if ((uint)pSVar4->max_length <= (uint)uVar28) goto label_05810c6a;
      System_Threading_Interlocked__Exchange(pSVar4->m_Items + uVar28,0,(MethodInfo *)0x0);
    }
    uVar28 = uVar28 + 1;
    cVar38 = cVar38 + -1;
  } while (cVar38 != '\0');
label_0581001b:
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05810c65;
  pIVar31 = (Il2CppObject *)(pPVar2->fields).logger;
  pSVar19 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
  if (pSVar19 == (System_String_array *)0x0) goto label_05810c65;
  if ((int)pSVar19->max_length == 0) goto label_05810c6a;
  pSVar19->m_Items[0] = (__this->fields)._LogPrefix_k__BackingField;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items);
  if ((pSVar19->max_length & 0xfffffffe) == 0) goto label_05810c6a;
  pSVar19->m_Items[1] = " ev#";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 1);
  pSVar20 = System_Byte__ToString(&local_d6,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 3) goto label_05810c6a;
  pSVar19->m_Items[2] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 2);
  if ((pSVar19->max_length & 0xfffffffc) == 0) goto label_05810c6a;
  pSVar19->m_Items[3] = " FEC failed to recover from events ";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 3);
  pSVar20 = System_Byte__ToString(&local_d5,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 5) goto label_05810c6a;
  pSVar19->m_Items[4] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 4);
  if ((uint)pSVar19->max_length < 6) goto label_05810c6a;
  pSVar19->m_Items[5] = "-";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 5);
  pSVar20 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
  if ((uint)pSVar19->max_length < 7) goto label_05810c6a;
  pSVar19->m_Items[6] = pSVar20;
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 6);
  if ((pSVar19->max_length & 0xfffffff8) == 0) goto label_05810c6a;
  pSVar19->m_Items[7] = " because at least 2 events are lost";
  Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 7);
  pSVar20 = System_String__Concat_5302910(pSVar19,(MethodInfo *)0x0);
  pMVar26 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar21 = *(Il2CppClass **)((long)(pMVar26->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar21->_2).bitflags1 & 1) != 0) goto label_058101a4;
label_05810b6c:
    pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
    if ((pIVar21->_2).cctor_finished_or_no_cctor != 0) goto label_058101b1;
label_05810b81:
    il2cpp_codegen_runtime_class_init(pIVar21);
    pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar21->_2).bitflags1;
  }
  else {
    pIVar21 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar21->_2).bitflags1 & 1) == 0) goto label_05810b6c;
label_058101a4:
    if ((pIVar21->_2).cctor_finished_or_no_cctor == 0) goto label_05810b81;
label_058101b1:
    pIVar21 = (pMVar26->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar21->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
  }
  if (pIVar31 != (Il2CppObject *)0x0) {
    uVar29 = *(undefined8 *)pIVar21->static_fields;
    pIVar21 = pIVar31->klass;
    uVar33 = (ulong)(pIVar21->_2).interface_offsets_count;
    if (uVar33 != 0) {
      pIVar8 = (pIVar21->_1).interfaceOffsets;
      lVar30 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar8->interfaceType + lVar30) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar22 = (VirtualInvokeData *)
                    &pIVar21->vtable[*(int *)((long)&pIVar8->offset + lVar30) + 3].methodPtr;
          goto label_05810c15;
        }
        lVar30 = lVar30 + 0x10;
      } while (uVar33 * 0x10 != lVar30);
    }
    pVVar22 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar31,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3)
    ;
label_05810c15:
    pMVar26 = pVVar22->method;
    goto label_05810c1c;
  }
  goto label_05810c65;
}


// Photon.Voice.RemoteVoice$$processFrame
// il2cpp: uint8_t Photon_Voice_RemoteVoice__processFrame (Photon_Voice_RemoteVoice_o* __this, uint8_t begEvNum, const MethodInfo* method);
// 0x580d950
// asm: 31 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580db8c: jmp 0x580db9e
// asm:   0x580dcf8: nop dword ptr [rax + rax]
// asm:   0x580df71: test r14, r14
// asm:   0x580df74: jne 0x580e47a
// asm:   0x580df7a: jmp 0x580f7ea
// asm:   0x580df99: nop dword ptr [rax]
// asm:   0x580e1f0: test r14, r14
// asm:   0x580e1f3: jne 0x580e251
// asm:   0x580e1f5: jmp 0x580f7ea
// asm:   0x580e418: jmp 0x580f7ea
// asm:   0x580e5e5: test r14, r14
// asm:   0x580e5e8: jne 0x580e8a4
// asm:   0x580e5ee: jmp 0x580f7ea
// asm:   0x580e7c7: test r14, r14
// asm:   0x580e7ca: jne 0x580e95f
// asm:   0x580e7d0: jmp 0x580f7ea
// asm:   0x580e80a: jmp 0x580f7ea
// asm:   0x580e842: jmp 0x580e9f8
// asm:   0x580e98f: nop 
// asm:   0x580eb58: jmp 0x580eb76
// asm:   0x580ebc0: jmp 0x580ec01
// asm:   0x580ef4f: test rbx, rbx
// asm:   0x580ef52: jne 0x580efb9
// asm:   0x580ef54: jmp 0x580f7ea
// asm:   0x580efe9: nop dword ptr [rax]
// asm:   0x580f119: jmp 0x580ea7c
// asm:   0x580f145: jmp 0x580f0a5
// asm:   0x580f5d3: test r14, r14
// asm:   0x580f5d6: jne 0x580f62e
// asm:   0x580f5d8: jmp 0x580f7ea
// asm:   0x580f65e: nop 

uint8_t Photon_Voice_RemoteVoice__processFrame
                  (Photon_Voice_RemoteVoice_o *__this,uint8_t begEvNum,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint8_t uVar3;
  uint32_t uVar4;
  System_Int32_array *pSVar5;
  Photon_Voice_FrameBuffer_array *pPVar6;
  Photon_Voice_RemoteVoice_StaticFields *pPVar7;
  Photon_Voice_VoiceClient_o *pPVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  System_Byte_array *pSVar10;
  Photon_Voice_RemoteVoice_o *pPVar11;
  int32_t iVar12;
  int iVar13;
  System_String_o *str2;
  System_String_o *pSVar14;
  VirtualInvokeData *pVVar15;
  System_Byte_array *pSVar16;
  ulong uVar17;
  Photon_Voice_FrameBuffer_Fields *lostEv;
  System_String_o **ppSVar18;
  undefined8 uVar19;
  Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *pPVar20;
  Il2CppObject *pIVar21;
  System_String_array *pSVar22;
  Il2CppClass *pIVar23;
  uint uVar24;
  MethodInfo *in_RCX;
  MethodInfo *pMVar25;
  uint8_t uVar26;
  Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *pPVar27;
  uint uVar28;
  long lVar29;
  uint8_t *puVar30;
  int *piVar31;
  Photon_Voice_FrameBuffer_o *pPVar32;
  uint8_t local_d4;
  byte local_d3;
  uint8_t local_d2;
  uint8_t local_d1;
  Photon_Voice_RemoteVoice_o *local_d0;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  Photon_Voice_FrameBuffer_Fields *local_b8;
  uint32_t local_ac;
  uint8_t *local_a8;
  long local_a0;
  Photon_Voice_FrameBuffer_o *local_98;
  uint8_t *local_90;
  undefined1 local_88 [64];
  _union_14 local_48;
  uint8_t local_40;
  System_Byte_array *local_38;
  
  local_d3 = begEvNum;
  if (Il2CppMethodInitialized_07544e7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice_FragmentedPoolSlot);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDecoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" bytes directly");
    il2cpp_codegen_initialize_runtime_metadata(&" 1st event corrupted: 0 fragments count");
    il2cpp_codegen_initialize_runtime_metadata(&" fr#");
    il2cpp_codegen_initialize_runtime_metadata(&" DEC ev#");
    il2cpp_codegen_initialize_runtime_metadata(&" wr#");
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    il2cpp_codegen_initialize_runtime_metadata(&" Fragmented segment zeroed due to invalid fragment ev#");
    il2cpp_codegen_initialize_runtime_metadata(&" NULL");
    il2cpp_codegen_initialize_runtime_metadata(&" Fragmented pool is full, allocating ");
    il2cpp_codegen_initialize_runtime_metadata(&", flags:");
    il2cpp_codegen_initialize_runtime_metadata(&" ev#");
    il2cpp_codegen_initialize_runtime_metadata(&" lost event");
    il2cpp_codegen_initialize_runtime_metadata(&" c#");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&", flags: ");
    il2cpp_codegen_initialize_runtime_metadata(&" Fragmented assembled from events ");
    il2cpp_codegen_initialize_runtime_metadata(&" missing frame");
    il2cpp_codegen_initialize_runtime_metadata(&" rd#");
    il2cpp_codegen_initialize_runtime_metadata(&", size: ");
    Il2CppMethodInitialized_07544e7e = '\x01';
  }
  local_d4 = 0;
  local_d2 = 0;
  local_ac = 0;
  local_c4 = 0;
  local_88._32_8_ = 0;
  local_88._40_8_ = (Il2CppType *)0x0;
  local_88._16_8_ = (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0;
  local_88._24_8_ = (char *)0x0;
  local_88._0_8_ = (System_Byte_array *)0x0;
  local_88._8_8_ = (Il2CppMethodPointer)0x0;
  local_88._48_8_ = (Il2CppType **)0x0;
  local_d1 = 0;
  uVar17 = (ulong)begEvNum;
  do {
    pSVar5 = (__this->fields).eventQueueLock;
    if (pSVar5 == (System_Int32_array *)0x0) goto label_0580f7ea;
    if ((uint)pSVar5->max_length <= (uint)begEvNum) goto label_0580f7e5;
    iVar12 = System_Threading_Interlocked__Exchange(pSVar5->m_Items + uVar17,1,(MethodInfo *)0x0);
  } while (iVar12 == 1);
  pPVar6 = (__this->fields).eventQueue;
  if (pPVar6 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580f7ea;
  if ((uint)pPVar6->max_length <= (uint)begEvNum) goto label_0580f7e5;
  local_a0 = uVar17 * 0x38;
  local_b8 = &pPVar6->m_Items[uVar17].fields;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    pSVar16 = ((Photon_Voice_FrameBuffer_Fields *)&local_b8->array)->array;
  }
  else {
    pSVar16 = local_b8->array;
  }
  if ((pSVar16 == (System_Byte_array *)0x0) && ((__this->fields).fecEventTimeout < 0x7f)) {
    Photon_Voice_RemoteVoice__processLostEvent(__this,begEvNum,(Photon_Voice_FrameBuffer_o *)local_b8,in_RCX);
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    pSVar16 = ((Photon_Voice_FrameBuffer_Fields *)&local_b8->array)->array;
  }
  else {
    pSVar16 = ((Photon_Voice_FrameBuffer_Fields *)&local_b8->array)->array;
  }
  local_d0 = __this;
  if (pSVar16 == (System_Byte_array *)0x0) {
    pPVar8 = (__this->fields).voiceClient;
    if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
    pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
    pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,10);
    if (pSVar22 == (System_String_array *)0x0) goto label_0580f7ea;
    if ((int)pSVar22->max_length == 0) goto label_0580f7e5;
    pSVar22->m_Items[0] = (local_d0->fields)._LogPrefix_k__BackingField;
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
    if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_0580f7e5;
    pSVar22->m_Items[1] = " ev#";
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
    pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
    if ((uint)pSVar22->max_length < 3) goto label_0580f7e5;
    pSVar22->m_Items[2] = pSVar14;
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
    if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_0580f7e5;
    pSVar22->m_Items[3] = " fr#";
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    local_d4 = (&pPVar6->m_Items[0].fields._FrameNum_k__BackingField)[local_a0];
    pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
    if ((uint)pSVar22->max_length < 5) goto label_0580f7e5;
    pSVar22->m_Items[4] = pSVar14;
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
    if ((uint)pSVar22->max_length < 6) goto label_0580f7e5;
    pSVar22->m_Items[5] = " wr#";
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
    pSVar14 = System_Byte__ToString(&(local_d0->fields).frameWritePos,(MethodInfo *)0x0);
    if ((uint)pSVar22->max_length < 7) goto label_0580f7e5;
    pSVar22->m_Items[6] = pSVar14;
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 6);
    if ((pSVar22->max_length & 0xfffffff8) == 0) goto label_0580f7e5;
    pSVar22->m_Items[7] = " rd#";
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 7);
    pSVar14 = System_Byte__ToString(&(local_d0->fields).frameReadPos,(MethodInfo *)0x0);
    if ((uint)pSVar22->max_length < 9) goto label_0580f7e5;
    pSVar22->m_Items[8] = pSVar14;
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 8);
    if ((uint)pSVar22->max_length < 10) goto label_0580f7e5;
    pSVar22->m_Items[9] = " lost event";
    Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 9);
    pSVar14 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
    pMVar25 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580e43a;
label_0580df4f:
      if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580df5c;
label_0580e44f:
      il2cpp_codegen_runtime_class_init(pIVar23);
      pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar23->_2).bitflags1;
    }
    else {
      pIVar23 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580df4f;
label_0580e43a:
      pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
      if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580e44f;
label_0580df5c:
      pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar23->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
    }
    if (pIVar21 != (Il2CppObject *)0x0) {
      uVar19 = *(undefined8 *)pIVar23->static_fields;
      pIVar23 = pIVar21->klass;
      uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar9 = (pIVar23->_1).interfaceOffsets;
        lVar29 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 3].methodPtr;
            goto label_0580e4e5;
          }
          lVar29 = lVar29 + 0x10;
        } while (uVar17 * 0x10 != lVar29);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0580e4e5:
      (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19,pVVar15->method);
      pPVar11 = local_d0;
      pSVar5 = (local_d0->fields).eventQueueLock;
      if (pSVar5 == (System_Int32_array *)0x0) goto label_0580f7ea;
      if ((uint)local_d3 < (uint)pSVar5->max_length) {
        System_Threading_Interlocked__Exchange(pSVar5->m_Items + local_d3,0,(MethodInfo *)0x0);
        pPVar8 = (pPVar11->fields).voiceClient;
        if (pPVar8 != (Photon_Voice_VoiceClient_o *)0x0) {
          piVar1 = &(pPVar8->fields)._EventsLost_k__BackingField;
          *piVar1 = *piVar1 + 1;
          return 1;
        }
        goto label_0580f7ea;
      }
      goto label_0580f7e5;
    }
    goto label_0580f7ea;
  }
  pPVar32 = pPVar6->m_Items;
  uVar26 = (__this->fields).frameReadPos;
  if (*(uint32_t *)((long)TypeInfo_Photon_Voice_FrameBuffer + 0xe4) == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  local_a8 = &(pPVar32->fields)._FrameNum_k__BackingField + local_a0;
  local_98 = pPVar32;
  if (uVar26 != (&pPVar6->m_Items[0].fields._FrameNum_k__BackingField)[local_a0]) {
    puVar30 = &(__this->fields).frameReadPos;
    local_90 = &(__this->fields).frameWritePos;
    while( true ) {
      uVar26 = *puVar30;
      *puVar30 = uVar26 + 1;
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      if (*local_a8 == (uint8_t)(uVar26 + 1)) goto label_0580dc17;
      pPVar8 = (__this->fields).voiceClient;
      if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) break;
      pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
      pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,10);
      if (pSVar22 == (System_String_array *)0x0) break;
      if ((int)pSVar22->max_length == 0) goto label_0580f7e5;
      pSVar22->m_Items[0] = (local_d0->fields)._LogPrefix_k__BackingField;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
      if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_0580f7e5;
      pSVar22->m_Items[1] = " ev#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
      pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 3) goto label_0580f7e5;
      pSVar22->m_Items[2] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
      if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_0580f7e5;
      pSVar22->m_Items[3] = " fr#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      local_d4 = *local_a8;
      pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 5) goto label_0580f7e5;
      pSVar22->m_Items[4] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
      if ((uint)pSVar22->max_length < 6) goto label_0580f7e5;
      pSVar22->m_Items[5] = " wr#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
      pSVar14 = System_Byte__ToString(local_90,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 7) goto label_0580f7e5;
      pSVar22->m_Items[6] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 6);
      if ((pSVar22->max_length & 0xfffffff8) == 0) goto label_0580f7e5;
      pSVar22->m_Items[7] = " rd#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 7);
      pSVar14 = System_Byte__ToString(puVar30,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 9) goto label_0580f7e5;
      pSVar22->m_Items[8] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 8);
      if ((uint)pSVar22->max_length < 10) goto label_0580f7e5;
      pSVar22->m_Items[9] = " missing frame";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 9);
      pSVar14 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
      pMVar25 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580e219;
label_0580e1d6:
        if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580e1df;
label_0580e22a:
        il2cpp_codegen_runtime_class_init(pIVar23);
        pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
        bVar2 = (pIVar23->_2).bitflags1;
      }
      else {
        pIVar23 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580e1d6;
label_0580e219:
        pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
        if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580e22a;
label_0580e1df:
        pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
        bVar2 = (pIVar23->_2).bitflags1;
      }
      if ((bVar2 & 1) == 0) {
        pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
      }
      if (pIVar21 == (Il2CppObject *)0x0) break;
      uVar19 = *(undefined8 *)pIVar23->static_fields;
      pIVar23 = pIVar21->klass;
      uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar9 = (pIVar23->_1).interfaceOffsets;
        lVar29 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 3].methodPtr;
            goto label_0580e2c7;
          }
          lVar29 = lVar29 + 0x10;
        } while (uVar17 * 0x10 != lVar29);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0580e2c7:
      (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19,pVVar15->method);
      __this = local_d0;
      pIVar21 = (Il2CppObject *)(local_d0->fields).options.fields._Decoder_k__BackingField;
      if ((TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
      }
      if (pIVar21 == (Il2CppObject *)0x0) break;
      pPVar7 = TypeInfo_Photon_Voice_RemoteVoice->static_fields;
      pIVar23 = pIVar21->klass;
      uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar9 = (pIVar23->_1).interfaceOffsets;
        lVar29 = 0;
        do {
          if (*(Photon_Voice_IDecoder_c **)((long)&pIVar9->interfaceType + lVar29) ==
              TypeInfo_Photon_Voice_IDecoder) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 2].methodPtr;
            goto label_0580e367;
          }
          lVar29 = lVar29 + 0x10;
        } while (uVar17 * 0x10 != lVar29);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,2);
label_0580e367:
      (*pVVar15->methodPtr)(pIVar21,pPVar7,pVVar15->method);
      pPVar8 = (__this->fields).voiceClient;
      if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) break;
      piVar1 = &(pPVar8->fields)._FramesLost_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
    goto label_0580f7ea;
  }
label_0580dc17:
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  pPVar32 = local_98;
  bVar2 = (&(local_98->fields)._Flags_k__BackingField)[local_a0];
  if ((bVar2 & 0x30) == 0) {
    pIVar21 = (Il2CppObject *)(__this->fields).options.fields._Decoder_k__BackingField;
    if (pIVar21 == (Il2CppObject *)0x0) goto label_0580f7ea;
    pIVar23 = pIVar21->klass;
    uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
    if (uVar17 != 0) {
      pIVar9 = (pIVar23->_1).interfaceOffsets;
      lVar29 = 0;
      do {
        if (*(Photon_Voice_IDecoder_c **)((long)&pIVar9->interfaceType + lVar29) ==
            TypeInfo_Photon_Voice_IDecoder) {
          pVVar15 = (VirtualInvokeData *)
                    &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 2].methodPtr;
          goto label_0580e7ec;
        }
        lVar29 = lVar29 + 0x10;
      } while (uVar17 * 0x10 != lVar29);
    }
    pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,2);
label_0580e7ec:
    (*pVVar15->methodPtr)(pIVar21,local_b8,pVVar15->method);
    pSVar5 = (__this->fields).eventQueueLock;
  }
  else {
    if ((bVar2 & 0x30) == 0x20) {
      (__this->fields).fragmentDetected = true;
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      lVar29 = local_a0;
      pSVar16 = ((Photon_Voice_FrameBuffer_Fields *)&local_b8->array)->array;
      if (pSVar16 == (System_Byte_array *)0x0) goto label_0580f7ea;
      piVar31 = (int *)((long)&(pPVar32->fields).offset + local_a0);
      local_c0 = *(int *)((long)&(pPVar32->fields).count + local_a0) - 1;
      uVar24 = *piVar31 + local_c0;
      if ((uint)pSVar16->max_length <= uVar24) goto label_0580f7e5;
      local_d2 = pSVar16->m_Items[(int)uVar24];
      if (local_d2 == 0) {
        pPVar8 = (__this->fields).voiceClient;
        if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
        pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
        pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
        if (pSVar22 == (System_String_array *)0x0) goto label_0580f7ea;
        if ((int)pSVar22->max_length == 0) goto label_0580f7e5;
        pSVar22->m_Items[0] = (local_d0->fields)._LogPrefix_k__BackingField;
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
        if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_0580f7e5;
        pSVar22->m_Items[1] = " ev#";
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
        pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
        if ((uint)pSVar22->max_length < 3) goto label_0580f7e5;
        pSVar22->m_Items[2] = pSVar14;
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
        if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_0580f7e5;
        pSVar22->m_Items[3] = " fr#";
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
        if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        }
        local_d4 = *local_a8;
        pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
        if ((uint)pSVar22->max_length < 5) goto label_0580f7e5;
        pSVar22->m_Items[4] = pSVar14;
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
        if ((uint)pSVar22->max_length < 6) goto label_0580f7e5;
        pSVar22->m_Items[5] = " c#";
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
        pSVar14 = System_Byte__ToString(&local_d2,(MethodInfo *)0x0);
        if ((uint)pSVar22->max_length < 7) goto label_0580f7e5;
        pSVar22->m_Items[6] = pSVar14;
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 6);
        if ((pSVar22->max_length & 0xfffffff8) == 0) goto label_0580f7e5;
        pSVar22->m_Items[7] = " 1st event corrupted: 0 fragments count";
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 7);
        pSVar14 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
        pMVar25 = MethodInfo_System_Array_Empty_object;
        if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
          pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580e91f;
label_0580e7a5:
          if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580e7b2;
label_0580e934:
          il2cpp_codegen_runtime_class_init(pIVar23);
          pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
          bVar2 = (pIVar23->_2).bitflags1;
        }
        else {
          pIVar23 = *(Il2CppClass **)
                     ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580e7a5;
label_0580e91f:
          pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
          if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580e934;
label_0580e7b2:
          pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
          bVar2 = (pIVar23->_2).bitflags1;
        }
        if ((bVar2 & 1) == 0) {
          pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
        }
        if (pIVar21 == (Il2CppObject *)0x0) goto label_0580f7ea;
        uVar19 = *(undefined8 *)pIVar23->static_fields;
        pIVar23 = pIVar21->klass;
        uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar9 = (pIVar23->_1).interfaceOffsets;
          lVar29 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar15 = (VirtualInvokeData *)
                        &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 1].methodPtr;
              goto label_0580f796;
            }
            lVar29 = lVar29 + 0x10;
          } while (uVar17 * 0x10 != lVar29);
        }
        pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0580f796:
        (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19,pVVar15->method);
        pSVar5 = (local_d0->fields).eventQueueLock;
        goto joined_r0x0580e804;
      }
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        local_c0 = *(int *)((long)&(pPVar32->fields).count + lVar29) - 1;
      }
      local_ac = local_d2 * local_c0;
      pPVar27 = (__this->fields).fragmentedPool;
      if (pPVar27 == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *)0x0) goto label_0580f7ea;
      uVar24 = (uint)pPVar27->max_length;
      uVar28 = 0;
      if ((int)uVar24 < 1) {
label_0580e540:
        if (uVar28 == uVar24) goto label_0580e548;
        if (uVar24 <= uVar28) goto label_0580f7e5;
        local_bc = uVar28;
        if (pPVar27->m_Items[(int)uVar28] == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0)
        goto label_0580e9e6;
        pSVar16 = (pPVar27->m_Items[(int)uVar28]->fields).buf;
        if (pSVar16 == (System_Byte_array *)0x0) goto label_0580f7ea;
        if ((int)pSVar16->max_length < (int)local_ac) goto label_0580e9e6;
      }
      else {
        do {
          if ((pPVar27->m_Items[(int)uVar28] == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0) ||
             ((pPVar27->m_Items[(int)uVar28]->fields)._IsFree_k__BackingField != false)) goto label_0580e540;
          uVar28 = uVar28 + 1;
        } while (uVar24 != uVar28);
        uVar28 = uVar24;
label_0580e548:
        pPVar8 = (__this->fields).voiceClient;
        local_bc = uVar28;
        if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
        pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
        pSVar14 = (__this->fields)._LogPrefix_k__BackingField;
        str2 = System_Int32__ToString((int32_t *)&local_ac,(MethodInfo *)0x0);
        pSVar14 = System_String__Concat_5302810
                            (pSVar14," Fragmented pool is full, allocating ",str2," bytes directly",(MethodInfo *)0x0);
        pMVar25 = MethodInfo_System_Array_Empty_object;
        if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
          pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580e864;
label_0580e5c3:
          if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580e5d0;
label_0580e879:
          il2cpp_codegen_runtime_class_init(pIVar23);
          pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
          bVar2 = (pIVar23->_2).bitflags1;
        }
        else {
          pIVar23 = *(Il2CppClass **)
                     ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580e5c3;
label_0580e864:
          pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
          if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580e879;
label_0580e5d0:
          pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
          bVar2 = (pIVar23->_2).bitflags1;
        }
        if ((bVar2 & 1) == 0) {
          pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
        }
        if (pIVar21 == (Il2CppObject *)0x0) goto label_0580f7ea;
        uVar19 = *(undefined8 *)pIVar23->static_fields;
        pIVar23 = pIVar21->klass;
        uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar9 = (pIVar23->_1).interfaceOffsets;
          lVar29 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar15 = (VirtualInvokeData *)
                        &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29)].methodPtr;
              goto label_0580e9c7;
            }
            lVar29 = lVar29 + 0x10;
          } while (uVar17 * 0x10 != lVar29);
        }
        pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0580e9c7:
        (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19);
        __this = local_d0;
label_0580e9e6:
        pSVar16 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,local_ac);
      }
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      System_Array__Copy_54e3150
                ((System_Array_o *)((Photon_Voice_FrameBuffer_Fields *)&local_b8->array)->array,*piVar31,
                 (System_Array_o *)pSVar16,0,local_c0,(MethodInfo *)0x0);
      pPVar32 = local_98;
      pSVar5 = (__this->fields).eventQueueLock;
      if (pSVar5 == (System_Int32_array *)0x0) goto label_0580f7ea;
      if ((uint)pSVar5->max_length <= (uint)local_d3) goto label_0580f7e5;
      local_b8 = (Photon_Voice_FrameBuffer_Fields *)0x0;
      System_Threading_Interlocked__Exchange(pSVar5->m_Items + local_d3,0,(MethodInfo *)0x0);
      local_c4 = local_c0;
      local_d1 = local_d3 + 1;
      if (local_d2 != 1) {
        uVar26 = 1;
        local_b8 = (Photon_Voice_FrameBuffer_Fields *)0x0;
        local_38 = pSVar16;
        do {
          pPVar8 = (__this->fields).voiceClient;
          if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
          piVar1 = &(pPVar8->fields)._FramesReceivedFragments_k__BackingField;
          *piVar1 = *piVar1 + 1;
          do {
            pSVar5 = (__this->fields).eventQueueLock;
            if (pSVar5 == (System_Int32_array *)0x0) goto label_0580f7ea;
            pMVar25 = (MethodInfo *)(ulong)local_d1;
            if ((uint)pSVar5->max_length <= (uint)local_d1) goto label_0580f7e5;
            iVar12 = System_Threading_Interlocked__Exchange
                               (pSVar5->m_Items + (long)pMVar25,1,(MethodInfo *)0x0);
          } while (iVar12 == 1);
          pPVar6 = (__this->fields).eventQueue;
          if (pPVar6 == (Photon_Voice_FrameBuffer_array *)0x0) goto label_0580f7ea;
          uVar17 = (ulong)local_d1;
          if ((uint)pPVar6->max_length <= (uint)local_d1) goto label_0580f7e5;
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            lostEv = &pPVar6->m_Items[uVar17].fields;
            pSVar10 = lostEv->array;
          }
          else {
            lostEv = &pPVar6->m_Items[uVar17].fields;
            pSVar10 = lostEv->array;
          }
          if ((pSVar10 == (System_Byte_array *)0x0) && ((local_d0->fields).fecEventTimeout < 0x7f)) {
            Photon_Voice_RemoteVoice__processLostEvent
                      (local_d0,local_d1,(Photon_Voice_FrameBuffer_o *)lostEv,pMVar25);
          }
          if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            if (pPVar6->m_Items[uVar17].fields._FrameNum_k__BackingField == *local_a8) goto label_0580ebe4;
label_0580ec01:
            uVar24 = local_c0;
            local_90 = (uint8_t *)CONCAT71(local_90._1_7_,uVar26);
            System_Array__Clear((System_Array_o *)pSVar16,local_c4,local_c0,(MethodInfo *)0x0);
            local_c4 = local_c4 + uVar24;
            pPVar8 = (local_d0->fields).voiceClient;
            if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
            pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
            pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xe);
            if (pSVar22 == (System_String_array *)0x0) goto label_0580f7ea;
            if ((int)pSVar22->max_length == 0) goto label_0580f7e5;
            pSVar22->m_Items[0] = (local_d0->fields)._LogPrefix_k__BackingField;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
            if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_0580f7e5;
            pSVar22->m_Items[1] = " ev#";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
            pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 3) goto label_0580f7e5;
            pSVar22->m_Items[2] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
            if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_0580f7e5;
            pSVar22->m_Items[3] = " fr#";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            local_d4 = *local_a8;
            pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 5) goto label_0580f7e5;
            pSVar22->m_Items[4] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
            if ((uint)pSVar22->max_length < 6) goto label_0580f7e5;
            pSVar22->m_Items[5] = " c#";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
            pSVar14 = System_Byte__ToString(&local_d2,(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 7) goto label_0580f7e5;
            pSVar22->m_Items[6] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 6);
            if ((pSVar22->max_length & 0xfffffff8) == 0) goto label_0580f7e5;
            pSVar22->m_Items[7] = " Fragmented segment zeroed due to invalid fragment ev#";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 7);
            pSVar14 = System_Byte__ToString(&local_d1,(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 9) goto label_0580f7e5;
            pSVar22->m_Items[8] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 8);
            if ((uint)pSVar22->max_length < 10) goto label_0580f7e5;
            pSVar22->m_Items[9] = " fr#";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 9);
            local_d4 = pPVar6->m_Items[uVar17].fields._FrameNum_k__BackingField;
            pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 0xb) goto label_0580f7e5;
            pSVar22->m_Items[10] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 10);
            if ((uint)pSVar22->max_length < 0xc) goto label_0580f7e5;
            pSVar22->m_Items[0xb] = ", flags:";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xb);
            local_40 = pPVar6->m_Items[uVar17].fields._Flags_k__BackingField;
            local_88._56_8_ = TypeInfo_Photon_Voice_FrameFlags;
            local_48.genericMethod = (void *)0xffffffffffffffff;
            pSVar14 = System_Enum__ToString((System_Enum_o *)(local_88 + 0x38),(MethodInfo *)0x0);
            if ((uint)pSVar22->max_length < 0xd) goto label_0580f7e5;
            pSVar22->m_Items[0xc] = pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xc);
            pPVar32 = local_98;
            if ((uint)pSVar22->max_length < 0xe) goto label_0580f7e5;
            ppSVar18 = &"";
            if (((Photon_Voice_FrameBuffer_Fields *)&lostEv->array)->array == (System_Byte_array *)0x0) {
              ppSVar18 = &" NULL";
            }
            pSVar22->m_Items[0xd] = *ppSVar18;
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xd);
            pSVar14 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
            pMVar25 = MethodInfo_System_Array_Empty_object;
            if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
              il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
              pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
              if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580ef81;
label_0580ef35:
              pSVar16 = local_38;
              if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580ef3e;
label_0580ef92:
              il2cpp_codegen_runtime_class_init(pIVar23);
              pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
              bVar2 = (pIVar23->_2).bitflags1;
            }
            else {
              pIVar23 = *(Il2CppClass **)
                         ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle +
                         0x10);
              if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580ef35;
label_0580ef81:
              pSVar16 = local_38;
              pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
              if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580ef92;
label_0580ef3e:
              pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
              bVar2 = (pIVar23->_2).bitflags1;
            }
            if ((bVar2 & 1) == 0) {
              pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
            }
            if (pIVar21 == (Il2CppObject *)0x0) goto label_0580f7ea;
            uVar19 = *(undefined8 *)pIVar23->static_fields;
            pIVar23 = pIVar21->klass;
            uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
            if (uVar17 != 0) {
              pIVar9 = (pIVar23->_1).interfaceOffsets;
              lVar29 = 0;
              do {
                if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
                    (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
                  pVVar15 = (VirtualInvokeData *)
                            &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 3].methodPtr;
                  goto label_0580f027;
                }
                lVar29 = lVar29 + 0x10;
              } while (uVar17 * 0x10 != lVar29);
            }
            pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                                (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0580f027:
            uVar19 = (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19,pVVar15->method);
            local_b8 = (Photon_Voice_FrameBuffer_Fields *)CONCAT71((int7)((ulong)uVar19 >> 8),1);
            uVar26 = (uint8_t)local_90;
          }
          else {
            if (pPVar6->m_Items[uVar17].fields._FrameNum_k__BackingField != *local_a8) goto label_0580ec01;
label_0580ebe4:
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              bVar2 = pPVar6->m_Items[uVar17].fields._Flags_k__BackingField;
            }
            else {
              bVar2 = pPVar6->m_Items[uVar17].fields._Flags_k__BackingField;
            }
            if ((bVar2 & 0x10) == 0) goto label_0580ec01;
            if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            uVar24 = pPVar6->m_Items[uVar17].fields.count;
            uVar28 = local_c0;
            if (((int)uVar24 < (int)local_c0) &&
               (uVar28 = uVar24, (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0)) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
              uVar28 = pPVar6->m_Items[uVar17].fields.count;
              uVar4 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
            }
            else {
              uVar4 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
            }
            if (uVar4 == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            System_Array__Copy_54e3150
                      ((System_Array_o *)((Photon_Voice_FrameBuffer_Fields *)&lostEv->array)->array,
                       pPVar6->m_Items[uVar17].fields.offset,(System_Array_o *)pSVar16,local_c4,uVar28,
                       (MethodInfo *)0x0);
            local_c4 = local_c4 + uVar28;
            pPVar32 = local_98;
          }
          __this = local_d0;
          pSVar5 = (local_d0->fields).eventQueueLock;
          if (pSVar5 == (System_Int32_array *)0x0) goto label_0580f7ea;
          if ((uint)pSVar5->max_length <= (uint)local_d1) goto label_0580f7e5;
          System_Threading_Interlocked__Exchange(pSVar5->m_Items + local_d1,0,(MethodInfo *)0x0);
          local_d1 = local_d1 + 1;
          uVar26 = uVar26 + 1;
        } while (local_d2 != uVar26);
      }
      pPVar27 = (__this->fields).fragmentedPool;
      if (pPVar27 == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *)0x0) goto label_0580f7ea;
      uVar24 = (uint)pPVar27->max_length;
      if (local_bc == uVar24) {
        pPVar20 = (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0;
      }
      else {
        if (uVar24 <= local_bc) goto label_0580f7e5;
        lVar29 = (long)(int)local_bc;
        if (pPVar27->m_Items[lVar29] == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0) {
          pPVar20 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice_FragmentedPoolSlot);
          System_Object___ctor((Il2CppObject *)pPVar20,(MethodInfo *)0x0);
          if ((pPVar20 != (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0) &&
             (pIVar21 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pPVar20,(((pPVar27->obj).klass)->_1).element_class),
             pIVar21 == (Il2CppObject *)0x0)) {
            pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
          }
          if ((uint)pPVar27->max_length <= local_bc) goto label_0580f7e5;
          pPVar27->m_Items[lVar29] = pPVar20;
          Il2CppCodeGenWriteBarrier(pPVar27->m_Items + lVar29);
          pPVar27 = (__this->fields).fragmentedPool;
          pPVar32 = local_98;
          if (pPVar27 == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *)0x0) goto label_0580f7ea;
        }
        if ((uint)pPVar27->max_length <= local_bc) goto label_0580f7e5;
        pPVar20 = pPVar27->m_Items[lVar29];
        if (pPVar20 == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_o *)0x0) goto label_0580f7ea;
        (pPVar20->fields).buf = pSVar16;
        Il2CppCodeGenWriteBarrier(&(pPVar20->fields).buf);
        (pPVar20->fields)._IsFree_k__BackingField = false;
        pPVar27 = (__this->fields).fragmentedPool;
        if (pPVar27 == (Photon_Voice_RemoteVoice_FragmentedPoolSlot_array *)0x0) goto label_0580f7ea;
        if ((uint)pPVar27->max_length <= local_bc) goto label_0580f7e5;
        pPVar20 = pPVar27->m_Items[lVar29];
      }
      uVar24 = local_c4;
      puVar30 = &(pPVar32->fields)._Flags_k__BackingField + local_a0;
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      uVar26 = *puVar30;
      uVar3 = *local_a8;
      local_88._0_8_ = pSVar16;
      Il2CppCodeGenWriteBarrier((void **)local_88);
      uVar19 = local_88._48_8_;
      local_88._8_8_ = (ulong)uVar24 << 0x20;
      local_88[0x31] = uVar26;
      local_88._51_5_ = SUB85(uVar19,3);
      local_88[0x32] = uVar3;
      local_88._16_8_ = pPVar20;
      Il2CppCodeGenWriteBarrier((void **)(local_88 + 0x10));
      local_88._24_4_ = local_88._24_4_ & 0xffffff00;
      local_88._28_4_ = 1;
      local_88._32_8_ = 0;
      local_88._40_8_ = (Il2CppType *)0x0;
      local_88._48_8_ = local_88._48_8_ & 0xffffffffffffff00;
      pPVar8 = (local_d0->fields).voiceClient;
      if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
      piVar1 = &(pPVar8->fields)._FramesReceivedFragmented_k__BackingField;
      *piVar1 = *piVar1 + 1;
      if (((ulong)local_b8 & 1) != 0) {
        piVar1 = &(pPVar8->fields)._FramesFragPart_k__BackingField;
        *piVar1 = *piVar1 + 1;
      }
      pIVar21 = (Il2CppObject *)(pPVar8->fields).logger;
      pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xf);
      if (pSVar22 == (System_String_array *)0x0) goto label_0580f7ea;
      if ((int)pSVar22->max_length == 0) goto label_0580f7e5;
      pSVar22->m_Items[0] = (local_d0->fields)._LogPrefix_k__BackingField;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
      if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_0580f7e5;
      pSVar22->m_Items[1] = " DEC ev#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
      pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 3) goto label_0580f7e5;
      pSVar22->m_Items[2] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
      if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_0580f7e5;
      pSVar22->m_Items[3] = " fr#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      local_d4 = local_88[0x32];
      pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 5) goto label_0580f7e5;
      pSVar22->m_Items[4] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
      if ((uint)pSVar22->max_length < 6) goto label_0580f7e5;
      pSVar22->m_Items[5] = " c#";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
      pSVar14 = System_Byte__ToString(&local_d2,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 7) goto label_0580f7e5;
      pSVar22->m_Items[6] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 6);
      if ((pSVar22->max_length & 0xfffffff8) == 0) goto label_0580f7e5;
      pSVar22->m_Items[7] = " Fragmented assembled from events ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 7);
      pSVar14 = System_Byte__ToString(&local_d3,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 9) goto label_0580f7e5;
      pSVar22->m_Items[8] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 8);
      if ((uint)pSVar22->max_length < 10) goto label_0580f7e5;
      pSVar22->m_Items[9] = "-";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 9);
      local_d4 = (local_d3 + local_d2) - 1;
      pSVar14 = System_Byte__ToString(&local_d4,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 0xb) goto label_0580f7e5;
      pSVar22->m_Items[10] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 10);
      if ((uint)pSVar22->max_length < 0xc) goto label_0580f7e5;
      pSVar22->m_Items[0xb] = ", size: ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xb);
      pSVar14 = System_Int32__ToString((int32_t *)&local_c4,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 0xd) goto label_0580f7e5;
      pSVar22->m_Items[0xc] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xc);
      if ((uint)pSVar22->max_length < 0xe) goto label_0580f7e5;
      pSVar22->m_Items[0xd] = ", flags: ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xd);
      local_40 = *puVar30;
      local_88._56_8_ = TypeInfo_Photon_Voice_FrameFlags;
      local_48.genericMethod = (void *)0xffffffffffffffff;
      pSVar14 = System_Enum__ToString((System_Enum_o *)(local_88 + 0x38),(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 0xf) goto label_0580f7e5;
      pSVar22->m_Items[0xe] = pSVar14;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 0xe);
      pSVar14 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
      pMVar25 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar23 = *(Il2CppClass **)((long)(pMVar25->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar23->_2).bitflags1 & 1) == 0) goto label_0580f5f6;
label_0580f5b9:
        if ((pIVar23->_2).cctor_finished_or_no_cctor != 0) goto label_0580f5c2;
label_0580f607:
        il2cpp_codegen_runtime_class_init(pIVar23);
        pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
        bVar2 = (pIVar23->_2).bitflags1;
      }
      else {
        pIVar23 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar23->_2).bitflags1 & 1) != 0) goto label_0580f5b9;
label_0580f5f6:
        pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
        if ((pIVar23->_2).cctor_finished_or_no_cctor == 0) goto label_0580f607;
label_0580f5c2:
        pIVar23 = (pMVar25->field7_0x38).rgctx_data[2].klass;
        bVar2 = (pIVar23->_2).bitflags1;
      }
      if ((bVar2 & 1) == 0) {
        pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
      }
      if (pIVar21 != (Il2CppObject *)0x0) {
        uVar19 = *(undefined8 *)pIVar23->static_fields;
        pIVar23 = pIVar21->klass;
        uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar9 = (pIVar23->_1).interfaceOffsets;
          lVar29 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar9->interfaceType + lVar29) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar15 = (VirtualInvokeData *)
                        &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 3].methodPtr;
              goto label_0580f695;
            }
            lVar29 = lVar29 + 0x10;
          } while (uVar17 * 0x10 != lVar29);
        }
        pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0580f695:
        (*pVVar15->methodPtr)(pIVar21,pSVar14,uVar19,pVVar15->method);
        pIVar21 = (Il2CppObject *)(local_d0->fields).options.fields._Decoder_k__BackingField;
        if (pIVar21 != (Il2CppObject *)0x0) {
          pIVar23 = pIVar21->klass;
          uVar17 = (ulong)(pIVar23->_2).interface_offsets_count;
          if (uVar17 != 0) {
            pIVar9 = (pIVar23->_1).interfaceOffsets;
            lVar29 = 0;
            do {
              if (*(Photon_Voice_IDecoder_c **)((long)&pIVar9->interfaceType + lVar29) ==
                  TypeInfo_Photon_Voice_IDecoder) {
                pVVar15 = (VirtualInvokeData *)
                          &pIVar23->vtable[*(int *)((long)&pIVar9->offset + lVar29) + 2].methodPtr;
                goto label_0580f725;
              }
              lVar29 = lVar29 + 0x10;
            } while (uVar17 * 0x10 != lVar29);
          }
          pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar21,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,2);
label_0580f725:
          pMVar25 = (MethodInfo *)local_88;
          (*pVVar15->methodPtr)(pIVar21,pMVar25,pVVar15->method);
          if (Il2CppMethodInitialized_07544e48 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
            Il2CppMethodInitialized_07544e48 = '\x01';
          }
          iVar13 = local_88._28_4_ + -1;
          local_88._28_4_ = iVar13;
          if (iVar13 < 1) {
            if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
            }
            Photon_Voice_FrameBuffer__Dispose((Photon_Voice_FrameBuffer_o *)local_88,pMVar25);
          }
          return local_d2;
        }
      }
      goto label_0580f7ea;
    }
    pPVar8 = (__this->fields).voiceClient;
    if (pPVar8 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0580f7ea;
    piVar1 = &(pPVar8->fields)._EventsLost_k__BackingField;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this->fields).eventQueueLock;
  }
joined_r0x0580e804:
  if (pSVar5 != (System_Int32_array *)0x0) {
    if ((uint)local_d3 < (uint)pSVar5->max_length) {
      System_Threading_Interlocked__Exchange(pSVar5->m_Items + local_d3,0,(MethodInfo *)0x0);
      return 1;
    }
label_0580f7e5:
    ThrowIndexOutOfRangeException();
  }
label_0580f7ea:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoice$$decodeThread
// il2cpp: void Photon_Voice_RemoteVoice__decodeThread (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x5810ca0
// eh: try 0x5810d3d..0x5810d65 -> pad 0x581108c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5810fdf..0x5811088 -> pad 0x58110c2 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x58110a6..0x58110ab -> pad 0x58110b0 cleanup
// eh: try 0x58110b3..0x58110bd -> pad 0x5811274 catch (...) [compiler noexcept guard]
// eh: try 0x58110e4..0x58111f9 -> pad 0x5811203 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5811209..0x581120e -> pad 0x5811274 catch (...) [compiler noexcept guard]
// eh: try 0x581122f..0x5811234 -> pad 0x581125f cleanup
// eh: try 0x5811262..0x581126c -> pad 0x5811274 catch (...) [compiler noexcept guard]
// asm: 123 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5810e29: test r12, r12
// asm:   0x5811029: nop dword ptr [rax]
// asm:   0x581107b: mov rdi, rbx
// asm:   0x581107e: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5811088: jmp 0x581108c
// asm:   0x581108a: jmp 0x581108c
// asm:   0x581108c: mov r14, rax
// asm:   0x581108f: cmp edx, 1
// asm:   0x5811092: jne 0x58110b3
// asm:   0x5811094: mov rdi, r14
// asm:   0x5811097: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581109c: mov rbx, qword ptr [rax]
// asm:   0x581109f: mov qword ptr [rsp + 0x60], rbx
// asm:   0x58110a4: xor ebp, ebp
// asm:   0x58110a6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58110ab: jmp 0x5810d78
// asm:   0x58110b0: mov r14, rax
// asm:   0x58110b3: lea rdi, [rsp + 0x60]
// asm:   0x58110b8: call 0x2fcc8d0  ; il2cpp_runtime_helper_02fcc8d0()
// asm:   0x58110bd: jmp 0x581126c
// asm:   0x58110c2: jmp 0x58110ca
// asm:   0x58110c4: jmp 0x58110ca
// asm:   0x58110c6: jmp 0x58110ca
// asm:   0x58110c8: jmp 0x58110ca
// asm:   0x58110ca: mov rbx, rdx
// asm:   0x58110cd: mov r14, rax
// asm:   0x58110d0: cmp ebx, 1
// asm:   0x58110d3: jne 0x5811216
// asm:   0x58110d9: mov rdi, r14
// asm:   0x58110dc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58110e1: mov rbx, rax
// asm:   0x58110e4: lea rdi, [rip + 0x1a66fd5]  ; TypeInfo_System_Exception
// asm:   0x58110eb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58110f0: mov rcx, qword ptr [rbx]
// asm:   0x58110f3: mov rsi, qword ptr [rcx]
// asm:   0x58110f6: mov rdi, rax
// asm:   0x58110f9: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x58110fe: test al, al
// asm:   0x5811100: je 0x58111ce
// asm:   0x5811106: mov rbx, qword ptr [rbx]
// asm:   0x5811109: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581110e: mov rax, qword ptr [rsp + 0x40]
// asm:   0x5811113: mov rcx, qword ptr [rax + 0xc0]
// asm:   0x581111a: test rcx, rcx
// asm:   0x581111d: je 0x58111ef
// asm:   0x5811123: mov r14, qword ptr [rcx + 0x18]
// asm:   0x5811127: mov r15, qword ptr [rax + 0xb0]
// asm:   0x581112e: test rbx, rbx
// asm:   0x5811131: je 0x581115a
// asm:   0x5811133: lea rdi, [rip + 0x1ac0e6e]  ; ": Exception in decode thread: "
// asm:   0x581113a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581113f: mov r12, rax
// asm:   0x5811142: mov rax, qword ptr [rbx]
// asm:   0x5811145: mov rsi, qword ptr [rax + 0x170]
// asm:   0x581114c: mov rdi, rbx
// asm:   0x581114f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5811155: mov rdx, rax
// asm:   0x5811158: jmp 0x581116b
// asm:   0x581115a: lea rdi, [rip + 0x1ac0e47]  ; ": Exception in decode thread: "
// asm:   0x5811161: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5811166: mov r12, rax
// asm:   0x5811169: xor edx, edx
// asm:   0x581116b: mov rdi, r15
// asm:   0x581116e: mov rsi, r12
// asm:   0x5811171: xor ecx, ecx
// asm:   0x5811173: call 0x5401f10  ; System_String__Concat()
// asm:   0x5811178: mov r15, rax
// asm:   0x581117b: lea rdi, [rip + 0x1a902de]  ; MethodInfo_System_Array_Empty_object
// asm:   0x5811182: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5811187: mov rdi, rax
// asm:   0x581118a: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x581118f: test r14, r14
// asm:   0x5811192: je 0x58111f4
// asm:   0x5811194: mov rbx, rax
// asm:   0x5811197: lea rdi, [rip + 0x1a68492]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x581119e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58111a3: xor edi, edi
// asm:   0x58111a5: mov rsi, rax
// asm:   0x58111a8: mov rdx, r14
// asm:   0x58111ab: mov rcx, r15
// asm:   0x58111ae: mov r8, rbx
// asm:   0x58111b1: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x58111b6: call 0x30d6120  ; il2cpp_runtime_helper_030d6120()
// asm:   0x58111bb: mov rdi, qword ptr [rsp + 0x40]
// asm:   0x58111c0: mov byte ptr [rdi + 0xac], 0
// asm:   0x58111c7: call 0x580d4c0  ; Photon_Voice_RemoteVoice__Dispose()
// asm:   0x58111cc: jmp 0x5811234
// asm:   0x58111ce: mov edi, 8
// asm:   0x58111d3: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x58111d8: mov rcx, qword ptr [rbx]
// asm:   0x58111db: mov qword ptr [rax], rcx
// asm:   0x58111de: lea rsi, [rip + 0x161c31b]
// asm:   0x58111e5: mov rdi, rax
// asm:   0x58111e8: xor edx, edx
// asm:   0x58111ea: call 0x6e255c0  ; __cxa_throw()
// asm:   0x58111ef: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x58111f4: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x58111f9: jmp 0x5811210
// asm:   0x58111fb: jmp 0x5811210
// asm:   0x58111fd: jmp 0x5811210
// asm:   0x58111ff: jmp 0x5811210
// asm:   0x5811201: jmp 0x5811210
// asm:   0x5811203: mov rbx, rdx
// asm:   0x5811206: mov r14, rax
// asm:   0x5811209: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581120e: jmp 0x5811216
// asm:   0x5811210: mov rbx, rdx
// asm:   0x5811213: mov r14, rax
// asm:   0x5811216: mov eax, 1
// asm:   0x581121b: cmp ebx, eax
// asm:   0x581121d: jne 0x5811262
// asm:   0x581121f: mov rdi, r14
// asm:   0x5811222: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5811227: mov rax, qword ptr [rax]
// asm:   0x581122a: mov qword ptr [rsp + 0x50], rax
// asm:   0x581122f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581125f: mov r14, rax
// asm:   0x5811262: lea rdi, [rsp + 0x50]
// asm:   0x5811267: call 0x2fcc900  ; il2cpp_runtime_helper_02fcc900()
// asm:   0x581126c: mov rdi, r14
// asm:   0x581126f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5811274: mov rdi, rax
// asm:   0x5811277: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_RemoteVoice__decodeThread(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  bool bVar1;
  byte bVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  Il2CppObject *pIVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_String_o *pSVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  System_Threading_AutoResetEvent_o *pSVar10;
  ulong uVar11;
  long lVar12;
  MethodInfo *pMVar13;
  bool bStack_a9;
  Photon_Voice_RemoteVoice_o *pPStack_a8;
  Il2CppObject *pIStack_a0;
  undefined8 uStack_98;
  Photon_Voice_RemoteVoice_o **ppPStack_90;
  undefined8 uStack_88;
  bool *pbStack_80;
  Il2CppObject **ppIStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Il2CppObject *pIStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  
  pPStack_a8 = __this;
  if (Il2CppMethodInitialized_07544e7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_AutoResetEvent);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDecoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&": Starting decode thread");
    il2cpp_codegen_initialize_runtime_metadata(&": Exiting decode thread");
    Il2CppMethodInitialized_07544e7f = '\x01';
  }
  pIStack_a0 = (__this->fields).disposeLock;
  bStack_a9 = false;
  uStack_88 = 0;
  pbStack_80 = &bStack_a9;
  ppIStack_78 = &pIStack_a0;
  System_Threading_Monitor__Enter_552d580(pIStack_a0,pbStack_80,(MethodInfo *)0x0);
  bVar1 = (pPStack_a8->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar1 == false) {
    il2cpp_runtime_helper_03146c90();
    (pPStack_a8->fields).decoding = true;
    lVar12 = 0;
  }
  else {
    lVar12 = 3;
  }
  if (bStack_a9 != false) {
    System_Threading_Monitor__Exit(pIStack_a0,(MethodInfo *)0x0);
  }
  if (lVar12 != 0) {
    return;
  }
  pPVar3 = (pPStack_a8->fields).voiceClient;
  if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05810ede;
  pIVar4 = (Il2CppObject *)(pPVar3->fields).logger;
  pSVar7 = System_String__Concat_52f0320
                     ((pPStack_a8->fields)._LogPrefix_k__BackingField,": Starting decode thread",(MethodInfo *)0x0)
  ;
  pMVar13 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar13->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05810dfa;
label_05810eab:
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05810e0f;
label_05810eb8:
    pIVar8 = (pMVar13->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05810eab;
label_05810dfa:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05810eb8;
label_05810e0f:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar13->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar8->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  if (pIVar4 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar4->klass;
    uVar11 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar6 = (pIVar8->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar8->vtable + (*(int *)((long)&pIVar6->offset + lVar12) + 2);
          goto label_05810efa;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05810efa:
    (*pVVar9->methodPtr)(pIVar4,pSVar7,uVar5,pVVar9->method);
    pSVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_AutoResetEvent);
    System_Threading_AutoResetEvent___ctor(pSVar10,false,(MethodInfo *)0x0);
    (pPStack_a8->fields).frameQueueReady = pSVar10;
    Il2CppCodeGenWriteBarrier(&(pPStack_a8->fields).frameQueueReady);
    uStack_98 = 0;
    ppPStack_90 = &pPStack_a8;
    pIVar4 = (Il2CppObject *)(pPStack_a8->fields).options.fields._Decoder_k__BackingField;
    if (pIVar4 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    uStack_88._0_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._Codec_k__BackingField;
    uStack_88._4_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._SamplingRate_k__BackingField;
    pbStack_80._0_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._Channels_k__BackingField;
    pbStack_80._4_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._FrameDurationUs_k__BackingField;
    ppIStack_78._0_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._Bitrate_k__BackingField;
    ppIStack_78._4_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._Width_k__BackingField;
    uStack_70._0_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._Height_k__BackingField;
    uStack_70._4_4_ = (pPStack_a8->fields)._Info_k__BackingField.fields._FPS_k__BackingField;
    uStack_68 = *(undefined8 *)&(pPStack_a8->fields)._Info_k__BackingField.fields._KeyFrameInt_k__BackingField
    ;
    pIStack_60 = (pPStack_a8->fields)._Info_k__BackingField.fields._UserData_k__BackingField;
    pIVar8 = pIVar4->klass;
    uVar11 = (ulong)(pIVar8->_2).interface_offsets_count;
    uStack_58 = uStack_88;
    uStack_50 = pbStack_80;
    uStack_48 = ppIStack_78;
    uStack_40 = uStack_70;
    uStack_38 = uStack_68;
    pIStack_30 = pIStack_60;
    if (uVar11 != 0) {
      pIVar6 = (pIVar8->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Voice_IDecoder_c **)((long)&pIVar6->interfaceType + lVar12) ==
            TypeInfo_Photon_Voice_IDecoder) {
          pVVar9 = pIVar8->vtable + *(int *)((long)&pIVar6->offset + lVar12);
          goto label_05810ffd;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,0);
label_05810ffd:
    pMVar13 = pVVar9->method;
    (*pVVar9->methodPtr)(pIVar4);
    while( true ) {
      bVar1 = (pPStack_a8->fields).disposed;
      il2cpp_runtime_helper_03146c90();
      if (bVar1 != false) {
        il2cpp_runtime_helper_02fcc900(&uStack_98);
        il2cpp_runtime_helper_03146c90();
        (pPStack_a8->fields).decoding = false;
        return;
      }
      Photon_Voice_RemoteVoice__decodeQueue(pPStack_a8,pMVar13);
      pSVar10 = (pPStack_a8->fields).frameQueueReady;
      if (pSVar10 == (System_Threading_AutoResetEvent_o *)0x0) break;
      pMVar13 = (pSVar10->klass->vtable)._9_WaitOne.method;
      (*(pSVar10->klass->vtable)._9_WaitOne.methodPtr)(pSVar10,pMVar13);
    }
    ThrowNullReferenceException();
  }
label_05810ede:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoice$$removeAndDispose
// il2cpp: void Photon_Voice_RemoteVoice__removeAndDispose (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x5811280

void Photon_Voice_RemoteVoice__removeAndDispose(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  pSVar1 = (__this->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
  if (pSVar1 != (System_Action_o *)0x0) {
    method = (MethodInfo *)(pSVar1->fields).method;
    (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code);
  }
  Photon_Voice_RemoteVoice__Dispose(__this,method);
  return;
}


// Photon.Voice.RemoteVoice$$Dispose
// il2cpp: void Photon_Voice_RemoteVoice__Dispose (Photon_Voice_RemoteVoice_o* __this, const MethodInfo* method);
// 0x580d4c0
// eh: try 0x580d533..0x580d557 -> pad 0x580d906 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x580d920..0x580d925 -> pad 0x580d92a cleanup
// eh: try 0x580d92d..0x580d937 -> pad 0x580d93f catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580d62f: nop 
// asm:   0x580d696: test rbx, rbx
// asm:   0x580d69b: jmp 0x580d86f
// asm:   0x580d743: jmp 0x580d86f
// asm:   0x580d7c6: test rbx, rbx
// asm:   0x580d7c9: jne 0x580d80e
// asm:   0x580d7cb: jmp 0x580d86f
// asm:   0x580d8fa: mov rdi, rbx
// asm:   0x580d8fd: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x580d902: jmp 0x580d906
// asm:   0x580d904: jmp 0x580d906
// asm:   0x580d906: mov rbx, rax
// asm:   0x580d909: cmp edx, 1
// asm:   0x580d90c: jne 0x580d92d
// asm:   0x580d90e: mov rdi, rbx
// asm:   0x580d911: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x580d916: mov rbx, qword ptr [rax]
// asm:   0x580d919: mov qword ptr [rsp + 0x10], rbx
// asm:   0x580d91e: xor ebp, ebp
// asm:   0x580d920: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x580d925: jmp 0x580d566
// asm:   0x580d92a: mov rbx, rax
// asm:   0x580d92d: lea rdi, [rsp + 0x10]
// asm:   0x580d932: call 0x2fcca90  ; il2cpp_runtime_helper_02fcca90()
// asm:   0x580d937: mov rdi, rbx
// asm:   0x580d93a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x580d93f: mov rdi, rax
// asm:   0x580d942: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_RemoteVoice__Dispose(Photon_Voice_RemoteVoice_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  uint32_t uVar4;
  System_Threading_EventWaitHandle_o *__this_00;
  System_Int32_array *pSVar5;
  void *pvVar6;
  Il2CppObject *obj;
  Il2CppClass *pIVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  VirtualInvokeData *pVVar16;
  Photon_Voice_FrameBuffer_array *pPVar17;
  long lVar18;
  MethodInfo *method_00;
  ulong uVar19;
  char local_51;
  Il2CppObject *local_50;
  undefined8 local_48;
  MethodInfo *local_40;
  Il2CppObject **local_38;
  
  if (Il2CppMethodInitialized_07544e80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice);
    Il2CppMethodInitialized_07544e80 = '\x01';
  }
  local_50 = (__this->fields).disposeLock;
  local_51 = '\0';
  local_48 = 0;
  method_00 = (MethodInfo *)&local_51;
  local_38 = &local_50;
  local_40 = method_00;
  System_Threading_Monitor__Enter_552d580(local_50,(bool *)method_00,(MethodInfo *)0x0);
  bVar2 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar2 == false) {
    il2cpp_runtime_helper_03146c90();
    (__this->fields).disposed = true;
    lVar18 = 0;
  }
  else {
    lVar18 = 3;
  }
  if (local_51 != '\0') {
    method_00 = (MethodInfo *)0x0;
    System_Threading_Monitor__Exit(local_50,(MethodInfo *)0x0);
  }
  if (lVar18 != 0) {
    return;
  }
  __this_00 = (System_Threading_EventWaitHandle_o *)(__this->fields).frameQueueReady;
  if (__this_00 != (System_Threading_EventWaitHandle_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    System_Threading_EventWaitHandle__Set(__this_00,(MethodInfo *)0x0);
  }
  while ((iVar15 = (__this->fields).receiving, il2cpp_runtime_helper_03146c90(), 0 < iVar15 ||
         (bVar2 = (__this->fields).decoding, il2cpp_runtime_helper_03146c90(), bVar2 != false))) {
    pSVar5 = (__this->fields).eventQueueLock;
    if (pSVar5 == (System_Int32_array *)0x0) goto label_0580d86f;
    System_Array__Clear((System_Array_o *)pSVar5,0,(int32_t)pSVar5->max_length,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).fecQueueLock;
    if (pSVar5 == (System_Int32_array *)0x0) goto label_0580d86f;
    method_00 = (MethodInfo *)0x0;
    System_Array__Clear((System_Array_o *)pSVar5,0,(int32_t)pSVar5->max_length,(MethodInfo *)0x0);
  }
  pPVar17 = (__this->fields).eventQueue;
  if (pPVar17 != (Photon_Voice_FrameBuffer_array *)0x0) {
    uVar19 = 0;
    lVar18 = 0x20;
    goto label_0580d630;
  }
  goto label_0580d86f;
  while( true ) {
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      uVar3 = (uint)pPVar17->max_length;
    }
    if (uVar3 <= uVar19) goto label_0580d8f5;
    if (Il2CppMethodInitialized_07544e48 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
      Il2CppMethodInitialized_07544e48 = '\x01';
    }
    iVar15 = *(int *)((long)pPVar17->m_Items + lVar18 + -4) + -1;
    *(int *)((long)pPVar17->m_Items + lVar18 + -4) = iVar15;
    if (iVar15 < 1) {
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      Photon_Voice_FrameBuffer__Dispose
                ((Photon_Voice_FrameBuffer_o *)((long)pPVar17->m_Items + lVar18 + -0x20),method_00);
      pPVar17 = (__this->fields).eventQueue;
      uVar4 = (TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor;
    }
    else {
      pPVar17 = (__this->fields).eventQueue;
      uVar4 = (TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor;
    }
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
    }
    if (pPVar17 == (Photon_Voice_FrameBuffer_array *)0x0) break;
    if ((uint)pPVar17->max_length <= uVar19) goto label_0580d8f5;
    pvVar6 = ((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice)->static_fields;
    uVar19 = uVar19 + 1;
    uVar9 = *(undefined8 *)pvVar6;
    uVar10 = *(undefined8 *)((long)pvVar6 + 8);
    uVar11 = *(undefined8 *)((long)pvVar6 + 0x10);
    uVar12 = *(undefined8 *)((long)pvVar6 + 0x18);
    uVar13 = *(undefined8 *)((long)pvVar6 + 0x20);
    uVar14 = *(undefined8 *)((long)pvVar6 + 0x28);
    *(undefined8 *)((long)&pPVar17->m_Items[0].fields.disposer + lVar18) =
         *(undefined8 *)((long)pvVar6 + 0x30);
    puVar1 = (undefined8 *)((long)&pPVar17->m_Items[0].fields.array + lVar18);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    puVar1 = (undefined8 *)((long)pPVar17->m_Items + lVar18 + -0x10);
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    puVar1 = (undefined8 *)((long)pPVar17->m_Items + lVar18 + -0x20);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    method_00 = (MethodInfo *)0x0;
    Il2CppCodeGenWriteBarrier((void **)((long)pPVar17->m_Items + lVar18 + -0x20));
    pPVar17 = (__this->fields).eventQueue;
    lVar18 = lVar18 + 0x38;
    if (pPVar17 == (Photon_Voice_FrameBuffer_array *)0x0) break;
label_0580d630:
    uVar3 = (uint)pPVar17->max_length;
    if ((long)(int)uVar3 <= (long)uVar19) {
      pPVar17 = (__this->fields).fecQueue;
      if (pPVar17 != (Photon_Voice_FrameBuffer_array *)0x0) {
        uVar19 = 0;
        lVar18 = 0x20;
        goto label_0580d760;
      }
      break;
    }
  }
  goto label_0580d86f;
  while (lVar18 = lVar18 + 0x10, uVar19 * 0x10 != lVar18) {
label_0580d8b0:
    if (*(System_IDisposable_c **)((long)&pIVar8->interfaceType + lVar18) == TypeInfo_System_IDisposable) {
      pVVar16 = pIVar7->vtable + *(int *)((long)&pIVar8->offset + lVar18);
      goto label_0580d8dd;
    }
  }
label_0580d8bf:
  pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580d8dd:
  (*pVVar16->methodPtr)(obj,pVVar16->method);
  return;
label_0580d760:
  do {
    uVar3 = (uint)pPVar17->max_length;
    if ((long)(int)uVar3 <= (long)uVar19) {
      obj = (Il2CppObject *)(__this->fields).options.fields._Decoder_k__BackingField;
      if (obj != (Il2CppObject *)0x0) {
        pIVar7 = obj->klass;
        uVar19 = (ulong)(pIVar7->_2).interface_offsets_count;
        if (uVar19 == 0) goto label_0580d8bf;
        pIVar8 = (pIVar7->_1).interfaceOffsets;
        lVar18 = 0;
        goto label_0580d8b0;
      }
      break;
    }
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      uVar3 = (uint)pPVar17->max_length;
    }
    if (uVar3 <= uVar19) {
label_0580d8f5:
      ThrowIndexOutOfRangeException();
    }
    if (Il2CppMethodInitialized_07544e48 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
      Il2CppMethodInitialized_07544e48 = '\x01';
    }
    iVar15 = *(int *)((long)pPVar17->m_Items + lVar18 + -4) + -1;
    *(int *)((long)pPVar17->m_Items + lVar18 + -4) = iVar15;
    if (iVar15 < 1) {
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      Photon_Voice_FrameBuffer__Dispose
                ((Photon_Voice_FrameBuffer_o *)((long)pPVar17->m_Items + lVar18 + -0x20),method_00);
      pPVar17 = (__this->fields).fecQueue;
      uVar4 = (TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor;
    }
    else {
      pPVar17 = (__this->fields).fecQueue;
      uVar4 = (TypeInfo_Photon_Voice_RemoteVoice->_2).cctor_finished_or_no_cctor;
    }
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
    }
    if (pPVar17 == (Photon_Voice_FrameBuffer_array *)0x0) break;
    if ((uint)pPVar17->max_length <= uVar19) goto label_0580d8f5;
    pvVar6 = ((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice)->static_fields;
    uVar19 = uVar19 + 1;
    uVar9 = *(undefined8 *)pvVar6;
    uVar10 = *(undefined8 *)((long)pvVar6 + 8);
    uVar11 = *(undefined8 *)((long)pvVar6 + 0x10);
    uVar12 = *(undefined8 *)((long)pvVar6 + 0x18);
    uVar13 = *(undefined8 *)((long)pvVar6 + 0x20);
    uVar14 = *(undefined8 *)((long)pvVar6 + 0x28);
    *(undefined8 *)((long)&pPVar17->m_Items[0].fields.disposer + lVar18) =
         *(undefined8 *)((long)pvVar6 + 0x30);
    puVar1 = (undefined8 *)((long)&pPVar17->m_Items[0].fields.array + lVar18);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    puVar1 = (undefined8 *)((long)pPVar17->m_Items + lVar18 + -0x10);
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    puVar1 = (undefined8 *)((long)pPVar17->m_Items + lVar18 + -0x20);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    method_00 = (MethodInfo *)0x0;
    Il2CppCodeGenWriteBarrier((void **)((long)pPVar17->m_Items + lVar18 + -0x20));
    pPVar17 = (__this->fields).fecQueue;
    lVar18 = lVar18 + 0x38;
  } while (pPVar17 != (Photon_Voice_FrameBuffer_array *)0x0);
label_0580d86f:
  ThrowNullReferenceException();
}


// Photon.Voice.RemoteVoice$$.cctor
// il2cpp: void Photon_Voice_RemoteVoice___cctor (const MethodInfo* method);
// 0x58112b0

void Photon_Voice_RemoteVoice___cctor(MethodInfo *method)

{
  return;
}


