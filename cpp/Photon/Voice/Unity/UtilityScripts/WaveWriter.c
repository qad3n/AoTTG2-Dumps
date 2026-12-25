// Type: Photon.Voice.Unity.UtilityScripts.WaveWriter
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/WaveWriter.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/WaveWriter.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.WaveWriter$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, System_String_o* fileName, int32_t sampleRate, int32_t bits, int32_t channels, const MethodInfo* method);
// 0x583e0b0

void Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,System_String_o *fileName,
               int32_t sampleRate,int32_t bits,int32_t channels,MethodInfo *method)

{
  System_IO_FileStream_o *stream;
  
  stream = System_IO_File__OpenWrite(fileName,(MethodInfo *)0x0);
  Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_573f410
            (__this,(System_IO_Stream_o *)stream,sampleRate,bits,channels,method);
  (__this->fields)._closeStream = true;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, System_IO_Stream_o* stream, int32_t sampleRate, int32_t bitsPerSample, int32_t channels, const MethodInfo* method);
// 0x583f410

void Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_573f410
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,System_IO_Stream_o *stream,
               int32_t sampleRate,int32_t bitsPerSample,int32_t channels,MethodInfo *method)

{
  System_IO_BinaryWriter_o **targetAddress;
  char cVar1;
  int64_t iVar2;
  System_IO_BinaryWriter_o *pSVar3;
  Il2CppClass *pIVar4;
  System_ArgumentException_o *__this_00;
  System_String_o *pSVar5;
  System_String_o *paramName;
  MethodInfo *pMVar6;
  int iVar7;
  System_String_o **metadataPointer;
  
  if (Il2CppMethodInitialized_07544fc7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IO_BinaryWriter);
    Il2CppMethodInitialized_07544fc7 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (stream == (System_IO_Stream_o *)0x0) {
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentNullException);
    __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar4);
    pSVar5 = il2cpp_codegen_get_runtime_metadata(&"stream");
    System_ArgumentNullException___ctor_5410f50
              ((System_ArgumentNullException_o *)__this_00,pSVar5,(MethodInfo *)0x0);
  }
  else {
    cVar1 = (*(stream->klass->vtable)._10_unknown.methodPtr)
                      (stream,(stream->klass->vtable)._10_unknown.method);
    if (cVar1 == '\0') {
      pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar4);
      metadataPointer = &"Stream not writeable.";
    }
    else {
      cVar1 = (*(stream->klass->vtable)._8_unknown.methodPtr)
                        (stream,(stream->klass->vtable)._8_unknown.method);
      if (cVar1 != '\0') {
        (__this->fields)._sampleRate = sampleRate;
        (__this->fields)._bitsPerSample = bitsPerSample;
        (__this->fields)._channels = channels;
        (__this->fields)._stream = stream;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._stream);
        iVar2 = (*(stream->klass->vtable)._12_unknown.methodPtr)
                          (stream,(stream->klass->vtable)._12_unknown.method);
        (__this->fields)._waveStartPosition = iVar2;
        pSVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_IO_BinaryWriter);
        System_IO_BinaryWriter___ctor_54835b0(pSVar3,stream,(MethodInfo *)0x0);
        targetAddress = &(__this->fields)._writer;
        (__this->fields)._writer = pSVar3;
        Il2CppCodeGenWriteBarrier(targetAddress);
        iVar7 = 0x2c;
        do {
          pSVar3 = *targetAddress;
          if (pSVar3 == (System_IO_BinaryWriter_o *)0x0) {
            ThrowNullReferenceException();
          }
          pMVar6 = (MethodInfo *)0x0;
          (*(pSVar3->klass->vtable)._10_Write.methodPtr)(pSVar3,0,(pSVar3->klass->vtable)._10_Write.method);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader(__this,pMVar6);
        (__this->fields)._closeStream = false;
        return;
      }
      pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar4);
      metadataPointer = &"Stream not seekable.";
    }
    pSVar5 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
    paramName = il2cpp_codegen_get_runtime_metadata(&"stream");
    System_ArgumentException___ctor_5410fb0(__this_00,pSVar5,paramName,(MethodInfo *)0x0);
  }
  pMVar6 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter_ctor);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar6);
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, const MethodInfo* method);
// 0x583e450

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544fc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
    Il2CppMethodInitialized_07544fc8 = '\x01';
  }
  (*(__this->klass->vtable)._5_Dispose.methodPtr)(__this,true,(__this->klass->vtable)._5_Dispose.method);
  if ((TypeInfo_System_GC->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
    System_GC__SuppressFinalize((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  System_GC__SuppressFinalize((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteSample
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, float sample, const MethodInfo* method);
// 0x583f990

void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,float sample,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_IO_BinaryWriter_o *pSVar3;
  System_IO_Stream_o *pSVar4;
  System_Byte_array *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  System_Exception_o *innerException;
  System_String_o *pSVar8;
  System_InvalidOperationException_o *__this_00;
  MethodInfo *lastManagedFrame;
  int iVar9;
  float val2;
  
  if (Il2CppMethodInitialized_07544fc9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_07544fc9 = '\x01';
  }
  if ((sample < -1.0) || (1.0 < sample)) {
    if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    }
    val2 = System_Math__Min_54baee0(1.0,sample,(MethodInfo *)0x0);
    sample = System_Math__Max_54bad70(-1.0,val2,(MethodInfo *)0x0);
    iVar9 = (__this->fields)._bitsPerSample;
  }
  else {
    iVar9 = (__this->fields)._bitsPerSample;
  }
  if (iVar9 < 0x11) {
    if (iVar9 == 8) {
      pSVar3 = (__this->fields)._writer;
      if (pSVar3 != (System_IO_BinaryWriter_o *)0x0) {
        (*(pSVar3->klass->vtable)._10_Write.methodPtr)
                  (pSVar3,(uint8_t)(int)(sample * 255.0),(pSVar3->klass->vtable)._10_Write.method);
        iVar9 = 1;
label_0583fbb3:
        piVar1 = &(__this->fields)._dataLength;
        *piVar1 = *piVar1 + iVar9;
        return;
      }
    }
    else {
      if (iVar9 != 0x10) goto label_0583fbcb;
      pSVar3 = (__this->fields)._writer;
      if (pSVar3 != (System_IO_BinaryWriter_o *)0x0) {
        (*(pSVar3->klass->vtable)._17_Write.methodPtr)
                  (pSVar3,(int16_t)(int)(sample * 32767.0),(pSVar3->klass->vtable)._17_Write.method);
        iVar9 = 2;
        goto label_0583fbb3;
      }
    }
  }
  else if (iVar9 == 0x18) {
    pSVar5 = System_BitConverter__GetBytes_541aab0((int)(sample * 8388607.0),(MethodInfo *)0x0);
    pIVar6 = SZArrayNew(TypeInfo_byte_array,3);
    if (pSVar5 != (System_Byte_array *)0x0) {
      if ((int)pSVar5->max_length == 0) {
label_0583fbc1:
        ThrowIndexOutOfRangeException();
      }
      if (pIVar6 != (Il2CppObject *)0x0) {
        uVar2 = *(uint *)&pIVar6[1].monitor;
        if ((((uVar2 == 0) ||
             (*(uint8_t *)&pIVar6[2].klass = pSVar5->m_Items[0], (pSVar5->max_length & 0xfffffffe) == 0)) ||
            (uVar2 < 2)) ||
           ((*(uint8_t *)((long)&pIVar6[2].klass + 1) = pSVar5->m_Items[1], (uint)pSVar5->max_length < 3 ||
            (uVar2 < 3)))) goto label_0583fbc1;
        *(uint8_t *)((long)&pIVar6[2].klass + 2) = pSVar5->m_Items[2];
        pSVar4 = (__this->fields)._stream;
        if (pSVar4 != (System_IO_Stream_o *)0x0) {
          iVar9 = 3;
          (*(pSVar4->klass->vtable)._36_unknown.methodPtr)
                    (pSVar4,pIVar6,0,3,(pSVar4->klass->vtable)._36_unknown.method);
          goto label_0583fbb3;
        }
      }
    }
  }
  else {
    if (iVar9 != 0x20) {
label_0583fbcb:
      pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_InvalidOperationException);
      innerException = (System_Exception_o *)il2cpp_codegen_object_new(pIVar7);
      pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Invalid BitsPerSample while using PCM encoding.");
      System_InvalidOperationException___ctor_54b9a80
                ((System_InvalidOperationException_o *)innerException,pSVar8,(MethodInfo *)0x0);
      pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_InvalidOperationException);
      __this_00 = (System_InvalidOperationException_o *)il2cpp_codegen_object_new(pIVar7);
      pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Invalid Waveformat");
      System_InvalidOperationException___ctor_54b9aa0(__this_00,pSVar8,innerException,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata
                     (&MethodInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter_WriteSample);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    pSVar3 = (__this->fields)._writer;
    if (pSVar3 != (System_IO_BinaryWriter_o *)0x0) {
      (*(pSVar3->klass->vtable)._19_Write.methodPtr)
                (pSVar3,(int)(sample * 2.1474836e+09),(pSVar3->klass->vtable)._19_Write.method);
      iVar9 = 4;
      goto label_0583fbb3;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteSamples
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSamples (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, System_Single_array* samples, int32_t offset, int32_t count, const MethodInfo* method);
// 0x583e1e0

void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSamples
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,System_Single_array *samples,
               int32_t offset,int32_t count,MethodInfo *method)

{
  long lVar1;
  System_Single_array *method_00;
  
  if (offset < count + offset) {
    if (samples == (System_Single_array *)0x0) {
      ThrowNullReferenceException();
    }
    lVar1 = 0;
    method_00 = samples;
    do {
      if ((uint)samples->max_length <= (uint)(offset + (int)lVar1)) {
        ThrowIndexOutOfRangeException();
      }
      Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample
                (__this,samples->m_Items[offset + lVar1],(MethodInfo *)method_00);
      lVar1 = lVar1 + 1;
    } while ((long)(count + offset) - (long)offset != lVar1);
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// 0x583fc80

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,System_Byte_array *buffer,
               int32_t offset,int32_t count,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_Stream_o *pSVar2;
  
  pSVar2 = (__this->fields)._stream;
  if (pSVar2 == (System_IO_Stream_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar2->klass->vtable)._36_unknown.methodPtr)();
  piVar1 = &(__this->fields)._dataLength;
  *piVar1 = *piVar1 + count;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, uint8_t value, const MethodInfo* method);
// 0x583fc50

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_573fc50
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,uint8_t value,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_BinaryWriter_o *pSVar2;
  
  pSVar2 = (__this->fields)._writer;
  if (pSVar2 == (System_IO_BinaryWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar2->klass->vtable)._10_Write.methodPtr)(pSVar2,value,(pSVar2->klass->vtable)._10_Write.method);
  piVar1 = &(__this->fields)._dataLength;
  *piVar1 = *piVar1 + 1;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, int16_t value, const MethodInfo* method);
// 0x583f110

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_573f110
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,int16_t value,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_BinaryWriter_o *pSVar2;
  
  pSVar2 = (__this->fields)._writer;
  if (pSVar2 == (System_IO_BinaryWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar2->klass->vtable)._17_Write.methodPtr)(pSVar2,value,(pSVar2->klass->vtable)._17_Write.method);
  piVar1 = &(__this->fields)._dataLength;
  *piVar1 = *piVar1 + 2;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, int32_t value, const MethodInfo* method);
// 0x583fcb0

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_573fcb0
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_BinaryWriter_o *pSVar2;
  
  pSVar2 = (__this->fields)._writer;
  if (pSVar2 == (System_IO_BinaryWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar2->klass->vtable)._19_Write.methodPtr)(pSVar2,value,(pSVar2->klass->vtable)._19_Write.method);
  piVar1 = &(__this->fields)._dataLength;
  *piVar1 = *piVar1 + 4;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Write
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, float value, const MethodInfo* method);
// 0x583fce0

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_573fce0
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,float value,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_BinaryWriter_o *pSVar2;
  
  pSVar2 = (__this->fields)._writer;
  if (pSVar2 == (System_IO_BinaryWriter_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar2->klass->vtable)._23_Write.methodPtr)(pSVar2,value,(pSVar2->klass->vtable)._23_Write.method);
  piVar1 = &(__this->fields)._dataLength;
  *piVar1 = *piVar1 + 4;
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$WriteHeader
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, const MethodInfo* method);
// 0x583f5f0

void Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,MethodInfo *method)

{
  int iVar1;
  System_IO_BinaryWriter_o *pSVar2;
  System_IO_Stream_o *pSVar3;
  Il2CppMethodPointer vtableDispatch;
  int iVar4;
  undefined8 uVar5;
  System_Text_Encoding_o *pSVar6;
  System_Byte_array *pSVar7;
  int iVar8;
  
  if (Il2CppMethodInitialized_07544fca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"RIFF");
    il2cpp_codegen_initialize_runtime_metadata(&"data");
    il2cpp_codegen_initialize_runtime_metadata(&"WAVE");
    il2cpp_codegen_initialize_runtime_metadata(&"fmt ");
    Il2CppMethodInitialized_07544fca = '\x01';
  }
  pSVar2 = (__this->fields)._writer;
  if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
    (*(pSVar2->klass->vtable)._8_Flush.methodPtr)(pSVar2,(pSVar2->klass->vtable)._8_Flush.method);
    pSVar3 = (__this->fields)._stream;
    if (pSVar3 != (System_IO_Stream_o *)0x0) {
      uVar5 = (*(pSVar3->klass->vtable)._12_unknown.methodPtr)
                        (pSVar3,(pSVar3->klass->vtable)._12_unknown.method);
      pSVar3 = (__this->fields)._stream;
      if (pSVar3 != (System_IO_Stream_o *)0x0) {
        (*(pSVar3->klass->vtable)._13_unknown.methodPtr)
                  (pSVar3,(__this->fields)._waveStartPosition,(pSVar3->klass->vtable)._13_unknown.method);
        iVar1 = (__this->fields)._bitsPerSample;
        iVar8 = iVar1 + 7;
        if (-1 < iVar1) {
          iVar8 = iVar1;
        }
        iVar8 = (iVar8 >> 3) * (__this->fields)._channels;
        iVar1 = (__this->fields)._sampleRate;
        pSVar2 = (__this->fields)._writer;
        pSVar6 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
        if (pSVar6 != (System_Text_Encoding_o *)0x0) {
          pSVar7 = (*(pSVar6->klass->vtable)._18_GetBytes.methodPtr)
                             (pSVar6,"RIFF",(pSVar6->klass->vtable)._18_GetBytes.method);
          if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
            (*(pSVar2->klass->vtable)._12_Write.methodPtr)
                      (pSVar2,pSVar7,(pSVar2->klass->vtable)._12_Write.method);
            pSVar3 = (__this->fields)._stream;
            if (pSVar3 != (System_IO_Stream_o *)0x0) {
              pSVar2 = (__this->fields)._writer;
              iVar4 = (*(pSVar3->klass->vtable)._11_unknown.methodPtr)
                                (pSVar3,(pSVar3->klass->vtable)._11_unknown.method);
              if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                (*(pSVar2->klass->vtable)._19_Write.methodPtr)
                          (pSVar2,iVar4 + -8,(pSVar2->klass->vtable)._19_Write.method);
                pSVar2 = (__this->fields)._writer;
                pSVar6 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
                if (pSVar6 != (System_Text_Encoding_o *)0x0) {
                  pSVar7 = (*(pSVar6->klass->vtable)._18_GetBytes.methodPtr)
                                     (pSVar6,"WAVE",(pSVar6->klass->vtable)._18_GetBytes.method
                                     );
                  if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                    (*(pSVar2->klass->vtable)._12_Write.methodPtr)
                              (pSVar2,pSVar7,(pSVar2->klass->vtable)._12_Write.method);
                    pSVar2 = (__this->fields)._writer;
                    pSVar6 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
                    if (pSVar6 != (System_Text_Encoding_o *)0x0) {
                      pSVar7 = (*(pSVar6->klass->vtable)._18_GetBytes.methodPtr)
                                         (pSVar6,"fmt ",
                                          (pSVar6->klass->vtable)._18_GetBytes.method);
                      if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                        (*(pSVar2->klass->vtable)._12_Write.methodPtr)
                                  (pSVar2,pSVar7,(pSVar2->klass->vtable)._12_Write.method);
                        pSVar2 = (__this->fields)._writer;
                        if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                          (*(pSVar2->klass->vtable)._19_Write.methodPtr)
                                    (pSVar2,0x10,(pSVar2->klass->vtable)._19_Write.method);
                          pSVar2 = (__this->fields)._writer;
                          if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                            (*(pSVar2->klass->vtable)._17_Write.methodPtr)
                                      (pSVar2,1,(pSVar2->klass->vtable)._17_Write.method);
                            pSVar2 = (__this->fields)._writer;
                            if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                              (*(pSVar2->klass->vtable)._17_Write.methodPtr)
                                        (pSVar2,(int16_t)(__this->fields)._channels,
                                         (pSVar2->klass->vtable)._17_Write.method);
                              pSVar2 = (__this->fields)._writer;
                              if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                (*(pSVar2->klass->vtable)._19_Write.methodPtr)
                                          (pSVar2,(__this->fields)._sampleRate,
                                           (pSVar2->klass->vtable)._19_Write.method);
                                pSVar2 = (__this->fields)._writer;
                                if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                  (*(pSVar2->klass->vtable)._19_Write.methodPtr)
                                            (pSVar2,iVar1 * iVar8,(pSVar2->klass->vtable)._19_Write.method);
                                  pSVar2 = (__this->fields)._writer;
                                  if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                    (*(pSVar2->klass->vtable)._17_Write.methodPtr)
                                              (pSVar2,(int16_t)iVar8,(pSVar2->klass->vtable)._17_Write.method)
                                    ;
                                    pSVar2 = (__this->fields)._writer;
                                    if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                      (*(pSVar2->klass->vtable)._17_Write.methodPtr)
                                                (pSVar2,(int16_t)(__this->fields)._bitsPerSample,
                                                 (pSVar2->klass->vtable)._17_Write.method);
                                      pSVar2 = (__this->fields)._writer;
                                      pSVar6 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
                                      if (pSVar6 != (System_Text_Encoding_o *)0x0) {
                                        pSVar7 = (*(pSVar6->klass->vtable)._18_GetBytes.methodPtr)
                                                           (pSVar6,"data",
                                                            (pSVar6->klass->vtable)._18_GetBytes.method);
                                        if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                          (*(pSVar2->klass->vtable)._12_Write.methodPtr)
                                                    (pSVar2,pSVar7,(pSVar2->klass->vtable)._12_Write.method);
                                          pSVar2 = (__this->fields)._writer;
                                          if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                            (*(pSVar2->klass->vtable)._19_Write.methodPtr)
                                                      (pSVar2,(__this->fields)._dataLength,
                                                       (pSVar2->klass->vtable)._19_Write.method);
                                            pSVar2 = (__this->fields)._writer;
                                            if (pSVar2 != (System_IO_BinaryWriter_o *)0x0) {
                                              (*(pSVar2->klass->vtable)._8_Flush.methodPtr)
                                                        (pSVar2,(pSVar2->klass->vtable)._8_Flush.method);
                                              pSVar3 = (__this->fields)._stream;
                                              if (pSVar3 != (System_IO_Stream_o *)0x0) {
                                                vtableDispatch =
                                                     (pSVar3->klass->vtable)._13_unknown.methodPtr;
                                                (*vtableDispatch)
                                                          (pSVar3,uVar5,
                                                           (pSVar3->klass->vtable)._13_unknown.method,
                                                           vtableDispatch);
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
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Dispose
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, bool disposing, const MethodInfo* method);
// 0x583fd10
// eh: try 0x583fd3f..0x583fd44 -> pad 0x583fdc8 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x583fdde..0x583fe27 -> pad 0x583fe2f (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x583fe35..0x583fe3a -> pad 0x583fe72 catch (...) [compiler noexcept guard]
// eh: try 0x583fe53..0x583fe58 -> pad 0x583fe5d cleanup
// eh: try 0x583fe60..0x583fe6a -> pad 0x583fe72 catch (...) [compiler noexcept guard]
// asm: 49 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583fdc0: mov rdi, rbx
// asm:   0x583fdc3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x583fdc8: mov rbx, rdx
// asm:   0x583fdcb: mov r14, rax
// asm:   0x583fdce: cmp ebx, 1
// asm:   0x583fdd1: jne 0x583fe3a
// asm:   0x583fdd3: mov rdi, r14
// asm:   0x583fdd6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x583fddb: mov rbx, rax
// asm:   0x583fdde: lea rdi, [rip + 0x1a382db]  ; TypeInfo_System_Exception
// asm:   0x583fde5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x583fdea: mov rcx, qword ptr [rbx]
// asm:   0x583fded: mov rsi, qword ptr [rcx]
// asm:   0x583fdf0: mov rdi, rax
// asm:   0x583fdf3: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x583fdf8: test al, al
// asm:   0x583fdfa: je 0x583fe06
// asm:   0x583fdfc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x583fe01: jmp 0x583fd44
// asm:   0x583fe06: mov edi, 8
// asm:   0x583fe0b: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x583fe10: mov rcx, qword ptr [rbx]
// asm:   0x583fe13: mov qword ptr [rax], rcx
// asm:   0x583fe16: lea rsi, [rip + 0x15ed6e3]
// asm:   0x583fe1d: mov rdi, rax
// asm:   0x583fe20: xor edx, edx
// asm:   0x583fe22: call 0x6e255c0  ; __cxa_throw()
// asm:   0x583fe27: mov rbx, rdx
// asm:   0x583fe2a: mov r14, rax
// asm:   0x583fe2d: jmp 0x583fe3a
// asm:   0x583fe2f: mov rbx, rdx
// asm:   0x583fe32: mov r14, rax
// asm:   0x583fe35: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x583fe3a: mov eax, 1
// asm:   0x583fe3f: cmp ebx, eax
// asm:   0x583fe41: jne 0x583fe60
// asm:   0x583fe43: mov rdi, r14
// asm:   0x583fe46: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x583fe4b: mov rbx, qword ptr [rax]
// asm:   0x583fe4e: mov qword ptr [rsp + 8], rbx
// asm:   0x583fe53: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x583fe58: jmp 0x583fd46
// asm:   0x583fe5d: mov r14, rax
// asm:   0x583fe60: lea rdi, [rsp + 8]
// asm:   0x583fe65: call 0x2fce010  ; il2cpp_runtime_helper_02fce010()
// asm:   0x583fe6a: mov rdi, r14
// asm:   0x583fe6d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x583fe72: mov rdi, rax
// asm:   0x583fe75: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose_573fd10
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,bool disposing,MethodInfo *method)

{
  System_IO_BinaryWriter_o *pSVar1;
  System_IO_Stream_o *__this_00;
  undefined7 in_register_00000031;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *pPStack_28;
  undefined8 uStack_20;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)&pPStack_28;
  if (((__this->fields)._isDisposed == false) && (disposing)) {
    uStack_20 = 0;
    pPStack_28 = __this;
    Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader
              (__this,(MethodInfo *)CONCAT71(in_register_00000031,disposing));
    if ((pPStack_28->fields)._closeStream != false) {
      pSVar1 = (pPStack_28->fields)._writer;
      if (pSVar1 != (System_IO_BinaryWriter_o *)0x0) {
        (*(pSVar1->klass->vtable)._5_Close.methodPtr)(pSVar1,(pSVar1->klass->vtable)._5_Close.method);
        (pPStack_28->fields)._writer = (System_IO_BinaryWriter_o *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPStack_28->fields)._writer);
      }
      __this_00 = (pPStack_28->fields)._stream;
      if (__this_00 != (System_IO_Stream_o *)0x0) {
        System_IO_Stream__Dispose(__this_00,(MethodInfo *)0x0);
        (pPStack_28->fields)._stream = (System_IO_Stream_o *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPStack_28->fields)._stream);
      }
    }
    (pPStack_28->fields)._isDisposed = true;
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.WaveWriter$$Finalize
// il2cpp: void Photon_Voice_Unity_UtilityScripts_WaveWriter__Finalize (Photon_Voice_Unity_UtilityScripts_WaveWriter_o* __this, const MethodInfo* method);
// 0x583fe80
// eh: try 0x583fea7..0x583feaf -> pad 0x583fec1 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x583fed9..0x583fede -> pad 0x583fef7 cleanup
// eh: try 0x583fefa..0x583ff04 -> pad 0x583ff0c catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583fec1: mov rbx, rax
// asm:   0x583fec4: cmp edx, 1
// asm:   0x583fec7: jne 0x583fefa
// asm:   0x583fec9: mov rdi, rbx
// asm:   0x583fecc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x583fed1: mov rbx, qword ptr [rax]
// asm:   0x583fed4: mov qword ptr [rsp + 0x10], rbx
// asm:   0x583fed9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x583fede: mov rdi, qword ptr [rsp + 8]
// asm:   0x583fee3: xor esi, esi
// asm:   0x583fee5: call 0x5615740  ; System_Object__Finalize()
// asm:   0x583feea: test rbx, rbx
// asm:   0x583feed: je 0x583febb
// asm:   0x583feef: mov rdi, rbx
// asm:   0x583fef2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x583fef7: mov rbx, rax
// asm:   0x583fefa: lea rdi, [rsp + 0x10]
// asm:   0x583feff: call 0x2fce0a0  ; il2cpp_runtime_helper_02fce0a0()
// asm:   0x583ff04: mov rdi, rbx
// asm:   0x583ff07: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x583ff0c: mov rdi, rax
// asm:   0x583ff0f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_Unity_UtilityScripts_WaveWriter__Finalize
               (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *local_20;
  undefined8 local_18;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  (*(__this->klass->vtable)._5_Dispose.methodPtr)(__this,false,(__this->klass->vtable)._5_Dispose.method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


