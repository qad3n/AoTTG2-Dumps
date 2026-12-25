// Type: Photon.Voice.UnsupportedCodecException
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/UnsupportedCodecException.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.UnsupportedCodecException$$.ctor
// il2cpp: void Photon_Voice_UnsupportedCodecException___ctor (Photon_Voice_UnsupportedCodecException_o* __this, System_String_o* info, int32_t codec, const MethodInfo* method);
// 0x5819600

void Photon_Voice_UnsupportedCodecException___ctor
               (Photon_Voice_UnsupportedCodecException_o *__this,System_String_o *info,int32_t codec,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Enum_o local_30;
  int32_t local_20;
  
  if (Il2CppMethodInitialized_07544eaf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Exception);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    il2cpp_codegen_initialize_runtime_metadata(&": unsupported codec: ");
    Il2CppMethodInitialized_07544eaf = '\x01';
  }
  local_30.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
  local_30.monitor = (void *)0xffffffffffffffff;
  local_20 = codec;
  pSVar1 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5302810
                     ("[PV] ",info,": unsupported codec: ",pSVar1,(MethodInfo *)0x0);
  if ((TypeInfo_System_Exception->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Exception);
  }
  System_Exception___ctor_54fa440((System_Exception_o *)__this,pSVar1,(MethodInfo *)0x0);
  return;
}


