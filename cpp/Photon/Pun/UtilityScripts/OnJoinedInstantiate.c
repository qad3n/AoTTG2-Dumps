// Type: Photon.Pun.UtilityScripts.OnJoinedInstantiate
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnJoinedInstantiate.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnJoinedInstantiate.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnEnable (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f4e80

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnEnable
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544d1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d1c = '\x01';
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


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnDisable (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f4ef0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnDisable
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544d1d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d1d = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinedRoom
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinedRoom (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f4f60

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinedRoom
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544d1e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d1e = '\x01';
  }
  if ((__this->fields).AutoSpawnObjects != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
    if (pPVar1 == (Photon_Realtime_Player_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pPVar1->fields)._HasRejoined_k__BackingField == false) {
      (*(__this->klass->vtable)._14_SpawnObjects.methodPtr)
                (__this,(__this->klass->vtable)._14_SpawnObjects.method);
      return;
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$SpawnObjects
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__SpawnObjects (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f4fd0
// eh: try 0x57f50c4..0x57f51e6 -> pad 0x57f51f8 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57f5210..0x57f5215 -> pad 0x57f5236 cleanup
// eh: try 0x57f5239..0x57f5243 -> pad 0x57f524b catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f50be: nop 
// asm:   0x57f51e6: jmp 0x57f51f8
// asm:   0x57f51e8: jmp 0x57f51f8
// asm:   0x57f51ea: jmp 0x57f51f8
// asm:   0x57f51ec: jmp 0x57f51f8
// asm:   0x57f51ee: jmp 0x57f51f8
// asm:   0x57f51f0: jmp 0x57f51f8
// asm:   0x57f51f2: jmp 0x57f51f8
// asm:   0x57f51f4: jmp 0x57f51f8
// asm:   0x57f51f6: jmp 0x57f51f8
// asm:   0x57f51f8: mov rbx, rax
// asm:   0x57f51fb: cmp edx, 1
// asm:   0x57f51fe: jne 0x57f5239
// asm:   0x57f5200: mov rdi, rbx
// asm:   0x57f5203: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f5208: mov rbx, qword ptr [rax]
// asm:   0x57f520b: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57f5210: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f5215: lea rax, [rip + 0x1a98b5c]  ; MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_Dispose
// asm:   0x57f521c: mov rsi, qword ptr [rax]
// asm:   0x57f521f: lea rdi, [rsp + 0x40]
// asm:   0x57f5224: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57f5229: test rbx, rbx
// asm:   0x57f522c: je 0x57f51ca
// asm:   0x57f522e: mov rdi, rbx
// asm:   0x57f5231: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57f5236: mov rbx, rax
// asm:   0x57f5239: lea rdi, [rsp + 0x18]
// asm:   0x57f523e: call 0x2fcbb30  ; il2cpp_runtime_helper_02fcbb30()
// asm:   0x57f5243: mov rdi, rbx
// asm:   0x57f5246: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f524b: mov rdi, rax
// asm:   0x57f524e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__SpawnObjects
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *__this_00;
  System_Collections_Generic_Stack_GameObject__o *__this_01;
  float fVar1;
  Il2CppObject *x;
  bool bVar2;
  System_String_o *prefabName;
  UnityEngine_GameObject_o *item;
  UnityEngine_Quaternion_o rotation;
  UnityEngine_Vector3_o position;
  UnityEngine_Vector3_Fields UStack_c0;
  undefined1 auStack_b0 [16];
  UnityEngine_Object_o *pUStack_a0;
  UnityEngine_Quaternion_Fields UStack_98;
  System_Collections_Generic_List_Enumerator_object__o SStack_88;
  float fStack_68;
  float fStack_64;
  undefined8 uStack_60;
  UnityEngine_Quaternion_Fields UStack_58;
  undefined1 auStack_48 [24];
  
  if (Il2CppMethodInitialized_07544d1f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_GameObject_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_GameObject_Push);
    Il2CppMethodInitialized_07544d1f = '\x01';
  }
  UStack_c0.z = 0.0;
  UStack_c0.x = 0.0;
  UStack_c0.y = 0.0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  UStack_98.z = 0.0;
  UStack_98.w = 0.0;
  __this_00 = (__this->fields).PrefabsToInstantiate;
  if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_GameObject_GetEnumerator);
    SStack_88.fields._current = (Il2CppObject *)pUStack_a0;
    SStack_88.fields._list = (System_Collections_Generic_List_T__o *)auStack_b0._0_8_;
    SStack_88.fields._index = auStack_b0._8_4_;
    SStack_88.fields._version = auStack_b0._12_4_;
    auStack_b0._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_b0._8_8_ = &SStack_88;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext
                        (&SStack_88,
                         (MethodInfo_4C45C50 *)
                         MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_MoveNext);
      x = SStack_88.fields._current;
      if (!bVar2) break;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar2) {
        (*(__this->klass->vtable)._22_GetSpawnPoint.methodPtr)
                  (__this,(UnityEngine_Vector3_o *)&UStack_c0,(UnityEngine_Quaternion_o *)&UStack_98,
                   (__this->klass->vtable)._22_GetSpawnPoint.method);
        if ((UnityEngine_Object_o *)x == (UnityEngine_Object_o *)0x0) {
          ThrowNullReferenceException();
        }
        prefabName = UnityEngine_Object__get_name((UnityEngine_Object_o *)x,(MethodInfo *)0x0);
        fVar1 = UStack_c0.z;
        auStack_48._0_4_ = UStack_c0.x;
        auStack_48._4_4_ = UStack_c0.y;
        auStack_48._8_8_ = 0;
        UStack_58.x = UStack_98.x;
        UStack_58.y = UStack_98.y;
        UStack_58.z = 0.0;
        UStack_58.w = 0.0;
        fStack_68 = UStack_98.z;
        fStack_64 = UStack_98.w;
        uStack_60 = 0;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        rotation.fields.z = fStack_68;
        rotation.fields.w = fStack_64;
        rotation.fields.x = UStack_58.x;
        rotation.fields.y = UStack_58.y;
        position.fields.z = fVar1;
        position.fields.x = (float)auStack_48._0_4_;
        position.fields.y = (float)auStack_48._4_4_;
        item = Photon_Pun_PhotonNetwork__Instantiate
                         (prefabName,position,rotation,0,(System_Object_array *)0x0,(MethodInfo *)0x0);
        __this_01 = (__this->fields).SpawnedObjects;
        if (__this_01 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)__this_01,(Il2CppObject *)item,
                   (MethodInfo_4104E00 *)MethodInfo_System_Collections_Generic_Stack_GameObject_Push);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              (&SStack_88,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_GameObject_Dispose)
    ;
  }
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$DespawnObjects
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__DespawnObjects (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, bool localOnly, const MethodInfo* method);
// 0x57f5260
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f52cd: lea r13, [rip + 0x1a8657c]  ; TypeInfo_Photon_Pun_PhotonNetwork
// asm:   0x57f52d4: jmp 0x57f5353

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__DespawnObjects
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,bool localOnly,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *pUVar2;
  System_Collections_Generic_Stack_GameObject__o *__this_00;
  
  if (Il2CppMethodInitialized_07544d20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_GameObject_Pop);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_GameObject_get_Count);
    Il2CppMethodInitialized_07544d20 = '\x01';
  }
  __this_00 = (__this->fields).SpawnedObjects;
  if (__this_00 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    if (localOnly) {
      do {
        if ((__this_00->fields)._size < 1) {
          return;
        }
        pUVar2 = (UnityEngine_Object_o *)
                 System_Collections_Generic_Stack_object___Pop
                           ((System_Collections_Generic_Stack_object__o *)__this_00,
                            (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_GameObject_Pop);
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar1 = UnityEngine_Object__op_Implicit(pUVar2,(MethodInfo *)0x0);
        if (bVar1) {
          if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
          }
          UnityEngine_Object__Destroy_69214e0(pUVar2,(MethodInfo *)0x0);
        }
        __this_00 = (__this->fields).SpawnedObjects;
      } while (__this_00 != (System_Collections_Generic_Stack_GameObject__o *)0x0);
    }
    else {
      do {
        if ((__this_00->fields)._size < 1) {
          return;
        }
        pUVar2 = (UnityEngine_Object_o *)
                 System_Collections_Generic_Stack_object___Pop
                           ((System_Collections_Generic_Stack_object__o *)__this_00,
                            (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_GameObject_Pop);
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar1 = UnityEngine_Object__op_Implicit(pUVar2,(MethodInfo *)0x0);
        if (bVar1) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          Photon_Pun_PhotonNetwork__Destroy_56d7e70((UnityEngine_GameObject_o *)pUVar2,(MethodInfo *)0x0);
        }
        __this_00 = (__this->fields).SpawnedObjects;
      } while (__this_00 != (System_Collections_Generic_Stack_GameObject__o *)0x0);
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnFriendListUpdate
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnFriendListUpdate (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57f53b0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnFriendListUpdate
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnCreatedRoom
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreatedRoom (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f53c0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreatedRoom
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnCreateRoomFailed
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreateRoomFailed (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f53d0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreateRoomFailed
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinRoomFailed
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRoomFailed (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f53e0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRoomFailed
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnJoinRandomFailed
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRandomFailed (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f53f0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRandomFailed
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$OnLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnLeftRoom (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f5400

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnLeftRoom
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetSpawnPoint
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, UnityEngine_Vector3_o* spawnPos, UnityEngine_Quaternion_o* spawnRot, const MethodInfo* method);
// 0x57f5410
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f54b5: jmp 0x57f5532

void Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,UnityEngine_Vector3_o *spawnPos,
               UnityEngine_Quaternion_o *spawnRot,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  float fVar5;
  UnityEngine_Quaternion_Fields UVar6;
  UnityEngine_Vector3_o UVar7;
  float local_38;
  float fStack_34;
  
  if (Il2CppMethodInitialized_07544d21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d21 = '\x01';
  }
  __this_00 = (*(__this->klass->vtable)._23_GetSpawnPoint.methodPtr)
                        (__this,(__this->klass->vtable)._23_GetSpawnPoint.method);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      ThrowNullReferenceException();
    }
    UVar7 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
    (spawnPos->fields).x = UVar7.fields.x;
    (spawnPos->fields).y = UVar7.fields.y;
    (spawnPos->fields).z = UVar7.fields.z;
    UVar6 = (UnityEngine_Quaternion_Fields)UnityEngine_Transform__get_rotation(__this_00,(MethodInfo *)0x0);
    spawnRot->fields = UVar6;
    cVar3 = (__this->fields).UseRandomOffset;
  }
  else {
    (spawnPos->fields).x = 0.0;
    (spawnPos->fields).y = 0.0;
    (spawnPos->fields).z = 0.0;
    (spawnRot->fields).x = 0.0;
    (spawnRot->fields).y = 0.0;
    (spawnRot->fields).z = 0.0;
    (spawnRot->fields).w = 1.0;
    cVar3 = (__this->fields).UseRandomOffset;
  }
  if (cVar3 != '\0') {
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    UnityEngine_Random__InitState((int)(fVar5 * 10000.0),(MethodInfo *)0x0);
    uVar1 = (spawnPos->fields).x;
    uVar2 = (spawnPos->fields).y;
    fVar5 = (spawnPos->fields).z;
    UVar7 = (*(__this->klass->vtable)._24_GetRandomOffset.methodPtr)
                      (__this,(__this->klass->vtable)._24_GetRandomOffset.method);
    (spawnPos->fields).x = UVar7.fields.x + (float)uVar1;
    (spawnPos->fields).y = UVar7.fields.y + (float)uVar2;
    (spawnPos->fields).z = UVar7.fields.z + fVar5;
  }
  return;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetSpawnPoint
// il2cpp: UnityEngine_Transform_o* Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f5550

UnityEngine_Transform_o *
Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint_56f5550
          (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  Photon_Realtime_Player_o *pPVar3;
  UnityEngine_Transform_o *pUVar4;
  int iVar5;
  int32_t iVar6;
  
  if (Il2CppMethodInitialized_07544d22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Transform_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Transform_get_Item)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d22 = '\x01';
  }
  pSVar2 = (__this->fields).SpawnPoints;
  if ((pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) ||
     (iVar1 = (pSVar2->fields)._size, iVar1 == 0)) {
    return (UnityEngine_Transform_o *)0x0;
  }
  iVar5 = (__this->fields).Sequence;
  if (iVar5 == 2) {
    iVar5 = (__this->fields).lastUsedSpawnPointIndex + 1;
    iVar6 = 0;
    if (iVar5 < iVar1) {
      iVar6 = iVar5;
    }
    (__this->fields).lastUsedSpawnPointIndex = iVar6;
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 != 0) {
        return (UnityEngine_Transform_o *)0x0;
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar3 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
      if (pPVar3 != (Photon_Realtime_Player_o *)0x0) {
        iVar1 = (pPVar3->fields).actorNumber;
        pSVar2 = (__this->fields).SpawnPoints;
        if (iVar1 == -1) {
          iVar6 = 0;
          if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) goto label_057f5632;
        }
        else if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
          iVar6 = iVar1 % (pSVar2->fields)._size;
label_057f5632:
          pUVar4 = System_Collections_Generic_List_object___get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,iVar6,
                              (MethodInfo_395CF20 *)
                              MethodInfo_System_Collections_Generic_List_Transform_get_Item);
          return pUVar4;
        }
      }
      ThrowNullReferenceException();
    }
    iVar6 = UnityEngine_Random__Range_690e2b0(0,iVar1,(MethodInfo *)0x0);
  }
  pUVar4 = System_Collections_Generic_List_object___get_Item
                     ((System_Collections_Generic_List_object__o *)pSVar2,iVar6,
                      (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Transform_get_Item);
  return pUVar4;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$GetRandomOffset
// il2cpp: UnityEngine_Vector3_o Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetRandomOffset (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f5650

UnityEngine_Vector3_o
Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetRandomOffset
          (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint32_t uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  float fVar5;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar6;
  undefined4 in_XMM1_Db;
  ulong uVar7;
  undefined1 auVar8 [16];
  UnityEngine_Vector3_o UVar9;
  undefined1 local_30 [24];
  undefined1 local_18 [16];
  
  UVar9 = UnityEngine_Random__get_insideUnitSphere((MethodInfo *)0x0);
  fVar6 = UVar9.fields.z;
  uVar7 = UVar9.fields._0_8_;
  if ((__this->fields).ClampY != false) {
    uVar7 = uVar7 & 0xffffffff;
  }
  local_30._16_4_ = extraout_XMM0_Dc;
  local_30._8_8_ = uVar7;
  local_30._20_4_ = extraout_XMM0_Dd;
  local_18 = ZEXT416((uint)(__this->fields).RandomOffset);
  if (Il2CppMethodInitialized_0753e72d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    in_XMM1_Db = 0;
    Il2CppMethodInitialized_0753e72d = '\x01';
    local_30._0_4_ = 0.0;
    local_30._4_4_ = 0.0;
  }
  else {
    local_30._0_4_ = 0.0;
    local_30._4_4_ = 0.0;
  }
  if (g_data_0753e729 == '\0') {
    local_30._0_4_ = 0.0;
    local_30._4_4_ = 0.0;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    in_XMM1_Db = 0;
    g_data_0753e729 = '\x01';
    uVar3 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
  }
  else {
    local_30._0_4_ = 0.0;
    local_30._4_4_ = 0.0;
    uVar3 = (((Il2CppClass *)TypeInfo_System_Math)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar3 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    in_XMM1_Db = 0;
  }
  fVar5 = fVar6 * fVar6 + local_30._12_4_ * local_30._12_4_ + local_30._8_4_ * local_30._8_4_;
  if (fVar5 < 0.0) {
    fVar5 = sqrtf(fVar5);
    in_XMM1_Db = extraout_XMM0_Db;
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  if (1e-05 < fVar5) {
    fVar6 = fVar6 / fVar5;
    auVar8._4_4_ = fVar5;
    auVar8._0_4_ = fVar5;
    auVar8._8_4_ = in_XMM1_Db;
    auVar8._12_4_ = in_XMM1_Db;
    auVar8 = divps((undefined1  [16])local_30._8_16_,auVar8);
    local_30._0_4_ = auVar8._0_4_;
    local_30._4_4_ = auVar8._4_4_;
    pUVar4 = (UnityEngine_Vector3_StaticFields *)local_30;
  }
  else {
    pUVar4 = TypeInfo_UnityEngine_Vector3->static_fields;
    fVar6 = (pUVar4->zeroVector).fields.z;
  }
  uVar1 = (pUVar4->zeroVector).fields.x;
  uVar2 = (pUVar4->zeroVector).fields.y;
  UVar9.fields.x = (float)local_18._0_4_ * (float)uVar1;
  UVar9.fields.y = (float)local_18._0_4_ * (float)uVar2;
  UVar9.fields.z = fVar6 * (float)local_18._0_4_;
  return (UnityEngine_Vector3_o)UVar9.fields;
}


// Photon.Pun.UtilityScripts.OnJoinedInstantiate$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnJoinedInstantiate___ctor (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o* __this, const MethodInfo* method);
// 0x57f57e0

void Photon_Pun_UtilityScripts_OnJoinedInstantiate___ctor
               (Photon_Pun_UtilityScripts_OnJoinedInstantiate_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Transform_array *pUVar3;
  UnityEngine_GameObject_array *pUVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_Transform__o *__this_00;
  System_Collections_Generic_List_GameObject__o *__this_01;
  System_Collections_Generic_Stack_GameObject__o *__this_02;
  
  if (Il2CppMethodInitialized_07544d23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Transform_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_GameObject_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_GameObject_ctor_7194760);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Transform_ctor_7197148);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Transform);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_GameObject_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_GameObject);
    Il2CppMethodInitialized_07544d23 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Transform);
  System_Collections_Generic_List_object____ctor_395c990
            ((System_Collections_Generic_List_object__o *)__this_00,1,
             (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_Transform_ctor_7197148);
  pMVar5 = MethodInfo_System_Collections_Generic_List_Transform_Add;
  if (__this_00 != (System_Collections_Generic_List_Transform__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pUVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pUVar3->m_Items[(int)uVar2] = (UnityEngine_Transform_o *)0x0;
        Il2CppCodeGenWriteBarrier(pUVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)0x0,
                   (MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      (__this->fields).SpawnPoints = __this_00;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SpawnPoints);
      (__this->fields).UseRandomOffset = true;
      (__this->fields).RandomOffset = 2.0;
      (__this->fields).ClampY = true;
      __this_01 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_GameObject);
      System_Collections_Generic_List_object____ctor_395c990
                ((System_Collections_Generic_List_object__o *)__this_01,1,
                 (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_GameObject_ctor_7194760);
      pMVar5 = MethodInfo_System_Collections_Generic_List_GameObject_Add;
      if (__this_01 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar4 = (__this_01->fields)._items;
        if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if (uVar2 < (uint)pUVar4->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            pUVar4->m_Items[(int)uVar2] = (UnityEngine_GameObject_o *)0x0;
            Il2CppCodeGenWriteBarrier(pUVar4->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)0x0,
                       (MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
          }
          (__this->fields).PrefabsToInstantiate = __this_01;
          Il2CppCodeGenWriteBarrier(&(__this->fields).PrefabsToInstantiate);
          (__this->fields).AutoSpawnObjects = true;
          __this_02 = il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_GameObject);
          System_Collections_Generic_Stack_object____ctor
                    ((System_Collections_Generic_Stack_object__o *)__this_02,
                     (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_GameObject_ctor);
          (__this->fields).SpawnedObjects = __this_02;
          Il2CppCodeGenWriteBarrier(&(__this->fields).SpawnedObjects);
          (__this->fields).lastUsedSpawnPointIndex = -1;
          UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


