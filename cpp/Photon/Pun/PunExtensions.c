// Type: Photon.Pun.PunExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PunExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.PunExtensions$$GetCachedParemeters
// il2cpp: System_Reflection_ParameterInfo_array* Photon_Pun_PunExtensions__GetCachedParemeters (System_Reflection_MethodInfo_o* mo, const MethodInfo* method);
// 0x57f94c0

System_Reflection_ParameterInfo_array *
Photon_Pun_PunExtensions__GetCachedParemeters(System_Reflection_MethodInfo_o *mo,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  bool bVar2;
  System_Reflection_ParameterInfo_array *local_18;
  
  if (Il2CppMethodInitialized_07544d5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PunExtensions);
    Il2CppMethodInitialized_07544d5c = '\x01';
  }
  local_18 = (System_Reflection_ParameterInfo_array *)0x0;
  if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_PunExtensions->static_fields->ParametersOfMethods;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (pSVar1,(Il2CppObject *)mo,(Il2CppObject **)&local_18,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_TryGetValue
                      );
    if (bVar2) {
      return local_18;
    }
    if (mo != (System_Reflection_MethodInfo_o *)0x0) {
      local_18 = (System_Reflection_ParameterInfo_array *)
                 (*(mo->klass->vtable)._16_unknown.methodPtr)(mo,(mo->klass->vtable)._16_unknown.method);
      if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
      }
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               TypeInfo_Photon_Pun_PunExtensions->static_fields->ParametersOfMethods;
      if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary_object__object___set_Item
                  (pSVar1,(Il2CppObject *)mo,&local_18->obj,
                   (MethodInfo_4AAD4C0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_set_Item);
        return local_18;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PunExtensions$$GetPhotonViewsInChildren
// il2cpp: Photon_Pun_PhotonView_array* Photon_Pun_PunExtensions__GetPhotonViewsInChildren (UnityEngine_GameObject_o* go, const MethodInfo* method);
// 0x57f95b0

Photon_Pun_PhotonView_array *
Photon_Pun_PunExtensions__GetPhotonViewsInChildren(UnityEngine_GameObject_o *go,MethodInfo *method)

{
  Photon_Pun_PhotonView_array *pPVar1;
  
  if (Il2CppMethodInitialized_07544d5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_PhotonView);
    Il2CppMethodInitialized_07544d5d = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = (Photon_Pun_PhotonView_array *)
           UnityEngine_GameObject__GetComponentsInChildren_object_
                     (go,true,(MethodInfo_353C0B0 *)
                              MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_PhotonView);
  return pPVar1;
}


// Photon.Pun.PunExtensions$$GetPhotonView
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_PunExtensions__GetPhotonView (UnityEngine_GameObject_o* go, const MethodInfo* method);
// 0x57f9600

Photon_Pun_PhotonView_o *
Photon_Pun_PunExtensions__GetPhotonView(UnityEngine_GameObject_o *go,MethodInfo *method)

{
  Photon_Pun_PhotonView_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544d5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_GetComponent_PhotonView);
    Il2CppMethodInitialized_07544d5e = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = UnityEngine_GameObject__GetComponent_object_
                     (go,(MethodInfo_353B730 *)MethodInfo_UnityEngine_GameObject_GetComponent_PhotonView);
  return pPVar1;
}


// Photon.Pun.PunExtensions$$AlmostEquals
// il2cpp: bool Photon_Pun_PunExtensions__AlmostEquals (UnityEngine_Vector3_o target, UnityEngine_Vector3_o second, float sqrMagnitudePrecision, const MethodInfo* method);
// 0x57f9640

bool Photon_Pun_PunExtensions__AlmostEquals
               (UnityEngine_Vector3_o target,UnityEngine_Vector3_o second,float sqrMagnitudePrecision,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = target.fields.y - second.fields.y;
  fVar2 = target.fields.z - second.fields.z;
  fVar3 = target.fields.x - second.fields.x;
  return fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 < sqrMagnitudePrecision;
}


// Photon.Pun.PunExtensions$$AlmostEquals
// il2cpp: bool Photon_Pun_PunExtensions__AlmostEquals (UnityEngine_Vector2_o target, UnityEngine_Vector2_o second, float sqrMagnitudePrecision, const MethodInfo* method);
// 0x57f9670

bool Photon_Pun_PunExtensions__AlmostEquals_56f9670
               (UnityEngine_Vector2_o target,UnityEngine_Vector2_o second,float sqrMagnitudePrecision,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = target.fields.x - second.fields.x;
  fVar2 = target.fields.y - second.fields.y;
  return fVar2 * fVar2 + fVar1 * fVar1 < sqrMagnitudePrecision;
}


// Photon.Pun.PunExtensions$$AlmostEquals
// il2cpp: bool Photon_Pun_PunExtensions__AlmostEquals (UnityEngine_Quaternion_o target, UnityEngine_Quaternion_o second, float maxAngle, const MethodInfo* method);
// 0x57f9690

bool Photon_Pun_PunExtensions__AlmostEquals_56f9690
               (UnityEngine_Quaternion_o target,UnityEngine_Quaternion_o second,float maxAngle,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = ABS(target.fields.w * second.fields.w +
              target.fields.y * second.fields.y + target.fields.x * second.fields.x +
              target.fields.z * second.fields.z);
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar1 = 0.0;
  if (fVar2 <= 0.999999) {
    fVar2 = acosf(fVar2);
    fVar1 = (fVar2 + fVar2) * 57.29578;
  }
  return fVar1 < maxAngle;
}


// Photon.Pun.PunExtensions$$AlmostEquals
// il2cpp: bool Photon_Pun_PunExtensions__AlmostEquals (float target, float second, float floatDiff, const MethodInfo* method);
// 0x57f9700

bool Photon_Pun_PunExtensions__AlmostEquals_56f9700
               (float target,float second,float floatDiff,MethodInfo *method)

{
  return ABS(target - second) < floatDiff;
}


// Photon.Pun.PunExtensions$$CheckIsAssignableFrom
// il2cpp: bool Photon_Pun_PunExtensions__CheckIsAssignableFrom (System_Type_o* to, System_Type_o* from, const MethodInfo* method);
// 0x57f9720

bool Photon_Pun_PunExtensions__CheckIsAssignableFrom(System_Type_o *to,System_Type_o *from,MethodInfo *method)

{
  bool bVar1;
  
  if (to == (System_Type_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (*(to->klass->vtable)._22_IsAssignableFrom.methodPtr)
                    (to,from,(to->klass->vtable)._22_IsAssignableFrom.method);
  return bVar1;
}


// Photon.Pun.PunExtensions$$CheckIsInterface
// il2cpp: bool Photon_Pun_PunExtensions__CheckIsInterface (System_Type_o* to, const MethodInfo* method);
// 0x57f9740

bool Photon_Pun_PunExtensions__CheckIsInterface(System_Type_o *to,MethodInfo *method)

{
  bool bVar1;
  
  if (to == (System_Type_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Type__get_IsInterface(to,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Pun.PunExtensions$$.cctor
// il2cpp: void Photon_Pun_PunExtensions___cctor (const MethodInfo* method);
// 0x57f9760

void Photon_Pun_PunExtensions___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____o *__this;
  
  if (Il2CppMethodInitialized_07544d5f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PunExtensions);
    Il2CppMethodInitialized_07544d5f = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)
                      TypeInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,
             (MethodInfo_4AAC8D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_MethodInfo_ParameterInfo_array_ctor);
  TypeInfo_Photon_Pun_PunExtensions->static_fields->ParametersOfMethods = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PunExtensions->static_fields->ParametersOfMethods);
  return;
}


