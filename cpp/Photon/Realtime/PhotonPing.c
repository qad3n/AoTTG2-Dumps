// Type: Photon.Realtime.PhotonPing
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/PhotonPing.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/PhotonPing.cs
// --------------------------------

// Photon.Realtime.PhotonPing$$StartPing
// il2cpp: bool Photon_Realtime_PhotonPing__StartPing (Photon_Realtime_PhotonPing_o* __this, System_String_o* ip, const MethodInfo* method);
// 0x57bc0a0

bool Photon_Realtime_PhotonPing__StartPing
               (Photon_Realtime_PhotonPing_o *__this,System_String_o *ip,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
  __this_00 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
  System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_StartPing);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Realtime.PhotonPing$$Done
// il2cpp: bool Photon_Realtime_PhotonPing__Done (Photon_Realtime_PhotonPing_o* __this, const MethodInfo* method);
// 0x57bc0e0

bool Photon_Realtime_PhotonPing__Done(Photon_Realtime_PhotonPing_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
  __this_00 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
  System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_Done);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Realtime.PhotonPing$$Dispose
// il2cpp: void Photon_Realtime_PhotonPing__Dispose (Photon_Realtime_PhotonPing_o* __this, const MethodInfo* method);
// 0x57bc120

void Photon_Realtime_PhotonPing__Dispose(Photon_Realtime_PhotonPing_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
  __this_00 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
  System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_PhotonPing_Dispose);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Realtime.PhotonPing$$Init
// il2cpp: void Photon_Realtime_PhotonPing__Init (Photon_Realtime_PhotonPing_o* __this, const MethodInfo* method);
// 0x57bc160

void Photon_Realtime_PhotonPing__Init(Photon_Realtime_PhotonPing_o *__this,MethodInfo *method)

{
  System_Random_o *pSVar1;
  int32_t iVar2;
  
  if (Il2CppMethodInitialized_07544b4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPing);
    Il2CppMethodInitialized_07544b4b = '\x01';
  }
  (__this->fields).Successful = false;
  (__this->fields).GotResult = false;
  if ((TypeInfo_Photon_Realtime_PhotonPing->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_PhotonPing);
  }
  pSVar1 = TypeInfo_Photon_Realtime_PhotonPing->static_fields->RandomIdProvider;
  if (pSVar1 == (System_Random_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (*(pSVar1->klass->vtable)._7_Next.methodPtr)(pSVar1,0xff,(pSVar1->klass->vtable)._7_Next.method);
  (__this->fields).PingId = (uint8_t)iVar2;
  return;
}


// Photon.Realtime.PhotonPing$$.ctor
// il2cpp: void Photon_Realtime_PhotonPing___ctor (Photon_Realtime_PhotonPing_o* __this, const MethodInfo* method);
// 0x57bc1e0

void Photon_Realtime_PhotonPing___ctor(Photon_Realtime_PhotonPing_o *__this,MethodInfo *method)

{
  System_Byte_array *array;
  
  if (Il2CppMethodInitialized_07544b4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_1995DEFE26C524A9CB3CF007B4A76A325342658A716A5F50C3B262D2F38DF919
              );
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b4c = '\x01';
  }
  (__this->fields).DebugString = "";
  Il2CppCodeGenWriteBarrier(&(__this->fields).DebugString);
  (__this->fields).PingLength = 0xd;
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0xd);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_1995DEFE26C524A9CB3CF007B4A76A325342658A716A5F50C3B262D2F38DF919
             ,(MethodInfo *)0x0);
  (__this->fields).PingBytes = array;
  Il2CppCodeGenWriteBarrier(&(__this->fields).PingBytes);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.PhotonPing$$.cctor
// il2cpp: void Photon_Realtime_PhotonPing___cctor (const MethodInfo* method);
// 0x57bc290

void Photon_Realtime_PhotonPing___cctor(MethodInfo *method)

{
  System_Random_o *__this;
  
  if (Il2CppMethodInitialized_07544b4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPing);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544b4d = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_PhotonPing->static_fields->RandomIdProvider = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_PhotonPing->static_fields->RandomIdProvider);
  return;
}


