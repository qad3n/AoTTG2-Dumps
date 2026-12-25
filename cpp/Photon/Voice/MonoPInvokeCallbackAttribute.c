// Type: Photon.Voice.MonoPInvokeCallbackAttribute
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/MonoPInvokeCallbackAttribute.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// --------------------------------

// Photon.Voice.MonoPInvokeCallbackAttribute$$.ctor
// il2cpp: void Photon_Voice_MonoPInvokeCallbackAttribute___ctor (Photon_Voice_MonoPInvokeCallbackAttribute_o* __this, System_Type_o* t, const MethodInfo* method);
// 0x5806c80

void Photon_Voice_MonoPInvokeCallbackAttribute___ctor
               (Photon_Voice_MonoPInvokeCallbackAttribute_o *__this,System_Type_o *t,MethodInfo *method)

{
  System_Attribute___ctor((System_Attribute_o *)__this,(MethodInfo *)0x0);
  (__this->fields).type = t;
  Il2CppCodeGenWriteBarrier(&(__this->fields).type);
  return;
}


