// Type: Photon.Voice.UnsupportedSampleTypeException
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/UnsupportedSampleTypeException.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.UnsupportedSampleTypeException$$.ctor
// il2cpp: void Photon_Voice_UnsupportedSampleTypeException___ctor (Photon_Voice_UnsupportedSampleTypeException_o* __this, System_Type_o* t, const MethodInfo* method);
// 0x5819560

void Photon_Voice_UnsupportedSampleTypeException___ctor
               (Photon_Voice_UnsupportedSampleTypeException_o *__this,System_Type_o *t,MethodInfo *method)

{
  System_String_o *str1;
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544eae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Exception);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] unsupported sample type: ");
    Il2CppMethodInitialized_07544eae = '\x01';
  }
  pSVar1 = "[PV] unsupported sample type: ";
  if (t == (System_Type_o *)0x0) {
    str1 = (System_String_o *)0x0;
  }
  else {
    str1 = (*(t->klass->vtable)._3_ToString.methodPtr)(t,(t->klass->vtable)._3_ToString.method);
  }
  pSVar1 = System_String__Concat_52f0320(pSVar1,str1,(MethodInfo *)0x0);
  if ((TypeInfo_System_Exception->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Exception);
  }
  System_Exception___ctor_54fa440((System_Exception_o *)__this,pSVar1,(MethodInfo *)0x0);
  return;
}


