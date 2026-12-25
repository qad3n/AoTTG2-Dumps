// Type: Photon.Realtime.TypedLobby
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/TypedLobby.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// --------------------------------

// Photon.Realtime.TypedLobby$$get_IsDefault
// il2cpp: bool Photon_Realtime_TypedLobby__get_IsDefault (Photon_Realtime_TypedLobby_o* __this, const MethodInfo* method);
// 0x57b8760

bool Photon_Realtime_TypedLobby__get_IsDefault(Photon_Realtime_TypedLobby_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty((__this->fields).Name,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Realtime.TypedLobby$$.ctor
// il2cpp: void Photon_Realtime_TypedLobby___ctor (Photon_Realtime_TypedLobby_o* __this, const MethodInfo* method);
// 0x57bb770

void Photon_Realtime_TypedLobby___ctor(Photon_Realtime_TypedLobby_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.TypedLobby$$.ctor
// il2cpp: void Photon_Realtime_TypedLobby___ctor (Photon_Realtime_TypedLobby_o* __this, System_String_o* name, uint8_t type, const MethodInfo* method);
// 0x57bb780

void Photon_Realtime_TypedLobby___ctor_56bb780
               (Photon_Realtime_TypedLobby_o *__this,System_String_o *name,uint8_t type,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Name = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Name);
  (__this->fields).Type = type;
  return;
}


// Photon.Realtime.TypedLobby$$ToString
// il2cpp: System_String_o* Photon_Realtime_TypedLobby__ToString (Photon_Realtime_TypedLobby_o* __this, const MethodInfo* method);
// 0x57bb7b0

System_String_o *
Photon_Realtime_TypedLobby__ToString(Photon_Realtime_TypedLobby_o *__this,MethodInfo *method)

{
  undefined8 in_RAX;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544b45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LobbyType);
    il2cpp_codegen_initialize_runtime_metadata(&"lobby '{0}'[{1}]");
    Il2CppMethodInitialized_07544b45 = '\x01';
  }
  pSVar1 = (__this->fields).Name;
  uStack_18 = CONCAT17((__this->fields).Type,(undefined7)uStack_18);
  arg1 = il2cpp_vm_Object_Box
                   ((Il2CppClass *)TypeInfo_Photon_Realtime_LobbyType,(void *)((long)&uStack_18 + 7));
  pSVar1 = System_String__Format_5302c50("lobby '{0}'[{1}]",(Il2CppObject *)pSVar1,arg1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Realtime.TypedLobby$$.cctor
// il2cpp: void Photon_Realtime_TypedLobby___cctor (const MethodInfo* method);
// 0x57bb820

void Photon_Realtime_TypedLobby___cctor(MethodInfo *method)

{
  Photon_Realtime_TypedLobby_o *__this;
  
  if (Il2CppMethodInitialized_07544b46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
    Il2CppMethodInitialized_07544b46 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_TypedLobby->static_fields->Default = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_TypedLobby->static_fields->Default);
  return;
}


