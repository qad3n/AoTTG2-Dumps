// Type: Photon.Voice.WebRTCAudioLib
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/WebRTCAudioLib.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/WebRTCAudioProcessor.cs
// --------------------------------

// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_create
// il2cpp: intptr_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_create (int32_t samplingRate, int32_t channels, int32_t frameSize, int32_t revSamplingRate, int32_t revChannels, const MethodInfo* method);
// 0x581c7c0

intptr_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_create
                   (int32_t samplingRate,int32_t channels,int32_t frameSize,int32_t revSamplingRate,
                   int32_t revChannels,MethodInfo *method)

{
  intptr_t iVar1;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  if (g_data_07544ed0 == (code *)0x0) {
    pcStack_60 = "webrtc-audio";
    uStack_58 = 0xc;
    pcStack_50 = "webrtc_audio_processor_create";
    uStack_48 = 0x1d;
    uStack_40 = 1;
    uStack_38 = 0x14;
    uStack_34 = 0;
    g_data_07544ed0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
  }
  iVar1 = (*g_data_07544ed0)(samplingRate,channels,frameSize,revSamplingRate,revChannels);
  return iVar1;
}


// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_init
// il2cpp: int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_init (intptr_t proc, const MethodInfo* method);
// 0x581c860

int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_init(intptr_t proc,MethodInfo *method)

{
  int32_t iVar1;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544ed8 == (code *)0x0) {
    local_38 = "webrtc-audio";
    local_30 = 0xc;
    local_28 = "webrtc_audio_processor_init";
    local_20 = 0x1b;
    local_18 = 1;
    local_10 = 8;
    local_c = 0;
    g_data_07544ed8 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  iVar1 = (*g_data_07544ed8)(proc);
  return iVar1;
}


// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_set_param
// il2cpp: int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_set_param (intptr_t proc, int32_t param, int32_t v, const MethodInfo* method);
// 0x581db90

int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_set_param
                  (intptr_t proc,int32_t param,int32_t v,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544ee0 == (code *)0x0) {
    pcStack_48 = "webrtc-audio";
    uStack_40 = 0xc;
    pcStack_38 = "webrtc_audio_processor_set_param";
    uStack_30 = 0x20;
    uStack_28 = 1;
    uStack_20 = 0x10;
    uStack_1c = 0;
    g_data_07544ee0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544ee0)(proc,param,v);
  return iVar1;
}


// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_process
// il2cpp: int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process (intptr_t proc, System_Int16_array* buffer, int32_t offset, bool* voiceDetected, const MethodInfo* method);
// 0x581ccd0

int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process
                  (intptr_t proc,System_Int16_array *buffer,int32_t offset,bool *voiceDetected,
                  MethodInfo *method)

{
  int32_t iVar1;
  int16_t *piVar2;
  char *pcStack_58;
  undefined8 uStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if (g_data_07544ee8 == (code *)0x0) {
    pcStack_58 = "webrtc-audio";
    uStack_50 = 0xc;
    pcStack_48 = "webrtc_audio_processor_process";
    uStack_40 = 0x1e;
    uStack_38 = 1;
    uStack_30 = 0x1c;
    uStack_2c = 0;
    g_data_07544ee8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_58);
  }
  piVar2 = buffer->m_Items;
  if (buffer == (System_Int16_array *)0x0) {
    piVar2 = (int16_t *)0x0;
  }
  pcStack_58 = (char *)((ulong)pcStack_58 & 0xffffffff00000000);
  iVar1 = (*g_data_07544ee8)(proc,piVar2,offset,&pcStack_58);
  *voiceDetected = (int)pcStack_58 != 0;
  return iVar1;
}


// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_process_reverse
// il2cpp: int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process_reverse (intptr_t proc, System_Int16_array* buffer, int32_t bufferSize, const MethodInfo* method);
// 0x581db00

int32_t Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process_reverse
                  (intptr_t proc,System_Int16_array *buffer,int32_t bufferSize,MethodInfo *method)

{
  int32_t iVar1;
  int16_t *piVar2;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544ef0 == (code *)0x0) {
    pcStack_48 = "webrtc-audio";
    uStack_40 = 0xc;
    pcStack_38 = "webrtc_audio_processor_process_reverse";
    uStack_30 = 0x26;
    uStack_28 = 1;
    uStack_20 = 0x14;
    uStack_1c = 0;
    g_data_07544ef0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  piVar2 = buffer->m_Items;
  if (buffer == (System_Int16_array *)0x0) {
    piVar2 = (int16_t *)0x0;
  }
  iVar1 = (*g_data_07544ef0)(proc,piVar2,bufferSize);
  return iVar1;
}


// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_destroy
// il2cpp: void Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_destroy (intptr_t proc, const MethodInfo* method);
// 0x581dfd0

void Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_destroy(intptr_t proc,MethodInfo *method)

{
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544ef8 == (code *)0x0) {
    local_38 = "webrtc-audio";
    local_30 = 0xc;
    local_28 = "webrtc_audio_processor_destroy";
    local_20 = 0x1e;
    local_18 = 1;
    local_10 = 8;
    local_c = 0;
    g_data_07544ef8 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  (*g_data_07544ef8)(proc);
  return;
}


// Photon.Voice.WebRTCAudioLib$$.ctor
// il2cpp: void Photon_Voice_WebRTCAudioLib___ctor (Photon_Voice_WebRTCAudioLib_o* __this, const MethodInfo* method);
// 0x581c7b0

void Photon_Voice_WebRTCAudioLib___ctor(Photon_Voice_WebRTCAudioLib_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


