// Type: Photon.Voice.FactoryReusableArray
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/FactoryReusableArray.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectFactory.cs
// --------------------------------

// Photon.Voice.FactoryReusableArray<short>$$.ctor
// il2cpp: void Photon_Voice_FactoryReusableArray_short____ctor (Photon_Voice_FactoryReusableArray_short__o* __this, int32_t size, const MethodInfo_4E84040* method);
// 0x4f84040

void Photon_Voice_FactoryReusableArray_short____ctor
               (Photon_Voice_FactoryReusableArray_short__o *__this,int32_t size,MethodInfo_4E84040 *method)

{
  Il2CppClass *klass;
  System_Int16_array *pSVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_0_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Int16_array *)SZArrayNew(klass,size);
  (__this->fields).arr = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).arr);
  return;
}


// Photon.Voice.FactoryReusableArray<float>$$.ctor
// il2cpp: void Photon_Voice_FactoryReusableArray_float____ctor (Photon_Voice_FactoryReusableArray_float__o* __this, int32_t size, const MethodInfo_4E84160* method);
// 0x4f84160

void Photon_Voice_FactoryReusableArray_float____ctor
               (Photon_Voice_FactoryReusableArray_float__o *__this,int32_t size,MethodInfo_4E84160 *method)

{
  Il2CppClass *klass;
  System_Single_array *pSVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_0_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Single_array *)SZArrayNew(klass,size);
  (__this->fields).arr = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).arr);
  return;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType____ctor (Photon_Voice_FactoryReusableArray_T__o* __this, int32_t size, const MethodInfo_4E84280* method);
// 0x4f84280

void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_FactoryReusableArray_T__o *__this,int32_t size,MethodInfo_4E84280 *method)

{
  Il2CppClass *klass;
  System_Object_array *pSVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_0_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Object_array *)SZArrayNew(klass,size);
  (__this->fields).arr = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).arr);
  return;
}


// Photon.Voice.FactoryReusableArray<short>$$get_Info
// il2cpp: int32_t Photon_Voice_FactoryReusableArray_short___get_Info (Photon_Voice_FactoryReusableArray_short__o* __this, const MethodInfo_4E840A0* method);
// 0x4f840a0

int32_t Photon_Voice_FactoryReusableArray_short___get_Info
                  (Photon_Voice_FactoryReusableArray_short__o *__this,MethodInfo_4E840A0 *method)

{
  System_Int16_array *pSVar1;
  
  pSVar1 = (__this->fields).arr;
  if (pSVar1 == (System_Int16_array *)0x0) {
    ThrowNullReferenceException();
  }
  return (int32_t)pSVar1->max_length;
}


// Photon.Voice.FactoryReusableArray<float>$$get_Info
// il2cpp: int32_t Photon_Voice_FactoryReusableArray_float___get_Info (Photon_Voice_FactoryReusableArray_float__o* __this, const MethodInfo_4E841C0* method);
// 0x4f841c0

int32_t Photon_Voice_FactoryReusableArray_float___get_Info
                  (Photon_Voice_FactoryReusableArray_float__o *__this,MethodInfo_4E841C0 *method)

{
  System_Single_array *pSVar1;
  
  pSVar1 = (__this->fields).arr;
  if (pSVar1 == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  return (int32_t)pSVar1->max_length;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$get_Info
// il2cpp: int32_t Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___get_Info (Photon_Voice_FactoryReusableArray_T__o* __this, const MethodInfo_4E842E0* method);
// 0x4f842e0

int32_t Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___get_Info
                  (Photon_Voice_FactoryReusableArray_T__o *__this,MethodInfo_4E842E0 *method)

{
  System_Object_array *pSVar1;
  
  pSVar1 = (__this->fields).arr;
  if (pSVar1 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  return (int32_t)pSVar1->max_length;
}


// Photon.Voice.FactoryReusableArray<short>$$New
// il2cpp: System_Int16_array* Photon_Voice_FactoryReusableArray_short___New (Photon_Voice_FactoryReusableArray_short__o* __this, const MethodInfo_4E840C0* method);
// 0x4f840c0

System_Int16_array *
Photon_Voice_FactoryReusableArray_short___New
          (Photon_Voice_FactoryReusableArray_short__o *__this,MethodInfo_4E840C0 *method)

{
  return (__this->fields).arr;
}


// Photon.Voice.FactoryReusableArray<float>$$New
// il2cpp: System_Single_array* Photon_Voice_FactoryReusableArray_float___New (Photon_Voice_FactoryReusableArray_float__o* __this, const MethodInfo_4E841E0* method);
// 0x4f841e0

System_Single_array *
Photon_Voice_FactoryReusableArray_float___New
          (Photon_Voice_FactoryReusableArray_float__o *__this,MethodInfo_4E841E0 *method)

{
  return (__this->fields).arr;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$New
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___New (Photon_Voice_FactoryReusableArray_T__o* __this, const MethodInfo_4E84300* method);
// 0x4f84300

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___New
          (Photon_Voice_FactoryReusableArray_T__o *__this,MethodInfo_4E84300 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).arr;
}


// Photon.Voice.FactoryReusableArray<short>$$New
// il2cpp: System_Int16_array* Photon_Voice_FactoryReusableArray_short___New (Photon_Voice_FactoryReusableArray_short__o* __this, int32_t size, const MethodInfo_4E840D0* method);
// 0x4f840d0

System_Int16_array *
Photon_Voice_FactoryReusableArray_short___New_4e840d0
          (Photon_Voice_FactoryReusableArray_short__o *__this,int32_t size,MethodInfo_4E840D0 *method)

{
  Il2CppClass *klass;
  System_Int16_array *pSVar1;
  Photon_Voice_FactoryReusableArray_short__Fields *targetAddress;
  
  pSVar1 = (__this->fields).arr;
  if (pSVar1 == (System_Int16_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length != size) {
    targetAddress = &__this->fields;
    klass = method->klass->rgctx_data->_0_T__;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pSVar1 = (System_Int16_array *)SZArrayNew(klass,size);
    targetAddress->arr = pSVar1;
    Il2CppCodeGenWriteBarrier(&targetAddress->arr);
    pSVar1 = targetAddress->arr;
  }
  return pSVar1;
}


// Photon.Voice.FactoryReusableArray<float>$$New
// il2cpp: System_Single_array* Photon_Voice_FactoryReusableArray_float___New (Photon_Voice_FactoryReusableArray_float__o* __this, int32_t size, const MethodInfo_4E841F0* method);
// 0x4f841f0

System_Single_array *
Photon_Voice_FactoryReusableArray_float___New_4e841f0
          (Photon_Voice_FactoryReusableArray_float__o *__this,int32_t size,MethodInfo_4E841F0 *method)

{
  Il2CppClass *klass;
  System_Single_array *pSVar1;
  Photon_Voice_FactoryReusableArray_float__Fields *targetAddress;
  
  pSVar1 = (__this->fields).arr;
  if (pSVar1 == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length != size) {
    targetAddress = &__this->fields;
    klass = method->klass->rgctx_data->_0_T__;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pSVar1 = (System_Single_array *)SZArrayNew(klass,size);
    targetAddress->arr = pSVar1;
    Il2CppCodeGenWriteBarrier(&targetAddress->arr);
    pSVar1 = targetAddress->arr;
  }
  return pSVar1;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$New
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___New (Photon_Voice_FactoryReusableArray_T__o* __this, int32_t size, const MethodInfo_4E84310* method);
// 0x4f84310

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___New_4e84310
          (Photon_Voice_FactoryReusableArray_T__o *__this,int32_t size,MethodInfo_4E84310 *method)

{
  Il2CppClass *klass;
  System_Object_array *pSVar1;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar2;
  Photon_Voice_FactoryReusableArray_T__Fields *targetAddress;
  
  pUVar2 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).arr;
  if (pUVar2 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pUVar2->max_length != size) {
    targetAddress = &__this->fields;
    klass = method->klass->rgctx_data->_0_T__;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pSVar1 = (System_Object_array *)SZArrayNew(klass,size);
    targetAddress->arr = pSVar1;
    Il2CppCodeGenWriteBarrier(&targetAddress->arr);
    pUVar2 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)targetAddress->arr;
  }
  return pUVar2;
}


// Photon.Voice.FactoryReusableArray<short>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray_short___Free (Photon_Voice_FactoryReusableArray_short__o* __this, System_Int16_array* obj, const MethodInfo_4E84130* method);
// 0x4f84130

void Photon_Voice_FactoryReusableArray_short___Free
               (Photon_Voice_FactoryReusableArray_short__o *__this,System_Int16_array *obj,
               MethodInfo_4E84130 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<float>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray_float___Free (Photon_Voice_FactoryReusableArray_float__o* __this, System_Single_array* obj, const MethodInfo_4E84250* method);
// 0x4f84250

void Photon_Voice_FactoryReusableArray_float___Free
               (Photon_Voice_FactoryReusableArray_float__o *__this,System_Single_array *obj,
               MethodInfo_4E84250 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Free (Photon_Voice_FactoryReusableArray_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* obj, const MethodInfo_4E84370* method);
// 0x4f84370

void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Free
               (Photon_Voice_FactoryReusableArray_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *obj,MethodInfo_4E84370 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<short>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray_short___Free (Photon_Voice_FactoryReusableArray_short__o* __this, System_Int16_array* obj, int32_t info, const MethodInfo_4E84140* method);
// 0x4f84140

void Photon_Voice_FactoryReusableArray_short___Free_4e84140
               (Photon_Voice_FactoryReusableArray_short__o *__this,System_Int16_array *obj,int32_t info,
               MethodInfo_4E84140 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<float>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray_float___Free (Photon_Voice_FactoryReusableArray_float__o* __this, System_Single_array* obj, int32_t info, const MethodInfo_4E84260* method);
// 0x4f84260

void Photon_Voice_FactoryReusableArray_float___Free_4e84260
               (Photon_Voice_FactoryReusableArray_float__o *__this,System_Single_array *obj,int32_t info,
               MethodInfo_4E84260 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Free
// il2cpp: void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Free (Photon_Voice_FactoryReusableArray_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* obj, int32_t info, const MethodInfo_4E84380* method);
// 0x4f84380

void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Free_4e84380
               (Photon_Voice_FactoryReusableArray_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *obj,int32_t info,
               MethodInfo_4E84380 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<short>$$Dispose
// il2cpp: void Photon_Voice_FactoryReusableArray_short___Dispose (Photon_Voice_FactoryReusableArray_short__o* __this, const MethodInfo_4E84150* method);
// 0x4f84150

void Photon_Voice_FactoryReusableArray_short___Dispose
               (Photon_Voice_FactoryReusableArray_short__o *__this,MethodInfo_4E84150 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<float>$$Dispose
// il2cpp: void Photon_Voice_FactoryReusableArray_float___Dispose (Photon_Voice_FactoryReusableArray_float__o* __this, const MethodInfo_4E84270* method);
// 0x4f84270

void Photon_Voice_FactoryReusableArray_float___Dispose
               (Photon_Voice_FactoryReusableArray_float__o *__this,MethodInfo_4E84270 *method)

{
  return;
}


// Photon.Voice.FactoryReusableArray<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Dispose (Photon_Voice_FactoryReusableArray_T__o* __this, const MethodInfo_4E84390* method);
// 0x4f84390

void Photon_Voice_FactoryReusableArray___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_FactoryReusableArray_T__o *__this,MethodInfo_4E84390 *method)

{
  return;
}


