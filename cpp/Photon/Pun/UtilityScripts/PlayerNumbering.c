// Type: Photon.Pun.UtilityScripts.PlayerNumbering
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PlayerNumbering.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PlayerNumbering.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x57f2280

void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor
               (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *__this,
               Il2CppObject *object,intptr_t method,MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar2 = il2cpp_runtime_helper_030d61c0();
  if (cVar2 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar1 == '\0') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fcb9a0;
    goto label_057f22e5;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_057f22e5:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fcb960;
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$Invoke
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__Invoke (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* __this, const MethodInfo* method);
// 0x57f2320

void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__Invoke
               (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *__this,MethodInfo *method)

{
  code *vtableDispatch;
  undefined8 in_RDX;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  (*vtableDispatch)((__this->fields).method_code,(__this->fields).method,in_RDX,vtableDispatch);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$BeginInvoke
// il2cpp: System_IAsyncResult_o* Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__BeginInvoke (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x57f2340

System_IAsyncResult_o *
Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__BeginInvoke
          (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *__this,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&uStack_8,callback,object);
  return pSVar1;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$EndInvoke
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__EndInvoke (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x57f2360

void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__EndInvoke
               (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *__this,
               System_IAsyncResult_o *result,MethodInfo *method)

{
  il2cpp_runtime_helper_03159300(result,0);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$.cctor
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering___c___cctor (const MethodInfo* method);
// 0x57f2370

void Photon_Pun_UtilityScripts_PlayerNumbering___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544d00 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
    Il2CppMethodInitialized_07544d00 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields->__9 =
       (Photon_Pun_UtilityScripts_PlayerNumbering___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields->__9);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering___c___ctor (Photon_Pun_UtilityScripts_PlayerNumbering___c_o* __this, const MethodInfo* method);
// 0x57f23e0

void Photon_Pun_UtilityScripts_PlayerNumbering___c___ctor
               (Photon_Pun_UtilityScripts_PlayerNumbering___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_0
// il2cpp: int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_0 (Photon_Pun_UtilityScripts_PlayerNumbering___c_o* __this, Photon_Realtime_Player_o* p, const MethodInfo* method);
// 0x57f23f0

int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_0
                  (Photon_Pun_UtilityScripts_PlayerNumbering___c_o *__this,Photon_Realtime_Player_o *p,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(p,(MethodInfo *)p);
  return iVar1;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_1
// il2cpp: int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_1 (Photon_Pun_UtilityScripts_PlayerNumbering___c_o* __this, Photon_Realtime_Player_o* p, const MethodInfo* method);
// 0x57f2400

int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_1
                  (Photon_Pun_UtilityScripts_PlayerNumbering___c_o *__this,Photon_Realtime_Player_o *p,
                  MethodInfo *method)

{
  if (p == (Photon_Realtime_Player_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (p->fields).actorNumber;
}


// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_2
// il2cpp: int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_2 (Photon_Pun_UtilityScripts_PlayerNumbering___c_o* __this, Photon_Realtime_Player_o* p, const MethodInfo* method);
// 0x57f2410

int32_t Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_2
                  (Photon_Pun_UtilityScripts_PlayerNumbering___c_o *__this,Photon_Realtime_Player_o *p,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(p,(MethodInfo *)p);
  return iVar1;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$add_OnPlayerNumberingChanged
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* value, const MethodInfo* method);
// 0x57f1190

void Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged
               (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *value,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *pPVar1;
  System_Delegate_o *value_00;
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544cfa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering);
    Il2CppMethodInitialized_07544cfa = '\x01';
  }
  a = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->OnPlayerNumberingChanged;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_c *)value_00->klass !=
        TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged)) break;
    pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->
                         OnPlayerNumberingChanged,value_00,a);
    bVar2 = pPVar1 == a;
    a = pPVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$remove_OnPlayerNumberingChanged
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o* value, const MethodInfo* method);
// 0x57f1240

void Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged
               (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *value,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *pPVar1;
  System_Delegate_o *value_00;
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544cfb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering);
    Il2CppMethodInitialized_07544cfb = '\x01';
  }
  source = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->OnPlayerNumberingChanged;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_c *)value_00->klass !=
        TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged)) break;
    pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->
                         OnPlayerNumberingChanged,value_00,source);
    bVar2 = pPVar1 == source;
    source = pPVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__Awake (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, const MethodInfo* method);
// 0x57f12f0

void Photon_Pun_UtilityScripts_PlayerNumbering__Awake
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *pUVar2;
  Photon_Pun_UtilityScripts_PlayerNumbering_o *pPVar3;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544cfc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering);
    Il2CppMethodInitialized_07544cfc = '\x01';
  }
  pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->instance;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    if (bVar1) {
      pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->instance;
      if (pPVar3 == (Photon_Pun_UtilityScripts_PlayerNumbering_o *)0x0) {
label_057f1472:
        ThrowNullReferenceException();
      }
      pUVar2 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar1 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar1) {
        pPVar3 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->instance;
        if (pPVar3 == (Photon_Pun_UtilityScripts_PlayerNumbering_o *)0x0) goto label_057f1472;
        pUVar2 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        UnityEngine_Object__DestroyImmediate_6921750(pUVar2,(MethodInfo *)0x0);
      }
    }
  }
  TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->instance = __this;
  pPVar3 = (Photon_Pun_UtilityScripts_PlayerNumbering_o *)
           TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields;
  method_00 = (MethodInfo *)__this;
  Il2CppCodeGenWriteBarrier((void **)pPVar3);
  if ((__this->fields).dontDestroyOnLoad != false) {
    pPVar3 = (Photon_Pun_UtilityScripts_PlayerNumbering_o *)
             UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_Object__DontDestroyOnLoad((UnityEngine_Object_o *)pPVar3,(MethodInfo *)0x0);
  }
  Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(pPVar3,method_00);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$OnJoinedRoom
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__OnJoinedRoom (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, const MethodInfo* method);
// 0x57f1c70

void Photon_Pun_UtilityScripts_PlayerNumbering__OnJoinedRoom
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$OnLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__OnLeftRoom (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, const MethodInfo* method);
// 0x57f1c80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f1ca9: jmp 0x57f1d1d

void Photon_Pun_UtilityScripts_PlayerNumbering__OnLeftRoom
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Photon_Realtime_Player_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544cfd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"pNr");
    Il2CppMethodInitialized_07544cfd = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
  }
  else {
    pPVar2 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
  }
  if ((pPVar2 == (Photon_Realtime_Player_o *)0x0) ||
     (__this_00 = (pPVar2->fields)._CustomProperties_k__BackingField,
     __this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_object__object___Remove
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (Il2CppObject *)"pNr",
             (MethodInfo_4AAED10 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerEnteredRoom
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerEnteredRoom (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57f1d30

void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerEnteredRoom
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,Photon_Realtime_Player_o *newPlayer,
               MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(__this,(MethodInfo *)newPlayer);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerLeftRoom (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57f1d40

void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerLeftRoom
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,Photon_Realtime_Player_o *otherPlayer,
               MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(__this,(MethodInfo *)otherPlayer);
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerPropertiesUpdate (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57f1d50

void Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerPropertiesUpdate
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544cfe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&"pNr");
    Il2CppMethodInitialized_07544cfe = '\x01';
  }
  if (changedProps != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    method_00 = (MethodInfo *)"pNr";
    bVar1 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      ((System_Collections_Generic_Dictionary_object__object__o *)changedProps,
                       (Il2CppObject *)"pNr",
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    if (bVar1) {
      Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData
                ((Photon_Pun_UtilityScripts_PlayerNumbering_o *)changedProps,method_00);
      return;
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$RefreshData
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, const MethodInfo* method);
// 0x57f1480
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f15b6: jmp 0x57f1c50
// asm:   0x57f165f: jmp 0x57f16eb
// asm:   0x57f16ce: jmp 0x57f17dc
// asm:   0x57f19e1: jmp 0x57f1b08
// asm:   0x57f1ac7: jmp 0x57f1a7d
// asm:   0x57f1af9: jmp 0x57f1c64
// asm:   0x57f1b72: jmp 0x57f1b8c

void Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_int__object__o *pSVar2;
  Il2CppObject *pIVar3;
  Photon_Pun_UtilityScripts_PlayerNumbering_StaticFields *pPVar4;
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *pPVar5;
  bool bVar6;
  uint in_EAX;
  int32_t iVar7;
  uint uVar8;
  int32_t iVar9;
  Photon_Realtime_Room_o *pPVar10;
  Photon_Realtime_Player_o *pPVar11;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *pSVar12;
  System_Collections_Generic_HashSet_int__o *__this_00;
  System_Func_Player__int__o *pSVar13;
  System_Linq_IOrderedEnumerable_TSource__o *pSVar14;
  Photon_Realtime_Player_array *pPVar15;
  System_Object_array *pSVar16;
  System_String_array *values;
  System_String_o *pSVar17;
  Photon_Pun_UtilityScripts_PlayerNumbering___c_StaticFields *pPVar18;
  MethodInfo *method_00;
  MethodInfo *pMVar19;
  uint uVar20;
  undefined8 uStack_38;
  
  uStack_38._0_4_ = in_EAX;
  if (Il2CppMethodInitialized_07544cff == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_0);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_1);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_2);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"=pNr:");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonNetwork.CurrentRoom.PlayerCount = ");
    il2cpp_codegen_initialize_runtime_metadata(&"all players: ");
    Il2CppMethodInitialized_07544cff = '\x01';
  }
  uStack_38 = (ulong)(uint)uStack_38;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  }
  else {
    pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  }
  if (pPVar10 == (Photon_Realtime_Room_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar11 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
  iVar7 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(pPVar11,method);
  if (-1 < iVar7) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    if ((pPVar10 != (Photon_Realtime_Room_o *)0x0) &&
       (pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar10->fields).players,
       pSVar2 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
      pSVar12 = System_Collections_Generic_Dictionary_int__object___get_Values
                          (pSVar2,(MethodInfo_4A0F4E0 *)
                                  MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
      if ((TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c)
        ;
        pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
        pSVar13 = pPVar18->__9__14_0;
      }
      else {
        pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
        pSVar13 = pPVar18->__9__14_0;
      }
      if (pSVar13 == (System_Func_Player__int__o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c)->_2).
            cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init
                    ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
          pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
        }
        pIVar3 = (Il2CppObject *)pPVar18->__9;
        pSVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_int);
        System_Func_object__int____ctor
                  ((System_Func_object__int__o *)pSVar13,pIVar3,
                   (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_0,
                   (MethodInfo_4F198F0 *)0x0);
        pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
        pPVar18->__9__14_0 = pSVar13;
        Il2CppCodeGenWriteBarrier(&pPVar18->__9__14_0);
      }
      pSVar14 = System_Linq_Enumerable__OrderBy_object__int_
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar12,
                           (System_Func_TSource__TKey__o *)pSVar13,
                           (MethodInfo_34F1DD0 *)MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
      pPVar15 = (Photon_Realtime_Player_array *)
                System_Linq_Enumerable__ToArray_object_
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar14,
                           (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_Player);
      pPVar4 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields;
      pPVar4->SortedPlayers = pPVar15;
      Il2CppCodeGenWriteBarrier(&pPVar4->SortedPlayers);
      pPVar5 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->OnPlayerNumberingChanged;
      if (pPVar5 == (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *)0x0) {
        return;
      }
      (*(code *)(pPVar5->fields).invoke_impl)((pPVar5->fields).method_code,(pPVar5->fields).method);
      return;
    }
    goto label_057f1c64;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_int);
  System_Collections_Generic_HashSet_int____ctor
            (__this_00,(MethodInfo_4FA7520 *)MethodInfo_System_Collections_Generic_HashSet_int_ctor);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar15 = Photon_Pun_PhotonNetwork__get_PlayerList((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
    pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
    pSVar13 = pPVar18->__9__14_1;
  }
  else {
    pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
    pSVar13 = pPVar18->__9__14_1;
  }
  if (pSVar13 == (System_Func_Player__int__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c)->_2).cctor_finished_or_no_cctor
        == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
      pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
    }
    pIVar3 = (Il2CppObject *)pPVar18->__9;
    pSVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_int);
    System_Func_object__int____ctor
              ((System_Func_object__int__o *)pSVar13,pIVar3,
               (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_1,
               (MethodInfo_4F198F0 *)0x0);
    pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
    pPVar18->__9__14_1 = pSVar13;
    Il2CppCodeGenWriteBarrier(&pPVar18->__9__14_1);
  }
  pSVar14 = System_Linq_Enumerable__OrderBy_object__int_
                      ((System_Collections_Generic_IEnumerable_TSource__o *)pPVar15,
                       (System_Func_TSource__TKey__o *)pSVar13,
                       (MethodInfo_34F1DD0 *)MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
  pSVar16 = System_Linq_Enumerable__ToArray_object_
                      ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar14,
                       (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_Player);
  if (pSVar16 == (System_Object_array *)0x0) goto label_057f1c64;
  uVar8 = (uint)pSVar16->max_length;
  if (0 < (int)uVar8) {
    uVar20 = 0;
    pSVar17 = "all players: ";
    do {
      if (uVar8 <= uVar20) {
label_057f1c5f:
        ThrowIndexOutOfRangeException();
      }
      pPVar11 = (Photon_Realtime_Player_o *)pSVar16->m_Items[(int)uVar20];
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) goto label_057f1c64;
      if ((int)values->max_length == 0) goto label_057f1c5f;
      values->m_Items[0] = pSVar17;
      Il2CppCodeGenWriteBarrier(values->m_Items);
      if (pPVar11 == (Photon_Realtime_Player_o *)0x0) goto label_057f1c64;
      uStack_38 = CONCAT44((pPVar11->fields).actorNumber,(uint)uStack_38);
      pSVar17 = System_Int32__ToString((int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) goto label_057f1c5f;
      values->m_Items[1] = pSVar17;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pMVar19 = (MethodInfo *)"=pNr:";
      if ((uint)values->max_length < 3) goto label_057f1c5f;
      values->m_Items[2] = "=pNr:";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      iVar7 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(pPVar11,pMVar19);
      uStack_38 = CONCAT44(iVar7,(uint)uStack_38);
      pSVar17 = System_Int32__ToString((int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_057f1c5f;
      values->m_Items[3] = pSVar17;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057f1c5f;
      values->m_Items[4] = ", ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pMVar19 = (MethodInfo *)0x0;
      pSVar17 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      iVar7 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(pPVar11,pMVar19);
      if ((pPVar11->fields).IsLocal != false) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar10 == (Photon_Realtime_Room_o *)0x0) goto label_057f1c64;
        iVar7 = Photon_Realtime_Room__get_PlayerCount(pPVar10,(MethodInfo *)0x0);
        uStack_38 = CONCAT44(iVar7,(uint)uStack_38);
        pSVar17 = System_Int32__ToString((int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
        pSVar17 = System_String__Concat_52f0320("PhotonNetwork.CurrentRoom.PlayerCount = ",pSVar17,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        iVar7 = 0;
        UnityEngine_Debug__Log((Il2CppObject *)pSVar17,(MethodInfo *)0x0);
        if (__this_00 != (System_Collections_Generic_HashSet_int__o *)0x0) {
          uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          goto joined_r0x057f1a7b;
        }
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if ((pPVar10 == (Photon_Realtime_Room_o *)0x0) ||
           (iVar7 = Photon_Realtime_Room__get_PlayerCount(pPVar10,(MethodInfo *)0x0), 0 < iVar7))
        goto label_057f1c64;
        break;
      }
      if (iVar7 < 0) break;
      if (__this_00 == (System_Collections_Generic_HashSet_int__o *)0x0) goto label_057f1c64;
      System_Collections_Generic_HashSet_int___Add
                (__this_00,iVar7,(MethodInfo_4FA8AF0 *)MethodInfo_System_Collections_Generic_HashSet_int_Add);
      uVar20 = uVar20 + 1;
      uVar8 = (uint)pSVar16->max_length;
    } while ((int)uVar20 < (int)uVar8);
  }
label_057f1b08:
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((pPVar10 != (Photon_Realtime_Room_o *)0x0) &&
     (pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar10->fields).players,
     pSVar2 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    pSVar12 = System_Collections_Generic_Dictionary_int__object___get_Values
                        (pSVar2,(MethodInfo_4A0F4E0 *)
                                MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
    if ((TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c);
      pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
      pSVar13 = pPVar18->__9__14_2;
    }
    else {
      pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
      pSVar13 = pPVar18->__9__14_2;
    }
    if (pSVar13 == (System_Func_Player__int__o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c)->_2).
          cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c)
        ;
        pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
      }
      pIVar3 = (Il2CppObject *)pPVar18->__9;
      pSVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_int);
      System_Func_object__int____ctor
                ((System_Func_object__int__o *)pSVar13,pIVar3,
                 (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_2,
                 (MethodInfo_4F198F0 *)0x0);
      pPVar18 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c->static_fields;
      pPVar18->__9__14_2 = pSVar13;
      Il2CppCodeGenWriteBarrier(&pPVar18->__9__14_2);
    }
    pSVar14 = System_Linq_Enumerable__OrderBy_object__int_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar12,
                         (System_Func_TSource__TKey__o *)pSVar13,
                         (MethodInfo_34F1DD0 *)MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
    pPVar15 = (Photon_Realtime_Player_array *)
              System_Linq_Enumerable__ToArray_object_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar14,
                         (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_Player);
    pPVar4 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields;
    pPVar4->SortedPlayers = pPVar15;
    Il2CppCodeGenWriteBarrier(&pPVar4->SortedPlayers);
    pPVar5 = TypeInfo_Photon_Pun_UtilityScripts_PlayerNumbering->static_fields->OnPlayerNumberingChanged;
    if (pPVar5 != (Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_o *)0x0) {
      (*(code *)(pPVar5->fields).invoke_impl)((pPVar5->fields).method_code,(pPVar5->fields).method);
    }
    return;
  }
label_057f1c64:
  ThrowNullReferenceException();
joined_r0x057f1a7b:
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar10 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if (pPVar10 == (Photon_Realtime_Room_o *)0x0) goto label_057f1c64;
  iVar9 = Photon_Realtime_Room__get_PlayerCount(pPVar10,(MethodInfo *)0x0);
  if (iVar9 <= iVar7) goto label_057f1b08;
  bVar6 = System_Collections_Generic_HashSet_int___Contains
                    (__this_00,iVar7,
                     (MethodInfo_4FA7E00 *)MethodInfo_System_Collections_Generic_HashSet_int_Contains);
  if (!bVar6) goto label_057f1afe;
  iVar7 = iVar7 + 1;
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  goto joined_r0x057f1a7b;
label_057f1afe:
  Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber(pPVar11,iVar7,method_00);
  goto label_057f1b08;
}


// Photon.Pun.UtilityScripts.PlayerNumbering$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumbering___ctor (Photon_Pun_UtilityScripts_PlayerNumbering_o* __this, const MethodInfo* method);
// 0x57f2270

void Photon_Pun_UtilityScripts_PlayerNumbering___ctor
               (Photon_Pun_UtilityScripts_PlayerNumbering_o *__this,MethodInfo *method)

{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  return;
}


