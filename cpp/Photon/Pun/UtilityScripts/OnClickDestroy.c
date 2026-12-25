// Type: Photon.Pun.UtilityScripts.OnClickDestroy
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnClickDestroy.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickDestroy.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4___ctor (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, int32_t __1__state, const MethodInfo* method);
// 0x57f4420

void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4___ctor
               (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  return;
}


// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.IDisposable.Dispose
// il2cpp: void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_IDisposable_Dispose (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, const MethodInfo* method);
// 0x57f4450

void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_IDisposable_Dispose
               (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$MoveNext
// il2cpp: bool Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__MoveNext (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, const MethodInfo* method);
// 0x57f4460

bool Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__MoveNext
               (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Pun_UtilityScripts_OnClickDestroy_o *__this_00;
  UnityEngine_Object_o *obj;
  Il2CppObject *pIVar2;
  undefined4 uStack_1c;
  
  if (Il2CppMethodInitialized_07544d16 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d16 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    __this_00 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if (__this_00 == (Photon_Pun_UtilityScripts_OnClickDestroy_o *)0x0) {
      ThrowNullReferenceException();
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
    uStack_1c = 0;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_1c);
    (__this->fields).__2__current = pIVar2;
    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
    (__this->fields).__1__state = 1;
  }
  else if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return iVar1 == 0;
}


// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
// il2cpp: Il2CppObject* Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, const MethodInfo* method);
// 0x57f4520

Il2CppObject *
Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current
          (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_Reset (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, const MethodInfo* method);
// 0x57f4530

void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_Reset
               (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&
                  MethodInfo_Photon_Pun_UtilityScripts_OnClickDestroy_DestroyRpc_d__4_System_Collections_IEnumerator_Reset
                 );
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_get_Current (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o* __this, const MethodInfo* method);
// 0x57f4570

Il2CppObject *
Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_get_Current
          (Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Pun.UtilityScripts.OnClickDestroy$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick
// il2cpp: void Photon_Pun_UtilityScripts_OnClickDestroy__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick (Photon_Pun_UtilityScripts_OnClickDestroy_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f41d0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f4202: jmp 0x57f431b
// asm:   0x57f42e9: test r14, r14
// asm:   0x57f42ec: je 0x57f43ab

void Photon_Pun_UtilityScripts_OnClickDestroy__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick
               (Photon_Pun_UtilityScripts_OnClickDestroy_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  byte bVar1;
  int32_t key;
  MethodInfo *pMVar2;
  bool bVar3;
  Photon_Pun_PhotonView_o *__this_00;
  UnityEngine_GameObject_o *targetGo;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544d14 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"DestroyRpc");
    Il2CppMethodInitialized_07544d14 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057f41f7;
label_057f4245:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar3 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057f4245;
label_057f41f7:
    bVar3 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  if ((!bVar3) ||
     ((key = (__this->fields).ModifierKey, key != 0 &&
      (bVar3 = UnityEngine_Input__GetKey(key,(MethodInfo *)0x0), !bVar3)))) {
    return;
  }
  if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) goto label_057f43ab;
  if ((eventData->fields)._button_k__BackingField != (__this->fields).Button) {
    return;
  }
  if ((__this->fields).DestroyByRpc == false) {
    targetGo = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__Destroy_56d7e70(targetGo,(MethodInfo *)0x0);
    return;
  }
  __this_00 = Photon_Pun_MonoBehaviourPun__get_photonView
                        ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  pMVar2 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar4 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar4->_2).bitflags1 & 1) != 0) goto label_057f42c7;
label_057f436b:
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    if ((pIVar4->_2).cctor_finished_or_no_cctor != 0) goto label_057f42d4;
label_057f4380:
    il2cpp_codegen_runtime_class_init(pIVar4);
    pIVar4 = (pMVar2->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar4->_2).bitflags1 & 1) == 0) goto label_057f436b;
label_057f42c7:
    if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) goto label_057f4380;
label_057f42d4:
    pIVar4 = (pMVar2->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  if (__this_00 != (Photon_Pun_PhotonView_o *)0x0) {
    Photon_Pun_PhotonView__RPC
              (__this_00,"DestroyRpc",3,*(System_Object_array **)pIVar4->static_fields,
               (MethodInfo *)0x0);
    return;
  }
label_057f43ab:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.OnClickDestroy$$DestroyRpc
// il2cpp: System_Collections_IEnumerator_o* Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc (Photon_Pun_UtilityScripts_OnClickDestroy_o* __this, const MethodInfo* method);
// 0x57f43b0

System_Collections_IEnumerator_o *
Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc
          (Photon_Pun_UtilityScripts_OnClickDestroy_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_o *__this_00;
  
  if (Il2CppMethodInitialized_07544d15 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_OnClickDestroy_DestroyRpc_d__4);
    Il2CppMethodInitialized_07544d15 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_OnClickDestroy_DestroyRpc_d__4);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_IEnumerator_o *)__this_00;
}


// Photon.Pun.UtilityScripts.OnClickDestroy$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnClickDestroy___ctor (Photon_Pun_UtilityScripts_OnClickDestroy_o* __this, const MethodInfo* method);
// 0x57f4440

void Photon_Pun_UtilityScripts_OnClickDestroy___ctor
               (Photon_Pun_UtilityScripts_OnClickDestroy_o *__this,MethodInfo *method)

{
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


