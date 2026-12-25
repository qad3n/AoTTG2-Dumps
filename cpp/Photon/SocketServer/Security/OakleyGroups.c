// Type: Photon.SocketServer.Security.OakleyGroups
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/Photon.SocketServer.Security/OakleyGroups.cs
// Prior real C# source: none
// --------------------------------

// Photon.SocketServer.Security.OakleyGroups$$.cctor
// il2cpp: void Photon_SocketServer_Security_OakleyGroups___cctor (const MethodInfo* method);
// 0x5791fa0

void Photon_SocketServer_Security_OakleyGroups___cctor(MethodInfo *method)

{
  Photon_SocketServer_Security_OakleyGroups_StaticFields *pPVar1;
  System_Byte_array *pSVar2;
  
  if (Il2CppMethodInitialized_07544a34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_OakleyGroups);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_1D920AA24CC00C3B7BBC1397D39DE20128DDED0DC4FB04967ED4959F99075D69
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_3F35A3F5F6C4376A744ACAD409BB22F8D897F949D2311D885ADAA890981B67A0
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_64FCC83EC403930BF18393DBC883CCAA1FBB08AC876F77F7AA99748CA945019B
              );
    Il2CppMethodInitialized_07544a34 = '\x01';
  }
  TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields->Generator = 0x16;
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x61);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar2,
             FieldRva_PrivateImplementationDetails_1D920AA24CC00C3B7BBC1397D39DE20128DDED0DC4FB04967ED4959F99075D69
             ,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields;
  pPVar1->OakleyPrime768 = pSVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->OakleyPrime768);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x80);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar2,
             FieldRva_PrivateImplementationDetails_3F35A3F5F6C4376A744ACAD409BB22F8D897F949D2311D885ADAA890981B67A0
             ,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields;
  pPVar1->OakleyPrime1024 = pSVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->OakleyPrime1024);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0xc0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar2,
             FieldRva_PrivateImplementationDetails_64FCC83EC403930BF18393DBC883CCAA1FBB08AC876F77F7AA99748CA945019B
             ,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields;
  pPVar1->OakleyPrime1536 = pSVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->OakleyPrime1536);
  return;
}


