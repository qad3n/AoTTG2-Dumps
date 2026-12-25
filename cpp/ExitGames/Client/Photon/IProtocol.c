// Type: ExitGames.Client.Photon.IProtocol
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/IProtocol.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.IProtocol$$Serialize
// il2cpp: System_Byte_array* ExitGames_Client_Photon_IProtocol__Serialize (ExitGames_Client_Photon_IProtocol_o* __this, Il2CppObject* obj, const MethodInfo* method);
// 0x575c650

System_Byte_array *
ExitGames_Client_Photon_IProtocol__Serialize
          (ExitGames_Client_Photon_IProtocol_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544906 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    Il2CppMethodInitialized_07544906 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
  ExitGames_Client_Photon_StreamBuffer___ctor(__this_00,0x40,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._6_Serialize.methodPtr)
            (__this,__this_00,obj,true,(__this->klass->vtable)._6_Serialize.method);
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = ExitGames_Client_Photon_StreamBuffer__ToArray(__this_00,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.IProtocol$$Deserialize
// il2cpp: Il2CppObject* ExitGames_Client_Photon_IProtocol__Deserialize (ExitGames_Client_Photon_IProtocol_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x575c6d0

Il2CppObject *
ExitGames_Client_Photon_IProtocol__Deserialize
          (ExitGames_Client_Photon_IProtocol_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  uint8_t uVar2;
  
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  pIVar1 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                     (__this,stream,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
  return pIVar1;
}


// ExitGames.Client.Photon.IProtocol$$Deserialize
// il2cpp: Il2CppObject* ExitGames_Client_Photon_IProtocol__Deserialize (ExitGames_Client_Photon_IProtocol_o* __this, System_Byte_array* serializedData, const MethodInfo* method);
// 0x575c720

Il2CppObject *
ExitGames_Client_Photon_IProtocol__Deserialize_565c720
          (ExitGames_Client_Photon_IProtocol_o *__this,System_Byte_array *serializedData,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  Il2CppObject *pIVar2;
  
  if (Il2CppMethodInitialized_07544907 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    Il2CppMethodInitialized_07544907 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
  ExitGames_Client_Photon_StreamBuffer___ctor_5682e60(__this_00,serializedData,(MethodInfo *)0x0);
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(__this_00,(MethodInfo *)0x0);
  pIVar2 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                     (__this,__this_00,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
  return pIVar2;
}


// ExitGames.Client.Photon.IProtocol$$DeserializeMessage
// il2cpp: Il2CppObject* ExitGames_Client_Photon_IProtocol__DeserializeMessage (ExitGames_Client_Photon_IProtocol_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x575c7a0

Il2CppObject *
ExitGames_Client_Photon_IProtocol__DeserializeMessage
          (ExitGames_Client_Photon_IProtocol_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  uint8_t uVar2;
  
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  pIVar1 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                     (__this,stream,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
  return pIVar1;
}


// ExitGames.Client.Photon.IProtocol$$SerializeMessage
// il2cpp: void ExitGames_Client_Photon_IProtocol__SerializeMessage (ExitGames_Client_Photon_IProtocol_o* __this, ExitGames_Client_Photon_StreamBuffer_o* ms, Il2CppObject* msg, const MethodInfo* method);
// 0x575c7f0

void ExitGames_Client_Photon_IProtocol__SerializeMessage
               (ExitGames_Client_Photon_IProtocol_o *__this,ExitGames_Client_Photon_StreamBuffer_o *ms,
               Il2CppObject *msg,MethodInfo *method)

{
  (*(__this->klass->vtable)._6_Serialize.methodPtr)
            (__this,ms,msg,true,(__this->klass->vtable)._6_Serialize.method);
  return;
}


// ExitGames.Client.Photon.IProtocol$$.ctor
// il2cpp: void ExitGames_Client_Photon_IProtocol___ctor (ExitGames_Client_Photon_IProtocol_o* __this, const MethodInfo* method);
// 0x575c810

void ExitGames_Client_Photon_IProtocol___ctor(ExitGames_Client_Photon_IProtocol_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_00;
  
  if (Il2CppMethodInitialized_07544908 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ByteArraySlicePool);
    Il2CppMethodInitialized_07544908 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ByteArraySlicePool);
  ExitGames_Client_Photon_ByteArraySlicePool___ctor(__this_00,method);
  (__this->fields).ByteArraySlicePool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ByteArraySlicePool);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


