// Type: Photon.Pun.DefaultPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/DefaultPool.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.DefaultPool$$Instantiate
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_DefaultPool__Instantiate (Photon_Pun_DefaultPool_o* __this, System_String_o* prefabId, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, const MethodInfo* method);
// 0x57f91c0

UnityEngine_GameObject_o *
Photon_Pun_DefaultPool__Instantiate
          (Photon_Pun_DefaultPool_o *__this,System_String_o *prefabId,UnityEngine_Vector3_o position,
          UnityEngine_Quaternion_o rotation,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  System_String_o *message;
  UnityEngine_GameObject_o *pUVar4;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  undefined4 in_XMM3_Dc;
  undefined4 in_XMM3_Dd;
  UnityEngine_Quaternion_o rotation_00;
  UnityEngine_Vector3_o position_00;
  UnityEngine_Object_o *pUStack_58;
  float fStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  fStack_4c = position.fields.z;
  auStack_28._8_4_ = in_XMM3_Dc;
  auStack_28._0_8_ = rotation.fields._8_8_;
  auStack_28._12_4_ = in_XMM3_Dd;
  auStack_38._8_4_ = in_XMM2_Dc;
  auStack_38._0_8_ = rotation.fields._0_8_;
  auStack_38._12_4_ = in_XMM2_Dd;
  auStack_48._8_4_ = in_XMM0_Dc;
  auStack_48._0_8_ = position.fields._0_8_;
  auStack_48._12_4_ = in_XMM0_Dd;
  if (Il2CppMethodInitialized_07544d59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_Instantiate_GameObject_71af8d0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Resources_Load_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&"\". Make sure it's in a \"Resources\" folder. Or use a custom IPunPrefabPool.");
    il2cpp_codegen_initialize_runtime_metadata(&"DefaultPool failed to load \"");
    Il2CppMethodInitialized_07544d59 = '\x01';
  }
  pUStack_58 = (UnityEngine_Object_o *)0x0;
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).ResourceCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (pSVar1,(Il2CppObject *)prefabId,(Il2CppObject **)&pUStack_58,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_TryGetValue);
    if (!bVar2) {
      pUVar3 = (UnityEngine_Object_o *)
               UnityEngine_Resources__Load_object_
                         (prefabId,(MethodInfo_3665C30 *)MethodInfo_UnityEngine_Resources_Load_GameObject);
      pUStack_58 = pUVar3;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        message = System_String__Concat_5301f10
                            ("DefaultPool failed to load \"",prefabId,"\". Make sure it's in a \"Resources\" folder. Or use a custom IPunPrefabPool.",(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
      }
      else {
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).ResourceCache;
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057f93c6;
        System_Collections_Generic_Dictionary_object__object___Add
                  (pSVar1,(Il2CppObject *)prefabId,(Il2CppObject *)pUStack_58,
                   (MethodInfo_4AAD4E0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_Add);
      }
    }
    if (pUStack_58 != (UnityEngine_Object_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeSelf((UnityEngine_GameObject_o *)pUStack_58,(MethodInfo *)0x0)
      ;
      if (bVar2) {
        if (pUStack_58 == (UnityEngine_Object_o *)0x0) goto label_057f93c6;
        UnityEngine_GameObject__SetActive((UnityEngine_GameObject_o *)pUStack_58,false,(MethodInfo *)0x0);
      }
      pUVar3 = pUStack_58;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      rotation_00.fields.z = (float)auStack_28._0_4_;
      rotation_00.fields.w = (float)auStack_28._4_4_;
      rotation_00.fields.x = (float)auStack_38._0_4_;
      rotation_00.fields.y = (float)auStack_38._4_4_;
      position_00.fields.z = fStack_4c;
      position_00.fields.x = (float)auStack_48._0_4_;
      position_00.fields.y = (float)auStack_48._4_4_;
      pUVar4 = UnityEngine_Object__Instantiate_object__35a4550
                         ((Il2CppObject *)pUVar3,position_00,rotation_00,
                          (MethodInfo_35A4550 *)MethodInfo_UnityEngine_Object_Instantiate_GameObject_71af8d0);
      if (bVar2) {
        if (pUStack_58 == (UnityEngine_Object_o *)0x0) goto label_057f93c6;
        UnityEngine_GameObject__SetActive((UnityEngine_GameObject_o *)pUStack_58,true,(MethodInfo *)0x0);
      }
      return pUVar4;
    }
  }
label_057f93c6:
  ThrowNullReferenceException();
}


// Photon.Pun.DefaultPool$$Destroy
// il2cpp: void Photon_Pun_DefaultPool__Destroy (Photon_Pun_DefaultPool_o* __this, UnityEngine_GameObject_o* gameObject, const MethodInfo* method);
// 0x57f93d0

void Photon_Pun_DefaultPool__Destroy
               (Photon_Pun_DefaultPool_o *__this,UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544d5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d5a = '\x01';
    uVar1 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    UnityEngine_Object__Destroy_69214e0((UnityEngine_Object_o *)gameObject,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Object__Destroy_69214e0((UnityEngine_Object_o *)gameObject,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.DefaultPool$$.ctor
// il2cpp: void Photon_Pun_DefaultPool___ctor (Photon_Pun_DefaultPool_o* __this, const MethodInfo* method);
// 0x57f9440

void Photon_Pun_DefaultPool___ctor(Photon_Pun_DefaultPool_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameObject__o *__this_00;
  
  if (Il2CppMethodInitialized_07544d5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_string_GameObject);
    Il2CppMethodInitialized_07544d5b = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_GameObject);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_string_GameObject_ctor);
  (__this->fields).ResourceCache = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ResourceCache);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


