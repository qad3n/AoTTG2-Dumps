// Type: ExitGames.Client.Photon.ByteArraySlice
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/ByteArraySlice.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.ByteArraySlice$$.ctor
// il2cpp: void ExitGames_Client_Photon_ByteArraySlice___ctor (ExitGames_Client_Photon_ByteArraySlice_o* __this, ExitGames_Client_Photon_ByteArraySlicePool_o* returnPool, int32_t stackIndex, const MethodInfo* method);
// 0x574d8e0

void ExitGames_Client_Photon_ByteArraySlice___ctor
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,
               ExitGames_Client_Photon_ByteArraySlicePool_o *returnPool,int32_t stackIndex,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (Il2CppMethodInitialized_075448b8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075448b8 = '\x01';
  }
  pSVar1 = (System_Byte_array *)0x0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (stackIndex != 0) {
    pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,1 << ((byte)stackIndex & 0x1f));
  }
  if (__this == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).Buffer = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Buffer);
  (__this->fields).returnPool = returnPool;
  Il2CppCodeGenWriteBarrier(&(__this->fields).returnPool);
  (__this->fields).stackIndex = stackIndex;
  return;
}


// ExitGames.Client.Photon.ByteArraySlice$$.ctor
// il2cpp: void ExitGames_Client_Photon_ByteArraySlice___ctor (ExitGames_Client_Photon_ByteArraySlice_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// 0x574d980

void ExitGames_Client_Photon_ByteArraySlice___ctor_564d980
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,System_Byte_array *buffer,int32_t offset,
               int32_t count,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Buffer = buffer;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Buffer);
  (__this->fields).Count = count;
  (__this->fields).Offset = offset;
  (__this->fields).returnPool = (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).returnPool);
  (__this->fields).stackIndex = -1;
  return;
}


// ExitGames.Client.Photon.ByteArraySlice$$.ctor
// il2cpp: void ExitGames_Client_Photon_ByteArraySlice___ctor (ExitGames_Client_Photon_ByteArraySlice_o* __this, const MethodInfo* method);
// 0x574d9e0

void ExitGames_Client_Photon_ByteArraySlice___ctor_564d9e0
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).returnPool = (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).returnPool);
  (__this->fields).stackIndex = -1;
  return;
}


// ExitGames.Client.Photon.ByteArraySlice$$Dispose
// il2cpp: void ExitGames_Client_Photon_ByteArraySlice__Dispose (ExitGames_Client_Photon_ByteArraySlice_o* __this, const MethodInfo* method);
// 0x574da10

void ExitGames_Client_Photon_ByteArraySlice__Dispose
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,MethodInfo *method)

{
  int32_t stackIndex;
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_00;
  MethodInfo *in_RCX;
  
  stackIndex = (__this->fields).stackIndex;
  if (stackIndex < 0) {
    return;
  }
  (__this->fields).Offset = 0;
  (__this->fields).Count = 0;
  __this_00 = (__this->fields).returnPool;
  if (__this_00 == (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ByteArraySlicePool__Release(__this_00,__this,stackIndex,in_RCX);
  return;
}


// ExitGames.Client.Photon.ByteArraySlice$$Release
// il2cpp: bool ExitGames_Client_Photon_ByteArraySlice__Release (ExitGames_Client_Photon_ByteArraySlice_o* __this, const MethodInfo* method);
// 0x574da40

bool ExitGames_Client_Photon_ByteArraySlice__Release
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,MethodInfo *method)

{
  int32_t stackIndex;
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_00;
  bool bVar1;
  MethodInfo *in_RCX;
  
  stackIndex = (__this->fields).stackIndex;
  if (stackIndex < 0) {
    return false;
  }
  (__this->fields).Offset = 0;
  (__this->fields).Count = 0;
  __this_00 = (__this->fields).returnPool;
  if (__this_00 == (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_ByteArraySlicePool__Release(__this_00,__this,stackIndex,in_RCX);
  return bVar1;
}


// ExitGames.Client.Photon.ByteArraySlice$$Reset
// il2cpp: void ExitGames_Client_Photon_ByteArraySlice__Reset (ExitGames_Client_Photon_ByteArraySlice_o* __this, const MethodInfo* method);
// 0x574dc90

void ExitGames_Client_Photon_ByteArraySlice__Reset
               (ExitGames_Client_Photon_ByteArraySlice_o *__this,MethodInfo *method)

{
  (__this->fields).Offset = 0;
  (__this->fields).Count = 0;
  return;
}


