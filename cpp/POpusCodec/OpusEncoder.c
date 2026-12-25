// Type: POpusCodec.OpusEncoder
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/OpusEncoder.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusEncoder.cs
// --------------------------------

// POpusCodec.OpusEncoder$$get_InputSamplingRate
// il2cpp: int32_t POpusCodec_OpusEncoder__get_InputSamplingRate (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58000f0

int32_t POpusCodec_OpusEncoder__get_InputSamplingRate(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  return (__this->fields).inputSamplingRate;
}


// POpusCodec.OpusEncoder$$get_InputChannels
// il2cpp: int32_t POpusCodec_OpusEncoder__get_InputChannels (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800100

int32_t POpusCodec_OpusEncoder__get_InputChannels(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  return (__this->fields).channels;
}


// POpusCodec.OpusEncoder$$set_EncoderDelay
// il2cpp: void POpusCodec_OpusEncoder__set_EncoderDelay (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x5800110

void POpusCodec_OpusEncoder__set_EncoderDelay
               (POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Decimal_o SVar3;
  System_Decimal_o SVar4;
  System_Decimal_Fields local_28;
  
  if (Il2CppMethodInitialized_07544d8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Decimal);
    Il2CppMethodInitialized_07544d8d = '\x01';
  }
  (__this->fields)._encoderDelay = value;
  iVar1 = (__this->fields).inputSamplingRate;
  if ((TypeInfo_System_Decimal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Decimal);
  }
  SVar3 = System_Decimal__op_Implicit_5526c50(iVar1 / 1000,(MethodInfo *)0x0);
  SVar4 = System_Decimal__op_Implicit_5526c50((__this->fields)._encoderDelay,(MethodInfo *)0x0);
  SVar4 = System_Decimal__op_Multiply(SVar3,SVar4,(MethodInfo *)0x0);
  local_28.flags = 0;
  local_28.hi = 0;
  local_28._overlap_2._at_ulomidLE.ulomidLE = (_struct_29042)0;
  System_Decimal___ctor((System_Decimal_o *)&local_28,2,(MethodInfo *)0x0);
  SVar3.fields._overlap_2._at_ulomidLE.ulomidLE = local_28._overlap_2._at_ulomidLE.ulomidLE;
  SVar3.fields.flags = local_28.flags;
  SVar3.fields.hi = local_28.hi;
  SVar3 = System_Decimal__op_Division(SVar4,SVar3,(MethodInfo *)0x0);
  iVar2 = System_Decimal__op_Explicit_5526e10(SVar3,(MethodInfo *)0x0);
  (__this->fields).frameSamples = iVar2;
  return;
}


// POpusCodec.OpusEncoder$$get_EncoderDelay
// il2cpp: int32_t POpusCodec_OpusEncoder__get_EncoderDelay (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58001f0

int32_t POpusCodec_OpusEncoder__get_EncoderDelay(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  return (__this->fields)._encoderDelay;
}


// POpusCodec.OpusEncoder$$get_FrameSizePerChannel
// il2cpp: int32_t POpusCodec_OpusEncoder__get_FrameSizePerChannel (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800200

int32_t POpusCodec_OpusEncoder__get_FrameSizePerChannel(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  return (__this->fields).frameSamples;
}


// POpusCodec.OpusEncoder$$get_Bitrate
// il2cpp: int32_t POpusCodec_OpusEncoder__get_Bitrate (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800210

int32_t POpusCodec_OpusEncoder__get_Bitrate(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfa3,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_Bitrate
// il2cpp: void POpusCodec_OpusEncoder__set_Bitrate (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x5800410

void POpusCodec_OpusEncoder__set_Bitrate(POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfa2,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_MaxBandwidth
// il2cpp: int32_t POpusCodec_OpusEncoder__get_MaxBandwidth (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800660

int32_t POpusCodec_OpusEncoder__get_MaxBandwidth(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfa5,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_MaxBandwidth
// il2cpp: void POpusCodec_OpusEncoder__set_MaxBandwidth (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x5800670

void POpusCodec_OpusEncoder__set_MaxBandwidth
               (POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfa4,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_Complexity
// il2cpp: int32_t POpusCodec_OpusEncoder__get_Complexity (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800680

int32_t POpusCodec_OpusEncoder__get_Complexity(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfab,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_Complexity
// il2cpp: void POpusCodec_OpusEncoder__set_Complexity (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x5800690

void POpusCodec_OpusEncoder__set_Complexity(POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfaa,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_ExpectedPacketLossPercentage
// il2cpp: int32_t POpusCodec_OpusEncoder__get_ExpectedPacketLossPercentage (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58006a0

int32_t POpusCodec_OpusEncoder__get_ExpectedPacketLossPercentage
                  (POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfaf,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_ExpectedPacketLossPercentage
// il2cpp: void POpusCodec_OpusEncoder__set_ExpectedPacketLossPercentage (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x58006b0

void POpusCodec_OpusEncoder__set_ExpectedPacketLossPercentage
               (POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfae,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_SignalHint
// il2cpp: int32_t POpusCodec_OpusEncoder__get_SignalHint (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58006c0

int32_t POpusCodec_OpusEncoder__get_SignalHint(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfb9,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_SignalHint
// il2cpp: void POpusCodec_OpusEncoder__set_SignalHint (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x58006d0

void POpusCodec_OpusEncoder__set_SignalHint(POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfb8,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_ForceChannels
// il2cpp: int32_t POpusCodec_OpusEncoder__get_ForceChannels (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58006e0

int32_t POpusCodec_OpusEncoder__get_ForceChannels(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfb7,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_ForceChannels
// il2cpp: void POpusCodec_OpusEncoder__set_ForceChannels (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x58006f0

void POpusCodec_OpusEncoder__set_ForceChannels
               (POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfb6,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_UseInbandFEC
// il2cpp: bool POpusCodec_OpusEncoder__get_UseInbandFEC (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800700

bool POpusCodec_OpusEncoder__get_UseInbandFEC(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfad,in_RDX);
  return iVar1 == 1;
}


// POpusCodec.OpusEncoder$$set_UseInbandFEC
// il2cpp: void POpusCodec_OpusEncoder__set_UseInbandFEC (POpusCodec_OpusEncoder_o* __this, bool value, const MethodInfo* method);
// 0x5800720

void POpusCodec_OpusEncoder__set_UseInbandFEC(POpusCodec_OpusEncoder_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  undefined7 in_register_00000031;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl
            ((__this->fields).handle,0xfac,(int32_t)CONCAT71(in_register_00000031,value),in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_PacketLossPercentage
// il2cpp: int32_t POpusCodec_OpusEncoder__get_PacketLossPercentage (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800730

int32_t POpusCodec_OpusEncoder__get_PacketLossPercentage(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfaf,in_RDX);
  return iVar1;
}


// POpusCodec.OpusEncoder$$set_PacketLossPercentage
// il2cpp: void POpusCodec_OpusEncoder__set_PacketLossPercentage (POpusCodec_OpusEncoder_o* __this, int32_t value, const MethodInfo* method);
// 0x5800740

void POpusCodec_OpusEncoder__set_PacketLossPercentage
               (POpusCodec_OpusEncoder_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfae,value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_UseUnconstrainedVBR
// il2cpp: bool POpusCodec_OpusEncoder__get_UseUnconstrainedVBR (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800750

bool POpusCodec_OpusEncoder__get_UseUnconstrainedVBR(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfb5,in_RDX);
  return iVar1 == 0;
}


// POpusCodec.OpusEncoder$$set_UseUnconstrainedVBR
// il2cpp: void POpusCodec_OpusEncoder__set_UseUnconstrainedVBR (POpusCodec_OpusEncoder_o* __this, bool value, const MethodInfo* method);
// 0x5800770

void POpusCodec_OpusEncoder__set_UseUnconstrainedVBR
               (POpusCodec_OpusEncoder_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfb4,(uint)!value,in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$get_DtxEnabled
// il2cpp: bool POpusCodec_OpusEncoder__get_DtxEnabled (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x5800790

bool POpusCodec_OpusEncoder__get_DtxEnabled(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *in_RDX;
  
  iVar1 = POpusCodec_Wrapper__get_opus_encoder_ctl((__this->fields).handle,0xfb1,in_RDX);
  return iVar1 == 1;
}


// POpusCodec.OpusEncoder$$set_DtxEnabled
// il2cpp: void POpusCodec_OpusEncoder__set_DtxEnabled (POpusCodec_OpusEncoder_o* __this, bool value, const MethodInfo* method);
// 0x58007b0

void POpusCodec_OpusEncoder__set_DtxEnabled(POpusCodec_OpusEncoder_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  undefined7 in_register_00000031;
  
  POpusCodec_Wrapper__set_opus_encoder_ctl
            ((__this->fields).handle,0xfb0,(int32_t)CONCAT71(in_register_00000031,value),in_RCX);
  return;
}


// POpusCodec.OpusEncoder$$.ctor
// il2cpp: void POpusCodec_OpusEncoder___ctor (POpusCodec_OpusEncoder_o* __this, int32_t inputSamplingRateHz, int32_t numChannels, int32_t bitrate, int32_t applicationType, int32_t encoderDelay, const MethodInfo* method);
// 0x58007c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5800885: jmp 0x5800b3c

void POpusCodec_OpusEncoder___ctor
               (POpusCodec_OpusEncoder_o *__this,int32_t inputSamplingRateHz,int32_t numChannels,
               int32_t bitrate,int32_t applicationType,int32_t encoderDelay,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *__this_00;
  System_Byte_array *pSVar1;
  intptr_t iVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  Il2CppClass *pIVar6;
  System_ArgumentOutOfRangeException_o *pSVar7;
  MethodInfo *pMVar8;
  undefined4 in_register_0000000c;
  MethodInfo *method_00;
  System_String_o **metadataPointer;
  System_Enum_o local_48;
  int32_t local_38;
  
  pMVar8 = (MethodInfo *)CONCAT44(in_register_0000000c,bitrate);
  if (Il2CppMethodInitialized_07544d8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    Il2CppMethodInitialized_07544d8e = '\x01';
  }
  (__this->fields).handle = 0;
  (__this->fields).frameSamples = 0x3c0;
  (__this->fields).inputSamplingRate = 48000;
  (__this->fields).channels = 2;
  pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4000);
  (__this->fields).writePacket = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).writePacket);
  (__this->fields)._encoderDelay = 0x28;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (inputSamplingRateHz < 16000) {
    if ((inputSamplingRateHz == 8000) || (inputSamplingRateHz == 12000)) goto label_0580089e;
  }
  else if ((inputSamplingRateHz == 16000) ||
          ((inputSamplingRateHz == 24000 || (inputSamplingRateHz == 48000)))) {
label_0580089e:
    if (1 < numChannels - 1U) {
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      pSVar7 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
      pSVar3 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
      pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
      System_ArgumentOutOfRangeException___ctor_5414be0(pSVar7,pSVar3,pSVar4,(MethodInfo *)0x0);
label_05800aac:
      pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_OpusEncoder_ctor);
      il2cpp_codegen_raise_exception((Il2CppObject *)pSVar7,pMVar8);
    }
    if ((applicationType - 0x800U < 2) || (applicationType == 0x803)) {
      if ((((uint)encoderDelay < 0x29) &&
          (pMVar8 = (MethodInfo *)0x10000100420,
          (0x10000100420U >> ((ulong)(uint)encoderDelay & 0x3f) & 1) != 0)) ||
         ((encoderDelay == 0x50 || (encoderDelay == 0x78)))) {
        (__this->fields).inputSamplingRate = inputSamplingRateHz;
        (__this->fields).channels = numChannels;
        iVar2 = POpusCodec_Wrapper__opus_encoder_create
                          (inputSamplingRateHz,numChannels,applicationType,pMVar8);
        (__this->fields).handle = iVar2;
        if ((TypeInfo_POpusCodec_OpusEncoder->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
        }
        __this_00 = TypeInfo_POpusCodec_OpusEncoder->static_fields->handles;
        if (__this_00 == (System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *)0x0) {
          ThrowNullReferenceException();
        }
        pMVar8 = MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_set_Item;
        System_Collections_Generic_Dictionary_IntPtr__object___set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,(__this->fields).handle,
                   (Il2CppObject *)__this,
                   (MethodInfo_4A65460 *)
                   MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_set_Item);
        if ((__this->fields).handle != 0) {
          POpusCodec_OpusEncoder__set_EncoderDelay(__this,encoderDelay,method_00);
          POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfa2,bitrate,pMVar8);
          POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfac,1,pMVar8);
          POpusCodec_Wrapper__set_opus_encoder_ctl((__this->fields).handle,0xfae,0x1e,pMVar8);
          return;
        }
        pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_OpusException);
        pSVar7 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
        pSVar3 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
        POpusCodec_OpusException___ctor((POpusCodec_OpusException_o *)pSVar7,-7,pSVar3,pMVar8);
        goto label_05800aac;
      }
      local_48.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_Delay);
      local_48.monitor = (void *)0xffffffffffffffff;
      local_38 = encoderDelay;
      pSVar3 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
      pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined delay values (");
      pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
      pSVar3 = System_String__Concat_5301f10(pSVar4,pSVar3,pSVar5,(MethodInfo *)0x0);
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      pSVar7 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
      metadataPointer = &"encoderDelay";
    }
    else {
      local_48.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusApplicationType);
      local_48.monitor = (void *)0xffffffffffffffff;
      local_38 = applicationType;
      pSVar3 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
      pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined application types (");
      pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
      pSVar3 = System_String__Concat_5301f10(pSVar4,pSVar3,pSVar5,(MethodInfo *)0x0);
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      pSVar7 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
      metadataPointer = &"applicationType";
    }
    goto label_05800bb2;
  }
  local_48.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
  local_48.monitor = (void *)0xffffffffffffffff;
  local_38 = inputSamplingRateHz;
  pSVar3 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
  pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates(");
  pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
  pSVar3 = System_String__Concat_5301f10(pSVar4,pSVar3,pSVar5,(MethodInfo *)0x0);
  pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
  pSVar7 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar6);
  metadataPointer = &"inputSamplingRateHz";
label_05800bb2:
  pSVar4 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
  System_ArgumentOutOfRangeException___ctor_5414be0(pSVar7,pSVar4,pSVar3,(MethodInfo *)0x0);
  pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_OpusEncoder_ctor);
  il2cpp_codegen_raise_exception((Il2CppObject *)pSVar7,pMVar8);
}


// POpusCodec.OpusEncoder$$DataCallbackStatic
// il2cpp: void POpusCodec_OpusEncoder__DataCallbackStatic (intptr_t handle, intptr_t p, int32_t count, const MethodInfo* method);
// 0x5800040

void POpusCodec_OpusEncoder__DataCallbackStatic(intptr_t handle,intptr_t p,int32_t count,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *__this;
  bool bVar1;
  MethodInfo *method_00;
  POpusCodec_OpusEncoder_o *local_28;
  
  if (Il2CppMethodInitialized_07544d8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    Il2CppMethodInitialized_07544d8f = '\x01';
  }
  local_28 = (POpusCodec_OpusEncoder_o *)0x0;
  if ((TypeInfo_POpusCodec_OpusEncoder->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
  }
  __this = TypeInfo_POpusCodec_OpusEncoder->static_fields->handles;
  if (__this == (System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *)0x0) {
label_058000e3:
    ThrowNullReferenceException();
  }
  method_00 = MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_TryGetValue;
  bVar1 = System_Collections_Generic_Dictionary_IntPtr__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,handle,
                     (Il2CppObject **)&local_28,
                     (MethodInfo_4A67230 *)
                     MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_TryGetValue);
  if (bVar1) {
    if (local_28 == (POpusCodec_OpusEncoder_o *)0x0) goto label_058000e3;
    POpusCodec_OpusEncoder__dataCallback(local_28,p,count,method_00);
  }
  return;
}


// POpusCodec.OpusEncoder$$dataCallback
// il2cpp: void POpusCodec_OpusEncoder__dataCallback (POpusCodec_OpusEncoder_o* __this, intptr_t p, int32_t count, const MethodInfo* method);
// 0x58010b0

void POpusCodec_OpusEncoder__dataCallback
               (POpusCodec_OpusEncoder_o *__this,intptr_t p,int32_t count,MethodInfo *method)

{
  System_Byte_array **targetAddress;
  System_Action_ArraySegment_byte___FrameFlags__o *pSVar1;
  System_Byte_array *pSVar2;
  System_ArraySegment_byte__o local_38;
  
  if (Il2CppMethodInitialized_07544d90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07544d90 = '\x01';
  }
  if ((__this->fields).Output != (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
    pSVar2 = (__this->fields).bufOut;
    if ((pSVar2 == (System_Byte_array *)0x0) || ((int)pSVar2->max_length < count)) {
      targetAddress = &(__this->fields).bufOut;
      pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,count);
      *targetAddress = pSVar2;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pSVar2 = *targetAddress;
    }
    if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    }
    System_Runtime_InteropServices_Marshal__Copy_53c5c20(p,pSVar2,0,count,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).Output;
    local_38.fields._array = (System_Byte_array *)0x0;
    local_38.fields._offset = 0;
    local_38.fields._count = 0;
    System_ArraySegment_byte____ctor_4cbd150
              (&local_38,(__this->fields).bufOut,0,count,
               (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
    if (pSVar1 == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)
              ((pSVar1->fields).method_code,local_38.fields._array,local_38.fields._8_8_,0,
               (pSVar1->fields).method);
  }
  return;
}


// POpusCodec.OpusEncoder$$Encode
// il2cpp: void POpusCodec_OpusEncoder__Encode (POpusCodec_OpusEncoder_o* __this, System_Single_array* pcmSamples, const MethodInfo* method);
// 0x58011c0

void POpusCodec_OpusEncoder__Encode
               (POpusCodec_OpusEncoder_o *__this,System_Single_array *pcmSamples,MethodInfo *method)

{
  System_Action_ArraySegment_byte___FrameFlags__o *pSVar1;
  int32_t count;
  MethodInfo *in_R8;
  System_ArraySegment_byte__o SStack_28;
  
  if (Il2CppMethodInitialized_07544d91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    Il2CppMethodInitialized_07544d91 = '\x01';
  }
  count = POpusCodec_Wrapper__opus_encode_5701250
                    ((__this->fields).handle,pcmSamples,(__this->fields).frameSamples,
                     (__this->fields).writePacket,in_R8);
  if (1 < count) {
    pSVar1 = (__this->fields).Output;
    SStack_28.fields._array = (System_Byte_array *)0x0;
    SStack_28.fields._offset = 0;
    SStack_28.fields._count = 0;
    System_ArraySegment_byte____ctor_4cbd150
              (&SStack_28,(__this->fields).writePacket,0,count,
               (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
    if (pSVar1 == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)
              ((pSVar1->fields).method_code,SStack_28.fields._array,SStack_28.fields._8_8_,0,
               (pSVar1->fields).method);
  }
  return;
}


// POpusCodec.OpusEncoder$$Encode
// il2cpp: void POpusCodec_OpusEncoder__Encode (POpusCodec_OpusEncoder_o* __this, System_Int16_array* pcmSamples, const MethodInfo* method);
// 0x58014c0

void POpusCodec_OpusEncoder__Encode_57014c0
               (POpusCodec_OpusEncoder_o *__this,System_Int16_array *pcmSamples,MethodInfo *method)

{
  System_Action_ArraySegment_byte___FrameFlags__o *pSVar1;
  int32_t count;
  MethodInfo *in_R8;
  System_ArraySegment_byte__o SStack_28;
  
  if (Il2CppMethodInitialized_07544d92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    Il2CppMethodInitialized_07544d92 = '\x01';
  }
  count = POpusCodec_Wrapper__opus_encode_5701550
                    ((__this->fields).handle,pcmSamples,(__this->fields).frameSamples,
                     (__this->fields).writePacket,in_R8);
  if (1 < count) {
    pSVar1 = (__this->fields).Output;
    SStack_28.fields._array = (System_Byte_array *)0x0;
    SStack_28.fields._offset = 0;
    SStack_28.fields._count = 0;
    System_ArraySegment_byte____ctor_4cbd150
              (&SStack_28,(__this->fields).writePacket,0,count,
               (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
    if (pSVar1 == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)
              ((pSVar1->fields).method_code,SStack_28.fields._array,SStack_28.fields._8_8_,0,
               (pSVar1->fields).method);
  }
  return;
}


// POpusCodec.OpusEncoder$$Dispose
// il2cpp: void POpusCodec_OpusEncoder__Dispose (POpusCodec_OpusEncoder_o* __this, const MethodInfo* method);
// 0x58017c0

void POpusCodec_OpusEncoder__Dispose(POpusCodec_OpusEncoder_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *__this_00;
  intptr_t hglobal;
  
  if (Il2CppMethodInitialized_07544d93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    Il2CppMethodInitialized_07544d93 = '\x01';
  }
  if ((__this->fields).handle != 0) {
    if ((TypeInfo_POpusCodec_OpusEncoder->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
    }
    __this_00 = TypeInfo_POpusCodec_OpusEncoder->static_fields->handles;
    if (__this_00 == (System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_IntPtr__object___Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,(__this->fields).handle,
               (MethodInfo_4A66B20 *)
               MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_Remove);
    hglobal = (__this->fields).handle;
    if (Il2CppMethodInitialized_07544d96 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
      Il2CppMethodInitialized_07544d96 = '\x01';
    }
    if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    }
    System_Runtime_InteropServices_Marshal__FreeHGlobal(hglobal,(MethodInfo *)0x0);
    (__this->fields).handle = 0;
  }
  return;
}


// POpusCodec.OpusEncoder$$.cctor
// il2cpp: void POpusCodec_OpusEncoder___cctor (const MethodInfo* method);
// 0x5801900

void POpusCodec_OpusEncoder___cctor(MethodInfo *method)

{
  POpusCodec_OpusEncoder_StaticFields *pPVar1;
  System_Byte_array *array;
  System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__o *__this;
  System_ArraySegment_byte__o SStack_28;
  
  if (Il2CppMethodInitialized_07544d94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    Il2CppMethodInitialized_07544d94 = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  SStack_28.fields._array = (System_Byte_array *)0x0;
  SStack_28.fields._offset = 0;
  SStack_28.fields._count = 0;
  System_ArraySegment_byte____ctor
            (&SStack_28,array,(MethodInfo_4CBD0F0 *)MethodInfo_System_ArraySegment_byte_ctor);
  pPVar1 = TypeInfo_POpusCodec_OpusEncoder->static_fields;
  (pPVar1->EmptyBuffer).fields._array = SStack_28.fields._array;
  (pPVar1->EmptyBuffer).fields._offset = SStack_28.fields._offset;
  (pPVar1->EmptyBuffer).fields._count = SStack_28.fields._count;
  Il2CppCodeGenWriteBarrier((void **)TypeInfo_POpusCodec_OpusEncoder->static_fields);
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder);
  System_Collections_Generic_Dictionary_IntPtr__object____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             (MethodInfo_4A64850 *)MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_ctor);
  pPVar1 = TypeInfo_POpusCodec_OpusEncoder->static_fields;
  pPVar1->handles = __this;
  Il2CppCodeGenWriteBarrier(&pPVar1->handles);
  return;
}


