// Type: Photon.Pun.PhotonView
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonView.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonView.cs
// --------------------------------

// Photon.Pun.PhotonView.CallbackTargetChange$$.ctor
// il2cpp: void Photon_Pun_PhotonView_CallbackTargetChange___ctor (Photon_Pun_PhotonView_CallbackTargetChange_o __this, Photon_Pun_IPhotonViewCallback_o* obj, System_Type_o* type, bool add, const MethodInfo* method);
// 0x57e5be0

void Photon_Pun_PhotonView_CallbackTargetChange___ctor
               (Photon_Pun_PhotonView_CallbackTargetChange_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,
               System_Type_o *type,bool add,MethodInfo *method)

{
  (__this->fields).obj = obj;
  Il2CppCodeGenWriteBarrier((void **)__this);
  (__this->fields).type = type;
  Il2CppCodeGenWriteBarrier(&(__this->fields).type);
  (__this->fields).add = add;
  return;
}


// Photon.Pun.PhotonView$$get_Prefix
// il2cpp: int32_t Photon_Pun_PhotonView__get_Prefix (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57dd810

int32_t Photon_Pun_PhotonView__get_Prefix(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  
  if (Il2CppMethodInitialized_07544c8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8b = '\x01';
    iVar2 = (__this->fields).prefixField;
  }
  else {
    iVar2 = (__this->fields).prefixField;
  }
  if (iVar2 != -1) {
    return iVar2;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar3 = pPVar4->NetworkingClient;
  }
  else {
    pPVar4 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    pPVar3 = pPVar4->NetworkingClient;
  }
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (__this->fields).prefixField;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  bVar1 = pPVar4->currentLevelPrefix;
  (__this->fields).prefixField = (uint)bVar1;
  return (uint)bVar1;
}


// Photon.Pun.PhotonView$$set_Prefix
// il2cpp: void Photon_Pun_PhotonView__set_Prefix (Photon_Pun_PhotonView_o* __this, int32_t value, const MethodInfo* method);
// 0x57e4630

void Photon_Pun_PhotonView__set_Prefix(Photon_Pun_PhotonView_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).prefixField = value;
  return;
}


// Photon.Pun.PhotonView$$get_InstantiationData
// il2cpp: System_Object_array* Photon_Pun_PhotonView__get_InstantiationData (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4640

System_Object_array *
Photon_Pun_PhotonView__get_InstantiationData(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields).instantiationDataField;
}


// Photon.Pun.PhotonView$$set_InstantiationData
// il2cpp: void Photon_Pun_PhotonView__set_InstantiationData (Photon_Pun_PhotonView_o* __this, System_Object_array* value, const MethodInfo* method);
// 0x57e4650

void Photon_Pun_PhotonView__set_InstantiationData
               (Photon_Pun_PhotonView_o *__this,System_Object_array *value,MethodInfo *method)

{
  (__this->fields).instantiationDataField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).instantiationDataField);
  return;
}


// Photon.Pun.PhotonView$$get_IsSceneView
// il2cpp: bool Photon_Pun_PhotonView__get_IsSceneView (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4660

bool Photon_Pun_PhotonView__get_IsSceneView(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._CreatorActorNr_k__BackingField == 0;
}


// Photon.Pun.PhotonView$$get_IsRoomView
// il2cpp: bool Photon_Pun_PhotonView__get_IsRoomView (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57c8310

bool Photon_Pun_PhotonView__get_IsRoomView(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._CreatorActorNr_k__BackingField == 0;
}


// Photon.Pun.PhotonView$$get_IsOwnerActive
// il2cpp: bool Photon_Pun_PhotonView__get_IsOwnerActive (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e3550

bool Photon_Pun_PhotonView__get_IsOwnerActive(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  
  pPVar1 = (__this->fields)._Owner_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Player_o *)0x0) {
    return false;
  }
  return (pPVar1->fields)._IsInactive_k__BackingField == false;
}


// Photon.Pun.PhotonView$$get_IsMine
// il2cpp: bool Photon_Pun_PhotonView__get_IsMine (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4670

bool Photon_Pun_PhotonView__get_IsMine(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsMine_k__BackingField;
}


// Photon.Pun.PhotonView$$set_IsMine
// il2cpp: void Photon_Pun_PhotonView__set_IsMine (Photon_Pun_PhotonView_o* __this, bool value, const MethodInfo* method);
// 0x57e4680

void Photon_Pun_PhotonView__set_IsMine(Photon_Pun_PhotonView_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsMine_k__BackingField = value;
  return;
}


// Photon.Pun.PhotonView$$get_AmController
// il2cpp: bool Photon_Pun_PhotonView__get_AmController (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4690

bool Photon_Pun_PhotonView__get_AmController(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsMine_k__BackingField;
}


// Photon.Pun.PhotonView$$get_Controller
// il2cpp: Photon_Realtime_Player_o* Photon_Pun_PhotonView__get_Controller (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e46a0

Photon_Realtime_Player_o *
Photon_Pun_PhotonView__get_Controller(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._Controller_k__BackingField;
}


// Photon.Pun.PhotonView$$set_Controller
// il2cpp: void Photon_Pun_PhotonView__set_Controller (Photon_Pun_PhotonView_o* __this, Photon_Realtime_Player_o* value, const MethodInfo* method);
// 0x57e46b0

void Photon_Pun_PhotonView__set_Controller
               (Photon_Pun_PhotonView_o *__this,Photon_Realtime_Player_o *value,MethodInfo *method)

{
  (__this->fields)._Controller_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Controller_k__BackingField);
  return;
}


// Photon.Pun.PhotonView$$get_CreatorActorNr
// il2cpp: int32_t Photon_Pun_PhotonView__get_CreatorActorNr (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e46c0

int32_t Photon_Pun_PhotonView__get_CreatorActorNr(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._CreatorActorNr_k__BackingField;
}


// Photon.Pun.PhotonView$$set_CreatorActorNr
// il2cpp: void Photon_Pun_PhotonView__set_CreatorActorNr (Photon_Pun_PhotonView_o* __this, int32_t value, const MethodInfo* method);
// 0x57e46d0

void Photon_Pun_PhotonView__set_CreatorActorNr
               (Photon_Pun_PhotonView_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CreatorActorNr_k__BackingField = value;
  return;
}


// Photon.Pun.PhotonView$$get_AmOwner
// il2cpp: bool Photon_Pun_PhotonView__get_AmOwner (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e46e0

bool Photon_Pun_PhotonView__get_AmOwner(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._AmOwner_k__BackingField;
}


// Photon.Pun.PhotonView$$set_AmOwner
// il2cpp: void Photon_Pun_PhotonView__set_AmOwner (Photon_Pun_PhotonView_o* __this, bool value, const MethodInfo* method);
// 0x57e46f0

void Photon_Pun_PhotonView__set_AmOwner(Photon_Pun_PhotonView_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._AmOwner_k__BackingField = value;
  return;
}


// Photon.Pun.PhotonView$$get_Owner
// il2cpp: Photon_Realtime_Player_o* Photon_Pun_PhotonView__get_Owner (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4700

Photon_Realtime_Player_o *
Photon_Pun_PhotonView__get_Owner(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields)._Owner_k__BackingField;
}


// Photon.Pun.PhotonView$$set_Owner
// il2cpp: void Photon_Pun_PhotonView__set_Owner (Photon_Pun_PhotonView_o* __this, Photon_Realtime_Player_o* value, const MethodInfo* method);
// 0x57e4710

void Photon_Pun_PhotonView__set_Owner
               (Photon_Pun_PhotonView_o *__this,Photon_Realtime_Player_o *value,MethodInfo *method)

{
  (__this->fields)._Owner_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Owner_k__BackingField);
  return;
}


// Photon.Pun.PhotonView$$get_OwnerActorNr
// il2cpp: int32_t Photon_Pun_PhotonView__get_OwnerActorNr (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4720

int32_t Photon_Pun_PhotonView__get_OwnerActorNr(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields).ownerActorNr;
}


// Photon.Pun.PhotonView$$set_OwnerActorNr
// il2cpp: void Photon_Pun_PhotonView__set_OwnerActorNr (Photon_Pun_PhotonView_o* __this, int32_t value, const MethodInfo* method);
// 0x57c8320
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c8464: jmp 0x57c8517
// asm:   0x57c8512: jmp 0x57c86a6
// asm:   0x57c866f: jmp 0x57c85e0

void Photon_Pun_PhotonView__set_OwnerActorNr(Photon_Pun_PhotonView_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_Player_o **targetAddress;
  int iVar1;
  Photon_Realtime_Player_o *previousOwner;
  System_Collections_Generic_List_IOnPhotonViewOwnerChange__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Photon_Realtime_Player_o *pPVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Realtime_Room_o *pPVar6;
  MethodInfo *method_00;
  Photon_Realtime_LoadBalancingClient_o *pPVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *obj;
  ulong uVar9;
  int index;
  Photon_Pun_PhotonNetwork_c *pPVar10;
  long lVar11;
  bool bVar12;
  
  if (Il2CppMethodInitialized_07544c8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewOwnerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewOwnerChange_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewOwnerChange_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8c = '\x01';
  }
  if ((value != 0) && ((__this->fields).ownerActorNr == value)) {
    return;
  }
  previousOwner = (__this->fields)._Owner_k__BackingField;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar10);
    if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057c8402;
label_057c83b5:
    pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar10);
    if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057c86a6;
    method_00 = (MethodInfo *)
                (*(pPVar6->klass->vtable)._10_GetPlayer.methodPtr)
                          (pPVar6,value,true,(pPVar6->klass->vtable)._10_GetPlayer.method);
  }
  else {
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (pPVar6 != (Photon_Realtime_Room_o *)0x0) goto label_057c83b5;
label_057c8402:
    method_00 = (MethodInfo *)0x0;
  }
  targetAddress = &(__this->fields)._Owner_k__BackingField;
  *targetAddress = (Photon_Realtime_Player_o *)method_00;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (*targetAddress != (Photon_Realtime_Player_o *)0x0) {
    value = ((*targetAddress)->fields).actorNumber;
  }
  (__this->fields).ownerActorNr = value;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544bd3 == '\0') goto label_057c8477;
label_057c8449:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c8455;
label_057c8496:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (g_data_07544bd3 != '\0') goto label_057c8449;
label_057c8477:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c8496;
label_057c8455:
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c86a6;
    }
    if ((pPVar7->fields)._LocalPlayer_k__BackingField != (Photon_Realtime_Player_o *)0x0) {
      iVar1 = (__this->fields).ownerActorNr;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        if (g_data_07544bd3 == '\0') goto label_057c852c;
label_057c84f7:
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c8503;
label_057c854b:
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      else {
        if (g_data_07544bd3 != '\0') goto label_057c84f7;
label_057c852c:
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        g_data_07544bd3 = '\x01';
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c854b;
label_057c8503:
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057c86a6:
        ThrowNullReferenceException();
      }
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c86a6;
      }
      pPVar3 = (pPVar7->fields)._LocalPlayer_k__BackingField;
      if (pPVar3 == (Photon_Realtime_Player_o *)0x0) goto label_057c86a6;
      bVar12 = iVar1 == (pPVar3->fields).actorNumber;
      goto label_057c85a0;
    }
  }
  bVar12 = false;
label_057c85a0:
  (__this->fields)._AmOwner_k__BackingField = bVar12;
  Photon_Pun_PhotonView__UpdateCallbackLists(__this,method_00);
  pSVar2 = (__this->fields).OnOwnerChangeCallbacks;
  if ((pSVar2 != (System_Collections_Generic_List_IOnPhotonViewOwnerChange__o *)0x0) &&
     (iVar1 = (pSVar2->fields)._size, 0 < iVar1)) {
    index = 0;
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).OnOwnerChangeCallbacks;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (obj = (Il2CppObject *)
                System_Collections_Generic_List_object___get_Item
                          (__this_00,index,
                           (MethodInfo_395CF20 *)
                           MethodInfo_System_Collections_Generic_List_IOnPhotonViewOwnerChange_get_Item),
         obj == (Il2CppObject *)0x0)) goto label_057c86a6;
      pPVar3 = *targetAddress;
      pIVar4 = obj->klass;
      uVar9 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Pun_IOnPhotonViewOwnerChange_c **)((long)&pIVar5->interfaceType + lVar11) ==
              TypeInfo_Photon_Pun_IOnPhotonViewOwnerChange) {
            pVVar8 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar11);
            goto label_057c85ea;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewOwnerChange,0);
label_057c85ea:
      (*pVVar8->methodPtr)(obj,pPVar3,previousOwner,pVVar8->method);
      index = index + 1;
    } while (index != iVar1);
  }
  return;
}


// Photon.Pun.PhotonView$$get_ControllerActorNr
// il2cpp: int32_t Photon_Pun_PhotonView__get_ControllerActorNr (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4aa0

int32_t Photon_Pun_PhotonView__get_ControllerActorNr(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields).controllerActorNr;
}


// Photon.Pun.PhotonView$$set_ControllerActorNr
// il2cpp: void Photon_Pun_PhotonView__set_ControllerActorNr (Photon_Pun_PhotonView_o* __this, int32_t value, const MethodInfo* method);
// 0x57c86b0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c87fb: jmp 0x57c88ab
// asm:   0x57c88a6: jmp 0x57c8a56
// asm:   0x57c88bf: jmp 0x57c8a47
// asm:   0x57c8a1f: jmp 0x57c8990

void Photon_Pun_PhotonView__set_ControllerActorNr
               (Photon_Pun_PhotonView_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_Player_o **targetAddress;
  int iVar1;
  Photon_Realtime_Player_o *pPVar2;
  System_Collections_Generic_List_IOnPhotonViewControllerChange__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Realtime_Room_o *pPVar6;
  MethodInfo *method_00;
  Photon_Realtime_Player_o *pPVar7;
  Photon_Realtime_LoadBalancingClient_o *pPVar8;
  VirtualInvokeData *pVVar9;
  Il2CppObject *obj;
  ulong uVar10;
  int index;
  Photon_Pun_PhotonNetwork_c *pPVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544c8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewControllerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewControllerChange_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewControllerChange_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8d = '\x01';
  }
  pPVar2 = (__this->fields)._Controller_k__BackingField;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar11);
    if (pPVar6 != (Photon_Realtime_Room_o *)0x0) goto label_057c8725;
label_057c8772:
    method_00 = (MethodInfo *)0x0;
  }
  else {
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057c8772;
label_057c8725:
    pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar11);
    if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057c8a56;
    method_00 = (MethodInfo *)
                (*(pPVar6->klass->vtable)._10_GetPlayer.methodPtr)
                          (pPVar6,value,true,(pPVar6->klass->vtable)._10_GetPlayer.method);
  }
  targetAddress = &(__this->fields)._Controller_k__BackingField;
  *targetAddress = (Photon_Realtime_Player_o *)method_00;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar7 = *targetAddress;
  if (pPVar7 != (Photon_Realtime_Player_o *)0x0) {
    if ((pPVar7->fields)._IsInactive_k__BackingField != false) {
      pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      method_00 = (MethodInfo *)Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar11);
      *targetAddress = (Photon_Realtime_Player_o *)method_00;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar7 = *targetAddress;
      if (pPVar7 == (Photon_Realtime_Player_o *)0x0) goto label_057c87c4;
    }
    value = (pPVar7->fields).actorNumber;
  }
label_057c87c4:
  (__this->fields).controllerActorNr = value;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544bd3 != '\0') goto label_057c87e0;
label_057c880e:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c87ec;
label_057c882d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (g_data_07544bd3 == '\0') goto label_057c880e;
label_057c87e0:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c882d;
label_057c87ec:
    pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar8 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar8 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c8a56;
    }
    if ((pPVar8->fields)._LocalPlayer_k__BackingField != (Photon_Realtime_Player_o *)0x0) {
      iVar1 = (__this->fields).controllerActorNr;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        if (g_data_07544bd3 != '\0') goto label_057c888b;
label_057c88d2:
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        g_data_07544bd3 = '\x01';
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c8897;
label_057c88f1:
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      else {
        if (g_data_07544bd3 == '\0') goto label_057c88d2;
label_057c888b:
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c88f1;
label_057c8897:
        pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      if (pPVar8 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057c8a56:
        ThrowNullReferenceException();
      }
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar8 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c8a56;
      }
      pPVar7 = (pPVar8->fields)._LocalPlayer_k__BackingField;
      if (pPVar7 == (Photon_Realtime_Player_o *)0x0) goto label_057c8a56;
      (__this->fields)._IsMine_k__BackingField = iVar1 == (pPVar7->fields).actorNumber;
      pPVar7 = (__this->fields)._Controller_k__BackingField;
      goto joined_r0x057c88b9;
    }
  }
  (__this->fields)._IsMine_k__BackingField = false;
  pPVar7 = (__this->fields)._Controller_k__BackingField;
joined_r0x057c88b9:
  if (pPVar7 != pPVar2) {
    Photon_Pun_PhotonView__UpdateCallbackLists(__this,method_00);
    pSVar3 = (__this->fields).OnControllerChangeCallbacks;
    if ((pSVar3 != (System_Collections_Generic_List_IOnPhotonViewControllerChange__o *)0x0) &&
       (iVar1 = (pSVar3->fields)._size, 0 < iVar1)) {
      index = 0;
      do {
        __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).OnControllerChangeCallbacks;
        if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
           (obj = (Il2CppObject *)
                  System_Collections_Generic_List_object___get_Item
                            (__this_00,index,
                             (MethodInfo_395CF20 *)
                             MethodInfo_System_Collections_Generic_List_IOnPhotonViewControllerChange_get_Item
                            ), obj == (Il2CppObject *)0x0)) goto label_057c8a56;
        pPVar7 = *targetAddress;
        pIVar4 = obj->klass;
        uVar10 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar10 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar12 = 0;
          do {
            if (*(Photon_Pun_IOnPhotonViewControllerChange_c **)((long)&pIVar5->interfaceType + lVar12) ==
                TypeInfo_Photon_Pun_IOnPhotonViewControllerChange) {
              pVVar9 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar12);
              goto label_057c899a;
            }
            lVar12 = lVar12 + 0x10;
          } while (uVar10 * 0x10 != lVar12);
        }
        pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewControllerChange,0);
label_057c899a:
        (*pVVar9->methodPtr)(obj,(Il2CppObject *)pPVar7,(Il2CppObject *)pPVar2,pVVar9->method);
        index = index + 1;
      } while (index != iVar1);
    }
  }
  return;
}


// Photon.Pun.PhotonView$$get_ViewID
// il2cpp: int32_t Photon_Pun_PhotonView__get_ViewID (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4ab0

int32_t Photon_Pun_PhotonView__get_ViewID(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  return (__this->fields).viewIdField;
}


// Photon.Pun.PhotonView$$set_ViewID
// il2cpp: void Photon_Pun_PhotonView__set_ViewID (Photon_Pun_PhotonView_o* __this, int32_t value, const MethodInfo* method);
// 0x57d52f0

void Photon_Pun_PhotonView__set_ViewID(Photon_Pun_PhotonView_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  uint value_00;
  int value_01;
  System_String_o *pSVar2;
  Photon_Realtime_Player_o *pPVar3;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *pMVar4;
  MethodInfo *extraout_RDX_02;
  undefined4 in_register_00000034;
  MethodInfo *method_01;
  Photon_Pun_PhotonNetwork_c *method_02;
  
  pMVar4 = (MethodInfo *)CONCAT44(in_register_00000034,value);
  if (Il2CppMethodInitialized_07544c8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Changing a ViewID while it's in use is not possible (except setting it to 0 (not being used). Current ViewID: ");
    Il2CppMethodInitialized_07544c8e = '\x01';
  }
  iVar1 = (__this->fields).viewIdField;
  if (value == 0) {
    if (iVar1 != 0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__LocalCleanPhotonView(__this,pMVar4);
    }
  }
  else if (iVar1 != 0) {
    pSVar2 = System_Int32__ToString(&(__this->fields).viewIdField,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat_52f0320("Changing a ViewID while it's in use is not possible (except setting it to 0 (not being used). Current ViewID: ",pSVar2,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
    return;
  }
  (__this->fields).viewIdField = value;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MAX_VIEW_IDS;
  value_01 = value / iVar1;
  (__this->fields)._CreatorActorNr_k__BackingField = value_01;
  Photon_Pun_PhotonView__set_OwnerActorNr
            (__this,value_01,(MethodInfo *)((long)value % (long)iVar1 & 0xffffffff));
  Photon_Pun_PhotonView__set_ControllerActorNr
            (__this,(__this->fields)._CreatorActorNr_k__BackingField,method_00);
  pMVar4 = extraout_RDX;
  if (Il2CppMethodInitialized_07544c8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8f = '\x01';
    pMVar4 = extraout_RDX_00;
  }
  if (((((__this->fields).controllerActorNr == 0) || (value_00 = (__this->fields).ownerActorNr, value_00 == 0)
       ) || (pPVar3 = (__this->fields)._Owner_k__BackingField, pPVar3 == (Photon_Realtime_Player_o *)0x0)) ||
     ((pPVar3->fields)._IsInactive_k__BackingField != false)) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_02 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)method_02);
      pMVar4 = extraout_RDX_02;
    }
    else {
      pPVar3 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar4 = extraout_RDX_01;
    }
    if (pPVar3 == (Photon_Realtime_Player_o *)0x0) {
      method_01 = (MethodInfo *)&g_data_ffffffff;
      Photon_Pun_PhotonView__set_ControllerActorNr(__this,-1,pMVar4);
      goto joined_r0x057d5494;
    }
    value_00 = (pPVar3->fields).actorNumber;
  }
  method_01 = (MethodInfo *)(ulong)value_00;
  Photon_Pun_PhotonView__set_ControllerActorNr(__this,value_00,pMVar4);
joined_r0x057d5494:
  if (value == 0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RegisterPhotonView(__this,method_01);
  return;
}


// Photon.Pun.PhotonView$$Awake
// il2cpp: void Photon_Pun_PhotonView__Awake (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4ac0

void Photon_Pun_PhotonView__Awake(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  int value;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  
  if ((__this->fields).viewIdField != 0) {
    return;
  }
  value = (__this->fields).sceneViewId;
  if (value != 0) {
    Photon_Pun_PhotonView__set_ViewID(__this,value,in_RDX);
    in_RDX = extraout_RDX;
  }
  Photon_Pun_PhotonView__FindObservables(__this,false,in_RDX);
  return;
}


// Photon.Pun.PhotonView$$ResetPhotonView
// il2cpp: void Photon_Pun_PhotonView__ResetPhotonView (Photon_Pun_PhotonView_o* __this, bool resetOwner, const MethodInfo* method);
// 0x57db7e0

void Photon_Pun_PhotonView__ResetPhotonView
               (Photon_Pun_PhotonView_o *__this,bool resetOwner,MethodInfo *method)

{
  (__this->fields).lastOnSerializeDataSent = (System_Collections_Generic_List_object__o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).lastOnSerializeDataSent);
  return;
}


// Photon.Pun.PhotonView$$RebuildControllerCache
// il2cpp: void Photon_Pun_PhotonView__RebuildControllerCache (Photon_Pun_PhotonView_o* __this, bool ownerHasChanged, const MethodInfo* method);
// 0x57c9230

void Photon_Pun_PhotonView__RebuildControllerCache
               (Photon_Pun_PhotonView_o *__this,bool ownerHasChanged,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  int value;
  Photon_Pun_PhotonNetwork_c *method_00;
  
  if (Il2CppMethodInitialized_07544c8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8f = '\x01';
    method = extraout_RDX;
  }
  if (((((__this->fields).controllerActorNr == 0) || (value = (__this->fields).ownerActorNr, value == 0)) ||
      (pPVar1 = (__this->fields)._Owner_k__BackingField, pPVar1 == (Photon_Realtime_Player_o *)0x0)) ||
     ((pPVar1->fields)._IsInactive_k__BackingField != false)) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar1 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)method_00);
      method = extraout_RDX_01;
    }
    else {
      pPVar1 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      method = extraout_RDX_00;
    }
    if (pPVar1 == (Photon_Realtime_Player_o *)0x0) {
      Photon_Pun_PhotonView__set_ControllerActorNr(__this,-1,method);
      return;
    }
    value = (pPVar1->fields).actorNumber;
  }
  Photon_Pun_PhotonView__set_ControllerActorNr(__this,value,method);
  return;
}


// Photon.Pun.PhotonView$$OnPreNetDestroy
// il2cpp: void Photon_Pun_PhotonView__OnPreNetDestroy (Photon_Pun_PhotonView_o* __this, Photon_Pun_PhotonView_o* rootView, const MethodInfo* method);
// 0x57de090
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57de17c: nop dword ptr [rax]
// asm:   0x57de18f: jmp 0x57de110

void Photon_Pun_PhotonView__OnPreNetDestroy
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_PhotonView_o *rootView,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  Il2CppObject *obj;
  ulong uVar6;
  Photon_Pun_PhotonView_o *method_00;
  long lVar7;
  int index;
  
  method_00 = rootView;
  if (Il2CppMethodInitialized_07544c90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewPreNetDestroy);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy_get_Item);
    Il2CppMethodInitialized_07544c90 = '\x01';
  }
  Photon_Pun_PhotonView__UpdateCallbackLists(__this,(MethodInfo *)method_00);
  pSVar2 = (__this->fields).OnPreNetDestroyCallbacks;
  if ((pSVar2 != (System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__o *)0x0) &&
     (iVar1 = (pSVar2->fields)._size, 0 < iVar1)) {
    index = 0;
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).OnPreNetDestroyCallbacks;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (obj = (Il2CppObject *)
                System_Collections_Generic_List_object___get_Item
                          (__this_00,index,
                           (MethodInfo_395CF20 *)
                           MethodInfo_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy_get_Item),
         obj == (Il2CppObject *)0x0)) {
        ThrowNullReferenceException();
      }
      pIVar3 = obj->klass;
      uVar6 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(Photon_Pun_IOnPhotonViewPreNetDestroy_c **)((long)&pIVar4->interfaceType + lVar7) ==
              TypeInfo_Photon_Pun_IOnPhotonViewPreNetDestroy) {
            pVVar5 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar7);
            goto label_057de11a;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewPreNetDestroy,0);
label_057de11a:
      (*pVVar5->methodPtr)(obj,(Il2CppObject *)rootView,pVVar5->method);
      index = index + 1;
    } while (index != iVar1);
  }
  return;
}


// Photon.Pun.PhotonView$$OnDestroy
// il2cpp: void Photon_Pun_PhotonView__OnDestroy (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4c40
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e4cbb: jmp 0x57e4ced

void Photon_Pun_PhotonView__OnDestroy(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *__this_00;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544c91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"' got destroyed by engine. This is OK when loading levels. Otherwise use: PhotonNetwork.Destroy().");
    il2cpp_codegen_initialize_runtime_metadata(&"PUN-instantiated '");
    Il2CppMethodInitialized_07544c91 = '\x01';
  }
  if ((__this->fields).removedFromLocalViewList == false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar1 = Photon_Pun_PhotonNetwork__LocalCleanPhotonView(__this,method);
    }
    else {
      bVar1 = Photon_Pun_PhotonNetwork__LocalCleanPhotonView(__this,method);
    }
    if (((bVar1) && (0 < (__this->fields).InstantiationId)) &&
       (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits == false)) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      if (0 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
        __this_00 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
        ;
        if (__this_00 == (UnityEngine_Object_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar2 = UnityEngine_Object__get_name(__this_00,(MethodInfo *)0x0);
        pSVar2 = System_String__Concat_5301f10
                           ("PUN-instantiated '",pSVar2,"' got destroyed by engine. This is OK when loading levels. Otherwise use: PhotonNetwork.Destroy().",(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// Photon.Pun.PhotonView$$RequestOwnership
// il2cpp: void Photon_Pun_PhotonView__RequestOwnership (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4d80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e4e41: jmp 0x57e4f67

void Photon_Pun_PhotonView__RequestOwnership(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  int32_t fromOwner;
  int32_t viewID;
  int iVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544c92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"' viewId: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Attempting to RequestOwnership of GameObject '");
    il2cpp_codegen_initialize_runtime_metadata(&", but PhotonView.OwnershipTransfer is set to Fixed.");
    Il2CppMethodInitialized_07544c92 = '\x01';
    in_RDX = extraout_RDX;
  }
  if ((__this->fields).OwnershipTransfer != 0) {
    fromOwner = (__this->fields).ownerActorNr;
    viewID = (__this->fields).viewIdField;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      in_RDX = extraout_RDX_00;
    }
    Photon_Pun_PhotonNetwork__RequestOwnership(viewID,fromOwner,in_RDX);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  else {
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  if (iVar1 < 1) {
    return;
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "Attempting to RequestOwnership of GameObject '";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    pSVar2 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = "' viewId: ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        iStack_1c = (__this->fields).viewIdField;
        pSVar2 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar2;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ", but PhotonView.OwnershipTransfer is set to Fixed.";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar2 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.PhotonView$$TransferOwnership
// il2cpp: void Photon_Pun_PhotonView__TransferOwnership (Photon_Pun_PhotonView_o* __this, Photon_Realtime_Player_o* newOwner, const MethodInfo* method);
// 0x57e4f80

void Photon_Pun_PhotonView__TransferOwnership
               (Photon_Pun_PhotonView_o *__this,Photon_Realtime_Player_o *newOwner,MethodInfo *method)

{
  int iVar1;
  undefined8 in_RAX;
  System_String_array *values;
  System_String_o *pSVar2;
  MethodInfo *extraout_RDX;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544c93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"' viewId: ");
    il2cpp_codegen_initialize_runtime_metadata(&", but provided Player newOwner is null.");
    il2cpp_codegen_initialize_runtime_metadata(&"Attempting to TransferOwnership of GameObject '");
    Il2CppMethodInitialized_07544c93 = '\x01';
    method = extraout_RDX;
  }
  if (newOwner != (Photon_Realtime_Player_o *)0x0) {
    Photon_Pun_PhotonView__TransferOwnership_56e5150(__this,(newOwner->fields).actorNumber,method);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  else {
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  if (iVar1 < 1) {
    return;
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "Attempting to TransferOwnership of GameObject '";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    pSVar2 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = "' viewId: ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        uStack_18 = CONCAT44((__this->fields).viewIdField,(undefined4)uStack_18);
        pSVar2 = System_Int32__ToString((int32_t *)((long)&uStack_18 + 4),(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar2;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ", but provided Player newOwner is null.";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar2 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.PhotonView$$TransferOwnership
// il2cpp: void Photon_Pun_PhotonView__TransferOwnership (Photon_Pun_PhotonView_o* __this, int32_t newOwnerId, const MethodInfo* method);
// 0x57e5150
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e5224: jmp 0x57e5438

void Photon_Pun_PhotonView__TransferOwnership_56e5150
               (Photon_Pun_PhotonView_o *__this,int32_t newOwnerId,MethodInfo *method)

{
  int iVar1;
  int32_t viewID;
  System_String_array *values;
  System_String_o *pSVar2;
  System_String_o **ppSVar3;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544c94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"' viewId: ");
    il2cpp_codegen_initialize_runtime_metadata(&" without the authority to do so. TransferOwnership is not allowed if PhotonView.OwnershipTransfer is set to Fixed.");
    il2cpp_codegen_initialize_runtime_metadata(&"Attempting to TransferOwnership of GameObject '");
    il2cpp_codegen_initialize_runtime_metadata(&" without the authority to do so. PhotonView.OwnershipTransfer is set to Request, so only the controller of this object can TransferOwnership.");
    Il2CppMethodInitialized_07544c94 = '\x01';
    method = extraout_RDX;
  }
  iVar1 = (__this->fields).OwnershipTransfer;
  if ((iVar1 == 1) || ((iVar1 == 2 && ((__this->fields)._IsMine_k__BackingField != false)))) {
    viewID = (__this->fields).viewIdField;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method = extraout_RDX_00;
    }
    Photon_Pun_PhotonNetwork__TransferOwnership(viewID,newOwnerId,method);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  else {
    iVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  if (0 < iVar1) {
    iVar1 = (__this->fields).OwnershipTransfer;
    if (iVar1 == 2) {
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) goto label_057e5446;
      if ((int)values->max_length == 0) goto label_057e5441;
      values->m_Items[0] = "Attempting to TransferOwnership of GameObject '";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      pSVar2 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) goto label_057e5441;
      values->m_Items[1] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057e5441;
      values->m_Items[2] = "' viewId: ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      iStack_1c = (__this->fields).viewIdField;
      pSVar2 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_057e5441;
      values->m_Items[3] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057e5441;
      ppSVar3 = &" without the authority to do so. PhotonView.OwnershipTransfer is set to Request, so only the controller of this object can TransferOwnership.";
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) {
label_057e5446:
        ThrowNullReferenceException();
      }
      if ((int)values->max_length == 0) {
label_057e5441:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[0] = "Attempting to TransferOwnership of GameObject '";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      pSVar2 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) goto label_057e5441;
      values->m_Items[1] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057e5441;
      values->m_Items[2] = "' viewId: ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      iStack_1c = (__this->fields).viewIdField;
      pSVar2 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_057e5441;
      values->m_Items[3] = pSVar2;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057e5441;
      ppSVar3 = &" without the authority to do so. TransferOwnership is not allowed if PhotonView.OwnershipTransfer is set to Fixed.";
    }
    values->m_Items[4] = *ppSVar3;
    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
    pSVar2 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Pun.PhotonView$$FindObservables
// il2cpp: void Photon_Pun_PhotonView__FindObservables (Photon_Pun_PhotonView_o* __this, bool force, const MethodInfo* method);
// 0x57e4af0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e4b0a: test r14b, r14b
// asm:   0x57e4b0d: je 0x57e4b59
// asm:   0x57e4b0f: jmp 0x57e4b65

void Photon_Pun_PhotonView__FindObservables(Photon_Pun_PhotonView_o *__this,bool force,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Component__o **targetAddress;
  int32_t length;
  System_Collections_Generic_List_Component__o *pSVar2;
  UnityEngine_Transform_o *t;
  bool includeInactive;
  
  if (Il2CppMethodInitialized_07544c95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Component);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_Photon_Pun_NestedComponentUtilities_GetNestedComponentsInChildren_Component_IPunObservable_Photo
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    Il2CppMethodInitialized_07544c95 = '\x01';
  }
  if (!force) {
    if ((__this->fields).observableSearch == 0) {
      return;
    }
  }
  targetAddress = &(__this->fields).ObservedComponents;
  pSVar2 = (__this->fields).ObservedComponents;
  if (pSVar2 == (System_Collections_Generic_List_Component__o *)0x0) {
    pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Component);
    System_Collections_Generic_List_object____ctor
              ((System_Collections_Generic_List_object__o *)pSVar2,
               (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_Component_ctor);
    *targetAddress = pSVar2;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  else {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar2->fields)._size;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
  }
  t = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  includeInactive = true;
  if (!force) {
    includeInactive = (__this->fields).observableSearch == 2;
  }
  pSVar2 = *targetAddress;
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object__object_
            (t,includeInactive,(System_Collections_Generic_List_T__o *)pSVar2,
             (MethodInfo_35A0DD0 *)
             MethodInfo_Photon_Pun_NestedComponentUtilities_GetNestedComponentsInChildren_Component_IPunObservable_Photo
            );
  return;
}


// Photon.Pun.PhotonView$$SerializeView
// il2cpp: void Photon_Pun_PhotonView__SerializeView (Photon_Pun_PhotonView_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57dfda0

void Photon_Pun_PhotonView__SerializeView
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *component;
  int index;
  System_Collections_Generic_List_Component__o *__this_00;
  Photon_Pun_PhotonView_o *__this_01;
  
  if (Il2CppMethodInitialized_07544c96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Component_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_get_Item)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544c96 = '\x01';
  }
  __this_00 = (__this->fields).ObservedComponents;
  if ((__this_00 == (System_Collections_Generic_List_Component__o *)0x0) || ((__this_00->fields)._size < 1)) {
    return;
  }
  index = 0;
  do {
    if ((__this_00->fields)._size <= index) {
      return;
    }
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List_object___get_Item
                  ((System_Collections_Generic_List_object__o *)__this_00,index,
                   (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Component_get_Item);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      __this_01 = (Photon_Pun_PhotonView_o *)(__this->fields).ObservedComponents;
      if (__this_01 == (Photon_Pun_PhotonView_o *)0x0) break;
      component = System_Collections_Generic_List_object___get_Item
                            ((System_Collections_Generic_List_object__o *)__this_01,index,
                             (MethodInfo_395CF20 *)
                             MethodInfo_System_Collections_Generic_List_Component_get_Item);
      Photon_Pun_PhotonView__SerializeComponent
                (__this_01,component,stream,info,(MethodInfo *)info.fields.photonView);
    }
    index = index + 1;
    __this_00 = (__this->fields).ObservedComponents;
  } while (__this_00 != (System_Collections_Generic_List_Component__o *)0x0);
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonView$$DeserializeView
// il2cpp: void Photon_Pun_PhotonView__DeserializeView (Photon_Pun_PhotonView_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57e0fa0

void Photon_Pun_PhotonView__DeserializeView
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonView_o *x;
  MethodInfo *in_RCX;
  int index;
  System_Collections_Generic_List_Component__o *__this_00;
  Photon_Pun_PhotonView_o *__this_01;
  
  if (Il2CppMethodInitialized_07544c97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Component_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_get_Item)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544c97 = '\x01';
  }
  __this_00 = (__this->fields).ObservedComponents;
  if ((__this_00 != (System_Collections_Generic_List_Component__o *)0x0) && (0 < (__this_00->fields)._size)) {
    index = 0;
    while (index < (__this_00->fields)._size) {
      x = (Photon_Pun_PhotonView_o *)
          System_Collections_Generic_List_object___get_Item
                    ((System_Collections_Generic_List_object__o *)__this_00,index,
                     (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Component_get_Item);
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      __this_01 = x;
      bVar1 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar1) {
        Photon_Pun_PhotonView__DeserializeComponent(__this_01,(UnityEngine_Component_o *)x,stream,info,in_RCX)
        ;
      }
      index = index + 1;
      __this_00 = (__this->fields).ObservedComponents;
      if (__this_00 == (System_Collections_Generic_List_Component__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
  }
  return;
}


// Photon.Pun.PhotonView$$DeserializeComponent
// il2cpp: void Photon_Pun_PhotonView__DeserializeComponent (Photon_Pun_PhotonView_o* __this, UnityEngine_Component_o* component, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57e55e0

void Photon_Pun_PhotonView__DeserializeComponent
               (Photon_Pun_PhotonView_o *__this,UnityEngine_Component_o *component,
               Photon_Pun_PhotonStream_o *stream,Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *str2;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar3;
  System_String_o *str1;
  System_Type_o *pSVar4;
  System_String_o *str3;
  System_String_o *pSVar5;
  UnityEngine_Object_o *context;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544c98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunObservable);
    il2cpp_codegen_initialize_runtime_metadata(&" does not. It is Type: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Observed scripts have to implement IPunObservable. ");
    Il2CppMethodInitialized_07544c98 = '\x01';
  }
  obj = il2cpp_vm_Object_IsInst((Il2CppObject *)component,(Il2CppClass *)TypeInfo_Photon_Pun_IPunObservable);
  pSVar5 = "Observed scripts have to implement IPunObservable. ";
  if (obj == (Il2CppObject *)0x0) {
    if (component == (UnityEngine_Component_o *)0x0) {
      ThrowNullReferenceException();
    }
    str1 = (*(component->klass->vtable)._3_ToString.methodPtr)
                     (component,(component->klass->vtable)._3_ToString.method);
    str3 = (System_String_o *)0x0;
    pSVar4 = System_Object__GetType((Il2CppObject *)component,(MethodInfo *)0x0);
    str2 = " does not. It is Type: ";
    if (pSVar4 != (System_Type_o *)0x0) {
      str3 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                       (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
    }
    pSVar5 = System_String__Concat_5302810(pSVar5,str1,str2,str3,(MethodInfo *)0x0);
    context = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(component,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError_68c4df0((Il2CppObject *)pSVar5,context,(MethodInfo *)0x0);
    return;
  }
  pIVar1 = obj->klass;
  uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Pun_IPunObservable_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Pun_IPunObservable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
        goto label_057e5750;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Pun_IPunObservable,0);
label_057e5750:
  (*pVVar3->methodPtr)(obj,stream,info,pVVar3->method);
  return;
}


// Photon.Pun.PhotonView$$SerializeComponent
// il2cpp: void Photon_Pun_PhotonView__SerializeComponent (Photon_Pun_PhotonView_o* __this, UnityEngine_Component_o* component, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57e5450

void Photon_Pun_PhotonView__SerializeComponent
               (Photon_Pun_PhotonView_o *__this,UnityEngine_Component_o *component,
               Photon_Pun_PhotonStream_o *stream,Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *str2;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar3;
  System_String_o *str1;
  System_Type_o *pSVar4;
  System_String_o *str3;
  System_String_o *pSVar5;
  UnityEngine_Object_o *context;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544c99 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunObservable);
    il2cpp_codegen_initialize_runtime_metadata(&" does not. It is Type: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Observed scripts have to implement IPunObservable. ");
    Il2CppMethodInitialized_07544c99 = '\x01';
  }
  obj = il2cpp_vm_Object_IsInst((Il2CppObject *)component,(Il2CppClass *)TypeInfo_Photon_Pun_IPunObservable);
  pSVar5 = "Observed scripts have to implement IPunObservable. ";
  if (obj == (Il2CppObject *)0x0) {
    if (component == (UnityEngine_Component_o *)0x0) {
      ThrowNullReferenceException();
    }
    str1 = (*(component->klass->vtable)._3_ToString.methodPtr)
                     (component,(component->klass->vtable)._3_ToString.method);
    str3 = (System_String_o *)0x0;
    pSVar4 = System_Object__GetType((Il2CppObject *)component,(MethodInfo *)0x0);
    str2 = " does not. It is Type: ";
    if (pSVar4 != (System_Type_o *)0x0) {
      str3 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                       (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
    }
    pSVar5 = System_String__Concat_5302810(pSVar5,str1,str2,str3,(MethodInfo *)0x0);
    context = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(component,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError_68c4df0((Il2CppObject *)pSVar5,context,(MethodInfo *)0x0);
    return;
  }
  pIVar1 = obj->klass;
  uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Pun_IPunObservable_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Pun_IPunObservable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
        goto label_057e55c0;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Pun_IPunObservable,0);
label_057e55c0:
  (*pVVar3->methodPtr)(obj,stream,info,pVVar3->method);
  return;
}


// Photon.Pun.PhotonView$$RefreshRpcMonoBehaviourCache
// il2cpp: void Photon_Pun_PhotonView__RefreshRpcMonoBehaviourCache (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57dd8c0

void Photon_Pun_PhotonView__RefreshRpcMonoBehaviourCache(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_array *pUVar1;
  
  if (Il2CppMethodInitialized_07544c9a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponents_MonoBehaviour);
    Il2CppMethodInitialized_07544c9a = '\x01';
  }
  pUVar1 = (UnityEngine_MonoBehaviour_array *)
           UnityEngine_Component__GetComponents_object__34b1030
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B1030 *)MethodInfo_UnityEngine_Component_GetComponents_MonoBehaviour);
  (__this->fields).RpcMonoBehaviours = pUVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).RpcMonoBehaviours);
  return;
}


// Photon.Pun.PhotonView$$RPC
// il2cpp: void Photon_Pun_PhotonView__RPC (Photon_Pun_PhotonView_o* __this, System_String_o* methodName, int32_t target, System_Object_array* parameters, const MethodInfo* method);
// 0x57e5770

void Photon_Pun_PhotonView__RPC
               (Photon_Pun_PhotonView_o *__this,System_String_o *methodName,int32_t target,
               System_Object_array *parameters,MethodInfo *method)

{
  MethodInfo *in_R9;
  
  if (Il2CppMethodInitialized_07544c9b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c9b = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RPC(__this,methodName,target,false,parameters,in_R9);
  return;
}


// Photon.Pun.PhotonView$$RpcSecure
// il2cpp: void Photon_Pun_PhotonView__RpcSecure (Photon_Pun_PhotonView_o* __this, System_String_o* methodName, int32_t target, bool encrypt, System_Object_array* parameters, const MethodInfo* method);
// 0x57e57e0

void Photon_Pun_PhotonView__RpcSecure
               (Photon_Pun_PhotonView_o *__this,System_String_o *methodName,int32_t target,bool encrypt,
               System_Object_array *parameters,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544c9c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c9c = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RPC(__this,methodName,target,encrypt,parameters,method);
  return;
}


// Photon.Pun.PhotonView$$RPC
// il2cpp: void Photon_Pun_PhotonView__RPC (Photon_Pun_PhotonView_o* __this, System_String_o* methodName, Photon_Realtime_Player_o* targetPlayer, System_Object_array* parameters, const MethodInfo* method);
// 0x57e5850

void Photon_Pun_PhotonView__RPC_56e5850
               (Photon_Pun_PhotonView_o *__this,System_String_o *methodName,
               Photon_Realtime_Player_o *targetPlayer,System_Object_array *parameters,MethodInfo *method)

{
  MethodInfo *in_R9;
  
  if (Il2CppMethodInitialized_07544c9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c9d = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RPC_56d9d20(__this,methodName,targetPlayer,false,parameters,in_R9);
  return;
}


// Photon.Pun.PhotonView$$RpcSecure
// il2cpp: void Photon_Pun_PhotonView__RpcSecure (Photon_Pun_PhotonView_o* __this, System_String_o* methodName, Photon_Realtime_Player_o* targetPlayer, bool encrypt, System_Object_array* parameters, const MethodInfo* method);
// 0x57e58c0

void Photon_Pun_PhotonView__RpcSecure_56e58c0
               (Photon_Pun_PhotonView_o *__this,System_String_o *methodName,
               Photon_Realtime_Player_o *targetPlayer,bool encrypt,System_Object_array *parameters,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544c9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c9e = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RPC_56d9d20(__this,methodName,targetPlayer,encrypt,parameters,method);
  return;
}


// Photon.Pun.PhotonView$$Get
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_PhotonView__Get (UnityEngine_Component_o* component, const MethodInfo* method);
// 0x57e5930

Photon_Pun_PhotonView_o * Photon_Pun_PhotonView__Get(UnityEngine_Component_o *component,MethodInfo *method)

{
  UnityEngine_Transform_o *t;
  Photon_Pun_PhotonView_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544c9f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    Il2CppMethodInitialized_07544c9f = '\x01';
  }
  if (component == (UnityEngine_Component_o *)0x0) {
    ThrowNullReferenceException();
  }
  t = UnityEngine_Component__get_transform(component,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pPVar1 = Photon_Pun_NestedComponentUtilities__GetParentComponent_object_
                     (t,(MethodInfo_35A2990 *)
                        MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
  return pPVar1;
}


// Photon.Pun.PhotonView$$Get
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_PhotonView__Get (UnityEngine_GameObject_o* gameObj, const MethodInfo* method);
// 0x57e59a0

Photon_Pun_PhotonView_o *
Photon_Pun_PhotonView__Get_56e59a0(UnityEngine_GameObject_o *gameObj,MethodInfo *method)

{
  UnityEngine_Transform_o *t;
  Photon_Pun_PhotonView_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544ca0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    Il2CppMethodInitialized_07544ca0 = '\x01';
  }
  if (gameObj == (UnityEngine_GameObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  t = UnityEngine_GameObject__get_transform(gameObj,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pPVar1 = Photon_Pun_NestedComponentUtilities__GetParentComponent_object_
                     (t,(MethodInfo_35A2990 *)
                        MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
  return pPVar1;
}


// Photon.Pun.PhotonView$$Find
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_PhotonView__Find (int32_t viewID, const MethodInfo* method);
// 0x57e5a10
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e5a35: cmp byte ptr [rip + 0x1d5f224], 0

Photon_Pun_PhotonView_o * Photon_Pun_PhotonView__Find(int32_t viewID,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Pun_PhotonView_o *local_18;
  
  if (Il2CppMethodInitialized_07544ca1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ca1 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544c60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c60 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    local_18 = (Photon_Pun_PhotonView_o *)0x0;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    local_18 = (Photon_Pun_PhotonView_o *)0x0;
    __this = *(ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o **)
              ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xa8);
  }
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,viewID,(Il2CppObject **)&local_18,
             (MethodInfo_3CC34E0 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
  return local_18;
}


// Photon.Pun.PhotonView$$AddCallbackTarget
// il2cpp: void Photon_Pun_PhotonView__AddCallbackTarget (Photon_Pun_PhotonView_o* __this, Photon_Pun_IPhotonViewCallback_o* obj, const MethodInfo* method);
// 0x57e5b30

void Photon_Pun_PhotonView__AddCallbackTarget
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,MethodInfo *method)

{
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  Photon_Pun_PhotonView_CallbackTargetChange_o item;
  Photon_Pun_IPhotonViewCallback_o *local_30;
  void *pvStack_28;
  undefined8 uStack_20;
  
  if (Il2CppMethodInitialized_07544ca2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
    Il2CppMethodInitialized_07544ca2 = '\x01';
  }
  __this_00 = (__this->fields).CallbackChangeQueue;
  pvStack_28 = (void *)0x0;
  uStack_20 = 0;
  local_30 = obj;
  Il2CppCodeGenWriteBarrier(&local_30);
  pvStack_28 = (void *)0x0;
  Il2CppCodeGenWriteBarrier(&pvStack_28);
  uStack_20 = CONCAT71(uStack_20._1_7_,1);
  if (__this_00 == (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  item.fields.type = pvStack_28;
  item.fields.obj = local_30;
  item.fields._16_8_ = uStack_20;
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue
            (__this_00,item,
             (MethodInfo_3E7B8A0 *)
             MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Pun.PhotonView$$RemoveCallbackTarget
// il2cpp: void Photon_Pun_PhotonView__RemoveCallbackTarget (Photon_Pun_PhotonView_o* __this, Photon_Pun_IPhotonViewCallback_o* obj, const MethodInfo* method);
// 0x57e5c10

void Photon_Pun_PhotonView__RemoveCallbackTarget
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,MethodInfo *method)

{
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  Photon_Pun_PhotonView_CallbackTargetChange_o item;
  Photon_Pun_IPhotonViewCallback_o *local_30;
  void *pvStack_28;
  ulong uStack_20;
  
  if (Il2CppMethodInitialized_07544ca3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
    Il2CppMethodInitialized_07544ca3 = '\x01';
  }
  __this_00 = (__this->fields).CallbackChangeQueue;
  pvStack_28 = (void *)0x0;
  uStack_20 = 0;
  local_30 = obj;
  Il2CppCodeGenWriteBarrier(&local_30);
  pvStack_28 = (void *)0x0;
  Il2CppCodeGenWriteBarrier(&pvStack_28);
  uStack_20 = uStack_20 & 0xffffffffffffff00;
  if (__this_00 == (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  item.fields.type = pvStack_28;
  item.fields.obj = local_30;
  item.fields._16_8_ = uStack_20;
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue
            (__this_00,item,
             (MethodInfo_3E7B8A0 *)
             MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Pun.PhotonView$$AddCallback<object>
// il2cpp: void Photon_Pun_PhotonView__AddCallback_object_ (Photon_Pun_PhotonView_o* __this, Photon_Pun_IPhotonViewCallback_o* obj, const MethodInfo_35EA660* method);
// 0x36ea660

void Photon_Pun_PhotonView__AddCallback_object_
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,
               MethodInfo_35EA660 *method)

{
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  Photon_Pun_PhotonView_CallbackTargetChange_o item;
  MethodInfo_35EA660_RGCTXs *pMVar1;
  System_Type_o *type;
  Photon_Pun_PhotonView_CallbackTargetChange_o local_38;
  
  pMVar1 = method->rgctx_data;
  if (pMVar1 == (MethodInfo_35EA660_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
    pMVar1 = method->rgctx_data;
    if (pMVar1 == (MethodInfo_35EA660_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar1 = method->rgctx_data;
    }
  }
  __this_00 = (__this->fields).CallbackChangeQueue;
  handle.fields.value = (System_RuntimeTypeHandle_Fields)pMVar1->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  type = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  local_38.fields.obj = (Photon_Pun_IPhotonViewCallback_o *)0x0;
  local_38.fields.type = (System_Type_o *)0x0;
  local_38.fields.add = false;
  local_38.fields._17_7_ = 0;
  Photon_Pun_PhotonView_CallbackTargetChange___ctor(&local_38,obj,type,true,(MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  item.fields.type = local_38.fields.type;
  item.fields.obj = local_38.fields.obj;
  item.fields.add = local_38.fields.add;
  item.fields._17_7_ = local_38.fields._17_7_;
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue
            (__this_00,item,
             (MethodInfo_3E7B8A0 *)
             MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Pun.PhotonView$$RemoveCallback<object>
// il2cpp: void Photon_Pun_PhotonView__RemoveCallback_object_ (Photon_Pun_PhotonView_o* __this, Photon_Pun_IPhotonViewCallback_o* obj, const MethodInfo_35EA8A0* method);
// 0x36ea8a0

void Photon_Pun_PhotonView__RemoveCallback_object_
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,
               MethodInfo_35EA8A0 *method)

{
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  Photon_Pun_PhotonView_CallbackTargetChange_o item;
  MethodInfo_35EA8A0_RGCTXs *pMVar1;
  System_Type_o *type;
  Photon_Pun_PhotonView_CallbackTargetChange_o PStack_38;
  
  pMVar1 = method->rgctx_data;
  if (pMVar1 == (MethodInfo_35EA8A0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
    pMVar1 = method->rgctx_data;
    if (pMVar1 == (MethodInfo_35EA8A0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar1 = method->rgctx_data;
    }
  }
  __this_00 = (__this->fields).CallbackChangeQueue;
  handle.fields.value = (System_RuntimeTypeHandle_Fields)pMVar1->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  type = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  PStack_38.fields.obj = (Photon_Pun_IPhotonViewCallback_o *)0x0;
  PStack_38.fields.type = (System_Type_o *)0x0;
  PStack_38.fields.add = false;
  PStack_38.fields._17_7_ = 0;
  Photon_Pun_PhotonView_CallbackTargetChange___ctor(&PStack_38,obj,type,false,(MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  item.fields.type = PStack_38.fields.type;
  item.fields.obj = PStack_38.fields.obj;
  item.fields.add = PStack_38.fields.add;
  item.fields._17_7_ = PStack_38.fields._17_7_;
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue
            (__this_00,item,
             (MethodInfo_3E7B8A0 *)
             MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Pun.PhotonView$$UpdateCallbackLists
// il2cpp: void Photon_Pun_PhotonView__UpdateCallbackLists (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e4730

void Photon_Pun_PhotonView__UpdateCallbackLists(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IOnPhotonViewControllerChange__o **list;
  System_Collections_Generic_List_IOnPhotonViewOwnerChange__o **list_00;
  System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__o **list_01;
  Il2CppType *pIVar1;
  Photon_Pun_IPhotonViewCallback_o *obj;
  System_Type_o *left;
  bool bVar2;
  System_Type_o *pSVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_IOnPhotonViewOwnerChange__o **list_02;
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  MethodInfo *method_00;
  bool bVar5;
  Photon_Pun_PhotonView_CallbackTargetChange_o local_48;
  
  if (Il2CppMethodInitialized_07544ca4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_IOnPhotonViewControllerChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewControllerChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_IOnPhotonViewOwnerChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewOwnerChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_IOnPhotonViewPreNetDestroy);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IOnPhotonViewPreNetDestroy);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewControllerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewOwnerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewPreNetDestroy);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewControllerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewOwnerChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewPreNetDestroy);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_get_Count);
    Il2CppMethodInitialized_07544ca4 = '\x01';
  }
  __this_00 = (__this->fields).CallbackChangeQueue;
  if (__this_00 != (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0) {
    list = &(__this->fields).OnControllerChangeCallbacks;
    list_00 = &(__this->fields).OnOwnerChangeCallbacks;
    list_01 = &(__this->fields).OnPreNetDestroyCallbacks;
    do {
      if ((__this_00->fields)._size < 1) {
        return;
      }
      System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Dequeue
                (&local_48,__this_00,
                 (MethodInfo_3E7BAC0 *)
                 MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_Dequeue);
      bVar5 = local_48.fields.add;
      left = local_48.fields.type;
      obj = local_48.fields.obj;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      bVar2 = System_Type__op_Equality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
      pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewPreNetDestroy;
      if (bVar2) {
        bVar5 = (bool)(bVar5 & 1);
        Photon_Pun_PhotonView__TryRegisterCallback_object_
                  (__this,obj,(System_Collections_Generic_List_T__o **)list_01,bVar5,
                   (MethodInfo_35EA970 *)
                   MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewPreNetDestroy);
        Photon_Pun_PhotonView__TryRegisterCallback_object_
                  (__this,obj,(System_Collections_Generic_List_T__o **)list_00,bVar5,
                   (MethodInfo_35EA970 *)
                   MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewOwnerChange);
        Photon_Pun_PhotonView__TryRegisterCallback_object_
                  (__this,obj,(System_Collections_Generic_List_T__o **)list,bVar5,
                   (MethodInfo_35EA970 *)
                   MethodInfo_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewControllerChange);
      }
      else {
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar3 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
        bVar2 = System_Type__op_Equality(left,pSVar3,(MethodInfo *)0x0);
        pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewOwnerChange;
        if (bVar2) {
          pIVar4 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)obj,
                              (Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewPreNetDestroy);
          Photon_Pun_PhotonView__RegisterCallback_object_
                    (__this,pIVar4,(System_Collections_Generic_List_T__o **)list_01,(bool)(bVar5 & 1),
                     (MethodInfo_35EA730 *)
                     MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewPreNetDestroy);
        }
        else {
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar3 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
          bVar2 = System_Type__op_Equality(left,pSVar3,(MethodInfo *)0x0);
          pIVar1 = TypeRef_Photon_Pun_IOnPhotonViewControllerChange;
          if (bVar2) {
            pIVar4 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)obj,
                                (Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewOwnerChange);
            list_02 = list_00;
            method_00 = MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewOwnerChange;
          }
          else {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar3 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
            bVar2 = System_Type__op_Equality(left,pSVar3,(MethodInfo *)0x0);
            if (!bVar2) goto label_057e489c;
            pIVar4 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)obj,
                                (Il2CppClass *)TypeInfo_Photon_Pun_IOnPhotonViewControllerChange);
            list_02 = (System_Collections_Generic_List_IOnPhotonViewOwnerChange__o **)list;
            method_00 = MethodInfo_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewControllerChange;
          }
          Photon_Pun_PhotonView__RegisterCallback_object_
                    (__this,pIVar4,(System_Collections_Generic_List_T__o **)list_02,(bool)(bVar5 & 1),
                     (MethodInfo_35EA730 *)method_00);
        }
      }
label_057e489c:
      __this_00 = (__this->fields).CallbackChangeQueue;
    } while (__this_00 != (System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *)0x0);
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonView$$TryRegisterCallback<object>
// il2cpp: void Photon_Pun_PhotonView__TryRegisterCallback_object_ (Photon_Pun_PhotonView_o* __this, Photon_Pun_IPhotonViewCallback_o* obj, System_Collections_Generic_List_T__o** list, bool add, const MethodInfo_35EA970* method);
// 0x36ea970

void Photon_Pun_PhotonView__TryRegisterCallback_object_
               (Photon_Pun_PhotonView_o *__this,Photon_Pun_IPhotonViewCallback_o *obj,
               System_Collections_Generic_List_T__o **list,bool add,MethodInfo_35EA970 *method)

{
  byte bVar1;
  Il2CppObject *obj_00;
  Il2CppClass *pIVar2;
  
  if (method->rgctx_data == (MethodInfo_35EA970_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_T;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_T;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    obj_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,pIVar2);
  }
  else {
    obj_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,pIVar2);
  }
  if (obj_00 == (Il2CppObject *)0x0) {
    return;
  }
  Photon_Pun_PhotonView__RegisterCallback_object_
            ((Photon_Pun_PhotonView_o *)obj,obj_00,list,add,
             (MethodInfo_35EA730 *)method->rgctx_data->_2_Photon_Pun_PhotonView_RegisterCallback_T_);
  return;
}


// Photon.Pun.PhotonView$$RegisterCallback<object>
// il2cpp: void Photon_Pun_PhotonView__RegisterCallback_object_ (Photon_Pun_PhotonView_o* __this, Il2CppObject* obj, System_Collections_Generic_List_T__o** list, bool add, const MethodInfo_35EA730* method);
// 0x36ea730

void Photon_Pun_PhotonView__RegisterCallback_object_
               (Photon_Pun_PhotonView_o *__this,Il2CppObject *obj,System_Collections_Generic_List_T__o **list,
               bool add,MethodInfo_35EA730 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  MethodInfo *pMVar4;
  System_Object_array *pSVar5;
  bool bVar6;
  Il2CppClass *klass;
  System_Collections_Generic_List_object__o *pSVar7;
  
  if (method->rgctx_data == (MethodInfo_35EA730_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pSVar3 = *list;
  }
  else {
    pSVar3 = *list;
  }
  if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) {
    klass = method->rgctx_data->_1_System_Collections_Generic_List_T_;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pSVar7 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(klass);
    System_Collections_Generic_List_object____ctor
              (pSVar7,(MethodInfo_395C910 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor);
    *list = (System_Collections_Generic_List_T__o *)pSVar7;
    Il2CppCodeGenWriteBarrier(list);
    pSVar7 = (System_Collections_Generic_List_object__o *)*list;
  }
  else {
    pSVar7 = (System_Collections_Generic_List_object__o *)*list;
  }
  if (add) {
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar6 = System_Collections_Generic_List_object___Contains
                        (pSVar7,obj,
                         (MethodInfo_395D6D0 *)
                         method->rgctx_data->_4_System_Collections_Generic_List_T__Contains);
      if (bVar6) {
        return;
      }
      pSVar7 = (System_Collections_Generic_List_object__o *)*list;
      if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
        pMVar4 = method->rgctx_data->_5_System_Collections_Generic_List_T__Add;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (pSVar7->fields)._items;
        if (pSVar5 != (System_Object_array *)0x0) {
          uVar2 = (pSVar7->fields)._size;
          if (uVar2 < (uint)pSVar5->max_length) {
            (pSVar7->fields)._size = uVar2 + 1;
            pSVar5->m_Items[(int)uVar2] = obj;
            Il2CppCodeGenWriteBarrier(pSVar5->m_Items + (int)uVar2);
            return;
          }
          System_Collections_Generic_List_object___AddWithResize
                    (pSVar7,obj,(MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
          return;
        }
      }
    }
  }
  else if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar6 = System_Collections_Generic_List_object___Contains
                      (pSVar7,obj,
                       (MethodInfo_395D6D0 *)
                       method->rgctx_data->_4_System_Collections_Generic_List_T__Contains);
    if (!bVar6) {
      return;
    }
    if ((System_Collections_Generic_List_object__o *)*list != (System_Collections_Generic_List_object__o *)0x0
       ) {
      System_Collections_Generic_List_object___Remove
                ((System_Collections_Generic_List_object__o *)*list,obj,
                 (MethodInfo_395ED70 *)method->rgctx_data->_6_System_Collections_Generic_List_T__Remove);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonView$$ToString
// il2cpp: System_String_o* Photon_Pun_PhotonView__ToString (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e5cc0
// asm: 14 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e5e1d: jmp 0x57e5e47
// asm:   0x57e5e1f: lea rax, [rip + 0x1af68da]  ; "GO==null"
// asm:   0x57e5e26: mov rbx, qword ptr [rax]
// asm:   0x57e5e29: test rbx, rbx
// asm:   0x57e5e83: jmp 0x57e5ead
// asm:   0x57e5e85: lea rax, [rip + 0x1aea2bc]  ; "(scene)"
// asm:   0x57e5e8c: mov rbx, qword ptr [rax]
// asm:   0x57e5e8f: test rbx, rbx
// asm:   0x57e5fd5: lea rax, [rip + 0x1ae7a4c]  ; ""
// asm:   0x57e5fdc: mov rbx, qword ptr [rax]
// asm:   0x57e5fdf: test rbx, rbx
// asm:   0x57e5fe2: jne 0x57e6039
// asm:   0x57e5fe4: jmp 0x57e604e
// asm:   0x57e6007: jmp 0x57e5fd5

System_String_o * Photon_Pun_PhotonView__ToString(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  System_String_o *format;
  bool bVar1;
  uint uVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *pUVar5;
  System_String_o *pSVar6;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar7;
  uint local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544ca5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"View {0}{3} on {1} {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"lvl");
    il2cpp_codegen_initialize_runtime_metadata(&"(scene)");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&"GO==null");
    Il2CppMethodInitialized_07544ca5 = '\x01';
  }
  local_30 = 0;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  local_2c = (__this->fields).viewIdField;
  pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
  if (args == (System_Object_array *)0x0) {
label_057e609a:
    ThrowNullReferenceException();
  }
  if ((pIVar3 != (Il2CppObject *)0x0) &&
     (pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((args->obj).klass)->_1).element_class),
     pIVar4 == (Il2CppObject *)0x0)) goto label_057e608b;
  if ((int)args->max_length == 0) goto label_057e6086;
  args->m_Items[0] = pIVar3;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  pUVar5 = (UnityEngine_Object_o *)
           UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  format = "View {0}{3} on {1} {2}";
  pSVar6 = "GO==null";
  if (bVar1) {
    pUVar5 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar5 == (UnityEngine_Object_o *)0x0) goto label_057e609a;
    pSVar6 = UnityEngine_Object__get_name(pUVar5,(MethodInfo *)0x0);
  }
  if ((pSVar6 != (System_String_o *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) goto label_057e608b;
  if ((args->max_length & 0xfffffffe) == 0) goto label_057e6086;
  args->m_Items[1] = (Il2CppObject *)pSVar6;
  Il2CppCodeGenWriteBarrier(args->m_Items + 1);
  pSVar6 = "(scene)";
  if ((__this->fields)._CreatorActorNr_k__BackingField != 0) {
    pSVar6 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  if ((pSVar6 != (System_String_o *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) goto label_057e608b;
  if ((uint)args->max_length < 3) goto label_057e6086;
  args->m_Items[2] = (Il2CppObject *)pSVar6;
  Il2CppCodeGenWriteBarrier(args->m_Items + 2);
  if (Il2CppMethodInitialized_07544c8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8b = '\x01';
    uVar2 = (__this->fields).prefixField;
    if (uVar2 != 0xffffffff) goto label_057e5ee2;
label_057e5f8a:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      if (pPVar7->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057e5faa;
label_057e5ffb:
      uVar2 = (__this->fields).prefixField;
      pSVar6 = "";
      if (0 < (int)uVar2) goto label_057e5eea;
    }
    else {
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      if (pPVar7->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057e5ffb;
label_057e5faa:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      }
      uVar2 = (uint)pPVar7->currentLevelPrefix;
      (__this->fields).prefixField = uVar2;
      pSVar6 = "";
      if (uVar2 != 0) goto label_057e5eea;
    }
  }
  else {
    uVar2 = (__this->fields).prefixField;
    if (uVar2 == 0xffffffff) goto label_057e5f8a;
label_057e5ee2:
    pSVar6 = "";
    if ((int)uVar2 < 1) goto joined_r0x057e6037;
label_057e5eea:
    if (Il2CppMethodInitialized_07544c8b == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544c8b = '\x01';
      uVar2 = (__this->fields).prefixField;
      if (uVar2 == 0xffffffff) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        if (pPVar7->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          uVar2 = (__this->fields).prefixField;
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
          }
          uVar2 = (uint)pPVar7->currentLevelPrefix;
          (__this->fields).prefixField = uVar2;
        }
      }
    }
    local_30 = uVar2;
    pSVar6 = System_Int32__ToString((int32_t *)&local_30,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat_52f0320("lvl",pSVar6,(MethodInfo *)0x0);
  }
joined_r0x057e6037:
  if ((pSVar6 == (System_String_o *)0x0) ||
     (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class),
     pIVar3 != (Il2CppObject *)0x0)) {
    if ((args->max_length & 0xfffffffc) != 0) {
      args->m_Items[3] = (Il2CppObject *)pSVar6;
      Il2CppCodeGenWriteBarrier(args->m_Items + 3);
      pSVar6 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
      return pSVar6;
    }
label_057e6086:
    ThrowIndexOutOfRangeException();
  }
label_057e608b:
  pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
  il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
}


// Photon.Pun.PhotonView$$.ctor
// il2cpp: void Photon_Pun_PhotonView___ctor (Photon_Pun_PhotonView_o* __this, const MethodInfo* method);
// 0x57e60a0

void Photon_Pun_PhotonView___ctor(Photon_Pun_PhotonView_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__o *__this_00;
  
  if (Il2CppMethodInitialized_07544ca6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange);
    Il2CppMethodInitialized_07544ca6 = '\x01';
  }
  (__this->fields).prefixField = -1;
  (__this->fields).Synchronization = 3;
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange);
  System_Collections_Generic_Queue_PhotonView_CallbackTargetChange____ctor
            (__this_00,
             (MethodInfo_3E7B2A0 *)
             MethodInfo_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange_ctor);
  (__this->fields).CallbackChangeQueue = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).CallbackChangeQueue);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


