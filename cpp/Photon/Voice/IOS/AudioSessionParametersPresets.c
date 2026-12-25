// Type: Photon.Voice.IOS.AudioSessionParametersPresets
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.IOS/AudioSessionParametersPresets.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/iOSAudioSession.cs
// --------------------------------

// Photon.Voice.IOS.AudioSessionParametersPresets$$.cctor
// il2cpp: void Photon_Voice_IOS_AudioSessionParametersPresets___cctor (const MethodInfo* method);
// 0x5824cd0

void Photon_Voice_IOS_AudioSessionParametersPresets___cctor(MethodInfo *method)

{
  int iVar1;
  Photon_Voice_IOS_AudioSessionParametersPresets_StaticFields *pPVar2;
  Photon_Voice_IOS_AudioSessionParametersPresets_c *pPVar3;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPVar4;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_28;
  
  if (Il2CppMethodInitialized_07544f28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionCategoryOption_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets);
    Il2CppMethodInitialized_07544f28 = '\x01';
  }
  pPVar4 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)
           SZArrayNew(TypeInfo_Photon_Voice_IOS_AudioSessionCategoryOption_array,2);
  if (pPVar4 == (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) {
label_05824e07:
    ThrowNullReferenceException();
  }
  iVar1 = (int)pPVar4->max_length;
  if ((iVar1 != 0) && (pPVar4->m_Items[0] = 8, iVar1 != 1)) {
    pPVar4->m_Items[1] = 4;
    pPStack_28 = pPVar4;
    Il2CppCodeGenWriteBarrier(&pPStack_28);
    pPVar2 = TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets->static_fields;
    (pPVar2->Game).fields.Category = 4;
    (pPVar2->Game).fields.Mode = 1;
    (pPVar2->Game).fields.CategoryOptions = pPStack_28;
    Il2CppCodeGenWriteBarrier
              (&(TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets->static_fields->Game).fields.
                CategoryOptions);
    pPStack_28 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0;
    pPVar4 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)
             SZArrayNew(TypeInfo_Photon_Voice_IOS_AudioSessionCategoryOption_array,1);
    if (pPVar4 == (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) goto label_05824e07;
    if ((int)pPVar4->max_length != 0) {
      pPVar4->m_Items[0] = 4;
      pPStack_28 = pPVar4;
      Il2CppCodeGenWriteBarrier(&pPStack_28);
      pPVar3 = TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets;
      pPVar2 = TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets->static_fields;
      (pPVar2->VoIP).fields.Category = 4;
      (pPVar2->VoIP).fields.Mode = 1;
      (pPVar2->VoIP).fields.CategoryOptions = pPStack_28;
      Il2CppCodeGenWriteBarrier(&(pPVar3->static_fields->VoIP).fields.CategoryOptions);
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


