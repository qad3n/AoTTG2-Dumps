// Type: ExitGames.Client.Photon.Version
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Version.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Version$$.cctor
// il2cpp: void ExitGames_Client_Photon_Version___cctor (const MethodInfo* method);
// 0x57894a0

void ExitGames_Client_Photon_Version___cctor(MethodInfo *method)

{
  System_Byte_array *array;
  
  if (Il2CppMethodInitialized_07544a08 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_7D166B5A02BF27DDA27FC8A2A239E019995A803B1306C9C9A6E644DE18C53446
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Version);
    Il2CppMethodInitialized_07544a08 = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_7D166B5A02BF27DDA27FC8A2A239E019995A803B1306C9C9A6E644DE18C53446
             ,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion = array;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion);
  return;
}


