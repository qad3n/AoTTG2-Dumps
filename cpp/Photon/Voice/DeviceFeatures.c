// Type: Photon.Voice.DeviceFeatures
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DeviceFeatures.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.DeviceFeatures$$.ctor
// il2cpp: void Photon_Voice_DeviceFeatures___ctor (Photon_Voice_DeviceFeatures_o* __this, const MethodInfo* method);
// 0x5803ea0

void Photon_Voice_DeviceFeatures___ctor(Photon_Voice_DeviceFeatures_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.DeviceFeatures$$.ctor
// il2cpp: void Photon_Voice_DeviceFeatures___ctor (Photon_Voice_DeviceFeatures_o* __this, int32_t facing, const MethodInfo* method);
// 0x5803eb0

void Photon_Voice_DeviceFeatures___ctor_5703eb0
               (Photon_Voice_DeviceFeatures_o *__this,int32_t facing,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._CameraFacing_k__BackingField = facing;
  return;
}


// Photon.Voice.DeviceFeatures$$get_CameraFacing
// il2cpp: int32_t Photon_Voice_DeviceFeatures__get_CameraFacing (Photon_Voice_DeviceFeatures_o* __this, const MethodInfo* method);
// 0x5803ed0

int32_t Photon_Voice_DeviceFeatures__get_CameraFacing
                  (Photon_Voice_DeviceFeatures_o *__this,MethodInfo *method)

{
  return (__this->fields)._CameraFacing_k__BackingField;
}


// Photon.Voice.DeviceFeatures$$set_CameraFacing
// il2cpp: void Photon_Voice_DeviceFeatures__set_CameraFacing (Photon_Voice_DeviceFeatures_o* __this, int32_t value, const MethodInfo* method);
// 0x5803ee0

void Photon_Voice_DeviceFeatures__set_CameraFacing
               (Photon_Voice_DeviceFeatures_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CameraFacing_k__BackingField = value;
  return;
}


// Photon.Voice.DeviceFeatures$$.cctor
// il2cpp: void Photon_Voice_DeviceFeatures___cctor (const MethodInfo* method);
// 0x5803ef0

void Photon_Voice_DeviceFeatures___cctor(MethodInfo *method)

{
  Photon_Voice_DeviceFeatures_o *__this;
  
  if (Il2CppMethodInitialized_07544e32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceFeatures);
    Il2CppMethodInitialized_07544e32 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_DeviceFeatures);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Voice_DeviceFeatures->static_fields->Default = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_DeviceFeatures->static_fields->Default);
  return;
}


