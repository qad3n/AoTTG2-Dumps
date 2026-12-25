// Type: Photon.Chat.ChannelCreationOptions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/ChannelCreationOptions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChannelCreationOptions.cs
// --------------------------------

// Photon.Chat.ChannelCreationOptions$$get_PublishSubscribers
// il2cpp: bool Photon_Chat_ChannelCreationOptions__get_PublishSubscribers (Photon_Chat_ChannelCreationOptions_o* __this, const MethodInfo* method);
// 0x579e7b0

bool Photon_Chat_ChannelCreationOptions__get_PublishSubscribers
               (Photon_Chat_ChannelCreationOptions_o *__this,MethodInfo *method)

{
  return (__this->fields)._PublishSubscribers_k__BackingField;
}


// Photon.Chat.ChannelCreationOptions$$set_PublishSubscribers
// il2cpp: void Photon_Chat_ChannelCreationOptions__set_PublishSubscribers (Photon_Chat_ChannelCreationOptions_o* __this, bool value, const MethodInfo* method);
// 0x579e7c0

void Photon_Chat_ChannelCreationOptions__set_PublishSubscribers
               (Photon_Chat_ChannelCreationOptions_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._PublishSubscribers_k__BackingField = value;
  return;
}


// Photon.Chat.ChannelCreationOptions$$get_MaxSubscribers
// il2cpp: int32_t Photon_Chat_ChannelCreationOptions__get_MaxSubscribers (Photon_Chat_ChannelCreationOptions_o* __this, const MethodInfo* method);
// 0x579e7d0

int32_t Photon_Chat_ChannelCreationOptions__get_MaxSubscribers
                  (Photon_Chat_ChannelCreationOptions_o *__this,MethodInfo *method)

{
  return (__this->fields)._MaxSubscribers_k__BackingField;
}


// Photon.Chat.ChannelCreationOptions$$set_MaxSubscribers
// il2cpp: void Photon_Chat_ChannelCreationOptions__set_MaxSubscribers (Photon_Chat_ChannelCreationOptions_o* __this, int32_t value, const MethodInfo* method);
// 0x579e7e0

void Photon_Chat_ChannelCreationOptions__set_MaxSubscribers
               (Photon_Chat_ChannelCreationOptions_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._MaxSubscribers_k__BackingField = value;
  return;
}


// Photon.Chat.ChannelCreationOptions$$.ctor
// il2cpp: void Photon_Chat_ChannelCreationOptions___ctor (Photon_Chat_ChannelCreationOptions_o* __this, const MethodInfo* method);
// 0x579e7f0

void Photon_Chat_ChannelCreationOptions___ctor
               (Photon_Chat_ChannelCreationOptions_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Chat.ChannelCreationOptions$$.cctor
// il2cpp: void Photon_Chat_ChannelCreationOptions___cctor (const MethodInfo* method);
// 0x579e800

void Photon_Chat_ChannelCreationOptions___cctor(MethodInfo *method)

{
  Photon_Chat_ChannelCreationOptions_o *__this;
  
  if (Il2CppMethodInitialized_07544a72 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChannelCreationOptions);
    Il2CppMethodInitialized_07544a72 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_ChannelCreationOptions);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Chat_ChannelCreationOptions->static_fields->Default = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Chat_ChannelCreationOptions->static_fields->Default);
  return;
}


