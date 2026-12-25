// Type: POpusCodec.Wrapper
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/Wrapper.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusWrapper.cs
// --------------------------------

// POpusCodec.Wrapper$$opus_encoder_destroy
// il2cpp: void POpusCodec_Wrapper__opus_encoder_destroy (intptr_t st, const MethodInfo* method);
// 0x5801890

void POpusCodec_Wrapper__opus_encoder_destroy(intptr_t st,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544d96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07544d96 = '\x01';
    uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    System_Runtime_InteropServices_Marshal__FreeHGlobal(st,(MethodInfo *)0x0);
    return;
  }
  System_Runtime_InteropServices_Marshal__FreeHGlobal(st,(MethodInfo *)0x0);
  return;
}


// POpusCodec.Wrapper$$opus_decode
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode (intptr_t st, intptr_t data, int32_t len, System_Int16_array* pcm, int32_t frame_size, int32_t decode_fec, const MethodInfo* method);
// 0x5801a00

int32_t POpusCodec_Wrapper__opus_decode
                  (intptr_t st,intptr_t data,int32_t len,System_Int16_array *pcm,int32_t frame_size,
                  int32_t decode_fec,MethodInfo *method)

{
  int32_t iVar1;
  int16_t *piVar2;
  undefined4 in_register_0000008c;
  ulong uVar3;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  uVar3 = CONCAT44(in_register_0000008c,decode_fec);
  if (g_data_07544d98 == (code *)0x0) {
    pcStack_60 = "opus_egpv";
    uStack_58 = 9;
    pcStack_50 = "opus_decode";
    uStack_48 = 0xb;
    uStack_40 = 1;
    uStack_38 = 0x24;
    uStack_34 = 0;
    uVar3 = (ulong)(uint)decode_fec;
    g_data_07544d98 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
  }
  piVar2 = pcm->m_Items;
  if (pcm == (System_Int16_array *)0x0) {
    piVar2 = (int16_t *)0x0;
  }
  iVar1 = (*g_data_07544d98)(st,data,len,piVar2,frame_size,uVar3);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decode_float
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode_float (intptr_t st, intptr_t data, int32_t len, System_Single_array* pcm, int32_t frame_size, int32_t decode_fec, const MethodInfo* method);
// 0x5801ab0

int32_t POpusCodec_Wrapper__opus_decode_float
                  (intptr_t st,intptr_t data,int32_t len,System_Single_array *pcm,int32_t frame_size,
                  int32_t decode_fec,MethodInfo *method)

{
  int32_t iVar1;
  float *pfVar2;
  undefined4 in_register_0000008c;
  ulong uVar3;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  uVar3 = CONCAT44(in_register_0000008c,decode_fec);
  if (g_data_07544da0 == (code *)0x0) {
    pcStack_60 = "opus_egpv";
    uStack_58 = 9;
    pcStack_50 = "opus_decode_float";
    uStack_48 = 0x11;
    uStack_40 = 1;
    uStack_38 = 0x24;
    uStack_34 = 0;
    uVar3 = (ulong)(uint)decode_fec;
    g_data_07544da0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
  }
  pfVar2 = pcm->m_Items;
  if (pcm == (System_Single_array *)0x0) {
    pfVar2 = (float *)0x0;
  }
  iVar1 = (*g_data_07544da0)(st,data,len,pfVar2,frame_size,uVar3);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decode_async
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode_async (intptr_t st, intptr_t data, int32_t len, int32_t decodeFEC, bool eos, const MethodInfo* method);
// 0x5801b60

int32_t POpusCodec_Wrapper__opus_decode_async
                  (intptr_t st,intptr_t data,int32_t len,int32_t decodeFEC,bool eos,MethodInfo *method)

{
  return 0;
}


// POpusCodec.Wrapper$$opus_decode_float_async
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode_float_async (intptr_t st, intptr_t data, int32_t len, int32_t decodeFEC, bool eos, const MethodInfo* method);
// 0x5801b70

int32_t POpusCodec_Wrapper__opus_decode_float_async
                  (intptr_t st,intptr_t data,int32_t len,int32_t decodeFEC,bool eos,MethodInfo *method)

{
  return 0;
}


// POpusCodec.Wrapper$$opus_decoder_destroy
// il2cpp: void POpusCodec_Wrapper__opus_decoder_destroy (intptr_t st, const MethodInfo* method);
// 0x5801b80

void POpusCodec_Wrapper__opus_decoder_destroy(intptr_t st,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544da8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07544da8 = '\x01';
    uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    System_Runtime_InteropServices_Marshal__FreeHGlobal(st,(MethodInfo *)0x0);
    return;
  }
  System_Runtime_InteropServices_Marshal__FreeHGlobal(st,(MethodInfo *)0x0);
  return;
}


// POpusCodec.Wrapper$$opus_encoder_get_size
// il2cpp: int32_t POpusCodec_Wrapper__opus_encoder_get_size (int32_t channels, const MethodInfo* method);
// 0x5801bf0

int32_t POpusCodec_Wrapper__opus_encoder_get_size(int32_t channels,MethodInfo *method)

{
  int32_t iVar1;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544db0 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_encoder_get_size";
    local_20 = 0x15;
    local_18 = 1;
    local_10 = 4;
    local_c = 0;
    g_data_07544db0 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  iVar1 = (*g_data_07544db0)(channels);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encoder_init
// il2cpp: int32_t POpusCodec_Wrapper__opus_encoder_init (intptr_t st, int32_t Fs, int32_t channels, int32_t application, const MethodInfo* method);
// 0x5801c60

int32_t POpusCodec_Wrapper__opus_encoder_init
                  (intptr_t st,int32_t Fs,int32_t channels,int32_t application,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_58;
  undefined8 uStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if (g_data_07544db8 == (code *)0x0) {
    pcStack_58 = "opus_egpv";
    uStack_50 = 9;
    pcStack_48 = "opus_encoder_init";
    uStack_40 = 0x11;
    uStack_38 = 1;
    uStack_30 = 0x14;
    uStack_2c = 0;
    g_data_07544db8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_58);
  }
  iVar1 = (*g_data_07544db8)(st,Fs,channels,application);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_get_version_string
// il2cpp: intptr_t POpusCodec_Wrapper__opus_get_version_string (const MethodInfo* method);
// 0x57fffc0

intptr_t POpusCodec_Wrapper__opus_get_version_string(MethodInfo *method)

{
  intptr_t iVar1;
  char *local_30;
  undefined8 local_28;
  char *local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined1 local_4;
  
  if (g_data_07544dc0 == (code *)0x0) {
    local_30 = "opus_egpv";
    local_28 = 9;
    local_20 = "opus_get_version_string";
    local_18 = 0x17;
    local_10 = 1;
    local_c = 0;
    local_4 = 0;
    g_data_07544dc0 = (code *)il2cpp_runtime_helper_03123230(&local_30);
    iVar1 = (*g_data_07544dc0)();
    return iVar1;
  }
  iVar1 = (*g_data_07544dc0)();
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encode
// il2cpp: int32_t POpusCodec_Wrapper__opus_encode (intptr_t st, System_Int16_array* pcm, int32_t frame_size, System_Byte_array* data, int32_t max_data_bytes, const MethodInfo* method);
// 0x5801cf0

int32_t POpusCodec_Wrapper__opus_encode
                  (intptr_t st,System_Int16_array *pcm,int32_t frame_size,System_Byte_array *data,
                  int32_t max_data_bytes,MethodInfo *method)

{
  int32_t iVar1;
  uint8_t *puVar2;
  int16_t *piVar3;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  if (g_data_07544dc8 == (code *)0x0) {
    pcStack_60 = "opus_egpv";
    uStack_58 = 9;
    pcStack_50 = "opus_encode";
    uStack_48 = 0xb;
    uStack_40 = 1;
    uStack_38 = 0x20;
    uStack_34 = 0;
    g_data_07544dc8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
  }
  piVar3 = pcm->m_Items;
  if (pcm == (System_Int16_array *)0x0) {
    piVar3 = (int16_t *)0x0;
  }
  puVar2 = data->m_Items;
  if (data == (System_Byte_array *)0x0) {
    puVar2 = (uint8_t *)0x0;
  }
  iVar1 = (*g_data_07544dc8)(st,piVar3,frame_size,puVar2,max_data_bytes);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encode_float
// il2cpp: int32_t POpusCodec_Wrapper__opus_encode_float (intptr_t st, System_Single_array* pcm, int32_t frame_size, System_Byte_array* data, int32_t max_data_bytes, const MethodInfo* method);
// 0x5801da0

int32_t POpusCodec_Wrapper__opus_encode_float
                  (intptr_t st,System_Single_array *pcm,int32_t frame_size,System_Byte_array *data,
                  int32_t max_data_bytes,MethodInfo *method)

{
  int32_t iVar1;
  uint8_t *puVar2;
  float *pfVar3;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  if (g_data_07544dd0 == (code *)0x0) {
    pcStack_60 = "opus_egpv";
    uStack_58 = 9;
    pcStack_50 = "opus_encode_float";
    uStack_48 = 0x11;
    uStack_40 = 1;
    uStack_38 = 0x20;
    uStack_34 = 0;
    g_data_07544dd0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
  }
  pfVar3 = pcm->m_Items;
  if (pcm == (System_Single_array *)0x0) {
    pfVar3 = (float *)0x0;
  }
  puVar2 = data->m_Items;
  if (data == (System_Byte_array *)0x0) {
    puVar2 = (uint8_t *)0x0;
  }
  iVar1 = (*g_data_07544dd0)(st,pfVar3,frame_size,puVar2,max_data_bytes);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encoder_ctl_set
// il2cpp: int32_t POpusCodec_Wrapper__opus_encoder_ctl_set (intptr_t st, int32_t request, int32_t value, const MethodInfo* method);
// 0x5801e50

int32_t POpusCodec_Wrapper__opus_encoder_ctl_set(intptr_t st,int32_t request,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544dd8 == (code *)0x0) {
    pcStack_48 = "opus_egpv";
    uStack_40 = 9;
    pcStack_38 = "opus_encoder_ctl";
    uStack_30 = 0x10;
    uStack_28 = 1;
    uStack_20 = 0x10;
    uStack_1c = 0;
    g_data_07544dd8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544dd8)(st,request,value);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encoder_ctl_get
// il2cpp: int32_t POpusCodec_Wrapper__opus_encoder_ctl_get (intptr_t st, int32_t request, int32_t* value, const MethodInfo* method);
// 0x5801ed0

int32_t POpusCodec_Wrapper__opus_encoder_ctl_get
                  (intptr_t st,int32_t request,int32_t *value,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544de0 == (code *)0x0) {
    pcStack_48 = "opus_egpv";
    uStack_40 = 9;
    pcStack_38 = "opus_encoder_ctl";
    uStack_30 = 0x10;
    uStack_28 = 1;
    uStack_20 = 0x14;
    uStack_1c = 0;
    g_data_07544de0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544de0)(st,request,value);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decoder_ctl_set
// il2cpp: int32_t POpusCodec_Wrapper__opus_decoder_ctl_set (intptr_t st, int32_t request, int32_t value, const MethodInfo* method);
// 0x5801f50

int32_t POpusCodec_Wrapper__opus_decoder_ctl_set(intptr_t st,int32_t request,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544de8 == (code *)0x0) {
    pcStack_48 = "opus_egpv";
    uStack_40 = 9;
    pcStack_38 = "opus_decoder_ctl";
    uStack_30 = 0x10;
    uStack_28 = 1;
    uStack_20 = 0x10;
    uStack_1c = 0;
    g_data_07544de8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544de8)(st,request,value);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decoder_ctl_get
// il2cpp: int32_t POpusCodec_Wrapper__opus_decoder_ctl_get (intptr_t st, int32_t request, int32_t* value, const MethodInfo* method);
// 0x5801fd0

int32_t POpusCodec_Wrapper__opus_decoder_ctl_get
                  (intptr_t st,int32_t request,int32_t *value,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544df0 == (code *)0x0) {
    pcStack_48 = "opus_egpv";
    uStack_40 = 9;
    pcStack_38 = "opus_decoder_ctl";
    uStack_30 = 0x10;
    uStack_28 = 1;
    uStack_20 = 0x14;
    uStack_1c = 0;
    g_data_07544df0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544df0)(st,request,value);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decoder_get_size
// il2cpp: int32_t POpusCodec_Wrapper__opus_decoder_get_size (int32_t channels, const MethodInfo* method);
// 0x5802050

int32_t POpusCodec_Wrapper__opus_decoder_get_size(int32_t channels,MethodInfo *method)

{
  int32_t iVar1;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544df8 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_decoder_get_size";
    local_20 = 0x15;
    local_18 = 1;
    local_10 = 4;
    local_c = 0;
    g_data_07544df8 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  iVar1 = (*g_data_07544df8)(channels);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_decoder_init
// il2cpp: int32_t POpusCodec_Wrapper__opus_decoder_init (intptr_t st, int32_t Fs, int32_t channels, const MethodInfo* method);
// 0x58020c0

int32_t POpusCodec_Wrapper__opus_decoder_init(intptr_t st,int32_t Fs,int32_t channels,MethodInfo *method)

{
  int32_t iVar1;
  char *pcStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (g_data_07544e00 == (code *)0x0) {
    pcStack_48 = "opus_egpv";
    uStack_40 = 9;
    pcStack_38 = "opus_decoder_init";
    uStack_30 = 0x11;
    uStack_28 = 1;
    uStack_20 = 0x10;
    uStack_1c = 0;
    g_data_07544e00 = (code *)il2cpp_runtime_helper_03123230(&pcStack_48);
  }
  iVar1 = (*g_data_07544e00)(st,Fs,channels);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_packet_get_bandwidth
// il2cpp: int32_t POpusCodec_Wrapper__opus_packet_get_bandwidth (intptr_t data, const MethodInfo* method);
// 0x5802140

int32_t POpusCodec_Wrapper__opus_packet_get_bandwidth(intptr_t data,MethodInfo *method)

{
  int32_t iVar1;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544e08 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_packet_get_bandwidth";
    local_20 = 0x19;
    local_18 = 1;
    local_10 = 8;
    local_c = 0;
    g_data_07544e08 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  iVar1 = (*g_data_07544e08)(data);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_packet_get_nb_channels
// il2cpp: int32_t POpusCodec_Wrapper__opus_packet_get_nb_channels (System_Byte_array* data, const MethodInfo* method);
// 0x58021b0

int32_t POpusCodec_Wrapper__opus_packet_get_nb_channels(System_Byte_array *data,MethodInfo *method)

{
  int32_t iVar1;
  uint8_t *puVar2;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544e10 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_packet_get_nb_channels";
    local_20 = 0x1b;
    local_18 = 1;
    local_10 = 8;
    local_c = 0;
    g_data_07544e10 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  puVar2 = data->m_Items;
  if (data == (System_Byte_array *)0x0) {
    puVar2 = (uint8_t *)0x0;
  }
  iVar1 = (*g_data_07544e10)(puVar2);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_strerror
// il2cpp: intptr_t POpusCodec_Wrapper__opus_strerror (int32_t error, const MethodInfo* method);
// 0x5802230

intptr_t POpusCodec_Wrapper__opus_strerror(int32_t error,MethodInfo *method)

{
  intptr_t iVar1;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined1 local_c;
  
  if (g_data_07544e18 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_strerror";
    local_20 = 0xd;
    local_18 = 1;
    local_10 = 4;
    local_c = 0;
    g_data_07544e18 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  iVar1 = (*g_data_07544e18)(error);
  return iVar1;
}


// POpusCodec.Wrapper$$opus_encoder_create
// il2cpp: intptr_t POpusCodec_Wrapper__opus_encoder_create (int32_t Fs, int32_t channels, int32_t application, const MethodInfo* method);
// 0x5800be0
// eh: try 0x5800d5a..0x5800f23 -> pad 0x5800f23 (+12 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5800f42..0x5800fb2 -> pad 0x5800fb2 (+1 call sites) cleanup
// eh: try 0x5800fb5..0x5800fba -> pad 0x5800fc2 catch (...) [compiler noexcept guard]
// asm: 43 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5800f23: jmp 0x5800f2b
// asm:   0x5800f25: jmp 0x5800f2b
// asm:   0x5800f27: jmp 0x5800f2b
// asm:   0x5800f29: jmp 0x5800f2b
// asm:   0x5800f2b: mov rbx, rax
// asm:   0x5800f2e: cmp edx, 1
// asm:   0x5800f31: jne 0x5800fba
// asm:   0x5800f37: mov rdi, rbx
// asm:   0x5800f3a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5800f3f: mov rbx, rax
// asm:   0x5800f42: lea rdi, [rip + 0x1a77177]  ; TypeInfo_System_Exception
// asm:   0x5800f49: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5800f4e: mov rcx, qword ptr [rbx]
// asm:   0x5800f51: mov rsi, qword ptr [rcx]
// asm:   0x5800f54: mov rdi, rax
// asm:   0x5800f57: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5800f5c: test al, al
// asm:   0x5800f5e: je 0x5800f91
// asm:   0x5800f60: mov rbx, qword ptr [rbx]
// asm:   0x5800f63: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5800f68: cmp qword ptr [rsp + 8], 0
// asm:   0x5800f6e: je 0x5800f7a
// asm:   0x5800f70: mov rdi, qword ptr [rsp + 8]
// asm:   0x5800f75: call 0x5801890  ; POpusCodec_Wrapper__opus_encoder_destroy()
// asm:   0x5800f7a: lea rdi, [rip + 0x1ab595f]  ; MethodInfo_POpusCodec_Wrapper_opus_encoder_create
// asm:   0x5800f81: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5800f86: mov rdi, rbx
// asm:   0x5800f89: mov rsi, rax
// asm:   0x5800f8c: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x5800f91: mov edi, 8
// asm:   0x5800f96: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5800f9b: mov rcx, qword ptr [rbx]
// asm:   0x5800f9e: mov qword ptr [rax], rcx
// asm:   0x5800fa1: lea rsi, [rip + 0x162c558]
// asm:   0x5800fa8: mov rdi, rax
// asm:   0x5800fab: xor edx, edx
// asm:   0x5800fad: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5800fb2: mov rbx, rax
// asm:   0x5800fb5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5800fba: mov rdi, rbx
// asm:   0x5800fbd: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5800fc2: mov rdi, rax
// asm:   0x5800fc5: call 0x2ab61e0  ; __clang_call_terminate()

intptr_t POpusCodec_Wrapper__opus_encoder_create
                   (int32_t Fs,int32_t channels,int32_t application,MethodInfo *method)

{
  int32_t iVar1;
  intptr_t iVar2;
  System_Object_array *info;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  int32_t local_68;
  int32_t local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_Channels);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusApplicationType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_encoder_create/opus_encoder_init");
    Il2CppMethodInitialized_07544e20 = '\x01';
  }
  if (g_data_07544db0 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_encoder_get_size";
    local_48 = 0x15;
    local_40 = 1;
    local_38 = 4;
    local_34 = 0;
    g_data_07544db0 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  iVar1 = (*g_data_07544db0)(channels);
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar2 = System_Runtime_InteropServices_Marshal__AllocHGlobal_53c5910(iVar1,(MethodInfo *)0x0);
  if (g_data_07544db8 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_encoder_init";
    local_48 = 0x11;
    local_40 = 1;
    local_38 = 0x14;
    local_34 = 0;
    g_data_07544db8 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  iVar1 = (*g_data_07544db8)(iVar2,Fs,channels,application);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("opus_encoder_create/opus_encoder_init" != (System_String_o *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"opus_encoder_create/opus_encoder_init",(((info->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((int)info->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[0] = (Il2CppObject *)"opus_encoder_create/opus_encoder_init";
  Il2CppCodeGenWriteBarrier(info->m_Items);
  local_60 = (char *)CONCAT44(local_60._4_4_,Fs);
  pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_SamplingRate,&local_60);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((info->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((info->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[1] = pIVar3;
  Il2CppCodeGenWriteBarrier(info->m_Items + 1);
  local_64 = channels;
  pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_Channels,&local_64);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((info->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((uint)info->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[2] = pIVar3;
  Il2CppCodeGenWriteBarrier(info->m_Items + 2);
  local_68 = application;
  pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_OpusApplicationType,&local_68);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((info->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((info->max_length & 0xfffffffc) == 0) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[3] = pIVar3;
  Il2CppCodeGenWriteBarrier(info->m_Items + 3);
  POpusCodec_Wrapper__HandleStatusCode(iVar1,info,method_00);
  return iVar2;
}


// POpusCodec.Wrapper$$opus_encode
// il2cpp: int32_t POpusCodec_Wrapper__opus_encode (intptr_t st, System_Int16_array* pcm, int32_t frame_size, System_Byte_array* data, const MethodInfo* method);
// 0x5801550

int32_t POpusCodec_Wrapper__opus_encode_5701550
                  (intptr_t st,System_Int16_array *pcm,int32_t frame_size,System_Byte_array *data,
                  MethodInfo *method)

{
  il2cpp_array_size_t iVar1;
  int statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  int16_t *piVar4;
  undefined4 local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_encode/short");
    Il2CppMethodInitialized_07544e21 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_encode);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if (data != (System_Byte_array *)0x0) {
    iVar1 = data->max_length;
    if (g_data_07544dc8 == (code *)0x0) {
      local_60 = "opus_egpv";
      local_58 = 9;
      local_50 = "opus_encode";
      local_48 = 0xb;
      local_40 = 1;
      local_38 = 0x20;
      local_34 = 0;
      g_data_07544dc8 = (code *)il2cpp_runtime_helper_03123230(&local_60);
    }
    piVar4 = pcm->m_Items;
    if (pcm == (System_Int16_array *)0x0) {
      piVar4 = (int16_t *)0x0;
    }
    statusCode = (*g_data_07544dc8)(st,piVar4,frame_size,data->m_Items,(int)iVar1);
    if (-1 < statusCode) {
      return statusCode;
    }
    info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (info != (System_Object_array *)0x0) {
      if (("opus_encode/short" != (System_String_o *)0x0) &&
         (pIVar2 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)"opus_encode/short",(((info->obj).klass)->_1).element_class),
         pIVar2 == (Il2CppObject *)0x0)) {
label_058017a5:
        pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
      }
      if ((int)info->max_length != 0) {
        info->m_Items[0] = (Il2CppObject *)"opus_encode/short";
        Il2CppCodeGenWriteBarrier(info->m_Items);
        local_60 = (char *)CONCAT44(local_60._4_4_,frame_size);
        pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar2 != (Il2CppObject *)0x0) &&
           (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((info->obj).klass)->_1).element_class),
           pIVar3 == (Il2CppObject *)0x0)) goto label_058017a5;
        if ((info->max_length & 0xfffffffe) != 0) {
          info->m_Items[1] = pIVar2;
          Il2CppCodeGenWriteBarrier(info->m_Items + 1);
          local_64 = (undefined4)data->max_length;
          pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_64);
          if ((pIVar2 != (Il2CppObject *)0x0) &&
             (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((info->obj).klass)->_1).element_class),
             pIVar3 == (Il2CppObject *)0x0)) goto label_058017a5;
          if (2 < (uint)info->max_length) {
            info->m_Items[2] = pIVar2;
            Il2CppCodeGenWriteBarrier(info->m_Items + 2);
            POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
            return statusCode;
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.Wrapper$$opus_encode
// il2cpp: int32_t POpusCodec_Wrapper__opus_encode (intptr_t st, System_Single_array* pcm, int32_t frame_size, System_Byte_array* data, const MethodInfo* method);
// 0x5801250

int32_t POpusCodec_Wrapper__opus_encode_5701250
                  (intptr_t st,System_Single_array *pcm,int32_t frame_size,System_Byte_array *data,
                  MethodInfo *method)

{
  il2cpp_array_size_t iVar1;
  int statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  float *pfVar4;
  undefined4 local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_encode/float");
    Il2CppMethodInitialized_07544e22 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_encode_71b68d8)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if (data != (System_Byte_array *)0x0) {
    iVar1 = data->max_length;
    if (g_data_07544dd0 == (code *)0x0) {
      local_60 = "opus_egpv";
      local_58 = 9;
      local_50 = "opus_encode_float";
      local_48 = 0x11;
      local_40 = 1;
      local_38 = 0x20;
      local_34 = 0;
      g_data_07544dd0 = (code *)il2cpp_runtime_helper_03123230(&local_60);
    }
    pfVar4 = pcm->m_Items;
    if (pcm == (System_Single_array *)0x0) {
      pfVar4 = (float *)0x0;
    }
    statusCode = (*g_data_07544dd0)(st,pfVar4,frame_size,data->m_Items,(int)iVar1);
    if (-1 < statusCode) {
      return statusCode;
    }
    info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (info != (System_Object_array *)0x0) {
      if (("opus_encode/float" != (System_String_o *)0x0) &&
         (pIVar2 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)"opus_encode/float",(((info->obj).klass)->_1).element_class),
         pIVar2 == (Il2CppObject *)0x0)) {
label_058014a5:
        pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
      }
      if ((int)info->max_length != 0) {
        info->m_Items[0] = (Il2CppObject *)"opus_encode/float";
        Il2CppCodeGenWriteBarrier(info->m_Items);
        local_60 = (char *)CONCAT44(local_60._4_4_,frame_size);
        pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar2 != (Il2CppObject *)0x0) &&
           (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((info->obj).klass)->_1).element_class),
           pIVar3 == (Il2CppObject *)0x0)) goto label_058014a5;
        if ((info->max_length & 0xfffffffe) != 0) {
          info->m_Items[1] = pIVar2;
          Il2CppCodeGenWriteBarrier(info->m_Items + 1);
          local_64 = (undefined4)data->max_length;
          pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_64);
          if ((pIVar2 != (Il2CppObject *)0x0) &&
             (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((info->obj).klass)->_1).element_class),
             pIVar3 == (Il2CppObject *)0x0)) goto label_058014a5;
          if (2 < (uint)info->max_length) {
            info->m_Items[2] = pIVar2;
            Il2CppCodeGenWriteBarrier(info->m_Items + 2);
            POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
            return statusCode;
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// POpusCodec.Wrapper$$get_opus_encoder_ctl
// il2cpp: int32_t POpusCodec_Wrapper__get_opus_encoder_ctl (intptr_t st, int32_t request, const MethodInfo* method);
// 0x5800220

int32_t POpusCodec_Wrapper__get_opus_encoder_ctl(intptr_t st,int32_t request,MethodInfo *method)

{
  int32_t statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  int32_t local_54;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24;
  
  if (Il2CppMethodInitialized_07544e23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusCtlGetRequest);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_encoder_ctl_get");
    Il2CppMethodInitialized_07544e23 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_get_opus_encoder_ctl);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  local_54 = 0;
  if (g_data_07544de0 == (code *)0x0) {
    local_50 = "opus_egpv";
    local_48 = 9;
    local_40 = "opus_encoder_ctl";
    local_38 = 0x10;
    local_30 = 1;
    local_28 = 0x14;
    local_24 = 0;
    g_data_07544de0 = (code *)il2cpp_runtime_helper_03123230(&local_50);
  }
  statusCode = (*g_data_07544de0)(st,request,&local_54);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("opus_encoder_ctl_get" != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"opus_encoder_ctl_get",(((info->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_058003b1;
  }
  if ((int)info->max_length != 0) {
    info->m_Items[0] = (Il2CppObject *)"opus_encoder_ctl_get";
    Il2CppCodeGenWriteBarrier(info->m_Items);
    local_50 = (char *)CONCAT44(local_50._4_4_,request);
    pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_OpusCtlGetRequest,&local_50);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) {
label_058003b1:
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
    }
    if ((info->max_length & 0xfffffffe) != 0) {
      info->m_Items[1] = pIVar1;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
      return local_54;
    }
  }
  ThrowIndexOutOfRangeException();
}


// POpusCodec.Wrapper$$set_opus_encoder_ctl
// il2cpp: void POpusCodec_Wrapper__set_opus_encoder_ctl (intptr_t st, int32_t request, int32_t value, const MethodInfo* method);
// 0x5800420

void POpusCodec_Wrapper__set_opus_encoder_ctl(intptr_t st,int32_t request,int32_t value,MethodInfo *method)

{
  int32_t statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  int32_t local_5c;
  char *local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_2c;
  
  if (Il2CppMethodInitialized_07544e24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusCtlSetRequest);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_encoder_ctl_set");
    Il2CppMethodInitialized_07544e24 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusEncoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_set_opus_encoder_ctl);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if (g_data_07544dd8 == (code *)0x0) {
    local_58 = "opus_egpv";
    local_50 = 9;
    local_48 = "opus_encoder_ctl";
    local_40 = 0x10;
    local_38 = 1;
    local_30 = 0x10;
    local_2c = 0;
    g_data_07544dd8 = (code *)il2cpp_runtime_helper_03123230(&local_58);
  }
  statusCode = (*g_data_07544dd8)(st,request,value);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("opus_encoder_ctl_set" != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"opus_encoder_ctl_set",(((info->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_058005ff;
  }
  if ((int)info->max_length != 0) {
    info->m_Items[0] = (Il2CppObject *)"opus_encoder_ctl_set";
    Il2CppCodeGenWriteBarrier(info->m_Items);
    local_58 = (char *)CONCAT44(local_58._4_4_,request);
    pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_OpusCtlSetRequest,&local_58);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_058005ff;
    }
    if ((info->max_length & 0xfffffffe) != 0) {
      info->m_Items[1] = pIVar1;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      local_5c = value;
      pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_058005ff:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)info->max_length) {
        info->m_Items[2] = pIVar1;
        Il2CppCodeGenWriteBarrier(info->m_Items + 2);
        POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// POpusCodec.Wrapper$$get_opus_decoder_ctl
// il2cpp: int32_t POpusCodec_Wrapper__get_opus_decoder_ctl (intptr_t st, int32_t request, const MethodInfo* method);
// 0x58023d0

int32_t POpusCodec_Wrapper__get_opus_decoder_ctl(intptr_t st,int32_t request,MethodInfo *method)

{
  int32_t statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  int32_t iStack_58;
  int32_t iStack_54;
  char *pcStack_50;
  undefined8 uStack_48;
  char *pcStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (Il2CppMethodInitialized_07544e25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusCtlGetRequest);
    il2cpp_codegen_initialize_runtime_metadata(&"get_opus_decoder_ctl");
    Il2CppMethodInitialized_07544e25 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDcoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_get_opus_decoder_ctl);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  iStack_58 = 0;
  if (g_data_07544df0 == (code *)0x0) {
    pcStack_50 = "opus_egpv";
    uStack_48 = 9;
    pcStack_40 = "opus_decoder_ctl";
    uStack_38 = 0x10;
    uStack_30 = 1;
    uStack_28 = 0x14;
    uStack_24 = 0;
    g_data_07544df0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_50);
  }
  statusCode = (*g_data_07544df0)(st,request,&iStack_58);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("get_opus_decoder_ctl" != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"get_opus_decoder_ctl",(((info->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_058025b3;
  }
  if ((int)info->max_length != 0) {
    info->m_Items[0] = (Il2CppObject *)"get_opus_decoder_ctl";
    Il2CppCodeGenWriteBarrier(info->m_Items);
    pcStack_50 = (char *)CONCAT44(pcStack_50._4_4_,request);
    pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_OpusCtlGetRequest,&pcStack_50);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_058025b3;
    }
    if ((info->max_length & 0xfffffffe) != 0) {
      info->m_Items[1] = pIVar1;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      iStack_54 = iStack_58;
      pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_058025b3:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)info->max_length) {
        info->m_Items[2] = pIVar1;
        Il2CppCodeGenWriteBarrier(info->m_Items + 2);
        POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
        return iStack_58;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// POpusCodec.Wrapper$$set_opus_decoder_ctl
// il2cpp: void POpusCodec_Wrapper__set_opus_decoder_ctl (intptr_t st, int32_t request, int32_t value, const MethodInfo* method);
// 0x5802610

void POpusCodec_Wrapper__set_opus_decoder_ctl(intptr_t st,int32_t request,int32_t value,MethodInfo *method)

{
  int32_t statusCode;
  System_Object_array *info;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  int32_t iStack_5c;
  char *pcStack_58;
  undefined8 uStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if (Il2CppMethodInitialized_07544e26 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusCtlSetRequest);
    il2cpp_codegen_initialize_runtime_metadata(&"set_opus_decoder_ctl");
    Il2CppMethodInitialized_07544e26 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_set_opus_decoder_ctl);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if (g_data_07544de8 == (code *)0x0) {
    pcStack_58 = "opus_egpv";
    uStack_50 = 9;
    pcStack_48 = "opus_decoder_ctl";
    uStack_40 = 0x10;
    uStack_38 = 1;
    uStack_30 = 0x10;
    uStack_2c = 0;
    g_data_07544de8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_58);
  }
  statusCode = (*g_data_07544de8)(st,request,value);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("set_opus_decoder_ctl" != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"set_opus_decoder_ctl",(((info->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_058027ef;
  }
  if ((int)info->max_length != 0) {
    info->m_Items[0] = (Il2CppObject *)"set_opus_decoder_ctl";
    Il2CppCodeGenWriteBarrier(info->m_Items);
    pcStack_58 = (char *)CONCAT44(pcStack_58._4_4_,request);
    pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_OpusCtlSetRequest,&pcStack_58);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_058027ef;
    }
    if ((info->max_length & 0xfffffffe) != 0) {
      info->m_Items[1] = pIVar1;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      iStack_5c = value;
      pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_5c);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((info->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_058027ef:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)info->max_length) {
        info->m_Items[2] = pIVar1;
        Il2CppCodeGenWriteBarrier(info->m_Items + 2);
        POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// POpusCodec.Wrapper$$opus_decoder_create
// il2cpp: intptr_t POpusCodec_Wrapper__opus_decoder_create (int32_t Fs, int32_t channels, System_Action_IntPtr__bool__o* dataCallbackStatic, const MethodInfo* method);
// 0x5802850
// eh: try 0x58029b3..0x5802b0b -> pad 0x5802b0b (+9 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5802b24..0x5802b8f -> pad 0x5802b8f (+1 call sites) cleanup
// eh: try 0x5802b92..0x5802b97 -> pad 0x5802b9f catch (...) [compiler noexcept guard]
// asm: 42 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5802b0b: jmp 0x5802b11
// asm:   0x5802b0d: jmp 0x5802b11
// asm:   0x5802b0f: jmp 0x5802b11
// asm:   0x5802b11: mov rbx, rax
// asm:   0x5802b14: cmp edx, 1
// asm:   0x5802b17: jne 0x5802b97
// asm:   0x5802b19: mov rdi, rbx
// asm:   0x5802b1c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5802b21: mov rbx, rax
// asm:   0x5802b24: lea rdi, [rip + 0x1a75595]  ; TypeInfo_System_Exception
// asm:   0x5802b2b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5802b30: mov rcx, qword ptr [rbx]
// asm:   0x5802b33: mov rsi, qword ptr [rcx]
// asm:   0x5802b36: mov rdi, rax
// asm:   0x5802b39: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5802b3e: test al, al
// asm:   0x5802b40: je 0x5802b6e
// asm:   0x5802b42: mov rbx, qword ptr [rbx]
// asm:   0x5802b45: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5802b4a: test r14, r14
// asm:   0x5802b4d: je 0x5802b57
// asm:   0x5802b4f: mov rdi, r14
// asm:   0x5802b52: call 0x5801b80  ; POpusCodec_Wrapper__opus_decoder_destroy()
// asm:   0x5802b57: lea rdi, [rip + 0x1ab3d6a]  ; MethodInfo_POpusCodec_Wrapper_opus_decoder_create
// asm:   0x5802b5e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5802b63: mov rdi, rbx
// asm:   0x5802b66: mov rsi, rax
// asm:   0x5802b69: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x5802b6e: mov edi, 8
// asm:   0x5802b73: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5802b78: mov rcx, qword ptr [rbx]
// asm:   0x5802b7b: mov qword ptr [rax], rcx
// asm:   0x5802b7e: lea rsi, [rip + 0x162a97b]
// asm:   0x5802b85: mov rdi, rax
// asm:   0x5802b88: xor edx, edx
// asm:   0x5802b8a: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5802b8f: mov rbx, rax
// asm:   0x5802b92: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5802b97: mov rdi, rbx
// asm:   0x5802b9a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5802b9f: mov rdi, rax
// asm:   0x5802ba2: call 0x2ab61e0  ; __clang_call_terminate()

intptr_t POpusCodec_Wrapper__opus_decoder_create
                   (int32_t Fs,int32_t channels,System_Action_IntPtr__bool__o *dataCallbackStatic,
                   MethodInfo *method)

{
  int32_t iVar1;
  intptr_t iVar2;
  System_Object_array *info;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  int32_t local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_Channels);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_SamplingRate);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_decoder_create");
    Il2CppMethodInitialized_07544e27 = '\x01';
  }
  if (g_data_07544df8 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_decoder_get_size";
    local_48 = 0x15;
    local_40 = 1;
    local_38 = 4;
    local_34 = 0;
    g_data_07544df8 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  iVar1 = (*g_data_07544df8)(channels);
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar2 = System_Runtime_InteropServices_Marshal__AllocHGlobal_53c5910(iVar1,(MethodInfo *)0x0);
  if (g_data_07544e00 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_decoder_init";
    local_48 = 0x11;
    local_40 = 1;
    local_38 = 0x10;
    local_34 = 0;
    g_data_07544e00 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  iVar1 = (*g_data_07544e00)(iVar2,Fs,channels);
  info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  if (info == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ("opus_decoder_create" != (System_String_o *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)"opus_decoder_create",(((info->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((int)info->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[0] = (Il2CppObject *)"opus_decoder_create";
  Il2CppCodeGenWriteBarrier(info->m_Items);
  local_60 = (char *)CONCAT44(local_60._4_4_,Fs);
  pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_SamplingRate,&local_60);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((info->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((info->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[1] = pIVar3;
  Il2CppCodeGenWriteBarrier(info->m_Items + 1);
  local_64 = channels;
  pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_POpusCodec_Enums_Channels,&local_64);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((info->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
    }
  }
  if ((uint)info->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  info->m_Items[2] = pIVar3;
  Il2CppCodeGenWriteBarrier(info->m_Items + 2);
  POpusCodec_Wrapper__HandleStatusCode(iVar1,info,method_00);
  return iVar2;
}


// POpusCodec.Wrapper$$opus_decode
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode (intptr_t st, Photon_Voice_FrameBuffer_o data, System_Int16_array* pcm, int32_t frame_size, int32_t decode_fec, const MethodInfo* method);
// 0x5802bb0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5802c24: cmp byte ptr [r15 + 0x30], 0
// asm:   0x5802c29: jne 0x5802c73
// asm:   0x5802c2b: jmp 0x5802c39

int32_t POpusCodec_Wrapper__opus_decode_5702bb0
                  (intptr_t st,Photon_Voice_FrameBuffer_o data,System_Int16_array *pcm,int32_t frame_size,
                  int32_t decode_fec,MethodInfo *method)

{
  int32_t iVar1;
  int statusCode;
  int iVar2;
  intptr_t iVar3;
  System_Object_array *info;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  int16_t *piVar6;
  MethodInfo *method_00;
  int32_t local_6c;
  int32_t local_68;
  undefined4 local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_decode/short");
    Il2CppMethodInitialized_07544e28 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_decode);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  if ((data.fields.pinned == false) && (data.fields.array != (System_Byte_array *)0x0)) {
    data.fields.gcHandle =
         System_Runtime_InteropServices_GCHandle__Alloc_53c5710(&(data.fields.array)->obj,3,(MethodInfo *)0x0)
    ;
    iVar3 = System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject
                      (&data.fields.gcHandle,(MethodInfo *)0x0);
    data.fields.ptr = System_IntPtr__Add(iVar3,data.fields.offset,(MethodInfo *)0x0);
    data.fields.pinned = true;
  }
  iVar3 = data.fields.ptr;
  iVar1 = data.fields.count;
  if (g_data_07544d98 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_decode";
    local_48 = 0xb;
    local_40 = 1;
    local_38 = 0x24;
    local_34 = 0;
    g_data_07544d98 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  piVar6 = pcm->m_Items;
  if (pcm == (System_Int16_array *)0x0) {
    piVar6 = (int16_t *)0x0;
  }
  statusCode = (*g_data_07544d98)(st,iVar3,iVar1,piVar6,frame_size,decode_fec);
  iVar2 = 0;
  if (statusCode != -4) {
    if (statusCode < 0) {
      info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
      if (info == (System_Object_array *)0x0) {
label_05802f58:
        ThrowNullReferenceException();
      }
      if (("opus_decode/short" != (System_String_o *)0x0) &&
         (pIVar4 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)"opus_decode/short",(((info->obj).klass)->_1).element_class),
         pIVar4 == (Il2CppObject *)0x0)) {
label_05802f49:
        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
      }
      if ((int)info->max_length == 0) {
label_05802f44:
        ThrowIndexOutOfRangeException();
      }
      info->m_Items[0] = (Il2CppObject *)"opus_decode/short";
      Il2CppCodeGenWriteBarrier(info->m_Items);
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      local_60 = (char *)CONCAT44(local_60._4_4_,data.fields.count);
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05802f49;
      if ((info->max_length & 0xfffffffe) == 0) goto label_05802f44;
      info->m_Items[1] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      if (pcm == (System_Int16_array *)0x0) goto label_05802f58;
      local_64 = (undefined4)pcm->max_length;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_64);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05802f49;
      if ((uint)info->max_length < 3) goto label_05802f44;
      info->m_Items[2] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 2);
      local_68 = frame_size;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_68);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05802f49;
      if ((info->max_length & 0xfffffffc) == 0) goto label_05802f44;
      info->m_Items[3] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 3);
      local_6c = decode_fec;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_6c);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05802f49;
      if ((uint)info->max_length < 5) goto label_05802f44;
      info->m_Items[4] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 4);
      POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
    }
    iVar2 = statusCode;
  }
  return iVar2;
}


// POpusCodec.Wrapper$$opus_decode
// il2cpp: int32_t POpusCodec_Wrapper__opus_decode (intptr_t st, Photon_Voice_FrameBuffer_o data, System_Single_array* pcm, int32_t frame_size, int32_t decode_fec, const MethodInfo* method);
// 0x5802fb0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5803024: cmp byte ptr [r15 + 0x30], 0
// asm:   0x5803029: jne 0x5803073
// asm:   0x580302b: jmp 0x5803039

int32_t POpusCodec_Wrapper__opus_decode_5702fb0
                  (intptr_t st,Photon_Voice_FrameBuffer_o data,System_Single_array *pcm,int32_t frame_size,
                  int32_t decode_fec,MethodInfo *method)

{
  int32_t iVar1;
  int statusCode;
  int iVar2;
  intptr_t iVar3;
  System_Object_array *info;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *klass;
  System_ObjectDisposedException_o *__this;
  System_String_o *objectName;
  MethodInfo *lastManagedFrame;
  float *pfVar6;
  MethodInfo *method_00;
  int32_t local_6c;
  int32_t local_68;
  undefined4 local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544e29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"opus_decode/float");
    Il2CppMethodInitialized_07544e29 = '\x01';
  }
  if (st == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ObjectDisposedException);
    __this = (System_ObjectDisposedException_o *)il2cpp_codegen_object_new(klass);
    objectName = il2cpp_codegen_get_runtime_metadata(&"OpusDecoder");
    System_ObjectDisposedException___ctor_54cc300(__this,objectName,(MethodInfo *)0x0);
    lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_opus_decode_71b68c0)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  if ((data.fields.pinned == false) && (data.fields.array != (System_Byte_array *)0x0)) {
    data.fields.gcHandle =
         System_Runtime_InteropServices_GCHandle__Alloc_53c5710(&(data.fields.array)->obj,3,(MethodInfo *)0x0)
    ;
    iVar3 = System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject
                      (&data.fields.gcHandle,(MethodInfo *)0x0);
    data.fields.ptr = System_IntPtr__Add(iVar3,data.fields.offset,(MethodInfo *)0x0);
    data.fields.pinned = true;
  }
  iVar3 = data.fields.ptr;
  iVar1 = data.fields.count;
  if (g_data_07544da0 == (code *)0x0) {
    local_60 = "opus_egpv";
    local_58 = 9;
    local_50 = "opus_decode_float";
    local_48 = 0x11;
    local_40 = 1;
    local_38 = 0x24;
    local_34 = 0;
    g_data_07544da0 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  pfVar6 = pcm->m_Items;
  if (pcm == (System_Single_array *)0x0) {
    pfVar6 = (float *)0x0;
  }
  statusCode = (*g_data_07544da0)(st,iVar3,iVar1,pfVar6,frame_size,decode_fec);
  iVar2 = 0;
  if (statusCode != -4) {
    if (statusCode < 0) {
      info = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
      if (info == (System_Object_array *)0x0) {
label_05803358:
        ThrowNullReferenceException();
      }
      if (("opus_decode/float" != (System_String_o *)0x0) &&
         (pIVar4 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)"opus_decode/float",(((info->obj).klass)->_1).element_class),
         pIVar4 == (Il2CppObject *)0x0)) {
label_05803349:
        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
      }
      if ((int)info->max_length == 0) {
label_05803344:
        ThrowIndexOutOfRangeException();
      }
      info->m_Items[0] = (Il2CppObject *)"opus_decode/float";
      Il2CppCodeGenWriteBarrier(info->m_Items);
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      local_60 = (char *)CONCAT44(local_60._4_4_,data.fields.count);
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05803349;
      if ((info->max_length & 0xfffffffe) == 0) goto label_05803344;
      info->m_Items[1] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 1);
      if (pcm == (System_Single_array *)0x0) goto label_05803358;
      local_64 = (undefined4)pcm->max_length;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_64);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05803349;
      if ((uint)info->max_length < 3) goto label_05803344;
      info->m_Items[2] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 2);
      local_68 = frame_size;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_68);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05803349;
      if ((info->max_length & 0xfffffffc) == 0) goto label_05803344;
      info->m_Items[3] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 3);
      local_6c = decode_fec;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_6c);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((info->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05803349;
      if ((uint)info->max_length < 5) goto label_05803344;
      info->m_Items[4] = pIVar4;
      Il2CppCodeGenWriteBarrier(info->m_Items + 4);
      POpusCodec_Wrapper__HandleStatusCode(statusCode,info,method_00);
    }
    iVar2 = statusCode;
  }
  return iVar2;
}


// POpusCodec.Wrapper$$HandleStatusCode
// il2cpp: void POpusCodec_Wrapper__HandleStatusCode (int32_t statusCode, System_Object_array* info, const MethodInfo* method);
// 0x58022a0

void POpusCodec_Wrapper__HandleStatusCode(int32_t statusCode,System_Object_array *info,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  uint uVar2;
  System_Object_array *method_00;
  System_String_o *pSVar3;
  intptr_t ptr;
  Il2CppClass *pIVar4;
  System_String_o *str1;
  POpusCodec_OpusException_o *__this;
  MethodInfo *lastManagedFrame;
  MethodInfo *in_RCX;
  uint uVar5;
  
  method_00 = info;
  if (Il2CppMethodInitialized_07544e2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&":");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544e2a = '\x01';
  }
  if (statusCode == 0) {
    return;
  }
  if (info == (System_Object_array *)0x0) {
label_058022e9:
    ThrowNullReferenceException();
  }
  uVar2 = (uint)info->max_length;
  pSVar3 = "";
  if (0 < (int)uVar2) {
    uVar5 = 0;
    do {
      if (uVar2 <= uVar5) {
        ThrowIndexOutOfRangeException();
      }
      pIVar1 = info->m_Items[(int)uVar5];
      if (pIVar1 == (Il2CppObject *)0x0) goto label_058022e9;
      method_00 = (System_Object_array *)
                  (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
      in_RCX = (MethodInfo *)0x0;
      pSVar3 = System_String__Concat_5301f10
                         (pSVar3,(System_String_o *)method_00,":",(MethodInfo *)0x0);
      uVar5 = uVar5 + 1;
      uVar2 = (uint)info->max_length;
    } while ((int)uVar5 < (int)uVar2);
  }
  ptr = POpusCodec_Wrapper__opus_strerror(statusCode,(MethodInfo *)method_00);
  pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
  il2cpp_codegen_runtime_class_init_inline(pIVar4);
  str1 = System_Runtime_InteropServices_Marshal__PtrToStringAnsi(ptr,(MethodInfo *)0x0);
  pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
  pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_POpusCodec_OpusException);
  __this = (POpusCodec_OpusException_o *)il2cpp_codegen_object_new(pIVar4);
  POpusCodec_OpusException___ctor(__this,statusCode,pSVar3,in_RCX);
  lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_Wrapper_HandleStatusCode);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
}


// POpusCodec.Wrapper$$.ctor
// il2cpp: void POpusCodec_Wrapper___ctor (POpusCodec_Wrapper_o* __this, const MethodInfo* method);
// 0x5803360

void POpusCodec_Wrapper___ctor(POpusCodec_Wrapper_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


