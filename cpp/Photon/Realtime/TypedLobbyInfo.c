// Type: Photon.Realtime.TypedLobbyInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/TypedLobbyInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// --------------------------------

// Photon.Realtime.TypedLobbyInfo$$ToString
// il2cpp: System_String_o* Photon_Realtime_TypedLobbyInfo__ToString (Photon_Realtime_TypedLobbyInfo_o* __this, const MethodInfo* method);
// 0x57bb890

System_String_o *
Photon_Realtime_TypedLobbyInfo__ToString(Photon_Realtime_TypedLobbyInfo_o *__this,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  uint8_t local_29;
  int32_t local_28;
  int32_t local_24;
  
  if (Il2CppMethodInitialized_07544b47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LobbyType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"TypedLobbyInfo '{0}'[{1}] rooms: {2} players: {3}");
    Il2CppMethodInitialized_07544b47 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields).Name;
  if (pSVar3 != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_057bba4f;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    local_29 = (__this->fields).Type;
    pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_LobbyType,&local_29);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_057bba4f;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_057bba4a;
    args->m_Items[1] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    local_24 = (__this->fields).RoomCount;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_24);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_057bba4f;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar1;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      local_28 = (__this->fields).PlayerCount;
      pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_057bba4f:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = pIVar1;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar3 = System_String__Format_5302cf0("TypedLobbyInfo '{0}'[{1}] rooms: {2} players: {3}",args,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
label_057bba4a:
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.TypedLobbyInfo$$.ctor
// il2cpp: void Photon_Realtime_TypedLobbyInfo___ctor (Photon_Realtime_TypedLobbyInfo_o* __this, const MethodInfo* method);
// 0x57b7000

void Photon_Realtime_TypedLobbyInfo___ctor(Photon_Realtime_TypedLobbyInfo_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544b48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
    Il2CppMethodInitialized_07544b48 = '\x01';
    uVar1 = (TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
    System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


