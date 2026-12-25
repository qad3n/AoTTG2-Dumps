// Type: Photon.Voice.RemoteVoiceInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/RemoteVoiceInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceInfo.cs
// --------------------------------

// Photon.Voice.RemoteVoiceInfo$$.ctor
// il2cpp: void Photon_Voice_RemoteVoiceInfo___ctor (Photon_Voice_RemoteVoiceInfo_o* __this, int32_t channelId, int32_t playerId, uint8_t voiceId, Photon_Voice_VoiceInfo_o info, const MethodInfo* method);
// 0x5819370

void Photon_Voice_RemoteVoiceInfo___ctor
               (Photon_Voice_RemoteVoiceInfo_o *__this,int32_t channelId,int32_t playerId,uint8_t voiceId,
               Photon_Voice_VoiceInfo_o info,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._ChannelId_k__BackingField = channelId;
  (__this->fields)._PlayerId_k__BackingField = playerId;
  (__this->fields)._VoiceId_k__BackingField = voiceId;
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
  return;
}


// Photon.Voice.RemoteVoiceInfo$$get_Info
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_RemoteVoiceInfo__get_Info (Photon_Voice_RemoteVoiceInfo_o* __this, const MethodInfo* method);
// 0x581a950

Photon_Voice_VoiceInfo_o *
Photon_Voice_RemoteVoiceInfo__get_Info
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,Photon_Voice_RemoteVoiceInfo_o *__this,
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


// Photon.Voice.RemoteVoiceInfo$$set_Info
// il2cpp: void Photon_Voice_RemoteVoiceInfo__set_Info (Photon_Voice_RemoteVoiceInfo_o* __this, Photon_Voice_VoiceInfo_o value, const MethodInfo* method);
// 0x581a970

void Photon_Voice_RemoteVoiceInfo__set_Info
               (Photon_Voice_RemoteVoiceInfo_o *__this,Photon_Voice_VoiceInfo_o value,MethodInfo *method)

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


// Photon.Voice.RemoteVoiceInfo$$get_ChannelId
// il2cpp: int32_t Photon_Voice_RemoteVoiceInfo__get_ChannelId (Photon_Voice_RemoteVoiceInfo_o* __this, const MethodInfo* method);
// 0x581a9a0

int32_t Photon_Voice_RemoteVoiceInfo__get_ChannelId(Photon_Voice_RemoteVoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._ChannelId_k__BackingField;
}


// Photon.Voice.RemoteVoiceInfo$$set_ChannelId
// il2cpp: void Photon_Voice_RemoteVoiceInfo__set_ChannelId (Photon_Voice_RemoteVoiceInfo_o* __this, int32_t value, const MethodInfo* method);
// 0x581a9b0

void Photon_Voice_RemoteVoiceInfo__set_ChannelId
               (Photon_Voice_RemoteVoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._ChannelId_k__BackingField = value;
  return;
}


// Photon.Voice.RemoteVoiceInfo$$get_PlayerId
// il2cpp: int32_t Photon_Voice_RemoteVoiceInfo__get_PlayerId (Photon_Voice_RemoteVoiceInfo_o* __this, const MethodInfo* method);
// 0x581a9c0

int32_t Photon_Voice_RemoteVoiceInfo__get_PlayerId(Photon_Voice_RemoteVoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._PlayerId_k__BackingField;
}


// Photon.Voice.RemoteVoiceInfo$$set_PlayerId
// il2cpp: void Photon_Voice_RemoteVoiceInfo__set_PlayerId (Photon_Voice_RemoteVoiceInfo_o* __this, int32_t value, const MethodInfo* method);
// 0x581a9d0

void Photon_Voice_RemoteVoiceInfo__set_PlayerId
               (Photon_Voice_RemoteVoiceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._PlayerId_k__BackingField = value;
  return;
}


// Photon.Voice.RemoteVoiceInfo$$get_VoiceId
// il2cpp: uint8_t Photon_Voice_RemoteVoiceInfo__get_VoiceId (Photon_Voice_RemoteVoiceInfo_o* __this, const MethodInfo* method);
// 0x581a9e0

uint8_t Photon_Voice_RemoteVoiceInfo__get_VoiceId(Photon_Voice_RemoteVoiceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._VoiceId_k__BackingField;
}


// Photon.Voice.RemoteVoiceInfo$$set_VoiceId
// il2cpp: void Photon_Voice_RemoteVoiceInfo__set_VoiceId (Photon_Voice_RemoteVoiceInfo_o* __this, uint8_t value, const MethodInfo* method);
// 0x581a9f0

void Photon_Voice_RemoteVoiceInfo__set_VoiceId
               (Photon_Voice_RemoteVoiceInfo_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._VoiceId_k__BackingField = value;
  return;
}


