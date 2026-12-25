// Type: Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/SaveOutgoingStreamToFile.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/SaveOutgoingStreamToFile.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat___ctor (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o* __this, Photon_Voice_Unity_UtilityScripts_WaveWriter_o* waveWriter, const MethodInfo* method);
// 0x583ecd0

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat___ctor
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o *__this,
               Photon_Voice_Unity_UtilityScripts_WaveWriter_o *waveWriter,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).wavWriter = waveWriter;
  Il2CppCodeGenWriteBarrier(&(__this->fields).wavWriter);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$Process
// il2cpp: System_Single_array* Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Process (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x583efa0

System_Single_array *
Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Process
          (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o *__this,
          System_Single_array *buf,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this_00;
  ulong uVar1;
  ulong uVar2;
  System_Single_array *method_00;
  
  if ((buf == (System_Single_array *)0x0) ||
     (__this_00 = (__this->fields).wavWriter,
     __this_00 == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0)) {
    ThrowNullReferenceException();
  }
  uVar1 = buf->max_length;
  if (0 < (int)uVar1) {
    uVar2 = 0;
    method_00 = buf;
    do {
      if ((uint)buf->max_length <= (uint)uVar2) {
        ThrowIndexOutOfRangeException();
      }
      Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample
                (__this_00,buf->m_Items[uVar2],(MethodInfo *)method_00);
      uVar2 = uVar2 + 1;
    } while ((uVar1 & 0xffffffff) != uVar2);
  }
  return buf;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverFloat$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Dispose (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o* __this, const MethodInfo* method);
// 0x583f010

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Dispose
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o *__this,
               MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *obj;
  
  obj = (__this->fields).wavWriter;
  if (obj == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (Il2CppMethodInitialized_07544fc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
    Il2CppMethodInitialized_07544fc8 = '\x01';
  }
  (*((Il2CppClass *)obj->klass)->vtable[5].methodPtr)(obj,1,((Il2CppClass *)obj->klass)->vtable[5].method);
  if ((TypeInfo_System_GC->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
    System_GC__SuppressFinalize((Il2CppObject *)obj,(MethodInfo *)0x0);
    return;
  }
  System_GC__SuppressFinalize((Il2CppObject *)obj,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort___ctor (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o* __this, Photon_Voice_Unity_UtilityScripts_WaveWriter_o* waveWriter, const MethodInfo* method);
// 0x583ed00

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort___ctor
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o *__this,
               Photon_Voice_Unity_UtilityScripts_WaveWriter_o *waveWriter,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).wavWriter = waveWriter;
  Il2CppCodeGenWriteBarrier(&(__this->fields).wavWriter);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$Process
// il2cpp: System_Int16_array* Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Process (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x583f090

System_Int16_array *
Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Process
          (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o *__this,
          System_Int16_array *buf,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *pPVar3;
  System_IO_BinaryWriter_o *pSVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (buf == (System_Int16_array *)0x0) {
label_0583f101:
    ThrowNullReferenceException();
  }
  if (0 < (int)buf->max_length) {
    uVar5 = buf->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      pPVar3 = (__this->fields).wavWriter;
      if ((pPVar3 == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0) ||
         (pSVar4 = (pPVar3->fields)._writer, pSVar4 == (System_IO_BinaryWriter_o *)0x0)) goto label_0583f101;
      (*(pSVar4->klass->vtable)._17_Write.methodPtr)
                (pSVar4,buf->m_Items[uVar6],(pSVar4->klass->vtable)._17_Write.method);
      piVar1 = &(pPVar3->fields)._dataLength;
      *piVar1 = *piVar1 + 2;
      uVar6 = uVar6 + 1;
      uVar2 = (uint)buf->max_length;
      uVar5 = (ulong)uVar2;
    } while ((long)uVar6 < (long)(int)uVar2);
  }
  return buf;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile.OutgoingStreamSaverShort$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Dispose (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o* __this, const MethodInfo* method);
// 0x583f140

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Dispose
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o *__this,
               MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *obj;
  
  obj = (__this->fields).wavWriter;
  if (obj == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (Il2CppMethodInitialized_07544fc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
    Il2CppMethodInitialized_07544fc8 = '\x01';
  }
  (*((Il2CppClass *)obj->klass)->vtable[5].methodPtr)(obj,1,((Il2CppClass *)obj->klass)->vtable[5].method);
  if ((TypeInfo_System_GC->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
    System_GC__SuppressFinalize((Il2CppObject *)obj,(MethodInfo *)0x0);
    return;
  }
  System_GC__SuppressFinalize((Il2CppObject *)obj,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$PhotonVoiceCreated
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceCreated (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o* __this, Photon_Voice_Unity_PhotonVoiceCreatedParams_o* photonVoiceCreatedParams, const MethodInfo* method);
// 0x583e4c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583e7be: nop 

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceCreated
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o *__this,
               Photon_Voice_Unity_PhotonVoiceCreatedParams_o *photonVoiceCreatedParams,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o **ppPVar1;
  byte bVar2;
  byte bVar3;
  int32_t iVar4;
  int32_t sampleRate;
  int32_t channels;
  Photon_Voice_LocalVoice_o *pPVar5;
  Photon_Voice_LocalVoice_c *pPVar6;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar7;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar8;
  Il2CppClass *pIVar9;
  Il2CppRuntimeInterfaceOffsetPair *pIVar10;
  Photon_Voice_LocalVoiceFramed_float__o *__this_00;
  Photon_Voice_LocalVoiceFramed_short__o *__this_01;
  System_String_o *pSVar11;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *pPVar12;
  System_IO_FileStream_o *pSVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  Il2CppObject *pIVar16;
  VirtualInvokeData *pVVar17;
  Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_o *__this_02;
  Photon_Voice_IProcessor_T__array *pPVar18;
  Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_o *__this_03;
  ulong uVar19;
  MethodInfo *method_00;
  System_String_o **__this_04;
  long lVar20;
  MethodInfo *in_R9;
  int32_t iStack_88;
  int32_t iStack_84;
  int32_t iStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  method_00 = (MethodInfo *)photonVoiceCreatedParams;
  __this_04 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_07544fc1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_float__array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_short__array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_float_AddPostProcessor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter);
    il2cpp_codegen_initialize_runtime_metadata(&"Outgoing 32 bit stream {0}, output file path: {1}");
    __this_04 = &"Outgoing 16 bit stream {0}, output file path: {1}";
    il2cpp_codegen_initialize_runtime_metadata(&"Outgoing 16 bit stream {0}, output file path: {1}");
    Il2CppMethodInitialized_07544fc1 = '\x01';
  }
  if ((photonVoiceCreatedParams != (Photon_Voice_Unity_PhotonVoiceCreatedParams_o *)0x0) &&
     (pPVar5 = (photonVoiceCreatedParams->fields)._Voice_k__BackingField,
     pPVar5 != (Photon_Voice_LocalVoice_o *)0x0)) {
    iVar4 = (pPVar5->fields).info.fields._Codec_k__BackingField;
    sampleRate = (pPVar5->fields).info.fields._SamplingRate_k__BackingField;
    channels = (pPVar5->fields).info.fields._Channels_k__BackingField;
    uStack_38 = *(undefined4 *)((long)&(pPVar5->fields).info.fields._UserData_k__BackingField + 4);
    uStack_48._0_4_ = (pPVar5->fields).info.fields._FPS_k__BackingField;
    uStack_48._4_4_ = (pPVar5->fields).info.fields._KeyFrameInt_k__BackingField;
    uStack_40 = *(undefined8 *)&(pPVar5->fields).info.fields.field_0x24;
    uStack_58._0_4_ = (pPVar5->fields).info.fields._FrameDurationUs_k__BackingField;
    uStack_58._4_4_ = (pPVar5->fields).info.fields._Bitrate_k__BackingField;
    uStack_50._0_4_ = (pPVar5->fields).info.fields._Width_k__BackingField;
    uStack_50._4_4_ = (pPVar5->fields).info.fields._Height_k__BackingField;
    pSVar11 = Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__GetFilePath
                        ((Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o *)__this_04,method_00);
    pPVar5 = (photonVoiceCreatedParams->fields)._Voice_k__BackingField;
    if (pPVar5 == (Photon_Voice_LocalVoice_o *)0x0) {
      return;
    }
    pPVar6 = pPVar5->klass;
    bVar2 = (pPVar6->_2).typeHierarchyDepth;
    bVar3 = (TypeInfo_Photon_Voice_LocalVoiceAudioFloat->_2).typeHierarchyDepth;
    if ((bVar2 < bVar3) ||
       ((pPVar6->_2).typeHierarchy[(ulong)bVar3 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat)) {
      bVar3 = (TypeInfo_Photon_Voice_LocalVoiceAudioShort->_2).typeHierarchyDepth;
      if (bVar2 < bVar3) {
        return;
      }
      if ((pPVar6->_2).typeHierarchy[(ulong)bVar3 - 1] !=
          (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort) {
        return;
      }
      pPVar12 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter);
      pSVar13 = System_IO_File__OpenWrite(pSVar11,(MethodInfo *)0x0);
      Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_573f410
                (pPVar12,(System_IO_Stream_o *)pSVar13,sampleRate,0x10,channels,in_R9);
      (pPVar12->fields)._closeStream = true;
      ppPVar1 = &(__this->fields).wavWriter;
      (__this->fields).wavWriter = pPVar12;
      Il2CppCodeGenWriteBarrier(ppPVar1);
      pPVar7 = (__this->fields).impl;
      if (pPVar7 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar8 = (pPVar7->fields).logger;
        pSVar14 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
        uStack_7c = uStack_58;
        uStack_74 = uStack_50;
        uStack_6c = uStack_48;
        uStack_64 = uStack_40;
        uStack_5c = uStack_38;
        iStack_88 = iVar4;
        iStack_84 = sampleRate;
        iStack_80 = channels;
        pIVar15 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&iStack_88);
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (pIVar16 = il2cpp_vm_Object_IsInst(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             pIVar16 == (Il2CppObject *)0x0)) {
label_0583eba0:
            pIVar15 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar15,(MethodInfo *)0x0);
          }
          if ((int)pSVar14->max_length != 0) {
            pSVar14->m_Items[0] = pIVar15;
            Il2CppCodeGenWriteBarrier(pSVar14->m_Items);
            if ((pSVar11 != (System_String_o *)0x0) &&
               (pIVar15 = il2cpp_vm_Object_IsInst
                                    ((Il2CppObject *)pSVar11,(((pSVar14->obj).klass)->_1).element_class),
               pIVar15 == (Il2CppObject *)0x0)) goto label_0583eba0;
            if ((pSVar14->max_length & 0xfffffffe) != 0) {
              pSVar14->m_Items[1] = (Il2CppObject *)pSVar11;
              Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 1);
              pSVar11 = "Outgoing 16 bit stream {0}, output file path: {1}";
              if (pPVar8 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                pIVar9 = (Il2CppClass *)pPVar8->klass;
                uVar19 = (ulong)(pIVar9->_2).interface_offsets_count;
                if (uVar19 != 0) {
                  pIVar10 = (pIVar9->_1).interfaceOffsets;
                  lVar20 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar10->interfaceType + lVar20) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar17 = pIVar9->vtable + (*(int *)((long)&pIVar10->offset + lVar20) + 2);
                      goto label_0583eaae;
                    }
                    lVar20 = lVar20 + 0x10;
                  } while (uVar19 * 0x10 != lVar20);
                }
                pVVar17 = GetInterfaceInvokeDataFromVTableSlowPath
                                    ((Il2CppObject *)pPVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583eaae:
                (*pVVar17->methodPtr)((Il2CppObject *)pPVar8,pSVar11,pSVar14,pVVar17->method);
                __this_01 = (Photon_Voice_LocalVoiceFramed_short__o *)
                            (photonVoiceCreatedParams->fields)._Voice_k__BackingField;
                pPVar18 = (Photon_Voice_IProcessor_T__array *)
                          SZArrayNew(TypeInfo_Photon_Voice_IProcessor_short__array,1);
                pPVar12 = *ppPVar1;
                __this_03 = il2cpp_codegen_object_new
                                      ((Il2CppClass *)
                                       TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort
                                      );
                System_Object___ctor((Il2CppObject *)__this_03,(MethodInfo *)0x0);
                (__this_03->fields).wavWriter = pPVar12;
                Il2CppCodeGenWriteBarrier(&(__this_03->fields).wavWriter);
                if (pPVar18 != (Photon_Voice_IProcessor_T__array *)0x0) {
                  pIVar15 = il2cpp_vm_Object_IsInst
                                      ((Il2CppObject *)__this_03,(((pPVar18->obj).klass)->_1).element_class);
                  if (pIVar15 == (Il2CppObject *)0x0) goto label_0583eba0;
                  if ((int)pPVar18->max_length == 0) goto label_0583eb9b;
                  pPVar18->m_Items[0] = (Photon_Voice_IProcessor_T__o *)__this_03;
                  Il2CppCodeGenWriteBarrier(pPVar18->m_Items);
                  if (__this_01 != (Photon_Voice_LocalVoiceFramed_short__o *)0x0) {
                    bVar2 = (TypeInfo_Photon_Voice_LocalVoiceAudioShort->_2).typeHierarchyDepth;
                    if ((bVar2 <= (__this_01->klass->_2).typeHierarchyDepth) &&
                       ((__this_01->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
                        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort)) {
                      Photon_Voice_LocalVoiceFramed_short___AddPostProcessor
                                (__this_01,pPVar18,
                                 (MethodInfo_3B493F0 *)
                                 MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
                      return;
                    }
                  }
                }
              }
              goto label_0583eb96;
            }
          }
label_0583eb9b:
          ThrowIndexOutOfRangeException();
        }
      }
    }
    else {
      pPVar12 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter);
      pSVar13 = System_IO_File__OpenWrite(pSVar11,(MethodInfo *)0x0);
      Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_573f410
                (pPVar12,(System_IO_Stream_o *)pSVar13,sampleRate,0x20,channels,in_R9);
      (pPVar12->fields)._closeStream = true;
      ppPVar1 = &(__this->fields).wavWriter;
      (__this->fields).wavWriter = pPVar12;
      Il2CppCodeGenWriteBarrier(ppPVar1);
      pPVar7 = (__this->fields).impl;
      if (pPVar7 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar8 = (pPVar7->fields).logger;
        pSVar14 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
        uStack_7c = uStack_58;
        uStack_74 = uStack_50;
        uStack_6c = uStack_48;
        uStack_64 = uStack_40;
        uStack_5c = uStack_38;
        iStack_88 = iVar4;
        iStack_84 = sampleRate;
        iStack_80 = channels;
        pIVar15 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&iStack_88);
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((pIVar15 == (Il2CppObject *)0x0) ||
             (pIVar16 = il2cpp_vm_Object_IsInst(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             pIVar16 != (Il2CppObject *)0x0)) {
            if ((int)pSVar14->max_length != 0) {
              pSVar14->m_Items[0] = pIVar15;
              Il2CppCodeGenWriteBarrier(pSVar14->m_Items);
              if ((pSVar11 != (System_String_o *)0x0) &&
                 (pIVar15 = il2cpp_vm_Object_IsInst
                                      ((Il2CppObject *)pSVar11,(((pSVar14->obj).klass)->_1).element_class),
                 pIVar15 == (Il2CppObject *)0x0)) goto label_0583eba0;
              if ((pSVar14->max_length & 0xfffffffe) != 0) {
                pSVar14->m_Items[1] = (Il2CppObject *)pSVar11;
                Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 1);
                pSVar11 = "Outgoing 32 bit stream {0}, output file path: {1}";
                if (pPVar8 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                  pIVar9 = (Il2CppClass *)pPVar8->klass;
                  uVar19 = (ulong)(pIVar9->_2).interface_offsets_count;
                  if (uVar19 != 0) {
                    pIVar10 = (pIVar9->_1).interfaceOffsets;
                    lVar20 = 0;
                    do {
                      if (*(Photon_Voice_ILogger_c **)((long)&pIVar10->interfaceType + lVar20) ==
                          TypeInfo_Photon_Voice_ILogger) {
                        pVVar17 = pIVar9->vtable + (*(int *)((long)&pIVar10->offset + lVar20) + 2);
                        goto label_0583e9a5;
                      }
                      lVar20 = lVar20 + 0x10;
                    } while (uVar19 * 0x10 != lVar20);
                  }
                  pVVar17 = GetInterfaceInvokeDataFromVTableSlowPath
                                      ((Il2CppObject *)pPVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583e9a5:
                  (*pVVar17->methodPtr)((Il2CppObject *)pPVar8,pSVar11,pSVar14,pVVar17->method);
                  __this_00 = (Photon_Voice_LocalVoiceFramed_float__o *)
                              (photonVoiceCreatedParams->fields)._Voice_k__BackingField;
                  pPVar18 = (Photon_Voice_IProcessor_T__array *)
                            SZArrayNew(TypeInfo_Photon_Voice_IProcessor_float__array,1);
                  pPVar12 = *ppPVar1;
                  __this_02 = il2cpp_codegen_object_new
                                        ((Il2CppClass *)
                                         TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat
                                        );
                  System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
                  (__this_02->fields).wavWriter = pPVar12;
                  Il2CppCodeGenWriteBarrier(&(__this_02->fields).wavWriter);
                  if (pPVar18 != (Photon_Voice_IProcessor_T__array *)0x0) {
                    pIVar15 = il2cpp_vm_Object_IsInst
                                        ((Il2CppObject *)__this_02,(((pPVar18->obj).klass)->_1).element_class)
                    ;
                    if (pIVar15 == (Il2CppObject *)0x0) goto label_0583eba0;
                    if ((int)pPVar18->max_length == 0) goto label_0583eb9b;
                    pPVar18->m_Items[0] = (Photon_Voice_IProcessor_T__o *)__this_02;
                    Il2CppCodeGenWriteBarrier(pPVar18->m_Items);
                    if (__this_00 != (Photon_Voice_LocalVoiceFramed_float__o *)0x0) {
                      bVar2 = (TypeInfo_Photon_Voice_LocalVoiceAudioFloat->_2).typeHierarchyDepth;
                      if ((bVar2 <= (__this_00->klass->_2).typeHierarchyDepth) &&
                         ((__this_00->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
                          (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat)) {
                        Photon_Voice_LocalVoiceFramed_float___AddPostProcessor
                                  (__this_00,pPVar18,
                                   (MethodInfo_3B4BAD0 *)
                                   MethodInfo_Photon_Voice_LocalVoiceFramed_float_AddPostProcessor);
                        return;
                      }
                    }
                  }
                }
                goto label_0583eb96;
              }
            }
            goto label_0583eb9b;
          }
          goto label_0583eba0;
        }
      }
    }
  }
label_0583eb96:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$GetFilePath
// il2cpp: System_String_o* Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__GetFilePath (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o* __this, const MethodInfo* method);
// 0x583ebb0

System_String_o *
Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__GetFilePath
          (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  Il2CppObject *arg1;
  System_String_o *path1;
  int32_t local_1c;
  System_DateTime_o local_18;
  
  if (Il2CppMethodInitialized_07544fc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IO_Path);
    il2cpp_codegen_initialize_runtime_metadata(&"out_{0}_{1}.wav");
    il2cpp_codegen_initialize_runtime_metadata(&"yyyy-MM-dd_HH-mm-ss-ffff");
    Il2CppMethodInitialized_07544fc2 = '\x01';
  }
  if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
  }
  local_18 = System_DateTime__get_UtcNow((MethodInfo *)0x0);
  pSVar1 = System_DateTime__ToString_5497760(&local_18,"yyyy-MM-dd_HH-mm-ss-ffff",(MethodInfo *)0x0);
  local_1c = UnityEngine_Random__Range_690e2b0(0,1000,(MethodInfo *)0x0);
  arg1 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
  pSVar1 = System_String__Format_5302c50("out_{0}_{1}.wav",(Il2CppObject *)pSVar1,arg1,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
  }
  path1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  if ((TypeInfo_System_IO_Path->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_IO_Path);
  }
  pSVar1 = System_IO_Path__Combine(path1,pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$PhotonVoiceRemoved
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceRemoved (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o* __this, const MethodInfo* method);
// 0x583ed30

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceRemoved
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *obj;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj_00;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544fc3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recording stopped: Saving wav file.");
    Il2CppMethodInitialized_07544fc3 = '\x01';
  }
  obj = (__this->fields).wavWriter;
  if (obj == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0) goto label_0583eefb;
  if (Il2CppMethodInitialized_07544fc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
    Il2CppMethodInitialized_07544fc8 = '\x01';
  }
  (*((Il2CppClass *)obj->klass)->vtable[5].methodPtr)(obj,1,((Il2CppClass *)obj->klass)->vtable[5].method);
  if ((TypeInfo_System_GC->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
  }
  System_GC__SuppressFinalize((Il2CppObject *)obj,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583eefb;
  obj_00 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0583ee0b;
label_0583eebb:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0583ee18;
label_0583eed0:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0583eebb;
label_0583ee0b:
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0583eed0;
label_0583ee18:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recording stopped: Saving wav file.";
  }
  else {
    pSVar5 = "Recording stopped: Saving wav file.";
  }
  "Recording stopped: Saving wav file." = pSVar5;
  if (obj_00 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj_00->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
          goto label_0583ef17;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj_00,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583ef17:
    (*pVVar7->methodPtr)(obj_00,pSVar5,uVar3,pVVar7->method,pVVar7->methodPtr);
    return;
  }
label_0583eefb:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile___ctor (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o* __this, const MethodInfo* method);
// 0x583ef40

void Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile___ctor
               (Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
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


