// Type: POpusCodec.OpusLib
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/OpusLib.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusEncoder.cs
// --------------------------------

// POpusCodec.OpusLib$$get_Version
// il2cpp: System_String_o* POpusCodec_OpusLib__get_Version (const MethodInfo* method);
// 0x57ffeb0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57fff8d: test rbx, rbx
// asm:   0x57fff90: je 0x57fffaa

System_String_o * POpusCodec_OpusLib__get_Version(MethodInfo *method)

{
  bool bVar1;
  intptr_t ptr;
  System_String_o *a;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_14;
  undefined1 local_c;
  
  if (Il2CppMethodInitialized_07544d8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    il2cpp_codegen_initialize_runtime_metadata(&"?");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544d8c = '\x01';
  }
  if (g_data_07544dc0 == (code *)0x0) {
    local_38 = "opus_egpv";
    local_30 = 9;
    local_28 = "opus_get_version_string";
    local_20 = 0x17;
    local_18 = 1;
    local_14 = 0;
    local_c = 0;
    g_data_07544dc0 = (code *)il2cpp_runtime_helper_03123230(&local_38);
  }
  ptr = (*g_data_07544dc0)();
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  a = System_Runtime_InteropServices_Marshal__PtrToStringAnsi(ptr,(MethodInfo *)0x0);
  if ((a == (System_String_o *)0x0) ||
     (bVar1 = System_String__op_Equality(a,"",(MethodInfo *)0x0), bVar1)) {
    a = "?";
  }
  if (a == (System_String_o *)0x0) {
    return "";
  }
  return a;
}


