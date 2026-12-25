// Type: Photon.Chat.ChatAppSettings
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/ChatAppSettings.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatAppSettings.cs
// --------------------------------

// Photon.Chat.ChatAppSettings$$get_IsDefaultNameServer
// il2cpp: bool Photon_Chat_ChatAppSettings__get_IsDefaultNameServer (Photon_Chat_ChatAppSettings_o* __this, const MethodInfo* method);
// 0x579e880

bool Photon_Chat_ChatAppSettings__get_IsDefaultNameServer
               (Photon_Chat_ChatAppSettings_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty((__this->fields).Server,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Chat.ChatAppSettings$$.ctor
// il2cpp: void Photon_Chat_ChatAppSettings___ctor (Photon_Chat_ChatAppSettings_o* __this, const MethodInfo* method);
// 0x579e890

void Photon_Chat_ChatAppSettings___ctor(Photon_Chat_ChatAppSettings_o *__this,MethodInfo *method)

{
  (__this->fields).EnableProtocolFallback = true;
  (__this->fields).NetworkLogging = 1;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


