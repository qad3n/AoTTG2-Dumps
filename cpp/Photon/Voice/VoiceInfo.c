// Type: Photon.Voice.VoiceInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/VoiceInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceInfo.cs
// --------------------------------

// Photon.Voice.VoiceInfo$$CreateAudioOpus
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_VoiceInfo__CreateAudioOpus (int32_t samplingRate, int32_t channels, int32_t frameDurationUs, int32_t bitrate, Il2CppObject* userdata, const MethodInfo* method);
// 0x581a6e0

Photon_Voice_VoiceInfo_o *
Photon_Voice_VoiceInfo__CreateAudioOpus
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,int32_t samplingRate,int32_t channels,
          int32_t frameDurationUs,int32_t bitrate,Il2CppObject *userdata,MethodInfo *method)

{
  ulong local_28;
  Il2CppObject *pIStack_10;
  
  local_28 = (ulong)(uint)bitrate;
  pIStack_10 = userdata;
  Il2CppCodeGenWriteBarrier(&pIStack_10);
  *(undefined8 *)&(__return_storage_ptr__->fields)._KeyFrameInt_k__BackingField = 0;
  (__return_storage_ptr__->fields)._UserData_k__BackingField = pIStack_10;
  (__return_storage_ptr__->fields)._Bitrate_k__BackingField = (undefined4)local_28;
  (__return_storage_ptr__->fields)._Width_k__BackingField = local_28._4_4_;
  (__return_storage_ptr__->fields)._Height_k__BackingField = 0;
  (__return_storage_ptr__->fields)._FPS_k__BackingField = 0;
  (__return_storage_ptr__->fields)._Codec_k__BackingField = 0xb;
  (__return_storage_ptr__->fields)._SamplingRate_k__BackingField = samplingRate;
  (__return_storage_ptr__->fields)._Channels_k__BackingField = channels;
  (__return_storage_ptr__->fields)._FrameDurationUs_k__BackingField = frameDurationUs;
  return __return_storage_ptr__;
}


// Photon.Voice.VoiceInfo$$CreateAudio
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_VoiceInfo__CreateAudio (int32_t codec, int32_t samplingRate, int32_t channels, int32_t frameDurationUs, Il2CppObject* userdata, const MethodInfo* method);
// 0x581a750

Photon_Voice_VoiceInfo_o *
Photon_Voice_VoiceInfo__CreateAudio
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,int32_t codec,int32_t samplingRate,
          int32_t channels,int32_t frameDurationUs,Il2CppObject *userdata,MethodInfo *method)

{
  Il2CppObject *pIStack_10;
  
  pIStack_10 = userdata;
  Il2CppCodeGenWriteBarrier(&pIStack_10);
  *(undefined8 *)&(__return_storage_ptr__->fields)._KeyFrameInt_k__BackingField = 0;
  (__return_storage_ptr__->fields)._UserData_k__BackingField = pIStack_10;
  (__return_storage_ptr__->fields)._Bitrate_k__BackingField = 0;
  (__return_storage_ptr__->fields)._Width_k__BackingField = 0;
  (__return_storage_ptr__->fields)._Height_k__BackingField = 0;
  (__return_storage_ptr__->fields)._FPS_k__BackingField = 0;
  (__return_storage_ptr__->fields)._Codec_k__BackingField = codec;
  (__return_storage_ptr__->fields)._SamplingRate_k__BackingField = samplingRate;
  (__return_storage_ptr__->fields)._Channels_k__BackingField = channels;
  (__return_storage_ptr__->fields)._FrameDurationUs_k__BackingField = frameDurationUs;
  return __return_storage_ptr__;
}


// Photon.Voice.VoiceInfo$$ToString
// il2cpp: System_String_o* Photon_Voice_VoiceInfo__ToString (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x5808fb0

System_String_o * Photon_Voice_VoiceInfo__ToString(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  undefined1 auVar3 [16];
  System_String_array *values;
  System_String_o *pSVar4;
  int32_t local_2c;
  System_Enum_o local_28;
  int32_t local_18;
  
  if (Il2CppMethodInitialized_07544ebc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" f=");
    il2cpp_codegen_initialize_runtime_metadata(&" h=");
    il2cpp_codegen_initialize_runtime_metadata(&" d=");
    il2cpp_codegen_initialize_runtime_metadata(&" ud=");
    il2cpp_codegen_initialize_runtime_metadata(&"c=");
    il2cpp_codegen_initialize_runtime_metadata(&" kfi=");
    il2cpp_codegen_initialize_runtime_metadata(&" w=");
    il2cpp_codegen_initialize_runtime_metadata(&" b=");
    il2cpp_codegen_initialize_runtime_metadata(&" ch=");
    il2cpp_codegen_initialize_runtime_metadata(&" s=");
    il2cpp_codegen_initialize_runtime_metadata(&" fps=");
    Il2CppMethodInitialized_07544ebc = '\x01';
  }
  local_2c = 0;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,0x16);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "c=";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    local_18 = (__this->fields)._Codec_k__BackingField;
    local_28.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
    local_28.monitor = (void *)0xffffffffffffffff;
    pSVar4 = System_Enum__ToString(&local_28,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar4;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = " f=";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        local_2c = (__this->fields)._SamplingRate_k__BackingField;
        pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar4;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = " ch=";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            local_2c = (__this->fields)._Channels_k__BackingField;
            pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = pSVar4;
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              if (6 < (uint)values->max_length) {
                values->m_Items[6] = " d=";
                Il2CppCodeGenWriteBarrier(values->m_Items + 6);
                local_2c = (__this->fields)._FrameDurationUs_k__BackingField;
                pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                if ((values->max_length & 0xfffffff8) != 0) {
                  values->m_Items[7] = pSVar4;
                  Il2CppCodeGenWriteBarrier(values->m_Items + 7);
                  if (8 < (uint)values->max_length) {
                    values->m_Items[8] = " s=";
                    Il2CppCodeGenWriteBarrier(values->m_Items + 8);
                    auVar3 = SEXT816((long)(__this->fields)._FrameDurationUs_k__BackingField *
                                     (long)(__this->fields)._SamplingRate_k__BackingField) *
                             SEXT816(0x431bde82d7b634db);
                    local_2c = ((int)(auVar3._8_8_ >> 0x12) - (auVar3._12_4_ >> 0x1f)) *
                               (__this->fields)._Channels_k__BackingField;
                    pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                    if (9 < (uint)values->max_length) {
                      values->m_Items[9] = pSVar4;
                      Il2CppCodeGenWriteBarrier(values->m_Items + 9);
                      if (10 < (uint)values->max_length) {
                        values->m_Items[10] = " b=";
                        Il2CppCodeGenWriteBarrier(values->m_Items + 10);
                        local_2c = (__this->fields)._Bitrate_k__BackingField;
                        pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                        if (0xb < (uint)values->max_length) {
                          values->m_Items[0xb] = pSVar4;
                          Il2CppCodeGenWriteBarrier(values->m_Items + 0xb);
                          if (0xc < (uint)values->max_length) {
                            values->m_Items[0xc] = " w=";
                            Il2CppCodeGenWriteBarrier(values->m_Items + 0xc);
                            local_2c = (__this->fields)._Width_k__BackingField;
                            pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                            if (0xd < (uint)values->max_length) {
                              values->m_Items[0xd] = pSVar4;
                              Il2CppCodeGenWriteBarrier(values->m_Items + 0xd);
                              if (0xe < (uint)values->max_length) {
                                values->m_Items[0xe] = " h=";
                                Il2CppCodeGenWriteBarrier(values->m_Items + 0xe);
                                local_2c = (__this->fields)._Height_k__BackingField;
                                pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                                if ((values->max_length & 0xfffffff0) != 0) {
                                  values->m_Items[0xf] = pSVar4;
                                  Il2CppCodeGenWriteBarrier(values->m_Items + 0xf);
                                  if (0x10 < (uint)values->max_length) {
                                    values->m_Items[0x10] = " fps=";
                                    Il2CppCodeGenWriteBarrier(values->m_Items + 0x10);
                                    local_2c = (__this->fields)._FPS_k__BackingField;
                                    pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                                    if (0x11 < (uint)values->max_length) {
                                      values->m_Items[0x11] = pSVar4;
                                      Il2CppCodeGenWriteBarrier(values->m_Items + 0x11);
                                      if (0x12 < (uint)values->max_length) {
                                        values->m_Items[0x12] = " kfi=";
                                        Il2CppCodeGenWriteBarrier(values->m_Items + 0x12);
                                        local_2c = (__this->fields)._KeyFrameInt_k__BackingField;
                                        pSVar4 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                                        if (0x13 < (uint)values->max_length) {
                                          values->m_Items[0x13] = pSVar4;
                                          Il2CppCodeGenWriteBarrier(values->m_Items + 0x13);
                                          if (0x14 < (uint)values->max_length) {
                                            values->m_Items[0x14] = " ud=";
                                            Il2CppCodeGenWriteBarrier(values->m_Items + 0x14);
                                            pIVar2 = (__this->fields)._UserData_k__BackingField;
                                            if (pIVar2 == (Il2CppObject *)0x0) {
                                              pSVar4 = (System_String_o *)0x0;
                                              uVar1 = (uint)values->max_length;
                                            }
                                            else {
                                              pSVar4 = (System_String_o *)
                                                       (*pIVar2->klass->vtable[3].methodPtr)
                                                                 (pIVar2,pIVar2->klass->vtable[3].method);
                                              uVar1 = (uint)values->max_length;
                                            }
                                            if (0x15 < uVar1) {
                                              values->m_Items[0x15] = pSVar4;
                                              Il2CppCodeGenWriteBarrier(values->m_Items + 0x15);
                                              pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0)
                                              ;
                                              return pSVar4;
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
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.VoiceInfo$$get_Codec
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_Codec (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a7e0

int32_t Photon_Voice_VoiceInfo__get_Codec(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Codec_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_Codec
// il2cpp: void Photon_Voice_VoiceInfo__set_Codec (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a7f0

void Photon_Voice_VoiceInfo__set_Codec(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Codec_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_SamplingRate (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a800

int32_t Photon_Voice_VoiceInfo__get_SamplingRate(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._SamplingRate_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_SamplingRate
// il2cpp: void Photon_Voice_VoiceInfo__set_SamplingRate (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a810

void Photon_Voice_VoiceInfo__set_SamplingRate
               (Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._SamplingRate_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_Channels
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_Channels (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a820

int32_t Photon_Voice_VoiceInfo__get_Channels(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Channels_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_Channels
// il2cpp: void Photon_Voice_VoiceInfo__set_Channels (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a830

void Photon_Voice_VoiceInfo__set_Channels(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Channels_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_FrameDurationUs
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_FrameDurationUs (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a840

int32_t Photon_Voice_VoiceInfo__get_FrameDurationUs(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._FrameDurationUs_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_FrameDurationUs
// il2cpp: void Photon_Voice_VoiceInfo__set_FrameDurationUs (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a850

void Photon_Voice_VoiceInfo__set_FrameDurationUs
               (Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FrameDurationUs_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_Bitrate
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_Bitrate (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a860

int32_t Photon_Voice_VoiceInfo__get_Bitrate(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Bitrate_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_Bitrate
// il2cpp: void Photon_Voice_VoiceInfo__set_Bitrate (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a870

void Photon_Voice_VoiceInfo__set_Bitrate(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Bitrate_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_Width
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_Width (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a880

int32_t Photon_Voice_VoiceInfo__get_Width(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Width_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_Width
// il2cpp: void Photon_Voice_VoiceInfo__set_Width (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a890

void Photon_Voice_VoiceInfo__set_Width(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Width_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_Height
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_Height (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a8a0

int32_t Photon_Voice_VoiceInfo__get_Height(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Height_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_Height
// il2cpp: void Photon_Voice_VoiceInfo__set_Height (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a8b0

void Photon_Voice_VoiceInfo__set_Height(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Height_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_FPS
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_FPS (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a8c0

int32_t Photon_Voice_VoiceInfo__get_FPS(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._FPS_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_FPS
// il2cpp: void Photon_Voice_VoiceInfo__set_FPS (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a8d0

void Photon_Voice_VoiceInfo__set_FPS(Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FPS_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_KeyFrameInt
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_KeyFrameInt (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a8e0

int32_t Photon_Voice_VoiceInfo__get_KeyFrameInt(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._KeyFrameInt_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_KeyFrameInt
// il2cpp: void Photon_Voice_VoiceInfo__set_KeyFrameInt (Photon_Voice_VoiceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x581a8f0

void Photon_Voice_VoiceInfo__set_KeyFrameInt
               (Photon_Voice_VoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._KeyFrameInt_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceInfo$$get_UserData
// il2cpp: Il2CppObject* Photon_Voice_VoiceInfo__get_UserData (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a900

Il2CppObject * Photon_Voice_VoiceInfo__get_UserData(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserData_k__BackingField;
}


// Photon.Voice.VoiceInfo$$set_UserData
// il2cpp: void Photon_Voice_VoiceInfo__set_UserData (Photon_Voice_VoiceInfo_o __this, Il2CppObject* value, const MethodInfo* method);
// 0x581a910

void Photon_Voice_VoiceInfo__set_UserData
               (Photon_Voice_VoiceInfo_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields)._UserData_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserData_k__BackingField);
  return;
}


// Photon.Voice.VoiceInfo$$get_FrameDurationSamples
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_FrameDurationSamples (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a920

int32_t Photon_Voice_VoiceInfo__get_FrameDurationSamples(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  undefined1 auVar1 [16];
  
  auVar1 = SEXT816((long)(__this->fields)._FrameDurationUs_k__BackingField *
                   (long)(__this->fields)._SamplingRate_k__BackingField) * SEXT816(0x431bde82d7b634db);
  return (int)(auVar1._8_8_ >> 0x12) - (auVar1._12_4_ >> 0x1f);
}


// Photon.Voice.VoiceInfo$$get_FrameSize
// il2cpp: int32_t Photon_Voice_VoiceInfo__get_FrameSize (Photon_Voice_VoiceInfo_o __this, const MethodInfo* method);
// 0x581a7b0

int32_t Photon_Voice_VoiceInfo__get_FrameSize(Photon_Voice_VoiceInfo_o *__this,MethodInfo *method)

{
  undefined1 auVar1 [16];
  
  auVar1 = SEXT816((long)(__this->fields)._FrameDurationUs_k__BackingField *
                   (long)(__this->fields)._SamplingRate_k__BackingField) * SEXT816(0x431bde82d7b634db);
  return ((int)(auVar1._8_8_ >> 0x12) - (auVar1._12_4_ >> 0x1f)) * (__this->fields)._Channels_k__BackingField;
}


