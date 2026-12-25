// Type: Photon.Voice.AudioSyncBuffer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioSyncBuffer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioSyncBuffer.cs
// --------------------------------

// Photon.Voice.AudioSyncBuffer<float>$$.ctor
// il2cpp: void Photon_Voice_AudioSyncBuffer_float____ctor (Photon_Voice_AudioSyncBuffer_float__o* __this, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, bool debugInfo, const MethodInfo_434FA10* method);
// 0x444fa10

void Photon_Voice_AudioSyncBuffer_float____ctor
               (Photon_Voice_AudioSyncBuffer_float__o *__this,
               Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig,
               Photon_Voice_ILogger_o *logger,System_String_o *logPrefix,bool debugInfo,
               MethodInfo_434FA10 *method)

{
  bool bVar1;
  System_String_o *str1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_075407bf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] [Unity] AudioSyncBuffer");
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_075407bf = '\x01';
  }
  bVar1 = System_String__op_Equality(logPrefix,"",(MethodInfo *)0x0);
  pSVar2 = "[PV] [Unity] AudioSyncBuffer";
  if (bVar1) {
    str1 = "";
  }
  else {
    str1 = System_String__Concat_52f0320(" ",logPrefix,(MethodInfo *)0x0);
  }
  pSVar2 = System_String__Concat_52f0320(pSVar2,str1,(MethodInfo *)0x0);
  Photon_Voice_AudioOutDelayControl_float____ctor
            ((Photon_Voice_AudioOutDelayControl_float__o *)__this,false,playDelayConfig,logger,pSVar2,
             debugInfo,
             (MethodInfo_434AF90 *)method->klass->rgctx_data->_0_Photon_Voice_AudioOutDelayControl_T___ctor);
  return;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioSyncBuffer_T__o* __this, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, bool debugInfo, const MethodInfo_434FDB0* method);
// 0x444fdb0

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioSyncBuffer_T__o *__this,
               Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig,
               Photon_Voice_ILogger_o *logger,System_String_o *logPrefix,bool debugInfo,
               MethodInfo_434FDB0 *method)

{
  MethodInfo *pMVar1;
  bool bVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  
  if (Il2CppMethodInitialized_075407c0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] [Unity] AudioSyncBuffer");
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_075407c0 = '\x01';
  }
  bVar2 = System_String__op_Equality(logPrefix,"",(MethodInfo *)0x0);
  pSVar3 = "[PV] [Unity] AudioSyncBuffer";
  if (bVar2) {
    str1 = "";
  }
  else {
    str1 = System_String__Concat_52f0320(" ",logPrefix,(MethodInfo *)0x0);
  }
  pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
  pMVar1 = method->klass->rgctx_data->_0_Photon_Voice_AudioOutDelayControl_T___ctor;
  (*pMVar1->methodPointer)
            (__this,0,playDelayConfig.fields._0_8_,playDelayConfig.fields._8_8_,logger,pSVar3,(ulong)debugInfo
             ,pMVar1);
  return;
}


// Photon.Voice.AudioSyncBuffer<float>$$get_OutPos
// il2cpp: int64_t Photon_Voice_AudioSyncBuffer_float___get_OutPos (Photon_Voice_AudioSyncBuffer_float__o* __this, const MethodInfo_434FAF0* method);
// 0x444faf0

int64_t Photon_Voice_AudioSyncBuffer_float___get_OutPos
                  (Photon_Voice_AudioSyncBuffer_float__o *__this,MethodInfo_434FAF0 *method)

{
  return (long)(__this->fields).readPosSamples;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$get_OutPos
// il2cpp: int64_t Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___get_OutPos (Photon_Voice_AudioSyncBuffer_T__o* __this, const MethodInfo_434FE90* method);
// 0x444fe90

int64_t Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___get_OutPos
                  (Photon_Voice_AudioSyncBuffer_T__o *__this,MethodInfo_434FE90 *method)

{
  return (long)(__this->fields).readPosSamples;
}


// Photon.Voice.AudioSyncBuffer<float>$$OutCreate
// il2cpp: void Photon_Voice_AudioSyncBuffer_float___OutCreate (Photon_Voice_AudioSyncBuffer_float__o* __this, int32_t frequency, int32_t channels, int32_t bufferSamples, const MethodInfo_434FB00* method);
// 0x444fb00

void Photon_Voice_AudioSyncBuffer_float___OutCreate
               (Photon_Voice_AudioSyncBuffer_float__o *__this,int32_t frequency,int32_t channels,
               int32_t bufferSamples,MethodInfo_434FB00 *method)

{
  Il2CppClass *klass;
  System_Single_array *pSVar1;
  
  (__this->fields).sampleRate = frequency;
  (__this->fields).channels = channels;
  (__this->fields).bufferSamples = bufferSamples;
  klass = method->klass->rgctx_data->_3_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Single_array *)SZArrayNew(klass,bufferSamples * channels);
  (__this->fields).buffer = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
  return;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutCreate
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutCreate (Photon_Voice_AudioSyncBuffer_T__o* __this, int32_t frequency, int32_t channels, int32_t bufferSamples, const MethodInfo_434FEA0* method);
// 0x444fea0

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutCreate
               (Photon_Voice_AudioSyncBuffer_T__o *__this,int32_t frequency,int32_t channels,
               int32_t bufferSamples,MethodInfo_434FEA0 *method)

{
  Il2CppClass *klass;
  System_Object_array *pSVar1;
  
  (__this->fields).sampleRate = frequency;
  (__this->fields).channels = channels;
  (__this->fields).bufferSamples = bufferSamples;
  klass = method->klass->rgctx_data->_3_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Object_array *)SZArrayNew(klass,bufferSamples * channels);
  (__this->fields).buffer = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
  return;
}


// Photon.Voice.AudioSyncBuffer<float>$$OutStart
// il2cpp: void Photon_Voice_AudioSyncBuffer_float___OutStart (Photon_Voice_AudioSyncBuffer_float__o* __this, const MethodInfo_434FB70* method);
// 0x444fb70

void Photon_Voice_AudioSyncBuffer_float___OutStart
               (Photon_Voice_AudioSyncBuffer_float__o *__this,MethodInfo_434FB70 *method)

{
  (__this->fields).started = true;
  return;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutStart
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutStart (Photon_Voice_AudioSyncBuffer_T__o* __this, const MethodInfo_434FF10* method);
// 0x444ff10

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutStart
               (Photon_Voice_AudioSyncBuffer_T__o *__this,MethodInfo_434FF10 *method)

{
  (__this->fields).started = true;
  return;
}


// Photon.Voice.AudioSyncBuffer<float>$$OutWrite
// il2cpp: void Photon_Voice_AudioSyncBuffer_float___OutWrite (Photon_Voice_AudioSyncBuffer_float__o* __this, System_Single_array* data, int32_t offsetSamples, const MethodInfo_434FB80* method);
// 0x444fb80

void Photon_Voice_AudioSyncBuffer_float___OutWrite
               (Photon_Voice_AudioSyncBuffer_float__o *__this,System_Single_array *data,int32_t offsetSamples,
               MethodInfo_434FB80 *method)

{
  int32_t destinationIndex;
  System_Single_array *destinationArray;
  int length;
  int length_00;
  
  destinationArray = (__this->fields).buffer;
  if ((destinationArray == (System_Single_array *)0x0) || (data == (System_Single_array *)0x0)) {
    ThrowNullReferenceException();
  }
  destinationIndex = offsetSamples * (__this->fields).channels;
  length = (int)destinationArray->max_length - destinationIndex;
  length_00 = (int)data->max_length;
  if (length < length_00) {
    System_Array__Copy_54e3150
              ((System_Array_o *)data,0,(System_Array_o *)destinationArray,destinationIndex,length,
               (MethodInfo *)0x0);
    destinationArray = (__this->fields).buffer;
    length_00 = (int)data->max_length - length;
    destinationIndex = 0;
  }
  else {
    length = 0;
  }
  System_Array__Copy_54e3150
            ((System_Array_o *)data,length,(System_Array_o *)destinationArray,destinationIndex,length_00,
             (MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutWrite
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutWrite (Photon_Voice_AudioSyncBuffer_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* data, int32_t offsetSamples, const MethodInfo_434FF20* method);
// 0x444ff20

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___OutWrite
               (Photon_Voice_AudioSyncBuffer_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *data,int32_t offsetSamples,
               MethodInfo_434FF20 *method)

{
  int32_t destinationIndex;
  System_Object_array *destinationArray;
  int length;
  int length_00;
  
  destinationArray = (__this->fields).buffer;
  if ((destinationArray == (System_Object_array *)0x0) ||
     (data == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)) {
    ThrowNullReferenceException();
  }
  destinationIndex = offsetSamples * (__this->fields).channels;
  length = (int)destinationArray->max_length - destinationIndex;
  length_00 = (int)data->max_length;
  if (length < length_00) {
    System_Array__Copy_54e3150
              ((System_Array_o *)data,0,(System_Array_o *)destinationArray,destinationIndex,length,
               (MethodInfo *)0x0);
    destinationArray = (__this->fields).buffer;
    length_00 = (int)data->max_length - length;
    destinationIndex = 0;
  }
  else {
    length = 0;
  }
  System_Array__Copy_54e3150
            ((System_Array_o *)data,length,(System_Array_o *)destinationArray,destinationIndex,length_00,
             (MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioSyncBuffer<float>$$Stop
// il2cpp: void Photon_Voice_AudioSyncBuffer_float___Stop (Photon_Voice_AudioSyncBuffer_float__o* __this, const MethodInfo_434FBF0* method);
// 0x444fbf0

void Photon_Voice_AudioSyncBuffer_float___Stop
               (Photon_Voice_AudioSyncBuffer_float__o *__this,MethodInfo_434FBF0 *method)

{
  (__this->fields).started = false;
  return;
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$Stop
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___Stop (Photon_Voice_AudioSyncBuffer_T__o* __this, const MethodInfo_434FF90* method);
// 0x444ff90

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___Stop
               (Photon_Voice_AudioSyncBuffer_T__o *__this,MethodInfo_434FF90 *method)

{
  (__this->fields).started = false;
  return;
}


// Photon.Voice.AudioSyncBuffer<float>$$Read
// il2cpp: void Photon_Voice_AudioSyncBuffer_float___Read (Photon_Voice_AudioSyncBuffer_float__o* __this, System_Single_array* outBuf, int32_t outChannels, int32_t outSampleRate, const MethodInfo_434FC00* method);
// 0x444fc00

void Photon_Voice_AudioSyncBuffer_float___Read
               (Photon_Voice_AudioSyncBuffer_float__o *__this,System_Single_array *outBuf,int32_t outChannels,
               int32_t outSampleRate,MethodInfo_434FC00 *method)

{
  int iVar1;
  int srcCount;
  int iVar2;
  int32_t srcChannels;
  int32_t srcCount_00;
  int32_t srcOffset;
  System_Single_array *src;
  int dstCount;
  MethodInfo *method_00;
  
  if ((__this->fields).started == false) {
    return;
  }
  if (outBuf != (System_Single_array *)0x0) {
    iVar2 = (__this->fields).sampleRate;
    dstCount = (int)outBuf->max_length;
    iVar1 = ((dstCount / outChannels) * iVar2) / outSampleRate;
    src = (__this->fields).buffer;
    if (src != (System_Single_array *)0x0) {
      srcChannels = (__this->fields).channels;
      srcOffset = (__this->fields).readPosSamples * srcChannels;
      srcCount_00 = (int)src->max_length - srcOffset;
      if ((iVar2 == outSampleRate) && (srcChannels == outChannels)) {
        if (srcCount_00 < dstCount) {
          System_Array__Copy_54e3150
                    ((System_Array_o *)src,srcOffset,(System_Array_o *)outBuf,0,srcCount_00,(MethodInfo *)0x0)
          ;
          src = (__this->fields).buffer;
          dstCount = (int)outBuf->max_length - srcCount_00;
          srcOffset = 0;
        }
        else {
          srcCount_00 = 0;
        }
        System_Array__Copy_54e3150
                  ((System_Array_o *)src,srcOffset,(System_Array_o *)outBuf,srcCount_00,dstCount,
                   (MethodInfo *)0x0);
      }
      else {
        srcCount = iVar1 * srcChannels;
        if (srcCount - srcCount_00 == 0 || srcCount < srcCount_00) {
          iVar2 = 0;
          method_00 = method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_;
        }
        else {
          iVar2 = (((outSampleRate * srcCount_00) / iVar2) * outChannels) / srcChannels;
          Photon_Voice_AudioUtil__Resample_float__3414ba0
                    (src,srcOffset,srcCount_00,srcChannels,outBuf,0,iVar2,outChannels,
                     (MethodInfo_3414BA0 *)method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_);
          src = (__this->fields).buffer;
          srcChannels = (__this->fields).channels;
          dstCount = (int)outBuf->max_length - iVar2;
          srcOffset = 0;
          method_00 = method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_;
          srcCount = srcCount - srcCount_00;
        }
        Photon_Voice_AudioUtil__Resample_float__3414ba0
                  (src,srcOffset,srcCount,srcChannels,outBuf,iVar2,dstCount,outChannels,
                   (MethodInfo_3414BA0 *)method_00);
      }
      (__this->fields).readPosSamples =
           ((__this->fields).readPosSamples + iVar1) % (__this->fields).bufferSamples;
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$Read
// il2cpp: void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___Read (Photon_Voice_AudioSyncBuffer_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* outBuf, int32_t outChannels, int32_t outSampleRate, const MethodInfo_434FFA0* method);
// 0x444ffa0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x445011b: add rsp, 0x20
// asm:   0x445011f: mov r13d, dword ptr [rsp + 0xc]

void Photon_Voice_AudioSyncBuffer___Il2CppFullySharedGenericType___Read
               (Photon_Voice_AudioSyncBuffer_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *outBuf,int32_t outChannels,
               int32_t outSampleRate,MethodInfo_434FFA0 *method)

{
  int iVar1;
  uint uVar2;
  MethodInfo *pMVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint length;
  uint sourceIndex;
  System_Object_array *sourceArray;
  uint length_00;
  ulong uVar8;
  
  if ((__this->fields).started == false) {
    return;
  }
  if (outBuf != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    uVar8 = (ulong)(uint)outChannels;
    iVar1 = (__this->fields).sampleRate;
    length_00 = (uint)outBuf->max_length;
    iVar5 = (((int)length_00 / outChannels) * iVar1) / outSampleRate;
    sourceArray = (__this->fields).buffer;
    if (sourceArray != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).channels;
      sourceIndex = (__this->fields).readPosSamples * uVar2;
      length = (int)sourceArray->max_length - sourceIndex;
      if ((iVar1 == outSampleRate) && (uVar2 == outChannels)) {
        if ((int)length < (int)length_00) {
          System_Array__Copy_54e3150
                    ((System_Array_o *)sourceArray,sourceIndex,(System_Array_o *)outBuf,0,length,
                     (MethodInfo *)0x0);
          sourceArray = (__this->fields).buffer;
          length_00 = (int)outBuf->max_length - length;
          sourceIndex = 0;
        }
        else {
          length = 0;
        }
        System_Array__Copy_54e3150
                  ((System_Array_o *)sourceArray,sourceIndex,(System_Array_o *)outBuf,length,length_00,
                   (MethodInfo *)0x0);
      }
      else {
        uVar6 = iVar5 * uVar2;
        if (uVar6 - length == 0 || (int)uVar6 < (int)length) {
          pMVar3 = method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_;
          (*pMVar3->methodPointer)
                    (sourceArray,(ulong)sourceIndex,(ulong)uVar6,(ulong)uVar2,outBuf,0,(ulong)length_00,uVar8,
                     pMVar3);
        }
        else {
          uVar4 = (long)(((int)(outSampleRate * length) / iVar1) * outChannels) / (long)(int)uVar2;
          uVar7 = uVar4 & 0xffffffff;
          pMVar3 = method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_;
          (*pMVar3->methodPointer)
                    (sourceArray,(ulong)sourceIndex,(ulong)length,(ulong)uVar2,outBuf,0,uVar7,uVar8,pMVar3);
          pMVar3 = method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_Resample_T_;
          (*pMVar3->methodPointer)
                    ((__this->fields).buffer,0,(ulong)(uVar6 - length),(ulong)(uint)(__this->fields).channels,
                     outBuf,uVar7,(ulong)(uint)((int)outBuf->max_length - (int)uVar4),uVar8,pMVar3);
        }
      }
      (__this->fields).readPosSamples =
           ((__this->fields).readPosSamples + iVar5) % (__this->fields).bufferSamples;
      return;
    }
  }
  ThrowNullReferenceException();
}


