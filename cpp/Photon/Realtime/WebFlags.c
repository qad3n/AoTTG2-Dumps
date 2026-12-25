// Type: Photon.Realtime.WebFlags
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/WebFlags.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/WebRpc.cs
// --------------------------------

// Photon.Realtime.WebFlags$$get_HttpForward
// il2cpp: bool Photon_Realtime_WebFlags__get_HttpForward (Photon_Realtime_WebFlags_o* __this, const MethodInfo* method);
// 0x57c52f0

bool Photon_Realtime_WebFlags__get_HttpForward(Photon_Realtime_WebFlags_o *__this,MethodInfo *method)

{
  return (bool)((__this->fields).WebhookFlags & 1);
}


// Photon.Realtime.WebFlags$$set_HttpForward
// il2cpp: void Photon_Realtime_WebFlags__set_HttpForward (Photon_Realtime_WebFlags_o* __this, bool value, const MethodInfo* method);
// 0x57c5300

void Photon_Realtime_WebFlags__set_HttpForward
               (Photon_Realtime_WebFlags_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).WebhookFlags = (__this->fields).WebhookFlags & 0xfe | value;
  return;
}


// Photon.Realtime.WebFlags$$get_SendAuthCookie
// il2cpp: bool Photon_Realtime_WebFlags__get_SendAuthCookie (Photon_Realtime_WebFlags_o* __this, const MethodInfo* method);
// 0x57c5310

bool Photon_Realtime_WebFlags__get_SendAuthCookie(Photon_Realtime_WebFlags_o *__this,MethodInfo *method)

{
  return (bool)(((__this->fields).WebhookFlags & 2) >> 1);
}


// Photon.Realtime.WebFlags$$set_SendAuthCookie
// il2cpp: void Photon_Realtime_WebFlags__set_SendAuthCookie (Photon_Realtime_WebFlags_o* __this, bool value, const MethodInfo* method);
// 0x57c5320

void Photon_Realtime_WebFlags__set_SendAuthCookie
               (Photon_Realtime_WebFlags_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).WebhookFlags = value * '\x02' | (__this->fields).WebhookFlags & 0xfd;
  return;
}


// Photon.Realtime.WebFlags$$get_SendSync
// il2cpp: bool Photon_Realtime_WebFlags__get_SendSync (Photon_Realtime_WebFlags_o* __this, const MethodInfo* method);
// 0x57c5340

bool Photon_Realtime_WebFlags__get_SendSync(Photon_Realtime_WebFlags_o *__this,MethodInfo *method)

{
  return (bool)(((__this->fields).WebhookFlags & 4) >> 2);
}


// Photon.Realtime.WebFlags$$set_SendSync
// il2cpp: void Photon_Realtime_WebFlags__set_SendSync (Photon_Realtime_WebFlags_o* __this, bool value, const MethodInfo* method);
// 0x57c5350

void Photon_Realtime_WebFlags__set_SendSync(Photon_Realtime_WebFlags_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).WebhookFlags = value << 2 | (__this->fields).WebhookFlags & 0xfb;
  return;
}


// Photon.Realtime.WebFlags$$get_SendState
// il2cpp: bool Photon_Realtime_WebFlags__get_SendState (Photon_Realtime_WebFlags_o* __this, const MethodInfo* method);
// 0x57c5370

bool Photon_Realtime_WebFlags__get_SendState(Photon_Realtime_WebFlags_o *__this,MethodInfo *method)

{
  return (bool)(((__this->fields).WebhookFlags & 8) >> 3);
}


// Photon.Realtime.WebFlags$$set_SendState
// il2cpp: void Photon_Realtime_WebFlags__set_SendState (Photon_Realtime_WebFlags_o* __this, bool value, const MethodInfo* method);
// 0x57c5380

void Photon_Realtime_WebFlags__set_SendState(Photon_Realtime_WebFlags_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).WebhookFlags = value << 3 | (__this->fields).WebhookFlags & 0xf7;
  return;
}


// Photon.Realtime.WebFlags$$.ctor
// il2cpp: void Photon_Realtime_WebFlags___ctor (Photon_Realtime_WebFlags_o* __this, uint8_t webhookFlags, const MethodInfo* method);
// 0x57c53a0

void Photon_Realtime_WebFlags___ctor
               (Photon_Realtime_WebFlags_o *__this,uint8_t webhookFlags,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).WebhookFlags = webhookFlags;
  return;
}


// Photon.Realtime.WebFlags$$.cctor
// il2cpp: void Photon_Realtime_WebFlags___cctor (const MethodInfo* method);
// 0x57c53c0

void Photon_Realtime_WebFlags___cctor(MethodInfo *method)

{
  Photon_Realtime_WebFlags_o *__this;
  
  if (Il2CppMethodInitialized_07544baa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_WebFlags);
    Il2CppMethodInitialized_07544baa = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_WebFlags);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).WebhookFlags = 0;
  TypeInfo_Photon_Realtime_WebFlags->static_fields->Default = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_WebFlags->static_fields->Default);
  return;
}


