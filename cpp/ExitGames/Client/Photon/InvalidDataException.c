// Type: ExitGames.Client.Photon.InvalidDataException
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/InvalidDataException.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.InvalidDataException$$.ctor
// il2cpp: void ExitGames_Client_Photon_InvalidDataException___ctor (ExitGames_Client_Photon_InvalidDataException_o* __this, System_String_o* message, const MethodInfo* method);
// 0x576a6c0

void ExitGames_Client_Photon_InvalidDataException___ctor
               (ExitGames_Client_Photon_InvalidDataException_o *__this,System_String_o *message,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544992 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Exception);
    Il2CppMethodInitialized_07544992 = '\x01';
  }
  if ((TypeInfo_System_Exception->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Exception);
  }
  System_Exception___ctor_54fa440((System_Exception_o *)__this,message,(MethodInfo *)0x0);
  return;
}


