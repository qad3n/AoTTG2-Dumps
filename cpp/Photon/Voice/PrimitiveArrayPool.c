// Type: Photon.Voice.PrimitiveArrayPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/PrimitiveArrayPool.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// --------------------------------

// Photon.Voice.PrimitiveArrayPool<short>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool_short____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3DCFBB0* method);
// 0x3ecfbb0

void Photon_Voice_PrimitiveArrayPool_short____ctor
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3DCFBB0 *method)

{
  Photon_Voice_ObjectPool_object__int____ctor
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,
             (MethodInfo_3D990C0 *)method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_T____int___ctor);
  return;
}


// Photon.Voice.PrimitiveArrayPool<float>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool_float____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3DCFC40* method);
// 0x3ecfc40

void Photon_Voice_PrimitiveArrayPool_float____ctor
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3DCFC40 *method)

{
  Photon_Voice_ObjectPool_object__int____ctor
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,
             (MethodInfo_3D990C0 *)method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_T____int___ctor);
  return;
}


// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3DCFCD0* method);
// 0x3ecfcd0

void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3DCFCD0 *method)

{
  (*method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_T____int___ctor->methodPointer)();
  return;
}


// Photon.Voice.PrimitiveArrayPool<short>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool_short____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, int32_t info, const MethodInfo_3DCFBD0* method);
// 0x3ecfbd0

void Photon_Voice_PrimitiveArrayPool_short____ctor_3dcfbd0
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               int32_t info,MethodInfo_3DCFBD0 *method)

{
  Photon_Voice_ObjectPool_object__int____ctor_3d99130
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,info,
             (MethodInfo_3D99130 *)method->klass->rgctx_data->_2_Photon_Voice_ObjectPool_T____int___ctor);
  return;
}


// Photon.Voice.PrimitiveArrayPool<float>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool_float____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, int32_t info, const MethodInfo_3DCFC60* method);
// 0x3ecfc60

void Photon_Voice_PrimitiveArrayPool_float____ctor_3dcfc60
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               int32_t info,MethodInfo_3DCFC60 *method)

{
  Photon_Voice_ObjectPool_object__int____ctor_3d99130
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,info,
             (MethodInfo_3D99130 *)method->klass->rgctx_data->_2_Photon_Voice_ObjectPool_T____int___ctor);
  return;
}


// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType____ctor (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t capacity, System_String_o* name, int32_t info, const MethodInfo_3DCFCF0* method);
// 0x3ecfcf0

void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType____ctor_3dcfcf0
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t capacity,System_String_o *name,
               int32_t info,MethodInfo_3DCFCF0 *method)

{
  MethodInfo *pMVar1;
  int32_t local_20;
  int32_t local_1c;
  int32_t *local_18;
  System_String_o *local_10;
  int32_t *local_8;
  
  pMVar1 = method->klass->rgctx_data->_2_Photon_Voice_ObjectPool_T____int___ctor;
  local_18 = &local_1c;
  local_8 = &local_20;
  local_20 = info;
  local_1c = capacity;
  local_10 = name;
  (*pMVar1->invoker_method)(pMVar1->methodPointer,pMVar1,__this,&local_18,local_8);
  return;
}


// Photon.Voice.PrimitiveArrayPool<short>$$createObject
// il2cpp: System_Int16_array* Photon_Voice_PrimitiveArrayPool_short___createObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t info, const MethodInfo_3DCFBF0* method);
// 0x3ecfbf0

System_Int16_array *
Photon_Voice_PrimitiveArrayPool_short___createObject
          (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t info,MethodInfo_3DCFBF0 *method)

{
  Il2CppClass *klass;
  System_Int16_array *pSVar1;
  
  klass = method->klass->rgctx_data->_3_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Int16_array *)SZArrayNew(klass,info);
  return pSVar1;
}


// Photon.Voice.PrimitiveArrayPool<float>$$createObject
// il2cpp: System_Single_array* Photon_Voice_PrimitiveArrayPool_float___createObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t info, const MethodInfo_3DCFC80* method);
// 0x3ecfc80

System_Single_array *
Photon_Voice_PrimitiveArrayPool_float___createObject
          (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t info,MethodInfo_3DCFC80 *method)

{
  Il2CppClass *klass;
  System_Single_array *pSVar1;
  
  klass = method->klass->rgctx_data->_3_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Single_array *)SZArrayNew(klass,info);
  return pSVar1;
}


// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$createObject
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___createObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t info, const MethodInfo_3DCFD40* method);
// 0x3ecfd40

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___createObject
          (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t info,MethodInfo_3DCFD40 *method)

{
  Il2CppClass *klass;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar1;
  
  klass = method->klass->rgctx_data->_3_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pUVar1 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)SZArrayNew(klass,info);
  return pUVar1;
}


// Photon.Voice.PrimitiveArrayPool<short>$$destroyObject
// il2cpp: void Photon_Voice_PrimitiveArrayPool_short___destroyObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, System_Int16_array* obj, const MethodInfo_3DCFC20* method);
// 0x3ecfc20

void Photon_Voice_PrimitiveArrayPool_short___destroyObject
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,System_Int16_array *obj,
               MethodInfo_3DCFC20 *method)

{
  return;
}


// Photon.Voice.PrimitiveArrayPool<float>$$destroyObject
// il2cpp: void Photon_Voice_PrimitiveArrayPool_float___destroyObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, System_Single_array* obj, const MethodInfo_3DCFCB0* method);
// 0x3ecfcb0

void Photon_Voice_PrimitiveArrayPool_float___destroyObject
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,System_Single_array *obj,
               MethodInfo_3DCFCB0 *method)

{
  return;
}


// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$destroyObject
// il2cpp: void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___destroyObject (Photon_Voice_PrimitiveArrayPool_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* obj, const MethodInfo_3DCFD70* method);
// 0x3ecfd70

void Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___destroyObject
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *obj,MethodInfo_3DCFD70 *method)

{
  return;
}


// Photon.Voice.PrimitiveArrayPool<short>$$infosMatch
// il2cpp: bool Photon_Voice_PrimitiveArrayPool_short___infosMatch (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t i0, int32_t i1, const MethodInfo_3DCFC30* method);
// 0x3ecfc30

bool Photon_Voice_PrimitiveArrayPool_short___infosMatch
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t i0,int32_t i1,MethodInfo_3DCFC30 *method)

{
  return i0 == i1;
}


// Photon.Voice.PrimitiveArrayPool<float>$$infosMatch
// il2cpp: bool Photon_Voice_PrimitiveArrayPool_float___infosMatch (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t i0, int32_t i1, const MethodInfo_3DCFCC0* method);
// 0x3ecfcc0

bool Photon_Voice_PrimitiveArrayPool_float___infosMatch
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t i0,int32_t i1,MethodInfo_3DCFCC0 *method)

{
  return i0 == i1;
}


// Photon.Voice.PrimitiveArrayPool<__Il2CppFullySharedGenericType>$$infosMatch
// il2cpp: bool Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___infosMatch (Photon_Voice_PrimitiveArrayPool_T__o* __this, int32_t i0, int32_t i1, const MethodInfo_3DCFD80* method);
// 0x3ecfd80

bool Photon_Voice_PrimitiveArrayPool___Il2CppFullySharedGenericType___infosMatch
               (Photon_Voice_PrimitiveArrayPool_T__o *__this,int32_t i0,int32_t i1,MethodInfo_3DCFD80 *method)

{
  return i0 == i1;
}


