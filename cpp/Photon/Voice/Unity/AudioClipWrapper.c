// Type: Photon.Voice.Unity.AudioClipWrapper
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/AudioClipWrapper.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/AudioClipWrapper.cs
// --------------------------------

// Photon.Voice.Unity.AudioClipWrapper$$get_Loop
// il2cpp: bool Photon_Voice_Unity_AudioClipWrapper__get_Loop (Photon_Voice_Unity_AudioClipWrapper_o* __this, const MethodInfo* method);
// 0x5821ee0

bool Photon_Voice_Unity_AudioClipWrapper__get_Loop
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,MethodInfo *method)

{
  return (__this->fields)._Loop_k__BackingField;
}


// Photon.Voice.Unity.AudioClipWrapper$$set_Loop
// il2cpp: void Photon_Voice_Unity_AudioClipWrapper__set_Loop (Photon_Voice_Unity_AudioClipWrapper_o* __this, bool value, const MethodInfo* method);
// 0x5821ef0

void Photon_Voice_Unity_AudioClipWrapper__set_Loop
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Loop_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.AudioClipWrapper$$.ctor
// il2cpp: void Photon_Voice_Unity_AudioClipWrapper___ctor (Photon_Voice_Unity_AudioClipWrapper_o* __this, UnityEngine_AudioClip_o* audioClip, const MethodInfo* method);
// 0x5821f00

void Photon_Voice_Unity_AudioClipWrapper___ctor
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,UnityEngine_AudioClip_o *audioClip,
               MethodInfo *method)

{
  float fVar1;
  
  (__this->fields).playing = true;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).audioClip = audioClip;
  Il2CppCodeGenWriteBarrier(&(__this->fields).audioClip);
  fVar1 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields).startTime = fVar1;
  return;
}


// Photon.Voice.Unity.AudioClipWrapper$$Read
// il2cpp: bool Photon_Voice_Unity_AudioClipWrapper__Read (Photon_Voice_Unity_AudioClipWrapper_o* __this, System_Single_array* buffer, const MethodInfo* method);
// 0x5821f40

bool Photon_Voice_Unity_AudioClipWrapper__Read
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,System_Single_array *buffer,MethodInfo *method)

{
  float fVar1;
  int offsetSamples;
  UnityEngine_AudioClip_o *pUVar2;
  int32_t iVar3;
  int32_t iVar4;
  int iVar5;
  float fVar6;
  
  if ((__this->fields).playing == false) {
    return false;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pUVar2 = (__this->fields).audioClip;
  if (pUVar2 != (UnityEngine_AudioClip_o *)0x0) {
    fVar1 = (__this->fields).startTime;
    iVar3 = UnityEngine_AudioClip__get_frequency(pUVar2,(MethodInfo *)0x0);
    if ((buffer != (System_Single_array *)0x0) &&
       (pUVar2 = (__this->fields).audioClip, pUVar2 != (UnityEngine_AudioClip_o *)0x0)) {
      iVar4 = UnityEngine_AudioClip__get_channels(pUVar2,(MethodInfo *)0x0);
      iVar5 = (int)buffer->max_length / iVar4;
      offsetSamples = (__this->fields).readPos;
      if ((int)((float)iVar3 * (fVar6 - fVar1)) <= offsetSamples + iVar5) {
        return false;
      }
      pUVar2 = (__this->fields).audioClip;
      if (pUVar2 != (UnityEngine_AudioClip_o *)0x0) {
        UnityEngine_AudioClip__GetData_68aef20(pUVar2,buffer,offsetSamples,(MethodInfo *)0x0);
        iVar5 = iVar5 + (__this->fields).readPos;
        (__this->fields).readPos = iVar5;
        pUVar2 = (__this->fields).audioClip;
        if (pUVar2 != (UnityEngine_AudioClip_o *)0x0) {
          iVar3 = UnityEngine_AudioClip__get_samples(pUVar2,(MethodInfo *)0x0);
          if (iVar5 < iVar3) {
            return true;
          }
          if ((__this->fields)._Loop_k__BackingField == false) {
            (__this->fields).playing = false;
            return true;
          }
          (__this->fields).readPos = 0;
          fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          (__this->fields).startTime = fVar6;
          return true;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AudioClipWrapper$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_Unity_AudioClipWrapper__get_SamplingRate (Photon_Voice_Unity_AudioClipWrapper_o* __this, const MethodInfo* method);
// 0x5822050

int32_t Photon_Voice_Unity_AudioClipWrapper__get_SamplingRate
                  (Photon_Voice_Unity_AudioClipWrapper_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).audioClip;
  if (__this_00 == (UnityEngine_AudioClip_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = UnityEngine_AudioClip__get_frequency(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Unity.AudioClipWrapper$$get_Channels
// il2cpp: int32_t Photon_Voice_Unity_AudioClipWrapper__get_Channels (Photon_Voice_Unity_AudioClipWrapper_o* __this, const MethodInfo* method);
// 0x5822070

int32_t Photon_Voice_Unity_AudioClipWrapper__get_Channels
                  (Photon_Voice_Unity_AudioClipWrapper_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).audioClip;
  if (__this_00 == (UnityEngine_AudioClip_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = UnityEngine_AudioClip__get_channels(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Unity.AudioClipWrapper$$get_Error
// il2cpp: System_String_o* Photon_Voice_Unity_AudioClipWrapper__get_Error (Photon_Voice_Unity_AudioClipWrapper_o* __this, const MethodInfo* method);
// 0x5822090

System_String_o *
Photon_Voice_Unity_AudioClipWrapper__get_Error
          (Photon_Voice_Unity_AudioClipWrapper_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.Unity.AudioClipWrapper$$set_Error
// il2cpp: void Photon_Voice_Unity_AudioClipWrapper__set_Error (Photon_Voice_Unity_AudioClipWrapper_o* __this, System_String_o* value, const MethodInfo* method);
// 0x58220a0

void Photon_Voice_Unity_AudioClipWrapper__set_Error
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.Unity.AudioClipWrapper$$Dispose
// il2cpp: void Photon_Voice_Unity_AudioClipWrapper__Dispose (Photon_Voice_Unity_AudioClipWrapper_o* __this, const MethodInfo* method);
// 0x58220b0

void Photon_Voice_Unity_AudioClipWrapper__Dispose
               (Photon_Voice_Unity_AudioClipWrapper_o *__this,MethodInfo *method)

{
  return;
}


