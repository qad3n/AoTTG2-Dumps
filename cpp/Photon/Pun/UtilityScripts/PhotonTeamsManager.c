// Type: Photon.Pun.UtilityScripts.PhotonTeamsManager
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PhotonTeamsManager.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PhotonTeamsManager$$add_PlayerJoinedTeam
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerJoinedTeam (System_Action_Player__PhotonTeam__o* value, const MethodInfo* method);
// 0x57ee0a0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerJoinedTeam
               (System_Action_Player__PhotonTeam__o *value,MethodInfo *method)

{
  System_Action_Player__PhotonTeam__c *pSVar1;
  System_Action_Player__PhotonTeam__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Player__PhotonTeam__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ce1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Player_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    Il2CppMethodInitialized_07544ce1 = '\x01';
  }
  a = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerJoinedTeam;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Player_PhotonTeam;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Player_PhotonTeam);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->
                         PlayerJoinedTeam,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$remove_PlayerJoinedTeam
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerJoinedTeam (System_Action_Player__PhotonTeam__o* value, const MethodInfo* method);
// 0x57ee170

void Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerJoinedTeam
               (System_Action_Player__PhotonTeam__o *value,MethodInfo *method)

{
  System_Action_Player__PhotonTeam__c *pSVar1;
  System_Action_Player__PhotonTeam__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Player__PhotonTeam__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ce2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Player_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    Il2CppMethodInitialized_07544ce2 = '\x01';
  }
  source = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerJoinedTeam;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Player_PhotonTeam;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Player_PhotonTeam);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->
                         PlayerJoinedTeam,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$add_PlayerLeftTeam
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerLeftTeam (System_Action_Player__PhotonTeam__o* value, const MethodInfo* method);
// 0x57ee240

void Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerLeftTeam
               (System_Action_Player__PhotonTeam__o *value,MethodInfo *method)

{
  System_Action_Player__PhotonTeam__c *pSVar1;
  System_Action_Player__PhotonTeam__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Player__PhotonTeam__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ce3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Player_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    Il2CppMethodInitialized_07544ce3 = '\x01';
  }
  a = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Player_PhotonTeam;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Player_PhotonTeam);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam,
                        value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$remove_PlayerLeftTeam
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerLeftTeam (System_Action_Player__PhotonTeam__o* value, const MethodInfo* method);
// 0x57ee310

void Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerLeftTeam
               (System_Action_Player__PhotonTeam__o *value,MethodInfo *method)

{
  System_Action_Player__PhotonTeam__c *pSVar1;
  System_Action_Player__PhotonTeam__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Player__PhotonTeam__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ce4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Player_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    Il2CppMethodInitialized_07544ce4 = '\x01';
  }
  source = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Player_PhotonTeam;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Player_PhotonTeam);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam,
                        value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$get_Instance
// il2cpp: Photon_Pun_UtilityScripts_PhotonTeamsManager_o* Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance (const MethodInfo* method);
// 0x57ee3e0

Photon_Pun_UtilityScripts_PhotonTeamsManager_o *
Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance(MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PhotonTeamsManager_StaticFields *pPVar1;
  bool bVar2;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar3;
  UnityEngine_Object_o *__this;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544ce5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_AddComponent_PhotonTeamsManager);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Object_FindObjectOfType_PhotonTeamsManager);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonTeamsManager");
    Il2CppMethodInitialized_07544ce5 = '\x01';
  }
  pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pPVar3 = UnityEngine_Object__FindObjectOfType_object_
                       ((MethodInfo_35A3D50 *)
                        MethodInfo_UnityEngine_Object_FindObjectOfType_PhotonTeamsManager);
    pPVar1 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields;
    pPVar1->instance = pPVar3;
    Il2CppCodeGenWriteBarrier(&pPVar1->instance);
    method_00 = (MethodInfo *)0x0;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)
                       TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance,
                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      __this = (UnityEngine_Object_o *)
               il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
      UnityEngine_GameObject___ctor_691aa10((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
      if (__this == (UnityEngine_Object_o *)0x0) goto label_057ee560;
      UnityEngine_Object__set_name(__this,"PhotonTeamsManager",(MethodInfo *)0x0);
      method_00 = (MethodInfo *)
                  UnityEngine_GameObject__AddComponent_object_
                            ((UnityEngine_GameObject_o *)__this,
                             (MethodInfo_353B6A0 *)
                             MethodInfo_UnityEngine_GameObject_AddComponent_PhotonTeamsManager);
      pPVar1 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields;
      pPVar1->instance = (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)method_00;
      Il2CppCodeGenWriteBarrier(&pPVar1->instance);
    }
    pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance;
    if (pPVar3 == (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
label_057ee560:
      ThrowNullReferenceException();
    }
    Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(pPVar3,method_00);
  }
  return TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Awake (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57ee880

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Awake
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *x;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_StaticFields *pPVar1;
  bool bVar2;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544ce6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    Il2CppMethodInitialized_07544ce6 = '\x01';
  }
  x = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  method_00 = (MethodInfo *)0x0;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar2) || (TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->instance == __this)) {
    Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(__this,method_00);
    pPVar1 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields;
    pPVar1->instance = __this;
    Il2CppCodeGenWriteBarrier(&pPVar1->instance);
    return;
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  UnityEngine_Object__Destroy_69214e0((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__OnEnable (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57ee960

void Photon_Pun_UtilityScripts_PhotonTeamsManager__OnEnable
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544ce7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ce7 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__AddCallbackTarget((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  Photon_Pun_PhotonNetwork__AddCallbackTarget((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__OnDisable (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57ee9d0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__OnDisable
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544ce8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ce8 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  method_00 = (MethodInfo *)0x0;
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,(MethodInfo *)0x0);
  Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(__this,method_00);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Init
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Init (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57ee570

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Init
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__PhotonTeam__o **targetAddress;
  uint8_t uVar1;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_String_o *key;
  System_Collections_Generic_Dictionary_byte__PhotonTeam__o *__this_01;
  System_Collections_Generic_Dictionary_string__PhotonTeam__o *__this_02;
  System_Collections_Generic_Dictionary_byte__HashSet_Player___o *__this_03;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar3;
  System_Collections_Generic_HashSet_Player__o *__this_04;
  System_Collections_Generic_List_PhotonTeam__o *pSVar4;
  int32_t iVar5;
  
  if (Il2CppMethodInitialized_07544ce9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_string_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_Player);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
    Il2CppMethodInitialized_07544ce9 = '\x01';
  }
  pSVar4 = (__this->fields).teamsList;
  if (pSVar4 != (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
    iVar5 = (pSVar4->fields)._size;
    __this_01 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam);
    System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,iVar5,
               (MethodInfo_49C78D0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_ctor);
    targetAddress = &(__this->fields).teamsByCode;
    (__this->fields).teamsByCode = __this_01;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pSVar4 = (__this->fields).teamsList;
    if (pSVar4 != (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
      iVar5 = (pSVar4->fields)._size;
      __this_02 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_PhotonTeam);
      System_Collections_Generic_Dictionary_object__object____ctor_4aac930
                ((System_Collections_Generic_Dictionary_object__object__o *)__this_02,iVar5,
                 (MethodInfo_4AAC930 *)MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_ctor
                );
      (__this->fields).teamsByName = __this_02;
      Il2CppCodeGenWriteBarrier(&(__this->fields).teamsByName);
      pSVar4 = (__this->fields).teamsList;
      if (pSVar4 != (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
        iVar5 = (pSVar4->fields)._size;
        __this_03 = il2cpp_codegen_object_new
                              ((Il2CppClass *)
                               TypeInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player);
        System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
                  ((System_Collections_Generic_Dictionary_byte__object__o *)__this_03,iVar5,
                   (MethodInfo_49C78D0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_ctor);
        (__this->fields).playersPerTeam = __this_03;
        Il2CppCodeGenWriteBarrier(&(__this->fields).playersPerTeam);
        pSVar4 = (__this->fields).teamsList;
        if (pSVar4 != (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
          iVar5 = 0;
          while( true ) {
            if ((pSVar4->fields)._size <= iVar5) {
              return;
            }
            pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)*targetAddress;
            pPVar3 = System_Collections_Generic_List_object___get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,
                                (MethodInfo_395CF20 *)
                                MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
            if ((pPVar3 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) ||
               (pSVar4 = (__this->fields).teamsList,
               pSVar4 == (System_Collections_Generic_List_PhotonTeam__o *)0x0)) break;
            uVar1 = (pPVar3->fields).Code;
            pPVar3 = System_Collections_Generic_List_object___get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,
                                (MethodInfo_395CF20 *)
                                MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
            if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
            System_Collections_Generic_Dictionary_byte__object___set_Item
                      (pSVar2,uVar1,(Il2CppObject *)pPVar3,
                       (MethodInfo_49C8480 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_set_Item);
            pSVar4 = (__this->fields).teamsList;
            if (pSVar4 == (System_Collections_Generic_List_PhotonTeam__o *)0x0) break;
            __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).teamsByName;
            pPVar3 = System_Collections_Generic_List_object___get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,
                                (MethodInfo_395CF20 *)
                                MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
            if ((pPVar3 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) ||
               (pSVar4 = (__this->fields).teamsList,
               pSVar4 == (System_Collections_Generic_List_PhotonTeam__o *)0x0)) break;
            key = (pPVar3->fields).Name;
            pPVar3 = System_Collections_Generic_List_object___get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,
                                (MethodInfo_395CF20 *)
                                MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
            if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
            System_Collections_Generic_Dictionary_object__object___set_Item
                      (__this_00,(Il2CppObject *)key,(Il2CppObject *)pPVar3,
                       (MethodInfo_4AAD4C0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_set_Item);
            pSVar4 = (__this->fields).teamsList;
            if (pSVar4 == (System_Collections_Generic_List_PhotonTeam__o *)0x0) break;
            pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
            pPVar3 = System_Collections_Generic_List_object___get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,
                                (MethodInfo_395CF20 *)
                                MethodInfo_System_Collections_Generic_List_PhotonTeam_get_Item);
            if (pPVar3 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) break;
            uVar1 = (pPVar3->fields).Code;
            __this_04 = il2cpp_codegen_object_new
                                  ((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_Player);
            System_Collections_Generic_HashSet_object____ctor
                      ((System_Collections_Generic_HashSet_object__o *)__this_04,
                       (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_Player_ctor);
            if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
            System_Collections_Generic_Dictionary_byte__object___set_Item
                      (pSVar2,uVar1,(Il2CppObject *)__this_04,
                       (MethodInfo_49C8480 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_set_Item);
            iVar5 = iVar5 + 1;
            pSVar4 = (__this->fields).teamsList;
            if (pSVar4 == (System_Collections_Generic_List_PhotonTeam__o *)0x0) break;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinedRoom
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57eebe0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57eed10

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57eed20
// eh: try 0x57ef053..0x57ef3f1 -> pad 0x57ef454 (+13 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57ef419..0x57ef41e -> pad 0x57ef43d cleanup
// eh: try 0x57ef440..0x57ef44a -> pad 0x57ef4c8 catch (...) [compiler noexcept guard]
// eh: try 0x57ef46c..0x57ef471 -> pad 0x57ef4b3 cleanup
// eh: try 0x57ef4b6..0x57ef4c0 -> pad 0x57ef4c8 catch (...) [compiler noexcept guard]
// asm: 62 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ef04f: nop 
// asm:   0x57ef3f1: jmp 0x57ef401
// asm:   0x57ef3f3: jmp 0x57ef401
// asm:   0x57ef3f5: jmp 0x57ef454
// asm:   0x57ef3f7: jmp 0x57ef454
// asm:   0x57ef3f9: jmp 0x57ef401
// asm:   0x57ef3fb: jmp 0x57ef401
// asm:   0x57ef3fd: jmp 0x57ef401
// asm:   0x57ef3ff: jmp 0x57ef401
// asm:   0x57ef401: mov rbx, rax
// asm:   0x57ef404: cmp edx, 1
// asm:   0x57ef407: jne 0x57ef440
// asm:   0x57ef409: mov rdi, rbx
// asm:   0x57ef40c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57ef411: mov rbx, qword ptr [rax]
// asm:   0x57ef414: mov qword ptr [rsp + 0x30], rbx
// asm:   0x57ef419: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57ef41e: lea rax, [rip + 0x1aa01cb]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
// asm:   0x57ef425: mov rsi, qword ptr [rax]
// asm:   0x57ef428: lea rdi, [rsp + 0x10]
// asm:   0x57ef42d: call 0x4d94a90  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose()
// asm:   0x57ef432: test rbx, rbx
// asm:   0x57ef435: je 0x57ef24a
// asm:   0x57ef43b: jmp 0x57ef4ab
// asm:   0x57ef43d: mov rbx, rax
// asm:   0x57ef440: lea rdi, [rsp + 0x30]
// asm:   0x57ef445: call 0x2fcb870  ; il2cpp_runtime_helper_02fcb870()
// asm:   0x57ef44a: jmp 0x57ef4c0
// asm:   0x57ef44c: jmp 0x57ef454
// asm:   0x57ef44e: jmp 0x57ef454
// asm:   0x57ef450: jmp 0x57ef454
// asm:   0x57ef452: jmp 0x57ef454
// asm:   0x57ef454: mov rbx, rax
// asm:   0x57ef457: cmp edx, 1
// asm:   0x57ef45a: jne 0x57ef4b6
// asm:   0x57ef45c: mov rdi, rbx
// asm:   0x57ef45f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57ef464: mov rbx, qword ptr [rax]
// asm:   0x57ef467: mov qword ptr [rsp + 0x30], rbx
// asm:   0x57ef46c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57ef471: lea rax, [rip + 0x1aa0178]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
// asm:   0x57ef478: mov rsi, qword ptr [rax]
// asm:   0x57ef47b: lea rdi, [rsp + 0x10]
// asm:   0x57ef480: call 0x4d94a90  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose()
// asm:   0x57ef485: test rbx, rbx
// asm:   0x57ef488: jne 0x57ef4ab
// asm:   0x57ef48a: mov rdi, qword ptr [rsp + 8]
// asm:   0x57ef48f: test rdi, rdi
// asm:   0x57ef492: mov r14, r12
// asm:   0x57ef495: mov r12, qword ptr [rsp]
// asm:   0x57ef499: lea rbp, [rip + 0x1b02ca8]  ; "_pt"
// asm:   0x57ef4a0: jne 0x57eee66
// asm:   0x57ef4a6: jmp 0x57eee7a
// asm:   0x57ef4ab: mov rdi, rbx
// asm:   0x57ef4ae: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57ef4b3: mov rbx, rax
// asm:   0x57ef4b6: lea rdi, [rsp + 0x30]
// asm:   0x57ef4bb: call 0x2fcb840  ; il2cpp_runtime_helper_02fcb840()
// asm:   0x57ef4c0: mov rdi, rbx
// asm:   0x57ef4c3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57ef4c8: mov rdi, rax
// asm:   0x57ef4cb: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  uint8_t uVar1;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar2;
  System_Action_Player__PhotonTeam__o *pSVar3;
  uint8_t key;
  bool bVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  System_Type_o *obj;
  uint8_t *puVar8;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *pSVar9;
  System_Collections_Generic_HashSet_object__o *pSVar10;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar11;
  Il2CppObject *pIStack_70;
  undefined1 auStack_68 [8];
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *pSStack_60;
  Il2CppObject *pIStack_58;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  
  if (Il2CppMethodInitialized_07544cea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_HashSet_Player_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager);
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected situation while setting team {0} for player {1}, updating teams for all");
    il2cpp_codegen_initialize_runtime_metadata(&"_pt");
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected: custom property key {0} should have of type byte, instead we got {1} of type {2}. Player: {3}");
    Il2CppMethodInitialized_07544cea = '\x01';
  }
  pIStack_70 = (Il2CppObject *)0x0;
  auStack_68 = (undefined1  [8])0x0;
  pSStack_60 = (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  if (changedProps != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)changedProps,
                       (Il2CppObject *)"_pt",&pIStack_70,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    if (!bVar4) {
      return;
    }
    if (pIStack_70 == (Il2CppObject *)0x0) {
      pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if ((pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
         (pSVar9 = System_Collections_Generic_Dictionary_byte__object___get_Keys
                             (pSVar2,(MethodInfo_49C8090 *)
                                     MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Keys
                             ),
         pSVar9 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0)) {
        System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator
                  ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                   auStack_48,pSVar9,
                   (MethodInfo_50FF970 *)
                   MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_HashSet_Player_GetEnumerator
                  );
        pIStack_58 = pIStack_38;
        auStack_68 = (undefined1  [8])auStack_48._0_8_;
        pSStack_60 = (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                     auStack_48._8_8_;
        auStack_48._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_48._8_8_ =
             (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_68;
        do {
          bVar4 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext
                            ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *
                             )auStack_68,
                             (MethodInfo_4C94AA0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_MoveNext
                            );
          if (!bVar4) goto label_057ef0ec;
          pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
          if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
            ThrowNullReferenceException();
          }
          uVar1 = (uint8_t)pIStack_58;
          pSVar10 = (System_Collections_Generic_HashSet_object__o *)
                    System_Collections_Generic_Dictionary_byte__object___get_Item
                              (pSVar2,(uint8_t)pIStack_58,
                               (MethodInfo_49C83F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
          if (pSVar10 == (System_Collections_Generic_HashSet_object__o *)0x0) {
            ThrowNullReferenceException();
          }
          bVar4 = System_Collections_Generic_HashSet_object___Remove
                            (pSVar10,(Il2CppObject *)targetPlayer,
                             (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_Player_Remove
                            );
        } while (!bVar4);
        pSVar3 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam;
        if (pSVar3 != (System_Action_Player__PhotonTeam__o *)0x0) {
          pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
          if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
            ThrowNullReferenceException();
          }
          pPVar11 = System_Collections_Generic_Dictionary_byte__object___get_Item
                              (pSVar2,uVar1,
                               (MethodInfo_49C83F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Item);
          (*(code *)(pSVar3->fields).invoke_impl)
                    ((pSVar3->fields).method_code,targetPlayer,pPVar11,(pSVar3->fields).method);
        }
label_057ef0ec:
        System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose
                  ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                   auStack_68,
                   (MethodInfo_4C94A90 *)
                   MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
                  );
        return;
      }
    }
    else if (pIStack_70->klass == g_data_075566e0) {
      puVar8 = il2cpp_vm_Object_Unbox(pIStack_70);
      pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        uVar1 = *puVar8;
        pSVar9 = System_Collections_Generic_Dictionary_byte__object___get_Keys
                           (pSVar2,(MethodInfo_49C8090 *)
                                   MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Keys
                           );
        if (pSVar9 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
          System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator
                    ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                     auStack_48,pSVar9,
                     (MethodInfo_50FF970 *)
                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_HashSet_Player_GetEnumerator
                    );
          pIStack_58 = pIStack_38;
          auStack_68 = (undefined1  [8])auStack_48._0_8_;
          pSStack_60 = (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                       auStack_48._8_8_;
          auStack_48._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
          auStack_48._8_8_ =
               (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_68;
          do {
            do {
              bVar4 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                  *)auStack_68,
                                 (MethodInfo_4C94AA0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_MoveNext
                                );
              if (!bVar4) goto label_057ef236;
              key = (uint8_t)pIStack_58;
            } while ((uint8_t)pIStack_58 == uVar1);
            pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
            if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
              ThrowNullReferenceException();
            }
            pSVar10 = (System_Collections_Generic_HashSet_object__o *)
                      System_Collections_Generic_Dictionary_byte__object___get_Item
                                (pSVar2,(uint8_t)pIStack_58,
                                 (MethodInfo_49C83F0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item
                                );
            if (pSVar10 == (System_Collections_Generic_HashSet_object__o *)0x0) {
              ThrowNullReferenceException();
            }
            bVar4 = System_Collections_Generic_HashSet_object___Remove
                              (pSVar10,(Il2CppObject *)targetPlayer,
                               (MethodInfo_4FB39F0 *)
                               MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
          } while (!bVar4);
          pSVar3 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->PlayerLeftTeam;
          if (pSVar3 != (System_Action_Player__PhotonTeam__o *)0x0) {
            pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
            if (pSVar2 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
              ThrowNullReferenceException();
            }
            pPVar11 = System_Collections_Generic_Dictionary_byte__object___get_Item
                                (pSVar2,key,
                                 (MethodInfo_49C83F0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Item);
            (*(code *)(pSVar3->fields).invoke_impl)
                      ((pSVar3->fields).method_code,targetPlayer,pPVar11,(pSVar3->fields).method);
          }
label_057ef236:
          System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose
                    ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                     auStack_68,
                     (MethodInfo_4C94A90 *)
                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
                    );
          pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
          if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
            pPVar11 = System_Collections_Generic_Dictionary_byte__object___get_Item
                                (pSVar2,uVar1,
                                 (MethodInfo_49C83F0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Item);
            pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
            if ((pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
               (pSVar10 = (System_Collections_Generic_HashSet_object__o *)
                          System_Collections_Generic_Dictionary_byte__object___get_Item
                                    (pSVar2,uVar1,
                                     (MethodInfo_49C83F0 *)
                                     MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item
                                    ), pSVar10 != (System_Collections_Generic_HashSet_object__o *)0x0)) {
              bVar4 = System_Collections_Generic_HashSet_object___Add
                                (pSVar10,(Il2CppObject *)targetPlayer,
                                 (MethodInfo_4FB4450 *)
                                 MethodInfo_System_Collections_Generic_HashSet_Player_Add);
              if (bVar4) {
label_057ef381:
                pSVar3 = TypeInfo_Photon_Pun_UtilityScripts_PhotonTeamsManager->static_fields->
                         PlayerJoinedTeam;
                if (pSVar3 == (System_Action_Player__PhotonTeam__o *)0x0) {
                  return;
                }
                (*(code *)(pSVar3->fields).invoke_impl)
                          ((pSVar3->fields).method_code,targetPlayer,pPVar11,(pSVar3->fields).method);
                return;
              }
              pSVar5 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
              if (pSVar5 != (System_Object_array *)0x0) {
                if ((pPVar11 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) ||
                   (pIVar6 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pPVar11,(((pSVar5->obj).klass)->_1).element_class),
                   pIVar6 != (Il2CppObject *)0x0)) {
                  if ((int)pSVar5->max_length != 0) {
                    pSVar5->m_Items[0] = (Il2CppObject *)pPVar11;
                    Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
                    if ((targetPlayer != (Photon_Realtime_Player_o *)0x0) &&
                       (pIVar6 = il2cpp_vm_Object_IsInst
                                           ((Il2CppObject *)targetPlayer,
                                            (((pSVar5->obj).klass)->_1).element_class),
                       pIVar6 == (Il2CppObject *)0x0)) goto label_057ef3d8;
                    if ((pSVar5->max_length & 0xfffffffe) != 0) {
                      pSVar5->m_Items[1] = (Il2CppObject *)targetPlayer;
                      Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 1);
                      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                      }
                      UnityEngine_Debug__LogWarningFormat("Unexpected situation while setting team {0} for player {1}, updating teams for all",pSVar5,(MethodInfo *)0x0);
                      Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(__this,(MethodInfo *)pSVar5);
                      goto label_057ef381;
                    }
                  }
                  goto label_057ef3d3;
                }
                goto label_057ef3d8;
              }
            }
          }
        }
      }
    }
    else {
      pSVar5 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
      if (pSVar5 != (System_Object_array *)0x0) {
        if (("_pt" != (System_String_o *)0x0) &&
           (pIVar6 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)"_pt",
                                (((pSVar5->obj).klass)->_1).element_class), pIVar6 == (Il2CppObject *)0x0)) {
label_057ef3d8:
          pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
        }
        if ((int)pSVar5->max_length != 0) {
          pSVar5->m_Items[0] = (Il2CppObject *)"_pt";
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
          pIVar6 = pIStack_70;
          if ((pIStack_70 != (Il2CppObject *)0x0) &&
             (pIVar7 = il2cpp_vm_Object_IsInst(pIStack_70,(((pSVar5->obj).klass)->_1).element_class),
             pIVar7 == (Il2CppObject *)0x0)) goto label_057ef3d8;
          if ((pSVar5->max_length & 0xfffffffe) != 0) {
            pSVar5->m_Items[1] = pIVar6;
            Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 1);
            if (pIStack_70 == (Il2CppObject *)0x0) goto label_057ef3c4;
            obj = System_Object__GetType(pIStack_70,(MethodInfo *)0x0);
            if ((obj != (System_Type_o *)0x0) &&
               (pIVar6 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)obj,(((pSVar5->obj).klass)->_1).element_class),
               pIVar6 == (Il2CppObject *)0x0)) goto label_057ef3d8;
            if (2 < (uint)pSVar5->max_length) {
              pSVar5->m_Items[2] = (Il2CppObject *)obj;
              Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 2);
              if ((targetPlayer != (Photon_Realtime_Player_o *)0x0) &&
                 (pIVar6 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)targetPlayer,(((pSVar5->obj).klass)->_1).element_class),
                 pIVar6 == (Il2CppObject *)0x0)) goto label_057ef3d8;
              if ((pSVar5->max_length & 0xfffffffc) != 0) {
                pSVar5->m_Items[3] = (Il2CppObject *)targetPlayer;
                Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 3);
                if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                }
                UnityEngine_Debug__LogErrorFormat("Unexpected: custom property key {0} should have of type byte, instead we got {1} of type {2}. Player: {3}",pSVar5,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
label_057ef3d3:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_057ef3c4:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57ef4d0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,Photon_Realtime_Player_o *otherPlayer,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeam_o *obj;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)otherPlayer;
  if (Il2CppMethodInitialized_07544ceb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected situation while removing player {0} who left from team {1}, updating teams for all");
    Il2CppMethodInitialized_07544ceb = '\x01';
  }
  if (otherPlayer != (Photon_Realtime_Player_o *)0x0) {
    if (((otherPlayer->fields)._IsInactive_k__BackingField != false) ||
       (obj = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(otherPlayer,method_00),
       obj == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0)) {
      return;
    }
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
    if ((__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
       (__this_01 = (System_Collections_Generic_HashSet_object__o *)
                    System_Collections_Generic_Dictionary_byte__object___get_Item
                              (__this_00,(obj->fields).Code,
                               (MethodInfo_49C83F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item),
       __this_01 != (System_Collections_Generic_HashSet_object__o *)0x0)) {
      bVar1 = System_Collections_Generic_HashSet_object___Remove
                        (__this_01,(Il2CppObject *)otherPlayer,
                         (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
      if (bVar1) {
        return;
      }
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      if (args != (System_Object_array *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)otherPlayer,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_057ef665:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
        if ((int)args->max_length != 0) {
          args->m_Items[0] = (Il2CppObject *)otherPlayer;
          Il2CppCodeGenWriteBarrier(args->m_Items);
          pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class);
          if (pIVar2 == (Il2CppObject *)0x0) goto label_057ef665;
          if ((args->max_length & 0xfffffffe) != 0) {
            args->m_Items[1] = (Il2CppObject *)obj;
            Il2CppCodeGenWriteBarrier(args->m_Items + 1);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__LogWarningFormat("Unexpected situation while removing player {0} who left from team {1}, updating teams for all",args,(MethodInfo *)0x0);
            Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(__this,(MethodInfo *)args);
            return;
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57ef7a0
// eh: try 0x57ef944..0x57efaba -> pad 0x57efadb (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57efaf3..0x57efaf8 -> pad 0x57efb1b cleanup
// eh: try 0x57efb1e..0x57efb28 -> pad 0x57efb30 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57efad3: jmp 0x57efadb
// asm:   0x57efad5: jmp 0x57efadb
// asm:   0x57efad7: jmp 0x57efadb
// asm:   0x57efad9: jmp 0x57efadb
// asm:   0x57efadb: mov rbx, rax
// asm:   0x57efade: cmp edx, 1
// asm:   0x57efae1: jne 0x57efb1e
// asm:   0x57efae3: mov rdi, rbx
// asm:   0x57efae6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57efaeb: mov rbx, qword ptr [rax]
// asm:   0x57efaee: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57efaf3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57efaf8: lea rax, [rip + 0x1a9fb39]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_Dispose
// asm:   0x57efaff: mov rsi, qword ptr [rax]
// asm:   0x57efb02: mov rdi, rsp
// asm:   0x57efb05: call 0x4d94a90  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose()
// asm:   0x57efb0a: test rbx, rbx
// asm:   0x57efb0d: je 0x57ef998
// asm:   0x57efb13: mov rdi, rbx
// asm:   0x57efb16: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57efb1b: mov rbx, rax
// asm:   0x57efb1e: lea rdi, [rsp + 0x18]
// asm:   0x57efb23: call 0x2fcb8a0  ; il2cpp_runtime_helper_02fcb8a0()
// asm:   0x57efb28: mov rdi, rbx
// asm:   0x57efb2b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57efb30: mov rdi, rax
// asm:   0x57efb33: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,Photon_Realtime_Player_o *newPlayer,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *pSVar1;
  bool bVar2;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar3;
  System_Collections_Generic_HashSet_object__o *pSVar4;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  MethodInfo *method_00;
  undefined1 auStack_68 [8];
  undefined1 *puStack_60;
  Il2CppObject *pIStack_58;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPStack_38;
  
  method_00 = (MethodInfo *)newPlayer;
  if (Il2CppMethodInitialized_07544cec == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_PhotonTeam_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected situation while adding player {0} who joined to team {1}, updating teams for all");
    Il2CppMethodInitialized_07544cec = '\x01';
  }
  auStack_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined1 *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  pPVar3 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(newPlayer,method_00);
  if (pPVar3 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    return;
  }
  pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
  if ((pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
     (pSVar4 = (System_Collections_Generic_HashSet_object__o *)
               System_Collections_Generic_Dictionary_byte__object___get_Item
                         (pSVar1,(pPVar3->fields).Code,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item),
     pSVar4 != (System_Collections_Generic_HashSet_object__o *)0x0)) {
    bVar2 = System_Collections_Generic_HashSet_object___Contains
                      (pSVar4,(Il2CppObject *)newPlayer,
                       (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_Player_Contains);
    if (bVar2) {
      return;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
       (pPStack_38 = pPVar3,
       __this_00 = System_Collections_Generic_Dictionary_byte__object___get_Keys
                             (pSVar1,(MethodInfo_49C8090 *)
                                     MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_get_Keys
                             ),
       __this_00 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0)) {
      System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_50,
                 __this_00,
                 (MethodInfo_50FF970 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_PhotonTeam_GetEnumerator)
      ;
      pIStack_58 = pIStack_40;
      auStack_68 = (undefined1  [8])auStack_50._0_8_;
      puStack_60 = (undefined1 *)auStack_50._8_8_;
      auStack_50._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
      auStack_50._8_8_ = auStack_68;
      do {
        bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext
                          ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                           auStack_68,
                           (MethodInfo_4C94AA0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_MoveNext
                          );
        if (!bVar2) break;
        pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
        if (pSVar1 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar4 = (System_Collections_Generic_HashSet_object__o *)
                 System_Collections_Generic_Dictionary_byte__object___get_Item
                           (pSVar1,(uint8_t)pIStack_58,
                            (MethodInfo_49C83F0 *)
                            MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
        if (pSVar4 == (System_Collections_Generic_HashSet_object__o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar2 = System_Collections_Generic_HashSet_object___Remove
                          (pSVar4,(Il2CppObject *)newPlayer,
                           (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_Player_Remove);
      } while (!bVar2);
      System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose
                ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_68,
                 (MethodInfo_4C94A90 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_PhotonTeam_Dispose
                );
      pPVar3 = pPStack_38;
      pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
         (pSVar4 = (System_Collections_Generic_HashSet_object__o *)
                   System_Collections_Generic_Dictionary_byte__object___get_Item
                             (pSVar1,(pPStack_38->fields).Code,
                              (MethodInfo_49C83F0 *)
                              MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item),
         pSVar4 != (System_Collections_Generic_HashSet_object__o *)0x0)) {
        bVar2 = System_Collections_Generic_HashSet_object___Add
                          (pSVar4,(Il2CppObject *)newPlayer,
                           (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_Player_Add);
        if (bVar2) {
          return;
        }
        args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
        if (args != (System_Object_array *)0x0) {
          if ((newPlayer != (Photon_Realtime_Player_o *)0x0) &&
             (pIVar5 = il2cpp_vm_Object_IsInst
                                 ((Il2CppObject *)newPlayer,(((args->obj).klass)->_1).element_class),
             pIVar5 == (Il2CppObject *)0x0)) {
label_057efac4:
            pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
          }
          if ((int)args->max_length != 0) {
            args->m_Items[0] = (Il2CppObject *)newPlayer;
            Il2CppCodeGenWriteBarrier(args->m_Items);
            pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar3,(((args->obj).klass)->_1).element_class);
            if (pIVar5 == (Il2CppObject *)0x0) goto label_057efac4;
            if ((args->max_length & 0xfffffffe) != 0) {
              args->m_Items[1] = (Il2CppObject *)pPVar3;
              Il2CppCodeGenWriteBarrier(args->m_Items + 1);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              UnityEngine_Debug__LogWarningFormat("Unexpected situation while adding player {0} who joined to team {1}, updating teams for all",args,(MethodInfo *)0x0);
              Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(__this,(MethodInfo *)args);
              return;
            }
          }
          ThrowIndexOutOfRangeException();
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$UpdateTeams
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57eebf0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Photon_Realtime_Player_array *pPVar1;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar2;
  System_Collections_Generic_HashSet_object__o *__this_01;
  MethodInfo *player;
  ulong uVar3;
  
  if (Il2CppMethodInitialized_07544ced == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ced = '\x01';
  }
  Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(__this,method);
  uVar3 = 0;
  while( true ) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = Photon_Pun_PhotonNetwork__get_PlayerList((MethodInfo *)0x0);
    if (pPVar1 == (Photon_Realtime_Player_array *)0x0) break;
    if ((long)(int)pPVar1->max_length <= (long)uVar3) {
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = Photon_Pun_PhotonNetwork__get_PlayerList((MethodInfo *)0x0);
    if (pPVar1 == (Photon_Realtime_Player_array *)0x0) break;
    if ((uint)pPVar1->max_length <= uVar3) {
      ThrowIndexOutOfRangeException();
    }
    player = (MethodInfo *)pPVar1->m_Items[uVar3];
    pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam
                       ((Photon_Realtime_Player_o *)player,method);
    if (pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
      __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
      __this_01 = (System_Collections_Generic_HashSet_object__o *)
                  System_Collections_Generic_Dictionary_byte__object___get_Item
                            (__this_00,(pPVar2->fields).Code,
                             (MethodInfo_49C83F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
      if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
      System_Collections_Generic_HashSet_object___Add
                (__this_01,(Il2CppObject *)player,
                 (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_Player_Add);
      method = player;
    }
    uVar3 = uVar3 + 1;
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$ClearTeams
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57eea20
// eh: try 0x57eeb13..0x57eeb73 -> pad 0x57eeb7c (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57eeb96..0x57eeb9b -> pad 0x57eebba cleanup
// eh: try 0x57eebbd..0x57eebc7 -> pad 0x57eebcf catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57eeb78: jmp 0x57eeb7e
// asm:   0x57eeb7a: jmp 0x57eeb7e
// asm:   0x57eeb7c: jmp 0x57eeb7e
// asm:   0x57eeb7e: mov rbx, rax
// asm:   0x57eeb81: cmp edx, 1
// asm:   0x57eeb84: jne 0x57eebbd
// asm:   0x57eeb86: mov rdi, rbx
// asm:   0x57eeb89: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57eeb8e: mov rbx, qword ptr [rax]
// asm:   0x57eeb91: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57eeb96: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57eeb9b: lea rax, [rip + 0x1aa0a4e]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
// asm:   0x57eeba2: mov rsi, qword ptr [rax]
// asm:   0x57eeba5: mov rdi, rsp
// asm:   0x57eeba8: call 0x4d94a90  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose()
// asm:   0x57eebad: test rbx, rbx
// asm:   0x57eebb0: je 0x57eeb5b
// asm:   0x57eebb2: mov rdi, rbx
// asm:   0x57eebb5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57eebba: mov rbx, rax
// asm:   0x57eebbd: lea rdi, [rsp + 0x20]
// asm:   0x57eebc2: call 0x2fcb8d0  ; il2cpp_runtime_helper_02fcb8d0()
// asm:   0x57eebc7: mov rdi, rbx
// asm:   0x57eebca: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57eebcf: mov rdi, rax
// asm:   0x57eebd2: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *pSVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
  undefined8 local_38;
  undefined1 *local_30;
  
  if (Il2CppMethodInitialized_07544cee == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_HashSet_Player_GetEnumerator
              );
    Il2CppMethodInitialized_07544cee = '\x01';
  }
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._currentKey = (Il2CppObject *)0x0;
  pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
  if (pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    __this_00 = System_Collections_Generic_Dictionary_byte__object___get_Keys
                          (pSVar1,(MethodInfo_49C8090 *)
                                  MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Keys
                          );
    if (__this_00 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator
                (&local_58,__this_00,
                 (MethodInfo_50FF970 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_byte_HashSet_Player_GetEnumerator
                );
      local_38 = 0;
      local_30 = (undefined1 *)&local_58;
      while( true ) {
        bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext
                          (&local_58,
                           (MethodInfo_4C94AA0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_MoveNext
                          );
        if (!bVar2) {
          System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose
                    (&local_58,
                     (MethodInfo_4C94A90 *)
                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte_HashSet_Player_Dispose
                    );
          return;
        }
        pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
        if (pSVar1 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    System_Collections_Generic_Dictionary_byte__object___get_Item
                              (pSVar1,(uint8_t)local_58.fields._currentKey,
                               (MethodInfo_49C83F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_get_Item);
        if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_HashSet_object___Clear
                  (__this_01,(MethodInfo_4FB36D0 *)MethodInfo_System_Collections_Generic_HashSet_Player_Clear)
        ;
      }
      ThrowNullReferenceException();
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamByCode
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, uint8_t code, Photon_Pun_UtilityScripts_PhotonTeam_o** team, const MethodInfo* method);
// 0x57efb40

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,uint8_t code,
               Photon_Pun_UtilityScripts_PhotonTeam_o **team,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544cef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
    Il2CppMethodInitialized_07544cef = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                    (__this_00,code,(Il2CppObject **)team,
                     (MethodInfo_49CA240 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
  return bVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamByName
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, System_String_o* teamName, Photon_Pun_UtilityScripts_PhotonTeam_o** team, const MethodInfo* method);
// 0x57efb90

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,System_String_o *teamName,
               Photon_Pun_UtilityScripts_PhotonTeam_o **team,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544cf0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
    Il2CppMethodInitialized_07544cf0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).teamsByName;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)teamName,(Il2CppObject **)team,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
  return bVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetAvailableTeams
// il2cpp: Photon_Pun_UtilityScripts_PhotonTeam_array* Photon_Pun_UtilityScripts_PhotonTeamsManager__GetAvailableTeams (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57efbf0

Photon_Pun_UtilityScripts_PhotonTeam_array *
Photon_Pun_UtilityScripts_PhotonTeamsManager__GetAvailableTeams
          (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PhotonTeam__o *__this_00;
  Photon_Pun_UtilityScripts_PhotonTeam_array *pPVar1;
  
  if (Il2CppMethodInitialized_07544cf1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonTeam_ToArray)
    ;
    Il2CppMethodInitialized_07544cf1 = '\x01';
  }
  __this_00 = (__this->fields).teamsList;
  if (__this_00 == (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
    return (Photon_Pun_UtilityScripts_PhotonTeam_array *)0x0;
  }
  pPVar1 = (Photon_Pun_UtilityScripts_PhotonTeam_array *)
           System_Collections_Generic_List_object___ToArray
                     ((System_Collections_Generic_List_object__o *)__this_00,
                      (MethodInfo_395F5A0 *)MethodInfo_System_Collections_Generic_List_PhotonTeam_ToArray);
  return pPVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, uint8_t code, Photon_Realtime_Player_array** members, const MethodInfo* method);
// 0x57efc30
// eh: try 0x57efd84..0x57efe1a -> pad 0x57efe1f (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57efe3b..0x57efe40 -> pad 0x57efe61 cleanup
// eh: try 0x57efe64..0x57efe6e -> pad 0x57efe76 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57efe1f: jmp 0x57efe23
// asm:   0x57efe21: jmp 0x57efe23
// asm:   0x57efe23: mov rbx, rax
// asm:   0x57efe26: cmp edx, 1
// asm:   0x57efe29: jne 0x57efe64
// asm:   0x57efe2b: mov rdi, rbx
// asm:   0x57efe2e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57efe33: mov rbx, qword ptr [rax]
// asm:   0x57efe36: mov qword ptr [rsp + 0x28], rbx
// asm:   0x57efe3b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57efe40: lea rax, [rip + 0x1a9e8c1]  ; MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose
// asm:   0x57efe47: mov rsi, qword ptr [rax]
// asm:   0x57efe4a: lea rdi, [rsp + 0x10]
// asm:   0x57efe4f: call 0x4d456c0  ; System_Collections_Generic_HashSet_Enumerator_object___Dispose()
// asm:   0x57efe54: test rbx, rbx
// asm:   0x57efe57: je 0x57efded
// asm:   0x57efe59: mov rdi, rbx
// asm:   0x57efe5c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57efe61: mov rbx, rax
// asm:   0x57efe64: lea rdi, [rsp + 0x28]
// asm:   0x57efe69: call 0x2fcb900  ; il2cpp_runtime_helper_02fcb900()
// asm:   0x57efe6e: mov rdi, rbx
// asm:   0x57efe71: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57efe76: mov rdi, rax
// asm:   0x57efe79: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,uint8_t code,
               Photon_Realtime_Player_array **members,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  bool bVar2;
  Photon_Realtime_Player_array *pPVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  System_Collections_Generic_HashSet_object__o *local_60;
  System_Collections_Generic_HashSet_Enumerator_T__o local_58;
  undefined8 local_40;
  System_Collections_Generic_HashSet_Enumerator_T__o *local_38;
  
  if (Il2CppMethodInitialized_07544cf2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player_array);
    Il2CppMethodInitialized_07544cf2 = '\x01';
  }
  local_60 = (System_Collections_Generic_HashSet_object__o *)0x0;
  local_58.fields._set = (System_Collections_Generic_HashSet_T__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._current = (Il2CppObject *)0x0;
  *members = (Photon_Realtime_Player_array *)0x0;
  Il2CppCodeGenWriteBarrier(members);
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (__this_00,code,(Il2CppObject **)&local_60,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    if (!bVar1) {
      return bVar1;
    }
    if (local_60 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      pPVar3 = (Photon_Realtime_Player_array *)
               SZArrayNew(TypeInfo_Photon_Realtime_Player_array,(local_60->fields)._count);
      *members = pPVar3;
      Il2CppCodeGenWriteBarrier(members);
      if (local_60 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        System_Collections_Generic_HashSet_object___GetEnumerator
                  (&local_58,local_60,
                   (MethodInfo_4FB3DA0 *)MethodInfo_System_Collections_Generic_HashSet_Player_GetEnumerator);
        local_40 = 0;
        uVar6 = 0;
        local_38 = &local_58;
        while( true ) {
          bVar2 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext
                            (&local_58,
                             (MethodInfo_4C456D0 *)
                             MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_MoveNext);
          pIVar5 = local_58.fields._current;
          if (!bVar2) {
            System_Collections_Generic_HashSet_Enumerator_object___Dispose
                      (&local_58,
                       (MethodInfo_4C456C0 *)
                       MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose);
            return bVar1;
          }
          pPVar3 = *members;
          if (pPVar3 == (Photon_Realtime_Player_array *)0x0) break;
          if (((Photon_Realtime_Player_o *)local_58.fields._current != (Photon_Realtime_Player_o *)0x0) &&
             (pIVar4 = il2cpp_vm_Object_IsInst
                                 (local_58.fields._current,(((pPVar3->obj).klass)->_1).element_class),
             pIVar4 == (Il2CppObject *)0x0)) {
            pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
          }
          if ((uint)pPVar3->max_length <= uVar6) {
            ThrowIndexOutOfRangeException();
          }
          pPVar3->m_Items[(int)uVar6] = (Photon_Realtime_Player_o *)pIVar5;
          Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uVar6);
          uVar6 = uVar6 + 1;
        }
        ThrowNullReferenceException();
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, System_String_o* teamName, Photon_Realtime_Player_array** members, const MethodInfo* method);
// 0x57efe80

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_56efe80
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,System_String_o *teamName,
               Photon_Realtime_Player_array **members,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  bool bVar1;
  MethodInfo *method_00;
  Il2CppObject *local_20;
  
  local_20 = (Il2CppObject *)0x0;
  *members = (Photon_Realtime_Player_array *)0x0;
  Il2CppCodeGenWriteBarrier(members);
  if (Il2CppMethodInitialized_07544cf0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
    Il2CppMethodInitialized_07544cf0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).teamsByName;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_057eff13:
    ThrowNullReferenceException();
  }
  method_00 = MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue;
  bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)teamName,&local_20,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
  if (bVar1) {
    if (local_20 == (Il2CppObject *)0x0) goto label_057eff13;
    bVar1 = Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers
                      (__this,*(uint8_t *)&local_20[1].monitor,members,method_00);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMembers
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Pun_UtilityScripts_PhotonTeam_o* team, Photon_Realtime_Player_array** members, const MethodInfo* method);
// 0x57eff20

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_56eff20
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,
               Photon_Pun_UtilityScripts_PhotonTeam_o *team,Photon_Realtime_Player_array **members,
               MethodInfo *method)

{
  bool bVar1;
  
  *members = (Photon_Realtime_Player_array *)0x0;
  Il2CppCodeGenWriteBarrier(members);
  if (team == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    return false;
  }
  bVar1 = Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers
                    (__this,(team->fields).Code,members,method);
  return bVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$TryGetTeamMatesOfPlayer
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMatesOfPlayer (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Realtime_Player_o* player, Photon_Realtime_Player_array** teamMates, const MethodInfo* method);
// 0x57eff70
// eh: try 0x57f0204..0x57f02e6 -> pad 0x57f02ee (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57f0306..0x57f030b -> pad 0x57f0330 cleanup
// eh: try 0x57f0333..0x57f033d -> pad 0x57f0345 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f0284: xor ebx, ebx
// asm:   0x57f0286: jmp 0x57f029e
// asm:   0x57f02e6: jmp 0x57f02ee
// asm:   0x57f02e8: jmp 0x57f02ee
// asm:   0x57f02ea: jmp 0x57f02ee
// asm:   0x57f02ec: jmp 0x57f02ee
// asm:   0x57f02ee: mov rbx, rax
// asm:   0x57f02f1: cmp edx, 1
// asm:   0x57f02f4: jne 0x57f0333
// asm:   0x57f02f6: mov rdi, rbx
// asm:   0x57f02f9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f02fe: mov rbx, qword ptr [rax]
// asm:   0x57f0301: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57f0306: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f030b: lea rax, [rip + 0x1a9e3f6]  ; MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose
// asm:   0x57f0312: mov rsi, qword ptr [rax]
// asm:   0x57f0315: lea rdi, [rsp + 0x30]
// asm:   0x57f031a: call 0x4d456c0  ; System_Collections_Generic_HashSet_Enumerator_object___Dispose()
// asm:   0x57f031f: test rbx, rbx
// asm:   0x57f0322: je 0x57f029c
// asm:   0x57f0328: mov rdi, rbx
// asm:   0x57f032b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57f0330: mov rbx, rax
// asm:   0x57f0333: lea rdi, [rsp + 0x18]
// asm:   0x57f0338: call 0x2fcb930  ; il2cpp_runtime_helper_02fcb930()
// asm:   0x57f033d: mov rdi, rbx
// asm:   0x57f0340: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f0345: mov rdi, rax
// asm:   0x57f0348: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMatesOfPlayer
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,Photon_Realtime_Player_o *player,
               Photon_Realtime_Player_array **teamMates,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeam_o *obj;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  Photon_Realtime_Player_array *pPVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  uint uStack_6c;
  System_Collections_Generic_HashSet_object__o *pSStack_68;
  undefined1 auStack_60 [16];
  Photon_Realtime_Player_o *pPStack_50;
  System_Collections_Generic_HashSet_Enumerator_T__o SStack_48;
  
  if (Il2CppMethodInitialized_07544cf3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected situation while getting team mates of player {0} who is joined to team {1}, updating teams for all");
    Il2CppMethodInitialized_07544cf3 = '\x01';
  }
  pSStack_68 = (System_Collections_Generic_HashSet_object__o *)0x0;
  *teamMates = (Photon_Realtime_Player_array *)0x0;
  method_00 = (MethodInfo *)0x0;
  Il2CppCodeGenWriteBarrier(teamMates);
  if ((player == (Photon_Realtime_Player_o *)0x0) ||
     (obj = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(player,method_00),
     obj == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0)) {
    return false;
  }
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (__this_00,(obj->fields).Code,(Il2CppObject **)&pSStack_68,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    if (!bVar1) {
      return false;
    }
    if (pSStack_68 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar1 = System_Collections_Generic_HashSet_object___Contains
                        (pSStack_68,(Il2CppObject *)player,
                         (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_Player_Contains);
      if (!bVar1) {
        args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
        if (args == (System_Object_array *)0x0) goto label_057f02b4;
        pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)player,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_057f02b9:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
        if ((int)args->max_length == 0) {
label_057f02c8:
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[0] = (Il2CppObject *)player;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) goto label_057f02b9;
        if ((args->max_length & 0xfffffffe) == 0) goto label_057f02c8;
        args->m_Items[1] = (Il2CppObject *)obj;
        Il2CppCodeGenWriteBarrier(args->m_Items + 1);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogWarningFormat("Unexpected situation while getting team mates of player {0} who is joined to team {1}, updating teams for all",args,(MethodInfo *)0x0);
        Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(__this,(MethodInfo *)args);
      }
      if (pSStack_68 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        pPVar3 = (Photon_Realtime_Player_array *)
                 SZArrayNew(TypeInfo_Photon_Realtime_Player_array,(pSStack_68->fields)._count - 1);
        *teamMates = pPVar3;
        Il2CppCodeGenWriteBarrier(teamMates);
        if (pSStack_68 != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet_object___GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_60,pSStack_68,
                     (MethodInfo_4FB3DA0 *)MethodInfo_System_Collections_Generic_HashSet_Player_GetEnumerator)
          ;
          SStack_48.fields._current = (Il2CppObject *)pPStack_50;
          SStack_48.fields._set = (System_Collections_Generic_HashSet_T__o *)auStack_60._0_8_;
          SStack_48.fields._index = auStack_60._8_4_;
          SStack_48.fields._version = auStack_60._12_4_;
          auStack_60._0_8_ = (System_Collections_Generic_HashSet_T__o *)0x0;
          uStack_6c = 0;
          auStack_60._8_8_ = &SStack_48;
          while( true ) {
            do {
              bVar1 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext
                                (&SStack_48,
                                 (MethodInfo_4C456D0 *)
                                 MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_MoveNext);
              pIVar2 = SStack_48.fields._current;
              if (!bVar1) {
                System_Collections_Generic_HashSet_Enumerator_object___Dispose
                          (&SStack_48,
                           (MethodInfo_4C456C0 *)
                           MethodInfo_System_Collections_Generic_HashSet_Enumerator_Player_Dispose);
                return true;
              }
              if ((Photon_Realtime_Player_o *)SStack_48.fields._current == (Photon_Realtime_Player_o *)0x0) {
                ThrowNullReferenceException();
              }
              bVar1 = (*(((Photon_Realtime_Player_c *)(SStack_48.fields._current)->klass)->vtable)._0_Equals.
                        methodPtr)(SStack_48.fields._current,(Il2CppObject *)player,
                                   (((Photon_Realtime_Player_c *)(SStack_48.fields._current)->klass)->vtable).
                                   _0_Equals.method);
            } while (bVar1);
            pPVar3 = *teamMates;
            if (pPVar3 == (Photon_Realtime_Player_array *)0x0) {
              ThrowNullReferenceException();
            }
            pIVar4 = il2cpp_vm_Object_IsInst(pIVar2,(((pPVar3->obj).klass)->_1).element_class);
            if (pIVar4 == (Il2CppObject *)0x0) break;
            if ((uint)pPVar3->max_length <= uStack_6c) {
              ThrowIndexOutOfRangeException();
            }
            pPVar3->m_Items[(int)uStack_6c] = (Photon_Realtime_Player_o *)pIVar2;
            Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uStack_6c);
            uStack_6c = uStack_6c + 1;
          }
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
    }
  }
label_057f02b4:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount
// il2cpp: int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, uint8_t code, const MethodInfo* method);
// 0x57f0350

int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount
                  (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,uint8_t code,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *pSVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  int32_t iVar4;
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  
  pIStack_28 = (Il2CppObject *)0x0;
  if (Il2CppMethodInitialized_07544cef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
    Il2CppMethodInitialized_07544cef = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).teamsByCode;
  if (pSVar1 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057f0424:
    ThrowNullReferenceException();
  }
  bVar3 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                    (pSVar1,code,&pIStack_28,
                     (MethodInfo_49CA240 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
  pIVar2 = pIStack_28;
  iVar4 = 0;
  if (bVar3) {
    if (Il2CppMethodInitialized_07544cf4 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
      Il2CppMethodInitialized_07544cf4 = '\x01';
    }
    pIStack_20 = (Il2CppObject *)0x0;
    iVar4 = 0;
    if (pIVar2 != (Il2CppObject *)0x0) {
      pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if (pSVar1 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057f0424;
      bVar3 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (pSVar1,*(uint8_t *)&pIVar2[1].monitor,&pIStack_20,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
      if ((bVar3) && (pIStack_20 != (Il2CppObject *)0x0)) {
        iVar4 = *(int32_t *)&pIStack_20[2].klass;
      }
    }
  }
  return iVar4;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount
// il2cpp: int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, System_String_o* name, const MethodInfo* method);
// 0x57f04c0

int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_56f04c0
                  (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,System_String_o *name,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  Il2CppObject *pIVar1;
  bool bVar2;
  int32_t iVar3;
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  
  pIStack_28 = (Il2CppObject *)0x0;
  if (Il2CppMethodInitialized_07544cf0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
    Il2CppMethodInitialized_07544cf0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).teamsByName;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_057f0594:
    ThrowNullReferenceException();
  }
  bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)name,&pIStack_28,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
  pIVar1 = pIStack_28;
  iVar3 = 0;
  if (bVar2) {
    if (Il2CppMethodInitialized_07544cf4 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
      Il2CppMethodInitialized_07544cf4 = '\x01';
    }
    pIStack_20 = (Il2CppObject *)0x0;
    iVar3 = 0;
    if (pIVar1 != (Il2CppObject *)0x0) {
      __this_01 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
      if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057f0594;
      bVar2 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this_01,*(uint8_t *)&pIVar1[1].monitor,&pIStack_20,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
      if ((bVar2) && (pIStack_20 != (Il2CppObject *)0x0)) {
        iVar3 = *(int32_t *)&pIStack_20[2].klass;
      }
    }
  }
  return iVar3;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$GetTeamMembersCount
// il2cpp: int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Pun_UtilityScripts_PhotonTeam_o* team, const MethodInfo* method);
// 0x57f0430

int32_t Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_56f0430
                  (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,
                  Photon_Pun_UtilityScripts_PhotonTeam_o *team,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  int32_t iVar2;
  Il2CppObject *pIStack_20;
  
  if (Il2CppMethodInitialized_07544cf4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
    Il2CppMethodInitialized_07544cf4 = '\x01';
  }
  pIStack_20 = (Il2CppObject *)0x0;
  iVar2 = 0;
  if (team != (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).playersPerTeam;
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (__this_00,(team->fields).Code,&pIStack_20,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_HashSet_Player_TryGetValue);
    if ((bVar1) && (pIStack_20 != (Il2CppObject *)0x0)) {
      iVar2 = *(int32_t *)&pIStack_20[2].klass;
    }
  }
  return iVar2;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnFriendListUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnFriendListUpdate (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57f05a0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnFriendListUpdate
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnCreatedRoom
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreatedRoom (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57f05b0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreatedRoom
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnCreateRoomFailed
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreateRoomFailed (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f05c0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreateRoomFailed
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinRoomFailed
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f05d0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IMatchmakingCallbacks.OnJoinRandomFailed
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRandomFailed (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f05e0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRandomFailed
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57f05f0

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, Photon_Realtime_Player_o* newMasterClient, const MethodInfo* method);
// 0x57f0600

void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,
               Photon_Realtime_Player_o *newMasterClient,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonTeamsManager$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeamsManager___ctor (Photon_Pun_UtilityScripts_PhotonTeamsManager_o* __this, const MethodInfo* method);
// 0x57f0610

void Photon_Pun_UtilityScripts_PhotonTeamsManager___ctor
               (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Pun_UtilityScripts_PhotonTeam_array *pPVar3;
  MethodInfo *pMVar4;
  System_Collections_Generic_List_PhotonTeam__o *__this_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar5;
  
  if (Il2CppMethodInitialized_07544cf5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonTeam_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonTeam_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PhotonTeam);
    il2cpp_codegen_initialize_runtime_metadata(&"Red");
    il2cpp_codegen_initialize_runtime_metadata(&"Blue");
    Il2CppMethodInitialized_07544cf5 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_PhotonTeam);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_PhotonTeam_ctor);
  pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PhotonTeam);
  System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
  if (pPVar5 != (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    (pPVar5->fields).Name = "Blue";
    Il2CppCodeGenWriteBarrier(&(pPVar5->fields).Name);
    (pPVar5->fields).Code = 1;
    pMVar4 = MethodInfo_System_Collections_Generic_List_PhotonTeam_Add;
    if (__this_00 != (System_Collections_Generic_List_PhotonTeam__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar3 = (__this_00->fields)._items;
      if (pPVar3 != (Photon_Pun_UtilityScripts_PhotonTeam_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pPVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pPVar3->m_Items[(int)uVar2] = pPVar5;
          Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pPVar5,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PhotonTeam);
        System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
        if (pPVar5 != (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
          (pPVar5->fields).Name = "Red";
          Il2CppCodeGenWriteBarrier(&(pPVar5->fields).Name);
          (pPVar5->fields).Code = 2;
          pMVar4 = MethodInfo_System_Collections_Generic_List_PhotonTeam_Add;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pPVar3 = (__this_00->fields)._items;
          if (pPVar3 != (Photon_Pun_UtilityScripts_PhotonTeam_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            if (uVar2 < (uint)pPVar3->max_length) {
              (__this_00->fields)._size = uVar2 + 1;
              pPVar3->m_Items[(int)uVar2] = pPVar5;
              Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uVar2);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pPVar5,
                         (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
            }
            (__this->fields).teamsList = __this_00;
            Il2CppCodeGenWriteBarrier(&(__this->fields).teamsList);
            UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


