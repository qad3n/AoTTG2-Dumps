// Type: POpusCodec.OpusException
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/OpusException.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusException.cs
// --------------------------------

// POpusCodec.OpusException$$get_StatusCode
// il2cpp: int32_t POpusCodec_OpusException__get_StatusCode (POpusCodec_OpusException_o* __this, const MethodInfo* method);
// 0x58019f0

int32_t POpusCodec_OpusException__get_StatusCode(POpusCodec_OpusException_o *__this,MethodInfo *method)

{
  return (__this->fields)._statusCode;
}


// POpusCodec.OpusException$$.ctor
// il2cpp: void POpusCodec_OpusException___ctor (POpusCodec_OpusException_o* __this, int32_t statusCode, System_String_o* message, const MethodInfo* method);
// 0x5800fd0

void POpusCodec_OpusException___ctor
               (POpusCodec_OpusException_o *__this,int32_t statusCode,System_String_o *message,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Enum_o local_38;
  int32_t local_28;
  
  if (Il2CppMethodInitialized_07544d95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Exception);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_Enums_OpusStatusCode);
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&" (");
    Il2CppMethodInitialized_07544d95 = '\x01';
  }
  local_38.klass = (System_Enum_c *)TypeInfo_POpusCodec_Enums_OpusStatusCode;
  local_38.monitor = (void *)0xffffffffffffffff;
  local_28 = statusCode;
  pSVar1 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5302810
                     (message," (",pSVar1,")",(MethodInfo *)0x0);
  if ((TypeInfo_System_Exception->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Exception);
  }
  System_Exception___ctor_54fa440((System_Exception_o *)__this,pSVar1,(MethodInfo *)0x0);
  (__this->fields)._statusCode = statusCode;
  return;
}


