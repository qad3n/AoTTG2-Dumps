// Type: Photon.Realtime.RaiseEventOptions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/RaiseEventOptions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// --------------------------------

// Photon.Realtime.RaiseEventOptions$$.ctor
// il2cpp: void Photon_Realtime_RaiseEventOptions___ctor (Photon_Realtime_RaiseEventOptions_o* __this, const MethodInfo* method);
// 0x57bb640

void Photon_Realtime_RaiseEventOptions___ctor(Photon_Realtime_RaiseEventOptions_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_WebFlags);
    Il2CppMethodInitialized_07544b43 = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_WebFlags->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_WebFlags);
  }
  (__this->fields).Flags = TypeInfo_Photon_Realtime_WebFlags->static_fields->Default;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Flags);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.RaiseEventOptions$$.cctor
// il2cpp: void Photon_Realtime_RaiseEventOptions___cctor (const MethodInfo* method);
// 0x57bb6b0

void Photon_Realtime_RaiseEventOptions___cctor(MethodInfo *method)

{
  Photon_Realtime_RaiseEventOptions_o *__this;
  
  if (Il2CppMethodInitialized_07544b44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    Il2CppMethodInitialized_07544b44 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  if (Il2CppMethodInitialized_07544b43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_WebFlags);
    Il2CppMethodInitialized_07544b43 = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_WebFlags->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_WebFlags);
  }
  (__this->fields).Flags = TypeInfo_Photon_Realtime_WebFlags->static_fields->Default;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Flags);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_RaiseEventOptions->static_fields->Default = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_RaiseEventOptions->static_fields->Default);
  return;
}


