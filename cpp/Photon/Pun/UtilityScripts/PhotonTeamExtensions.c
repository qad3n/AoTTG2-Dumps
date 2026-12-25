// Type: Photon.Pun.UtilityScripts.PhotonTeamExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PhotonTeamExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$GetPhotonTeam
// il2cpp: Photon_Pun_UtilityScripts_PhotonTeam_o* Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57ef680

Photon_Pun_UtilityScripts_PhotonTeam_o *
Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam
          (Photon_Realtime_Player_o *player,MethodInfo *method)

{
  uint8_t key;
  System_Collections_Generic_Dictionary_byte__object__o *__this;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar2;
  uint8_t *puVar3;
  MethodInfo *method_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *local_20;
  Il2CppObject *local_18;
  
  if (Il2CppMethodInitialized_07544cf6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&"_pt");
    Il2CppMethodInitialized_07544cf6 = '\x01';
  }
  local_18 = (Il2CppObject *)0x0;
  local_20 = (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
  if ((player != (Photon_Realtime_Player_o *)0x0) &&
     (method_00 = (MethodInfo *)(player->fields)._CustomProperties_k__BackingField,
     method_00 != (MethodInfo *)0x0)) {
    bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)method_00,
                       (Il2CppObject *)"_pt",&local_18,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    if (!bVar1) {
      return (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
    }
    pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance(method_00);
    if ((pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) && (local_18 != (Il2CppObject *)0x0)
       ) {
      if ((local_18->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception();
      }
      puVar3 = il2cpp_vm_Object_Unbox(local_18);
      key = *puVar3;
      if (Il2CppMethodInitialized_07544cef == '\0') {
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
        Il2CppMethodInitialized_07544cef = '\x01';
      }
      __this = (System_Collections_Generic_Dictionary_byte__object__o *)(pPVar2->fields).teamsByCode;
      if (__this != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                          (__this,key,(Il2CppObject **)&local_20,
                           (MethodInfo_49CA240 *)
                           MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
        if (bVar1) {
          return local_20;
        }
        return (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam (Photon_Realtime_Player_o* player, Photon_Pun_UtilityScripts_PhotonTeam_o* team, const MethodInfo* method);
// 0x57f0800

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam
               (Photon_Realtime_Player_o *player,Photon_Pun_UtilityScripts_PhotonTeam_o *team,
               MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  ExitGames_Client_Photon_Hashtable_o *__this;
  MethodInfo *method_00;
  uint8_t local_19;
  
  method_00 = (MethodInfo *)team;
  if (Il2CppMethodInitialized_07544cf7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinTeam failed: PhotonTeam provided is null");
    il2cpp_codegen_initialize_runtime_metadata(&"_pt");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinTeam failed: player ({0}) is already joined to a team ({1}), call SwitchTeam instead");
    Il2CppMethodInitialized_07544cf7 = '\x01';
  }
  if (team == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"JoinTeam failed: PhotonTeam provided is null",(MethodInfo *)0x0);
    return false;
  }
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(player,method_00);
  if (pPVar2 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
    local_19 = (team->fields).Code;
    pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,&local_19);
    if ((__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
       (System_Collections_Generic_Dictionary_object__object___Add
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                   (Il2CppObject *)"_pt",pIVar3,
                   (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add),
       player != (Photon_Realtime_Player_o *)0x0)) {
      bVar1 = Photon_Realtime_Player__SetCustomProperties
                        (player,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                         (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  else {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
    if (args != (System_Object_array *)0x0) {
      if ((player != (Photon_Realtime_Player_o *)0x0) &&
         (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)player,(((args->obj).klass)->_1).element_class),
         pIVar3 == (Il2CppObject *)0x0)) {
label_057f0a0d:
        pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = (Il2CppObject *)player;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)team,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) goto label_057f0a0d;
        if ((args->max_length & 0xfffffffe) != 0) {
          args->m_Items[1] = (Il2CppObject *)team;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogWarningFormat("JoinTeam failed: player ({0}) is already joined to a team ({1}), call SwitchTeam instead",args,(MethodInfo *)0x0);
          return false;
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam (Photon_Realtime_Player_o* player, uint8_t teamCode, const MethodInfo* method);
// 0x57f0a20

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_56f0a20
               (Photon_Realtime_Player_o *player,uint8_t teamCode,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPStack_20;
  
  pPStack_20 = (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance((MethodInfo *)player);
  if (pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
    if (Il2CppMethodInitialized_07544cef == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
      Il2CppMethodInitialized_07544cef = '\x01';
    }
    __this = (System_Collections_Generic_Dictionary_byte__object__o *)(pPVar2->fields).teamsByCode;
    if (__this != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this,teamCode,(Il2CppObject **)&pPStack_20,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
      if (bVar1) {
        bVar1 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(player,pPStack_20,method_00);
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam (Photon_Realtime_Player_o* player, System_String_o* teamName, const MethodInfo* method);
// 0x57f0ab0

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_56f0ab0
               (Photon_Realtime_Player_o *player,System_String_o *teamName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPStack_20;
  
  pPStack_20 = (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance((MethodInfo *)player);
  if (pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
    if (Il2CppMethodInitialized_07544cf0 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
      Il2CppMethodInitialized_07544cf0 = '\x01';
    }
    __this = (System_Collections_Generic_Dictionary_object__object__o *)(pPVar2->fields).teamsByName;
    if (__this != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (__this,(Il2CppObject *)teamName,(Il2CppObject **)&pPStack_20,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
      if (bVar1) {
        bVar1 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(player,pPStack_20,method_00);
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam (Photon_Realtime_Player_o* player, Photon_Pun_UtilityScripts_PhotonTeam_o* team, const MethodInfo* method);
// 0x57f0b40

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam
               (Photon_Realtime_Player_o *player,Photon_Pun_UtilityScripts_PhotonTeam_o *team,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  System_String_o **ppSVar4;
  ExitGames_Client_Photon_Hashtable_o *__this;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  MethodInfo *method_00;
  undefined8 uStack_38;
  
  method_00 = (MethodInfo *)team;
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544cf8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"SwitchTeam failed: player ({0}) was not joined to any team, call JoinTeam instead");
    il2cpp_codegen_initialize_runtime_metadata(&"SwitchTeam failed: player ({0}) is already joined to the same team {1}");
    il2cpp_codegen_initialize_runtime_metadata(&"_pt");
    il2cpp_codegen_initialize_runtime_metadata(&"SwitchTeam failed: PhotonTeam provided is null");
    Il2CppMethodInitialized_07544cf8 = '\x01';
  }
  if (team == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"SwitchTeam failed: PhotonTeam provided is null",(MethodInfo *)0x0);
  }
  else {
    pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(player,method_00);
    if (pPVar2 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
      if (args == (System_Object_array *)0x0) goto label_057f0e41;
      if ((player != (Photon_Realtime_Player_o *)0x0) &&
         (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)player,(((args->obj).klass)->_1).element_class),
         pIVar3 == (Il2CppObject *)0x0)) goto label_057f0e4b;
      if ((int)args->max_length == 0) goto label_057f0e46;
      args->m_Items[0] = (Il2CppObject *)player;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      ppSVar4 = &"SwitchTeam failed: player ({0}) was not joined to any team, call JoinTeam instead";
    }
    else {
      if ((pPVar2->fields).Code != (team->fields).Code) {
        __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
        ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
        uStack_38 = CONCAT17((team->fields).Code,(undefined7)uStack_38);
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
        if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
          System_Collections_Generic_Dictionary_object__object___Add
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                     (Il2CppObject *)"_pt",pIVar3,
                     (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add)
          ;
          __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
          ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
          uStack_38._0_7_ = CONCAT16((pPVar2->fields).Code,(undefined6)uStack_38);
          pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 6));
          if ((__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
             (System_Collections_Generic_Dictionary_object__object___Add
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (Il2CppObject *)"_pt",pIVar3,
                         (MethodInfo_4AAD4E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_Add),
             player != (Photon_Realtime_Player_o *)0x0)) {
            bVar1 = Photon_Realtime_Player__SetCustomProperties
                              (player,__this,__this_00,(Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
            return bVar1;
          }
        }
label_057f0e41:
        ThrowNullReferenceException();
      }
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      if (args == (System_Object_array *)0x0) goto label_057f0e41;
      if ((player != (Photon_Realtime_Player_o *)0x0) &&
         (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)player,(((args->obj).klass)->_1).element_class),
         pIVar3 == (Il2CppObject *)0x0)) {
label_057f0e4b:
        pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
label_057f0e46:
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)player;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)team,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057f0e4b;
      if ((args->max_length & 0xfffffffe) == 0) goto label_057f0e46;
      args->m_Items[1] = (Il2CppObject *)team;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      ppSVar4 = &"SwitchTeam failed: player ({0}) is already joined to the same team {1}";
    }
    UnityEngine_Debug__LogWarningFormat(*ppSVar4,args,(MethodInfo *)0x0);
  }
  return false;
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam (Photon_Realtime_Player_o* player, uint8_t teamCode, const MethodInfo* method);
// 0x57f0e60

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_56f0e60
               (Photon_Realtime_Player_o *player,uint8_t teamCode,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPStack_20;
  
  pPStack_20 = (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance((MethodInfo *)player);
  if (pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
    if (Il2CppMethodInitialized_07544cef == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
      Il2CppMethodInitialized_07544cef = '\x01';
    }
    __this = (System_Collections_Generic_Dictionary_byte__object__o *)(pPVar2->fields).teamsByCode;
    if (__this != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      bVar1 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this,teamCode,(Il2CppObject **)&pPStack_20,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_PhotonTeam_TryGetValue);
      if (bVar1) {
        bVar1 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(player,pPStack_20,method_00);
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam (Photon_Realtime_Player_o* player, System_String_o* teamName, const MethodInfo* method);
// 0x57f0ef0

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_56f0ef0
               (Photon_Realtime_Player_o *player,System_String_o *teamName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this;
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPStack_20;
  
  pPStack_20 = (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0;
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance((MethodInfo *)player);
  if (pPVar2 != (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
    if (Il2CppMethodInitialized_07544cf0 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
      Il2CppMethodInitialized_07544cf0 = '\x01';
    }
    __this = (System_Collections_Generic_Dictionary_object__object__o *)(pPVar2->fields).teamsByName;
    if (__this != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (__this,(Il2CppObject *)teamName,(Il2CppObject **)&pPStack_20,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_string_PhotonTeam_TryGetValue);
      if (bVar1) {
        bVar1 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(player,pPStack_20,method_00);
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$LeaveCurrentTeam
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__LeaveCurrentTeam (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f0f80

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__LeaveCurrentTeam
               (Photon_Realtime_Player_o *player,MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  Photon_Pun_UtilityScripts_PhotonTeam_o *pPVar2;
  ExitGames_Client_Photon_Hashtable_o *__this;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar3;
  System_Object_array *args;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544cf9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"_pt");
    il2cpp_codegen_initialize_runtime_metadata(&"LeaveCurrentTeam failed: player ({0}) was not joined to any team");
    Il2CppMethodInitialized_07544cf9 = '\x01';
  }
  pPVar2 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(player,method);
  if (pPVar2 == (Photon_Pun_UtilityScripts_PhotonTeam_o *)0x0) {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if (args != (System_Object_array *)0x0) {
      if ((player != (Photon_Realtime_Player_o *)0x0) &&
         (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)player,(((args->obj).klass)->_1).element_class),
         pIVar3 == (Il2CppObject *)0x0)) {
        pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)player;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarningFormat("LeaveCurrentTeam failed: player ({0}) was not joined to any team",args,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
    if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      System_Collections_Generic_Dictionary_object__object___Add
                ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                 (Il2CppObject *)"_pt",(Il2CppObject *)0x0,
                 (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
      uStack_38 = CONCAT17((pPVar2->fields).Code,(undefined7)uStack_38);
      pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
      if ((__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
         (System_Collections_Generic_Dictionary_object__object___Add
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                     (Il2CppObject *)"_pt",pIVar3,
                     (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add)
         , player != (Photon_Realtime_Player_o *)0x0)) {
        bVar1 = Photon_Realtime_Player__SetCustomProperties
                          (player,__this,__this_00,(Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
        return bVar1;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonTeamExtensions$$TryGetTeamMates
// il2cpp: bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__TryGetTeamMates (Photon_Realtime_Player_o* player, Photon_Realtime_Player_array** teamMates, const MethodInfo* method);
// 0x57f1160

bool Photon_Pun_UtilityScripts_PhotonTeamExtensions__TryGetTeamMates
               (Photon_Realtime_Player_o *player,Photon_Realtime_Player_array **teamMates,MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_UtilityScripts_PhotonTeamsManager_o *__this;
  MethodInfo *in_RCX;
  
  __this = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance((MethodInfo *)player);
  if (__this == (Photon_Pun_UtilityScripts_PhotonTeamsManager_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMatesOfPlayer
                    (__this,player,teamMates,in_RCX);
  return bVar1;
}


