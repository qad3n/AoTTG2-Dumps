// Type: Photon.Voice.IOS.AudioSessionParameters
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.IOS/AudioSessionParameters.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/iOSAudioSession.cs
// --------------------------------

// Photon.Voice.IOS.AudioSessionParameters$$CategoryOptionsToInt
// il2cpp: int32_t Photon_Voice_IOS_AudioSessionParameters__CategoryOptionsToInt (Photon_Voice_IOS_AudioSessionParameters_o __this, const MethodInfo* method);
// 0x5824a80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5824afc: nop dword ptr [rax]

int32_t Photon_Voice_IOS_AudioSessionParameters__CategoryOptionsToInt
                  (Photon_Voice_IOS_AudioSessionParameters_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  pPVar2 = (__this->fields).CategoryOptions;
  uVar4 = 0;
  if (pPVar2 != (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) {
    uVar3 = pPVar2->max_length;
    uVar6 = (uint)uVar3;
    if (0 < (int)uVar6) {
      if (uVar6 < 8) {
        uVar7 = 0;
        uVar4 = 0;
      }
      else {
        uVar7 = (ulong)(uVar6 & 0xfffffff8);
        uVar4 = 0;
        uVar6 = 0;
        uVar8 = 0;
        uVar9 = 0;
        uVar5 = 0;
        uVar10 = 0;
        uVar11 = 0;
        uVar12 = 0;
        uVar13 = 0;
        do {
          piVar1 = pPVar2->m_Items + uVar5;
          uVar4 = uVar4 | *piVar1;
          uVar6 = uVar6 | piVar1[1];
          uVar8 = uVar8 | piVar1[2];
          uVar9 = uVar9 | piVar1[3];
          piVar1 = pPVar2->m_Items + uVar5 + 4;
          uVar10 = uVar10 | *piVar1;
          uVar11 = uVar11 | piVar1[1];
          uVar12 = uVar12 | piVar1[2];
          uVar13 = uVar13 | piVar1[3];
          uVar5 = uVar5 + 8;
        } while (uVar7 != uVar5);
        uVar4 = uVar13 | uVar9 | uVar11 | uVar6 | uVar12 | uVar8 | uVar10 | uVar4;
        if ((uVar3 & 7) == 0) {
          return uVar4;
        }
      }
      do {
        uVar4 = uVar4 | pPVar2->m_Items[uVar7];
        uVar7 = uVar7 + 1;
      } while ((uVar3 & 0xffffffff) != uVar7);
    }
  }
  return uVar4;
}


// Photon.Voice.IOS.AudioSessionParameters$$ToString
// il2cpp: System_String_o* Photon_Voice_IOS_AudioSessionParameters__ToString (Photon_Voice_IOS_AudioSessionParameters_o __this, const MethodInfo* method);
// 0x5824b10

System_String_o *
Photon_Voice_IOS_AudioSessionParameters__ToString
          (Photon_Voice_IOS_AudioSessionParameters_o *__this,MethodInfo *method)

{
  uint uVar1;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  ulong uVar4;
  int32_t iStack_4c;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (Il2CppMethodInitialized_07544f27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionCategoryOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionCategory);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionMode);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"category = {0}, mode = {1}, options = {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"[");
    il2cpp_codegen_initialize_runtime_metadata(&"]");
    Il2CppMethodInitialized_07544f27 = '\x01';
  }
  pPVar2 = (__this->fields).CategoryOptions;
  pSVar3 = "[";
  if (pPVar2 == (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) {
label_05824c45:
    pSVar3 = System_String__Concat_52f0320(pSVar3,"]",(MethodInfo *)0x0);
    SStack_48.klass = (System_Enum_c *)CONCAT44(SStack_48.klass._4_4_,(__this->fields).Category);
    arg0 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_IOS_AudioSessionCategory,&SStack_48);
    iStack_4c = (__this->fields).Mode;
    arg1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_IOS_AudioSessionMode,&iStack_4c);
    pSVar3 = System_String__Format_5302ca0
                       ("category = {0}, mode = {1}, options = {2}",arg0,arg1,(Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    return pSVar3;
  }
  uVar4 = 0;
  do {
    uVar1 = (uint)pPVar2->max_length;
    if ((long)(int)uVar1 <= (long)uVar4) goto label_05824c45;
    if (uVar1 <= uVar4) {
      ThrowIndexOutOfRangeException();
    }
    SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Voice_IOS_AudioSessionCategoryOption;
    SStack_48.monitor = (void *)0xffffffffffffffff;
    iStack_38 = pPVar2->m_Items[uVar4];
    str1 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
    pPVar2 = (__this->fields).CategoryOptions;
    if (pPVar2 == (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) break;
    if (uVar4 != (int)pPVar2->max_length - 1) {
      pSVar3 = System_String__Concat_52f0320(pSVar3,", ",(MethodInfo *)0x0);
      pPVar2 = (__this->fields).CategoryOptions;
    }
    uVar4 = uVar4 + 1;
  } while (pPVar2 != (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0);
  ThrowNullReferenceException();
}


