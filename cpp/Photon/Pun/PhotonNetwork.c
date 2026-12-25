// Type: Photon.Pun.PhotonNetwork
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonNetwork.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonNetwork.cs
// --------------------------------

// Photon.Pun.PhotonNetwork.RaiseEventBatch$$GetHashCode
// il2cpp: int32_t Photon_Pun_PhotonNetwork_RaiseEventBatch__GetHashCode (Photon_Pun_PhotonNetwork_RaiseEventBatch_o __this, const MethodInfo* method);
// 0x57e3ba0

int32_t Photon_Pun_PhotonNetwork_RaiseEventBatch__GetHashCode
                  (Photon_Pun_PhotonNetwork_RaiseEventBatch_o *__this,MethodInfo *method)

{
  return (int32_t)(byte)((__this->fields).Group * '\x02' | (__this->fields).Reliable);
}


// Photon.Pun.PhotonNetwork.RaiseEventBatch$$Equals
// il2cpp: bool Photon_Pun_PhotonNetwork_RaiseEventBatch__Equals (Photon_Pun_PhotonNetwork_RaiseEventBatch_o __this, Photon_Pun_PhotonNetwork_RaiseEventBatch_o other, const MethodInfo* method);
// 0x57e3bb0

bool Photon_Pun_PhotonNetwork_RaiseEventBatch__Equals
               (Photon_Pun_PhotonNetwork_RaiseEventBatch_o *__this,
               Photon_Pun_PhotonNetwork_RaiseEventBatch_o other,MethodInfo *method)

{
  if (((ushort)other.fields >> 8 & 1) == (ushort)(__this->fields).Reliable) {
    return (__this->fields).Group == other.fields.Group;
  }
  return false;
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$.ctor
// il2cpp: void Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, Photon_Pun_PhotonNetwork_RaiseEventBatch_o batch, int32_t offset, const MethodInfo* method);
// 0x57df630
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57df702: lea rbp, [rip + 0x1ab64f7]  ; MethodInfo_System_Collections_Generic_List_object_Add
// asm:   0x57df709: jmp 0x57df72a

void Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,
               Photon_Pun_PhotonNetwork_RaiseEventBatch_o batch,int32_t offset,MethodInfo *method)

{
  System_Collections_Generic_List_object__o **targetAddress;
  int32_t *piVar1;
  int32_t capacity;
  uint uVar2;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  
  if (Il2CppMethodInitialized_07544c7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_object_ctor_7195bf8);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c7f = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  (__this->fields).defaultSize = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ObjectsInOneUpdate;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Batch.fields = batch.fields;
  capacity = (__this->fields).defaultSize;
  pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_object);
  System_Collections_Generic_List_object____ctor_395c990
            (pSVar5,capacity,
             (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_object_ctor_7195bf8);
  targetAddress = &(__this->fields).ObjectUpdates;
  (__this->fields).ObjectUpdates = pSVar5;
  Il2CppCodeGenWriteBarrier(targetAddress);
  (__this->fields).offset = offset;
  if (offset < 1) {
    return;
  }
  while (pMVar4 = MethodInfo_System_Collections_Generic_List_object_Add, pSVar5 = *targetAddress,
        pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (pSVar5->fields)._items;
    if (pSVar3 == (System_Object_array *)0x0) break;
    uVar2 = (pSVar5->fields)._size;
    if (uVar2 < (uint)pSVar3->max_length) {
      (pSVar5->fields)._size = uVar2 + 1;
      pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)0x0;
      Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
      offset = offset + -1;
      if (offset == 0) {
        return;
      }
    }
    else {
      System_Collections_Generic_List_object___AddWithResize
                (pSVar5,(Il2CppObject *)0x0,(MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
      offset = offset + -1;
      if (offset == 0) {
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$GetHashCode
// il2cpp: int32_t Photon_Pun_PhotonNetwork_SerializeViewBatch__GetHashCode (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, const MethodInfo* method);
// 0x57e3bd0

int32_t Photon_Pun_PhotonNetwork_SerializeViewBatch__GetHashCode
                  (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,MethodInfo *method)

{
  return (int32_t)(byte)((__this->fields).Batch.fields.Group * '\x02' | (__this->fields).Batch.fields.Reliable
                        );
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals
// il2cpp: bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, Photon_Pun_PhotonNetwork_SerializeViewBatch_o* other, const MethodInfo* method);
// 0x57e3be0

bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,
               Photon_Pun_PhotonNetwork_SerializeViewBatch_o *other,MethodInfo *method)

{
  if (other == (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (((ushort)((uint)*(undefined4 *)&other->fields >> 8) & 1) ==
      (ushort)(__this->fields).Batch.fields.Reliable) {
    return (__this->fields).Batch.fields.Group == (uint8_t)*(undefined4 *)&other->fields;
  }
  return false;
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals
// il2cpp: bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, Photon_Pun_PhotonNetwork_RaiseEventBatch_o other, const MethodInfo* method);
// 0x57e3c10

bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals_56e3c10
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,
               Photon_Pun_PhotonNetwork_RaiseEventBatch_o other,MethodInfo *method)

{
  if (((ushort)other.fields >> 8 & 1) == (ushort)(__this->fields).Batch.fields.Reliable) {
    return (__this->fields).Batch.fields.Group == other.fields.Group;
  }
  return false;
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$Equals
// il2cpp: bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, Il2CppObject* obj, const MethodInfo* method);
// 0x57e3c30

bool Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals_56e3c30
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  byte bVar1;
  Photon_Pun_PhotonNetwork_RaiseEventBatch_Fields PVar2;
  
  if (Il2CppMethodInitialized_07544c80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch);
    Il2CppMethodInitialized_07544c80 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
        (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch)) {
      PVar2 = (__this->fields).Batch.fields;
      if (((ushort)((uint)*(undefined4 *)&obj[1].klass >> 8) & 1) == (ushort)PVar2 >> 8) {
        return PVar2.Group == (uint8_t)*(undefined4 *)&obj[1].klass;
      }
    }
  }
  return false;
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$Clear
// il2cpp: void Photon_Pun_PhotonNetwork_SerializeViewBatch__Clear (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, const MethodInfo* method);
// 0x57dfac0

void Photon_Pun_PhotonNetwork_SerializeViewBatch__Clear
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  uint uVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  int iVar6;
  
  if (Il2CppMethodInitialized_07544c81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    Il2CppMethodInitialized_07544c81 = '\x01';
  }
  pSVar3 = (__this->fields).ObjectUpdates;
  if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) {
label_057dfb9b:
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (pSVar3->fields)._size;
  (pSVar3->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0);
  }
  if (0 < (__this->fields).offset) {
    iVar6 = 0;
    do {
      while( true ) {
        pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
        pSVar3 = (__this->fields).ObjectUpdates;
        if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) goto label_057dfb9b;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (pSVar3->fields)._items;
        if (pSVar4 == (System_Object_array *)0x0) goto label_057dfb9b;
        uVar2 = (pSVar3->fields)._size;
        if ((uint)pSVar4->max_length <= uVar2) break;
        (pSVar3->fields)._size = uVar2 + 1;
        pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)0x0;
        Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
        iVar6 = iVar6 + 1;
        if ((__this->fields).offset <= iVar6) {
          return;
        }
      }
      System_Collections_Generic_List_object___AddWithResize
                (pSVar3,(Il2CppObject *)0x0,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (__this->fields).offset);
  }
  return;
}


// Photon.Pun.PhotonNetwork.SerializeViewBatch$$Add
// il2cpp: void Photon_Pun_PhotonNetwork_SerializeViewBatch__Add (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* __this, System_Collections_Generic_List_object__o* viewData, const MethodInfo* method);
// 0x57df780

void Photon_Pun_PhotonNetwork_SerializeViewBatch__Add
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *__this,
               System_Collections_Generic_List_object__o *viewData,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  System_Object_array *pSVar5;
  int32_t iVar6;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *pMVar7;
  
  if (Il2CppMethodInitialized_07544c82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_object_get_Capacity);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544c82 = '\x01';
  }
  pSVar4 = (__this->fields).ObjectUpdates;
  if (pSVar4 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    iVar6 = System_Collections_Generic_List_object___get_Capacity
                      (pSVar4,(MethodInfo_395CD30 *)
                              MethodInfo_System_Collections_Generic_List_object_get_Capacity);
    pMVar7 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (iVar6 <= iVar2) {
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"Can't add. Size exceeded.");
      System_Exception___ctor_54fa440(__this_00,message,(MethodInfo *)0x0);
      pMVar7 = il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch_Add);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar7);
    }
    pSVar4 = (__this->fields).ObjectUpdates;
    if (pSVar4 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (pSVar4->fields)._items;
      if (pSVar5 != (System_Object_array *)0x0) {
        uVar3 = (pSVar4->fields)._size;
        if (uVar3 < (uint)pSVar5->max_length) {
          (pSVar4->fields)._size = uVar3 + 1;
          pSVar5->m_Items[(int)uVar3] = (Il2CppObject *)viewData;
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items + (int)uVar3);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (pSVar4,(Il2CppObject *)viewData,(MethodInfo_395D230 *)pMVar7->klass->rgctx_data[0xe].method
                  );
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork.<>c$$.cctor
// il2cpp: void Photon_Pun_PhotonNetwork___c___cctor (const MethodInfo* method);
// 0x57e3cc0

void Photon_Pun_PhotonNetwork___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544c83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_c);
    Il2CppMethodInitialized_07544c83 = '\x01';
  }
  __this = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields->__9 = (Photon_Pun_PhotonNetwork___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields->__9);
  return;
}


// Photon.Pun.PhotonNetwork.<>c$$.ctor
// il2cpp: void Photon_Pun_PhotonNetwork___c___ctor (Photon_Pun_PhotonNetwork___c_o* __this, const MethodInfo* method);
// 0x57e3d30

void Photon_Pun_PhotonNetwork___c___ctor(Photon_Pun_PhotonNetwork___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerList>b__41_0
// il2cpp: int32_t Photon_Pun_PhotonNetwork___c___get_PlayerList_b__41_0 (Photon_Pun_PhotonNetwork___c_o* __this, Photon_Realtime_Player_o* x, const MethodInfo* method);
// 0x57e3d40

int32_t Photon_Pun_PhotonNetwork___c___get_PlayerList_b__41_0
                  (Photon_Pun_PhotonNetwork___c_o *__this,Photon_Realtime_Player_o *x,MethodInfo *method)

{
  if (x == (Photon_Realtime_Player_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (x->fields).actorNumber;
}


// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerListOthers>b__43_0
// il2cpp: int32_t Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__43_0 (Photon_Pun_PhotonNetwork___c_o* __this, Photon_Realtime_Player_o* x, const MethodInfo* method);
// 0x57e3d50

int32_t Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__43_0
                  (Photon_Pun_PhotonNetwork___c_o *__this,Photon_Realtime_Player_o *x,MethodInfo *method)

{
  if (x == (Photon_Realtime_Player_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (x->fields).actorNumber;
}


// Photon.Pun.PhotonNetwork.<>c$$<get_PlayerListOthers>b__43_1
// il2cpp: bool Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__43_1 (Photon_Pun_PhotonNetwork___c_o* __this, Photon_Realtime_Player_o* x, const MethodInfo* method);
// 0x57e3d60

bool Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__43_1
               (Photon_Pun_PhotonNetwork___c_o *__this,Photon_Realtime_Player_o *x,MethodInfo *method)

{
  if (x == (Photon_Realtime_Player_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (x->fields).IsLocal == false;
}


// Photon.Pun.PhotonNetwork.<>c$$<CallbacksToString>b__216_0
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork___c___CallbacksToString_b__216_0 (Photon_Pun_PhotonNetwork___c_o* __this, Photon_Realtime_IConnectionCallbacks_o* m, const MethodInfo* method);
// 0x57e3d80

System_String_o *
Photon_Pun_PhotonNetwork___c___CallbacksToString_b__216_0
          (Photon_Pun_PhotonNetwork___c_o *__this,Photon_Realtime_IConnectionCallbacks_o *m,MethodInfo *method
          )

{
  Il2CppMethodPointer vtableDispatch;
  System_String_o *pSVar1;
  
  if (m == (Photon_Realtime_IConnectionCallbacks_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = m->klass->vtable[3].methodPtr;
  pSVar1 = (System_String_o *)
           (*vtableDispatch)(m,m->klass->vtable[3].method,method,vtableDispatch);
  return pSVar1;
}


// Photon.Pun.PhotonNetwork$$get_PhotonServerSettings
// il2cpp: Photon_Pun_ServerSettings_o* Photon_Pun_PhotonNetwork__get_PhotonServerSettings (const MethodInfo* method);
// 0x57c6200

Photon_Pun_ServerSettings_o * Photon_Pun_PhotonNetwork__get_PhotonServerSettings(MethodInfo *method)

{
  Photon_Pun_ServerSettings_o *x;
  bool bVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544bc4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bc4 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  x = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  method_00 = (MethodInfo *)0x0;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__LoadOrCreateSettings(false,method_00);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
}


// Photon.Pun.PhotonNetwork$$set_PhotonServerSettings
// il2cpp: void Photon_Pun_PhotonNetwork__set_PhotonServerSettings (Photon_Pun_ServerSettings_o* value, const MethodInfo* method);
// 0x57cafd0

void Photon_Pun_PhotonNetwork__set_PhotonServerSettings(Photon_Pun_ServerSettings_o *value,MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544bc5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bc5 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->photonServerSettings = value;
  Il2CppCodeGenWriteBarrier(&pPVar1->photonServerSettings);
  return;
}


// Photon.Pun.PhotonNetwork$$get_ServerAddress
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__get_ServerAddress (const MethodInfo* method);
// 0x57cb030

System_String_o * Photon_Pun_PhotonNetwork__get_ServerAddress(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544bc6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"<not connected>");
    Il2CppMethodInitialized_07544bc6 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return "<not connected>";
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  pSVar2 = Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress(__this,(MethodInfo *)0x0);
  return pSVar2;
}


// Photon.Pun.PhotonNetwork$$get_CloudRegion
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__get_CloudRegion (const MethodInfo* method);
// 0x57cb0f0

System_String_o * Photon_Pun_PhotonNetwork__get_CloudRegion(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  bool bVar3;
  int iVar4;
  Il2CppClass *pIVar5;
  
  if (Il2CppMethodInitialized_07544bc7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bc7 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
    return (System_String_o *)0x0;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
  if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar5);
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar5);
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar5);
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (!bVar3) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
    return (System_String_o *)0x0;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
  if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar5);
    iVar4 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar5);
  }
  else {
    iVar4 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar5);
  }
  if (iVar4 == 2) {
    return (System_String_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._CloudRegion_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_CurrentCluster
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__get_CurrentCluster (const MethodInfo* method);
// 0x57cb430

System_String_o * Photon_Pun_PhotonNetwork__get_CurrentCluster(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bc8 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (System_String_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar2->fields)._CurrentCluster_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_BestRegionSummaryInPreferences
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences (const MethodInfo* method);
// 0x57cb4d0

System_String_o * Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences(MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544bc9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"PUNCloudBestRegion");
    Il2CppMethodInitialized_07544bc9 = '\x01';
  }
  pSVar1 = UnityEngine_PlayerPrefs__GetString("PUNCloudBestRegion",(System_String_o *)0x0,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Pun.PhotonNetwork$$set_BestRegionSummaryInPreferences
// il2cpp: void Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences (System_String_o* value, const MethodInfo* method);
// 0x57cb510

void Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences(System_String_o *value,MethodInfo *method)

{
  bool bVar1;
  System_String_o *value_00;
  
  if (Il2CppMethodInitialized_07544bca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"PUNCloudBestRegion");
    Il2CppMethodInitialized_07544bca = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar1) {
    UnityEngine_PlayerPrefs__DeleteKey("PUNCloudBestRegion",(MethodInfo *)0x0);
    return;
  }
  if (value == (System_String_o *)0x0) {
    ThrowNullReferenceException();
  }
  value_00 = (*(value->klass->vtable)._3_ToString.methodPtr)(value,(value->klass->vtable)._3_ToString.method);
  UnityEngine_PlayerPrefs__SetString("PUNCloudBestRegion",value_00,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$get_IsConnected
// il2cpp: bool Photon_Pun_PhotonNetwork__get_IsConnected (const MethodInfo* method);
// 0x57cb1e0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cb1fd: cmp byte ptr [rip + 0x1d79abe], 0
// asm:   0x57cb204: je 0x57cb257

bool Photon_Pun_PhotonNetwork__get_IsConnected(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  bool bVar4;
  Photon_Realtime_LoadBalancingClient_o *__this;
  
  if (Il2CppMethodInitialized_07544bcb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bcb = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar3->offlineMode;
  }
  if (cVar1 != '\0') {
    return true;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = pPVar3->NetworkingClient;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__get_IsConnected(__this,(MethodInfo *)0x0);
  return bVar4;
}


// Photon.Pun.PhotonNetwork$$get_IsConnectedAndReady
// il2cpp: bool Photon_Pun_PhotonNetwork__get_IsConnectedAndReady (const MethodInfo* method);
// 0x57cb590
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cb5ad: cmp byte ptr [rip + 0x1d7970e], 0
// asm:   0x57cb5b4: je 0x57cb607

bool Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  bool bVar4;
  Photon_Realtime_LoadBalancingClient_o *__this;
  
  if (Il2CppMethodInitialized_07544bcc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bcc = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar3->offlineMode;
  }
  if (cVar1 != '\0') {
    return true;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = pPVar3->NetworkingClient;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady(__this,(MethodInfo *)0x0);
  return bVar4;
}


// Photon.Pun.PhotonNetwork$$get_NetworkClientState
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_NetworkClientState (const MethodInfo* method);
// 0x57cb6a0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cb6c1: cmp byte ptr [rip + 0x1d795fa], 0
// asm:   0x57cb6c8: je 0x57cb758

int32_t Photon_Pun_PhotonNetwork__get_NetworkClientState(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  int32_t iVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  
  if (Il2CppMethodInitialized_07544bcd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bcd = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    pPVar4 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar4->offlineMode;
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    iVar3 = 9;
    if (pPVar4->offlineModeRoom == (Photon_Realtime_Room_o *)0x0) {
      iVar3 = 0xf;
    }
    return iVar3;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar5 = pPVar4->NetworkingClient;
  }
  if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return 0xe;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar5->fields).state;
}


// Photon.Pun.PhotonNetwork$$get_Server
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_Server (const MethodInfo* method);
// 0x57cb2f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cb30d: cmp byte ptr [rip + 0x1d799ae], 0
// asm:   0x57cb314: je 0x57cb38c

int32_t Photon_Pun_PhotonNetwork__get_Server(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  Photon_Realtime_Room_o *pPVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544bce == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bce = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (cVar1 != '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init(klass);
    }
    pPVar4 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    return (int32_t)(pPVar4 != (Photon_Realtime_Room_o *)0x0);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar5 = pPVar3->NetworkingClient;
  }
  if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return 2;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar5->fields)._Server_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_AuthValues
// il2cpp: Photon_Realtime_AuthenticationValues_o* Photon_Pun_PhotonNetwork__get_AuthValues (const MethodInfo* method);
// 0x57cb800

Photon_Realtime_AuthenticationValues_o * Photon_Pun_PhotonNetwork__get_AuthValues(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bcf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bcf = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (Photon_Realtime_AuthenticationValues_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar2->fields)._AuthValues_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$set_AuthValues
// il2cpp: void Photon_Pun_PhotonNetwork__set_AuthValues (Photon_Realtime_AuthenticationValues_o* value, const MethodInfo* method);
// 0x57cb8a0

void Photon_Pun_PhotonNetwork__set_AuthValues
               (Photon_Realtime_AuthenticationValues_o *value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bd0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd0 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  (pPVar2->fields)._AuthValues_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(pPVar2->fields)._AuthValues_k__BackingField);
  return;
}


// Photon.Pun.PhotonNetwork$$get_CurrentLobby
// il2cpp: Photon_Realtime_TypedLobby_o* Photon_Pun_PhotonNetwork__get_CurrentLobby (const MethodInfo* method);
// 0x57cb960

Photon_Realtime_TypedLobby_o * Photon_Pun_PhotonNetwork__get_CurrentLobby(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bd1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd1 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._CurrentLobby_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_CurrentRoom
// il2cpp: Photon_Realtime_Room_o* Photon_Pun_PhotonNetwork__get_CurrentRoom (const MethodInfo* method);
// 0x57c5950

Photon_Realtime_Room_o * Photon_Pun_PhotonNetwork__get_CurrentRoom(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  
  if (Il2CppMethodInitialized_07544bd2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    return pPVar3->offlineModeRoom;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar4 = pPVar3->NetworkingClient;
  }
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (Photon_Realtime_Room_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar4->fields)._CurrentRoom_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_LocalPlayer
// il2cpp: Photon_Realtime_Player_o* Photon_Pun_PhotonNetwork__get_LocalPlayer (const MethodInfo* method);
// 0x57cb9e0

Photon_Realtime_Player_o * Photon_Pun_PhotonNetwork__get_LocalPlayer(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (Photon_Realtime_Player_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (pPVar2->fields)._LocalPlayer_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_NickName
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__get_NickName (const MethodInfo* method);
// 0x57cba80

System_String_o * Photon_Pun_PhotonNetwork__get_NickName(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544bd4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd4 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = Photon_Realtime_LoadBalancingClient__get_NickName(__this,(MethodInfo *)0x0);
  return pSVar2;
}


// Photon.Pun.PhotonNetwork$$set_NickName
// il2cpp: void Photon_Pun_PhotonNetwork__set_NickName (System_String_o* value, const MethodInfo* method);
// 0x57cbb00

void Photon_Pun_PhotonNetwork__set_NickName(System_String_o *value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  
  if (Il2CppMethodInitialized_07544bd5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd5 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__set_NickName(__this,value,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$get_PlayerList
// il2cpp: Photon_Realtime_Player_array* Photon_Pun_PhotonNetwork__get_PlayerList (const MethodInfo* method);
// 0x57cbb90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cbc11: jmp 0x57cbcdc

Photon_Realtime_Player_array * Photon_Pun_PhotonNetwork__get_PlayerList(MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_int__object__o *__this;
  Il2CppObject *object;
  Photon_Realtime_Room_o *pPVar2;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *source;
  Photon_Pun_PhotonNetwork___c_StaticFields *pPVar3;
  System_Func_Player__int__o *__this_00;
  System_Linq_IOrderedEnumerable_TSource__o *source_00;
  Photon_Realtime_Player_array *pPVar4;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544bd6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerList_b__41_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_c);
    Il2CppMethodInitialized_07544bd6 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
  }
  else {
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
  }
  if (pPVar2 == (Photon_Realtime_Room_o *)0x0) {
    pPVar4 = (Photon_Realtime_Player_array *)SZArrayNew(TypeInfo_Photon_Realtime_Player_array,0);
    return pPVar4;
  }
  __this = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar2->fields).players;
  if (__this == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  source = System_Collections_Generic_Dictionary_int__object___get_Values
                     (__this,(MethodInfo_4A0F4E0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
  if ((TypeInfo_Photon_Pun_PhotonNetwork_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_00 = pPVar3->__9__41_0;
  }
  else {
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_00 = pPVar3->__9__41_0;
  }
  if (__this_00 == (System_Func_Player__int__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    }
    object = (Il2CppObject *)pPVar3->__9;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_int);
    System_Func_object__int____ctor
              ((System_Func_object__int__o *)__this_00,object,
               (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerList_b__41_0,
               (MethodInfo_4F198F0 *)0x0);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    pPVar3->__9__41_0 = __this_00;
    Il2CppCodeGenWriteBarrier(&pPVar3->__9__41_0);
  }
  source_00 = System_Linq_Enumerable__OrderBy_object__int_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TKey__o *)__this_00,
                         (MethodInfo_34F1DD0 *)MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
  pPVar4 = (Photon_Realtime_Player_array *)
           System_Linq_Enumerable__ToArray_object_
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_Player);
  return pPVar4;
}


// Photon.Pun.PhotonNetwork$$get_PlayerListOthers
// il2cpp: Photon_Realtime_Player_array* Photon_Pun_PhotonNetwork__get_PlayerListOthers (const MethodInfo* method);
// 0x57cbd80
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cbe01: jmp 0x57cbef0
// asm:   0x57cbf85: jmp 0x57cbfa0

Photon_Realtime_Player_array * Photon_Pun_PhotonNetwork__get_PlayerListOthers(MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_int__object__o *__this;
  Il2CppObject *pIVar2;
  Photon_Realtime_Room_o *pPVar3;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *source;
  System_Func_Player__int__o *__this_00;
  System_Linq_IOrderedEnumerable_TSource__o *source_00;
  Photon_Pun_PhotonNetwork___c_StaticFields *pPVar4;
  System_Func_Player__bool__o *__this_01;
  System_Collections_Generic_IEnumerable_TSource__o *source_01;
  Photon_Realtime_Player_array *pPVar5;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544bd7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_Player);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Where_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_Player_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_Player_bool);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_0);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_1);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_c);
    Il2CppMethodInitialized_07544bd7 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
  }
  else {
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
  }
  if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
    pPVar5 = (Photon_Realtime_Player_array *)SZArrayNew(TypeInfo_Photon_Realtime_Player_array,0);
    return pPVar5;
  }
  __this = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar3->fields).players;
  if (__this == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  source = System_Collections_Generic_Dictionary_int__object___get_Values
                     (__this,(MethodInfo_4A0F4E0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Values);
  if ((TypeInfo_Photon_Pun_PhotonNetwork_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_00 = pPVar4->__9__43_0;
  }
  else {
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_00 = pPVar4->__9__43_0;
  }
  if (__this_00 == (System_Func_Player__int__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    }
    pIVar2 = (Il2CppObject *)pPVar4->__9;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_int);
    System_Func_object__int____ctor
              ((System_Func_object__int__o *)__this_00,pIVar2,
               (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_0,
               (MethodInfo_4F198F0 *)0x0);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    pPVar4->__9__43_0 = __this_00;
    Il2CppCodeGenWriteBarrier(&pPVar4->__9__43_0);
  }
  source_00 = System_Linq_Enumerable__OrderBy_object__int_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TKey__o *)__this_00,
                         (MethodInfo_34F1DD0 *)MethodInfo_System_Linq_Enumerable_OrderBy_Player_int);
  if ((TypeInfo_Photon_Pun_PhotonNetwork_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_01 = pPVar4->__9__43_1;
  }
  else {
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this_01 = pPVar4->__9__43_1;
  }
  if (__this_01 == (System_Func_Player__bool__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    }
    pIVar2 = (Il2CppObject *)pPVar4->__9;
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_Player_bool);
    System_Func_object__bool____ctor
              ((System_Func_object__bool__o *)__this_01,pIVar2,
               (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_get_PlayerListOthers_b__43_1,
               (MethodInfo_4F19300 *)0x0);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    pPVar4->__9__43_1 = __this_01;
    Il2CppCodeGenWriteBarrier(&pPVar4->__9__43_1);
  }
  source_01 = System_Linq_Enumerable__Where_object_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                         (System_Func_TSource__bool__o *)__this_01,
                         (MethodInfo_3502B70 *)MethodInfo_System_Linq_Enumerable_Where_Player);
  pPVar5 = (Photon_Realtime_Player_array *)
           System_Linq_Enumerable__ToArray_object_
                     (source_01,(MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_Player);
  return pPVar5;
}


// Photon.Pun.PhotonNetwork$$get_OfflineMode
// il2cpp: bool Photon_Pun_PhotonNetwork__get_OfflineMode (const MethodInfo* method);
// 0x57cc040

bool Photon_Pun_PhotonNetwork__get_OfflineMode(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544bd8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd8 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  return (bool)*(undefined1 *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x30)
  ;
}


// Photon.Pun.PhotonNetwork$$set_OfflineMode
// il2cpp: void Photon_Pun_PhotonNetwork__set_OfflineMode (bool value, const MethodInfo* method);
// 0x57cc0b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cc0de: jmp 0x57cc365
// asm:   0x57cc18d: mov rdi, qword ptr [r14]

void Photon_Pun_PhotonNetwork__set_OfflineMode(bool value,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_ConnectionCallbacksContainer_o *__this;
  Photon_Realtime_Room_o *pPVar4;
  Photon_Realtime_MatchMakingCallbacksContainer_o *__this_00;
  bool bVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  Il2CppClass *pIVar7;
  
  if (Il2CppMethodInitialized_07544bd9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't start OFFLINE mode while connected!");
    Il2CppMethodInitialized_07544bd9 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cc0d2;
label_057cc121:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
    pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cc121;
label_057cc0d2:
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
    pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if ((bool)cVar1 == value) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar7;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar7;
  if (value) {
    if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar7);
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar7);
      if (bVar5) goto label_057cc14f;
    }
    else {
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar7);
      if (bVar5) {
label_057cc14f:
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)"Can't start OFFLINE mode while connected!",(MethodInfo *)0x0);
        return;
      }
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    bVar5 = Photon_Realtime_LoadBalancingClient__get_IsConnected(pPVar3,(MethodInfo *)0x0);
    if (bVar5) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cc36d;
      Photon_Realtime_LoadBalancingClient__Disconnect(pPVar3,0x11,(MethodInfo *)0x0);
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar6->offlineMode = value;
    uVar2 = (((Photon_Pun_PhotonNetwork_c *)pIVar7)->_2).cctor_finished_or_no_cctor;
    if (value) {
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init(pIVar7);
        pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      }
      if (pPVar6->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        Photon_Realtime_LoadBalancingClient__ChangeLocalID(pPVar6->NetworkingClient,-1,(MethodInfo *)0x0);
        pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
           (__this = (pPVar3->fields).ConnectionCallbackTargets,
           __this != (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0)) {
          Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init(pIVar7);
        pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      pPVar4 = pPVar6->offlineModeRoom;
      if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
        if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(pIVar7);
        }
        Photon_Pun_PhotonNetwork__LeftRoomCleanup((MethodInfo *)pIVar7);
        pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar7);
        pIVar7 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      pPVar6 = pIVar7->static_fields;
      pPVar6->offlineModeRoom = (Photon_Realtime_Room_o *)0x0;
      Il2CppCodeGenWriteBarrier(&pPVar6->offlineModeRoom);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        (pPVar3->fields)._CurrentRoom_k__BackingField = (Photon_Realtime_Room_o *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._CurrentRoom_k__BackingField);
        pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          Photon_Realtime_LoadBalancingClient__ChangeLocalID(pPVar3,-1,(MethodInfo *)0x0);
          if (pPVar4 == (Photon_Realtime_Room_o *)0x0) {
            return;
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
             (__this_00 = (pPVar3->fields).MatchMakingCallbackTargets,
             __this_00 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0)) {
            Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
label_057cc36d:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$get_AutomaticallySyncScene
// il2cpp: bool Photon_Pun_PhotonNetwork__get_AutomaticallySyncScene (const MethodInfo* method);
// 0x57cc630

bool Photon_Pun_PhotonNetwork__get_AutomaticallySyncScene(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544bda == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bda = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
  }
  return (bool)*(undefined1 *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x40)
  ;
}


// Photon.Pun.PhotonNetwork$$set_AutomaticallySyncScene
// il2cpp: void Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene (bool value, const MethodInfo* method);
// 0x57cc6a0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cc6d0: jmp 0x57cc748

void Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene(bool value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_Room_o *pPVar2;
  Il2CppClass *pIVar3;
  
  if (Il2CppMethodInitialized_07544bdb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bdb = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar3);
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene = value;
  }
  else {
    *(bool *)((long)pIVar3->static_fields + 0x40) = value;
  }
  if (value) {
    if ((pIVar3->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar3);
      pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar3);
      pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar3);
      pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
    if (pPVar2 != (Photon_Realtime_Room_o *)0x0) {
      if ((pIVar3->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar3);
        Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)pIVar3);
        return;
      }
      Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)pIVar3);
      return;
    }
  }
  return;
}


// Photon.Pun.PhotonNetwork$$get_EnableLobbyStatistics
// il2cpp: bool Photon_Pun_PhotonNetwork__get_EnableLobbyStatistics (const MethodInfo* method);
// 0x57cc770

bool Photon_Pun_PhotonNetwork__get_EnableLobbyStatistics(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bdc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bdc = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields).EnableLobbyStatistics;
}


// Photon.Pun.PhotonNetwork$$get_InLobby
// il2cpp: bool Photon_Pun_PhotonNetwork__get_InLobby (const MethodInfo* method);
// 0x57cc7f0

bool Photon_Pun_PhotonNetwork__get_InLobby(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544bdd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bdd = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__get_InLobby(__this,(MethodInfo *)0x0);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$get_SendRate
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_SendRate (const MethodInfo* method);
// 0x57c62c0

int32_t Photon_Pun_PhotonNetwork__get_SendRate(MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544bde == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bde = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  return (int32_t)(1000 / (long)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->sendFrequency);
}


// Photon.Pun.PhotonNetwork$$set_SendRate
// il2cpp: void Photon_Pun_PhotonNetwork__set_SendRate (int32_t value, const MethodInfo* method);
// 0x57cc870

void Photon_Pun_PhotonNetwork__set_SendRate(int32_t value,MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  Photon_Pun_PhotonHandler_c *pPVar3;
  
  if (Il2CppMethodInitialized_07544bdf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bdf = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  TypeInfo_Photon_Pun_PhotonNetwork->static_fields->sendFrequency = (int32_t)(1000 / (long)value);
  pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (pPVar2 == (Photon_Pun_PhotonHandler_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pPVar2->fields).UpdateInterval = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->sendFrequency;
  }
  return;
}


// Photon.Pun.PhotonNetwork$$get_SerializationRate
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_SerializationRate (const MethodInfo* method);
// 0x57c6310

int32_t Photon_Pun_PhotonNetwork__get_SerializationRate(MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544be0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be0 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  return (int32_t)(1000 / (long)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializationFrequency);
}


// Photon.Pun.PhotonNetwork$$set_SerializationRate
// il2cpp: void Photon_Pun_PhotonNetwork__set_SerializationRate (int32_t value, const MethodInfo* method);
// 0x57cc970

void Photon_Pun_PhotonNetwork__set_SerializationRate(int32_t value,MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  Photon_Pun_PhotonHandler_c *pPVar3;
  
  if (Il2CppMethodInitialized_07544be1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be1 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializationFrequency = (int32_t)(1000 / (long)value);
  pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (pPVar2 == (Photon_Pun_PhotonHandler_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pPVar2->fields).UpdateIntervalOnSerialize =
         TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializationFrequency;
  }
  return;
}


// Photon.Pun.PhotonNetwork$$get_IsMessageQueueRunning
// il2cpp: bool Photon_Pun_PhotonNetwork__get_IsMessageQueueRunning (const MethodInfo* method);
// 0x57cca70

bool Photon_Pun_PhotonNetwork__get_IsMessageQueueRunning(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544be2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be2 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning;
  }
  return (bool)*(undefined1 *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x4c)
  ;
}


// Photon.Pun.PhotonNetwork$$set_IsMessageQueueRunning
// il2cpp: void Photon_Pun_PhotonNetwork__set_IsMessageQueueRunning (bool value, const MethodInfo* method);
// 0x57ccae0

void Photon_Pun_PhotonNetwork__set_IsMessageQueueRunning(bool value,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544be3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be3 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning = value;
  return;
}


// Photon.Pun.PhotonNetwork$$get_Time
// il2cpp: double Photon_Pun_PhotonNetwork__get_Time (const MethodInfo* method);
// 0x57ccb30

double Photon_Pun_PhotonNetwork__get_Time(MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  int32_t iVar3;
  uint uVar4;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544be4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be4 = '\x01';
  }
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    iVar1 = pPVar5->frame;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    iVar1 = pPVar5->frame;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (iVar3 == iVar1) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
  }
  else {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init(klass);
    }
    uVar4 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)klass);
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->frametime = (double)uVar4 / 1000.0;
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar5->frame = iVar3;
  }
  return pPVar5->frametime;
}


// Photon.Pun.PhotonNetwork$$get_ServerTimestamp
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_ServerTimestamp (const MethodInfo* method);
// 0x57ccc00
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ccc62: jmp 0x57ccd78

int32_t Photon_Pun_PhotonNetwork__get_ServerTimestamp(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  int32_t iVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  System_Diagnostics_Stopwatch_o *__this_00;
  int64_t iVar5;
  
  if (Il2CppMethodInitialized_07544be5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be5 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ccc1d;
label_057ccc8d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057ccc26;
label_057ccc9b:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ccc36;
label_057cccbe:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ccc8d;
label_057ccc1d:
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057ccc9b;
label_057ccc26:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cccbe;
label_057ccc36:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 == '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    if ((pPVar4->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (__this = (pPVar4->NetworkingClient->fields)._LoadBalancingPeer_k__BackingField,
       __this != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      iVar3 = ExitGames_Client_Photon_PhotonPeer__get_ServerTimeInMilliSeconds
                        ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
      return iVar3;
    }
label_057ccd80:
    ThrowNullReferenceException();
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->StartupStopwatch;
  }
  else {
    __this_00 = pPVar4->StartupStopwatch;
  }
  if (__this_00 != (System_Diagnostics_Stopwatch_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->StartupStopwatch;
      if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057ccd80;
    }
    if ((__this_00->fields).is_running != false) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->StartupStopwatch;
        if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057ccd80;
      }
      iVar5 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
      return (int32_t)iVar5;
    }
  }
  iVar3 = System_Environment__get_TickCount((MethodInfo *)0x0);
  return iVar3;
}


// Photon.Pun.PhotonNetwork$$set_KeepAliveInBackground
// il2cpp: void Photon_Pun_PhotonNetwork__set_KeepAliveInBackground (float value, const MethodInfo* method);
// 0x57ccd90

void Photon_Pun_PhotonNetwork__set_KeepAliveInBackground(float value,MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_PhotonHandler_c *pPVar3;
  float fVar4;
  double dVar5;
  double dStack_18;
  
  if (Il2CppMethodInitialized_07544be6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    Il2CppMethodInitialized_07544be6 = '\x01';
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  method_00 = (MethodInfo *)0x0;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
    fVar4 = value * 1000.0;
    dVar5 = modf((double)fVar4,&dStack_18,method_00);
    if (0.0 <= fVar4) {
      if ((dVar5 != 0.5) || (NAN(dVar5))) {
        fVar4 = floorf(fVar4 + 0.5);
      }
      else {
        fVar4 = (float)dStack_18;
        if (((long)dStack_18 & 1U) != 0) {
          fVar4 = fVar4 + 1.0;
        }
      }
    }
    else if ((dVar5 != -0.5) || (NAN(dVar5))) {
      fVar4 = ceilf(fVar4 + -0.5);
    }
    else {
      fVar4 = (float)dStack_18;
      if (((long)dStack_18 & 1U) != 0) {
        fVar4 = fVar4 + -1.0;
      }
    }
    if (pPVar2 == (Photon_Pun_PhotonHandler_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pPVar2->fields).KeepAliveInBackground = (int)fVar4;
  }
  return;
}


// Photon.Pun.PhotonNetwork$$get_KeepAliveInBackground
// il2cpp: float Photon_Pun_PhotonNetwork__get_KeepAliveInBackground (const MethodInfo* method);
// 0x57ccef0

float Photon_Pun_PhotonNetwork__get_KeepAliveInBackground(MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_PhotonHandler_c *pPVar3;
  float fVar4;
  double dVar5;
  double dStack_18;
  
  if (Il2CppMethodInitialized_07544be7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    Il2CppMethodInitialized_07544be7 = '\x01';
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  method_00 = (MethodInfo *)0x0;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar3 = TypeInfo_Photon_Pun_PhotonHandler;
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    pPVar2 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pPVar3);
    if (pPVar2 == (Photon_Pun_PhotonHandler_o *)0x0) {
      ThrowNullReferenceException();
    }
    fVar4 = (float)(pPVar2->fields).KeepAliveInBackground / 1000.0;
    dVar5 = modf((double)fVar4,&dStack_18,method_00);
    if (0.0 <= fVar4) {
      if ((dVar5 != 0.5) || (NAN(dVar5))) {
        fVar4 = floorf(fVar4 + 0.5);
        return fVar4;
      }
      fVar4 = (float)dStack_18;
      if (((long)dStack_18 & 1U) != 0) {
        return fVar4 + 1.0;
      }
    }
    else {
      if ((dVar5 != -0.5) || (NAN(dVar5))) {
        fVar4 = ceilf(fVar4 + -0.5);
        return fVar4;
      }
      fVar4 = (float)dStack_18;
      if (((long)dStack_18 & 1U) != 0) {
        fVar4 = fVar4 + -1.0;
      }
    }
    return fVar4;
  }
  return 60.0;
}


// Photon.Pun.PhotonNetwork$$get_IsMasterClient
// il2cpp: bool Photon_Pun_PhotonNetwork__get_IsMasterClient (const MethodInfo* method);
// 0x57c9070
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c91aa: jmp 0x57c9220

bool Photon_Pun_PhotonNetwork__get_IsMasterClient(MethodInfo *method)

{
  char cVar1;
  int iVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_Player_o *pPVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  
  if (Il2CppMethodInitialized_07544be8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be8 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c908f;
label_057c90e0:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057c9098;
label_057c90ee:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c90a4;
label_057c910d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c90e0;
label_057c908f:
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057c90ee;
label_057c9098:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c910d;
label_057c90a4:
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
  }
  if (cVar1 != '\0') {
    return true;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  pPVar5 = pPVar6->NetworkingClient;
  if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c9220;
  if ((pPVar5->fields)._CurrentRoom_k__BackingField == (Photon_Realtime_Room_o *)0x0) {
    return false;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c9220;
  }
  pPVar3 = (pPVar5->fields)._CurrentRoom_k__BackingField;
  if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057c9220;
  iVar2 = (pPVar3->fields).masterClientId;
  if (Il2CppMethodInitialized_07544bd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c919b;
label_057c91d0:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c91d0;
label_057c919b:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar5 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c9220;
    }
    pPVar4 = (pPVar5->fields)._LocalPlayer_k__BackingField;
    if (pPVar4 != (Photon_Realtime_Player_o *)0x0) {
      return iVar2 == (pPVar4->fields).actorNumber;
    }
  }
label_057c9220:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$get_MasterClient
// il2cpp: Photon_Realtime_Player_o* Photon_Pun_PhotonNetwork__get_MasterClient (const MethodInfo* method);
// 0x57ca1d0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ca261: jmp 0x57ca401
// asm:   0x57ca2f8: jmp 0x57ca401

Photon_Realtime_Player_o * Photon_Pun_PhotonNetwork__get_MasterClient(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  Photon_Realtime_Room_o *pPVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  Photon_Realtime_Player_o *pPVar6;
  
  if (Il2CppMethodInitialized_07544be9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be9 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ca290;
label_057ca1f5:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057ca202;
label_057ca2a2:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ca2c5;
label_057ca212:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ca1f5;
label_057ca290:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057ca2a2;
label_057ca202:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ca212;
label_057ca2c5:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 == '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      pPVar5 = pPVar3->NetworkingClient;
    }
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      return (Photon_Realtime_Player_o *)0x0;
    }
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057ca405;
    }
    if ((pPVar5->fields)._CurrentRoom_k__BackingField == (Photon_Realtime_Room_o *)0x0) {
      return (Photon_Realtime_Player_o *)0x0;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057ca405;
    }
    pPVar4 = (pPVar5->fields)._CurrentRoom_k__BackingField;
    if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
      pPVar6 = (*(pPVar4->klass->vtable)._10_GetPlayer.methodPtr)
                         (pPVar4,(pPVar4->fields).masterClientId,false,
                          (pPVar4->klass->vtable)._10_GetPlayer.method);
      return pPVar6;
    }
    goto label_057ca405;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057ca30f;
label_057ca23e:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ca24e;
label_057ca332:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057ca23e;
label_057ca30f:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ca332;
label_057ca24e:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return (Photon_Realtime_Player_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057ca405:
      ThrowNullReferenceException();
    }
  }
  return (pPVar5->fields)._LocalPlayer_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_InRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__get_InRoom (const MethodInfo* method);
// 0x57cd060

bool Photon_Pun_PhotonNetwork__get_InRoom(MethodInfo *method)

{
  int32_t iVar1;
  Photon_Pun_PhotonNetwork_c *method_00;
  
  if (Il2CppMethodInitialized_07544bea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
  }
  method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iVar1 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)method_00);
  return iVar1 == 9;
}


// Photon.Pun.PhotonNetwork$$get_CountOfPlayersOnMaster
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayersOnMaster (const MethodInfo* method);
// 0x57cd0b0

int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayersOnMaster(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544beb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544beb = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._PlayersOnMasterCount_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_CountOfPlayersInRooms
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayersInRooms (const MethodInfo* method);
// 0x57cd130

int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayersInRooms(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bec == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bec = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._PlayersInRoomsCount_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_CountOfPlayers
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayers (const MethodInfo* method);
// 0x57cd1b0

int32_t Photon_Pun_PhotonNetwork__get_CountOfPlayers(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bed == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bed = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._PlayersOnMasterCount_k__BackingField +
         (pPVar2->fields)._PlayersInRoomsCount_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_CountOfRooms
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_CountOfRooms (const MethodInfo* method);
// 0x57cd230

int32_t Photon_Pun_PhotonNetwork__get_CountOfRooms(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bee == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bee = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar2->fields)._RoomsCount_k__BackingField;
}


// Photon.Pun.PhotonNetwork$$get_NetworkStatisticsEnabled
// il2cpp: bool Photon_Pun_PhotonNetwork__get_NetworkStatisticsEnabled (const MethodInfo* method);
// 0x57cd2b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd2dc: jmp 0x57cd32c

bool Photon_Pun_PhotonNetwork__get_NetworkStatisticsEnabled(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544bef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bef = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar3 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return bVar3;
}


// Photon.Pun.PhotonNetwork$$set_NetworkStatisticsEnabled
// il2cpp: void Photon_Pun_PhotonNetwork__set_NetworkStatisticsEnabled (bool value, const MethodInfo* method);
// 0x57cd340
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd370: jmp 0x57cd3c9

void Photon_Pun_PhotonNetwork__set_NetworkStatisticsEnabled(bool value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  
  if (Il2CppMethodInitialized_07544bf0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf0 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this,value,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$get_ResentReliableCommands
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_ResentReliableCommands (const MethodInfo* method);
// 0x57cd3d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd3fc: jmp 0x57cd44c

int32_t Photon_Pun_PhotonNetwork__get_ResentReliableCommands(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  int32_t iVar3;
  
  if (Il2CppMethodInitialized_07544bf1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf1 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  iVar3 = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return iVar3;
}


// Photon.Pun.PhotonNetwork$$get_CrcCheckEnabled
// il2cpp: bool Photon_Pun_PhotonNetwork__get_CrcCheckEnabled (const MethodInfo* method);
// 0x57cd460
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd48c: jmp 0x57cd4dc

bool Photon_Pun_PhotonNetwork__get_CrcCheckEnabled(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544bf2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf2 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar3 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return bVar3;
}


// Photon.Pun.PhotonNetwork$$set_CrcCheckEnabled
// il2cpp: void Photon_Pun_PhotonNetwork__set_CrcCheckEnabled (bool value, const MethodInfo* method);
// 0x57cd4f0

void Photon_Pun_PhotonNetwork__set_CrcCheckEnabled(bool value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  bool bVar4;
  undefined8 in_RAX;
  System_String_o *pSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544bf3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't change CrcCheckEnabled while being connected. CrcCheckEnabled stays ");
    Il2CppMethodInitialized_07544bf3 = '\x01';
  }
  method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar4 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)method_00);
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (bVar4) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      bVar4 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled
                        ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
      uStack_18 = CONCAT17(bVar4,(undefined7)uStack_18);
      if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075566f0);
      }
      pSVar5 = System_Boolean__ToString((bool *)((long)&uStack_18 + 7),(MethodInfo *)0x0);
      pSVar5 = System_String__Concat_52f0320("Can't change CrcCheckEnabled while being connected. CrcCheckEnabled stays ",pSVar5,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      ExitGames_Client_Photon_PhotonPeer__set_CrcEnabled
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,value,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$get_PacketLossByCrcCheck
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_PacketLossByCrcCheck (const MethodInfo* method);
// 0x57cd630
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd65c: jmp 0x57cd6ac

int32_t Photon_Pun_PhotonNetwork__get_PacketLossByCrcCheck(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  int32_t iVar3;
  
  if (Il2CppMethodInitialized_07544bf4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf4 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  iVar3 = ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return iVar3;
}


// Photon.Pun.PhotonNetwork$$get_MaxResendsBeforeDisconnect
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_MaxResendsBeforeDisconnect (const MethodInfo* method);
// 0x57cd6c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd6ec: jmp 0x57cd739

int32_t Photon_Pun_PhotonNetwork__get_MaxResendsBeforeDisconnect(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  
  if (Il2CppMethodInitialized_07544bf5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf5 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      return (pPVar3->fields).SentCountAllowance;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$set_MaxResendsBeforeDisconnect
// il2cpp: void Photon_Pun_PhotonNetwork__set_MaxResendsBeforeDisconnect (int32_t value, const MethodInfo* method);
// 0x57cd740
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd771: jmp 0x57cd7da

void Photon_Pun_PhotonNetwork__set_MaxResendsBeforeDisconnect(int32_t value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  uint uVar4;
  uint uVar5;
  
  if (Il2CppMethodInitialized_07544bf6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf6 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  uVar4 = 3;
  if (3 < value) {
    uVar4 = value;
  }
  uVar5 = 10;
  if (uVar4 < 10) {
    uVar5 = uVar4;
  }
  (pPVar3->fields).SentCountAllowance = uVar5;
  return;
}


// Photon.Pun.PhotonNetwork$$get_QuickResends
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_QuickResends (const MethodInfo* method);
// 0x57cd7e0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd80c: jmp 0x57cd860

int32_t Photon_Pun_PhotonNetwork__get_QuickResends(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  uint8_t uVar3;
  
  if (Il2CppMethodInitialized_07544bf7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf7 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  uVar3 = ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return (int32_t)uVar3;
}


// Photon.Pun.PhotonNetwork$$set_QuickResends
// il2cpp: void Photon_Pun_PhotonNetwork__set_QuickResends (int32_t value, const MethodInfo* method);
// 0x57cd870
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cd8a1: jmp 0x57cd909

void Photon_Pun_PhotonNetwork__set_QuickResends(int32_t value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  uint uVar3;
  
  if (Il2CppMethodInitialized_07544bf8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf8 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  if (value < 1) {
    value = 0;
  }
  uVar3 = 3;
  if ((uint)value < 3) {
    uVar3 = value;
  }
  ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(uint8_t)uVar3,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$get_UseAlternativeUdpPorts
// il2cpp: bool Photon_Pun_PhotonNetwork__get_UseAlternativeUdpPorts (const MethodInfo* method);
// 0x57cd910

bool Photon_Pun_PhotonNetwork__get_UseAlternativeUdpPorts(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544bf9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bf9 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_UseAlternativeUdpPorts_k__BackingField;
  }
  return (bool)*(undefined1 *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x6c)
  ;
}


// Photon.Pun.PhotonNetwork$$set_UseAlternativeUdpPorts
// il2cpp: void Photon_Pun_PhotonNetwork__set_UseAlternativeUdpPorts (bool value, const MethodInfo* method);
// 0x57cd980

void Photon_Pun_PhotonNetwork__set_UseAlternativeUdpPorts(bool value,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544bfa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bfa = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_UseAlternativeUdpPorts_k__BackingField = value;
  return;
}


// Photon.Pun.PhotonNetwork$$get_ServerPortOverrides
// il2cpp: Photon_Realtime_PhotonPortDefinition_o Photon_Pun_PhotonNetwork__get_ServerPortOverrides (const MethodInfo* method);
// 0x57cd9d0

Photon_Realtime_PhotonPortDefinition_o Photon_Pun_PhotonNetwork__get_ServerPortOverrides(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_PhotonPortDefinition_o PVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  
  if (Il2CppMethodInitialized_07544bfb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bfb = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar3 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    PVar2.fields.NameServerPort = 0;
    PVar2.fields.MasterServerPort = 0;
    PVar2.fields.GameServerPort = 0;
    return (Photon_Realtime_PhotonPortDefinition_o)PVar2.fields;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  return (Photon_Realtime_PhotonPortDefinition_o)(pPVar3->fields).ServerPortOverrides.fields;
}


// Photon.Pun.PhotonNetwork$$set_ServerPortOverrides
// il2cpp: void Photon_Pun_PhotonNetwork__set_ServerPortOverrides (Photon_Realtime_PhotonPortDefinition_o value, const MethodInfo* method);
// 0x57cda80

void Photon_Pun_PhotonNetwork__set_ServerPortOverrides
               (Photon_Realtime_PhotonPortDefinition_o value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544bfc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bfc = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  (pPVar2->fields).ServerPortOverrides.fields.NameServerPort = value.fields.NameServerPort;
  (pPVar2->fields).ServerPortOverrides.fields.MasterServerPort = value.fields.MasterServerPort;
  (pPVar2->fields).ServerPortOverrides.fields.GameServerPort = value.fields.GameServerPort;
  return;
}


// Photon.Pun.PhotonNetwork$$.cctor
// il2cpp: void Photon_Pun_PhotonNetwork___cctor (const MethodInfo* method);
// 0x57cdb30

void Photon_Pun_PhotonNetwork___cctor(MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  Il2CppType *handle;
  System_Collections_Generic_HashSet_string__o *__this;
  ExitGames_Client_Photon_Hashtable_o *pEVar2;
  Photon_Realtime_RaiseEventOptions_o *pPVar3;
  System_Collections_Generic_HashSet_byte__o *pSVar4;
  System_Collections_Generic_HashSet_PhotonView__o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_01;
  System_Collections_Generic_Dictionary_Type__List_MethodInfo___o *__this_02;
  System_Type_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Object_array *pSVar7;
  System_Type_array *pSVar8;
  System_Collections_Generic_List_PhotonView__o *__this_03;
  System_Int32_array *pSVar9;
  Photon_Pun_PhotonStream_o *pPVar10;
  System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__o
  *__this_04;
  MethodInfo *method_00;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  if (Il2CppMethodInitialized_07544bfd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               TypeInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_PhotonView_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonView_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_PhotonMessageInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonStream);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_PunRPC);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    Il2CppMethodInitialized_07544bfd = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->MAX_VIEW_IDS = 1000;
  pPVar1->ConnectMethod = 0;
  pPVar1->LogLevel = 0;
  pPVar1->EnableCloseConnection = true;
  pPVar1->PrecisionForVectorSynchronization = 9.9e-05;
  pPVar1->PrecisionForQuaternionSynchronization = 1.0;
  pPVar1->PrecisionForFloatSynchronization = 0.01;
  pPVar1->offlineMode = false;
  pPVar1->offlineModeRoom = (Photon_Realtime_Room_o *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar1->offlineModeRoom);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->automaticallySyncScene = false;
  pPVar1->sendFrequency = 0x21;
  pPVar1->serializationFrequency = 100;
  pPVar1->isMessageQueueRunning = true;
  pPVar1->MinimalTimeScaleToDispatchInFixedUpdate = -1.0;
  pPVar1->lastUsedViewSubId = 0;
  pPVar1->lastUsedViewSubIdStatic = 0;
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_string);
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_string_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->PrefabsWithoutMagicCallback = __this;
  Il2CppCodeGenWriteBarrier(&pPVar1->PrefabsWithoutMagicCallback);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(pEVar2,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->SendInstantiateEvHashtable = pEVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->SendInstantiateEvHashtable);
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->SendInstantiateRaiseEventOptions = pPVar3;
  Il2CppCodeGenWriteBarrier(&pPVar1->SendInstantiateRaiseEventOptions);
  pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_byte);
  System_Collections_Generic_HashSet_byte____ctor
            (pSVar4,(MethodInfo_4F657D0 *)MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->allowedReceivingGroups = pSVar4;
  Il2CppCodeGenWriteBarrier(&pPVar1->allowedReceivingGroups);
  pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_byte);
  System_Collections_Generic_HashSet_byte____ctor
            (pSVar4,(MethodInfo_4F657D0 *)MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->blockedSendingGroups = pSVar4;
  Il2CppCodeGenWriteBarrier(&pPVar1->blockedSendingGroups);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_PhotonView)
  ;
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_00,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_PhotonView_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->reusablePVHashset = __this_00;
  Il2CppCodeGenWriteBarrier(&pPVar1->reusablePVHashset);
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView);
  ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_01,0x1d,
             (MethodInfo_3CC32E0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->photonViewList = __this_01;
  Il2CppCodeGenWriteBarrier(&pPVar1->photonViewList);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->currentLevelPrefix = 0;
  pPVar1->loadingLevelAndPausedNetwork = false;
  __this_02 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_02,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_ctor)
  ;
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->monoRPCMethodsCache = __this_02;
  Il2CppCodeGenWriteBarrier(&pPVar1->monoRPCMethodsCache);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->RunRpcCoroutines = true;
  pPVar1->_levelLoadingProgress = 0.0;
  handle = TypeRef_Photon_Pun_PunRPC;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->typePunRPC = pSVar5;
  Il2CppCodeGenWriteBarrier(&pPVar1->typePunRPC);
  pSVar5 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)TypeRef_Photon_Pun_PhotonMessageInfo,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->typePhotonMessageInfo = pSVar5;
  Il2CppCodeGenWriteBarrier(&pPVar1->typePhotonMessageInfo);
  uStack_31 = 0;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_31);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteZero = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteZero);
  uStack_32 = 1;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_32);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteOne = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteOne);
  uStack_33 = 2;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_33);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteTwo = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteTwo);
  uStack_34 = 3;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_34);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteThree = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteThree);
  uStack_35 = 4;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_35);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteFour = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteFour);
  uStack_36 = 5;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_36);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteFive = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteFive);
  uStack_37 = 6;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_37);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteSix = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteSix);
  uStack_38 = 7;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_38);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteSeven = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteSeven);
  uStack_39 = 8;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_39);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->keyByteEight = pIVar6;
  Il2CppCodeGenWriteBarrier(&pPVar1->keyByteEight);
  pSVar7 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->emptyObjectArray = pSVar7;
  Il2CppCodeGenWriteBarrier(&pPVar1->emptyObjectArray);
  pSVar8 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->emptyTypeArray = pSVar8;
  Il2CppCodeGenWriteBarrier(&pPVar1->emptyTypeArray);
  __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_PhotonView);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_03,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_PhotonView_ctor);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->foundPVs = __this_03;
  Il2CppCodeGenWriteBarrier(&pPVar1->foundPVs);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(pEVar2,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->removeFilter = pEVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->removeFilter);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(pEVar2,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->ServerCleanDestroyEvent = pEVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->ServerCleanDestroyEvent);
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
  if (pPVar3 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (pPVar3->fields).CachingOption = 6;
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar1->ServerCleanOptions = pPVar3;
    Il2CppCodeGenWriteBarrier(&pPVar1->ServerCleanOptions);
    pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
    if (pPVar3 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (pPVar3->fields).Receivers = 1;
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar1->SendToAllOptions = pPVar3;
      Il2CppCodeGenWriteBarrier(&pPVar1->SendToAllOptions);
      pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
      Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
      if (pPVar3 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (pPVar3->fields).Receivers = 0;
        pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        pPVar1->SendToOthersOptions = pPVar3;
        Il2CppCodeGenWriteBarrier(&pPVar1->SendToOthersOptions);
        pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
        Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
        pSVar9 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
        if (pPVar3 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
          (pPVar3->fields).TargetActors = pSVar9;
          Il2CppCodeGenWriteBarrier(&(pPVar3->fields).TargetActors);
          pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
          pPVar1->SendToSingleOptions = pPVar3;
          Il2CppCodeGenWriteBarrier(&pPVar1->SendToSingleOptions);
          pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
          ExitGames_Client_Photon_Hashtable___ctor(pEVar2,(MethodInfo *)0x0);
          pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
          pPVar1->rpcFilterByViewId = pEVar2;
          Il2CppCodeGenWriteBarrier(&pPVar1->rpcFilterByViewId);
          pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
          Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
          if (pPVar3 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
            (pPVar3->fields).CachingOption = 6;
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->OpCleanRpcBufferOptions = pPVar3;
            Il2CppCodeGenWriteBarrier(&pPVar1->OpCleanRpcBufferOptions);
            pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
            ExitGames_Client_Photon_Hashtable___ctor(pEVar2,(MethodInfo *)0x0);
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->rpcEvent = pEVar2;
            Il2CppCodeGenWriteBarrier(&pPVar1->rpcEvent);
            pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
            Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->RpcOptionsToAll = pPVar3;
            Il2CppCodeGenWriteBarrier(&pPVar1->RpcOptionsToAll);
            TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ObjectsInOneUpdate = 0x14;
            pPVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonStream);
            System_Object___ctor((Il2CppObject *)pPVar10,(MethodInfo *)0x0);
            (pPVar10->fields)._IsWriting_k__BackingField = true;
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->serializeStreamOut = pPVar10;
            Il2CppCodeGenWriteBarrier(&pPVar1->serializeStreamOut);
            pPVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonStream);
            System_Object___ctor((Il2CppObject *)pPVar10,(MethodInfo *)0x0);
            (pPVar10->fields)._IsWriting_k__BackingField = false;
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->serializeStreamIn = pPVar10;
            Il2CppCodeGenWriteBarrier(&pPVar1->serializeStreamIn);
            pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
            Photon_Realtime_RaiseEventOptions___ctor(pPVar3,(MethodInfo *)0x0);
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->serializeRaiseEvOptions = pPVar3;
            Il2CppCodeGenWriteBarrier(&pPVar1->serializeRaiseEvOptions);
            __this_04 = il2cpp_codegen_object_new
                                  ((Il2CppClass *)
                                   TypeInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB
                                  );
            System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object____ctor
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,
                       (MethodInfo_4B4A800 *)
                       MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB
                      );
            pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            pPVar1->serializeViewBatches = __this_04;
            method_00 = (MethodInfo *)&pPVar1->serializeViewBatches;
            Il2CppCodeGenWriteBarrier((void **)method_00);
            Photon_Pun_PhotonNetwork__StaticReset(method_00);
            return;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$StaticReset
// il2cpp: void Photon_Pun_PhotonNetwork__StaticReset (const MethodInfo* method);
// 0x57ce5f0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ce62f: jmp 0x57cebdf
// asm:   0x57ceb21: nop word ptr cs:[rax + rax]
// asm:   0x57cebb5: jmp 0x57ceb30

void Photon_Pun_PhotonNetwork__StaticReset(MethodInfo *method)

{
  uint8_t protocol;
  bool value;
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  Photon_Realtime_AppSettings_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  Photon_Pun_ServerSettings_o *pPVar6;
  Photon_Realtime_LoadBalancingClient_o *pPVar7;
  System_Action_EventData__o *pSVar8;
  System_Action_OperationResponse__o *pSVar9;
  System_Action_T1__T2__o *pSVar10;
  System_Diagnostics_Stopwatch_o *pSVar11;
  Photon_Pun_PhotonHandler_o *pPVar12;
  MethodInfo *pMVar13;
  System_Collections_Generic_Dictionary_string__int__o *__this_01;
  System_String_o *key;
  int32_t iVar14;
  MethodInfo *pMVar15;
  Photon_Pun_PhotonHandler_c *method_00;
  Il2CppClass *klass;
  Photon_Pun_PhotonNetwork_c *method_01;
  Photon_Pun_CustomTypes_c *method_02;
  
  if (Il2CppMethodInitialized_07544bfe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_CustomTypes);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_DefaultPool);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_int_ctor_718b850);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_int_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_string_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_OnClientStateChanged);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_OnEvent);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_OnOperation);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544bfe = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->monoRPCMethodsCache;
    pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear;
  }
  else {
    __this = *(System_Collections_Generic_Dictionary_object__object__o **)
              ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xe0);
    pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear;
  }
  MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_Clear = pMVar13;
  if (__this != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary_object__object___Clear(__this,(MethodInfo_4AAD690 *)pMVar13);
    pMVar15 = (MethodInfo *)0x0;
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,pMVar13);
    pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(pMVar15);
    if ((pPVar6 != (Photon_Pun_ServerSettings_o *)0x0) &&
       (pPVar2 = (pPVar6->fields).AppSettings, pPVar2 != (Photon_Realtime_AppSettings_o *)0x0)) {
      protocol = (pPVar2->fields).Protocol;
      pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
      Photon_Realtime_LoadBalancingClient___ctor(pPVar7,protocol,(MethodInfo *)0x0);
      TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient = pPVar7;
      Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient);
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (pPVar3 = (pPVar7->fields)._LoadBalancingPeer_k__BackingField,
         pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
        ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts
                  ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,2,(MethodInfo *)0x0);
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if ((pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
           (pPVar3 = (pPVar7->fields)._LoadBalancingPeer_k__BackingField,
           pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
          (pPVar3->fields).SentCountAllowance = 9;
          pSVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_EventData);
          System_Action_object____ctor
                    ((System_Action_object__o *)pSVar8,(Il2CppObject *)0x0,
                     (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnEvent,(MethodInfo_4A81BE0 *)0x0);
          Photon_Realtime_LoadBalancingClient__remove_EventReceived(pPVar7,pSVar8,(MethodInfo *)0x0);
          pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          pSVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_EventData);
          System_Action_object____ctor
                    ((System_Action_object__o *)pSVar8,(Il2CppObject *)0x0,
                     (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnEvent,(MethodInfo_4A81BE0 *)0x0);
          if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
            Photon_Realtime_LoadBalancingClient__add_EventReceived(pPVar7,pSVar8,(MethodInfo *)0x0);
            pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
            pSVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_OperationResponse);
            System_Action_object____ctor
                      ((System_Action_object__o *)pSVar9,(Il2CppObject *)0x0,
                       (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnOperation,(MethodInfo_4A81BE0 *)0x0);
            if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
              Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived(pPVar7,pSVar9,(MethodInfo *)0x0);
              pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
              pSVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_OperationResponse);
              System_Action_object____ctor
                        ((System_Action_object__o *)pSVar9,(Il2CppObject *)0x0,
                         (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnOperation,(MethodInfo_4A81BE0 *)0x0);
              if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                Photon_Realtime_LoadBalancingClient__add_OpResponseReceived(pPVar7,pSVar9,(MethodInfo *)0x0);
                pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
                pSVar10 = (System_Action_T1__T2__o *)
                          il2cpp_codegen_object_new
                                    ((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
                System_Action_Int32Enum__Int32Enum____ctor
                          (pSVar10,(Il2CppObject *)0x0,
                           (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnClientStateChanged,
                           (MethodInfo_4A89480 *)0x0);
                if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                  Photon_Realtime_LoadBalancingClient__remove_StateChanged
                            (pPVar7,(System_Action_ClientState__ClientState__o *)pSVar10,(MethodInfo *)0x0);
                  pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
                  pSVar10 = (System_Action_T1__T2__o *)
                            il2cpp_codegen_object_new
                                      ((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
                  System_Action_Int32Enum__Int32Enum____ctor
                            (pSVar10,(Il2CppObject *)0x0,
                             (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnClientStateChanged,
                             (MethodInfo_4A89480 *)0x0);
                  if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                    Photon_Realtime_LoadBalancingClient__add_StateChanged
                              (pPVar7,(System_Action_ClientState__ClientState__o *)pSVar10,(MethodInfo *)0x0);
                    pSVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
                    System_Diagnostics_Stopwatch___ctor(pSVar11,(MethodInfo *)0x0);
                    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                    pPVar4->StartupStopwatch = pSVar11;
                    Il2CppCodeGenWriteBarrier(&pPVar4->StartupStopwatch);
                    pSVar11 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->StartupStopwatch;
                    if (pSVar11 != (System_Diagnostics_Stopwatch_o *)0x0) {
                      System_Diagnostics_Stopwatch__Start(pSVar11,(MethodInfo *)0x0);
                      method_00 = TypeInfo_Photon_Pun_PhotonHandler;
                      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
                      }
                      pPVar12 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)method_00);
                      if (pPVar12 != (Photon_Pun_PhotonHandler_o *)0x0) {
                        pMVar13 = (MethodInfo *)&(pPVar12->fields)._Client_k__BackingField;
                        (pPVar12->fields)._Client_k__BackingField =
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
                        Il2CppCodeGenWriteBarrier((void **)pMVar13);
                        pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(pMVar13);
                        if (pPVar6 != (Photon_Pun_ServerSettings_o *)0x0) {
                          value = (pPVar6->fields).RunInBackground;
                          if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
                            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application)
                            ;
                          }
                          UnityEngine_Application__set_runInBackground(value,(MethodInfo *)0x0);
                          pMVar13 = (MethodInfo *)
                                    il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_DefaultPool);
                          pMVar15 = (MethodInfo *)0x0;
                          Photon_Pun_DefaultPool___ctor((Photon_Pun_DefaultPool_o *)pMVar13,(MethodInfo *)0x0)
                          ;
                          Photon_Pun_PhotonNetwork__set_PrefabPool
                                    ((Photon_Pun_IPunPrefabPool_o *)pMVar13,pMVar15);
                          pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(pMVar13);
                          if ((pPVar6 != (Photon_Pun_ServerSettings_o *)0x0) &&
                             (pSVar5 = (pPVar6->fields).RpcList,
                             pSVar5 != (System_Collections_Generic_List_string__o *)0x0)) {
                            iVar14 = (pSVar5->fields)._size;
                            __this_01 = il2cpp_codegen_object_new
                                                  ((Il2CppClass *)
                                                   TypeInfo_System_Collections_Generic_Dictionary_string_int);
                            System_Collections_Generic_Dictionary_object__int____ctor_4a9cbe0
                                      ((System_Collections_Generic_Dictionary_object__int__o *)__this_01,
                                       iVar14,(MethodInfo_4A9CBE0 *)
                                              MethodInfo_System_Collections_Generic_Dictionary_string_int_ctor_718b850
                                      );
                            pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                            pPVar4->rpcShortcuts = __this_01;
                            Il2CppCodeGenWriteBarrier(&pPVar4->rpcShortcuts);
                            iVar14 = 0;
                            uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
                            klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
                            while( true ) {
                              TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
                              if (uVar1 == 0) {
                                il2cpp_codegen_runtime_class_init(klass);
                              }
                              pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)klass)
                              ;
                              if ((pPVar6 == (Photon_Pun_ServerSettings_o *)0x0) ||
                                 (pSVar5 = (pPVar6->fields).RpcList,
                                 pSVar5 == (System_Collections_Generic_List_string__o *)0x0)) break;
                              if ((pSVar5->fields)._size <= iVar14) {
                                method_02 = TypeInfo_Photon_Pun_CustomTypes;
                                if ((TypeInfo_Photon_Pun_CustomTypes->_2).cctor_finished_or_no_cctor == 0) {
                                  il2cpp_codegen_runtime_class_init
                                            ((Il2CppClass *)TypeInfo_Photon_Pun_CustomTypes);
                                }
                                Photon_Pun_CustomTypes__Register((MethodInfo *)method_02);
                                return;
                              }
                              method_01 = TypeInfo_Photon_Pun_PhotonNetwork;
                              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                                il2cpp_codegen_runtime_class_init
                                          ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                              }
                              pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings
                                                 ((MethodInfo *)method_01);
                              if ((pPVar6 == (Photon_Pun_ServerSettings_o *)0x0) ||
                                 (pSVar5 = (pPVar6->fields).RpcList,
                                 pSVar5 == (System_Collections_Generic_List_string__o *)0x0)) break;
                              key = System_Collections_Generic_List_object___get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar5,iVar14,
                                               (MethodInfo_395CF20 *)
                                               MethodInfo_System_Collections_Generic_List_string_get_Item);
                              __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                                          TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcShortcuts;
                              if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                              break;
                              System_Collections_Generic_Dictionary_object__int___set_Item
                                        (__this_00,(Il2CppObject *)key,iVar14,
                                         (MethodInfo_4A9D760 *)
                                         MethodInfo_System_Collections_Generic_Dictionary_string_int_set_Item)
                              ;
                              iVar14 = iVar14 + 1;
                              uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
                              klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ConnectUsingSettings
// il2cpp: bool Photon_Pun_PhotonNetwork__ConnectUsingSettings (const MethodInfo* method);
// 0x57cecf0

bool Photon_Pun_PhotonNetwork__ConnectUsingSettings(MethodInfo *method)

{
  Photon_Realtime_AppSettings_o *appSettings;
  bool bVar1;
  Photon_Pun_ServerSettings_o *pPVar2;
  MethodInfo *method_00;
  Photon_Pun_PhotonNetwork_c *pPVar3;
  
  if (Il2CppMethodInitialized_07544bff == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings");
    Il2CppMethodInitialized_07544bff = '\x01';
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)pPVar3);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings",(MethodInfo *)0x0);
    return false;
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)pPVar3);
  if (pPVar2 != (Photon_Pun_ServerSettings_o *)0x0) {
    appSettings = (pPVar2->fields).AppSettings;
    pPVar2 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)pPVar3);
    if (pPVar2 != (Photon_Pun_ServerSettings_o *)0x0) {
      bVar1 = Photon_Pun_PhotonNetwork__ConnectUsingSettings_56cedf0
                        (appSettings,(pPVar2->fields).StartInOfflineMode,method_00);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ConnectUsingSettings
// il2cpp: bool Photon_Pun_PhotonNetwork__ConnectUsingSettings (Photon_Realtime_AppSettings_o* appSettings, bool startInOfflineMode, const MethodInfo* method);
// 0x57cedf0
// asm: 17 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cf01c: lea rax, [rip + 0x1b07575]  ; "Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings"
// asm:   0x57cf023: mov rdi, qword ptr [rax]
// asm:   0x57cf026: xor ebx, ebx
// asm:   0x57cf028: xor esi, esi
// asm:   0x57cf02a: call 0x69c4c70  ; UnityEngine_Debug__LogError()
// asm:   0x57cf02f: jmp 0x57cefb4
// asm:   0x57cf111: mov edi, 1
// asm:   0x57cf116: call 0x57cc0b0  ; Photon_Pun_PhotonNetwork__set_OfflineMode()
// asm:   0x57cf11b: mov bl, 1
// asm:   0x57cf11d: jmp 0x57cefb4
// asm:   0x57cf148: jmp 0x57cf1d0
// asm:   0x57cf408: mov rdi, rbp
// asm:   0x57cf40b: mov esi, ebx
// asm:   0x57cf40d: mov rdx, r12
// asm:   0x57cf410: call 0x57cf570  ; Photon_Pun_PhotonNetwork__ConnectToMaster()
// asm:   0x57cf415: mov ebx, eax
// asm:   0x57cf417: jmp 0x57cefb4

bool Photon_Pun_PhotonNetwork__ConnectUsingSettings_56cedf0
               (Photon_Realtime_AppSettings_o *appSettings,bool startInOfflineMode,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  uint uVar3;
  int32_t port;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  Photon_Realtime_LoadBalancingPeer_o *pPVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  System_String_o *masterServerAddress;
  uint8_t uVar7;
  bool bVar8;
  System_String_o *pSVar9;
  Photon_Pun_ServerSettings_o *x;
  Photon_Realtime_AuthenticationValues_o *pPVar10;
  MethodInfo *method_00;
  MethodInfo *pMVar11;
  Photon_Pun_PhotonNetwork_c *pPVar12;
  Il2CppClass *klass;
  System_Guid_Fields SStack_58;
  System_Enum_o SStack_40;
  uint8_t uStack_30;
  
  if (Il2CppMethodInitialized_07544c00 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Application is closing. Unity called OnApplicationQuit().");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings() disabled the offline mode. No longer offline.");
    Il2CppMethodInitialized_07544c00 = '\x01';
  }
  SStack_58 = (System_Guid_Fields)ZEXT816(0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if ((pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar5 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField,
     pPVar5 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cf41c;
  uVar7 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar5,(MethodInfo *)0x0);
  if (uVar7 != 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar5 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField,
       pPVar5 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cf41c;
    uStack_30 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar5,(MethodInfo *)0x0);
    SStack_40.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    SStack_40.monitor = (void *)0xffffffffffffffff;
    pSVar9 = System_Enum__ToString(&SStack_40,(MethodInfo *)0x0);
    pSVar9 = System_String__Concat_52f0320("ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar9,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
label_057cefad:
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar9,(MethodInfo *)0x0);
    return false;
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar9 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
    goto label_057cefad;
  }
  pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  x = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)pPVar12);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Can't connect: Loading settings failed. ServerSettings asset must be in any 'Resources' folder as: PhotonServerSettings",(MethodInfo *)0x0);
    return false;
  }
  pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__SetupLogging((MethodInfo *)pPVar12);
  klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (((pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
      (appSettings == (Photon_Realtime_AppSettings_o *)0x0)) ||
     (pPVar5 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField,
     pPVar5 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cf41c;
  (pPVar5->fields)._TransportProtocol_k__BackingField = (appSettings->fields).Protocol;
  (pPVar4->fields)._ExpectedProtocol_k__BackingField.fields = (System_Nullable_ConnectionProtocol__Fields)0x0;
  pPVar4 = ((Photon_Pun_PhotonNetwork_c *)klass)->static_fields->NetworkingClient;
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cf41c;
  (pPVar4->fields)._EnableProtocolFallback_k__BackingField = (appSettings->fields).EnableProtocolFallback;
  (pPVar4->fields).AuthMode = (appSettings->fields).AuthMode;
  if (Il2CppMethodInitialized_07544cc3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc3 = '\x01';
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if ((klass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  pPVar6 = klass->static_fields;
  pPVar6->isMessageQueueRunning = true;
  pPVar4 = pPVar6->NetworkingClient;
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cf41c;
  pMVar11 = (MethodInfo *)(appSettings->fields).AppIdRealtime;
  (pPVar4->fields)._AppId_k__BackingField = (System_String_o *)pMVar11;
  Il2CppCodeGenWriteBarrier(&(pPVar4->fields)._AppId_k__BackingField);
  uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (startInOfflineMode) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(true,pMVar11);
    return true;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057cf12f;
label_057cf15b:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf13b;
label_057cf17a:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  else {
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057cf15b;
label_057cf12f:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf17a;
label_057cf13b:
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  if (cVar1 != '\0') {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,pMVar11);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"ConnectUsingSettings() disabled the offline mode. No longer offline.",(MethodInfo *)0x0);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    (pPVar4->fields).EnableLobbyStatistics = (appSettings->fields).EnableLobbyStatistics;
    (pPVar4->fields).ProxyServerAddress = (appSettings->fields).ProxyServer;
    Il2CppCodeGenWriteBarrier(&(pPVar4->fields).ProxyServerAddress);
    bVar8 = Photon_Realtime_AppSettings__get_IsMasterServerAddress(appSettings,(MethodInfo *)0x0);
    uVar3 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pMVar11 = (MethodInfo *)(ulong)uVar3;
    if (bVar8) {
      pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
      if (uVar3 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar10 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)pPVar12);
      if (pPVar10 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
        SStack_58 = (System_Guid_Fields)System_Guid__NewGuid((MethodInfo *)0x0);
        method_00 = (MethodInfo *)System_Guid__ToString((System_Guid_o *)&SStack_58,(MethodInfo *)0x0);
        pPVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
        Photon_Realtime_AuthenticationValues___ctor_56bbb10
                  (pPVar10,(System_String_o *)method_00,(MethodInfo *)0x0);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__set_AuthValues(pPVar10,method_00);
      }
      else {
        pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar10 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)pPVar12);
        if (pPVar10 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057cf41c;
        bVar8 = System_String__IsNullOrEmpty((pPVar10->fields)._UserId_k__BackingField,(MethodInfo *)0x0);
        if (bVar8) {
          pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar10 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)pPVar12);
          SStack_58 = (System_Guid_Fields)System_Guid__NewGuid((MethodInfo *)0x0);
          pSVar9 = System_Guid__ToString((System_Guid_o *)&SStack_58,(MethodInfo *)0x0);
          if (pPVar10 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057cf41c;
          (pPVar10->fields)._UserId_k__BackingField = pSVar9;
          Il2CppCodeGenWriteBarrier(&(pPVar10->fields)._UserId_k__BackingField);
        }
      }
      pSVar9 = (appSettings->fields).AppIdRealtime;
      masterServerAddress = (appSettings->fields).Server;
      port = (appSettings->fields).Port;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      bVar8 = Photon_Pun_PhotonNetwork__ConnectToMaster(masterServerAddress,port,pSVar9,pMVar11);
      return bVar8;
    }
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      (pPVar4->fields).NameServerPortInAppSettings = (appSettings->fields).Port;
      bVar8 = Photon_Realtime_AppSettings__get_IsDefaultNameServer(appSettings,(MethodInfo *)0x0);
      if (!bVar8) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cf41c;
        (pPVar4->fields).NameServerHost = (appSettings->fields).Server;
        Il2CppCodeGenWriteBarrier(&(pPVar4->fields).NameServerHost);
      }
      pMVar11 = (MethodInfo *)0x0;
      bVar8 = Photon_Realtime_AppSettings__get_IsBestRegion(appSettings,(MethodInfo *)0x0);
      if (bVar8) {
        pPVar12 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        bVar8 = Photon_Pun_PhotonNetwork__ConnectToBestCloudServer((MethodInfo *)pPVar12);
        return bVar8;
      }
      pSVar9 = (appSettings->fields).FixedRegion;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      bVar8 = Photon_Pun_PhotonNetwork__ConnectToRegion(pSVar9,pMVar11);
      return bVar8;
    }
  }
label_057cf41c:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ConnectToMaster
// il2cpp: bool Photon_Pun_PhotonNetwork__ConnectToMaster (System_String_o* masterServerAddress, int32_t port, System_String_o* appID, const MethodInfo* method);
// 0x57cf570
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cf5bc: jmp 0x57cfa5c
// asm:   0x57cf8ac: mov rax, qword ptr [rdi]
// asm:   0x57cf8af: mov rsi, qword ptr [rax + 0x1d0]
// asm:   0x57cf8b6: call qword ptr [rax + 0x1c8]  ; vtable slot 9
// asm:   0x57cf8bc: mov ebx, eax
// asm:   0x57cf8be: jmp 0x57cf760

bool Photon_Pun_PhotonNetwork__ConnectToMaster
               (System_String_o *masterServerAddress,int32_t port,System_String_o *appID,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  uint8_t uVar5;
  bool bVar6;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  Il2CppClass *klass;
  int32_t local_44;
  System_Enum_o local_40;
  uint8_t local_30;
  
  local_44 = port;
  if (Il2CppMethodInitialized_07544c01 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&":");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Application is closing. Unity called OnApplicationQuit().");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToMaster() disabled the offline mode. No longer offline.");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToMaster() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
    Il2CppMethodInitialized_07544c01 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf64c;
label_057cf5a9:
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf5a9;
label_057cf64c:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cfa5c;
  method_00 = (MethodInfo *)0x0;
  uVar5 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
  if (uVar5 != 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cfa5c;
    local_30 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                         ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
    local_40.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    local_40.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&local_40,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat_52f0320("ConnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar7,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
label_057cf759:
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    return false;
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar7 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
    goto label_057cf759;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057cf8d5;
label_057cf78d:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf79e;
label_057cf8f9:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode != false) goto label_057cf913;
label_057cf7af:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf7bc;
label_057cf962:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544cc1 == '\0') goto label_057cf974;
label_057cf7c9:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf7da;
label_057cf998:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning == false) goto label_057cf9b2;
label_057cf7eb:
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057cf78d;
label_057cf8d5:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf8f9;
label_057cf79e:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode == false) goto label_057cf7af;
label_057cf913:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,method_00);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"ConnectToMaster() disabled the offline mode. No longer offline.",(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf962;
label_057cf7bc:
    if (g_data_07544cc1 != '\0') goto label_057cf7c9;
label_057cf974:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544cc1 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf998;
label_057cf7da:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning != false) goto label_057cf7eb;
label_057cf9b2:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544cc3 == '\0') goto label_057cfa2e;
label_057cf9c4:
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      if (Il2CppMethodInitialized_07544cc3 != '\0') goto label_057cf9c4;
label_057cfa2e:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544cc3 = '\x01';
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning = true;
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"ConnectToMaster() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.",(MethodInfo *)0x0);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
  }
  Photon_Pun_PhotonNetwork__SetupLogging((MethodInfo *)klass);
  pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar4->ConnectMethod = 1;
  pPVar2 = pPVar4->NetworkingClient;
  if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    (pPVar2->fields)._IsUsingNameServer_k__BackingField = false;
    if (port != 0) {
      pSVar7 = System_Int32__ToString(&local_44,(MethodInfo *)0x0);
      masterServerAddress =
           System_String__Concat_5301f10(masterServerAddress,":",pSVar7,(MethodInfo *)0x0);
    }
    (pPVar2->fields)._MasterServerAddress_k__BackingField = masterServerAddress;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields)._MasterServerAddress_k__BackingField);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      (pPVar2->fields)._AppId_k__BackingField = appID;
      Il2CppCodeGenWriteBarrier(&(pPVar2->fields)._AppId_k__BackingField);
      pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        bVar6 = (*(pPVar2->klass->vtable)._9_ConnectToMasterServer.methodPtr)
                          (pPVar2,(pPVar2->klass->vtable)._9_ConnectToMasterServer.method);
        return bVar6;
      }
    }
  }
label_057cfa5c:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ConnectToBestCloudServer
// il2cpp: bool Photon_Pun_PhotonNetwork__ConnectToBestCloudServer (const MethodInfo* method);
// 0x57cfa70
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cfaa4: jmp 0x57cfc5b

bool Photon_Pun_PhotonNetwork__ConnectToBestCloudServer(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  uint8_t uVar4;
  bool bVar5;
  System_String_o *pSVar6;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o local_20;
  uint8_t local_10;
  
  if (Il2CppMethodInitialized_07544c02 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Application is closing. Unity called OnApplicationQuit().");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToBestCloudServer() failed. Can only connect while in state 'Disconnected'. Current state: ");
    Il2CppMethodInitialized_07544c02 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cfb0b;
label_057cfa91:
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cfa91;
label_057cfb0b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
     (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
     pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    uVar4 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    if (uVar4 == 0) {
      if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        pSVar6 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
        goto label_057cfc11;
      }
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__SetupLogging((MethodInfo *)method_00);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar3->ConnectMethod = 3;
      pPVar1 = pPVar3->NetworkingClient;
      if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        bVar5 = Photon_Realtime_LoadBalancingClient__ConnectToNameServer(pPVar1,(MethodInfo *)0x0);
        return bVar5;
      }
    }
    else {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
         pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
        local_10 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                             ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
        local_20.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
        local_20.monitor = (void *)0xffffffffffffffff;
        pSVar6 = System_Enum__ToString(&local_20,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat_52f0320("ConnectToBestCloudServer() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar6,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
label_057cfc11:
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ConnectToRegion
// il2cpp: bool Photon_Pun_PhotonNetwork__ConnectToRegion (System_String_o* region, const MethodInfo* method);
// 0x57cfc60
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cfc99: jmp 0x57cfead
// asm:   0x57cfe30: mov rdi, rbx

bool Photon_Pun_PhotonNetwork__ConnectToRegion(System_String_o *region,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  uint8_t uVar2;
  bool bVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  System_String_o *pSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o local_28;
  uint8_t local_18;
  
  if (Il2CppMethodInitialized_07544c03 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't connect: Application is closing. Unity called OnApplicationQuit().");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToRegion() failed. Can only connect while in state 'Disconnected'. Current state: ");
    Il2CppMethodInitialized_07544c03 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cfd00;
label_057cfc86:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cfc86;
label_057cfd00:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    pPVar1 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057cfead;
    uVar2 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    if (uVar2 != 0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cfead;
      if ((pPVar4->fields)._Server_k__BackingField != 2) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cfead;
        }
        pPVar1 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057cfead;
        local_18 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                             ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
        local_28.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
        local_28.monitor = (void *)0xffffffffffffffff;
        pSVar5 = System_Enum__ToString(&local_28,(MethodInfo *)0x0);
        pSVar5 = System_String__Concat_52f0320("ConnectToRegion() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar5,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        goto label_057cfe33;
      }
    }
    if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      pSVar5 = "Can't connect: Application is closing. Unity called OnApplicationQuit().";
label_057cfe33:
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      return false;
    }
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__SetupLogging((MethodInfo *)method_00);
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ConnectMethod = 2;
    bVar3 = System_String__IsNullOrEmpty(region,(MethodInfo *)0x0);
    if (bVar3) {
      return false;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      bVar3 = Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(pPVar4,region,(MethodInfo *)0x0);
      return bVar3;
    }
  }
label_057cfead:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$Disconnect
// il2cpp: void Photon_Pun_PhotonNetwork__Disconnect (const MethodInfo* method);
// 0x57cfec0

void Photon_Pun_PhotonNetwork__Disconnect(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  MethodInfo *in_RSI;
  
  if (Il2CppMethodInitialized_07544c04 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c04 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cfee5;
label_057cffc1:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057cfef2;
label_057cffd3:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cff02;
label_057cfff6:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cffc1;
label_057cfee5:
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057cffd3;
label_057cfef2:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cfff6;
label_057cff02:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar3->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,in_RSI);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar3->offlineModeRoom = (Photon_Realtime_Room_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar3->offlineModeRoom);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__set_State(pPVar4,0xd,(MethodInfo *)0x0);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        (*(pPVar4->klass->vtable)._16_OnStatusChanged.methodPtr)
                  (pPVar4,0x401,(pPVar4->klass->vtable)._16_OnStatusChanged.method);
        return;
      }
    }
label_057d006a:
    ThrowNullReferenceException();
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar4 = pPVar3->NetworkingClient;
  }
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d006a;
  }
  Photon_Realtime_LoadBalancingClient__Disconnect(pPVar4,0x11,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$Reconnect
// il2cpp: bool Photon_Pun_PhotonNetwork__Reconnect (const MethodInfo* method);
// 0x57d0070
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d00a8: jmp 0x57d04ad

bool Photon_Pun_PhotonNetwork__Reconnect(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  bool bVar4;
  uint8_t uVar5;
  System_String_o *pSVar6;
  System_String_o **ppSVar7;
  MethodInfo *method_00;
  System_Enum_o SStack_20;
  uint8_t uStack_10;
  
  if (Il2CppMethodInitialized_07544c05 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Reconnect() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Reconnect() disabled the offline mode. No longer offline.");
    il2cpp_codegen_initialize_runtime_metadata(&"Reconnect() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
    il2cpp_codegen_initialize_runtime_metadata(&"Reconnect() failed. It seems the client wasn't connected before?! Current state: ");
    Il2CppMethodInitialized_07544c05 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d0095;
label_057d011f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d011f;
label_057d0095:
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d04ad;
  bVar4 = System_String__IsNullOrEmpty
                    ((pPVar2->fields)._MasterServerAddress_k__BackingField,(MethodInfo *)0x0);
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (bVar4) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      uStack_10 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                            ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
      SStack_20.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
      SStack_20.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&SStack_20,(MethodInfo *)0x0);
      ppSVar7 = &"Reconnect() failed. It seems the client wasn't connected before?! Current state: ";
label_057d025f:
      pSVar6 = System_String__Concat_52f0320(*ppSVar7,pSVar6,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      return false;
    }
    goto label_057d04ad;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057d04ad;
  method_00 = (MethodInfo *)0x0;
  uVar5 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (uVar5 != 0) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      uStack_10 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                            ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
      SStack_20.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
      SStack_20.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&SStack_20,(MethodInfo *)0x0);
      ppSVar7 = &"Reconnect() failed. Can only connect while in state 'Disconnected'. Current state: ";
      goto label_057d025f;
    }
    goto label_057d04ad;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d02ae;
label_057d034c:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d02be;
label_057d036f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode == false) goto label_057d02cf;
label_057d0388:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,method_00);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"Reconnect() disabled the offline mode. No longer offline.",(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d02dc;
label_057d03d6:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544cc1 != '\0') goto label_057d02e9;
label_057d03e8:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544cc1 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d02f9;
label_057d040b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning != false) goto label_057d030a;
label_057d0424:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544cc3 != '\0') goto label_057d043e;
label_057d04c4:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544cc3 = '\x01';
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      if (Il2CppMethodInitialized_07544cc3 == '\0') goto label_057d04c4;
label_057d043e:
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning = true;
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"Reconnect() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.",(MethodInfo *)0x0);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d034c;
label_057d02ae:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d036f;
label_057d02be:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode != false) goto label_057d0388;
label_057d02cf:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d03d6;
label_057d02dc:
    if (g_data_07544cc1 == '\0') goto label_057d03e8;
label_057d02e9:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d040b;
label_057d02f9:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning == false) goto label_057d0424;
label_057d030a:
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    (pPVar2->fields)._IsUsingNameServer_k__BackingField = false;
    bVar4 = Photon_Realtime_LoadBalancingClient__ReconnectToMaster(pPVar2,(MethodInfo *)0x0);
    return bVar4;
  }
label_057d04ad:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$NetworkStatisticsReset
// il2cpp: void Photon_Pun_PhotonNetwork__NetworkStatisticsReset (const MethodInfo* method);
// 0x57d0500
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d052c: jmp 0x57d057c

void Photon_Pun_PhotonNetwork__NetworkStatisticsReset(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  
  if (Il2CppMethodInitialized_07544c06 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c06 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$NetworkStatisticsToString
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__NetworkStatisticsToString (const MethodInfo* method);
// 0x57d0590
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d05ba: jmp 0x57d062e
// asm:   0x57d060c: cmp byte ptr [rip + 0x1d746af], 0
// asm:   0x57d0613: je 0x57d0648

System_String_o * Photon_Pun_PhotonNetwork__NetworkStatisticsToString(MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  System_String_o *pSVar5;
  
  if (Il2CppMethodInitialized_07544c07 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Offline or in OfflineMode. No VitalStats available.");
    Il2CppMethodInitialized_07544c07 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return "Offline or in OfflineMode. No VitalStats available.";
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
  }
  else {
    pPVar4 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    cVar1 = pPVar4->offlineMode;
  }
  if (cVar1 != '\0') {
    return "Offline or in OfflineMode. No VitalStats available.";
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  if ((pPVar4->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar4->NetworkingClient->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  pSVar5 = ExitGames_Client_Photon_PhotonPeer__VitalStatsToString
                     ((ExitGames_Client_Photon_PhotonPeer_o *)__this,false,(MethodInfo *)0x0);
  return pSVar5;
}


// Photon.Pun.PhotonNetwork$$VerifyCanUseNetwork
// il2cpp: bool Photon_Pun_PhotonNetwork__VerifyCanUseNetwork (const MethodInfo* method);
// 0x57d06c0

bool Photon_Pun_PhotonNetwork__VerifyCanUseNetwork(MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c08 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot send messages when not connected. Either connect to Photon OR use offline mode!");
    Il2CppMethodInitialized_07544c08 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)klass);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)klass);
  }
  if (bVar2) {
    return true;
  }
  if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogError((Il2CppObject *)"Cannot send messages when not connected. Either connect to Photon OR use offline mode!",(MethodInfo *)0x0);
  return false;
}


// Photon.Pun.PhotonNetwork$$GetPing
// il2cpp: int32_t Photon_Pun_PhotonNetwork__GetPing (const MethodInfo* method);
// 0x57d0770
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d079c: jmp 0x57d07ec

int32_t Photon_Pun_PhotonNetwork__GetPing(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *__this;
  int32_t iVar3;
  
  if (Il2CppMethodInitialized_07544c09 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c09 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     __this == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  iVar3 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return iVar3;
}


// Photon.Pun.PhotonNetwork$$FetchServerTimestamp
// il2cpp: void Photon_Pun_PhotonNetwork__FetchServerTimestamp (const MethodInfo* method);
// 0x57d0800

void Photon_Pun_PhotonNetwork__FetchServerTimestamp(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544c0a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c0a = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d081d;
label_057d088f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d088f;
label_057d081d:
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d08a8;
  }
  pPVar1 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    (*(pPVar1->klass->vtable)._10_FetchServerTimestamp.methodPtr)
              (pPVar1,(pPVar1->klass->vtable)._10_FetchServerTimestamp.method);
    return;
  }
label_057d08a8:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$SendAllOutgoingCommands
// il2cpp: void Photon_Pun_PhotonNetwork__SendAllOutgoingCommands (const MethodInfo* method);
// 0x57d08b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d08ee: nop 

void Photon_Pun_PhotonNetwork__SendAllOutgoingCommands(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  bool bVar3;
  Photon_Pun_PhotonNetwork_c *method_00;
  
  if (Il2CppMethodInitialized_07544c0b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c0b = '\x01';
  }
  method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar3 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)method_00);
  if (bVar3) {
    do {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
         (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
         pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
        ThrowNullReferenceException();
      }
      bVar3 = (*(pPVar2->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                        (pPVar2,(pPVar2->klass->vtable)._12_SendOutgoingCommands.method);
    } while (bVar3);
  }
  return;
}


// Photon.Pun.PhotonNetwork$$CloseConnection
// il2cpp: bool Photon_Pun_PhotonNetwork__CloseConnection (Photon_Realtime_Player_o* kickPlayer, const MethodInfo* method);
// 0x57d0940
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d0975: jmp 0x57d0c48
// asm:   0x57d0a54: jmp 0x57d0c50

bool Photon_Pun_PhotonNetwork__CloseConnection(Photon_Realtime_Player_o *kickPlayer,MethodInfo *method)

{
  char cVar1;
  Photon_Realtime_Player_o *__this;
  bool bVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_RaiseEventOptions_o *__this_00;
  System_Int32_array *pSVar4;
  System_String_o **ppSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  
  if (Il2CppMethodInitialized_07544c0c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"CloseConnection: Only the masterclient can kick another player.");
    il2cpp_codegen_initialize_runtime_metadata(&"CloseConnection is disabled. No need to call it.");
    il2cpp_codegen_initialize_runtime_metadata(&"CloseConnection: No such player connected!");
    Il2CppMethodInitialized_07544c0c = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d09f8;
label_057d0968:
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d0968;
label_057d09f8:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)method_00);
  }
  if (!bVar2) {
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->EnableCloseConnection;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x20);
  }
  if ((bool)cVar1 == false) {
    if (*(uint32_t *)((long)TypeInfo_UnityEngine_Debug + 0xe4) == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    ppSVar5 = &"CloseConnection is disabled. No need to call it.";
    goto label_057d0c3e;
  }
  if (*(uint32_t *)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xe4) == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d0aa0;
label_057d0a35:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d0a41;
label_057d0abf:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d0a35;
label_057d0aa0:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d0abf;
label_057d0a41:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d0c50;
    }
    __this = (pPVar3->fields)._LocalPlayer_k__BackingField;
    if (__this != (Photon_Realtime_Player_o *)0x0) {
      bVar2 = Photon_Realtime_Player__get_IsMasterClient(__this,(MethodInfo *)0x0);
      if (bVar2) {
        if (kickPlayer != (Photon_Realtime_Player_o *)0x0) {
          __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
          Photon_Realtime_RaiseEventOptions___ctor(__this_00,(MethodInfo *)0x0);
          pSVar4 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
          if (pSVar4 != (System_Int32_array *)0x0) {
            if ((int)pSVar4->max_length == 0) {
              ThrowIndexOutOfRangeException();
            }
            pSVar4->m_Items[0] = (kickPlayer->fields).actorNumber;
            if (__this_00 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
              (__this_00->fields).TargetActors = pSVar4;
              Il2CppCodeGenWriteBarrier(&(__this_00->fields).TargetActors);
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
              if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions)
                ;
              }
              if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                bVar2 = (*(pPVar3->klass->vtable)._10_OpRaiseEvent.methodPtr)
                                  (pPVar3,0xcb,(Il2CppObject *)0x0,__this_00,
                                   (ExitGames_Client_Photon_SendOptions_o)
                                   (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable)
                                   .fields,(pPVar3->klass->vtable)._10_OpRaiseEvent.method);
                return bVar2;
              }
            }
          }
          goto label_057d0c50;
        }
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        ppSVar5 = &"CloseConnection: No such player connected!";
      }
      else {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        ppSVar5 = &"CloseConnection: Only the masterclient can kick another player.";
      }
label_057d0c3e:
      UnityEngine_Debug__LogError((Il2CppObject *)*ppSVar5,(MethodInfo *)0x0);
      return false;
    }
  }
label_057d0c50:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RoomBan
// il2cpp: bool Photon_Pun_PhotonNetwork__RoomBan (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57d0c60

bool Photon_Pun_PhotonNetwork__RoomBan(Photon_Realtime_Player_o *player,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544c0d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"RoomBan: No such player connected!");
    Il2CppMethodInitialized_07544c0d = '\x01';
  }
  if (player == (Photon_Realtime_Player_o *)0x0) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"RoomBan: No such player connected!",(MethodInfo *)0x0);
    return false;
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  pSVar3 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
  if (pSVar3 != (System_Int32_array *)0x0) {
    if ((int)pSVar3->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[0] = (player->fields).actorNumber;
    if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (__this->fields).TargetActors = pSVar3;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        bVar2 = (*(pPVar1->klass->vtable)._10_OpRaiseEvent.methodPtr)
                          (pPVar1,0xbe,(Il2CppObject *)0x0,__this,
                           (ExitGames_Client_Photon_SendOptions_o)
                           (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                           (pPVar1->klass->vtable)._10_OpRaiseEvent.method);
        return bVar2;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$IPBan
// il2cpp: bool Photon_Pun_PhotonNetwork__IPBan (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57d0de0

bool Photon_Pun_PhotonNetwork__IPBan(Photon_Realtime_Player_o *player,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544c0e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"IPBan: No such player connected!");
    Il2CppMethodInitialized_07544c0e = '\x01';
  }
  if (player == (Photon_Realtime_Player_o *)0x0) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"IPBan: No such player connected!",(MethodInfo *)0x0);
    return false;
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  pSVar3 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
  if (pSVar3 != (System_Int32_array *)0x0) {
    if ((int)pSVar3->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[0] = (player->fields).actorNumber;
    if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (__this->fields).TargetActors = pSVar3;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        bVar2 = (*(pPVar1->klass->vtable)._10_OpRaiseEvent.methodPtr)
                          (pPVar1,0xbf,(Il2CppObject *)0x0,__this,
                           (ExitGames_Client_Photon_SendOptions_o)
                           (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                           (pPVar1->klass->vtable)._10_OpRaiseEvent.method);
        return bVar2;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$IPUnban
// il2cpp: bool Photon_Pun_PhotonNetwork__IPUnban (System_String_o* ip, const MethodInfo* method);
// 0x57d0f60

bool Photon_Pun_PhotonNetwork__IPUnban(System_String_o *ip,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  Photon_Realtime_RaiseEventOptions_o *__this;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  
  if (Il2CppMethodInitialized_07544c0f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c0f = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__Add(__this_00,0,(Il2CppObject *)ip,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      bVar2 = (*(pPVar1->klass->vtable)._10_OpRaiseEvent.methodPtr)
                        (pPVar1,0xc0,(Il2CppObject *)__this_00,__this,
                         (ExitGames_Client_Photon_SendOptions_o)
                         (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                         (pPVar1->klass->vtable)._10_OpRaiseEvent.method);
      return bVar2;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$Superban
// il2cpp: bool Photon_Pun_PhotonNetwork__Superban (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57d1080

bool Photon_Pun_PhotonNetwork__Superban(Photon_Realtime_Player_o *player,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544c10 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"Superban: No such player connected!");
    Il2CppMethodInitialized_07544c10 = '\x01';
  }
  if (player == (Photon_Realtime_Player_o *)0x0) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Superban: No such player connected!",(MethodInfo *)0x0);
    return false;
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  pSVar3 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
  if (pSVar3 != (System_Int32_array *)0x0) {
    if ((int)pSVar3->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[0] = (player->fields).actorNumber;
    if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (__this->fields).TargetActors = pSVar3;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        bVar2 = (*(pPVar1->klass->vtable)._10_OpRaiseEvent.methodPtr)
                          (pPVar1,0xc1,(Il2CppObject *)0x0,__this,
                           (ExitGames_Client_Photon_SendOptions_o)
                           (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                           (pPVar1->klass->vtable)._10_OpRaiseEvent.method);
        return bVar2;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ClearSuperbans
// il2cpp: bool Photon_Pun_PhotonNetwork__ClearSuperbans (const MethodInfo* method);
// 0x57d1200

bool Photon_Pun_PhotonNetwork__ClearSuperbans(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  Photon_Realtime_RaiseEventOptions_o *__this;
  
  if (Il2CppMethodInitialized_07544c11 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c11 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  if (pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = (*(pPVar1->klass->vtable)._10_OpRaiseEvent.methodPtr)
                    (pPVar1,0xc2,(Il2CppObject *)0x0,__this,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (pPVar1->klass->vtable)._10_OpRaiseEvent.method);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$SetMasterClient
// il2cpp: bool Photon_Pun_PhotonNetwork__SetMasterClient (Photon_Realtime_Player_o* masterClientPlayer, const MethodInfo* method);
// 0x57d12d0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d1312: jmp 0x57d13f4
// asm:   0x57d13a6: jmp 0x57d13f4
// asm:   0x57d140d: jmp 0x57d144d

bool Photon_Pun_PhotonNetwork__SetMasterClient
               (Photon_Realtime_Player_o *masterClientPlayer,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  bool bVar3;
  int iVar4;
  Photon_Realtime_Room_o *__this;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *pIVar5;
  
  if (Il2CppMethodInitialized_07544c12 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can not SetMasterClient(). Not in room or in OfflineMode.");
    Il2CppMethodInitialized_07544c12 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d1355;
label_057d12f3:
    if (Il2CppMethodInitialized_07544bea != '\0') goto label_057d12fc;
label_057d1363:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d1382;
label_057d1308:
    iVar4 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d12f3;
label_057d1355:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bea == '\0') goto label_057d1363;
label_057d12fc:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d1308;
label_057d1382:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar4 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)method_00);
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
  if (iVar4 != 9) goto label_057d13f4;
  if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar5);
    bVar3 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)pIVar5);
  }
  else {
    bVar3 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)pIVar5);
  }
  if (!bVar3) goto label_057d13f4;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d1469;
label_057d13d3:
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d13d3;
label_057d1469:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x30);
    pIVar5 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar5;
  if (cVar1 == '\0') {
    if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar5);
    }
    __this = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar5);
    if (__this == (Photon_Realtime_Room_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar3 = Photon_Realtime_Room__SetMasterClient(__this,masterClientPlayer,(MethodInfo *)0x0);
    return bVar3;
  }
label_057d13f4:
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  else {
    iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
  }
  if (iVar4 == 1) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)"Can not SetMasterClient(). Not in room or in OfflineMode.",(MethodInfo *)0x0);
  }
  return false;
}


// Photon.Pun.PhotonNetwork$$JoinRandomRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinRandomRoom (const MethodInfo* method);
// 0x57d14e0

bool Photon_Pun_PhotonNetwork__JoinRandomRoom(MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_RAX;
  
  if (Il2CppMethodInitialized_07544c13 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c13 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar1 = Photon_Pun_PhotonNetwork__JoinRandomRoom_56d1530
                    ((ExitGames_Client_Photon_Hashtable_o *)0x0,0,0,(Photon_Realtime_TypedLobby_o *)0x0,
                     (System_String_o *)0x0,(System_String_array *)0x0,in_RAX);
  return bVar1;
}


// Photon.Pun.PhotonNetwork$$JoinRandomRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinRandomRoom (ExitGames_Client_Photon_Hashtable_o* expectedCustomRoomProperties, uint8_t expectedMaxPlayers, const MethodInfo* method);
// 0x57d1aa0

bool Photon_Pun_PhotonNetwork__JoinRandomRoom_56d1aa0
               (ExitGames_Client_Photon_Hashtable_o *expectedCustomRoomProperties,uint8_t expectedMaxPlayers,
               MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_RAX;
  
  if (Il2CppMethodInitialized_07544c14 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c14 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar1 = Photon_Pun_PhotonNetwork__JoinRandomRoom_56d1530
                    (expectedCustomRoomProperties,expectedMaxPlayers,0,(Photon_Realtime_TypedLobby_o *)0x0,
                     (System_String_o *)0x0,(System_String_array *)0x0,in_RAX);
  return bVar1;
}


// Photon.Pun.PhotonNetwork$$JoinRandomRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinRandomRoom (ExitGames_Client_Photon_Hashtable_o* expectedCustomRoomProperties, uint8_t expectedMaxPlayers, uint8_t matchingType, Photon_Realtime_TypedLobby_o* typedLobby, System_String_o* sqlLobbyFilter, System_String_array* expectedUsers, const MethodInfo* method);
// 0x57d1530
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d1a76: xor ebx, ebx
// asm:   0x57d1a78: mov rdi, rbp

bool Photon_Pun_PhotonNetwork__JoinRandomRoom_56d1530
               (ExitGames_Client_Photon_Hashtable_o *expectedCustomRoomProperties,uint8_t expectedMaxPlayers,
               uint8_t matchingType,Photon_Realtime_TypedLobby_o *typedLobby,System_String_o *sqlLobbyFilter,
               System_String_array *expectedUsers,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  bool bVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  Photon_Realtime_OpJoinRandomRoomParams_o *__this;
  System_String_array *values;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o local_50;
  int32_t local_40;
  System_String_array *local_38;
  
  if (Il2CppMethodInitialized_07544c15 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRandomRoom failed. Client is on ");
    il2cpp_codegen_initialize_runtime_metadata(&"offline room");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRandomRoom failed. In offline mode you still have to leave a room to enter another.");
    Il2CppMethodInitialized_07544c15 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d16aa;
label_057d1574:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d1581;
label_057d16bc:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d16df;
label_057d1591:
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d1574;
label_057d16aa:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d16bc;
label_057d1581:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d1591;
label_057d16df:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    pMVar8 = (MethodInfo *)(ulong)uVar2;
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
    }
    else {
      pPVar3 = pPVar6->offlineModeRoom;
    }
    if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__EnterOfflineRoom
                ("offline room",(Photon_Realtime_RoomOptions_o *)0x0,true,pMVar8);
      return true;
    }
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar7 = "JoinRandomRoom failed. In offline mode you still have to leave a room to enter another.";
label_057d1a7b:
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    return false;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  if (pPVar6->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1a98;
  if ((pPVar6->NetworkingClient->fields)._Server_k__BackingField == 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
    }
    else {
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                        ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (bVar5) {
      if (typedLobby == (Photon_Realtime_TypedLobby_o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1a98;
        typedLobby = (Photon_Realtime_TypedLobby_o *)0x0;
        bVar5 = Photon_Realtime_LoadBalancingClient__get_InLobby(pPVar4,(MethodInfo *)0x0);
        if (bVar5) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1a98;
          typedLobby = (pPVar4->fields)._CurrentLobby_k__BackingField;
        }
      }
      local_38 = expectedUsers;
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
      Photon_Realtime_OpJoinRandomRoomParams___ctor(__this,(MethodInfo *)0x0);
      if (__this != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
        (__this->fields).ExpectedCustomRoomProperties = expectedCustomRoomProperties;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedCustomRoomProperties);
        (__this->fields).ExpectedMaxPlayers = expectedMaxPlayers;
        (__this->fields).MatchingType = matchingType;
        (__this->fields).TypedLobby = typedLobby;
        Il2CppCodeGenWriteBarrier(&(__this->fields).TypedLobby);
        (__this->fields).SqlLobbyFilter = sqlLobbyFilter;
        Il2CppCodeGenWriteBarrier(&(__this->fields).SqlLobbyFilter);
        (__this->fields).ExpectedUsers = local_38;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedUsers);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          bVar5 = Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom(pPVar4,__this,(MethodInfo *)0x0);
          return bVar5;
        }
      }
      goto label_057d1a98;
    }
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
label_057d1a98:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "JoinRandomRoom failed. Client is on ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1a98;
    local_40 = (pPVar4->fields)._Server_k__BackingField;
    local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
    local_50.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        pMVar8 = (MethodInfo *)(values->m_Items + 2);
        values->m_Items[2] = " (must be Master Server for matchmaking)";
        Il2CppCodeGenWriteBarrier((void **)pMVar8);
        bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(pMVar8);
        if (bVar5) {
          pSVar7 = " and ready";
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1a98;
          local_40 = (pPVar4->fields).state;
          local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
          local_50.monitor = (void *)0xffffffffffffffff;
          pSVar7 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_5301f10
                             (" but not ready for operations (State: ",pSVar7,")",(MethodInfo *)0x0);
        }
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar7;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            goto label_057d1a7b;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.PhotonNetwork$$JoinRandomOrCreateRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinRandomOrCreateRoom (ExitGames_Client_Photon_Hashtable_o* expectedCustomRoomProperties, uint8_t expectedMaxPlayers, uint8_t matchingType, Photon_Realtime_TypedLobby_o* typedLobby, System_String_o* sqlLobbyFilter, System_String_o* roomName, Photon_Realtime_RoomOptions_o* roomOptions, System_String_array* expectedUsers, const MethodInfo* method);
// 0x57d1d40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d2323: xor ebx, ebx
// asm:   0x57d2325: mov rdi, rbp

bool Photon_Pun_PhotonNetwork__JoinRandomOrCreateRoom
               (ExitGames_Client_Photon_Hashtable_o *expectedCustomRoomProperties,uint8_t expectedMaxPlayers,
               uint8_t matchingType,Photon_Realtime_TypedLobby_o *typedLobby,System_String_o *sqlLobbyFilter,
               System_String_o *roomName,Photon_Realtime_RoomOptions_o *roomOptions,
               System_String_array *expectedUsers,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  bool bVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  Photon_Realtime_OpJoinRandomRoomParams_o *__this;
  Photon_Realtime_EnterRoomParams_o *__this_00;
  System_String_array *values;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o SStack_60;
  int32_t iStack_50;
  Photon_Realtime_RoomOptions_o *pPStack_48;
  System_String_o *pSStack_40;
  System_String_o *pSStack_38;
  
  pSStack_38 = sqlLobbyFilter;
  if (Il2CppMethodInitialized_07544c16 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRandomOrCreateRoom failed. Client is on ");
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRandomOrCreateRoom failed. In offline mode you still have to leave a room to enter another.");
    il2cpp_codegen_initialize_runtime_metadata(&"offline room");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    Il2CppMethodInitialized_07544c16 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d1ed3;
label_057d1d91:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d1d9e;
label_057d1ee5:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d1f08;
label_057d1dae:
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d1d91;
label_057d1ed3:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d1ee5;
label_057d1d9e:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d1dae;
label_057d1f08:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    pMVar8 = (MethodInfo *)(ulong)uVar2;
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
    }
    else {
      pPVar3 = pPVar6->offlineModeRoom;
    }
    if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__EnterOfflineRoom
                ("offline room",(Photon_Realtime_RoomOptions_o *)0x0,true,pMVar8);
      return true;
    }
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar7 = "JoinRandomOrCreateRoom failed. In offline mode you still have to leave a room to enter another.";
label_057d2328:
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    return false;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  if (pPVar6->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2340;
  if ((pPVar6->NetworkingClient->fields)._Server_k__BackingField == 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
    }
    else {
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                        ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (bVar5) {
      if (typedLobby == (Photon_Realtime_TypedLobby_o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2340;
        typedLobby = (Photon_Realtime_TypedLobby_o *)0x0;
        bVar5 = Photon_Realtime_LoadBalancingClient__get_InLobby(pPVar4,(MethodInfo *)0x0);
        if (bVar5) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2340;
          typedLobby = (pPVar4->fields)._CurrentLobby_k__BackingField;
        }
      }
      pPStack_48 = roomOptions;
      pSStack_40 = roomName;
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
      Photon_Realtime_OpJoinRandomRoomParams___ctor(__this,(MethodInfo *)0x0);
      if (__this != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
        (__this->fields).ExpectedCustomRoomProperties = expectedCustomRoomProperties;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedCustomRoomProperties);
        (__this->fields).ExpectedMaxPlayers = expectedMaxPlayers;
        (__this->fields).MatchingType = matchingType;
        (__this->fields).TypedLobby = typedLobby;
        Il2CppCodeGenWriteBarrier(&(__this->fields).TypedLobby);
        (__this->fields).SqlLobbyFilter = pSStack_38;
        Il2CppCodeGenWriteBarrier(&(__this->fields).SqlLobbyFilter);
        (__this->fields).ExpectedUsers = expectedUsers;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedUsers);
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
        Photon_Realtime_EnterRoomParams___ctor(__this_00,(MethodInfo *)0x0);
        if (__this_00 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
          (__this_00->fields).RoomName = pSStack_40;
          Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomName);
          (__this_00->fields).RoomOptions = pPStack_48;
          Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomOptions);
          (__this_00->fields).Lobby = typedLobby;
          Il2CppCodeGenWriteBarrier(&(__this_00->fields).Lobby);
          (__this_00->fields).ExpectedUsers = expectedUsers;
          Il2CppCodeGenWriteBarrier(&(__this_00->fields).ExpectedUsers);
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
            bVar5 = Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom
                              (pPVar4,__this,__this_00,(MethodInfo *)0x0);
            return bVar5;
          }
        }
      }
      goto label_057d2340;
    }
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
label_057d2340:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "JoinRandomOrCreateRoom failed. Client is on ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2340;
    iStack_50 = (pPVar4->fields)._Server_k__BackingField;
    SStack_60.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
    SStack_60.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        pMVar8 = (MethodInfo *)(values->m_Items + 2);
        values->m_Items[2] = " (must be Master Server for matchmaking)";
        Il2CppCodeGenWriteBarrier((void **)pMVar8);
        bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(pMVar8);
        if (bVar5) {
          pSVar7 = " and ready";
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2340;
          iStack_50 = (pPVar4->fields).state;
          SStack_60.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
          SStack_60.monitor = (void *)0xffffffffffffffff;
          pSVar7 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_5301f10
                             (" but not ready for operations (State: ",pSVar7,")",(MethodInfo *)0x0);
        }
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar7;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            goto label_057d2328;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.PhotonNetwork$$CreateRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__CreateRoom (System_String_o* roomName, Photon_Realtime_RoomOptions_o* roomOptions, Photon_Realtime_TypedLobby_o* typedLobby, System_String_array* expectedUsers, System_String_o* hash, System_String_o* sessionID, const MethodInfo* method);
// 0x57d2350
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d28a7: xor ebx, ebx
// asm:   0x57d28a9: mov rdi, rbp

bool Photon_Pun_PhotonNetwork__CreateRoom
               (System_String_o *roomName,Photon_Realtime_RoomOptions_o *roomOptions,
               Photon_Realtime_TypedLobby_o *typedLobby,System_String_array *expectedUsers,
               System_String_o *hash,System_String_o *sessionID,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  bool bVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  Photon_Realtime_EnterRoomParams_o *__this;
  System_String_array *values;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o local_58;
  int32_t local_48;
  System_String_o *local_40;
  System_String_o *local_38;
  
  local_38 = hash;
  if (Il2CppMethodInitialized_07544c17 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"CreateRoom failed. Client is on ");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&"CreateRoom failed. In offline mode you still have to leave a room to enter another.");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    Il2CppMethodInitialized_07544c17 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d24c3;
label_057d2397:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d23a4;
label_057d24d5:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d24f9;
label_057d23b5:
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d2397;
label_057d24c3:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d24d5;
label_057d23a4:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d23b5;
label_057d24f9:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar6->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (cVar1 != '\0') {
    pMVar8 = (MethodInfo *)(ulong)uVar2;
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
    }
    else {
      pPVar3 = pPVar6->offlineModeRoom;
    }
    if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(roomName,roomOptions,true,pMVar8);
      return true;
    }
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar7 = "CreateRoom failed. In offline mode you still have to leave a room to enter another.";
label_057d28ac:
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    return false;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  if (pPVar6->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d28c9;
  if ((pPVar6->NetworkingClient->fields)._Server_k__BackingField == 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
    }
    else {
      bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                        ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (bVar5) {
      if (typedLobby == (Photon_Realtime_TypedLobby_o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d28c9;
        typedLobby = (Photon_Realtime_TypedLobby_o *)0x0;
        bVar5 = Photon_Realtime_LoadBalancingClient__get_InLobby(pPVar4,(MethodInfo *)0x0);
        if (bVar5) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d28c9;
          typedLobby = (pPVar4->fields)._CurrentLobby_k__BackingField;
        }
      }
      local_40 = sessionID;
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
      Photon_Realtime_EnterRoomParams___ctor(__this,(MethodInfo *)0x0);
      if (__this != (Photon_Realtime_EnterRoomParams_o *)0x0) {
        (__this->fields).RoomName = roomName;
        Il2CppCodeGenWriteBarrier(&(__this->fields).RoomName);
        (__this->fields).RoomOptions = roomOptions;
        Il2CppCodeGenWriteBarrier(&(__this->fields).RoomOptions);
        (__this->fields).Lobby = typedLobby;
        Il2CppCodeGenWriteBarrier(&(__this->fields).Lobby);
        (__this->fields).ExpectedUsers = expectedUsers;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedUsers);
        (__this->fields).Hash = local_38;
        Il2CppCodeGenWriteBarrier(&(__this->fields).Hash);
        (__this->fields).SessionID = local_40;
        Il2CppCodeGenWriteBarrier(&(__this->fields).SessionID);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          bVar5 = Photon_Realtime_LoadBalancingClient__OpCreateRoom(pPVar4,__this,(MethodInfo *)0x0);
          return bVar5;
        }
      }
      goto label_057d28c9;
    }
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
  if (values == (System_String_array *)0x0) {
label_057d28c9:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "CreateRoom failed. Client is on ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d28c9;
    local_48 = (pPVar4->fields)._Server_k__BackingField;
    local_58.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
    local_58.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&local_58,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        pMVar8 = (MethodInfo *)(values->m_Items + 2);
        values->m_Items[2] = " (must be Master Server for matchmaking)";
        Il2CppCodeGenWriteBarrier((void **)pMVar8);
        bVar5 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(pMVar8);
        if (bVar5) {
          pSVar7 = " and ready";
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d28c9;
          local_48 = (pPVar4->fields).state;
          local_58.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
          local_58.monitor = (void *)0xffffffffffffffff;
          pSVar7 = System_Enum__ToString(&local_58,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_5301f10
                             ("but not ready for operations (State: ",pSVar7,")",(MethodInfo *)0x0);
        }
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar7;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            goto label_057d28ac;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.PhotonNetwork$$JoinOrCreateRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinOrCreateRoom (System_String_o* roomName, Photon_Realtime_RoomOptions_o* roomOptions, Photon_Realtime_TypedLobby_o* typedLobby, System_String_array* expectedUsers, const MethodInfo* method);
// 0x57d28d0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d2d2c: xor ebx, ebx
// asm:   0x57d2d2e: mov rdi, r14
// asm:   0x57d2e3b: jmp 0x57d2f0b

bool Photon_Pun_PhotonNetwork__JoinOrCreateRoom
               (System_String_o *roomName,Photon_Realtime_RoomOptions_o *roomOptions,
               Photon_Realtime_TypedLobby_o *typedLobby,System_String_array *expectedUsers,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_Player_o *pPVar2;
  bool bVar3;
  System_String_o **ppSVar4;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  System_String_array *values;
  System_String_o *pSVar6;
  Photon_Realtime_EnterRoomParams_o *__this;
  Photon_Realtime_LoadBalancingClient_o *pPVar7;
  uint uVar8;
  MethodInfo *pMVar9;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (Il2CppMethodInitialized_07544c18 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinOrCreateRoom failed. Client is on ");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinOrCreateRoom failed. A roomname is required. If you don't know one, how will you join?");
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinOrCreateRoom failed. In offline mode you still have to leave a room to enter another.");
    Il2CppMethodInitialized_07544c18 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d290f;
label_057d2a47:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d291c;
label_057d2a59:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d292d;
label_057d2a7d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar8 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if (pPVar5->offlineMode != false) goto label_057d2944;
label_057d2a9d:
    if (uVar8 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    if (pPVar5->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
    if ((pPVar5->NetworkingClient->fields)._Server_k__BackingField != 0) {
label_057d2b6c:
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) {
label_057d2f0b:
        ThrowNullReferenceException();
      }
      if ((int)values->max_length == 0) goto label_057d2f06;
      values->m_Items[0] = "JoinOrCreateRoom failed. Client is on ";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
      iStack_38 = (pPVar7->fields)._Server_k__BackingField;
      SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
      SStack_48.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) {
label_057d2f06:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[1] = pSVar6;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057d2f06;
      pMVar9 = (MethodInfo *)(values->m_Items + 2);
      values->m_Items[2] = " (must be Master Server for matchmaking)";
      Il2CppCodeGenWriteBarrier((void **)pMVar9);
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(pMVar9);
      if (bVar3) {
        pSVar6 = " and ready";
      }
      else {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
        iStack_38 = (pPVar7->fields).state;
        SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        pSVar6 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat_5301f10
                           ("but not ready for operations (State: ",pSVar6,")",(MethodInfo *)0x0);
      }
      if ((values->max_length & 0xfffffffc) == 0) goto label_057d2f06;
      values->m_Items[3] = pSVar6;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057d2f06;
      values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pSVar6 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      goto label_057d2d31;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
    }
    else {
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                        ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (!bVar3) goto label_057d2b6c;
    bVar3 = System_String__IsNullOrEmpty(roomName,(MethodInfo *)0x0);
    if (!bVar3) {
      if (typedLobby == (Photon_Realtime_TypedLobby_o *)0x0) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
        typedLobby = (Photon_Realtime_TypedLobby_o *)0x0;
        bVar3 = Photon_Realtime_LoadBalancingClient__get_InLobby(pPVar7,(MethodInfo *)0x0);
        if (bVar3) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
          typedLobby = (pPVar7->fields)._CurrentLobby_k__BackingField;
        }
      }
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
      Photon_Realtime_EnterRoomParams___ctor(__this,(MethodInfo *)0x0);
      if (__this == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057d2f0b;
      (__this->fields).RoomName = roomName;
      Il2CppCodeGenWriteBarrier(&(__this->fields).RoomName);
      (__this->fields).RoomOptions = roomOptions;
      Il2CppCodeGenWriteBarrier(&(__this->fields).RoomOptions);
      (__this->fields).Lobby = typedLobby;
      Il2CppCodeGenWriteBarrier(&(__this->fields).Lobby);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d2e1f;
label_057d2e4e:
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        Il2CppMethodInitialized_07544bd3 = '\x01';
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d2e2c;
label_057d2e6e:
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      else {
        if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d2e4e;
label_057d2e1f:
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d2e6e;
label_057d2e2c:
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      }
      if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar7 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d2f0b;
        }
        pPVar2 = (pPVar7->fields)._LocalPlayer_k__BackingField;
        if (pPVar2 != (Photon_Realtime_Player_o *)0x0) {
          (__this->fields).PlayerProperties = (pPVar2->fields)._CustomProperties_k__BackingField;
          Il2CppCodeGenWriteBarrier(&(__this->fields).PlayerProperties);
          (__this->fields).ExpectedUsers = expectedUsers;
          Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedUsers);
          pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
            bVar3 = Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(pPVar7,__this,(MethodInfo *)0x0);
            return bVar3;
          }
        }
      }
      goto label_057d2f0b;
    }
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    ppSVar4 = &"JoinOrCreateRoom failed. A roomname is required. If you don't know one, how will you join?";
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d2a47;
label_057d290f:
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d2a59;
label_057d291c:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d2a7d;
label_057d292d:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar8 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if (pPVar5->offlineMode == false) goto label_057d2a9d;
label_057d2944:
    pMVar9 = (MethodInfo *)(ulong)uVar8;
    if (uVar8 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
    }
    else {
      pPVar1 = pPVar5->offlineModeRoom;
    }
    if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(roomName,roomOptions,true,pMVar9);
      return true;
    }
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    ppSVar4 = &"JoinOrCreateRoom failed. In offline mode you still have to leave a room to enter another.";
  }
  pSVar6 = *ppSVar4;
label_057d2d31:
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
  return false;
}


// Photon.Pun.PhotonNetwork$$JoinRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinRoom (System_String_o* roomName, System_String_array* expectedUsers, System_String_o* password, System_String_o* hash, System_String_o* sessionID, System_String_o* modID, const MethodInfo* method);
// 0x57d2f10
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d3369: xor ebx, ebx
// asm:   0x57d336b: mov rdi, rbp

bool Photon_Pun_PhotonNetwork__JoinRoom
               (System_String_o *roomName,System_String_array *expectedUsers,System_String_o *password,
               System_String_o *hash,System_String_o *sessionID,System_String_o *modID,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  bool bVar3;
  System_String_o **ppSVar4;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  System_String_array *values;
  System_String_o *pSVar6;
  Photon_Realtime_EnterRoomParams_o *__this;
  uint uVar7;
  MethodInfo *pMVar8;
  Photon_Pun_PhotonNetwork_c *method_00;
  System_Enum_o local_50;
  int32_t local_40;
  System_String_o *local_38;
  
  if (Il2CppMethodInitialized_07544c19 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRoom failed. Client is on ");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRoom failed. In offline mode you still have to leave a room to enter another.");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRoom failed. A roomname is required. If you don't know one, how will you join?");
    Il2CppMethodInitialized_07544c19 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d2f51;
label_057d3087:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d2f5e;
label_057d3099:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d2f6e;
label_057d30bc:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar7 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if (pPVar5->offlineMode != false) goto label_057d2f85;
label_057d30db:
    if (uVar7 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    if (pPVar5->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d3445;
    if ((pPVar5->NetworkingClient->fields)._Server_k__BackingField != 0) {
label_057d31a7:
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) {
label_057d3445:
        ThrowNullReferenceException();
      }
      if ((int)values->max_length == 0) goto label_057d3440;
      values->m_Items[0] = "JoinRoom failed. Client is on ";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d3445;
      local_40 = (pPVar2->fields)._Server_k__BackingField;
      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
      local_50.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) {
label_057d3440:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[1] = pSVar6;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057d3440;
      pMVar8 = (MethodInfo *)(values->m_Items + 2);
      values->m_Items[2] = " (must be Master Server for matchmaking)";
      Il2CppCodeGenWriteBarrier((void **)pMVar8);
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(pMVar8);
      if (bVar3) {
        pSVar6 = " and ready";
      }
      else {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d3445;
        local_40 = (pPVar2->fields).state;
        local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
        local_50.monitor = (void *)0xffffffffffffffff;
        pSVar6 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat_5301f10
                           ("but not ready for operations (State: ",pSVar6,")",(MethodInfo *)0x0);
      }
      if ((values->max_length & 0xfffffffc) == 0) goto label_057d3440;
      values->m_Items[3] = pSVar6;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057d3440;
      values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pSVar6 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      goto label_057d336e;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
    }
    else {
      bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                        ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (!bVar3) goto label_057d31a7;
    bVar3 = System_String__IsNullOrEmpty(roomName,(MethodInfo *)0x0);
    if (!bVar3) {
      local_38 = sessionID;
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
      Photon_Realtime_EnterRoomParams___ctor(__this,(MethodInfo *)0x0);
      if (__this != (Photon_Realtime_EnterRoomParams_o *)0x0) {
        (__this->fields).RoomName = roomName;
        Il2CppCodeGenWriteBarrier(&(__this->fields).RoomName);
        (__this->fields).ExpectedUsers = expectedUsers;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ExpectedUsers);
        (__this->fields).Password = password;
        Il2CppCodeGenWriteBarrier(&(__this->fields).Password);
        (__this->fields).Hash = hash;
        Il2CppCodeGenWriteBarrier(&(__this->fields).Hash);
        (__this->fields).SessionID = local_38;
        Il2CppCodeGenWriteBarrier(&(__this->fields).SessionID);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          bVar3 = Photon_Realtime_LoadBalancingClient__OpJoinRoom(pPVar2,__this,(MethodInfo *)0x0);
          return bVar3;
        }
      }
      goto label_057d3445;
    }
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    ppSVar4 = &"JoinRoom failed. A roomname is required. If you don't know one, how will you join?";
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3087;
label_057d2f51:
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d3099;
label_057d2f5e:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d30bc;
label_057d2f6e:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar7 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if (pPVar5->offlineMode == false) goto label_057d30db;
label_057d2f85:
    pMVar8 = (MethodInfo *)(ulong)uVar7;
    if (uVar7 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
    }
    else {
      pPVar1 = pPVar5->offlineModeRoom;
    }
    if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(roomName,(Photon_Realtime_RoomOptions_o *)0x0,true,pMVar8);
      return true;
    }
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    ppSVar4 = &"JoinRoom failed. In offline mode you still have to leave a room to enter another.";
  }
  pSVar6 = *ppSVar4;
label_057d336e:
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
  return false;
}


// Photon.Pun.PhotonNetwork$$RejoinRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__RejoinRoom (System_String_o* roomName, const MethodInfo* method);
// 0x57d3450
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d3819: mov rdi, rbx

bool Photon_Pun_PhotonNetwork__RejoinRoom(System_String_o *roomName,MethodInfo *method)

{
  char cVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  bool bVar3;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  MethodInfo *method_01;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (Il2CppMethodInitialized_07544c1a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"RejoinRoom failed. A roomname is required. If you don't know one, how will you join?");
    il2cpp_codegen_initialize_runtime_metadata(&". Wait for callback: OnJoinedLobby or OnConnectedToMaster.");
    il2cpp_codegen_initialize_runtime_metadata(&" and ready");
    il2cpp_codegen_initialize_runtime_metadata(&"but not ready for operations (State: ");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&"RejoinRoom failed due to offline mode.");
    il2cpp_codegen_initialize_runtime_metadata(&" (must be Master Server for matchmaking)");
    il2cpp_codegen_initialize_runtime_metadata(&"RejoinRoom failed. Client is on ");
    Il2CppMethodInitialized_07544c1a = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3589;
label_057d347a:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d3487;
label_057d359b:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d35be;
label_057d3497:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d347a;
label_057d3589:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d359b;
label_057d3487:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3497;
label_057d35be:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar4->offlineMode;
  }
  if (cVar1 != '\0') {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar5 = "RejoinRoom failed due to offline mode.";
label_057d381c:
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  if (pPVar4->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((pPVar4->NetworkingClient->fields)._Server_k__BackingField == 0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)method_00);
      }
      else {
        bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady
                          ((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      if (bVar3) {
        bVar3 = System_String__IsNullOrEmpty(roomName,(MethodInfo *)0x0);
        if (bVar3) {
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          pSVar5 = "RejoinRoom failed. A roomname is required. If you don't know one, how will you join?";
          goto label_057d381c;
        }
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          bVar3 = Photon_Realtime_LoadBalancingClient__OpRejoinRoom(pPVar2,roomName,(MethodInfo *)0x0);
          return bVar3;
        }
        goto label_057d3866;
      }
    }
    values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = "RejoinRoom failed. Client is on ";
        Il2CppCodeGenWriteBarrier(values->m_Items);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d3866;
        iStack_18 = (pPVar2->fields)._Server_k__BackingField;
        SStack_28.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
        SStack_28.monitor = (void *)0xffffffffffffffff;
        pSVar5 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffe) != 0) {
          values->m_Items[1] = pSVar5;
          Il2CppCodeGenWriteBarrier(values->m_Items + 1);
          if (2 < (uint)values->max_length) {
            method_01 = (MethodInfo *)(values->m_Items + 2);
            values->m_Items[2] = " (must be Master Server for matchmaking)";
            Il2CppCodeGenWriteBarrier((void **)method_01);
            bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(method_01);
            if (bVar3) {
              pSVar5 = " and ready";
            }
            else {
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
              if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d3866;
              iStack_18 = (pPVar2->fields).state;
              SStack_28.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
              SStack_28.monitor = (void *)0xffffffffffffffff;
              pSVar5 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
              pSVar5 = System_String__Concat_5301f10
                                 ("but not ready for operations (State: ",pSVar5,")",(MethodInfo *)0x0);
            }
            if ((values->max_length & 0xfffffffc) != 0) {
              values->m_Items[3] = pSVar5;
              Il2CppCodeGenWriteBarrier(values->m_Items + 3);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = ". Wait for callback: OnJoinedLobby or OnConnectedToMaster.";
                Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                pSVar5 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                }
                goto label_057d381c;
              }
            }
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_057d3866:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ReconnectAndRejoin
// il2cpp: bool Photon_Pun_PhotonNetwork__ReconnectAndRejoin (const MethodInfo* method);
// 0x57d3870
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d38a4: jmp 0x57d3bf7

bool Photon_Pun_PhotonNetwork__ReconnectAndRejoin(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  uint8_t uVar4;
  bool bVar5;
  System_String_o *pSVar6;
  MethodInfo *method_00;
  System_Enum_o local_20;
  uint8_t local_10;
  
  if (Il2CppMethodInitialized_07544c1b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() disabled the offline mode. No longer offline.");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.");
    Il2CppMethodInitialized_07544c1b = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3891;
label_057d390b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d390b;
label_057d3891:
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057d3bf7;
  method_00 = (MethodInfo *)0x0;
  uVar4 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (uVar4 != 0) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      local_10 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                           ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
      local_20.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
      local_20.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&local_20,(MethodInfo *)0x0);
      pSVar6 = System_String__Concat_52f0320("ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar6,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      return false;
    }
    goto label_057d3bf7;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d39fc;
label_057d3a96:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3a0c;
label_057d3ab9:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode == false) goto label_057d3a1d;
label_057d3ad2:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__set_OfflineMode(false,method_00);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"ReconnectAndRejoin() disabled the offline mode. No longer offline.",(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3a2a;
label_057d3b20:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544cc1 != '\0') goto label_057d3a37;
label_057d3b32:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544cc1 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3a47;
label_057d3b55:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning != false) goto label_057d3a58;
label_057d3b6e:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544cc3 != '\0') goto label_057d3b88;
label_057d3c0e:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544cc3 = '\x01';
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      if (Il2CppMethodInitialized_07544cc3 == '\0') goto label_057d3c0e;
label_057d3b88:
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning = true;
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"ReconnectAndRejoin() enabled IsMessageQueueRunning. Needs to be able to dispatch incoming messages.",(MethodInfo *)0x0);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d3a96;
label_057d39fc:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3ab9;
label_057d3a0c:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode != false) goto label_057d3ad2;
label_057d3a1d:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3b20;
label_057d3a2a:
    if (g_data_07544cc1 == '\0') goto label_057d3b32;
label_057d3a37:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3b55;
label_057d3a47:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning == false) goto label_057d3b6e;
label_057d3a58:
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    bVar5 = Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin(pPVar2,(MethodInfo *)0x0);
    return bVar5;
  }
label_057d3bf7:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$LeaveRoom
// il2cpp: bool Photon_Pun_PhotonNetwork__LeaveRoom (bool becomeInactive, const MethodInfo* method);
// 0x57d3c40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d3e1c: jmp 0x57d3eb3
// asm:   0x57d3eee: jmp 0x57d3eb3

bool Photon_Pun_PhotonNetwork__LeaveRoom(bool becomeInactive,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_MatchMakingCallbacksContainer_o *__this;
  Photon_Realtime_ConnectionCallbacksContainer_o *__this_00;
  bool bVar4;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  Photon_Realtime_Room_o *pPVar6;
  System_String_o *pSVar7;
  Il2CppClass *klass;
  Photon_Pun_PhotonNetwork_c *pPVar8;
  System_Enum_o local_30;
  int32_t local_20;
  
  if (Il2CppMethodInitialized_07544c1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonNetwork.CurrentRoom is null. You don't have to call LeaveRoom() when you're not in one. State: ");
    Il2CppMethodInitialized_07544c1c = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3d7a;
label_057d3c6e:
    if (Il2CppMethodInitialized_07544cc2 != '\0') goto label_057d3c7b;
label_057d3d8c:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d3daf;
label_057d3c8b:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar5->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3c6e;
label_057d3d7a:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc2 == '\0') goto label_057d3d8c;
label_057d3c7b:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d3c8b;
label_057d3daf:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar5->offlineMode;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (cVar1 != '\0') {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    pPVar5->offlineModeRoom = (Photon_Realtime_Room_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar5->offlineModeRoom);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (__this = (pPVar3->fields).MatchMakingCallbackTargets,
       __this != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0)) {
      Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(__this,(MethodInfo *)0x0);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (__this_00 = (pPVar3->fields).ConnectionCallbackTargets,
         __this_00 != (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0)) {
        Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(__this_00,(MethodInfo *)0x0);
        return true;
      }
    }
    goto label_057d3ef0;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057d3e30;
label_057d3ddc:
    if (becomeInactive) {
      pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar8);
      if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057d3ef0;
      becomeInactive = (pPVar6->fields).playerTtl != 0;
      uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      becomeInactive = false;
      uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
  }
  else {
    pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    if (pPVar6 != (Photon_Realtime_Room_o *)0x0) goto label_057d3ddc;
label_057d3e30:
    pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    local_20 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)pPVar8);
    local_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
    local_30.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat_52f0320("PhotonNetwork.CurrentRoom is null. You don't have to call LeaveRoom() when you're not in one. State: ",pSVar7,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    bVar4 = Photon_Realtime_LoadBalancingClient__OpLeaveRoom(pPVar3,becomeInactive,false,(MethodInfo *)0x0);
    return bVar4;
  }
label_057d3ef0:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$EnterOfflineRoom
// il2cpp: void Photon_Pun_PhotonNetwork__EnterOfflineRoom (System_String_o* roomName, Photon_Realtime_RoomOptions_o* roomOptions, bool createdRoom, const MethodInfo* method);
// 0x57d1b00

void Photon_Pun_PhotonNetwork__EnterOfflineRoom
               (System_String_o *roomName,Photon_Realtime_RoomOptions_o *roomOptions,bool createdRoom,
               MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  Photon_Realtime_MatchMakingCallbacksContainer_o *pPVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  Photon_Realtime_Player_o *pPVar5;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c1d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Room);
    Il2CppMethodInitialized_07544c1d = '\x01';
  }
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_Room);
  Photon_Realtime_Room___ctor(pPVar3,roomName,roomOptions,true,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->offlineModeRoom = pPVar3;
  Il2CppCodeGenWriteBarrier(&pPVar1->offlineModeRoom);
  pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1d37;
  Photon_Realtime_LoadBalancingClient__ChangeLocalID(pPVar4,1,(MethodInfo *)0x0);
  klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
  if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057d1d37;
  (pPVar3->fields).masterClientId = 1;
  if (Il2CppMethodInitialized_07544bd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d1c3b;
label_057d1be4:
    pPVar4 = klass->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1bf3;
label_057d1c52:
    pPVar5 = (Photon_Realtime_Player_o *)0x0;
  }
  else {
    if ((((Photon_Pun_PhotonNetwork_c *)klass)->_2).cctor_finished_or_no_cctor != 0) goto label_057d1be4;
label_057d1c3b:
    il2cpp_codegen_runtime_class_init(klass);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1c52;
label_057d1bf3:
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d1d37;
    }
    pPVar5 = (pPVar4->fields)._LocalPlayer_k__BackingField;
  }
  (*(pPVar3->klass->vtable)._8_AddPlayer.methodPtr)(pPVar3,pPVar5,(pPVar3->klass->vtable)._8_AddPlayer.method)
  ;
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
  if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
    (pPVar3->fields)._LoadBalancingClient_k__BackingField =
         TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._LoadBalancingClient_k__BackingField);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      (pPVar4->fields)._CurrentRoom_k__BackingField =
           TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
      Il2CppCodeGenWriteBarrier(&(pPVar4->fields)._CurrentRoom_k__BackingField);
      if (createdRoom) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if ((pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
           (pPVar2 = (pPVar4->fields).MatchMakingCallbackTargets,
           pPVar2 == (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0)) goto label_057d1d37;
        Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(pPVar2,(MethodInfo *)0x0);
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (pPVar2 = (pPVar4->fields).MatchMakingCallbackTargets,
         pPVar2 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0)) {
        Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(pPVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
label_057d1d37:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$JoinLobby
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinLobby (const MethodInfo* method);
// 0x57d3f00

bool Photon_Pun_PhotonNetwork__JoinLobby(MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  MethodInfo *in_RSI;
  
  if (Il2CppMethodInitialized_07544c1e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c1e = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__JoinLobby_56d3f60((Photon_Realtime_TypedLobby_o *)0x0,in_RSI);
    return bVar2;
  }
  bVar2 = Photon_Pun_PhotonNetwork__JoinLobby_56d3f60((Photon_Realtime_TypedLobby_o *)0x0,in_RSI);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$JoinLobby
// il2cpp: bool Photon_Pun_PhotonNetwork__JoinLobby (Photon_Realtime_TypedLobby_o* typedLobby, const MethodInfo* method);
// 0x57d3f60
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d3f8c: jmp 0x57d3fd7

bool Photon_Pun_PhotonNetwork__JoinLobby_56d3f60(Photon_Realtime_TypedLobby_o *typedLobby,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  bool bVar2;
  int iVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544c1f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c1f = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar4;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar4);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar4);
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar4);
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar4;
  if (bVar2) {
    if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar4);
      iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar4);
    }
    else {
      iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar4);
    }
    if (iVar3 == 0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar2 = Photon_Realtime_LoadBalancingClient__OpJoinLobby(__this,typedLobby,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}


// Photon.Pun.PhotonNetwork$$LeaveLobby
// il2cpp: bool Photon_Pun_PhotonNetwork__LeaveLobby (const MethodInfo* method);
// 0x57d4030
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4056: jmp 0x57d40a1

bool Photon_Pun_PhotonNetwork__LeaveLobby(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  bool bVar2;
  int iVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544c20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c20 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar4;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar4);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar4);
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)pIVar4);
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar4;
  if (bVar2) {
    if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar4);
      iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar4);
    }
    else {
      iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pIVar4);
    }
    if (iVar3 == 0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar2 = Photon_Realtime_LoadBalancingClient__OpLeaveLobby(__this,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}


// Photon.Pun.PhotonNetwork$$FindFriends
// il2cpp: bool Photon_Pun_PhotonNetwork__FindFriends (System_String_array* friendsToFind, const MethodInfo* method);
// 0x57d40f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4120: jmp 0x57d416c

bool Photon_Pun_PhotonNetwork__FindFriends(System_String_array *friendsToFind,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  bool bVar4;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  
  if (Il2CppMethodInitialized_07544c21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c21 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar3 = pPVar5->NetworkingClient;
  }
  else {
    pPVar5 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    pPVar3 = pPVar5->NetworkingClient;
  }
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      cVar1 = pPVar5->offlineMode;
    }
    else {
      cVar1 = pPVar5->offlineMode;
    }
    if (cVar1 == '\0') {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      }
      if (pPVar5->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar4 = Photon_Realtime_LoadBalancingClient__OpFindFriends
                        (pPVar5->NetworkingClient,friendsToFind,(Photon_Realtime_FindFriendsOptions_o *)0x0,
                         (MethodInfo *)0x0);
      return bVar4;
    }
  }
  return false;
}


// Photon.Pun.PhotonNetwork$$GetCustomRoomList
// il2cpp: bool Photon_Pun_PhotonNetwork__GetCustomRoomList (Photon_Realtime_TypedLobby_o* typedLobby, System_String_o* sqlLobbyFilter, const MethodInfo* method);
// 0x57d41d0

bool Photon_Pun_PhotonNetwork__GetCustomRoomList
               (Photon_Realtime_TypedLobby_o *typedLobby,System_String_o *sqlLobbyFilter,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544c22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c22 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__OpGetGameList
                    (__this,typedLobby,sqlLobbyFilter,(MethodInfo *)0x0);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$SetPlayerCustomProperties
// il2cpp: bool Photon_Pun_PhotonNetwork__SetPlayerCustomProperties (ExitGames_Client_Photon_Hashtable_o* customProperties, const MethodInfo* method);
// 0x57d4260
// eh: try 0x57d4440..0x57d457a -> pad 0x57d457e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57d4598..0x57d459d -> pad 0x57d45c0 cleanup
// eh: try 0x57d45c3..0x57d45cd -> pad 0x57d45d5 catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d433e: jmp 0x57d4570
// asm:   0x57d4424: lea r14, [rip + 0x1abb7cd]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
// asm:   0x57d442b: mov rbx, rsp
// asm:   0x57d442e: lea r12, [rip + 0x1d82293]
// asm:   0x57d4435: jmp 0x57d444c
// asm:   0x57d44e0: jmp 0x57d4570
// asm:   0x57d457a: jmp 0x57d4580
// asm:   0x57d457c: jmp 0x57d4580
// asm:   0x57d457e: jmp 0x57d4580
// asm:   0x57d4580: mov r14, rax
// asm:   0x57d4583: cmp edx, 1
// asm:   0x57d4586: jne 0x57d45c3
// asm:   0x57d4588: mov rdi, r14
// asm:   0x57d458b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57d4590: mov rbx, qword ptr [rax]
// asm:   0x57d4593: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57d4598: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57d459d: lea rax, [rip + 0x1abb64c]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x57d45a4: mov rsi, qword ptr [rax]
// asm:   0x57d45a7: mov rdi, rsp
// asm:   0x57d45aa: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x57d45af: test rbx, rbx
// asm:   0x57d45b2: je 0x57d44a9
// asm:   0x57d45b8: mov rdi, rbx
// asm:   0x57d45bb: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57d45c0: mov r14, rax
// asm:   0x57d45c3: lea rdi, [rsp + 0x20]
// asm:   0x57d45c8: call 0x2fcb220  ; il2cpp_runtime_helper_02fcb220()
// asm:   0x57d45cd: mov rdi, r14
// asm:   0x57d45d0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57d45d5: mov rdi, rax
// asm:   0x57d45d8: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Pun_PhotonNetwork__SetPlayerCustomProperties
               (ExitGames_Client_Photon_Hashtable_o *customProperties,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  ExitGames_Client_Photon_Hashtable_o *__this;
  bool bVar2;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  Il2CppObject *pIStack_48;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  
  if (Il2CppMethodInitialized_07544c23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c23 = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  puStack_50 = (undefined1 *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  if (customProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    customProperties = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(customProperties,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d4351;
label_057d4323:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d432f;
label_057d4370:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d4323;
label_057d4351:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544bd3 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4370;
label_057d432f:
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d4570;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d4570;
    }
    pPVar1 = (pPVar3->fields)._LocalPlayer_k__BackingField;
    if (((pPVar1 == (Photon_Realtime_Player_o *)0x0) ||
        (__this = (pPVar1->fields)._CustomProperties_k__BackingField,
        __this == (ExitGames_Client_Photon_Hashtable_o *)0x0)) ||
       (__this_00 = System_Collections_Generic_Dictionary_object__object___get_Keys
                              ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                               (MethodInfo_4AAD0F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys),
       __this_00 == (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0))
    goto label_057d4570;
    System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_38,
               __this_00,
               (MethodInfo_511A520 *)
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    pIStack_48 = pIStack_28;
    auStack_58 = (undefined1  [8])auStack_38._0_8_;
    puStack_50 = (undefined1 *)auStack_38._8_8_;
    auStack_38._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    auStack_38._8_8_ = auStack_58;
    if (customProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      auStack_38._8_8_ = auStack_58;
      bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                        ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                         auStack_58,
                         (MethodInfo_4CE7080 *)
                         MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                        );
      if (bVar2) {
        ThrowNullReferenceException();
      }
    }
    else {
      while (bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                               ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                 *)auStack_58,
                                (MethodInfo_4CE7080 *)
                                MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                               ), bVar2) {
        if ((pIStack_48 != (Il2CppObject *)0x0) && (pIStack_48->klass != g_data_07556758)) {
          il2cpp_codegen_raise_invalid_cast_exception(pIStack_48,g_data_07556758);
        }
        ExitGames_Client_Photon_Hashtable__set_Item
                  (customProperties,pIStack_48,(Il2CppObject *)0x0,(MethodInfo *)0x0);
      }
    }
    System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
              ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_58,
               (MethodInfo_4CE7070 *)
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d44f3;
label_057d44c5:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d44d1;
label_057d4512:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d44c5;
label_057d44f3:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4512;
label_057d44d1:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d4570;
    }
    pPVar1 = (pPVar3->fields)._LocalPlayer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_Player_o *)0x0) {
      bVar2 = Photon_Realtime_Player__SetCustomProperties
                        (pPVar1,customProperties,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                         (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      return bVar2;
    }
  }
label_057d4570:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RemovePlayerCustomProperties
// il2cpp: void Photon_Pun_PhotonNetwork__RemovePlayerCustomProperties (System_String_array* customPropertiesToDelete, const MethodInfo* method);
// 0x57d45e0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4679: jmp 0x57d49ef
// asm:   0x57d4783: jmp 0x57d49ef
// asm:   0x57d4859: jmp 0x57d49ef

void Photon_Pun_PhotonNetwork__RemovePlayerCustomProperties
               (System_String_array *customPropertiesToDelete,MethodInfo *method)

{
  uint uVar1;
  System_String_o *key;
  bool bVar2;
  ulong uVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  ExitGames_Client_Photon_Hashtable_o *pEVar5;
  ulong uVar6;
  Photon_Realtime_Player_o *pPVar7;
  
  if (Il2CppMethodInitialized_07544c24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c24 = '\x01';
  }
  if ((customPropertiesToDelete != (System_String_array *)0x0) && (customPropertiesToDelete->max_length != 0))
  {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d468c;
label_057d465e:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d466a;
label_057d46ab:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d465e;
label_057d468c:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544bd3 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d46ab;
label_057d466a:
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
    }
    pPVar7 = (pPVar4->fields)._LocalPlayer_k__BackingField;
    if (pPVar7 == (Photon_Realtime_Player_o *)0x0) goto label_057d49ef;
    if ((pPVar7->fields)._CustomProperties_k__BackingField != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      if (0 < (int)customPropertiesToDelete->max_length) {
        uVar3 = customPropertiesToDelete->max_length & 0xffffffff;
        uVar6 = 0;
        do {
          if (uVar3 <= uVar6) {
            ThrowIndexOutOfRangeException();
          }
          key = customPropertiesToDelete->m_Items[uVar6];
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d479e;
label_057d4768:
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d4774;
label_057d47b9:
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          }
          else {
            if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d4768;
label_057d479e:
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
            Il2CppMethodInitialized_07544bd3 = '\x01';
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d47b9;
label_057d4774:
            pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          }
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
          if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
            if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
          }
          pPVar7 = (pPVar4->fields)._LocalPlayer_k__BackingField;
          if ((pPVar7 == (Photon_Realtime_Player_o *)0x0) ||
             (pEVar5 = (pPVar7->fields)._CustomProperties_k__BackingField,
             pEVar5 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) goto label_057d49ef;
          bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)pEVar5,
                             (Il2CppObject *)key,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          if (bVar2) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d486c;
label_057d483e:
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d484a;
label_057d4887:
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
            }
            else {
              if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d483e;
label_057d486c:
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
              Il2CppMethodInitialized_07544bd3 = '\x01';
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4887;
label_057d484a:
              pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
            }
            if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
            if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
              if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
            }
            pPVar7 = (pPVar4->fields)._LocalPlayer_k__BackingField;
            if ((pPVar7 == (Photon_Realtime_Player_o *)0x0) ||
               (pEVar5 = (pPVar7->fields)._CustomProperties_k__BackingField,
               pEVar5 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) goto label_057d49ef;
            System_Collections_Generic_Dictionary_object__object___Remove
                      ((System_Collections_Generic_Dictionary_object__object__o *)pEVar5,(Il2CppObject *)key,
                       (MethodInfo_4AAED10 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
          }
          uVar6 = uVar6 + 1;
          uVar1 = (uint)customPropertiesToDelete->max_length;
          uVar3 = (ulong)uVar1;
        } while ((long)uVar6 < (long)(int)uVar1);
      }
      return;
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d4966;
label_057d4910:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d491c;
label_057d4985:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d499c;
label_057d492b:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d49ef;
    }
    pPVar7 = (pPVar4->fields)._LocalPlayer_k__BackingField;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d4910;
label_057d4966:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4985;
label_057d491c:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d492b;
label_057d499c:
    pPVar7 = (Photon_Realtime_Player_o *)0x0;
  }
  pEVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(pEVar5,(MethodInfo *)0x0);
  if (pPVar7 != (Photon_Realtime_Player_o *)0x0) {
    (pPVar7->fields)._CustomProperties_k__BackingField = pEVar5;
    Il2CppCodeGenWriteBarrier(&(pPVar7->fields)._CustomProperties_k__BackingField);
    return;
  }
label_057d49ef:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RaiseEvent
// il2cpp: bool Photon_Pun_PhotonNetwork__RaiseEvent (uint8_t eventCode, Il2CppObject* eventContent, Photon_Realtime_RaiseEventOptions_o* raiseEventOptions, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x57d4a00
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4bc8: jmp 0x57d4c66

bool Photon_Pun_PhotonNetwork__RaiseEvent
               (uint8_t eventCode,Il2CppObject *eventContent,
               Photon_Realtime_RaiseEventOptions_o *raiseEventOptions,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  char cVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  bool bVar4;
  int iVar5;
  ExitGames_Client_Photon_EventData_o *__this;
  Il2CppObject *value;
  System_String_o *pSVar6;
  Photon_Pun_PhotonNetwork_c *method_00;
  uint8_t local_2d;
  undefined4 local_2c;
  
  local_2d = eventCode;
  if (Il2CppMethodInitialized_07544c25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"RaiseEvent(");
    il2cpp_codegen_initialize_runtime_metadata(&") failed. Your event is not being sent! Check if your are in a Room and the eventCode must be less than 200 (0..199).");
    Il2CppMethodInitialized_07544c25 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4b85;
label_057d4a41:
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d4a41;
label_057d4b85:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  if (cVar1 != '\0') {
    if (raiseEventOptions != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      if ((raiseEventOptions->fields).Receivers == 0) {
        return true;
      }
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EventData);
      ExitGames_Client_Photon_EventData___ctor(__this,(MethodInfo *)0x0);
      if (__this != (ExitGames_Client_Photon_EventData_o *)0x0) {
        (__this->fields).Code = eventCode;
        pEVar2 = (__this->fields).Parameters;
        if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
          ExitGames_Client_Photon_ParameterDictionary__set_Item(pEVar2,0xf5,eventContent,(MethodInfo *)0x0);
          pEVar2 = (__this->fields).Parameters;
          local_2c = 1;
          value = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
          if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
            ExitGames_Client_Photon_ParameterDictionary__set_Item(pEVar2,0xfe,value,(MethodInfo *)0x0);
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
            if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
              (*(pPVar3->klass->vtable)._17_OnEvent.methodPtr)
                        (pPVar3,__this,(pPVar3->klass->vtable)._17_OnEvent.method);
              return true;
            }
          }
        }
      }
    }
    goto label_057d4cc8;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bea == '\0') goto label_057d4bdb;
label_057d4bb1:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d4bbe;
label_057d4bfb:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar5 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)method_00);
  }
  else {
    if (Il2CppMethodInitialized_07544bea != '\0') goto label_057d4bb1;
label_057d4bdb:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4bfb;
label_057d4bbe:
    iVar5 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if ((iVar5 != 9) || (199 < eventCode)) {
    pSVar6 = System_Byte__ToString(&local_2d,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat_5301f10
                       ("RaiseEvent(",pSVar6,") failed. Your event is not being sent! Check if your are in a Room and the eventCode must be less than 200 (0..199).",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    bVar4 = (*(pPVar3->klass->vtable)._10_OpRaiseEvent.methodPtr)
                      (pPVar3,eventCode,eventContent,raiseEventOptions,
                       (ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                       (pPVar3->klass->vtable)._10_OpRaiseEvent.method);
    return bVar4;
  }
label_057d4cc8:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RaiseEventInternal
// il2cpp: bool Photon_Pun_PhotonNetwork__RaiseEventInternal (uint8_t eventCode, Il2CppObject* eventContent, Photon_Realtime_RaiseEventOptions_o* raiseEventOptions, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x57d4cd0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4d19: jmp 0x57d4d7e
// asm:   0x57d4d87: cmp byte ptr [rip + 0x1d6fe5c], 0
// asm:   0x57d4d8e: je 0x57d4e14

bool Photon_Pun_PhotonNetwork__RaiseEventInternal
               (uint8_t eventCode,Il2CppObject *eventContent,
               Photon_Realtime_RaiseEventOptions_o *raiseEventOptions,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  bool bVar4;
  int iVar5;
  System_String_o *pSVar6;
  Photon_Pun_PhotonNetwork_c *klass;
  uint8_t local_29;
  
  local_29 = eventCode;
  if (Il2CppMethodInitialized_07544c26 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&") failed. Your event is not being sent! Check if your are in a Room");
    il2cpp_codegen_initialize_runtime_metadata(&"RaiseEvent(");
    Il2CppMethodInitialized_07544c26 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  else {
    cVar1 = (*(Photon_Pun_PhotonNetwork_StaticFields **)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xb8))->
            offlineMode;
  }
  if (cVar1 != '\0') {
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544bea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar2 = *(uint32_t *)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xe4);
    klass = TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = klass;
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)klass);
    iVar5 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)klass);
  }
  else {
    iVar5 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)klass);
  }
  if (iVar5 != 9) {
    pSVar6 = System_Byte__ToString(&local_29,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat_5301f10
                       ("RaiseEvent(",pSVar6,") failed. Your event is not being sent! Check if your are in a Room",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    return false;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar4 = (*(pPVar3->klass->vtable)._10_OpRaiseEvent.methodPtr)
                    (pPVar3,eventCode,eventContent,raiseEventOptions,
                     (ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                     (pPVar3->klass->vtable)._10_OpRaiseEvent.method);
  return bVar4;
}


// Photon.Pun.PhotonNetwork$$AllocateViewID
// il2cpp: bool Photon_Pun_PhotonNetwork__AllocateViewID (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57d4eb0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d4f86: jmp 0x57d5017

bool Photon_Pun_PhotonNetwork__AllocateViewID(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_Player_o *pPVar2;
  int32_t value;
  System_String_o *pSVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544c27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"AllocateViewID() can't be used for PhotonViews that already have a viewID. This view is: ");
    Il2CppMethodInitialized_07544c27 = '\x01';
  }
  if (view == (Photon_Pun_PhotonView_o *)0x0) goto label_057d5017;
  iVar1 = (view->fields).viewIdField;
  if (iVar1 != 0) {
    pSVar3 = (*(view->klass->vtable)._3_ToString.methodPtr)(view,(view->klass->vtable)._3_ToString.method);
    pSVar3 = System_String__Concat_52f0320("AllocateViewID() can't be used for PhotonViews that already have a viewID. This view is: ",pSVar3,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    goto label_057d500d;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d4f99;
label_057d4f6b:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d4f77;
label_057d4fb8:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d4f6b;
label_057d4f99:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d4fb8;
label_057d4f77:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d5017;
    }
    pPVar2 = (pPVar4->fields)._LocalPlayer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_Player_o *)0x0) {
      value = Photon_Pun_PhotonNetwork__AllocateViewID_56d5020((pPVar2->fields).actorNumber,method);
      Photon_Pun_PhotonView__set_ViewID(view,value,method_00);
label_057d500d:
      return iVar1 == 0;
    }
  }
label_057d5017:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$AllocateSceneViewID
// il2cpp: bool Photon_Pun_PhotonNetwork__AllocateSceneViewID (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57d54a0

bool Photon_Pun_PhotonNetwork__AllocateSceneViewID(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544c28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c28 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__AllocateRoomViewID(view,method);
    return bVar2;
  }
  bVar2 = Photon_Pun_PhotonNetwork__AllocateRoomViewID(view,method);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$AllocateRoomViewID
// il2cpp: bool Photon_Pun_PhotonNetwork__AllocateRoomViewID (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57d5500
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d5640: xor edi, edi
// asm:   0x57d5642: call 0x57d5020  ; Photon_Pun_PhotonNetwork__AllocateViewID()
// asm:   0x57d5647: mov rdi, rbx
// asm:   0x57d564a: mov esi, eax
// asm:   0x57d564c: call 0x57d52f0  ; Photon_Pun_PhotonView__set_ViewID()
// asm:   0x57d5651: mov bl, 1
// asm:   0x57d5653: jmp 0x57d5625

bool Photon_Pun_PhotonNetwork__AllocateRoomViewID(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  int32_t value;
  System_String_o *pSVar3;
  MethodInfo *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Only the Master Client can AllocateRoomViewID(). Check PhotonNetwork.IsMasterClient!");
    il2cpp_codegen_initialize_runtime_metadata(&"AllocateRoomViewID() can't be used for PhotonViews that already have a viewID. This view is: ");
    Il2CppMethodInitialized_07544c29 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)klass);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)klass);
  }
  if (bVar2) {
    if (view == (Photon_Pun_PhotonView_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((view->fields).viewIdField == 0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      value = Photon_Pun_PhotonNetwork__AllocateViewID_56d5020(0,method);
      Photon_Pun_PhotonView__set_ViewID(view,value,method_00);
      return true;
    }
    pSVar3 = (*(view->klass->vtable)._3_ToString.methodPtr)(view,(view->klass->vtable)._3_ToString.method);
    pSVar3 = System_String__Concat_52f0320("AllocateRoomViewID() can't be used for PhotonViews that already have a viewID. This view is: ",pSVar3,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
  }
  else {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar3 = "Only the Master Client can AllocateRoomViewID(). Check PhotonNetwork.IsMasterClient!";
  }
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
  return false;
}


// Photon.Pun.PhotonNetwork$$AllocateViewID
// il2cpp: int32_t Photon_Pun_PhotonNetwork__AllocateViewID (bool roomObject, const MethodInfo* method);
// 0x57d5660
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d56de: jmp 0x57d588c
// asm:   0x57d571b: jmp 0x57d588c
// asm:   0x57d57bd: jmp 0x57d5879

int32_t Photon_Pun_PhotonNetwork__AllocateViewID_56d5660(bool roomObject,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_Player_o *pPVar2;
  bool bVar3;
  int32_t iVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  
  if (Il2CppMethodInitialized_07544c2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Only a Master Client can AllocateViewID() for room objects. This client/player is not a Master Client. Returning an invalid viewID: -1.");
    Il2CppMethodInitialized_07544c2a = '\x01';
  }
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (!roomObject) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d5807;
label_057d56f8:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d5708;
label_057d582a:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d56f8;
label_057d5807:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544bd3 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d582a;
label_057d5708:
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d588c;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d588c;
    }
    pPVar2 = (pPVar5->fields)._LocalPlayer_k__BackingField;
    if (pPVar2 == (Photon_Realtime_Player_o *)0x0) goto label_057d588c;
    iVar4 = (pPVar2->fields).actorNumber;
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    goto joined_r0x057d5877;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d572e;
label_057d56bb:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d56cb;
label_057d5751:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d56bb;
label_057d572e:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d5751;
label_057d56cb:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar5 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d588c;
    }
    pPVar2 = (pPVar5->fields)._LocalPlayer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_Player_o *)0x0) {
      iVar4 = 0;
      method = (MethodInfo *)0x0;
      bVar3 = Photon_Realtime_Player__get_IsMasterClient(pPVar2,(MethodInfo *)0x0);
      if (!bVar3) {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)"Only a Master Client can AllocateViewID() for room objects. This client/player is not a Master Client. Returning an invalid viewID: -1.",(MethodInfo *)0x0);
        return 0;
      }
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
joined_r0x057d5877:
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar4 = Photon_Pun_PhotonNetwork__AllocateViewID_56d5020(iVar4,method);
      return iVar4;
    }
  }
label_057d588c:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$AllocateViewID
// il2cpp: int32_t Photon_Pun_PhotonNetwork__AllocateViewID (int32_t ownerId, const MethodInfo* method);
// 0x57d5020

int32_t Photon_Pun_PhotonNetwork__AllocateViewID_56d5020(int32_t ownerId,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  Il2CppClass *pIVar4;
  System_Exception_o *__this;
  MethodInfo *lastManagedFrame;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar5;
  int32_t iVar6;
  int iVar7;
  int iVar8;
  System_String_o **metadataPointer;
  int iVar9;
  int32_t local_38 [2];
  
  if (Il2CppMethodInitialized_07544c2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c2b = '\x01';
  }
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (ownerId == 0) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->lastUsedViewSubIdStatic;
    iVar8 = 1;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    while( true ) {
      if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar4);
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      pPVar5 = pIVar4->static_fields;
      iVar9 = pPVar5->MAX_VIEW_IDS;
      if (iVar9 <= iVar8) break;
      if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar4);
        pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        iVar9 = pPVar5->MAX_VIEW_IDS;
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      iVar6 = (iVar6 + 1) % iVar9;
      if (iVar6 != 0) {
        if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(pIVar4);
          pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        }
        if (pPVar5->photonViewList == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0)
        goto label_057d526b;
        bVar2 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                          ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pPVar5->photonViewList,iVar6,
                           (MethodInfo_3CC3420 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ContainsKey);
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
        if (!bVar2) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          TypeInfo_Photon_Pun_PhotonNetwork->static_fields->lastUsedViewSubIdStatic = iVar6;
          return iVar6;
        }
      }
      iVar8 = iVar8 + 1;
    }
    local_38[1] = 0;
    arg0 = il2cpp_vm_Object_Box(g_data_07556710,local_38 + 1);
    metadataPointer = &"AllocateViewID() failed. The room (user {0}) is out of 'room' viewIDs. It seems all available are in use.";
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->lastUsedViewSubId;
    iVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MAX_VIEW_IDS;
    iVar9 = 1;
    pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    while( true ) {
      if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar4);
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      pPVar5 = pIVar4->static_fields;
      iVar7 = pPVar5->MAX_VIEW_IDS;
      if (iVar7 < iVar9) break;
      if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar4);
        pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        iVar7 = pPVar5->MAX_VIEW_IDS;
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
      }
      iVar6 = (iVar6 + 1) % iVar7;
      if (iVar6 != 0) {
        if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(pIVar4);
          pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        }
        if (pPVar5->photonViewList == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
label_057d526b:
          ThrowNullReferenceException();
        }
        iVar7 = iVar6 + iVar8 * ownerId;
        bVar2 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                          ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pPVar5->photonViewList,iVar7,
                           (MethodInfo_3CC3420 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ContainsKey);
        pIVar4 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
        if (!bVar2) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          TypeInfo_Photon_Pun_PhotonNetwork->static_fields->lastUsedViewSubId = iVar6;
          return iVar7;
        }
      }
      iVar9 = iVar9 + 1;
    }
    local_38[0] = ownerId;
    arg0 = il2cpp_vm_Object_Box(g_data_07556710,local_38);
    metadataPointer = &"AllocateViewID() failed. User {0} is out of viewIDs. It seems all available are in use.";
  }
  pSVar3 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
  pSVar3 = System_String__Format(pSVar3,arg0,(MethodInfo *)0x0);
  pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
  __this = (System_Exception_o *)il2cpp_codegen_object_new(pIVar4);
  System_Exception___ctor_54fa440(__this,pSVar3,(MethodInfo *)0x0);
  lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_AllocateViewID);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
}


// Photon.Pun.PhotonNetwork$$Instantiate
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_PhotonNetwork__Instantiate (System_String_o* prefabName, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, uint8_t group, System_Object_array* data, const MethodInfo* method);
// 0x57d58a0

UnityEngine_GameObject_o *
Photon_Pun_PhotonNetwork__Instantiate
          (System_String_o *prefabName,UnityEngine_Vector3_o position,UnityEngine_Quaternion_o rotation,
          uint8_t group,System_Object_array *data,MethodInfo *method)

{
  uint8_t uVar1;
  uint32_t uVar2;
  Photon_Pun_InstantiateParameters_o parameters;
  int32_t iVar3;
  Photon_Realtime_Room_o *pPVar4;
  Photon_Realtime_LoadBalancingClient_o *pPVar5;
  System_String_o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  MethodInfo *method_00;
  Photon_Realtime_Player_o *pPVar8;
  Photon_Pun_PhotonNetwork_c *pPVar9;
  Il2CppClass *klass;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  undefined4 in_XMM3_Dc;
  undefined4 in_XMM3_Dd;
  System_Enum_o local_b8;
  System_Object_array *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  System_String_o *pSStack_80;
  Photon_Realtime_Player_o *local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_58._8_4_ = in_XMM3_Dc;
  local_58._0_8_ = rotation.fields._8_8_;
  local_58._12_4_ = in_XMM3_Dd;
  local_48._8_4_ = in_XMM2_Dc;
  local_48._0_8_ = rotation.fields._0_8_;
  local_48._12_4_ = in_XMM2_Dd;
  local_68._8_4_ = in_XMM0_Dc;
  local_68._0_8_ = position.fields._0_8_;
  local_68._12_4_ = in_XMM0_Dd;
  if (Il2CppMethodInitialized_07544c2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can not Instantiate before the client joined/created a room. State: ");
    Il2CppMethodInitialized_07544c2c = '\x01';
  }
  pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar4 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar9);
  uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (pPVar4 == (Photon_Realtime_Room_o *)0x0) {
    pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork;
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar3 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)pPVar9);
    local_b8.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
    local_b8.monitor = (void *)0xffffffffffffffff;
    local_a8 = (System_Object_array *)CONCAT44(local_a8._4_4_,iVar3);
    pSVar6 = System_Enum__ToString(&local_b8,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat_52f0320("Can not Instantiate before the client joined/created a room. State: ",pSVar6,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    return (UnityEngine_GameObject_o *)0x0;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    uVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
  }
  else {
    uVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
  }
  if (Il2CppMethodInitialized_07544bd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    pPVar5 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    pPVar8 = (Photon_Realtime_Player_o *)0x0;
  }
  else {
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar5 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    pPVar8 = (pPVar5->fields)._LocalPlayer_k__BackingField;
  }
  iVar3 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)klass);
  uStack_88 = 0;
  fStack_84 = 0.0;
  local_78 = (Photon_Realtime_Player_o *)0x0;
  uStack_70 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_a8 = (System_Object_array *)0x0;
  uStack_a0 = 0;
  local_b8.klass = (System_Enum_c *)0x0;
  local_b8.monitor = (void *)0x0;
  pSStack_80 = prefabName;
  Il2CppCodeGenWriteBarrier(&pSStack_80);
  uStack_8c = local_68._0_4_;
  uStack_88 = local_68._4_4_;
  uStack_90 = local_58._4_4_;
  uStack_a0 = CONCAT44(local_48._0_4_,(undefined4)uStack_a0);
  local_98 = CONCAT44(local_58._0_4_,local_48._4_4_);
  uStack_a0 = CONCAT71(uStack_a0._1_7_,group);
  local_a8 = data;
  fStack_84 = position.fields.z;
  Il2CppCodeGenWriteBarrier(&local_a8);
  local_b8.monitor = (void *)CONCAT71(local_b8.monitor._1_7_,uVar1);
  local_b8.klass = (System_Enum_c *)0x0;
  Il2CppCodeGenWriteBarrier(&local_b8.klass);
  local_78 = pPVar8;
  Il2CppCodeGenWriteBarrier(&local_78);
  uStack_70 = CONCAT44(uStack_70._4_4_,iVar3);
  parameters.fields.position.fields.x = (float)uStack_8c;
  parameters.fields.rotation.fields.w = (float)uStack_90;
  parameters.fields.position.fields.z = fStack_84;
  parameters.fields.position.fields.y = (float)uStack_88;
  parameters.fields._8_8_ = local_b8.monitor;
  parameters.fields.viewIDs = (System_Int32_array *)local_b8.klass;
  parameters.fields.data = local_a8;
  parameters.fields.group = (undefined1)uStack_a0;
  parameters.fields._25_3_ = uStack_a0._1_3_;
  parameters.fields.rotation.fields.x = (float)uStack_a0._4_4_;
  parameters.fields.rotation.fields.y = (float)(undefined4)local_98;
  parameters.fields.rotation.fields.z = (float)local_98._4_4_;
  parameters.fields.prefabName = pSStack_80;
  parameters.fields.creator = local_78;
  parameters.fields._72_8_ = uStack_70;
  pUVar7 = Photon_Pun_PhotonNetwork__NetworkInstantiate_56d5bc0(parameters,false,false,method_00);
  return pUVar7;
}


// Photon.Pun.PhotonNetwork$$InstantiateSceneObject
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_PhotonNetwork__InstantiateSceneObject (System_String_o* prefabName, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, uint8_t group, System_Object_array* data, const MethodInfo* method);
// 0x57d6450

UnityEngine_GameObject_o *
Photon_Pun_PhotonNetwork__InstantiateSceneObject
          (System_String_o *prefabName,UnityEngine_Vector3_o position,UnityEngine_Quaternion_o rotation,
          uint8_t group,System_Object_array *data,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544c2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c2d = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pUVar1 = Photon_Pun_PhotonNetwork__InstantiateRoomObject(prefabName,position,rotation,group,data,method);
  return pUVar1;
}


// Photon.Pun.PhotonNetwork$$InstantiateRoomObject
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_PhotonNetwork__InstantiateRoomObject (System_String_o* prefabName, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, uint8_t group, System_Object_array* data, const MethodInfo* method);
// 0x57d6500
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d65a6: jmp 0x57d68a9

UnityEngine_GameObject_o *
Photon_Pun_PhotonNetwork__InstantiateRoomObject
          (System_String_o *prefabName,UnityEngine_Vector3_o position,UnityEngine_Quaternion_o rotation,
          uint8_t group,System_Object_array *data,MethodInfo *method)

{
  Photon_Pun_InstantiateParameters_o parameters;
  bool bVar1;
  int32_t iVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  MethodInfo *method_00;
  Photon_Realtime_Player_o *pPVar6;
  uint8_t uVar7;
  Photon_Pun_PhotonNetwork_c *method_01;
  Il2CppClass *klass;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  undefined4 in_XMM3_Dc;
  undefined4 in_XMM3_Dd;
  void *pvStack_b8;
  undefined8 uStack_b0;
  System_Object_array *pSStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  System_String_o *pSStack_80;
  Photon_Realtime_Player_o *pPStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  auStack_58._8_4_ = in_XMM3_Dc;
  auStack_58._0_8_ = rotation.fields._8_8_;
  auStack_58._12_4_ = in_XMM3_Dd;
  auStack_48._8_4_ = in_XMM2_Dc;
  auStack_48._0_8_ = rotation.fields._0_8_;
  auStack_48._12_4_ = in_XMM2_Dd;
  auStack_68._8_4_ = in_XMM0_Dc;
  auStack_68._0_8_ = position.fields._0_8_;
  auStack_68._12_4_ = in_XMM0_Dd;
  if (Il2CppMethodInitialized_07544c2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Can not Instantiate before the client joined/created a room.");
    Il2CppMethodInitialized_07544c2e = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d6558;
label_057d65ed:
    method_01 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)method_01);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d65ed;
label_057d6558:
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Can not Instantiate before the client joined/created a room.",(MethodInfo *)0x0);
    return (UnityEngine_GameObject_o *)0x0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d6583;
label_057d6642:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d6593;
label_057d6665:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d6642;
label_057d6583:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d6665;
label_057d6593:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d68a9;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d68a9;
  }
  pPVar6 = (pPVar4->fields)._LocalPlayer_k__BackingField;
  if (pPVar6 == (Photon_Realtime_Player_o *)0x0) goto label_057d68a9;
  bVar1 = Photon_Realtime_Player__get_IsMasterClient(pPVar6,(MethodInfo *)0x0);
  if (!bVar1) {
    return (UnityEngine_GameObject_o *)0x0;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    uVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d66e8;
label_057d674c:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d66f1;
label_057d6767:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d674c;
label_057d66e8:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d6767;
label_057d66f1:
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    pPVar6 = (Photon_Realtime_Player_o *)0x0;
  }
  else {
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057d68a9:
        ThrowNullReferenceException();
      }
    }
    pPVar6 = (pPVar4->fields)._LocalPlayer_k__BackingField;
  }
  iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)klass);
  uStack_88 = 0;
  fStack_84 = 0.0;
  pPStack_78 = (Photon_Realtime_Player_o *)0x0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  pSStack_a8 = (System_Object_array *)0x0;
  uStack_a0 = 0;
  pvStack_b8 = (void *)0x0;
  uStack_b0 = 0;
  pSStack_80 = prefabName;
  Il2CppCodeGenWriteBarrier(&pSStack_80);
  uStack_8c = auStack_68._0_4_;
  uStack_88 = auStack_68._4_4_;
  uStack_90 = auStack_58._4_4_;
  uStack_a0 = CONCAT44(auStack_48._0_4_,(undefined4)uStack_a0);
  uStack_98 = CONCAT44(auStack_58._0_4_,auStack_48._4_4_);
  uStack_a0 = CONCAT71(uStack_a0._1_7_,group);
  pSStack_a8 = data;
  fStack_84 = position.fields.z;
  Il2CppCodeGenWriteBarrier(&pSStack_a8);
  uStack_b0 = CONCAT71(uStack_b0._1_7_,uVar7);
  pvStack_b8 = (void *)0x0;
  Il2CppCodeGenWriteBarrier(&pvStack_b8);
  pPStack_78 = pPVar6;
  Il2CppCodeGenWriteBarrier(&pPStack_78);
  uStack_70 = CONCAT44(uStack_70._4_4_,iVar2);
  parameters.fields.position.fields.x = (float)uStack_8c;
  parameters.fields.rotation.fields.w = (float)uStack_90;
  parameters.fields.position.fields.z = fStack_84;
  parameters.fields.position.fields.y = (float)uStack_88;
  parameters.fields._8_8_ = uStack_b0;
  parameters.fields.viewIDs = pvStack_b8;
  parameters.fields.data = pSStack_a8;
  parameters.fields.group = (undefined1)uStack_a0;
  parameters.fields._25_3_ = uStack_a0._1_3_;
  parameters.fields.rotation.fields.x = (float)uStack_a0._4_4_;
  parameters.fields.rotation.fields.y = (float)(undefined4)uStack_98;
  parameters.fields.rotation.fields.z = (float)uStack_98._4_4_;
  parameters.fields.prefabName = pSStack_80;
  parameters.fields.creator = pPStack_78;
  parameters.fields._72_8_ = uStack_70;
  pUVar5 = Photon_Pun_PhotonNetwork__NetworkInstantiate_56d5bc0(parameters,true,false,method_00);
  return pUVar5;
}


// Photon.Pun.PhotonNetwork$$NetworkInstantiate
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_PhotonNetwork__NetworkInstantiate (ExitGames_Client_Photon_Hashtable_o* networkEvent, Photon_Realtime_Player_o* creator, const MethodInfo* method);
// 0x57d68b0
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d68e3: test r12, r12
// asm:   0x57d68e6: jne 0x57d696d
// asm:   0x57d68ec: jmp 0x57d7046
// asm:   0x57d6c8c: jmp 0x57d6c9d
// asm:   0x57d6d2a: jmp 0x57d6d3a
// asm:   0x57d6e5d: test r15b, r15b
// asm:   0x57d6e60: jne 0x57d6ebd
// asm:   0x57d6e62: jmp 0x57d6f03

UnityEngine_GameObject_o *
Photon_Pun_PhotonNetwork__NetworkInstantiate
          (ExitGames_Client_Photon_Hashtable_o *networkEvent,Photon_Realtime_Player_o *creator,
          MethodInfo *method)

{
  float fVar1;
  uint32_t uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_Quaternion_StaticFields *pUVar5;
  System_Collections_Generic_HashSet_byte__o *__this;
  Photon_Pun_InstantiateParameters_o parameters;
  Il2CppClass *pIVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  undefined4 *puVar10;
  UnityEngine_Vector3_StaticFields *pUVar11;
  undefined8 *puVar12;
  uint8_t *puVar13;
  undefined1 *puVar14;
  Il2CppObject *obj;
  UnityEngine_GameObject_o *pUVar15;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  undefined1 uVar16;
  uint8_t item;
  Il2CppObject *pIStack_c8;
  undefined8 uStack_c0;
  Il2CppObject *pIStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  Il2CppObject *pIStack_90;
  Photon_Realtime_Player_o *pPStack_88;
  undefined8 uStack_80;
  Photon_Realtime_Player_o *pPStack_78;
  Il2CppObject *pIStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (Il2CppMethodInitialized_07544c2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544c2f = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (networkEvent != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    pIVar8 = ExitGames_Client_Photon_Hashtable__get_Item
                       (networkEvent,
                        *(Il2CppObject **)
                         ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x118),
                        (MethodInfo *)0x0);
    if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass != g_data_07556758)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar8);
    }
    pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                       (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteSix,
                        (MethodInfo *)0x0);
    if (pIVar9 != (Il2CppObject *)0x0) {
      if ((pIVar9->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
        puVar10 = il2cpp_vm_Object_Unbox(pIVar9);
        uVar3 = *puVar10;
        pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                           (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteSeven,
                            (MethodInfo *)0x0);
        if (pIVar9 == (Il2CppObject *)0x0) goto label_057d7046;
        if ((pIVar9->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
          puVar10 = il2cpp_vm_Object_Unbox(pIVar9);
          uVar4 = *puVar10;
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                               (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne,
                                (MethodInfo *)0x0);
            if (pIVar9 == (Il2CppObject *)0x0) goto label_057d7046;
            if ((pIVar9->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class)
            goto label_057d704b;
            pUVar11 = il2cpp_vm_Object_Unbox(pIVar9);
          }
          else {
            if (Il2CppMethodInitialized_0753e4b6 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
              Il2CppMethodInitialized_0753e4b6 = '\x01';
            }
            pUVar11 = TypeInfo_UnityEngine_Vector3->static_fields;
          }
          fVar1 = (pUVar11->zeroVector).fields.z;
          uStack_48._0_4_ = (pUVar11->zeroVector).fields.x;
          uStack_48._4_4_ = (pUVar11->zeroVector).fields.y;
          uStack_40 = 0;
          if (Il2CppMethodInitialized_0753e72b == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
            Il2CppMethodInitialized_0753e72b = '\x01';
          }
          pUVar5 = TypeInfo_UnityEngine_Quaternion->static_fields;
          uStack_58._0_4_ = (pUVar5->identityQuaternion).fields.x;
          uStack_58._4_4_ = (pUVar5->identityQuaternion).fields.y;
          uStack_50 = 0;
          uStack_68._0_4_ = (pUVar5->identityQuaternion).fields.z;
          uStack_68._4_4_ = (pUVar5->identityQuaternion).fields.w;
          uStack_60 = 0;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                               (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo,
                                (MethodInfo *)0x0);
            if (pIVar9 == (Il2CppObject *)0x0) goto label_057d7046;
            if ((pIVar9->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class)
            goto label_057d704b;
            puVar12 = il2cpp_vm_Object_Unbox(pIVar9);
            uStack_58 = *puVar12;
            uStack_50 = 0;
            uStack_68 = puVar12[1];
            uStack_60 = 0;
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          pIStack_70 = pIVar8;
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                               (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree,
                                (MethodInfo *)0x0);
            if (pIVar9 == (Il2CppObject *)0x0) goto label_057d7046;
            if ((pIVar9->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
            goto label_057d704b;
            puVar13 = il2cpp_vm_Object_Unbox(pIVar9);
            item = *puVar13;
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          else {
            item = 0;
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          if (uVar2 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteEight,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                               (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteEight,
                                (MethodInfo *)0x0);
            if (pIVar9 == (Il2CppObject *)0x0) goto label_057d7046;
            if ((pIVar9->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
            goto label_057d704b;
            puVar14 = il2cpp_vm_Object_Unbox(pIVar9);
            uVar16 = *puVar14;
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          else {
            uVar16 = 0;
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          if (uVar2 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          pPStack_78 = creator;
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar8 = (Il2CppObject *)0x0;
            pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                               (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,
                                (MethodInfo *)0x0);
            pIVar6 = TypeInfo_int_array;
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (pIVar8 = il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_int_array), pIVar8 == (Il2CppObject *)0x0)) {
              il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar6);
            }
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          else {
            pIVar8 = SZArrayNew(TypeInfo_int_array,1);
            if (pIVar8 == (Il2CppObject *)0x0) goto label_057d7046;
            if (*(int *)&pIVar8[1].monitor == 0) {
              ThrowIndexOutOfRangeException();
            }
            *(undefined4 *)&pIVar8[2].klass = uVar4;
            uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
          }
          if (uVar2 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          bVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                            ((System_Collections_Generic_Dictionary_object__object__o *)networkEvent,
                             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive,
                             (MethodInfo_4AAD6F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
          if (bVar7) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pIVar9 = (Il2CppObject *)0x0;
            obj = ExitGames_Client_Photon_Hashtable__get_Item
                            (networkEvent,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive,
                             (MethodInfo *)0x0);
            pIVar6 = TypeInfo_object_array;
            if ((obj != (Il2CppObject *)0x0) &&
               (pIVar9 = il2cpp_vm_Object_IsInst(obj,TypeInfo_object_array), pIVar9 == (Il2CppObject *)0x0)) {
              il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar6);
            }
          }
          else {
            pIVar9 = (Il2CppObject *)0x0;
          }
          if (item != 0) {
            if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
            if (__this == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057d7046;
            bVar7 = System_Collections_Generic_HashSet_byte___Contains
                              (__this,item,
                               (MethodInfo_4F660B0 *)
                               MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
            if (!bVar7) {
              return (UnityEngine_GameObject_o *)0x0;
            }
          }
          uStack_98 = 0;
          fStack_94 = 0.0;
          pPStack_88 = (Photon_Realtime_Player_o *)0x0;
          uStack_80 = 0;
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          pIStack_b8 = (Il2CppObject *)0x0;
          uStack_b0 = 0;
          pIStack_c8 = (Il2CppObject *)0x0;
          uStack_c0 = 0;
          pIStack_90 = pIStack_70;
          Il2CppCodeGenWriteBarrier(&pIStack_90);
          uStack_9c = (undefined4)uStack_48;
          uStack_98 = (undefined4)((ulong)uStack_48 >> 0x20);
          uStack_a0 = (undefined4)((ulong)uStack_68 >> 0x20);
          uStack_b0 = CONCAT44((undefined4)uStack_58,(undefined4)uStack_b0);
          uStack_a8 = CONCAT44((int)uStack_68,uStack_58._4_4_);
          uStack_b0 = CONCAT71(uStack_b0._1_7_,item);
          pIStack_b8 = pIVar9;
          fStack_94 = fVar1;
          Il2CppCodeGenWriteBarrier(&pIStack_b8);
          uStack_c0 = CONCAT71(uStack_c0._1_7_,uVar16);
          pIStack_c8 = pIVar8;
          Il2CppCodeGenWriteBarrier(&pIStack_c8);
          pPStack_88 = pPStack_78;
          Il2CppCodeGenWriteBarrier(&pPStack_88);
          uStack_80 = CONCAT44(uStack_80._4_4_,uVar3);
          method_00 = extraout_RDX;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            method_00 = extraout_RDX_00;
          }
          parameters.fields.position.fields.x = (float)uStack_9c;
          parameters.fields.rotation.fields.w = (float)uStack_a0;
          parameters.fields.position.fields.z = fStack_94;
          parameters.fields.position.fields.y = (float)uStack_98;
          parameters.fields._8_8_ = uStack_c0;
          parameters.fields.viewIDs = (System_Int32_array *)pIStack_c8;
          parameters.fields.data = (System_Object_array *)pIStack_b8;
          parameters.fields.group = (undefined1)uStack_b0;
          parameters.fields._25_3_ = uStack_b0._1_3_;
          parameters.fields.rotation.fields.x = (float)uStack_b0._4_4_;
          parameters.fields.rotation.fields.y = (float)(undefined4)uStack_a8;
          parameters.fields.rotation.fields.z = (float)uStack_a8._4_4_;
          parameters.fields.prefabName = (System_String_o *)pIStack_90;
          parameters.fields.creator = pPStack_88;
          parameters.fields._72_8_ = uStack_80;
          pUVar15 = Photon_Pun_PhotonNetwork__NetworkInstantiate_56d5bc0(parameters,false,true,method_00);
          return pUVar15;
        }
      }
label_057d704b:
      il2cpp_codegen_raise_invalid_cast_exception(pIVar9);
    }
  }
label_057d7046:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$NetworkInstantiate
// il2cpp: UnityEngine_GameObject_o* Photon_Pun_PhotonNetwork__NetworkInstantiate (Photon_Pun_InstantiateParameters_o parameters, bool roomObject, bool instantiateEvent, const MethodInfo* method);
// 0x57d5bc0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d5f1f: jmp 0x57d6446
// asm:   0x57d607e: jmp 0x57d60a3
// asm:   0x57d63cd: nop dword ptr [rax]
// asm:   0x57d63df: jmp 0x57d6340

UnityEngine_GameObject_o *
Photon_Pun_PhotonNetwork__NetworkInstantiate_56d5bc0
          (Photon_Pun_InstantiateParameters_o parameters,bool roomObject,bool instantiateEvent,
          MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Realtime_Player_o *pPVar5;
  Photon_Pun_PhotonView_o *__this;
  System_Collections_Generic_HashSet_object__o *pSVar6;
  System_Object_array *pSVar7;
  Photon_Pun_PhotonMessageInfo_o info;
  Photon_Pun_InstantiateParameters_o parameters_00;
  System_Int32_array *pSVar8;
  float fVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  int32_t iVar13;
  VirtualInvokeData *pVVar14;
  UnityEngine_Object_o *pUVar15;
  System_String_o **ppSVar16;
  System_Type_o *pSVar17;
  Photon_Pun_PhotonView_array *pPVar18;
  System_String_o *pSVar19;
  Photon_Realtime_LoadBalancingClient_o *pPVar20;
  System_Int32_array *method_00;
  il2cpp_array_size_t iVar21;
  System_Object_array *pSVar22;
  ulong uVar23;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_03;
  uint uVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Quaternion_o rotation;
  UnityEngine_Vector3_o position;
  System_Int32_array *local_d8;
  Photon_Realtime_Player_o *pPStack_d0;
  System_Object_array *local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  System_Int32_array *local_a8;
  Photon_Realtime_Player_o *pPStack_a0;
  System_Object_array *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  System_String_o *pSStack_70;
  Photon_Realtime_Player_o *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (Il2CppMethodInitialized_07544c30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_GetComponents_IPunInstantiateMagicCallback);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunInstantiateMagicCallback);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunPrefabPool);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PunExtensions);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to network-Instantiate: ");
    il2cpp_codegen_initialize_runtime_metadata(&" returned an active object. PrefabId: ");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonNetwork.Instantiate() can only instantiate objects with a PhotonView component. This prefab does not have one: ");
    il2cpp_codegen_initialize_runtime_metadata(&"PrefabPool.Instantiate() should return an inactive GameObject. ");
    Il2CppMethodInitialized_07544c30 = '\x01';
  }
  pPStack_d0 = (Photon_Realtime_Player_o *)0x0;
  local_c8[0] = (System_Object_array *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar19 = parameters.fields.prefabName;
  fVar9 = parameters.fields.position.fields.z;
  pIVar2 = (Il2CppObject *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->prefabPool;
  if (pIVar2 == (Il2CppObject *)0x0) goto label_057d6446;
  pIVar3 = pIVar2->klass;
  uVar23 = (ulong)(pIVar3->_2).interface_offsets_count;
  if (uVar23 != 0) {
    pIVar4 = (pIVar3->_1).interfaceOffsets;
    lVar25 = 0;
    do {
      if (*(Photon_Pun_IPunPrefabPool_c **)((long)&pIVar4->interfaceType + lVar25) ==
          TypeInfo_Photon_Pun_IPunPrefabPool) {
        pVVar14 = (VirtualInvokeData *)&pIVar3->vtable[*(int *)((long)&pIVar4->offset + lVar25)].methodPtr;
        fVar27 = parameters.fields.position.fields.x;
        fVar28 = parameters.fields.position.fields.y;
        fVar29 = parameters.fields.rotation.fields.x;
        fVar30 = parameters.fields.rotation.fields.y;
        fVar31 = parameters.fields.rotation.fields.z;
        fVar32 = parameters.fields.rotation.fields.w;
        goto label_057d5d9d;
      }
      lVar25 = lVar25 + 0x10;
    } while (uVar23 * 0x10 != lVar25);
  }
  uStack_b0 = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  local_b8 = (UnityEngine_Object_o *)
             CONCAT44(parameters.fields.rotation.fields.y,parameters.fields.rotation.fields.x);
  local_58 = CONCAT44(parameters.fields.position.fields.y,parameters.fields.position.fields.x);
  local_48 = CONCAT44(parameters.fields.rotation.fields.w,parameters.fields.rotation.fields.z);
  pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath
                      (pIVar2,(Il2CppClass *)TypeInfo_Photon_Pun_IPunPrefabPool,0);
  fVar27 = (float)local_58;
  fVar28 = local_58._4_4_;
  fVar29 = (float)local_b8;
  fVar30 = local_b8._4_4_;
  fVar31 = (float)local_48;
  fVar32 = local_48._4_4_;
label_057d5d9d:
  rotation.fields.y = fVar30;
  rotation.fields.x = fVar29;
  rotation.fields.w = fVar32;
  rotation.fields.z = fVar31;
  position.fields.y = fVar28;
  position.fields.x = fVar27;
  position.fields.z = fVar9;
  pUVar15 = (UnityEngine_Object_o *)(*pVVar14->methodPtr)(pIVar2,pSVar19,position,rotation,pVVar14->method);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar10 = UnityEngine_Object__op_Equality(pUVar15,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar10) {
    ppSVar16 = &"Failed to network-Instantiate: ";
label_057d5f30:
    pSVar19 = System_String__Concat_52f0320(*ppSVar16,parameters.fields.prefabName,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar19,(MethodInfo *)0x0);
    return (UnityEngine_GameObject_o *)0x0;
  }
  if (pUVar15 == (UnityEngine_Object_o *)0x0) goto label_057d6446;
  bVar10 = UnityEngine_GameObject__get_activeSelf((UnityEngine_GameObject_o *)pUVar15,(MethodInfo *)0x0);
  if (bVar10) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar2 = (Il2CppObject *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->prefabPool;
    if ((pIVar2 == (Il2CppObject *)0x0) ||
       (pSVar17 = System_Object__GetType(pIVar2,(MethodInfo *)0x0), pSVar17 == (System_Type_o *)0x0))
    goto label_057d6446;
    pSVar19 = (System_String_o *)
              (*(pSVar17->klass->vtable)._8_unknown.methodPtr)
                        (pSVar17,(pSVar17->klass->vtable)._8_unknown.method);
    pSVar19 = System_String__Concat_5302810
                        ("PrefabPool.Instantiate() should return an inactive GameObject. ",pSVar19," returned an active object. PrefabId: ",parameters.fields.prefabName,
                         (MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar19,(MethodInfo *)0x0);
  }
  if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
  }
  method_00 = (System_Int32_array *)0x0;
  pPVar18 = Photon_Pun_PunExtensions__GetPhotonViewsInChildren
                      ((UnityEngine_GameObject_o *)pUVar15,(MethodInfo *)0x0);
  if (pPVar18 == (Photon_Pun_PhotonView_array *)0x0) goto label_057d6446;
  if (pPVar18->max_length == 0) {
    ppSVar16 = &"PhotonNetwork.Instantiate() can only instantiate objects with a PhotonView component. This prefab does not have one: ";
    goto label_057d5f30;
  }
  bVar10 = true;
  method_01 = extraout_RDX;
  local_b8 = pUVar15;
  if (!instantiateEvent) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d5efc;
label_057d5f89:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544bd3 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d5f0c;
label_057d5fac:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar20 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d5f89;
label_057d5efc:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d5fac;
label_057d5f0c:
      pPVar20 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    if (pPVar20 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d6446;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar20 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar20 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d6446;
    }
    pPVar5 = (pPVar20->fields)._LocalPlayer_k__BackingField;
    if (pPVar5 == (Photon_Realtime_Player_o *)0x0) goto label_057d6446;
    method_00 = (System_Int32_array *)parameters.fields.creator;
    bVar11 = (*(pPVar5->klass->vtable)._0_Equals.methodPtr)
                       (pPVar5,(Il2CppObject *)parameters.fields.creator,
                        (pPVar5->klass->vtable)._0_Equals.method);
    method_01 = extraout_RDX_00;
    if (bVar11) {
      method_00 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,(uint32_t)pPVar18->max_length);
      parameters.fields.viewIDs = method_00;
      Il2CppCodeGenWriteBarrier((void **)&parameters);
      bVar10 = false;
      method_01 = extraout_RDX_01;
    }
  }
  iVar21 = pPVar18->max_length;
  if (0 < (int)iVar21) {
    lVar25 = 0;
    do {
      pSVar8 = parameters.fields.viewIDs;
      uVar12 = (uint)iVar21;
      uVar24 = (uint)lVar25;
      lVar26 = lVar25;
      if (!bVar10) {
        if (roomObject) {
          iVar13 = 0;
          uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
        }
        else {
          if (parameters.fields.creator == (Photon_Realtime_Player_o *)0x0) goto label_057d6446;
          iVar13 = ((parameters.fields.creator)->fields).actorNumber;
          uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
        }
        if (uVar1 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        iVar13 = Photon_Pun_PhotonNetwork__AllocateViewID_56d5020(iVar13,(MethodInfo *)method_00);
        if (pSVar8 == (System_Int32_array *)0x0) goto label_057d6446;
        if ((uint)pSVar8->max_length <= uVar24) goto label_057d644b;
        lVar26 = (long)(int)uVar24;
        pSVar8->m_Items[lVar26] = iVar13;
        uVar12 = (uint)pPVar18->max_length;
        method_01 = extraout_RDX_02;
      }
      if (uVar12 <= uVar24) goto label_057d644b;
      __this = pPVar18->m_Items[lVar26];
      if (__this == (Photon_Pun_PhotonView_o *)0x0) goto label_057d6446;
      Photon_Pun_PhotonView__set_ViewID(__this,0,method_01);
      (__this->fields).sceneViewId = 0;
      (__this->fields).isRuntimeInstantiated = true;
      (__this->fields).lastOnSerializeDataSent = (System_Collections_Generic_List_object__o *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).lastOnSerializeDataSent);
      (__this->fields).lastOnSerializeDataReceived = (System_Object_array *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).lastOnSerializeDataReceived);
      (__this->fields).prefixField = (uint)parameters.fields.objLevelPrefix;
      if (parameters.fields.viewIDs == (System_Int32_array *)0x0) goto label_057d6446;
      if ((int)(parameters.fields.viewIDs)->max_length == 0) goto label_057d644b;
      (__this->fields).InstantiationId = (parameters.fields.viewIDs)->m_Items[0];
      (__this->fields).instantiationDataField = parameters.fields.data;
      Il2CppCodeGenWriteBarrier(&(__this->fields).instantiationDataField);
      if (parameters.fields.viewIDs == (System_Int32_array *)0x0) goto label_057d6446;
      if ((uint)(parameters.fields.viewIDs)->max_length <= uVar24) goto label_057d644b;
      method_00 = (System_Int32_array *)(ulong)(uint)(parameters.fields.viewIDs)->m_Items[lVar26];
      Photon_Pun_PhotonView__set_ViewID(__this,(parameters.fields.viewIDs)->m_Items[lVar26],method_02);
      (__this->fields).Group = parameters.fields.group;
      iVar21 = pPVar18->max_length;
      lVar25 = lVar25 + 1;
      method_01 = extraout_RDX_03;
    } while ((int)lVar25 < (int)iVar21);
  }
  pUVar15 = local_b8;
  if (!bVar10) {
    uStack_60 = CONCAT44(parameters.fields._76_4_,parameters.fields.timestamp);
    local_68 = parameters.fields.creator;
    pPStack_a0 = (Photon_Realtime_Player_o *)
                 CONCAT71(parameters.fields._9_7_,parameters.fields.objLevelPrefix);
    uStack_90 = CONCAT44(parameters.fields.rotation.fields.x,parameters.fields._24_4_);
    local_88 = CONCAT44(parameters.fields.rotation.fields.z,parameters.fields.rotation.fields.y);
    uStack_80 = CONCAT44(parameters.fields.position.fields.x,parameters.fields.rotation.fields.w);
    local_78 = CONCAT44(parameters.fields.position.fields.z,parameters.fields.position.fields.y);
    pSStack_70 = parameters.fields.prefabName;
    local_98 = parameters.fields.data;
    local_a8 = parameters.fields.viewIDs;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    parameters_00.fields._8_8_ = pPStack_a0;
    parameters_00.fields.viewIDs = local_a8;
    parameters_00.fields.data = local_98;
    parameters_00.fields.group = (undefined1)uStack_90;
    parameters_00.fields._25_3_ = uStack_90._1_3_;
    parameters_00.fields.rotation.fields.x = (float)uStack_90._4_4_;
    parameters_00.fields.rotation.fields.y = (float)(undefined4)local_88;
    parameters_00.fields.rotation.fields.z = (float)local_88._4_4_;
    parameters_00.fields.rotation.fields.w = (float)(undefined4)uStack_80;
    parameters_00.fields.position.fields.x = (float)uStack_80._4_4_;
    parameters_00.fields.position.fields.y = (float)(undefined4)local_78;
    parameters_00.fields.position.fields.z = (float)local_78._4_4_;
    parameters_00.fields.prefabName = pSStack_70;
    parameters_00.fields.creator = local_68;
    parameters_00.fields._72_8_ = uStack_60;
    Photon_Pun_PhotonNetwork__SendInstantiate(parameters_00,roomObject,(MethodInfo *)method_00);
  }
  UnityEngine_GameObject__SetActive((UnityEngine_GameObject_o *)pUVar15,true,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar6 = (System_Collections_Generic_HashSet_object__o *)
           TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrefabsWithoutMagicCallback;
  if (pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0) {
label_057d6446:
    ThrowNullReferenceException();
  }
  bVar10 = System_Collections_Generic_HashSet_object___Contains
                     (pSVar6,(Il2CppObject *)parameters.fields.prefabName,
                      (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_string_Contains);
  if (!bVar10) {
    pSVar22 = UnityEngine_GameObject__GetComponents_object_
                        ((UnityEngine_GameObject_o *)pUVar15,
                         (MethodInfo_353BDB0 *)
                         MethodInfo_UnityEngine_GameObject_GetComponents_IPunInstantiateMagicCallback);
    iVar13 = parameters.fields.timestamp;
    if (pSVar22 == (System_Object_array *)0x0) goto label_057d6446;
    if (pSVar22->max_length == 0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar6 = (System_Collections_Generic_HashSet_object__o *)
               TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrefabsWithoutMagicCallback;
      if (pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057d6446;
      System_Collections_Generic_HashSet_object___Add
                (pSVar6,(Il2CppObject *)parameters.fields.prefabName,
                 (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
    }
    else {
      if ((int)pPVar18->max_length == 0) {
label_057d644b:
        ThrowIndexOutOfRangeException();
      }
      pSVar7 = (System_Object_array *)pPVar18->m_Items[0];
      pPStack_d0 = parameters.fields.creator;
      Il2CppCodeGenWriteBarrier(&pPStack_d0);
      local_d8 = (System_Int32_array *)(ulong)(uint)iVar13;
      local_c8[0] = pSVar7;
      Il2CppCodeGenWriteBarrier(local_c8);
      uVar12 = (uint)pSVar22->max_length;
      if (0 < (int)uVar12) {
        uVar24 = 0;
        do {
          if (uVar12 <= uVar24) goto label_057d644b;
          pIVar2 = pSVar22->m_Items[(int)uVar24];
          if (pIVar2 == (Il2CppObject *)0x0) goto label_057d6446;
          local_98 = local_c8[0];
          local_a8 = local_d8;
          pPStack_a0 = pPStack_d0;
          pIVar3 = pIVar2->klass;
          uVar23 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar23 != 0) {
            pIVar4 = (pIVar3->_1).interfaceOffsets;
            lVar25 = 0;
            do {
              if (*(Photon_Pun_IPunInstantiateMagicCallback_c **)((long)&pIVar4->interfaceType + lVar25) ==
                  TypeInfo_Photon_Pun_IPunInstantiateMagicCallback) {
                pVVar14 = (VirtualInvokeData *)
                          &pIVar3->vtable[*(int *)((long)&pIVar4->offset + lVar25)].methodPtr;
                goto label_057d634a;
              }
              lVar25 = lVar25 + 0x10;
            } while (uVar23 * 0x10 != lVar25);
          }
          pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar2,(Il2CppClass *)TypeInfo_Photon_Pun_IPunInstantiateMagicCallback,0);
label_057d634a:
          info.fields.Sender = pPStack_a0;
          info.fields._0_8_ = local_a8;
          info.fields.photonView = (Photon_Pun_PhotonView_o *)local_98;
          (*pVVar14->methodPtr)(pIVar2,info,pVVar14->method);
          uVar24 = uVar24 + 1;
          uVar12 = (uint)pSVar22->max_length;
        } while ((int)uVar24 < (int)uVar12);
      }
    }
  }
  return (UnityEngine_GameObject_o *)pUVar15;
}


// Photon.Pun.PhotonNetwork$$SendInstantiate
// il2cpp: bool Photon_Pun_PhotonNetwork__SendInstantiate (Photon_Pun_InstantiateParameters_o parameters, bool roomObject, const MethodInfo* method);
// 0x57d7080

bool Photon_Pun_PhotonNetwork__SendInstantiate
               (Photon_Pun_InstantiateParameters_o parameters,bool roomObject,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint8_t uVar7;
  int32_t iVar8;
  uint32_t uVar9;
  ExitGames_Client_Photon_Hashtable_o *pEVar10;
  UnityEngine_Vector3_StaticFields *pUVar11;
  Il2CppObject *pIVar12;
  UnityEngine_Quaternion_StaticFields *pUVar13;
  System_String_o *value;
  Photon_Pun_PhotonNetwork_c *klass;
  bool bVar14;
  int32_t iVar15;
  Il2CppObject *pIVar16;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar17;
  Photon_Realtime_RaiseEventOptions_o *raiseEventOptions;
  MethodInfo *in_R8;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_c8;
  undefined8 uStack_c0;
  System_Int32_array *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  System_Int32_array *local_88 [2];
  System_Object_array *local_78;
  undefined4 uStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  System_String_o *pSStack_50;
  Photon_Realtime_Player_o *local_48;
  int32_t iStack_40;
  undefined4 uStack_3c;
  
  if (Il2CppMethodInitialized_07544c31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544c31 = '\x01';
  }
  if (parameters.fields.viewIDs == (System_Int32_array *)0x0) goto label_057d76a4;
  if ((int)(parameters.fields.viewIDs)->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  local_b0 = parameters.fields.viewIDs;
  iVar8 = (parameters.fields.viewIDs)->m_Items[0];
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
  if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
  System_Collections_Generic_Dictionary_object__object___Clear
            ((System_Collections_Generic_Dictionary_object__object__o *)pEVar10,
             (MethodInfo_4AAD690 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
  pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
  if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
  value = parameters.fields.prefabName;
  ExitGames_Client_Photon_Hashtable__set_Item
            (pEVar10,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero,(Il2CppObject *)value,
             (MethodInfo *)0x0);
  fVar18 = parameters.fields.position.fields.x;
  fVar19 = parameters.fields.position.fields.y;
  fVar21 = parameters.fields.position.fields.z;
  if (Il2CppMethodInitialized_0753e4b6 == '\0') {
    uStack_90 = 0;
    local_a8 = parameters.fields._52_8_;
    uStack_a0 = parameters.fields._60_8_;
    local_98 = parameters.fields.position.fields._0_8_;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b6 = '\x01';
    fVar18 = (float)local_98;
    fVar19 = local_98._4_4_;
    fVar21 = (float)local_a8;
  }
  pUVar11 = TypeInfo_UnityEngine_Vector3->static_fields;
  uVar1 = (pUVar11->zeroVector).fields.x;
  uVar4 = (pUVar11->zeroVector).fields.y;
  fVar21 = fVar21 - (pUVar11->zeroVector).fields.z;
  if (9.9999994e-11 <=
      (fVar19 - (float)uVar4) * (fVar19 - (float)uVar4) + (fVar18 - (float)uVar1) * (fVar18 - (float)uVar1) +
      fVar21 * fVar21) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    pIVar12 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne;
    iStack_40 = parameters.fields.timestamp;
    uStack_3c = parameters.fields._76_4_;
    local_78 = parameters.fields.data;
    local_88[0] = parameters.fields.viewIDs;
    local_88[1] = (System_Int32_array *)parameters.fields._8_8_;
    uStack_c0 = CONCAT44(uStack_c0._4_4_,parameters.fields.position.fields.z);
    local_c8 = parameters.fields.position.fields._0_8_;
    uStack_70 = parameters.fields._24_4_;
    fStack_6c = parameters.fields.rotation.fields.x;
    local_68 = parameters.fields.rotation.fields.y;
    fStack_64 = parameters.fields.rotation.fields.z;
    fStack_60 = parameters.fields.rotation.fields.w;
    fStack_5c = parameters.fields.position.fields.x;
    fStack_58 = parameters.fields.position.fields.y;
    fStack_54 = parameters.fields.position.fields.z;
    pSStack_50 = value;
    local_48 = parameters.fields.creator;
    pIVar16 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&local_c8);
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
  }
  fVar18 = parameters.fields.rotation.fields.z;
  fVar19 = parameters.fields.rotation.fields.w;
  fVar21 = parameters.fields.rotation.fields.x;
  fVar20 = parameters.fields.rotation.fields.y;
  if (Il2CppMethodInitialized_0753e72b == '\0') {
    uStack_90 = 0;
    uStack_a0 = 0;
    local_a8 = parameters.fields.rotation.fields._0_8_;
    local_98 = parameters.fields.rotation.fields._8_8_;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_0753e72b = '\x01';
    fVar18 = (float)local_98;
    fVar19 = local_98._4_4_;
    fVar21 = (float)local_a8;
    fVar20 = local_a8._4_4_;
  }
  pUVar13 = TypeInfo_UnityEngine_Quaternion->static_fields;
  uVar2 = (pUVar13->identityQuaternion).fields.x;
  uVar5 = (pUVar13->identityQuaternion).fields.y;
  uVar3 = (pUVar13->identityQuaternion).fields.z;
  uVar6 = (pUVar13->identityQuaternion).fields.w;
  if (fVar19 * (float)uVar6 + fVar20 * (float)uVar5 + fVar21 * (float)uVar2 + fVar18 * (float)uVar3 <=
      0.999999) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    pIVar12 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo;
    iStack_40 = parameters.fields.timestamp;
    uStack_3c = parameters.fields._76_4_;
    local_78 = parameters.fields.data;
    local_88[0] = parameters.fields.viewIDs;
    local_88[1] = (System_Int32_array *)parameters.fields._8_8_;
    local_c8 = parameters.fields.rotation.fields._0_8_;
    uStack_c0 = parameters.fields.rotation.fields._8_8_;
    uStack_70 = parameters.fields._24_4_;
    fStack_6c = parameters.fields.rotation.fields.x;
    local_68 = parameters.fields.rotation.fields.y;
    fStack_64 = parameters.fields.rotation.fields.z;
    fStack_60 = parameters.fields.rotation.fields.w;
    fStack_5c = parameters.fields.position.fields.x;
    fStack_58 = parameters.fields.position.fields.y;
    fStack_54 = parameters.fields.position.fields.z;
    pSStack_50 = value;
    local_48 = parameters.fields.creator;
    pIVar16 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&local_c8);
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
  }
  if (parameters.fields.group != 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    pIVar12 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree;
    local_88[0] = (System_Int32_array *)CONCAT71(local_88[0]._1_7_,parameters.fields.group);
    pIVar16 = il2cpp_vm_Object_Box(g_data_075566e0,local_88);
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
  }
  if (1 < (int)local_b0->max_length) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item
              (pEVar10,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,&local_b0->obj,
               (MethodInfo *)0x0);
  }
  if (parameters.fields.data != (System_Object_array *)0x0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item
              (pEVar10,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive,
               &(parameters.fields.data)->obj,(MethodInfo *)0x0);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar7 = pPVar17->currentLevelPrefix;
    if (uVar7 == 0) goto label_057d74d9;
label_057d7629:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      uVar7 = pPVar17->currentLevelPrefix;
    }
    pEVar10 = pPVar17->SendInstantiateEvHashtable;
    pIVar12 = pPVar17->keyByteEight;
    local_88[0] = (System_Int32_array *)CONCAT71(local_88[0]._1_7_,uVar7);
    pIVar16 = il2cpp_vm_Object_Box(g_data_075566e0,local_88);
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d76a4;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
    uVar9 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    uVar7 = pPVar17->currentLevelPrefix;
    if (uVar7 != 0) goto label_057d7629;
label_057d74d9:
    uVar9 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar9 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
  pIVar12 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteSix;
  iVar15 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  local_88[0] = (System_Int32_array *)CONCAT44(local_88[0]._4_4_,iVar15);
  pIVar16 = il2cpp_vm_Object_Box(g_data_07556710,local_88);
  if (pEVar10 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
    pEVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendInstantiateEvHashtable;
    pIVar12 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteSeven;
    local_c8 = CONCAT44(local_c8._4_4_,iVar8);
    pIVar16 = il2cpp_vm_Object_Box(g_data_07556710,&local_c8);
    if (pEVar10 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ExitGames_Client_Photon_Hashtable__set_Item(pEVar10,pIVar12,pIVar16,(MethodInfo *)0x0);
      klass = TypeInfo_Photon_Pun_PhotonNetwork;
      pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      raiseEventOptions = pPVar17->SendInstantiateRaiseEventOptions;
      if (raiseEventOptions != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (raiseEventOptions->fields).CachingOption = roomObject | 4;
        if ((klass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)klass);
          pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
          raiseEventOptions = pPVar17->SendInstantiateRaiseEventOptions;
        }
        pEVar10 = pPVar17->SendInstantiateEvHashtable;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        bVar14 = Photon_Pun_PhotonNetwork__RaiseEventInternal
                           (0xca,(Il2CppObject *)pEVar10,raiseEventOptions,
                            (ExitGames_Client_Photon_SendOptions_o)
                            (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields
                            ,in_R8);
        return bVar14;
      }
    }
  }
label_057d76a4:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$Destroy
// il2cpp: void Photon_Pun_PhotonNetwork__Destroy (Photon_Pun_PhotonView_o* targetView, const MethodInfo* method);
// 0x57d76f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d7788: cmp byte ptr [rip + 0x1d6d45b], 0
// asm:   0x57d778f: je 0x57d77f8

void Photon_Pun_PhotonNetwork__Destroy(Photon_Pun_PhotonView_o *targetView,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_GameObject_o *go;
  MethodInfo *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Destroy(targetPhotonView) failed, cause targetPhotonView is null.");
    Il2CppMethodInitialized_07544c32 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)targetView,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Destroy(targetPhotonView) failed, cause targetPhotonView is null.",(MethodInfo *)0x0);
    return;
  }
  if (targetView == (Photon_Pun_PhotonView_o *)0x0) {
    ThrowNullReferenceException();
  }
  go = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)targetView,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544bea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
  }
  iVar3 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)klass);
  Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(go,iVar3 != 9,method_00);
  return;
}


// Photon.Pun.PhotonNetwork$$Destroy
// il2cpp: void Photon_Pun_PhotonNetwork__Destroy (UnityEngine_GameObject_o* targetGo, const MethodInfo* method);
// 0x57d7e70
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d7e93: cmp byte ptr [rip + 0x1d6cd50], 0

void Photon_Pun_PhotonNetwork__Destroy_56d7e70(UnityEngine_GameObject_o *targetGo,MethodInfo *method)

{
  uint32_t uVar1;
  int32_t iVar2;
  MethodInfo *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c33 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c33 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544bea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bea = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
  }
  iVar2 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)klass);
  Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(targetGo,iVar2 != 9,method_00);
  return;
}


// Photon.Pun.PhotonNetwork$$DestroyPlayerObjects
// il2cpp: void Photon_Pun_PhotonNetwork__DestroyPlayerObjects (Photon_Realtime_Player_o* targetPlayer, const MethodInfo* method);
// 0x57d7f20

void Photon_Pun_PhotonNetwork__DestroyPlayerObjects(Photon_Realtime_Player_o *targetPlayer,MethodInfo *method)

{
  int32_t targetPlayerId;
  
  if (Il2CppMethodInitialized_07544c34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"DestroyPlayerObjects() failed, cause parameter 'targetPlayer' was null.");
    Il2CppMethodInitialized_07544c34 = '\x01';
  }
  if (targetPlayer != (Photon_Realtime_Player_o *)0x0) {
    targetPlayerId = (targetPlayer->fields).actorNumber;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d7fc0(targetPlayerId,method);
      return;
    }
    Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d7fc0(targetPlayerId,method);
    return;
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogError((Il2CppObject *)"DestroyPlayerObjects() failed, cause parameter 'targetPlayer' was null.",(MethodInfo *)0x0);
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$DestroyPlayerObjects
// il2cpp: void Photon_Pun_PhotonNetwork__DestroyPlayerObjects (int32_t targetPlayerId, const MethodInfo* method);
// 0x57d7fc0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d806d: jmp 0x57d824c
// asm:   0x57d812d: jmp 0x57d824c

void Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d7fc0(int32_t targetPlayerId,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  bool bVar2;
  undefined8 in_RAX;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  System_String_o *pSVar4;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_04;
  Photon_Pun_PhotonNetwork_c *pPVar5;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544c35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"DestroyPlayerObjects() failed, cause players can only destroy their own GameObjects. A Master Client can destroy anyone's. This is master: ");
    Il2CppMethodInitialized_07544c35 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d7fe1;
label_057d802f:
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)pPVar5);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d802f;
label_057d7fe1:
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (!bVar2) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d8052;
label_057d8080:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d805e;
label_057d809f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d8080;
label_057d8052:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d809f;
label_057d805e:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d824c;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d824c;
  }
  pPVar1 = (pPVar3->fields)._LocalPlayer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Player_o *)0x0) goto label_057d824c;
  bVar2 = Photon_Realtime_Player__get_IsMasterClient(pPVar1,(MethodInfo *)0x0);
  method_00 = extraout_RDX;
  if (bVar2) goto label_057d81b3;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    method_00 = extraout_RDX_00;
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d8112;
label_057d8140:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    method_00 = extraout_RDX_01;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d811e;
label_057d815f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    method_00 = extraout_RDX_02;
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d8140;
label_057d8112:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d815f;
label_057d811e:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      method_00 = extraout_RDX_03;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d824c;
    }
    pPVar1 = (pPVar3->fields)._LocalPlayer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_Player_o *)0x0) {
      if ((pPVar1->fields).actorNumber != targetPlayerId) {
        pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pPVar5);
        uStack_18 = CONCAT17(bVar2,(undefined7)uStack_18);
        if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075566f0);
        }
        pSVar4 = System_Boolean__ToString((bool *)((long)&uStack_18 + 7),(MethodInfo *)0x0);
        pSVar4 = System_String__Concat_52f0320("DestroyPlayerObjects() failed, cause players can only destroy their own GameObjects. A Master Client can destroy anyone's. This is master: ",pSVar4,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
        return;
      }
label_057d81b3:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        method_00 = extraout_RDX_04;
      }
      Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d8260(targetPlayerId,false,method_00);
      return;
    }
  }
label_057d824c:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$DestroyAll
// il2cpp: void Photon_Pun_PhotonNetwork__DestroyAll (const MethodInfo* method);
// 0x57d87d0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d880e: cmp byte ptr [rip + 0x1d6c441], 0
// asm:   0x57d8815: je 0x57d88e0

void Photon_Pun_PhotonNetwork__DestroyAll(MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  MethodInfo *in_RSI;
  Il2CppClass *pIVar3;
  
  if (Il2CppMethodInitialized_07544c36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Couldn't call DestroyAll() as only the master client is allowed to call this.");
    Il2CppMethodInitialized_07544c36 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar3);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar3);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar3);
  }
  if (!bVar2) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Couldn't call DestroyAll() as only the master client is allowed to call this.",(MethodInfo *)0x0);
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544c56 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c56 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar3);
  }
  Photon_Pun_PhotonNetwork__OpRemoveCompleteCache((MethodInfo *)pIVar3);
  Photon_Pun_PhotonNetwork__SendDestroyOfAll((MethodInfo *)pIVar3);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,in_RSI);
    return;
  }
  Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,in_RSI);
  return;
}


// Photon.Pun.PhotonNetwork$$RemoveRPCs
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveRPCs (Photon_Realtime_Player_o* targetPlayer, const MethodInfo* method);
// 0x57d89b0

void Photon_Pun_PhotonNetwork__RemoveRPCs(Photon_Realtime_Player_o *targetPlayer,MethodInfo *method)

{
  uint32_t uVar1;
  int32_t actorNumber;
  bool bVar2;
  Il2CppClass *pIVar3;
  
  if (Il2CppMethodInitialized_07544c37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Error; Only the MasterClient can call RemoveRPCs for other players.");
    Il2CppMethodInitialized_07544c37 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar3);
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)pIVar3);
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)pIVar3);
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (bVar2) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
    if (targetPlayer == (Photon_Realtime_Player_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((targetPlayer->fields).IsLocal == false) {
      if ((pIVar3->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar3);
        bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar3);
      }
      else {
        bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar3);
      }
      if (!bVar2) {
        if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)"Error; Only the MasterClient can call RemoveRPCs for other players.",(MethodInfo *)0x0);
        return;
      }
    }
    actorNumber = (targetPlayer->fields).actorNumber;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(actorNumber,method);
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar3;
  return;
}


// Photon.Pun.PhotonNetwork$$RemoveRPCs
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveRPCs (Photon_Pun_PhotonView_o* targetPhotonView, const MethodInfo* method);
// 0x57d8bf0

void Photon_Pun_PhotonNetwork__RemoveRPCs_56d8bf0
               (Photon_Pun_PhotonView_o *targetPhotonView,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c38 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)klass);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)klass);
  }
  if (bVar2) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(targetPhotonView,method);
    return;
  }
  return;
}


// Photon.Pun.PhotonNetwork$$RPC
// il2cpp: void Photon_Pun_PhotonNetwork__RPC (Photon_Pun_PhotonView_o* view, System_String_o* methodName, int32_t target, bool encrypt, System_Object_array* parameters, const MethodInfo* method);
// 0x57d8e30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d8f10: jmp 0x57d8f76

void Photon_Pun_PhotonNetwork__RPC
               (Photon_Pun_PhotonView_o *view,System_String_o *methodName,int32_t target,bool encrypt,
               System_Object_array *parameters,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  MethodInfo *in_RAX;
  Photon_Realtime_Room_o *pPVar3;
  System_String_o **ppSVar4;
  System_String_o *pSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"\" gets executed locally only, if at all.");
    il2cpp_codegen_initialize_runtime_metadata(&"RPCs can only be sent in rooms. Call of \"");
    il2cpp_codegen_initialize_runtime_metadata(&". Possible scene loading in progress?");
    il2cpp_codegen_initialize_runtime_metadata(&"Could not execute RPC ");
    il2cpp_codegen_initialize_runtime_metadata(&"RPC method name cannot be null or empty.");
    Il2CppMethodInitialized_07544c39 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(methodName,(MethodInfo *)0x0);
  if (bVar2) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"RPC method name cannot be null or empty.",(MethodInfo *)0x0);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)method_00);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (!bVar2) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if ((klass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    pSVar5 = "RPCs can only be sent in rooms. Call of \"";
  }
  else {
    pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    pSVar5 = "RPCs can only be sent in rooms. Call of \"";
  }
  "RPCs can only be sent in rooms. Call of \"" = pSVar5;
  if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
    ppSVar4 = &"\" gets executed locally only, if at all.";
  }
  else {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    }
    else {
      pPVar1 = *(Photon_Realtime_LoadBalancingClient_o **)
                ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
    }
    pSVar5 = "Could not execute RPC ";
    "Could not execute RPC " = pSVar5;
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RPC_56d9010
                (view,methodName,target,(Photon_Realtime_Player_o *)0x0,encrypt,parameters,in_RAX);
      return;
    }
    ppSVar4 = &". Possible scene loading in progress?";
  }
  pSVar5 = System_String__Concat_5301f10(pSVar5,methodName,*ppSVar4,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$RPC
// il2cpp: void Photon_Pun_PhotonNetwork__RPC (Photon_Pun_PhotonView_o* view, System_String_o* methodName, Photon_Realtime_Player_o* targetPlayer, bool encrypt, System_Object_array* parameters, const MethodInfo* method);
// 0x57d9d20
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d9d69: jmp 0x57d9f2a
// asm:   0x57d9e44: jmp 0x57d9f39

void Photon_Pun_PhotonNetwork__RPC_56d9d20
               (Photon_Pun_PhotonView_o *view,System_String_o *methodName,
               Photon_Realtime_Player_o *targetPlayer,bool encrypt,System_Object_array *parameters,
               MethodInfo *method)

{
  bool bVar1;
  Photon_Realtime_Room_o *pPVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  System_String_o *pSVar4;
  System_String_o **ppSVar5;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *klass;
  MethodInfo *in_stack_ffffffffffffffb8;
  
  if (Il2CppMethodInitialized_07544c3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"\" gets executed locally only, if at all.");
    il2cpp_codegen_initialize_runtime_metadata(&"RPCs can only be sent in rooms. Call of \"");
    il2cpp_codegen_initialize_runtime_metadata(&"RPC can't be sent to target Player being null! Did not send \"");
    il2cpp_codegen_initialize_runtime_metadata(&". Possible scene loading in progress?");
    il2cpp_codegen_initialize_runtime_metadata(&"\" call.");
    il2cpp_codegen_initialize_runtime_metadata(&"Could not execute RPC ");
    Il2CppMethodInitialized_07544c3a = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d9dec;
label_057d9d5c:
    bVar1 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d9d5c;
label_057d9dec:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar1 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)method_00);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (!bVar1) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if ((klass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    pSVar4 = "RPCs can only be sent in rooms. Call of \"";
  }
  else {
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
    pSVar4 = "RPCs can only be sent in rooms. Call of \"";
  }
  "RPCs can only be sent in rooms. Call of \"" = pSVar4;
  if (pPVar2 == (Photon_Realtime_Room_o *)0x0) {
    ppSVar5 = &"\" gets executed locally only, if at all.";
    goto label_057d9fc8;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544bd3 == '\0') goto label_057d9e7c;
label_057d9e29:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d9e35;
label_057d9e9b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d9eb6;
label_057d9f39:
    pSVar4 = System_String__Concat_5301f10
                       ("RPC can't be sent to target Player being null! Did not send \"",methodName,"\" call.",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d9f9e;
label_057d9ef1:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    pSVar4 = "Could not execute RPC ";
  }
  else {
    if (Il2CppMethodInitialized_07544bd3 != '\0') goto label_057d9e29;
label_057d9e7c:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bd3 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d9e9b;
label_057d9e35:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d9f39;
label_057d9eb6:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    if ((pPVar3->fields)._LocalPlayer_k__BackingField == (Photon_Realtime_Player_o *)0x0) goto label_057d9f39;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d9ef1;
label_057d9f9e:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    pSVar4 = "Could not execute RPC ";
  }
  "Could not execute RPC " = pSVar4;
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__RPC_56d9010
              (view,methodName,1,targetPlayer,encrypt,parameters,in_stack_ffffffffffffffb8);
    return;
  }
  ppSVar5 = &". Possible scene loading in progress?";
label_057d9fc8:
  pSVar4 = System_String__Concat_5301f10(pSVar4,methodName,*ppSVar5,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$FindGameObjectsWithComponent
// il2cpp: System_Collections_Generic_HashSet_GameObject__o* Photon_Pun_PhotonNetwork__FindGameObjectsWithComponent (System_Type_o* type, const MethodInfo* method);
// 0x57da010
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57da18c: nop dword ptr [rax]

System_Collections_Generic_HashSet_GameObject__o *
Photon_Pun_PhotonNetwork__FindGameObjectsWithComponent(System_Type_o *type,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  bool bVar2;
  System_Collections_Generic_HashSet_GameObject__o *__this;
  UnityEngine_Object_array *obj;
  Il2CppObject *pIVar3;
  ulong uVar4;
  UnityEngine_GameObject_o *item;
  int iVar5;
  ulong uVar6;
  
  if (Il2CppMethodInitialized_07544c3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Component_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544c3b = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_GameObject);
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  obj = UnityEngine_Object__FindObjectsOfType(type,(MethodInfo *)0x0);
  pIVar1 = TypeInfo_UnityEngine_Component_array;
  if (obj == (UnityEngine_Object_array *)0x0) {
label_057da1ee:
    ThrowNullReferenceException();
  }
  pIVar3 = il2cpp_vm_Object_IsInst(&obj->obj,TypeInfo_UnityEngine_Component_array);
  if (pIVar3 == (Il2CppObject *)0x0) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar1);
  }
  iVar5 = (int)pIVar3[1].monitor;
  uVar4 = (ulong)pIVar3[1].monitor & 0xffffffff;
  if (__this == (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
    if (0 < iVar5) {
      uVar6 = 0;
      do {
        if (uVar4 <= uVar6) goto label_057da1f3;
        pIVar1 = (&pIVar3[2].klass)[uVar6];
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar2) {
          if (*(uint *)&pIVar3[1].monitor <= (uint)uVar6) goto label_057da1f3;
          if ((&pIVar3[2].klass)[uVar6] != (Il2CppClass *)0x0) {
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)(&pIVar3[2].klass)[uVar6],(MethodInfo *)0x0);
            ThrowNullReferenceException();
          }
          goto label_057da1ee;
        }
        uVar6 = uVar6 + 1;
        uVar4 = (ulong)*(uint *)&pIVar3[1].monitor;
      } while ((long)uVar6 < (long)(int)*(uint *)&pIVar3[1].monitor);
    }
  }
  else if (0 < iVar5) {
    uVar6 = 0;
    do {
      if (uVar4 <= uVar6) {
label_057da1f3:
        ThrowIndexOutOfRangeException();
      }
      pIVar1 = (&pIVar3[2].klass)[uVar6];
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if (*(uint *)&pIVar3[1].monitor <= uVar6) goto label_057da1f3;
        if ((&pIVar3[2].klass)[uVar6] == (Il2CppClass *)0x0) goto label_057da1ee;
        item = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)(&pIVar3[2].klass)[uVar6],(MethodInfo *)0x0);
        System_Collections_Generic_HashSet_object___Add
                  ((System_Collections_Generic_HashSet_object__o *)__this,(Il2CppObject *)item,
                   (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
      }
      uVar6 = uVar6 + 1;
      uVar4 = (ulong)*(uint *)&pIVar3[1].monitor;
    } while ((long)uVar6 < (long)(int)*(uint *)&pIVar3[1].monitor);
  }
  return __this;
}


// Photon.Pun.PhotonNetwork$$SetInterestGroups
// il2cpp: void Photon_Pun_PhotonNetwork__SetInterestGroups (uint8_t group, bool enabled, const MethodInfo* method);
// 0x57da210

void Photon_Pun_PhotonNetwork__SetInterestGroups(uint8_t group,bool enabled,MethodInfo *method)

{
  bool bVar1;
  System_Byte_array *disableGroups;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar2;
  MethodInfo *extraout_RDX_01;
  System_Byte_array *enableGroups;
  Photon_Pun_PhotonNetwork_c *method_00;
  
  if (Il2CppMethodInitialized_07544c3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c3c = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057da23c;
label_057da2ce:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar1 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)method_00);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057da2ce;
label_057da23c:
    bVar1 = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (!bVar1) {
    return;
  }
  disableGroups = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,1);
  pMVar2 = extraout_RDX;
  if (enabled) {
    if (disableGroups == (System_Byte_array *)0x0) {
label_057da31f:
      ThrowNullReferenceException();
    }
    if ((int)disableGroups->max_length == 0) {
label_057da324:
      ThrowIndexOutOfRangeException();
    }
    disableGroups->m_Items[0] = group;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar2 = extraout_RDX_00;
    }
    enableGroups = disableGroups;
    disableGroups = (System_Byte_array *)0x0;
  }
  else {
    if (disableGroups == (System_Byte_array *)0x0) goto label_057da31f;
    if ((int)disableGroups->max_length == 0) goto label_057da324;
    disableGroups->m_Items[0] = group;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar2 = extraout_RDX_01;
    }
    enableGroups = (System_Byte_array *)0x0;
  }
  Photon_Pun_PhotonNetwork__SetInterestGroups_56da330(disableGroups,enableGroups,pMVar2);
  return;
}


// Photon.Pun.PhotonNetwork$$LoadLevel
// il2cpp: void Photon_Pun_PhotonNetwork__LoadLevel (int32_t levelNumber, const MethodInfo* method);
// 0x57da740
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57da7af: cmp byte ptr [rip + 0x1d6a50e], 0
// asm:   0x57da7b6: je 0x57da877
// asm:   0x57da7ea: cmp byte ptr [rip + 0x1d6a4d2], 0
// asm:   0x57da7f1: je 0x57da90a

void Photon_Pun_PhotonNetwork__LoadLevel(int32_t levelNumber,MethodInfo *method)

{
  undefined1 uVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  UnityEngine_AsyncOperation_o *pUVar4;
  Il2CppObject *levelId;
  MethodInfo *method_00;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544c3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_SceneManagement_SceneManager);
    Il2CppMethodInitialized_07544c3d = '\x01';
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc4 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    uVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
  }
  else {
    uVar1 = (*(Photon_Pun_PhotonNetwork_StaticFields **)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xb8))->
            automaticallySyncScene;
  }
  if ((bool)uVar1 == false) {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    method_00 = (MethodInfo *)&local_1c;
    local_1c = levelNumber;
    levelId = il2cpp_vm_Object_Box(g_data_07556710,method_00);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(levelId,method_00);
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc3 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar3->isMessageQueueRunning = false;
  pPVar3->loadingLevelAndPausedNetwork = true;
  if ((TypeInfo_UnityEngine_SceneManagement_SceneManager->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager);
  }
  pUVar4 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(levelNumber,0,(MethodInfo *)0x0);
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar3->_AsyncLevelLoadingOperation = pUVar4;
  Il2CppCodeGenWriteBarrier(&pPVar3->_AsyncLevelLoadingOperation);
  return;
}


// Photon.Pun.PhotonNetwork$$LoadLevel
// il2cpp: void Photon_Pun_PhotonNetwork__LoadLevel (System_String_o* levelName, const MethodInfo* method);
// 0x57da940
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57da9b0: cmp byte ptr [rip + 0x1d6a30d], 0
// asm:   0x57da9b7: je 0x57daa77
// asm:   0x57da9eb: cmp byte ptr [rip + 0x1d6a2d1], 0
// asm:   0x57da9f2: je 0x57daaeb

void Photon_Pun_PhotonNetwork__LoadLevel_56da940(System_String_o *levelName,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar3;
  UnityEngine_AsyncOperation_o *pUVar4;
  
  if (Il2CppMethodInitialized_07544c3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_SceneManagement_SceneManager);
    Il2CppMethodInitialized_07544c3e = '\x01';
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc4 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x40);
  }
  if (cVar1 == '\0') {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced((Il2CppObject *)levelName,method);
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc3 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar3->isMessageQueueRunning = false;
  pPVar3->loadingLevelAndPausedNetwork = true;
  if ((TypeInfo_UnityEngine_SceneManagement_SceneManager->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager);
  }
  pUVar4 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync_6937720(levelName,0,(MethodInfo *)0x0);
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar3->_AsyncLevelLoadingOperation = pUVar4;
  Il2CppCodeGenWriteBarrier(&pPVar3->_AsyncLevelLoadingOperation);
  return;
}


// Photon.Pun.PhotonNetwork$$WebRpc
// il2cpp: bool Photon_Pun_PhotonNetwork__WebRpc (System_String_o* name, Il2CppObject* parameters, bool sendAuthCookie, const MethodInfo* method);
// 0x57dab20

bool Photon_Pun_PhotonNetwork__WebRpc
               (System_String_o *name,Il2CppObject *parameters,bool sendAuthCookie,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *__this;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544c3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c3f = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    __this = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__OpWebRpc
                    (__this,name,parameters,sendAuthCookie,(MethodInfo *)0x0);
  return bVar2;
}


// Photon.Pun.PhotonNetwork$$SetupLogging
// il2cpp: void Photon_Pun_PhotonNetwork__SetupLogging (const MethodInfo* method);
// 0x57cf430
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cf47a: jmp 0x57cf55e

void Photon_Pun_PhotonNetwork__SetupLogging(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  Photon_Realtime_AppSettings_o *pPVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Pun_ServerSettings_o *pPVar4;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c40 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cf4a5;
label_057cf44d:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel != 0) goto label_057cf45a;
label_057cf4ba:
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)method_00);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    if (pPVar4 == (Photon_Pun_ServerSettings_o *)0x0) goto label_057cf55e;
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel = (pPVar4->fields).PunLogging;
    if ((((Photon_Pun_PhotonNetwork_c *)klass)->_2).cctor_finished_or_no_cctor == 0) goto label_057cf4f3;
label_057cf467:
    pPVar3 = *(Photon_Realtime_LoadBalancingClient_o **)klass->static_fields;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf44d;
label_057cf4a5:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel == 0) goto label_057cf4ba;
label_057cf45a:
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cf467;
label_057cf4f3:
    il2cpp_codegen_runtime_class_init(klass);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar1 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
     pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
label_057cf55e:
    ThrowNullReferenceException();
  }
  if ((pPVar1->fields).DebugOut == 1) {
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057cf55e;
    }
    pPVar1 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField;
    pPVar4 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)klass);
    if (((pPVar4 == (Photon_Pun_ServerSettings_o *)0x0) ||
        (pPVar2 = (pPVar4->fields).AppSettings, pPVar2 == (Photon_Realtime_AppSettings_o *)0x0)) ||
       (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057cf55e;
    (pPVar1->fields).DebugOut = (pPVar2->fields).NetworkLogging;
  }
  return;
}


// Photon.Pun.PhotonNetwork$$LoadOrCreateSettings
// il2cpp: void Photon_Pun_PhotonNetwork__LoadOrCreateSettings (bool reload, const MethodInfo* method);
// 0x57cac20
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cae0a: jmp 0x57caf2d
// asm:   0x57caede: test rbx, rbx
// asm:   0x57caee1: je 0x57caf3f

void Photon_Pun_PhotonNetwork__LoadOrCreateSettings(bool reload,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Il2CppClass *pIVar3;
  Il2CppType *handle;
  Photon_Pun_ServerSettings_c *pPVar4;
  bool bVar5;
  System_Type_o *systemTypeInstance;
  Photon_Pun_ServerSettings_o *pPVar6;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar7;
  
  if (Il2CppMethodInitialized_07544c41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_ServerSettings);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_ServerSettings);
    il2cpp_codegen_initialize_runtime_metadata(&"photonServerSettings is not null. Will not LoadOrCreateSettings().");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonServerSettings");
    il2cpp_codegen_initialize_runtime_metadata(&"ServerSettings");
    Il2CppMethodInitialized_07544c41 = '\x01';
  }
  uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (reload) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar7->photonServerSettings = (Photon_Pun_ServerSettings_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar7->photonServerSettings);
  }
  else {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)"photonServerSettings is not null. Will not LoadOrCreateSettings().",(MethodInfo *)0x0);
      return;
    }
  }
  handle = TypeRef_Photon_Pun_ServerSettings;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  systemTypeInstance = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pPVar6 = (Photon_Pun_ServerSettings_o *)
           UnityEngine_Resources__Load_690e850("PhotonServerSettings",systemTypeInstance,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (pPVar6 == (Photon_Pun_ServerSettings_o *)0x0) goto label_057cae20;
label_057cadb4:
    pPVar4 = TypeInfo_Photon_Pun_ServerSettings;
    bVar1 = (TypeInfo_Photon_Pun_ServerSettings->_2).typeHierarchyDepth;
    if (((pPVar6->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Pun_ServerSettings)) goto label_057caf2d;
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar7->photonServerSettings = pPVar6;
    if (((pPVar6->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != (Il2CppClass *)pPVar4)) goto label_057caf2d;
  }
  else {
    if (pPVar6 != (Photon_Pun_ServerSettings_o *)0x0) goto label_057cadb4;
label_057cae20:
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar7->photonServerSettings = (Photon_Pun_ServerSettings_o *)0x0;
  }
  Il2CppCodeGenWriteBarrier(&pPVar7->photonServerSettings);
  pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    return;
  }
  pPVar6 = (Photon_Pun_ServerSettings_o *)
           UnityEngine_ScriptableObject__CreateInstance("ServerSettings",(MethodInfo *)0x0);
  pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_ServerSettings;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pIVar3 = (Il2CppClass *)TypeInfo_Photon_Pun_ServerSettings;
  }
  TypeInfo_Photon_Pun_ServerSettings = (Photon_Pun_ServerSettings_c *)pIVar3;
  if (pPVar6 != (Photon_Pun_ServerSettings_o *)0x0) {
    bVar1 = (pIVar3->_2).typeHierarchyDepth;
    if ((bVar1 <= (pPVar6->klass->_2).typeHierarchyDepth) &&
       ((pPVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3)) {
      pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar7->photonServerSettings = pPVar6;
      if ((bVar1 <= (pPVar6->klass->_2).typeHierarchyDepth) &&
         ((pPVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3)) goto label_057caf51;
    }
label_057caf2d:
    il2cpp_codegen_raise_invalid_cast_exception(pPVar6);
  }
  pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar7->photonServerSettings = (Photon_Pun_ServerSettings_o *)0x0;
label_057caf51:
  Il2CppCodeGenWriteBarrier(&pPVar7->photonServerSettings);
  pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonServerSettings;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    return;
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogError((Il2CppObject *)"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.",(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$get_PhotonViews
// il2cpp: Photon_Pun_PhotonView_array* Photon_Pun_PhotonNetwork__get_PhotonViews (const MethodInfo* method);
// 0x57dabc0
// eh: try 0x57dad34..0x57dadfc -> pad 0x57dae02 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57dae1e..0x57dae23 -> pad 0x57dae48 cleanup
// eh: try 0x57dae4b..0x57dae55 -> pad 0x57dae5d catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57dadfc: jmp 0x57dae06
// asm:   0x57dadfe: jmp 0x57dae06
// asm:   0x57dae00: jmp 0x57dae06
// asm:   0x57dae02: jmp 0x57dae06
// asm:   0x57dae04: jmp 0x57dae06
// asm:   0x57dae06: mov rbx, rax
// asm:   0x57dae09: cmp edx, 1
// asm:   0x57dae0c: jne 0x57dae4b
// asm:   0x57dae0e: mov rdi, rbx
// asm:   0x57dae11: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57dae16: mov rbx, qword ptr [rax]
// asm:   0x57dae19: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57dae1e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57dae23: lea rax, [rip + 0x1ac4dce]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57dae2a: mov rsi, qword ptr [rax]
// asm:   0x57dae2d: lea rdi, [rsp + 8]
// asm:   0x57dae32: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57dae37: test rbx, rbx
// asm:   0x57dae3a: je 0x57dadb8
// asm:   0x57dae40: mov rdi, rbx
// asm:   0x57dae43: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57dae48: mov rbx, rax
// asm:   0x57dae4b: lea rdi, [rsp + 0x18]
// asm:   0x57dae50: call 0x2fcb250  ; il2cpp_runtime_helper_02fcb250()
// asm:   0x57dae55: mov rdi, rbx
// asm:   0x57dae58: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57dae5d: mov rdi, rax
// asm:   0x57dae60: call 0x2ab61e0  ; __clang_call_terminate()

Photon_Pun_PhotonView_array * Photon_Pun_PhotonNetwork__get_PhotonViews(MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *pEVar1;
  bool bVar2;
  uint32_t length;
  Photon_Pun_PhotonView_array *pPVar3;
  Photon_Pun_PhotonView_o *obj;
  Il2CppObject *pIVar4;
  uint uVar5;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar6;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_60;
  undefined8 uStack_50;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEStack_48;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;
  
  if (Il2CppMethodInitialized_07544c42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonView_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544c42 = '\x01';
  }
  EStack_60._index = 0;
  EStack_60._4_4_ = 0;
  EStack_40._index = 0;
  EStack_40._4_4_ = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pEVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    length = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                       ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,
                        (MethodInfo_3CC32B0 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
    pPVar3 = (Photon_Pun_PhotonView_array *)SZArrayNew(TypeInfo_Photon_Pun_PhotonView_array,length);
    pEVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
      EVar6 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                        ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,
                         (MethodInfo_3CC3270 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
      EStack_40._dict = EVar6.fields._dict;
      EStack_40._index = EVar6.fields._index;
      EVar6 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                        ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_40,
                         (MethodInfo_440E2E0 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                        );
      EStack_60._dict = EVar6.fields._dict;
      EStack_60._index = EVar6.fields._index;
      uStack_50 = 0;
      pEStack_48 = &EStack_60;
      if (pPVar3 == (Photon_Pun_PhotonView_array *)0x0) {
        bVar2 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                           (MethodInfo_440E3B0 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                          );
        if (bVar2) {
          ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                    ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                     (MethodInfo_440E300 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                    );
          ThrowNullReferenceException();
        }
      }
      else {
        uVar5 = 0;
        while( true ) {
          bVar2 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                             (MethodInfo_440E3B0 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                            );
          if (!bVar2) break;
          obj = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                           (MethodInfo_440E300 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                          );
          if (obj != (Photon_Pun_PhotonView_o *)0x0) {
            pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pPVar3->obj).klass)->_1).element_class);
            if (pIVar4 == (Il2CppObject *)0x0) {
              pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
            }
          }
          if ((uint)pPVar3->max_length <= uVar5) {
            ThrowIndexOutOfRangeException();
          }
          pPVar3->m_Items[(int)uVar5] = obj;
          Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uVar5);
          uVar5 = uVar5 + 1;
        }
      }
      ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
                ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                 (MethodInfo_440E410 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
      return pPVar3;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$get_PhotonViewCollection
// il2cpp: ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__o Photon_Pun_PhotonNetwork__get_PhotonViewCollection (const MethodInfo* method);
// 0x57c8270

ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__o
Photon_Pun_PhotonNetwork__get_PhotonViewCollection(MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Fields EVar2;
  
  if (Il2CppMethodInitialized_07544c43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c43 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    __this = *(ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o **)
              ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xa8);
  }
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  EVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Fields)
          ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                     (MethodInfo_3CC3270 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  return (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__o)EVar2;
}


// Photon.Pun.PhotonNetwork$$get_ViewCount
// il2cpp: int32_t Photon_Pun_PhotonNetwork__get_ViewCount (const MethodInfo* method);
// 0x57c8fd0

int32_t Photon_Pun_PhotonNetwork__get_ViewCount(MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  int32_t iVar2;
  
  if (Il2CppMethodInitialized_07544c44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c44 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    __this = *(ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o **)
              ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xa8);
  }
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                     (MethodInfo_3CC32B0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
  return iVar2;
}


// Photon.Pun.PhotonNetwork$$add_OnOwnershipRequestEv
// il2cpp: void Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57dae70

void Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c45 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  a = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$remove_OnOwnershipRequestEv
// il2cpp: void Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57daf70

void Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c46 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  source = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv,value_00,
                        source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$add_OnOwnershipTransferedEv
// il2cpp: void Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57db070

void Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c47 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  a = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv,value_00,a)
    ;
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$remove_OnOwnershipTransferedEv
// il2cpp: void Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57db170

void Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c48 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  source = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv,value_00,
                        source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$add_OnOwnershipTransferFailedEv
// il2cpp: void Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57db270

void Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c49 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  a = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv,
                        value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$remove_OnOwnershipTransferFailedEv
// il2cpp: void Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv (System_Action_PhotonView__Player__o* value, const MethodInfo* method);
// 0x57db370

void Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv
               (System_Action_PhotonView__Player__o *value,MethodInfo *method)

{
  System_Action_PhotonView__Player__c *pSVar1;
  System_Action_PhotonView__Player__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_PhotonView__Player__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544c4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c4a = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  source = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_PhotonView_Player;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv,
                        value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Pun.PhotonNetwork$$AddCallbackTarget
// il2cpp: void Photon_Pun_PhotonNetwork__AddCallbackTarget (Il2CppObject* target, const MethodInfo* method);
// 0x57c6360
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c6549: nop dword ptr [rax]

void Photon_Pun_PhotonNetwork__AddCallbackTarget(Il2CppObject *target,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Photon_Realtime_LoadBalancingClient_o *__this;
  MethodInfo *method_00;
  System_Action_PhotonView__Player__o *pSVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  MethodInfo *pMVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544c4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunOwnershipCallbacks);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonView);
    Il2CppMethodInitialized_07544c4b = '\x01';
  }
  if (target != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_Photon_Pun_PhotonView->_2).typeHierarchyDepth;
    if ((bVar1 <= (target->klass->_2).typeHierarchyDepth) &&
       ((target->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == (Il2CppClass *)TypeInfo_Photon_Pun_PhotonView))
    {
      return;
    }
  }
  method_00 = (MethodInfo *)
              il2cpp_vm_Object_IsInst(target,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks);
  if (method_00 != (MethodInfo *)0x0) {
    pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar2 = (Il2CppClass *)method_00->methodPointer;
    uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar3->interfaceType + lVar8) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
          goto label_057c646d;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar6 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,0)
    ;
label_057c646d:
    pMVar7 = method_00;
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar4,(Il2CppObject *)method_00,(intptr_t)pVVar5->method,
               (MethodInfo_4A89FC0 *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv(pSVar4,pMVar7);
    pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar2 = (Il2CppClass *)method_00->methodPointer;
    uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar3->interfaceType + lVar8) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 1);
          goto label_057c6504;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar6 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,1)
    ;
label_057c6504:
    pMVar7 = method_00;
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar4,(Il2CppObject *)method_00,(intptr_t)pVVar5->method,
               (MethodInfo_4A89FC0 *)0x0);
    Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv(pSVar4,pMVar7);
    pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar2 = (Il2CppClass *)method_00->methodPointer;
    uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar3->interfaceType + lVar8) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
          goto label_057c6585;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar6 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,2)
    ;
label_057c6585:
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar4,(Il2CppObject *)method_00,(intptr_t)pVVar5->method,
               (MethodInfo_4A89FC0 *)0x0);
    Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv(pSVar4,method_00);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (__this == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__AddCallbackTarget(__this,target,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$RemoveCallbackTarget
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveCallbackTarget (Il2CppObject* target, const MethodInfo* method);
// 0x57c6790
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c688c: nop dword ptr [rax]
// asm:   0x57c693d: nop dword ptr [rax]
// asm:   0x57c69b9: nop dword ptr [rax]

void Photon_Pun_PhotonNetwork__RemoveCallbackTarget(Il2CppObject *target,MethodInfo *method)

{
  byte bVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *method_00;
  System_Action_PhotonView__Player__o *pSVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *pMVar8;
  long lVar9;
  
  if (Il2CppMethodInitialized_07544c4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_PhotonView_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunOwnershipCallbacks);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonView);
    Il2CppMethodInitialized_07544c4c = '\x01';
  }
  if (target != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_Photon_Pun_PhotonView->_2).typeHierarchyDepth;
    if ((bVar1 <= (target->klass->_2).typeHierarchyDepth) &&
       ((target->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == (Il2CppClass *)TypeInfo_Photon_Pun_PhotonView))
    {
      return;
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  method_00 = (MethodInfo *)
              il2cpp_vm_Object_IsInst(target,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks);
  if (method_00 != (MethodInfo *)0x0) {
    pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar3 = (Il2CppClass *)method_00->methodPointer;
    uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar4->interfaceType + lVar9) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar9);
          goto label_057c68e6;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar7 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,0)
    ;
label_057c68e6:
    pMVar8 = method_00;
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar5,(Il2CppObject *)method_00,(intptr_t)pVVar6->method,
               (MethodInfo_4A89FC0 *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv(pSVar5,pMVar8);
    pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar3 = (Il2CppClass *)method_00->methodPointer;
    uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar4->interfaceType + lVar9) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar9) + 1);
          goto label_057c6974;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar7 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,1)
    ;
label_057c6974:
    pMVar8 = method_00;
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar5,(Il2CppObject *)method_00,(intptr_t)pVVar6->method,
               (MethodInfo_4A89FC0 *)0x0);
    Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv(pSVar5,pMVar8);
    pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_PhotonView_Player);
    pIVar3 = (Il2CppClass *)method_00->methodPointer;
    uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Pun_IPunOwnershipCallbacks_c **)((long)&pIVar4->interfaceType + lVar9) ==
            TypeInfo_Photon_Pun_IPunOwnershipCallbacks) {
          pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar9) + 2);
          goto label_057c69f5;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar7 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)method_00,(Il2CppClass *)TypeInfo_Photon_Pun_IPunOwnershipCallbacks,2)
    ;
label_057c69f5:
    System_Action_object__object____ctor
              ((System_Action_object__object__o *)pSVar5,(Il2CppObject *)method_00,(intptr_t)pVVar6->method,
               (MethodInfo_4A89FC0 *)0x0);
    Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv(pSVar5,method_00);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(pPVar2,target,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonNetwork$$CallbacksToString
// il2cpp: System_String_o* Photon_Pun_PhotonNetwork__CallbacksToString (const MethodInfo* method);
// 0x57db470
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57db4de: jmp 0x57db58e

System_String_o * Photon_Pun_PhotonNetwork__CallbacksToString(MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_ConnectionCallbacksContainer_o *source;
  Il2CppObject *object;
  Photon_Pun_PhotonNetwork___c_StaticFields *pPVar3;
  System_Func_IConnectionCallbacks__string__o *__this;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  System_String_array *value;
  System_String_o *pSVar4;
  
  if (Il2CppMethodInitialized_07544c4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Linq_Enumerable_Select_IConnectionCallbacks_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_IConnectionCallbacks_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_PhotonNetwork_c_CallbacksToString_b__216_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_c);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    Il2CppMethodInitialized_07544c4d = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar2 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  source = (pPVar2->fields).ConnectionCallbackTargets;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    __this = pPVar3->__9__216_0;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->static_fields;
    __this = pPVar3->__9__216_0;
  }
  if (__this == (System_Func_IConnectionCallbacks__string__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork_c);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    }
    object = (Il2CppObject *)pPVar3->__9;
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_IConnectionCallbacks_string);
    System_Func_object__object____ctor
              ((System_Func_object__object__o *)__this,object,
               (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_c_CallbacksToString_b__216_0,
               (MethodInfo_4F19B50 *)0x0);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork_c->static_fields;
    pPVar3->__9__216_0 = __this;
    Il2CppCodeGenWriteBarrier(&pPVar3->__9__216_0);
  }
  source_00 = System_Linq_Enumerable__Select_object__object_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TResult__o *)__this,
                         (MethodInfo_34F60F0 *)
                         MethodInfo_System_Linq_Enumerable_Select_IConnectionCallbacks_string);
  value = (System_String_array *)
          System_Linq_Enumerable__ToArray_object_
                    ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                     (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_string);
  pSVar4 = System_String__Join(", ",value,(MethodInfo *)0x0);
  return pSVar4;
}


// Photon.Pun.PhotonNetwork$$get_PrefabPool
// il2cpp: Photon_Pun_IPunPrefabPool_o* Photon_Pun_PhotonNetwork__get_PrefabPool (const MethodInfo* method);
// 0x57db640

Photon_Pun_IPunPrefabPool_o * Photon_Pun_PhotonNetwork__get_PrefabPool(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544c4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c4e = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->prefabPool;
  }
  return *(Photon_Pun_IPunPrefabPool_o **)
          ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xd0);
}


// Photon.Pun.PhotonNetwork$$set_PrefabPool
// il2cpp: void Photon_Pun_PhotonNetwork__set_PrefabPool (Photon_Pun_IPunPrefabPool_o* value, const MethodInfo* method);
// 0x57cebf0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cec00: test rbx, rbx
// asm:   0x57cec03: je 0x57cec7c

void Photon_Pun_PhotonNetwork__set_PrefabPool(Photon_Pun_IPunPrefabPool_o *value,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar2;
  
  if (Il2CppMethodInitialized_07544c4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_DefaultPool);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonNetwork.PrefabPool cannot be set to null. It will default back to using the 'DefaultPool' Pool");
    Il2CppMethodInitialized_07544c4f = '\x01';
  }
  if (value == (Photon_Pun_IPunPrefabPool_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"PhotonNetwork.PrefabPool cannot be set to null. It will default back to using the 'DefaultPool' Pool",(MethodInfo *)0x0);
    value = (Photon_Pun_IPunPrefabPool_o *)
            il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_DefaultPool);
    Photon_Pun_DefaultPool___ctor((Photon_Pun_DefaultPool_o *)value,(MethodInfo *)0x0);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar2->prefabPool = value;
  Il2CppCodeGenWriteBarrier(&pPVar2->prefabPool);
  return;
}


// Photon.Pun.PhotonNetwork$$get_LevelLoadingProgress
// il2cpp: float Photon_Pun_PhotonNetwork__get_LevelLoadingProgress (const MethodInfo* method);
// 0x57db6b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57db76e: jmp 0x57db7a8

float Photon_Pun_PhotonNetwork__get_LevelLoadingProgress(MethodInfo *method)

{
  uint32_t uVar1;
  UnityEngine_AsyncOperation_o *__this;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar2;
  Il2CppClass *klass;
  float fVar3;
  
  if (Il2CppMethodInitialized_07544c50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c50 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  __this = pPVar2->_AsyncLevelLoadingOperation;
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (__this == (UnityEngine_AsyncOperation_o *)0x0) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      fVar3 = pPVar2->_levelLoadingProgress;
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      fVar3 = pPVar2->_levelLoadingProgress;
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
    if (fVar3 <= 0.0) goto label_057db740;
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      fVar3 = 1.0;
      goto label_057db72e;
    }
    fVar3 = 1.0;
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
      if (__this == (UnityEngine_AsyncOperation_o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    fVar3 = UnityEngine_AsyncOperation__get_progress(__this,(MethodInfo *)0x0);
label_057db72e:
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  }
  klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  pPVar2->_levelLoadingProgress = fVar3;
label_057db740:
  if ((klass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_levelLoadingProgress;
  }
  return *(float *)((long)klass->static_fields + 0x100);
}


// Photon.Pun.PhotonNetwork$$LeftRoomCleanup
// il2cpp: void Photon_Pun_PhotonNetwork__LeftRoomCleanup (const MethodInfo* method);
// 0x57cc380
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57cc3e3: jmp 0x57cc620

void Photon_Pun_PhotonNetwork__LeftRoomCleanup(MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar2;
  UnityEngine_AsyncOperation_o *__this_00;
  Photon_Realtime_Room_o *pPVar3;
  System_Collections_Generic_HashSet_byte__o *__this_01;
  MethodInfo *method_00;
  Photon_Pun_PhotonNetwork_c *method_01;
  bool bVar4;
  
  if (Il2CppMethodInitialized_07544c51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c51 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cc3a8;
label_057cc436:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
    if (__this_00 == (UnityEngine_AsyncOperation_o *)0x0) goto label_057cc3bf;
label_057cc455:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
      if (__this_00 == (UnityEngine_AsyncOperation_o *)0x0) goto label_057cc620;
    }
    UnityEngine_AsyncOperation__set_allowSceneActivation(__this_00,false,(MethodInfo *)0x0);
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar2->_AsyncLevelLoadingOperation = (UnityEngine_AsyncOperation_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar2->_AsyncLevelLoadingOperation);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057cc3cc;
label_057cc4bc:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cc436;
label_057cc3a8:
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
    if (__this_00 != (UnityEngine_AsyncOperation_o *)0x0) goto label_057cc455;
label_057cc3bf:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057cc4bc;
label_057cc3cc:
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  }
  if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    System_Collections_Generic_Dictionary_object__object___Clear
              ((System_Collections_Generic_Dictionary_object__object__o *)__this,
               (MethodInfo_4AAD690 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      if ((pPVar1->fields)._CurrentRoom_k__BackingField == (Photon_Realtime_Room_o *)0x0) {
        bVar4 = true;
      }
      else {
        method_01 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)method_01);
        if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057cc620;
        bVar4 = (pPVar3->fields).autoCleanUp == false;
      }
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_byte);
      System_Collections_Generic_HashSet_byte____ctor
                (__this_01,(MethodInfo_4F657D0 *)MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar2->allowedReceivingGroups = __this_01;
      Il2CppCodeGenWriteBarrier(&pPVar2->allowedReceivingGroups);
      method_00 = (MethodInfo *)
                  il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_byte);
      System_Collections_Generic_HashSet_byte____ctor
                ((System_Collections_Generic_HashSet_byte__o *)method_00,
                 (MethodInfo_4F657D0 *)MethodInfo_System_Collections_Generic_HashSet_byte_ctor);
      pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar2->blockedSendingGroups = (System_Collections_Generic_HashSet_byte__o *)method_00;
      Il2CppCodeGenWriteBarrier(&pPVar2->blockedSendingGroups);
      if (bVar4) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
        }
        else {
          pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineModeRoom;
        }
        if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
          return;
        }
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,method_00);
      return;
    }
  }
label_057cc620:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$LocalCleanupAnythingInstantiated
// il2cpp: void Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated (bool destroyInstantiatedGameObjects, const MethodInfo* method);
// 0x57c9440
// eh: try 0x57c95ff..0x57c97a7 -> pad 0x57c97b0 (+13 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57c97d8..0x57c97dd -> pad 0x57c97fa cleanup
// eh: try 0x57c97fd..0x57c9807 -> pad 0x57c9862 catch (...) [compiler noexcept guard]
// eh: try 0x57c9823..0x57c9828 -> pad 0x57c984d cleanup
// eh: try 0x57c9850..0x57c985a -> pad 0x57c9862 catch (...) [compiler noexcept guard]
// asm: 62 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c95c8: lea r14, [rip + 0x1ad6639]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
// asm:   0x57c95cf: mov rbx, rsp
// asm:   0x57c95d2: lea r13, [rip + 0x1ad6637]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
// asm:   0x57c95d9: lea rbp, [rip + 0x1ac7b78]  ; MethodInfo_System_Collections_Generic_HashSet_GameObject_Add
// asm:   0x57c95e0: jmp 0x57c9606
// asm:   0x57c9655: lea rbp, [rip + 0x1ad65ac]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
// asm:   0x57c965c: mov rbx, rsp
// asm:   0x57c965f: lea r14, [rip + 0x1ad65aa]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
// asm:   0x57c9666: nop word ptr cs:[rax + rax]
// asm:   0x57c97ac: jmp 0x57c97c0
// asm:   0x57c97ae: jmp 0x57c97c0
// asm:   0x57c97b0: jmp 0x57c97c0
// asm:   0x57c97b2: jmp 0x57c97c0
// asm:   0x57c97b4: jmp 0x57c97c0
// asm:   0x57c97b6: jmp 0x57c97c0
// asm:   0x57c97b8: jmp 0x57c97c0
// asm:   0x57c97ba: jmp 0x57c97c0
// asm:   0x57c97bc: jmp 0x57c97c0
// asm:   0x57c97be: jmp 0x57c97c0
// asm:   0x57c97c0: mov r14, rax
// asm:   0x57c97c3: cmp edx, 1
// asm:   0x57c97c6: jne 0x57c97fd
// asm:   0x57c97c8: mov rdi, r14
// asm:   0x57c97cb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c97d0: mov rbx, qword ptr [rax]
// asm:   0x57c97d3: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57c97d8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c97dd: lea rax, [rip + 0x1ad6414]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57c97e4: mov rsi, qword ptr [rax]
// asm:   0x57c97e7: mov rdi, rsp
// asm:   0x57c97ea: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57c97ef: test rbx, rbx
// asm:   0x57c97f2: je 0x57c96cb
// asm:   0x57c97f8: jmp 0x57c9845
// asm:   0x57c97fa: mov r14, rax
// asm:   0x57c97fd: lea rdi, [rsp + 0x10]
// asm:   0x57c9802: call 0x2fcb280  ; il2cpp_runtime_helper_02fcb280()
// asm:   0x57c9807: jmp 0x57c985a
// asm:   0x57c9809: jmp 0x57c980b
// asm:   0x57c980b: mov r14, rax
// asm:   0x57c980e: cmp edx, 1
// asm:   0x57c9811: jne 0x57c9850
// asm:   0x57c9813: mov rdi, r14
// asm:   0x57c9816: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c981b: mov rbx, qword ptr [rax]
// asm:   0x57c981e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57c9823: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c9828: lea rax, [rip + 0x1ac4531]  ; MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose
// asm:   0x57c982f: mov rsi, qword ptr [rax]
// asm:   0x57c9832: lea rdi, [rsp + 0x20]
// asm:   0x57c9837: call 0x4d456c0  ; System_Collections_Generic_HashSet_Enumerator_object___Dispose()
// asm:   0x57c983c: test rbx, rbx
// asm:   0x57c983f: je 0x57c975a
// asm:   0x57c9845: mov rdi, rbx
// asm:   0x57c9848: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c984d: mov r14, rax
// asm:   0x57c9850: lea rdi, [rsp + 0x10]
// asm:   0x57c9855: call 0x2fcb2b0  ; il2cpp_runtime_helper_02fcb2b0()
// asm:   0x57c985a: mov rdi, r14
// asm:   0x57c985d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c9862: mov rdi, rax
// asm:   0x57c9865: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated
               (bool destroyInstantiatedGameObjects,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  Il2CppObject *go;
  System_Collections_Generic_HashSet_Enumerator_T__o *pSVar2;
  bool bVar3;
  System_Collections_Generic_HashSet_GameObject__o *__this_00;
  Photon_Pun_PhotonView_o *pPVar4;
  UnityEngine_GameObject_o *item;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar5;
  undefined1 local_88 [8];
  ExitGames_Client_Photon_NonAllocDictionary_K__V__o *pEStack_80;
  Il2CppObject *local_78;
  System_Collections_Generic_HashSet_Enumerator_T__o *local_70;
  System_Collections_Generic_HashSet_Enumerator_T__o local_68;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_48;
  
  if (Il2CppMethodInitialized_07544c52 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_GameObject_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_GameObject);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544c52 = '\x01';
  }
  local_88 = (undefined1  [8])0x0;
  pEStack_80 = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  local_48._index = 0;
  local_48._4_4_ = 0;
  local_48._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  local_68.fields._set = (System_Collections_Generic_HashSet_T__o *)0x0;
  local_68.fields._index = 0;
  local_68.fields._version = 0;
  local_68.fields._current = (Il2CppObject *)0x0;
  if (!destroyInstantiatedGameObjects) {
label_057c975a:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar1->lastUsedViewSubId = 0;
    pPVar1->lastUsedViewSubIdStatic = 0;
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_GameObject)
  ;
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_00,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (__this != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    EVar5 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                       (MethodInfo_3CC3270 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    local_48._dict = EVar5.fields._dict;
    local_48._index = EVar5.fields._index;
    EVar5 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                      ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_48,
                       (MethodInfo_440E2E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                      );
    pEStack_80 = EVar5.fields._dict;
    local_70 = (System_Collections_Generic_HashSet_Enumerator_T__o *)local_88;
    local_88._0_4_ = EVar5.fields._index;
    local_78 = (Il2CppObject *)0x0;
    pSVar2 = (System_Collections_Generic_HashSet_Enumerator_T__o *)local_88;
    if (__this_00 == (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
      while (local_70 = pSVar2,
            bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                              ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)local_88,
                               (MethodInfo_440E3B0 *)
                               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                              ), bVar3) {
        pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                           ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)local_88,
                            (MethodInfo_440E300 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                           );
        if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) goto label_057c9793;
        if ((pPVar4->fields).isRuntimeInstantiated != false) {
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar4,(MethodInfo *)0x0);
          ThrowNullReferenceException();
        }
        (pPVar4->fields).lastOnSerializeDataSent = (System_Collections_Generic_List_object__o *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar4->fields).lastOnSerializeDataSent);
        pSVar2 = local_70;
      }
    }
    else {
      while (bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                               ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)local_88,
                                (MethodInfo_440E3B0 *)
                                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                               ), bVar3) {
        pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                           ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)local_88,
                            (MethodInfo_440E300 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                           );
        if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) {
label_057c9793:
          ThrowNullReferenceException();
        }
        if ((pPVar4->fields).isRuntimeInstantiated == false) {
          (pPVar4->fields).lastOnSerializeDataSent = (System_Collections_Generic_List_object__o *)0x0;
          Il2CppCodeGenWriteBarrier(&(pPVar4->fields).lastOnSerializeDataSent);
        }
        else {
          item = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar4,(MethodInfo *)0x0);
          System_Collections_Generic_HashSet_object___Add
                    ((System_Collections_Generic_HashSet_object__o *)__this_00,(Il2CppObject *)item,
                     (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
        }
      }
    }
    ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
              ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)local_88,
               (MethodInfo_440E410 *)
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    if (__this_00 != (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
      System_Collections_Generic_HashSet_object___GetEnumerator
                (&local_68,(System_Collections_Generic_HashSet_object__o *)__this_00,
                 (MethodInfo_4FB3DA0 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_GetEnumerator)
      ;
      local_78 = (Il2CppObject *)0x0;
      local_70 = &local_68;
      while (bVar3 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext
                               (&local_68,
                                (MethodInfo_4C456D0 *)
                                MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_MoveNext),
            go = local_68.fields._current, bVar3) {
        method_00 = extraout_RDX;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          method_00 = extraout_RDX_00;
        }
        Photon_Pun_PhotonNetwork__RemoveInstantiatedGO((UnityEngine_GameObject_o *)go,true,method_00);
      }
      System_Collections_Generic_HashSet_Enumerator_object___Dispose
                (&local_68,
                 (MethodInfo_4C456C0 *)
                 MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose);
      goto label_057c975a;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ResetPhotonViewsOnSerialize
// il2cpp: void Photon_Pun_PhotonNetwork__ResetPhotonViewsOnSerialize (const MethodInfo* method);
// 0x57db800
// eh: try 0x57db903..0x57db958 -> pad 0x57db95f (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57db979..0x57db97e -> pad 0x57db99d cleanup
// eh: try 0x57db9a0..0x57db9aa -> pad 0x57db9b2 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57db95d: jmp 0x57db961
// asm:   0x57db95f: jmp 0x57db961
// asm:   0x57db961: mov rbx, rax
// asm:   0x57db964: cmp edx, 1
// asm:   0x57db967: jne 0x57db9a0
// asm:   0x57db969: mov rdi, rbx
// asm:   0x57db96c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57db971: mov rbx, qword ptr [rax]
// asm:   0x57db974: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57db979: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57db97e: lea rax, [rip + 0x1ac4273]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57db985: mov rsi, qword ptr [rax]
// asm:   0x57db988: mov rdi, rsp
// asm:   0x57db98b: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57db990: test rbx, rbx
// asm:   0x57db993: je 0x57db949
// asm:   0x57db995: mov rdi, rbx
// asm:   0x57db998: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57db99d: mov rbx, rax
// asm:   0x57db9a0: lea rdi, [rsp + 0x10]
// asm:   0x57db9a5: call 0x2fcb2e0  ; il2cpp_runtime_helper_02fcb2e0()
// asm:   0x57db9aa: mov rdi, rbx
// asm:   0x57db9ad: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57db9b2: mov rdi, rax
// asm:   0x57db9b5: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__ResetPhotonViewsOnSerialize(MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  bool bVar1;
  Photon_Pun_PhotonView_o *pPVar2;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar3;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_48;
  undefined8 local_38;
  undefined1 *local_30;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_28;
  
  if (Il2CppMethodInitialized_07544c53 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544c53 = '\x01';
  }
  local_48._index = 0;
  local_48._4_4_ = 0;
  local_28._index = 0;
  local_28._4_4_ = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  EVar3 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                     (MethodInfo_3CC3270 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  local_28._dict = EVar3.fields._dict;
  local_28._index = EVar3.fields._index;
  EVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                    ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_28,
                     (MethodInfo_440E2E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                    );
  local_48._dict = EVar3.fields._dict;
  local_30 = (undefined1 *)&local_48;
  local_48._index = EVar3.fields._index;
  local_38 = 0;
  while( true ) {
    bVar1 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                      ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_48,
                       (MethodInfo_440E3B0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                      );
    if (!bVar1) {
      ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
                ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_48,
                 (MethodInfo_440E410 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
      return;
    }
    pPVar2 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                       ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_48,
                        (MethodInfo_440E300 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                       );
    if (pPVar2 == (Photon_Pun_PhotonView_o *)0x0) break;
    (pPVar2->fields).lastOnSerializeDataSent = (System_Collections_Generic_List_object__o *)0x0;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields).lastOnSerializeDataSent);
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ExecuteRpc
// il2cpp: void Photon_Pun_PhotonNetwork__ExecuteRpc (ExitGames_Client_Photon_Hashtable_o* rpcData, Photon_Realtime_Player_o* sender, const MethodInfo* method);
// 0x57db9c0
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57dc004: cmp byte ptr [rip + 0x1d68c55], 0
// asm:   0x57dc22a: jmp 0x57dc02c
// asm:   0x57dc24d: cmp eax, r14d
// asm:   0x57dc250: mov qword ptr [rsp + 0x48], rbp
// asm:   0x57dc5ed: jmp 0x57dc7e2
// asm:   0x57dc73d: jmp 0x57dc338
// asm:   0x57dc8c4: jmp 0x57dd743
// asm:   0x57dca8f: jmp 0x57dd76b
// asm:   0x57dcb0a: mov rbp, qword ptr [rsp + 0x50]
// asm:   0x57dcb0f: test rbp, rbp
// asm:   0x57dcb12: jne 0x57dcba4
// asm:   0x57dcb18: jmp 0x57dca00
// asm:   0x57dcf9e: jmp 0x57dcbc0
// asm:   0x57dd05e: nop 
// asm:   0x57dd2ee: jmp 0x57dd060
// asm:   0x57dd729: mov rsi, qword ptr [rax]
// asm:   0x57dd72c: mov rdi, r14
// asm:   0x57dd72f: mov rdx, rbp
// asm:   0x57dd732: xor ecx, ecx
// asm:   0x57dd734: call 0x69c50f0  ; UnityEngine_Debug__LogErrorFormat()
// asm:   0x57dd739: jmp 0x57dc971

void Photon_Pun_PhotonNetwork__ExecuteRpc
               (ExitGames_Client_Photon_Hashtable_o *rpcData,Photon_Realtime_Player_o *sender,
               MethodInfo *method)

{
  byte bVar1;
  uint8_t uVar2;
  int32_t iVar3;
  uint32_t uVar4;
  undefined4 uVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Realtime_LoadBalancingClient_o *pPVar7;
  Photon_Realtime_Player_o *pPVar8;
  System_Collections_Generic_HashSet_byte__o *__this_00;
  UnityEngine_MonoBehaviour_o *x;
  System_Collections_Generic_Dictionary_object__object__o *pSVar9;
  long *plVar10;
  System_Reflection_ParameterInfo_o *pSVar11;
  Il2CppType *pIVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  MethodInfo *pMVar16;
  int32_t *piVar17;
  short *psVar18;
  byte *pbVar19;
  Photon_Pun_ServerSettings_o *pPVar20;
  System_String_o *pSVar21;
  Il2CppObject *pIVar22;
  System_String_array *pSVar23;
  System_String_o **ppSVar24;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar25;
  UnityEngine_MonoBehaviour_array *pUVar26;
  System_Type_o *pSVar27;
  System_Collections_Generic_List_object__o *value;
  System_Reflection_MethodInfo_o *pSVar28;
  System_Reflection_ParameterInfo_array *pSVar29;
  Photon_Pun_PhotonHandler_o *pPVar30;
  System_Type_o *pSVar31;
  undefined4 *puVar32;
  System_Object_array *pSVar33;
  Il2CppObject *pIVar34;
  long lVar35;
  System_String_o *str1;
  UnityEngine_Object_o *context;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  System_Type_o **targetAddress;
  ulong uVar36;
  Photon_Pun_PhotonView_o *pPVar37;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *pIVar38;
  int iVar39;
  ulong uVar40;
  uint uVar41;
  MethodInfo *local_c0;
  int local_b4;
  System_Object_array *local_b0;
  System_Type_array *local_a8;
  int local_a0;
  int32_t local_9c;
  Photon_Pun_PhotonView_o *local_98;
  Photon_Realtime_Player_o *pPStack_90;
  Photon_Pun_PhotonView_o *local_88;
  Photon_Pun_PhotonView_o *local_80;
  System_Collections_Generic_List_object__o *local_78;
  UnityEngine_MonoBehaviour_o *local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  int32_t local_5c;
  Photon_Realtime_Player_o *local_58;
  ExitGames_Client_Photon_Hashtable_o *local_50;
  Photon_Pun_PhotonView_o *local_48;
  Photon_Realtime_Player_o *pPStack_40;
  Photon_Pun_PhotonView_o *local_38;
  
  if (Il2CppMethodInitialized_07544c54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_MethodInfo_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_PhotonMessageInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonMessageInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PunExtensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    il2cpp_codegen_initialize_runtime_metadata(&"RPC method '{0}' found on object with PhotonView {1} but has wrong parameters. Implement as '{0}({2})'. PhotonMessageInfo is optional as final parameter.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).");
    il2cpp_codegen_initialize_runtime_metadata(&" but this PhotonView does not exist! Was remote PV.");
    il2cpp_codegen_initialize_runtime_metadata(&"Malformed RPC; this should never occur. Content: ");
    il2cpp_codegen_initialize_runtime_metadata(&" Remote called.");
    il2cpp_codegen_initialize_runtime_metadata(&"Received RPC: ");
    il2cpp_codegen_initialize_runtime_metadata(&" Maybe GO was destroyed but RPC not cleaned up.");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&" with a prefix of ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&" but this PhotonView does not exist! View was/is ours.");
    il2cpp_codegen_initialize_runtime_metadata(&"RPC method '{0}({2})' not found on object with PhotonView {1}. Implement as non-static. Apply [PunRPC]. Components on children are not found. Return type must be void or IEnumerator (if you enable RunRpcCoroutines). RPCs are a one-way message.");
    il2cpp_codegen_initialize_runtime_metadata(&"Could not find RPC with index: ");
    il2cpp_codegen_initialize_runtime_metadata(&". Going to ignore! Check PhotonServerSettings.RpcList");
    il2cpp_codegen_initialize_runtime_metadata(&" Owner called.");
    il2cpp_codegen_initialize_runtime_metadata(&"\" on viewID ");
    il2cpp_codegen_initialize_runtime_metadata(&"RPC method '{0}({2})' found {3}x on object with PhotonView {1}. Only one component should implement it.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).");
    il2cpp_codegen_initialize_runtime_metadata(&"ERROR You have missing MonoBehaviours on your gameobjects!");
    il2cpp_codegen_initialize_runtime_metadata(&" By: ");
    il2cpp_codegen_initialize_runtime_metadata(&", our prefix is ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received RPC \"");
    il2cpp_codegen_initialize_runtime_metadata(&"\" for viewID ");
    il2cpp_codegen_initialize_runtime_metadata(&". The RPC has been ignored.");
    Il2CppMethodInitialized_07544c54 = '\x01';
  }
  local_9c = 0;
  local_64 = 0;
  local_68 = 0;
  local_78 = (System_Collections_Generic_List_object__o *)0x0;
  if (rpcData == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
label_057dbe3c:
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar21 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                        ((System_Collections_IDictionary_o *)rpcData,true,(MethodInfo *)0x0);
    pSVar21 = System_String__Concat_52f0320("Malformed RPC; this should never occur. Content: ",pSVar21,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar21,(MethodInfo *)0x0);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                     ((System_Collections_Generic_Dictionary_object__object__o *)rpcData,
                      TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero,
                      (MethodInfo_4AAD6F0 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  if (!bVar14) goto label_057dbe3c;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pMVar16 = (MethodInfo *)
            ExitGames_Client_Photon_Hashtable__get_Item
                      (rpcData,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero,(MethodInfo *)0x0
                      );
  if (pMVar16 == (MethodInfo *)0x0) goto label_057dd76b;
  if ((((Il2CppClass *)pMVar16->methodPointer)->_1).element_class != (g_data_07556710->_1).element_class) {
label_057dbef7:
    il2cpp_codegen_raise_invalid_cast_exception(pMVar16);
  }
  piVar17 = il2cpp_vm_Object_Unbox((Il2CppObject *)pMVar16);
  iVar3 = *piVar17;
  local_60 = 0;
  local_9c = iVar3;
  bVar14 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                     ((System_Collections_Generic_Dictionary_object__object__o *)rpcData,
                      TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne,
                      (MethodInfo_4AAD6F0 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  uVar41 = 0;
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pMVar16 = (MethodInfo *)
              ExitGames_Client_Photon_Hashtable__get_Item
                        (rpcData,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne,
                         (MethodInfo *)0x0);
    if (pMVar16 == (MethodInfo *)0x0) goto label_057dd76b;
    if ((((Il2CppClass *)pMVar16->methodPointer)->_1).element_class != *(Il2CppClass **)(g_data_07556700 + 0x40))
    goto label_057dbef7;
    psVar18 = il2cpp_vm_Object_Unbox((Il2CppObject *)pMVar16);
    uVar41 = (uint)*psVar18;
    local_60 = uVar41;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                     ((System_Collections_Generic_Dictionary_object__object__o *)rpcData,
                      TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive,
                      (MethodInfo_4AAD6F0 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  uVar4 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (bVar14) {
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pMVar16 = (MethodInfo *)
              ExitGames_Client_Photon_Hashtable__get_Item
                        (rpcData,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive,
                         (MethodInfo *)0x0);
    if (pMVar16 == (MethodInfo *)0x0) goto label_057dd76b;
    if ((((Il2CppClass *)pMVar16->methodPointer)->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
    goto label_057dbef7;
    pbVar19 = il2cpp_vm_Object_Unbox((Il2CppObject *)pMVar16);
    bVar1 = *pbVar19;
    local_64 = (uint)bVar1;
    pPVar20 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(pMVar16);
    if ((pPVar20 == (Photon_Pun_ServerSettings_o *)0x0) ||
       (pSVar6 = (pPVar20->fields).RpcList, pSVar6 == (System_Collections_Generic_List_string__o *)0x0))
    goto label_057dd76b;
    if ((pSVar6->fields)._size + -1 < (int)(uint)bVar1) {
      pSVar21 = System_Int32__ToString((int32_t *)&local_64,(MethodInfo *)0x0);
      pSVar21 = System_String__Concat_5301f10
                          ("Could not find RPC with index: ",pSVar21,". Going to ignore! Check PhotonServerSettings.RpcList",(MethodInfo *)0x0);
      goto label_057dc94c;
    }
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar20 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)method_00);
    if ((pPVar20 == (Photon_Pun_ServerSettings_o *)0x0) ||
       (pSVar6 = (pPVar20->fields).RpcList, pSVar6 == (System_Collections_Generic_List_string__o *)0x0))
    goto label_057dd76b;
    pMVar16 = (MethodInfo *)
              System_Collections_Generic_List_object___get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,(uint)bVar1,
                         (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_string_get_Item);
label_057dbf43:
    local_c0 = pMVar16;
  }
  else {
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    local_c0 = (MethodInfo *)0x0;
    pMVar16 = (MethodInfo *)
              ExitGames_Client_Photon_Hashtable__get_Item
                        (rpcData,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree,
                         (MethodInfo *)0x0);
    if (pMVar16 != (MethodInfo *)0x0) {
      if ((Il2CppClass *)pMVar16->methodPointer != g_data_07556758) goto label_057dbef7;
      goto label_057dbf43;
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                     ((System_Collections_Generic_Dictionary_object__object__o *)rpcData,
                      TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,
                      (MethodInfo_4AAD6F0 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    local_b0 = (System_Object_array *)0x0;
    pIVar22 = ExitGames_Client_Photon_Hashtable__get_Item
                        (rpcData,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,
                         (MethodInfo *)0x0);
    pIVar38 = TypeInfo_object_array;
    if ((pIVar22 != (Il2CppObject *)0x0) &&
       (local_b0 = (System_Object_array *)il2cpp_vm_Object_IsInst(pIVar22,TypeInfo_object_array),
       local_b0 == (System_Object_array *)0x0)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar22,pIVar38);
    }
    uVar4 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    local_b0 = (System_Object_array *)0x0;
    uVar4 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar4 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544c60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c60 = '\x01';
  }
  local_98 = (Photon_Pun_PhotonView_o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) goto label_057dd76b;
  ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,iVar3,(Il2CppObject **)&local_98,
             (MethodInfo_3CC34E0 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
  pPVar37 = local_98;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar14 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pPVar37,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar39 = iVar3 / TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MAX_VIEW_IDS;
    pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar7 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar8 = (pPVar7->fields)._LocalPlayer_k__BackingField, pPVar8 != (Photon_Realtime_Player_o *)0x0)) {
      if (sender == (Photon_Realtime_Player_o *)0x0) {
        bVar14 = true;
      }
      else {
        bVar14 = iVar39 != (sender->fields).actorNumber;
      }
      if (iVar39 == (pPVar8->fields).actorNumber) {
        pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
        if (pSVar23 != (System_String_array *)0x0) {
          if ((int)pSVar23->max_length != 0) {
            pSVar23->m_Items[0] = "Received RPC \"";
            Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
            if ((pSVar23->max_length & 0xfffffffe) != 0) {
              pSVar23->m_Items[1] = (System_String_o *)local_c0;
              Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
              if (2 < (uint)pSVar23->max_length) {
                pSVar23->m_Items[2] = "\" for viewID ";
                Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
                pSVar21 = System_Int32__ToString(&local_9c,(MethodInfo *)0x0);
                if ((pSVar23->max_length & 0xfffffffc) != 0) {
                  pSVar23->m_Items[3] = pSVar21;
                  Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
                  if (4 < (uint)pSVar23->max_length) {
                    pSVar23->m_Items[4] = " but this PhotonView does not exist! View was/is ours.";
                    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
                    if (5 < (uint)pSVar23->max_length) {
                      if (bVar14) {
                        ppSVar24 = &" Remote called.";
                      }
                      else {
                        ppSVar24 = &" Owner called.";
                      }
                      pSVar23->m_Items[5] = *ppSVar24;
                      Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
                      if (6 < (uint)pSVar23->max_length) {
                        pSVar23->m_Items[6] = " By: ";
                        Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
                        if (sender == (Photon_Realtime_Player_o *)0x0) {
                          pSVar21 = (System_String_o *)0x0;
                        }
                        else {
                          pSVar21 = (*(sender->klass->vtable)._3_ToString.methodPtr)
                                              (sender,(sender->klass->vtable)._3_ToString.method);
                        }
                        if ((pSVar23->max_length & 0xfffffff8) != 0) {
                          ppSVar24 = pSVar23->m_Items + 7;
                          pSVar23->m_Items[7] = pSVar21;
label_057dc6f3:
                          Il2CppCodeGenWriteBarrier(ppSVar24);
                          pSVar21 = System_String__Concat_5302910(pSVar23,(MethodInfo *)0x0);
                          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                          }
                          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar21,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto label_057dd73e;
        }
      }
      else {
        pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,9);
        if (pSVar23 != (System_String_array *)0x0) {
          if ((int)pSVar23->max_length != 0) {
            pSVar23->m_Items[0] = "Received RPC \"";
            Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
            if ((pSVar23->max_length & 0xfffffffe) != 0) {
              pSVar23->m_Items[1] = (System_String_o *)local_c0;
              Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
              if (2 < (uint)pSVar23->max_length) {
                pSVar23->m_Items[2] = "\" for viewID ";
                Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
                pSVar21 = System_Int32__ToString(&local_9c,(MethodInfo *)0x0);
                if ((pSVar23->max_length & 0xfffffffc) != 0) {
                  pSVar23->m_Items[3] = pSVar21;
                  Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
                  if (4 < (uint)pSVar23->max_length) {
                    pSVar23->m_Items[4] = " but this PhotonView does not exist! Was remote PV.";
                    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
                    if (5 < (uint)pSVar23->max_length) {
                      if (bVar14) {
                        ppSVar24 = &" Remote called.";
                      }
                      else {
                        ppSVar24 = &" Owner called.";
                      }
                      pSVar23->m_Items[5] = *ppSVar24;
                      Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
                      if (6 < (uint)pSVar23->max_length) {
                        pSVar23->m_Items[6] = " By: ";
                        Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
                        if (sender == (Photon_Realtime_Player_o *)0x0) {
                          pSVar21 = (System_String_o *)0x0;
                        }
                        else {
                          pSVar21 = (*(sender->klass->vtable)._3_ToString.methodPtr)
                                              (sender,(sender->klass->vtable)._3_ToString.method);
                        }
                        if ((pSVar23->max_length & 0xfffffff8) != 0) {
                          pSVar23->m_Items[7] = pSVar21;
                          Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 7);
                          if (8 < (uint)pSVar23->max_length) {
                            ppSVar24 = pSVar23->m_Items + 8;
                            pSVar23->m_Items[8] = " Maybe GO was destroyed but RPC not cleaned up.";
                            goto label_057dc6f3;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
label_057dd73e:
          ThrowIndexOutOfRangeException();
        }
      }
    }
    goto label_057dd76b;
  }
  if (pPVar37 == (Photon_Pun_PhotonView_o *)0x0) goto label_057dd76b;
  if (Il2CppMethodInitialized_07544c8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8b = '\x01';
    uVar15 = (pPVar37->fields).prefixField;
  }
  else {
    uVar15 = (pPVar37->fields).prefixField;
  }
  if (uVar15 == 0xffffffff) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar25 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    if (pPVar25->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      uVar15 = (pPVar37->fields).prefixField;
    }
    else {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar25 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      }
      uVar15 = (uint)pPVar25->currentLevelPrefix;
      (pPVar37->fields).prefixField = uVar15;
    }
  }
  if (uVar15 != uVar41) {
    local_80 = pPVar37;
    pSVar23 = (System_String_array *)SZArrayNew(TypeInfo_string_array,9);
    if (pSVar23 != (System_String_array *)0x0) {
      if ((int)pSVar23->max_length != 0) {
        pSVar23->m_Items[0] = "Received RPC \"";
        Il2CppCodeGenWriteBarrier(pSVar23->m_Items);
        if ((pSVar23->max_length & 0xfffffffe) != 0) {
          pSVar23->m_Items[1] = (System_String_o *)local_c0;
          Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 1);
          if (2 < (uint)pSVar23->max_length) {
            pSVar23->m_Items[2] = "\" on viewID ";
            Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 2);
            pSVar21 = System_Int32__ToString(&local_9c,(MethodInfo *)0x0);
            pPVar37 = local_80;
            if ((pSVar23->max_length & 0xfffffffc) != 0) {
              pSVar23->m_Items[3] = pSVar21;
              Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 3);
              if (4 < (uint)pSVar23->max_length) {
                pSVar23->m_Items[4] = " with a prefix of ";
                Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 4);
                pSVar21 = System_Int32__ToString((int32_t *)&local_60,(MethodInfo *)0x0);
                if (5 < (uint)pSVar23->max_length) {
                  pSVar23->m_Items[5] = pSVar21;
                  Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 5);
                  if (6 < (uint)pSVar23->max_length) {
                    pSVar23->m_Items[6] = ", our prefix is ";
                    Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 6);
                    if (Il2CppMethodInitialized_07544c8b == '\0') {
                      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
                      Il2CppMethodInitialized_07544c8b = '\x01';
                    }
                    uVar41 = (pPVar37->fields).prefixField;
                    if (uVar41 == 0xffffffff) {
                      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                      }
                      pPVar25 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                      if (pPVar25->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                        uVar41 = (pPVar37->fields).prefixField;
                      }
                      else {
                        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                          pPVar25 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                        }
                        uVar41 = (uint)pPVar25->currentLevelPrefix;
                        (pPVar37->fields).prefixField = uVar41;
                      }
                    }
                    local_68 = uVar41;
                    pSVar21 = System_Int32__ToString((int32_t *)&local_68,(MethodInfo *)0x0);
                    if ((pSVar23->max_length & 0xfffffff8) != 0) {
                      pSVar23->m_Items[7] = pSVar21;
                      Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 7);
                      if (8 < (uint)pSVar23->max_length) {
                        pSVar23->m_Items[8] = ". The RPC has been ignored.";
                        Il2CppCodeGenWriteBarrier(pSVar23->m_Items + 8);
                        pSVar21 = System_String__Concat_5302910(pSVar23,(MethodInfo *)0x0);
                        goto label_057dc94c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto label_057dd73e;
    }
    goto label_057dd76b;
  }
  local_80 = pPVar37;
  pMVar16 = (MethodInfo *)0x0;
  bVar14 = System_String__IsNullOrEmpty((System_String_o *)local_c0,(MethodInfo *)0x0);
  if (bVar14) {
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar21 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                        ((System_Collections_IDictionary_o *)rpcData,true,(MethodInfo *)0x0);
    pSVar21 = System_String__Concat_52f0320("Malformed RPC; this should never occur. Content: ",pSVar21,(MethodInfo *)0x0);
label_057dc94c:
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar21,(MethodInfo *)0x0);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (1 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) goto label_057dc75b;
label_057dc5e3:
    uVar2 = (pPVar37->fields).Group;
  }
  else {
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 2) goto label_057dc5e3;
label_057dc75b:
    pSVar21 = System_String__Concat_52f0320
                        ("Received RPC: ",(System_String_o *)local_c0,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pMVar16 = (MethodInfo *)0x0;
    UnityEngine_Debug__Log((Il2CppObject *)pSVar21,(MethodInfo *)0x0);
    uVar2 = (pPVar37->fields).Group;
  }
  if (uVar2 != 0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
    if (__this_00 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057dd76b;
    bVar1 = (pPVar37->fields).Group;
    pMVar16 = (MethodInfo *)(ulong)bVar1;
    bVar14 = System_Collections_Generic_HashSet_byte___Contains
                       (__this_00,bVar1,
                        (MethodInfo_4F660B0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    if (!bVar14) {
      return;
    }
  }
  local_5c = iVar3;
  if ((local_b0 == (System_Object_array *)0x0) ||
     (pMVar16 = (MethodInfo *)local_b0->max_length, pMVar16 == (MethodInfo *)0x0)) {
    local_a8 = (System_Type_array *)0x0;
  }
  else {
    local_a8 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,(uint32_t)pMVar16);
    if (0 < (int)local_b0->max_length) {
      if (local_a8 == (System_Type_array *)0x0) {
        if (local_b0->m_Items[0] != (Il2CppObject *)0x0) {
          System_Object__GetType(local_b0->m_Items[0],(MethodInfo *)0x0);
          ThrowNullReferenceException();
        }
        goto label_057dd76b;
      }
      uVar40 = local_b0->max_length & 0xffffffff;
      targetAddress = local_a8->m_Items;
      uVar36 = 0;
      do {
        if (uVar40 <= uVar36) goto label_057dd73e;
        if (local_b0->m_Items[uVar36] == (Il2CppObject *)0x0) {
          if ((uint)local_a8->max_length <= uVar36) goto label_057dd73e;
          pMVar16 = (MethodInfo *)0x0;
        }
        else {
          pMVar16 = (MethodInfo *)System_Object__GetType(local_b0->m_Items[uVar36],(MethodInfo *)0x0);
          if ((pMVar16 != (MethodInfo *)0x0) &&
             (pIVar22 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pMVar16,(((local_a8->obj).klass)->_1).element_class),
             pIVar22 == (Il2CppObject *)0x0)) {
label_057dd743:
            pIVar22 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar22,(MethodInfo *)0x0);
          }
          if ((uint)local_a8->max_length <= uVar36) goto label_057dd73e;
        }
        *targetAddress = (System_Type_o *)pMVar16;
        Il2CppCodeGenWriteBarrier(targetAddress);
        uVar36 = uVar36 + 1;
        uVar41 = (uint)local_b0->max_length;
        uVar40 = (ulong)uVar41;
        targetAddress = targetAddress + 1;
      } while ((long)uVar36 < (long)(int)uVar41);
      pPVar37 = local_80;
    }
  }
  local_58 = sender;
  local_50 = rpcData;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (((TypeInfo_Photon_Pun_PhotonNetwork->static_fields->UseRpcMonoBehaviourCache == false) ||
      (pUVar26 = (pPVar37->fields).RpcMonoBehaviours, pUVar26 == (UnityEngine_MonoBehaviour_array *)0x0)) ||
     (pUVar26->max_length == 0)) {
    Photon_Pun_PhotonView__RefreshRpcMonoBehaviourCache(pPVar37,pMVar16);
    pUVar26 = (pPVar37->fields).RpcMonoBehaviours;
    if (pUVar26 == (UnityEngine_MonoBehaviour_array *)0x0) goto label_057dd76b;
  }
  uVar40 = 0;
  local_b4 = 0;
  local_a0 = 0;
  do {
    while( true ) {
      iVar3 = local_5c;
      uVar41 = (uint)pUVar26->max_length;
      if ((long)(int)uVar41 <= (long)uVar40) {
        if (local_b4 == 1) {
          return;
        }
        pSVar21 = *(System_String_o **)g_data_07556758->static_fields;
        if ((local_a8 == (System_Type_array *)0x0) || ((int)local_a8->max_length < 1)) goto label_057dd4ab;
        uVar40 = local_a8->max_length & 0xffffffff;
        uVar36 = 0;
        goto label_057dd40b;
      }
      if (uVar41 <= uVar40) goto label_057dd73e;
      x = pUVar26->m_Items[uVar40];
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar14 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar14) break;
      if (x == (UnityEngine_MonoBehaviour_o *)0x0) goto label_057dd76b;
      local_70 = x;
      pSVar27 = System_Object__GetType((Il2CppObject *)x,(MethodInfo *)0x0);
      local_78 = (System_Collections_Generic_List_object__o *)0x0;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar9 = (System_Collections_Generic_Dictionary_object__object__o *)
               TypeInfo_Photon_Pun_PhotonNetwork->static_fields->monoRPCMethodsCache;
      if (pSVar9 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057dd76b;
      bVar14 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                         (pSVar9,(Il2CppObject *)pSVar27,(Il2CppObject **)&local_78,
                          (MethodInfo_4AAF440 *)
                          MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_TryGetValue);
      if (!bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pSVar31 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->typePunRPC;
        if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
        }
        value = (System_Collections_Generic_List_object__o *)
                ExitGames_Client_Photon_SupportClass__GetMethods(pSVar27,pSVar31,(MethodInfo *)0x0);
        pSVar9 = (System_Collections_Generic_Dictionary_object__object__o *)
                 TypeInfo_Photon_Pun_PhotonNetwork->static_fields->monoRPCMethodsCache;
        if (pSVar9 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057dd76b;
        System_Collections_Generic_Dictionary_object__object___set_Item
                  (pSVar9,(Il2CppObject *)pSVar27,(Il2CppObject *)value,
                   (MethodInfo_4AAD4C0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_Type_List_MethodInfo_set_Item);
        local_78 = value;
      }
      if (local_78 != (System_Collections_Generic_List_object__o *)0x0) {
        if (local_b0 == (System_Object_array *)0x0) {
          iVar39 = 0;
          while (iVar39 < (local_78->fields)._size) {
            pSVar28 = System_Collections_Generic_List_object___get_Item
                                (local_78,iVar39,
                                 (MethodInfo_395CF20 *)
                                 MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item);
            if ((pSVar28 == (System_Reflection_MethodInfo_o *)0x0) ||
               (pSVar21 = (System_String_o *)
                          (*(pSVar28->klass->vtable)._8_unknown.methodPtr)
                                    (pSVar28,(pSVar28->klass->vtable)._8_unknown.method),
               pSVar21 == (System_String_o *)0x0)) goto label_057dd76b;
            bVar14 = System_String__Equals_52ffaf0(pSVar21,(System_String_o *)local_c0,(MethodInfo *)0x0);
            iVar13 = local_b4;
            if (bVar14) {
              if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
              }
              pSVar29 = Photon_Pun_PunExtensions__GetCachedParemeters(pSVar28,(MethodInfo *)0x0);
              if (pSVar29 == (System_Reflection_ParameterInfo_array *)0x0) goto label_057dd76b;
              local_a0 = local_a0 + 1;
              if (pSVar29->max_length == 0) {
                pIVar22 = System_Reflection_MethodBase__Invoke
                                    ((System_Reflection_MethodBase_o *)pSVar28,(Il2CppObject *)local_70,
                                     (System_Object_array *)0x0,(MethodInfo *)0x0);
                if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                }
                iVar13 = local_b4 + 1;
                if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->RunRpcCoroutines != false) {
                  pIVar22 = il2cpp_vm_Object_IsInst
                                      (pIVar22,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator);
                  pIVar38 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler;
joined_r0x057dd348:
                  TypeInfo_Photon_Pun_PhotonHandler = (Photon_Pun_PhotonHandler_c *)pIVar38;
                  iVar13 = local_b4 + 1;
                  if (pIVar22 != (Il2CppObject *)0x0) {
                    local_b4 = local_b4 + 1;
                    if ((pIVar38->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init(pIVar38);
                    }
                    pPVar30 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pIVar38);
                    if (pPVar30 == (Photon_Pun_PhotonHandler_o *)0x0) goto label_057dd76b;
                    UnityEngine_MonoBehaviour__StartCoroutine_691c390
                              ((UnityEngine_MonoBehaviour_o *)pPVar30,
                               (System_Collections_IEnumerator_o *)pIVar22,(MethodInfo *)0x0);
                    iVar13 = local_b4;
                  }
                }
              }
              else if ((int)pSVar29->max_length == 1) {
                pSVar11 = pSVar29->m_Items[0];
                if (pSVar11 == (System_Reflection_ParameterInfo_o *)0x0) goto label_057dd76b;
                pSVar27 = (*(pSVar11->klass->vtable)._11_get_ParameterType.methodPtr)
                                    (pSVar11,(pSVar11->klass->vtable)._11_get_ParameterType.method);
                pIVar12 = TypeRef_Photon_Pun_PhotonMessageInfo;
                if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init(g_data_075567a8);
                }
                pSVar31 = System_Type__GetTypeFromHandle
                                    ((System_RuntimeTypeHandle_o)pIVar12,(MethodInfo *)0x0);
                bVar14 = System_Type__op_Equality(pSVar27,pSVar31,(MethodInfo *)0x0);
                if (bVar14) {
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  }
                  pMVar16 = (MethodInfo *)
                            ExitGames_Client_Photon_Hashtable__get_Item
                                      (local_50,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo,
                                       (MethodInfo *)0x0);
                  if (pMVar16 == (MethodInfo *)0x0) goto label_057dd76b;
                  if ((((System_String_c *)pMVar16->methodPointer)->_1).element_class !=
                      (g_data_07556710->_1).element_class) goto label_057dbef7;
                  puVar32 = il2cpp_vm_Object_Unbox((Il2CppObject *)pMVar16);
                  uVar5 = *puVar32;
                  pSVar33 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                  local_98 = (Photon_Pun_PhotonView_o *)0x0;
                  local_88 = (Photon_Pun_PhotonView_o *)0x0;
                  pPStack_90 = local_58;
                  Il2CppCodeGenWriteBarrier(&pPStack_90);
                  local_98 = (Photon_Pun_PhotonView_o *)CONCAT44(local_98._4_4_,uVar5);
                  local_88 = local_80;
                  Il2CppCodeGenWriteBarrier(&local_88);
                  local_38 = local_88;
                  local_48 = local_98;
                  pPStack_40 = pPStack_90;
                  pIVar22 = il2cpp_vm_Object_Box
                                      ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonMessageInfo,&local_48);
                  if (pSVar33 == (System_Object_array *)0x0) goto label_057dd76b;
                  if ((pIVar22 != (Il2CppObject *)0x0) &&
                     (pIVar34 = il2cpp_vm_Object_IsInst(pIVar22,(((pSVar33->obj).klass)->_1).element_class),
                     pIVar34 == (Il2CppObject *)0x0)) goto label_057dd743;
                  if ((int)pSVar33->max_length == 0) goto label_057dd73e;
                  pSVar33->m_Items[0] = pIVar22;
                  Il2CppCodeGenWriteBarrier(pSVar33->m_Items);
                  pIVar22 = System_Reflection_MethodBase__Invoke
                                      ((System_Reflection_MethodBase_o *)pSVar28,(Il2CppObject *)local_70,
                                       pSVar33,(MethodInfo *)0x0);
                  iVar13 = local_b4 + 1;
                  if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->RunRpcCoroutines != false) {
                    pIVar22 = il2cpp_vm_Object_IsInst
                                        (pIVar22,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator);
                    pIVar38 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler;
                    goto joined_r0x057dd348;
                  }
                }
                local_b4 = iVar13;
                iVar13 = local_b4;
              }
            }
            local_b4 = iVar13;
            iVar39 = iVar39 + 1;
            if (local_78 == (System_Collections_Generic_List_object__o *)0x0) goto label_057dd76b;
          }
        }
        else {
          iVar39 = 0;
          while (iVar39 < (local_78->fields)._size) {
            pSVar28 = System_Collections_Generic_List_object___get_Item
                                (local_78,iVar39,
                                 (MethodInfo_395CF20 *)
                                 MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item);
            if ((pSVar28 == (System_Reflection_MethodInfo_o *)0x0) ||
               (pSVar21 = (System_String_o *)
                          (*(pSVar28->klass->vtable)._8_unknown.methodPtr)
                                    (pSVar28,(pSVar28->klass->vtable)._8_unknown.method),
               pSVar21 == (System_String_o *)0x0)) goto label_057dd76b;
            bVar14 = System_String__Equals_52ffaf0(pSVar21,(System_String_o *)local_c0,(MethodInfo *)0x0);
            iVar13 = local_b4;
            if (bVar14) {
              if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
              }
              pSVar29 = Photon_Pun_PunExtensions__GetCachedParemeters(pSVar28,(MethodInfo *)0x0);
              if (pSVar29 == (System_Reflection_ParameterInfo_array *)0x0) goto label_057dd76b;
              local_a0 = local_a0 + 1;
              uVar41 = (uint)local_b0->max_length;
              pMVar16 = (MethodInfo *)(ulong)uVar41;
              uVar15 = (uint)pSVar29->max_length;
              if (uVar15 == uVar41) {
                if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  pMVar16 = extraout_RDX;
                }
                bVar14 = Photon_Pun_PhotonNetwork__CheckTypeMatch(pSVar29,local_a8,pMVar16);
                if (bVar14) {
                  pSVar33 = local_b0;
label_057dcca2:
                  pIVar22 = System_Reflection_MethodBase__Invoke
                                      ((System_Reflection_MethodBase_o *)pSVar28,(Il2CppObject *)local_70,
                                       pSVar33,(MethodInfo *)0x0);
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  }
                  iVar13 = local_b4 + 1;
                  if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->RunRpcCoroutines != false) {
                    pIVar22 = il2cpp_vm_Object_IsInst
                                        (pIVar22,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator);
                    pIVar38 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler;
joined_r0x057dcf98:
                    TypeInfo_Photon_Pun_PhotonHandler = (Photon_Pun_PhotonHandler_c *)pIVar38;
                    iVar13 = local_b4 + 1;
                    if (pIVar22 != (Il2CppObject *)0x0) {
                      local_b4 = local_b4 + 1;
                      if ((pIVar38->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init(pIVar38);
                      }
                      pPVar30 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)pIVar38);
                      if (pPVar30 == (Photon_Pun_PhotonHandler_o *)0x0) goto label_057dd76b;
                      UnityEngine_MonoBehaviour__StartCoroutine_691c390
                                ((UnityEngine_MonoBehaviour_o *)pPVar30,
                                 (System_Collections_IEnumerator_o *)pIVar22,(MethodInfo *)0x0);
                      iVar13 = local_b4;
                    }
                  }
                }
              }
              else if (uVar41 + 1 == uVar15) {
                if (uVar15 == 0) goto label_057dd73e;
                plVar10 = *(long **)((long)pSVar29->m_Items +
                                    ((long)((pSVar29->max_length << 0x20) + -0x100000000) >> 0x1d));
                if (plVar10 == (long *)0x0) goto label_057dd76b;
                pSVar27 = (System_Type_o *)(**(code **)(*plVar10 + 0x1e8))();
                pIVar12 = TypeRef_Photon_Pun_PhotonMessageInfo;
                if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init(g_data_075567a8);
                }
                pSVar31 = System_Type__GetTypeFromHandle
                                    ((System_RuntimeTypeHandle_o)pIVar12,(MethodInfo *)0x0);
                bVar14 = System_Type__op_Equality(pSVar27,pSVar31,(MethodInfo *)0x0);
                if (bVar14) {
                  pMVar16 = extraout_RDX_00;
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                    pMVar16 = extraout_RDX_01;
                  }
                  bVar14 = Photon_Pun_PhotonNetwork__CheckTypeMatch(pSVar29,local_a8,pMVar16);
                  if (!bVar14) goto label_057dcbc0;
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  }
                  pMVar16 = (MethodInfo *)
                            ExitGames_Client_Photon_Hashtable__get_Item
                                      (local_50,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo,
                                       (MethodInfo *)0x0);
                  if (pMVar16 == (MethodInfo *)0x0) goto label_057dd76b;
                  if ((((System_String_c *)pMVar16->methodPointer)->_1).element_class !=
                      (g_data_07556710->_1).element_class) goto label_057dbef7;
                  puVar32 = il2cpp_vm_Object_Unbox((Il2CppObject *)pMVar16);
                  uVar5 = *puVar32;
                  pSVar33 = (System_Object_array *)
                            SZArrayNew(TypeInfo_object_array,(int)local_b0->max_length + 1);
                  System_Array__CopyTo
                            ((System_Array_o *)local_b0,(System_Array_o *)pSVar33,0,(MethodInfo *)0x0);
                  if (pSVar33 == (System_Object_array *)0x0) goto label_057dd76b;
                  local_98 = (Photon_Pun_PhotonView_o *)0x0;
                  local_88 = (Photon_Pun_PhotonView_o *)0x0;
                  pPStack_90 = local_58;
                  Il2CppCodeGenWriteBarrier(&pPStack_90);
                  local_98 = (Photon_Pun_PhotonView_o *)CONCAT44(local_98._4_4_,uVar5);
                  local_88 = local_80;
                  Il2CppCodeGenWriteBarrier(&local_88);
                  local_38 = local_88;
                  local_48 = local_98;
                  pPStack_40 = pPStack_90;
                  pIVar22 = il2cpp_vm_Object_Box
                                      ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonMessageInfo,&local_48);
                  if ((pIVar22 != (Il2CppObject *)0x0) &&
                     (pIVar34 = il2cpp_vm_Object_IsInst(pIVar22,(((pSVar33->obj).klass)->_1).element_class),
                     pIVar34 == (Il2CppObject *)0x0)) goto label_057dd743;
                  uVar41 = (uint)pSVar33->max_length;
                  if (uVar41 == 0) goto label_057dd73e;
                  lVar35 = (long)(((ulong)uVar41 << 0x20) + -0x100000000) >> 0x1d;
                  *(Il2CppObject **)((long)pSVar33->m_Items + lVar35) = pIVar22;
                  Il2CppCodeGenWriteBarrier((void **)((long)pSVar33->m_Items + lVar35));
                  pIVar22 = System_Reflection_MethodBase__Invoke
                                      ((System_Reflection_MethodBase_o *)pSVar28,(Il2CppObject *)local_70,
                                       pSVar33,(MethodInfo *)0x0);
                  iVar13 = local_b4 + 1;
                  if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->RunRpcCoroutines != false) {
                    pIVar22 = il2cpp_vm_Object_IsInst
                                        (pIVar22,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator);
                    pIVar38 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler;
                    goto joined_r0x057dcf98;
                  }
                }
                local_b4 = iVar13;
                iVar13 = local_b4;
              }
              else if (uVar15 == 1) {
                pSVar11 = pSVar29->m_Items[0];
                if ((pSVar11 == (System_Reflection_ParameterInfo_o *)0x0) ||
                   (pSVar27 = (*(pSVar11->klass->vtable)._11_get_ParameterType.methodPtr)
                                        (pSVar11,(pSVar11->klass->vtable)._11_get_ParameterType.method),
                   pSVar27 == (System_Type_o *)0x0)) goto label_057dd76b;
                bVar14 = System_Type__get_IsArray(pSVar27,(MethodInfo *)0x0);
                if (bVar14) {
                  pSVar33 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                  if (pSVar33 != (System_Object_array *)0x0) {
                    pIVar22 = il2cpp_vm_Object_IsInst
                                        (&local_b0->obj,(((pSVar33->obj).klass)->_1).element_class);
                    if (pIVar22 != (Il2CppObject *)0x0) {
                      if ((int)pSVar33->max_length != 0) {
                        pSVar33->m_Items[0] = &local_b0->obj;
                        Il2CppCodeGenWriteBarrier(pSVar33->m_Items);
                        goto label_057dcca2;
                      }
                      goto label_057dd73e;
                    }
                    goto label_057dd743;
                  }
                  goto label_057dd76b;
                }
              }
            }
label_057dcbc0:
            local_b4 = iVar13;
            iVar39 = iVar39 + 1;
            if (local_78 == (System_Collections_Generic_List_object__o *)0x0) goto label_057dd76b;
          }
        }
      }
      uVar40 = uVar40 + 1;
      pUVar26 = (local_80->fields).RpcMonoBehaviours;
      pPVar37 = local_80;
      if (pUVar26 == (UnityEngine_MonoBehaviour_array *)0x0) goto label_057dd76b;
    }
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"ERROR You have missing MonoBehaviours on your gameobjects!",(MethodInfo *)0x0);
    uVar40 = uVar40 + 1;
    pUVar26 = (pPVar37->fields).RpcMonoBehaviours;
  } while (pUVar26 != (UnityEngine_MonoBehaviour_array *)0x0);
label_057dd76b:
  ThrowNullReferenceException();
  while( true ) {
    pSVar27 = local_a8->m_Items[uVar36];
    bVar14 = System_String__op_Inequality
                       (pSVar21,*(System_String_o **)g_data_07556758->static_fields,(MethodInfo *)0x0);
    if (bVar14) {
      pSVar21 = System_String__Concat_52f0320(pSVar21,", ",(MethodInfo *)0x0);
    }
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    bVar14 = System_Type__op_Equality(pSVar27,(System_Type_o *)0x0,(MethodInfo *)0x0);
    if (bVar14) {
      str1 = "null";
    }
    else {
      if (pSVar27 == (System_Type_o *)0x0) goto label_057dd76b;
      str1 = (System_String_o *)
             (*(pSVar27->klass->vtable)._8_unknown.methodPtr)
                       (pSVar27,(pSVar27->klass->vtable)._8_unknown.method);
    }
    pSVar21 = System_String__Concat_52f0320(pSVar21,str1,(MethodInfo *)0x0);
    uVar36 = uVar36 + 1;
    uVar41 = (uint)local_a8->max_length;
    uVar40 = (ulong)uVar41;
    pPVar37 = local_80;
    if ((long)(int)uVar41 <= (long)uVar36) break;
label_057dd40b:
    if (uVar40 <= uVar36) goto label_057dd73e;
  }
label_057dd4ab:
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  context = (UnityEngine_Object_o *)0x0;
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pPVar37,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    context = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar37,(MethodInfo *)0x0);
  }
  if (local_b4 == 0) {
    pSVar33 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (local_a0 == 0) {
      if (pSVar33 != (System_Object_array *)0x0) {
        il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)local_c0);
        il2cpp_runtime_helper_02ac8d90(pSVar33,0,local_c0);
        local_98 = (Photon_Pun_PhotonView_o *)CONCAT44(local_98._4_4_,iVar3);
        pIVar22 = il2cpp_vm_Object_Box(g_data_07556710,&local_98);
        il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,pIVar22);
        il2cpp_runtime_helper_02ac8d90(pSVar33,1,pIVar22);
        il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)pSVar21);
        il2cpp_runtime_helper_02ac8d90(pSVar33,2,pSVar21);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        ppSVar24 = &"RPC method '{0}({2})' not found on object with PhotonView {1}. Implement as non-static. Apply [PunRPC]. Components on children are not found. Return type must be void or IEnumerator (if you enable RunRpcCoroutines). RPCs are a one-way message.";
        goto label_057dd729;
      }
    }
    else if (pSVar33 != (System_Object_array *)0x0) {
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)local_c0);
      il2cpp_runtime_helper_02ac8d90(pSVar33,0,local_c0);
      local_98 = (Photon_Pun_PhotonView_o *)CONCAT44(local_98._4_4_,iVar3);
      pIVar22 = il2cpp_vm_Object_Box(g_data_07556710,&local_98);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,pIVar22);
      il2cpp_runtime_helper_02ac8d90(pSVar33,1,pIVar22);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)pSVar21);
      il2cpp_runtime_helper_02ac8d90(pSVar33,2,pSVar21);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      ppSVar24 = &"RPC method '{0}' found on object with PhotonView {1} but has wrong parameters. Implement as '{0}({2})'. PhotonMessageInfo is optional as final parameter.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).";
label_057dd729:
      UnityEngine_Debug__LogErrorFormat_68c50f0(context,*ppSVar24,pSVar33,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pSVar33 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
    if (pSVar33 != (System_Object_array *)0x0) {
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)local_c0);
      il2cpp_runtime_helper_02ac8d90(pSVar33,0,local_c0);
      local_98 = (Photon_Pun_PhotonView_o *)CONCAT44(local_98._4_4_,iVar3);
      pIVar22 = il2cpp_vm_Object_Box(g_data_07556710,&local_98);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,pIVar22);
      il2cpp_runtime_helper_02ac8d90(pSVar33,1,pIVar22);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,(Il2CppObject *)pSVar21);
      il2cpp_runtime_helper_02ac8d90(pSVar33,2,pSVar21);
      local_48 = (Photon_Pun_PhotonView_o *)CONCAT44(local_48._4_4_,local_a0);
      pIVar22 = il2cpp_vm_Object_Box(g_data_07556710,&local_48);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar33,pIVar22);
      il2cpp_runtime_helper_02ac8d90(pSVar33,3,pIVar22);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      ppSVar24 = &"RPC method '{0}({2})' found {3}x on object with PhotonView {1}. Only one component should implement it.Return type must be void or IEnumerator (if you enable RunRpcCoroutines).";
      goto label_057dd729;
    }
  }
  goto label_057dd76b;
}


// Photon.Pun.PhotonNetwork$$CheckTypeMatch
// il2cpp: bool Photon_Pun_PhotonNetwork__CheckTypeMatch (System_Reflection_ParameterInfo_array* methodParameters, System_Type_array* callParameterTypes, const MethodInfo* method);
// 0x57dd910
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57dda6a: jmp 0x57dd93d

bool Photon_Pun_PhotonNetwork__CheckTypeMatch
               (System_Reflection_ParameterInfo_array *methodParameters,System_Type_array *callParameterTypes,
               MethodInfo *method)

{
  int iVar1;
  System_Reflection_ParameterInfo_o *pSVar2;
  System_Type_o *left;
  bool bVar3;
  System_Type_o *pSVar4;
  uint uVar5;
  long lVar6;
  
  if ((methodParameters == (System_Reflection_ParameterInfo_array *)0x0) ||
     (callParameterTypes == (System_Type_array *)0x0)) {
label_057dda85:
    ThrowNullReferenceException();
  }
  iVar1 = (int)callParameterTypes->max_length;
  if ((int)methodParameters->max_length < iVar1) {
label_057dd93d:
    bVar3 = false;
  }
  else {
    bVar3 = true;
    if (0 < iVar1) {
      lVar6 = 0;
      do {
        uVar5 = (uint)lVar6;
        if ((uint)methodParameters->max_length <= uVar5) {
label_057dda80:
          ThrowIndexOutOfRangeException();
        }
        pSVar2 = methodParameters->m_Items[lVar6];
        if (pSVar2 == (System_Reflection_ParameterInfo_o *)0x0) goto label_057dda85;
        pSVar4 = (*(pSVar2->klass->vtable)._11_get_ParameterType.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._11_get_ParameterType.method);
        if ((uint)callParameterTypes->max_length <= uVar5) goto label_057dda80;
        left = callParameterTypes->m_Items[lVar6];
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        bVar3 = System_Type__op_Inequality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
        if (bVar3) {
          if ((uint)callParameterTypes->max_length <= uVar5) goto label_057dda80;
          if (pSVar4 == (System_Type_o *)0x0) goto label_057dda85;
          bVar3 = (*(pSVar4->klass->vtable)._22_IsAssignableFrom.methodPtr)
                            (pSVar4,callParameterTypes->m_Items[lVar6],
                             (pSVar4->klass->vtable)._22_IsAssignableFrom.method);
          if (!bVar3) {
            bVar3 = (*(pSVar4->klass->vtable)._72_get_IsEnum.methodPtr)
                              (pSVar4,(pSVar4->klass->vtable)._72_get_IsEnum.method);
            if (!bVar3) goto label_057dd93d;
            if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_07556760);
            }
            pSVar4 = System_Enum__GetUnderlyingType(pSVar4,(MethodInfo *)0x0);
            if ((uint)callParameterTypes->max_length <= uVar5) goto label_057dda80;
            if (pSVar4 == (System_Type_o *)0x0) goto label_057dda85;
            bVar3 = (*(pSVar4->klass->vtable)._22_IsAssignableFrom.methodPtr)
                              (pSVar4,callParameterTypes->m_Items[lVar6],
                               (pSVar4->klass->vtable)._22_IsAssignableFrom.method);
            if (!bVar3) goto label_057dd93d;
          }
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)callParameterTypes->max_length);
      bVar3 = true;
    }
  }
  return bVar3;
}


// Photon.Pun.PhotonNetwork$$DestroyPlayerObjects
// il2cpp: void Photon_Pun_PhotonNetwork__DestroyPlayerObjects (int32_t playerId, bool localOnly, const MethodInfo* method);
// 0x57d8260
// eh: try 0x57d8491..0x57d8702 -> pad 0x57d8714 (+18 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57d8732..0x57d8737 -> pad 0x57d8756 cleanup
// eh: try 0x57d8759..0x57d8763 -> pad 0x57d87be catch (...) [compiler noexcept guard]
// eh: try 0x57d877f..0x57d8784 -> pad 0x57d87a9 cleanup
// eh: try 0x57d87ac..0x57d87b6 -> pad 0x57d87be catch (...) [compiler noexcept guard]
// asm: 56 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d857d: jmp 0x57d8498
// asm:   0x57d8702: jmp 0x57d871a
// asm:   0x57d8704: jmp 0x57d871a
// asm:   0x57d8706: jmp 0x57d871a
// asm:   0x57d8708: jmp 0x57d871a
// asm:   0x57d870a: jmp 0x57d871a
// asm:   0x57d870c: jmp 0x57d871a
// asm:   0x57d870e: jmp 0x57d871a
// asm:   0x57d8710: jmp 0x57d871a
// asm:   0x57d8712: jmp 0x57d871a
// asm:   0x57d8714: jmp 0x57d871a
// asm:   0x57d8716: jmp 0x57d871a
// asm:   0x57d8718: jmp 0x57d871a
// asm:   0x57d871a: mov rbx, rax
// asm:   0x57d871d: cmp edx, 1
// asm:   0x57d8720: jne 0x57d8759
// asm:   0x57d8722: mov rdi, rbx
// asm:   0x57d8725: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57d872a: mov rbx, qword ptr [rax]
// asm:   0x57d872d: mov qword ptr [rsp + 8], rbx
// asm:   0x57d8732: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57d8737: lea rax, [rip + 0x1ac74ba]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57d873e: mov rsi, qword ptr [rax]
// asm:   0x57d8741: lea rdi, [rsp + 0x20]
// asm:   0x57d8746: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57d874b: test rbx, rbx
// asm:   0x57d874e: je 0x57d860b
// asm:   0x57d8754: jmp 0x57d87a1
// asm:   0x57d8756: mov rbx, rax
// asm:   0x57d8759: lea rdi, [rsp + 8]
// asm:   0x57d875e: call 0x2fcb310  ; il2cpp_runtime_helper_02fcb310()
// asm:   0x57d8763: jmp 0x57d87b6
// asm:   0x57d8765: jmp 0x57d8767
// asm:   0x57d8767: mov rbx, rax
// asm:   0x57d876a: cmp edx, 1
// asm:   0x57d876d: jne 0x57d87ac
// asm:   0x57d876f: mov rdi, rbx
// asm:   0x57d8772: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57d8777: mov rbx, qword ptr [rax]
// asm:   0x57d877a: mov qword ptr [rsp + 8], rbx
// asm:   0x57d877f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57d8784: lea rax, [rip + 0x1ab55d5]  ; MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose
// asm:   0x57d878b: mov rsi, qword ptr [rax]
// asm:   0x57d878e: lea rdi, [rsp + 0x40]
// asm:   0x57d8793: call 0x4d456c0  ; System_Collections_Generic_HashSet_Enumerator_object___Dispose()
// asm:   0x57d8798: test rbx, rbx
// asm:   0x57d879b: je 0x57d86df
// asm:   0x57d87a1: mov rdi, rbx
// asm:   0x57d87a4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57d87a9: mov rbx, rax
// asm:   0x57d87ac: lea rdi, [rsp + 8]
// asm:   0x57d87b1: call 0x2fcb340  ; il2cpp_runtime_helper_02fcb340()
// asm:   0x57d87b6: mov rdi, rbx
// asm:   0x57d87b9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57d87be: mov rdi, rax
// asm:   0x57d87c1: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d8260
               (int32_t playerId,bool localOnly,MethodInfo *method)

{
  int value;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Realtime_Player_o *pPVar1;
  Il2CppObject *go;
  bool bVar2;
  System_Collections_Generic_HashSet_GameObject__o *__this_00;
  Photon_Pun_PhotonView_o *__this_01;
  UnityEngine_GameObject_o *item;
  System_Action_PhotonView__Player__o *pSVar3;
  System_String_o *pSVar4;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *pMVar5;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  undefined7 in_register_00000031;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar6;
  int32_t iStack_8c;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_88;
  System_Collections_Generic_HashSet_GameObject__o *pSStack_70;
  System_Collections_Generic_HashSet_Enumerator_T__o SStack_68;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_48;
  
  pMVar5 = (MethodInfo *)CONCAT71(in_register_00000031,localOnly);
  iStack_8c = playerId;
  if (Il2CppMethodInitialized_07544c55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_GameObject_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_GameObject);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&"Null view");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to Destroy objects of playerId: ");
    Il2CppMethodInitialized_07544c55 = '\x01';
  }
  EStack_88._index = 0;
  EStack_88._4_4_ = 0;
  EStack_88._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  EStack_48._index = 0;
  EStack_48._4_4_ = 0;
  EStack_48._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  SStack_68.fields._set = (System_Collections_Generic_HashSet_T__o *)0x0;
  SStack_68.fields._index = 0;
  SStack_68.fields._version = 0;
  SStack_68.fields._current = (Il2CppObject *)0x0;
  if (playerId < 1) {
    pSVar4 = System_Int32__ToString(&iStack_8c,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("Failed to Destroy objects of playerId: ",pSVar4,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    return;
  }
  if (!localOnly) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer(playerId,pMVar5);
    Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(playerId,pMVar5);
    Photon_Pun_PhotonNetwork__SendDestroyOfPlayer(playerId,pMVar5);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_GameObject)
  ;
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_00,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_ctor);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  pSStack_70 = __this_00;
  if (__this != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    EVar6 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                       (MethodInfo_3CC3270 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    EStack_48._dict = EVar6.fields._dict;
    EStack_48._index = EVar6.fields._index;
    EVar6 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                      ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_48,
                       (MethodInfo_440E2E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                      );
    EStack_88._dict = EVar6.fields._dict;
    EStack_88._index = EVar6.fields._index;
    while (bVar2 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                             ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_88,
                              (MethodInfo_440E3B0 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                             ), bVar2) {
      __this_01 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_88,
                             (MethodInfo_440E300 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                            );
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)"Null view",(MethodInfo *)0x0);
      }
      else {
        if (__this_01 == (Photon_Pun_PhotonView_o *)0x0) {
          ThrowNullReferenceException();
        }
        value = (__this_01->fields)._CreatorActorNr_k__BackingField;
        if (value == playerId) {
          item = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0)
          ;
          if (pSStack_70 == (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
            ThrowNullReferenceException();
          }
          System_Collections_Generic_HashSet_object___Add
                    ((System_Collections_Generic_HashSet_object__o *)pSStack_70,(Il2CppObject *)item,
                     (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_Add);
        }
        else if ((__this_01->fields).ownerActorNr == playerId) {
          pPVar1 = (__this_01->fields)._Owner_k__BackingField;
          Photon_Pun_PhotonView__set_OwnerActorNr(__this_01,value,method_00);
          Photon_Pun_PhotonView__set_ControllerActorNr
                    (__this_01,(__this_01->fields)._CreatorActorNr_k__BackingField,method_01);
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
          }
          else {
            pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
          }
          if (pSVar3 != (System_Action_PhotonView__Player__o *)0x0) {
            if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
              if (pSVar3 == (System_Action_PhotonView__Player__o *)0x0) {
                ThrowNullReferenceException();
              }
            }
            (*(code *)(pSVar3->fields).invoke_impl)
                      ((pSVar3->fields).method_code,__this_01,pPVar1,(pSVar3->fields).method);
          }
        }
      }
    }
    ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
              ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_88,
               (MethodInfo_440E410 *)
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    if (pSStack_70 != (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
      System_Collections_Generic_HashSet_object___GetEnumerator
                (&SStack_68,(System_Collections_Generic_HashSet_object__o *)pSStack_70,
                 (MethodInfo_4FB3DA0 *)MethodInfo_System_Collections_Generic_HashSet_GameObject_GetEnumerator)
      ;
      while (bVar2 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext
                               (&SStack_68,
                                (MethodInfo_4C456D0 *)
                                MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_MoveNext),
            go = SStack_68.fields._current, bVar2) {
        pMVar5 = extraout_RDX;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pMVar5 = extraout_RDX_00;
        }
        Photon_Pun_PhotonNetwork__RemoveInstantiatedGO((UnityEngine_GameObject_o *)go,true,pMVar5);
      }
      System_Collections_Generic_HashSet_Enumerator_object___Dispose
                (&SStack_68,
                 (MethodInfo_4C456C0 *)
                 MethodInfo_System_Collections_Generic_HashSet_Enumerator_GameObject_Dispose);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$DestroyAll
// il2cpp: void Photon_Pun_PhotonNetwork__DestroyAll (bool localOnly, const MethodInfo* method);
// 0x57d8920
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d892c: test bl, bl
// asm:   0x57d892e: je 0x57d8965

void Photon_Pun_PhotonNetwork__DestroyAll_56d8920(bool localOnly,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppClass *klass;
  
  klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  if (Il2CppMethodInitialized_07544c56 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c56 = '\x01';
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (localOnly) {
    uVar1 = (klass->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((klass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(klass);
    }
    Photon_Pun_PhotonNetwork__OpRemoveCompleteCache((MethodInfo *)klass);
    Photon_Pun_PhotonNetwork__SendDestroyOfAll((MethodInfo *)klass);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,method);
    return;
  }
  Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,method);
  return;
}


// Photon.Pun.PhotonNetwork$$RemoveInstantiatedGO
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveInstantiatedGO (UnityEngine_GameObject_o* go, bool localOnly, const MethodInfo* method);
// 0x57d7830
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d7a22: jmp 0x57d7e6a
// asm:   0x57d7a6d: mov rdi, rbx
// asm:   0x57d7b3d: jmp 0x57d7e6a

void Photon_Pun_PhotonNetwork__RemoveInstantiatedGO
               (UnityEngine_GameObject_o *go,bool localOnly,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  Photon_Pun_PhotonView_o *photonView;
  Photon_Pun_PhotonView_o *__this;
  UnityEngine_Transform_o *__this_00;
  System_String_o *pSVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  ulong uVar9;
  MethodInfo *method_00;
  int index;
  MethodInfo *method_01;
  Photon_Pun_PhotonView_o *method_02;
  System_Collections_Generic_List_PhotonView__o *pSVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544c57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_PhotonView_71ab260);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_IPunPrefabPool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_PhotonView_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_PhotonView_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_PhotonView_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to 'network-remove' GameObject. Client is neither owner nor MasterClient taking over for owner who left: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to 'network-remove' GameObject because it's null.");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to 'network-remove' GameObject because has no PhotonView components: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Network destroy Instantiated GO: ");
    Il2CppMethodInitialized_07544c57 = '\x01';
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits != false) {
    return;
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)go,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pSVar6 = "Failed to 'network-remove' GameObject because it's null.";
label_057d7a70:
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (go == (UnityEngine_GameObject_o *)0x0) goto label_057d7e6a;
  UnityEngine_GameObject__GetComponentsInChildren_object__353c230
            (go,true,(System_Collections_Generic_List_T__o *)
                     TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs,
             (MethodInfo_353C230 *)
             MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_PhotonView_71ab260);
  pSVar6 = "Failed to 'network-remove' GameObject because has no PhotonView components: ";
  pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
  if (pSVar10 == (System_Collections_Generic_List_PhotonView__o *)0x0) goto label_057d7e6a;
  if ((pSVar10->fields)._size < 1) {
    pSVar8 = (*(go->klass->vtable)._3_ToString.methodPtr)(go,(go->klass->vtable)._3_ToString.method);
    pSVar6 = System_String__Concat_52f0320(pSVar6,pSVar8,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    goto label_057d7a70;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
    if (pSVar10 == (System_Collections_Generic_List_PhotonView__o *)0x0) goto label_057d7e6a;
  }
  method_01 = (MethodInfo *)0x0;
  photonView = System_Collections_Generic_List_object___get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar10,0,
                          (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_PhotonView_get_Item
                         );
  pSVar6 = "Failed to 'network-remove' GameObject. Client is neither owner nor MasterClient taking over for owner who left: ";
  if (localOnly) {
    if (photonView == (Photon_Pun_PhotonView_o *)0x0) goto label_057d7e6a;
  }
  else {
    if (photonView == (Photon_Pun_PhotonView_o *)0x0) goto label_057d7e6a;
    if ((photonView->fields)._IsMine_k__BackingField == false) {
      pSVar8 = (*(photonView->klass->vtable)._3_ToString.methodPtr)
                         (photonView,(photonView->klass->vtable)._3_ToString.method);
      pSVar6 = System_String__Concat_52f0320(pSVar6,pSVar8,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
      if (pSVar10 != (System_Collections_Generic_List_PhotonView__o *)0x0) {
        piVar1 = &(pSVar10->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar10->fields)._size;
        (pSVar10->fields)._size = 0;
        if (length < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,length,(MethodInfo *)0x0);
        return;
      }
      goto label_057d7e6a;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy(photonView,method_01);
  }
  iVar2 = (photonView->fields)._CreatorActorNr_k__BackingField;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
  if (pSVar10 == (System_Collections_Generic_List_PhotonView__o *)0x0) goto label_057d7e6a;
  index = (pSVar10->fields)._size + -1;
  if (index < 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d7b03;
label_057d7c65:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (1 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) goto label_057d7c84;
label_057d7b19:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d7b26;
label_057d7cd8:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
  }
  else {
    do {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
      if (pSVar10 == (System_Collections_Generic_List_PhotonView__o *)0x0) goto label_057d7e6a;
      __this = System_Collections_Generic_List_object___get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar10,index,
                          (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_PhotonView_get_Item
                         );
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar5) {
        if (index == 0) {
          if (__this == (Photon_Pun_PhotonView_o *)0x0) goto label_057d7e6a;
        }
        else {
          if (__this == (Photon_Pun_PhotonView_o *)0x0) goto label_057d7e6a;
          if ((__this->fields)._CreatorActorNr_k__BackingField != iVar2) {
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__SetParent_692d510
                        (__this_00,(UnityEngine_Transform_o *)0x0,true,(MethodInfo *)0x0);
              goto label_057d7b50;
            }
            goto label_057d7e6a;
          }
        }
        method_02 = photonView;
        Photon_Pun_PhotonView__OnPreNetDestroy(__this,photonView,method_00);
        if (0 < (__this->fields).InstantiationId) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          Photon_Pun_PhotonNetwork__LocalCleanPhotonView(__this,(MethodInfo *)method_02);
        }
        if (!localOnly) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(__this,(MethodInfo *)method_02);
        }
      }
label_057d7b50:
      index = index + -1;
    } while (-1 < index);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d7c65;
label_057d7b03:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 2) goto label_057d7b19;
label_057d7c84:
    pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)go,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat_52f0320("Network destroy Instantiated GO: ",pSVar6,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d7cd8;
label_057d7b26:
    pSVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->foundPVs;
  }
  if (pSVar10 != (System_Collections_Generic_List_PhotonView__o *)0x0) {
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar2 = (pSVar10->fields)._size;
    (pSVar10->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    UnityEngine_GameObject__SetActive(go,false,(MethodInfo *)0x0);
    obj = (Il2CppObject *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->prefabPool;
    if (obj != (Il2CppObject *)0x0) {
      pIVar3 = obj->klass;
      uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Pun_IPunPrefabPool_c **)((long)&pIVar4->interfaceType + lVar11) ==
              TypeInfo_Photon_Pun_IPunPrefabPool) {
            pVVar7 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 1);
            goto label_057d7da4;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Pun_IPunPrefabPool,1);
label_057d7da4:
      (*pVVar7->methodPtr)(obj,go,pVVar7->method);
      return;
    }
  }
label_057d7e6a:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$ServerCleanInstantiateAndDestroy
// il2cpp: void Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy (Photon_Pun_PhotonView_o* photonView, const MethodInfo* method);
// 0x57dde50
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57de082: jmp 0x57ddf7a

void Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy
               (Photon_Pun_PhotonView_o *photonView,MethodInfo *method)

{
  int32_t iVar1;
  uint32_t uVar2;
  Il2CppObject *pIVar3;
  ExitGames_Client_Photon_Hashtable_o *pEVar4;
  Photon_Pun_PhotonNetwork_c *klass;
  undefined8 in_RAX;
  Il2CppObject *pIVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  Photon_Realtime_RaiseEventOptions_o *pPVar7;
  MethodInfo *in_R8;
  undefined8 local_38;
  
  local_38 = in_RAX;
  if (Il2CppMethodInitialized_07544c58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c58 = '\x01';
  }
  if (photonView == (Photon_Pun_PhotonView_o *)0x0) goto label_057de087;
  if ((photonView->fields).isRuntimeInstantiated == false) {
    iVar1 = (photonView->fields).viewIdField;
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    iVar1 = (photonView->fields).InstantiationId;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteSeven;
    pEVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->removeFilter;
    local_38 = CONCAT44(iVar1,(undefined4)local_38);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&local_38 + 4));
    if (pEVar4 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057de087;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar4,pIVar3,pIVar5,(MethodInfo *)0x0);
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar7 = pPVar6->ServerCleanOptions;
    if (pPVar7 == (Photon_Realtime_RaiseEventOptions_o *)0x0) goto label_057de087;
    (pPVar7->fields).CachingOption = 6;
    pEVar4 = pPVar6->removeFilter;
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    Photon_Pun_PhotonNetwork__RaiseEventInternal
              (0xca,(Il2CppObject *)pEVar4,pPVar7,
               (ExitGames_Client_Photon_SendOptions_o)
               (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pIVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero;
  pEVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ServerCleanDestroyEvent;
  local_38 = CONCAT44(local_38._4_4_,iVar1);
  pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
  if (pEVar4 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar4,pIVar3,pIVar5,(MethodInfo *)0x0);
    klass = TypeInfo_Photon_Pun_PhotonNetwork;
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar7 = pPVar6->ServerCleanOptions;
    if (pPVar7 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (pPVar7->fields).CachingOption = ((photonView->fields).isRuntimeInstantiated == false) * '\x05';
      if ((klass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)klass);
        pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        pPVar7 = pPVar6->ServerCleanOptions;
      }
      pEVar4 = pPVar6->ServerCleanDestroyEvent;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (0xcc,(Il2CppObject *)pEVar4,pPVar7,
                 (ExitGames_Client_Photon_SendOptions_o)
                 (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
      return;
    }
  }
label_057de087:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$SendDestroyOfPlayer
// il2cpp: void Photon_Pun_PhotonNetwork__SendDestroyOfPlayer (int32_t actorNr, const MethodInfo* method);
// 0x57ddba0

void Photon_Pun_PhotonNetwork__SendDestroyOfPlayer(int32_t actorNr,MethodInfo *method)

{
  Il2CppObject *key;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  MethodInfo *in_R8;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544c59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c59 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  key = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero;
  local_1c = actorNr;
  value = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
  if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Hashtable__set_Item(__this,key,value,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0xcf,(Il2CppObject *)__this,(Photon_Realtime_RaiseEventOptions_o *)0x0,
             (ExitGames_Client_Photon_SendOptions_o)
             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$SendDestroyOfAll
// il2cpp: void Photon_Pun_PhotonNetwork__SendDestroyOfAll (const MethodInfo* method);
// 0x57ddd60

void Photon_Pun_PhotonNetwork__SendDestroyOfAll(MethodInfo *method)

{
  Il2CppObject *key;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  MethodInfo *in_R8;
  undefined1 local_14 [4];
  
  if (Il2CppMethodInitialized_07544c5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c5a = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  key = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero;
  value = il2cpp_vm_Object_Box(g_data_07556710,local_14);
  if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Hashtable__set_Item(__this,key,value,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0xcf,(Il2CppObject *)__this,(Photon_Realtime_RaiseEventOptions_o *)0x0,
             (ExitGames_Client_Photon_SendOptions_o)
             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$OpRemoveFromServerInstantiationsOfPlayer
// il2cpp: void Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer (int32_t actorNr, const MethodInfo* method);
// 0x57dda90

void Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer(int32_t actorNr,MethodInfo *method)

{
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar1;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c5b = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (__this->fields).CachingOption = 6;
    pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((int)pSVar1->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar1->m_Items[0] = actorNr;
      (__this->fields).TargetActors = pSVar1;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (0xca,(Il2CppObject *)0x0,__this,(ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RequestOwnership
// il2cpp: void Photon_Pun_PhotonNetwork__RequestOwnership (int32_t viewID, int32_t fromOwner, const MethodInfo* method);
// 0x57de380

void Photon_Pun_PhotonNetwork__RequestOwnership(int32_t viewID,int32_t fromOwner,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_RaiseEventOptions_o *raiseEventOptions;
  Il2CppObject *eventContent;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c5c = '\x01';
  }
  eventContent = SZArrayNew(TypeInfo_int_array,2);
  if (eventContent == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = *(int *)&eventContent[1].monitor;
  if ((iVar1 == 0) || (*(int32_t *)&eventContent[2].klass = viewID, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  *(int32_t *)((long)&eventContent[2].klass + 4) = fromOwner;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  raiseEventOptions = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendToAllOptions;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0xd1,eventContent,raiseEventOptions,
             (ExitGames_Client_Photon_SendOptions_o)
             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$TransferOwnership
// il2cpp: void Photon_Pun_PhotonNetwork__TransferOwnership (int32_t viewID, int32_t playerID, const MethodInfo* method);
// 0x57de460

void Photon_Pun_PhotonNetwork__TransferOwnership(int32_t viewID,int32_t playerID,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_RaiseEventOptions_o *raiseEventOptions;
  Il2CppObject *eventContent;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c5d = '\x01';
  }
  eventContent = SZArrayNew(TypeInfo_int_array,2);
  if (eventContent == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = *(int *)&eventContent[1].monitor;
  if ((iVar1 == 0) || (*(int32_t *)&eventContent[2].klass = viewID, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  *(int32_t *)((long)&eventContent[2].klass + 4) = playerID;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  raiseEventOptions = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendToAllOptions;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0xd2,eventContent,raiseEventOptions,
             (ExitGames_Client_Photon_SendOptions_o)
             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$OwnershipUpdate
// il2cpp: void Photon_Pun_PhotonNetwork__OwnershipUpdate (System_Int32_array* viewOwnerPairs, int32_t targetActor, const MethodInfo* method);
// 0x57c92c0

void Photon_Pun_PhotonNetwork__OwnershipUpdate
               (System_Int32_array *viewOwnerPairs,int32_t targetActor,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Realtime_RaiseEventOptions_o *pPVar2;
  System_Int32_array *pSVar3;
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Realtime_RaiseEventOptions_o **ppPVar4;
  Il2CppClass *klass;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c5e = '\x01';
  }
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (targetActor == -1) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    ppPVar4 = &TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendToOthersOptions;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendToSingleOptions;
    if ((pPVar2 == (Photon_Realtime_RaiseEventOptions_o *)0x0) ||
       (pSVar3 = (pPVar2->fields).TargetActors, pSVar3 == (System_Int32_array *)0x0)) {
      ThrowNullReferenceException();
    }
    if ((int)pSVar3->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    ppPVar4 = &TypeInfo_Photon_Pun_PhotonNetwork->static_fields->SendToSingleOptions;
    pSVar3->m_Items[0] = targetActor;
  }
  pPVar2 = *ppPVar4;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
    uVar1 = (klass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0xd4,&viewOwnerPairs->obj,pPVar2,(ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$LocalCleanPhotonView
// il2cpp: bool Photon_Pun_PhotonNetwork__LocalCleanPhotonView (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57de1d0

bool Photon_Pun_PhotonNetwork__LocalCleanPhotonView(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544c5f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c5f = '\x01';
  }
  if (view != (Photon_Pun_PhotonView_o *)0x0) {
    (view->fields).removedFromLocalViewList = true;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    if (__this != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
      bVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
                        ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                         (view->fields).viewIdField,
                         (MethodInfo_3CC3AC0 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Remove);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$GetPhotonView
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_PhotonNetwork__GetPhotonView (int32_t viewID, const MethodInfo* method);
// 0x57dd780

Photon_Pun_PhotonView_o * Photon_Pun_PhotonNetwork__GetPhotonView(int32_t viewID,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Pun_PhotonView_o *pPStack_18;
  
  if (Il2CppMethodInitialized_07544c60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c60 = '\x01';
  }
  pPStack_18 = (Photon_Pun_PhotonView_o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,viewID,(Il2CppObject **)&pPStack_18,
             (MethodInfo_3CC34E0 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
  return pPStack_18;
}


// Photon.Pun.PhotonNetwork$$RegisterPhotonView
// il2cpp: void Photon_Pun_PhotonNetwork__RegisterPhotonView (Photon_Pun_PhotonView_o* netView, const MethodInfo* method);
// 0x57de540

void Photon_Pun_PhotonNetwork__RegisterPhotonView(Photon_Pun_PhotonView_o *netView,MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  UnityEngine_Object_o *y;
  bool bVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  UnityEngine_GameObject_o *go;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *pEVar4;
  System_String_o *str1;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  int32_t iStack_2c;
  UnityEngine_Object_o *pUStack_28;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544c61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonView ID duplicate found: {0}. New: {1} old: {2}. Maybe one wasn't destroyed on scene load?! Check for 'DontDestroyOnLoad'. Destroying old entry, adding new.");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonView register is ignored, because viewID is 0. No id assigned yet to: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Registered PhotonView: ");
    Il2CppMethodInitialized_07544c61 = '\x01';
  }
  iStack_2c = 0;
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    bVar2 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    pSVar3 = "PhotonView register is ignored, because viewID is 0. No id assigned yet to: ";
  }
  else {
    bVar2 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    pSVar3 = "PhotonView register is ignored, because viewID is 0. No id assigned yet to: ";
  }
  "PhotonView register is ignored, because viewID is 0. No id assigned yet to: " = pSVar3;
  if (!bVar2) {
    pEVar4 = il2cpp_codegen_object_new
                       ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView);
    ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor
              ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar4,0x1d,
               (MethodInfo_3CC32E0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_ctor
              );
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar1->photonViewList = pEVar4;
    Il2CppCodeGenWriteBarrier(&pPVar1->photonViewList);
    return;
  }
  if (netView != (Photon_Pun_PhotonView_o *)0x0) {
    if ((netView->fields).viewIdField == 0) {
      str1 = (*(netView->klass->vtable)._3_ToString.methodPtr)
                       (netView,(netView->klass->vtable)._3_ToString.method);
      pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      return;
    }
    pUStack_28 = (UnityEngine_Object_o *)0x0;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    if (pEVar4 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
      bVar2 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                        ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar4,
                         (netView->fields).viewIdField,(Il2CppObject **)&pUStack_28,
                         (MethodInfo_3CC34E0 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
      y = pUStack_28;
      if (bVar2) {
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)netView,y,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        iStack_1c = (netView->fields).viewIdField;
        arg0 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
        pSVar3 = System_String__Format_5302ca0
                           ("PhotonView ID duplicate found: {0}. New: {1} old: {2}. Maybe one wasn't destroyed on scene load?! Check for 'DontDestroyOnLoad'. Destroying old entry, adding new.",arg0,(Il2CppObject *)netView,(Il2CppObject *)pUStack_28,
                            (MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
        if (pUStack_28 == (UnityEngine_Object_o *)0x0) goto label_057de8d7;
        go = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUStack_28,(MethodInfo *)0x0);
        method_00 = extraout_RDX;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          method_00 = extraout_RDX_00;
        }
        Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(go,true,method_00);
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pEVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
      if (pEVar4 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
        ExitGames_Client_Photon_NonAllocDictionary_int__object___Add
                  ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar4,(netView->fields).viewIdField,
                   (Il2CppObject *)netView,
                   (MethodInfo_3CC3920 *)
                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Add);
        (netView->fields).removedFromLocalViewList = false;
        if (1 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
          iStack_2c = (netView->fields).viewIdField;
          pSVar3 = System_Int32__ToString(&iStack_2c,(MethodInfo *)0x0);
          pSVar3 = System_String__Concat_52f0320("Registered PhotonView: ",pSVar3,(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
label_057de8d7:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OpCleanActorRpcBuffer
// il2cpp: void Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer (int32_t actorNumber, const MethodInfo* method);
// 0x57d8ae0

void Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(int32_t actorNumber,MethodInfo *method)

{
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar1;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c62 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (__this->fields).CachingOption = 6;
    pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((int)pSVar1->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar1->m_Items[0] = actorNumber;
      (__this->fields).TargetActors = pSVar1;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (200,(Il2CppObject *)0x0,__this,(ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OpRemoveCompleteCacheOfPlayer
// il2cpp: void Photon_Pun_PhotonNetwork__OpRemoveCompleteCacheOfPlayer (int32_t actorNumber, const MethodInfo* method);
// 0x57de8e0

void Photon_Pun_PhotonNetwork__OpRemoveCompleteCacheOfPlayer(int32_t actorNumber,MethodInfo *method)

{
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Realtime_RaiseEventOptions_o *__this;
  System_Int32_array *pSVar1;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c63 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  if (__this != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (__this->fields).CachingOption = 6;
    pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((int)pSVar1->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar1->m_Items[0] = actorNumber;
      (__this->fields).TargetActors = pSVar1;
      Il2CppCodeGenWriteBarrier(&(__this->fields).TargetActors);
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (0,(Il2CppObject *)0x0,__this,(ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OpRemoveCompleteCache
// il2cpp: void Photon_Pun_PhotonNetwork__OpRemoveCompleteCache (const MethodInfo* method);
// 0x57ddca0

void Photon_Pun_PhotonNetwork__OpRemoveCompleteCache(MethodInfo *method)

{
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Realtime_RaiseEventOptions_o *__this;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544c64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c64 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this,(MethodInfo *)0x0);
  if (__this == (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).CachingOption = 6;
  (__this->fields).Receivers = 2;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (0,(Il2CppObject *)0x0,__this,(ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
  return;
}


// Photon.Pun.PhotonNetwork$$RemoveCacheOfLeftPlayers
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveCacheOfLeftPlayers (const MethodInfo* method);
// 0x57de9f0

void Photon_Pun_PhotonNetwork__RemoveCacheOfLeftPlayers(MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  ExitGames_Client_Photon_ParameterDictionary_o *__this;
  Il2CppObject *pIVar3;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (Il2CppMethodInitialized_07544c65 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c65 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
  ExitGames_Client_Photon_ParameterDictionary___ctor_565dac0(__this,2,(MethodInfo *)0x0);
  uStack_19 = 0;
  pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_19);
  if (__this != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ExitGames_Client_Photon_ParameterDictionary__set_Item(__this,0xf4,pIVar3,(MethodInfo *)0x0);
    uStack_1a = 7;
    pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_1a);
    ExitGames_Client_Photon_ParameterDictionary__set_Item(__this,0xf7,pIVar3,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        (*(pPVar2->klass->vtable)._16_SendOperation.methodPtr)
                  (pPVar2,0xfd,__this,
                   (ExitGames_Client_Photon_SendOptions_o)
                   (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                   (pPVar2->klass->vtable)._16_SendOperation.method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$CleanRpcBufferIfMine
// il2cpp: void Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57d8c80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d8d5b: mov rdi, qword ptr [r14]

void Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_Player_o *pPVar2;
  bool bVar3;
  undefined8 in_RAX;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  System_String_o *str1;
  System_String_o *str3;
  System_String_o *pSVar5;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544c66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot remove cached RPCs on a PhotonView thats not ours! ");
    il2cpp_codegen_initialize_runtime_metadata(&" scene: ");
    Il2CppMethodInitialized_07544c66 = '\x01';
  }
  if (view != (Photon_Pun_PhotonView_o *)0x0) {
    iVar1 = (view->fields).ownerActorNr;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar4 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar2 = (pPVar4->fields)._LocalPlayer_k__BackingField, pPVar2 != (Photon_Realtime_Player_o *)0x0)) {
      if (iVar1 != (pPVar2->fields).actorNumber) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
          if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057d8e25;
        }
        pPVar2 = (pPVar4->fields)._LocalPlayer_k__BackingField;
        if (pPVar2 == (Photon_Realtime_Player_o *)0x0) goto label_057d8e25;
        method = (MethodInfo *)0x0;
        bVar3 = Photon_Realtime_Player__get_IsMasterClient(pPVar2,(MethodInfo *)0x0);
        pSVar5 = "Cannot remove cached RPCs on a PhotonView thats not ours! ";
        if (!bVar3) {
          pPVar2 = (view->fields)._Owner_k__BackingField;
          if (pPVar2 == (Photon_Realtime_Player_o *)0x0) {
            str1 = (System_String_o *)0x0;
          }
          else {
            str1 = (*(pPVar2->klass->vtable)._3_ToString.methodPtr)
                             (pPVar2,(pPVar2->klass->vtable)._3_ToString.method);
          }
          uStack_28 = CONCAT17((view->fields)._CreatorActorNr_k__BackingField == 0,(undefined7)uStack_28);
          if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075566f0);
          }
          str3 = System_Boolean__ToString((bool *)((long)&uStack_28 + 7),(MethodInfo *)0x0);
          pSVar5 = System_String__Concat_5302810(pSVar5,str1," scene: ",str3,(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
          return;
        }
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(view,method);
      return;
    }
  }
label_057d8e25:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OpCleanRpcBuffer
// il2cpp: void Photon_Pun_PhotonNetwork__OpCleanRpcBuffer (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57de260
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57de288: test r15, r15
// asm:   0x57de28d: jmp 0x57de37b

void Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *key;
  ExitGames_Client_Photon_Hashtable_o *pEVar2;
  Photon_Realtime_RaiseEventOptions_o *raiseEventOptions;
  undefined8 in_RAX;
  Il2CppObject *value;
  MethodInfo *in_R8;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544c67 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c67 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (view != (Photon_Pun_PhotonView_o *)0x0) {
    key = *(Il2CppObject **)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x118);
    pEVar2 = *(ExitGames_Client_Photon_Hashtable_o **)
              ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x1a8);
    uStack_28 = CONCAT44((view->fields).viewIdField,(undefined4)uStack_28);
    value = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_28 + 4));
    if (pEVar2 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ExitGames_Client_Photon_Hashtable__set_Item(pEVar2,key,value,(MethodInfo *)0x0);
      pEVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcFilterByViewId;
      raiseEventOptions = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OpCleanRpcBufferOptions;
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (200,(Il2CppObject *)pEVar2,raiseEventOptions,
                 (ExitGames_Client_Photon_SendOptions_o)
                 (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,in_R8);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RemoveRPCsInGroup
// il2cpp: void Photon_Pun_PhotonNetwork__RemoveRPCsInGroup (int32_t group, const MethodInfo* method);
// 0x57deb30
// eh: try 0x57dec4c..0x57decb2 -> pad 0x57decb7 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57decd5..0x57decda -> pad 0x57decfb cleanup
// eh: try 0x57decfe..0x57ded08 -> pad 0x57ded10 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57dec81: jmp 0x57dec40
// asm:   0x57decb7: jmp 0x57decbd
// asm:   0x57decb9: jmp 0x57decbd
// asm:   0x57decbb: jmp 0x57decbd
// asm:   0x57decbd: mov rbx, rax
// asm:   0x57decc0: cmp edx, 1
// asm:   0x57decc3: jne 0x57decfe
// asm:   0x57decc5: mov rdi, rbx
// asm:   0x57decc8: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57deccd: mov rbx, qword ptr [rax]
// asm:   0x57decd0: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57decd5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57decda: lea rax, [rip + 0x1ac0f17]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57dece1: mov rsi, qword ptr [rax]
// asm:   0x57dece4: lea rdi, [rsp + 8]
// asm:   0x57dece9: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57decee: test rbx, rbx
// asm:   0x57decf1: je 0x57dec9e
// asm:   0x57decf3: mov rdi, rbx
// asm:   0x57decf6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57decfb: mov rbx, rax
// asm:   0x57decfe: lea rdi, [rsp + 0x18]
// asm:   0x57ded03: call 0x2fcb370  ; il2cpp_runtime_helper_02fcb370()
// asm:   0x57ded08: mov rdi, rbx
// asm:   0x57ded0b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57ded10: mov rdi, rax
// asm:   0x57ded13: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__RemoveRPCsInGroup(int32_t group,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  bool bVar1;
  Photon_Pun_PhotonView_o *view;
  MethodInfo *method_00;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar2;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_60;
  undefined8 uStack_50;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEStack_48;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;
  
  if (Il2CppMethodInitialized_07544c68 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544c68 = '\x01';
  }
  EStack_60._index = 0;
  EStack_60._4_4_ = 0;
  EStack_40._index = 0;
  EStack_40._4_4_ = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  EVar2 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,
                     (MethodInfo_3CC3270 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  EStack_40._dict = EVar2.fields._dict;
  EStack_40._index = EVar2.fields._index;
  EVar2 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                    ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_40,
                     (MethodInfo_440E2E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                    );
  EStack_60._dict = EVar2.fields._dict;
  EStack_60._index = EVar2.fields._index;
  uStack_50 = 0;
  pEStack_48 = &EStack_60;
  while( true ) {
    bVar1 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                      ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                       (MethodInfo_440E3B0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                      );
    if (!bVar1) {
      ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
                ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                 (MethodInfo_440E410 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
      return;
    }
    method_00 = MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
    ;
    view = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                     ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_60,
                      (MethodInfo_440E300 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                     );
    if (view == (Photon_Pun_PhotonView_o *)0x0) break;
    if ((uint)(view->fields).Group == group) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(view,method_00);
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RemoveBufferedRPCs
// il2cpp: bool Photon_Pun_PhotonNetwork__RemoveBufferedRPCs (int32_t viewId, System_String_o* methodName, System_Int32_array* callersActorNumbers, const MethodInfo* method);
// 0x57ded20
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57deeb1: mov rdi, r12
// asm:   0x57deeb4: mov rsi, rbp
// asm:   0x57deeb7: mov rdx, rax
// asm:   0x57deeba: jmp 0x57deee5

bool Photon_Pun_PhotonNetwork__RemoveBufferedRPCs
               (int32_t viewId,System_String_o *methodName,System_Int32_array *callersActorNumbers,
               MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this;
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  bool bVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *value;
  Photon_Realtime_RaiseEventOptions_o *__this_01;
  Il2CppObject *pIVar3;
  MethodInfo *in_R8;
  undefined1 uStack_31;
  int32_t iStack_30;
  int32_t iStack_2c;
  
  if (Il2CppMethodInitialized_07544c69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c69 = '\x01';
  }
  iStack_30 = 0;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor_564ea40(__this_00,2,(MethodInfo *)0x0);
  if (viewId != 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero;
    iStack_2c = viewId;
    value = il2cpp_vm_Object_Box(g_data_07556710,&iStack_2c);
    if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057def86;
    ExitGames_Client_Photon_Hashtable__set_Item(__this_00,pIVar3,value,(MethodInfo *)0x0);
  }
  bVar2 = System_String__IsNullOrEmpty(methodName,(MethodInfo *)0x0);
  if (!bVar2) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    __this = (System_Collections_Generic_Dictionary_object__int__o *)
             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcShortcuts;
    if (__this == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto label_057def86;
    bVar2 = System_Collections_Generic_Dictionary_object__int___TryGetValue
                      (__this,(Il2CppObject *)methodName,&iStack_30,
                       (MethodInfo_4A9F630 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_int_TryGetValue);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if (bVar2) {
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pIVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive;
      uStack_31 = (undefined1)iStack_30;
      methodName = (System_String_o *)il2cpp_vm_Object_Box(g_data_075566e0,&uStack_31);
      if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057def86;
    }
    else {
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057def86;
      pIVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree;
    }
    ExitGames_Client_Photon_Hashtable__set_Item(__this_00,pIVar3,(Il2CppObject *)methodName,(MethodInfo *)0x0)
    ;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (__this_01->fields).CachingOption = 6;
    if (callersActorNumbers != (System_Int32_array *)0x0) {
      (__this_01->fields).TargetActors = callersActorNumbers;
      Il2CppCodeGenWriteBarrier(&(__this_01->fields).TargetActors);
    }
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    bVar2 = Photon_Pun_PhotonNetwork__RaiseEventInternal
                      (200,(Il2CppObject *)__this_00,__this_01,
                       (ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
    return bVar2;
  }
label_057def86:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$SetLevelPrefix
// il2cpp: void Photon_Pun_PhotonNetwork__SetLevelPrefix (uint8_t prefix, const MethodInfo* method);
// 0x57def90

void Photon_Pun_PhotonNetwork__SetLevelPrefix(uint8_t prefix,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544c6a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c6a = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix = prefix;
  return;
}


// Photon.Pun.PhotonNetwork$$RPC
// il2cpp: void Photon_Pun_PhotonNetwork__RPC (Photon_Pun_PhotonView_o* view, System_String_o* methodName, int32_t target, Photon_Realtime_Player_o* player, bool encrypt, System_Object_array* parameters, const MethodInfo* method);
// 0x57d9010
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57d91e7: jmp 0x57d9d0a
// asm:   0x57d9468: jmp 0x57d9d0f
// asm:   0x57d9584: test eax, eax
// asm:   0x57d9586: jle 0x57d96e4
// asm:   0x57d968f: jmp 0x57d96e4
// asm:   0x57d96b2: jmp 0x57d96e4
// asm:   0x57d97e3: jmp 0x57d986e

void Photon_Pun_PhotonNetwork__RPC_56d9010
               (Photon_Pun_PhotonView_o *view,System_String_o *methodName,int32_t target,
               Photon_Realtime_Player_o *player,bool encrypt,System_Object_array *parameters,
               MethodInfo *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint32_t uVar4;
  System_Collections_Generic_HashSet_byte__o *__this;
  Il2CppObject *pIVar5;
  Photon_Realtime_LoadBalancingClient_o *pPVar6;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  Photon_Realtime_Player_o *pPVar7;
  System_Object_array *value;
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  bool bVar8;
  uint uVar9;
  int32_t iVar10;
  UnityEngine_Object_o *__this_01;
  System_String_array *pSVar11;
  Il2CppObject *pIVar12;
  Photon_Realtime_RaiseEventOptions_o *pPVar13;
  System_Int32_array *pSVar14;
  System_String_o *pSVar15;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar16;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  ExitGames_Client_Photon_Hashtable_o *pEVar17;
  Photon_Realtime_Player_o *pPVar18;
  undefined3 in_register_00000081;
  undefined4 uVar19;
  undefined4 in_register_00000084;
  int32_t local_74;
  int32_t local_70;
  int32_t local_6c;
  System_Enum_o local_68;
  int32_t local_58;
  Photon_Realtime_Player_o *local_50;
  ExitGames_Client_Photon_SendOptions_Fields local_48;
  System_Object_array *local_40;
  undefined4 local_34;
  
  uVar19 = CONCAT31(in_register_00000081,encrypt);
  local_40 = parameters;
  local_34 = uVar19;
  if (Il2CppMethodInitialized_07544c6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_RpcTarget);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Unsupported target enum: ");
    il2cpp_codegen_initialize_runtime_metadata(&" GO:");
    il2cpp_codegen_initialize_runtime_metadata(&"\" to target: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Sending RPC \"");
    il2cpp_codegen_initialize_runtime_metadata(&"Illegal view ID:");
    il2cpp_codegen_initialize_runtime_metadata(&" method: ");
    il2cpp_codegen_initialize_runtime_metadata(&" or player:");
    il2cpp_codegen_initialize_runtime_metadata(&".");
    Il2CppMethodInitialized_07544c6b = '\x01';
  }
  local_74 = 0;
  local_6c = 0;
  local_48.DeliveryMode = 0;
  local_48.Encrypt = false;
  local_48.Channel = 0;
  local_48._6_2_ = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if ((view == (Photon_Pun_PhotonView_o *)0x0) ||
     (__this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups,
     __this == (System_Collections_Generic_HashSet_byte__o *)0x0)) goto label_057d9d0a;
  bVar8 = System_Collections_Generic_HashSet_byte___Contains
                    (__this,(view->fields).Group,
                     (MethodInfo_4F660B0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
  if (bVar8) {
    return;
  }
  local_70 = target;
  if ((view->fields).viewIdField < 1) {
    pSVar11 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
    if (pSVar11 == (System_String_array *)0x0) goto label_057d9d0a;
    if ((int)pSVar11->max_length == 0) goto label_057d9d0f;
    pSVar11->m_Items[0] = "Illegal view ID:";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items);
    local_6c = (view->fields).viewIdField;
    pSVar15 = System_Int32__ToString(&local_6c,(MethodInfo *)0x0);
    if ((pSVar11->max_length & 0xfffffffe) == 0) goto label_057d9d0f;
    pSVar11->m_Items[1] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 1);
    if ((uint)pSVar11->max_length < 3) goto label_057d9d0f;
    pSVar11->m_Items[2] = " method: ";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 2);
    if ((pSVar11->max_length & 0xfffffffc) == 0) goto label_057d9d0f;
    pSVar11->m_Items[3] = methodName;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 3);
    if ((uint)pSVar11->max_length < 5) goto label_057d9d0f;
    pSVar11->m_Items[4] = " GO:";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 4);
    __this_01 = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)view,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Object_o *)0x0) goto label_057d9d0a;
    pSVar15 = UnityEngine_Object__get_name(__this_01,(MethodInfo *)0x0);
    if ((uint)pSVar11->max_length < 6) goto label_057d9d0f;
    pSVar11->m_Items[5] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 5);
    pSVar15 = System_String__Concat_5302910(pSVar11,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar15,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d933d;
label_057d91ad:
    iVar10 = local_70;
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 2) goto label_057d91c3;
label_057d935b:
    local_50 = player;
    pSVar11 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
    if (pSVar11 == (System_String_array *)0x0) goto label_057d9d0a;
    if ((int)pSVar11->max_length == 0) goto label_057d9d0f;
    pSVar11->m_Items[0] = "Sending RPC \"";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items);
    if ((pSVar11->max_length & 0xfffffffe) == 0) goto label_057d9d0f;
    pSVar11->m_Items[1] = methodName;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 1);
    if ((uint)pSVar11->max_length < 3) goto label_057d9d0f;
    pSVar11->m_Items[2] = "\" to target: ";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 2);
    local_68.klass = (System_Enum_c *)TypeInfo_Photon_Pun_RpcTarget;
    local_68.monitor = (void *)0xffffffffffffffff;
    local_58 = iVar10;
    pSVar15 = System_Enum__ToString(&local_68,(MethodInfo *)0x0);
    if ((pSVar11->max_length & 0xfffffffc) == 0) goto label_057d9d0f;
    pSVar11->m_Items[3] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 3);
    if ((uint)pSVar11->max_length < 5) goto label_057d9d0f;
    pSVar11->m_Items[4] = " or player:";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 4);
    if (local_50 == (Photon_Realtime_Player_o *)0x0) {
      pSVar15 = (System_String_o *)0x0;
      uVar9 = (uint)pSVar11->max_length;
    }
    else {
      pSVar15 = (*(local_50->klass->vtable)._3_ToString.methodPtr)
                          (local_50,(local_50->klass->vtable)._3_ToString.method);
      uVar9 = (uint)pSVar11->max_length;
    }
    if (uVar9 < 6) goto label_057d9d0f;
    pSVar11->m_Items[5] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 5);
    if ((uint)pSVar11->max_length < 7) goto label_057d9d0f;
    pSVar11->m_Items[6] = ".";
    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 6);
    pSVar15 = System_String__Concat_5302910(pSVar11,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar15,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d94eb;
label_057d91d0:
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d91ad;
label_057d933d:
    iVar10 = local_70;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (1 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) goto label_057d935b;
label_057d91c3:
    local_50 = player;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d91d0;
label_057d94eb:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  }
  if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
  System_Collections_Generic_Dictionary_object__object___Clear
            ((System_Collections_Generic_Dictionary_object__object__o *)pEVar17,
             (MethodInfo_4AAD690 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Clear);
  pIVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero;
  pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  local_68.klass = (System_Enum_c *)CONCAT44(local_68.klass._4_4_,(view->fields).viewIdField);
  pIVar12 = il2cpp_vm_Object_Box(g_data_07556710,&local_68);
  if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
  ExitGames_Client_Photon_Hashtable__set_Item(pEVar17,pIVar5,pIVar12,(MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544c8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8b = '\x01';
    iVar3 = (view->fields).prefixField;
    if (iVar3 == -1) goto label_057d964b;
joined_r0x057d96ac:
    if (0 < iVar3) {
label_057d958c:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pIVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteOne;
      pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
      if (Il2CppMethodInitialized_07544c8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        Il2CppMethodInitialized_07544c8b = '\x01';
      }
      uVar9 = (view->fields).prefixField;
      if (uVar9 == 0xffffffff) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        if (pPVar16->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          uVar9 = (view->fields).prefixField;
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
          }
          uVar9 = (uint)pPVar16->currentLevelPrefix;
          (view->fields).prefixField = uVar9;
        }
      }
      local_68.klass = (System_Enum_c *)CONCAT62(local_68.klass._2_6_,(short)uVar9);
      pIVar12 = il2cpp_vm_Object_Box(g_data_07556700,&local_68);
      if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
      ExitGames_Client_Photon_Hashtable__set_Item(pEVar17,pIVar5,pIVar12,(MethodInfo *)0x0);
    }
  }
  else {
    iVar3 = (view->fields).prefixField;
    if (iVar3 != -1) goto joined_r0x057d96ac;
label_057d964b:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar6 = pPVar16->NetworkingClient;
    }
    else {
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar6 = pPVar16->NetworkingClient;
    }
    if (pPVar6 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      iVar3 = (view->fields).prefixField;
      goto joined_r0x057d96ac;
    }
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    bVar1 = pPVar16->currentLevelPrefix;
    (view->fields).prefixField = (uint)bVar1;
    if (bVar1 != 0) goto label_057d958c;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pIVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteTwo;
  pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
  iVar10 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  local_68.klass = (System_Enum_c *)CONCAT44(local_68.klass._4_4_,iVar10);
  pIVar12 = il2cpp_vm_Object_Box(g_data_07556710,&local_68);
  if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
  ExitGames_Client_Photon_Hashtable__set_Item(pEVar17,pIVar5,pIVar12,(MethodInfo *)0x0);
  local_74 = 0;
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
              TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcShortcuts;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto label_057d9d0a;
  bVar8 = System_Collections_Generic_Dictionary_object__int___TryGetValue
                    (__this_00,(Il2CppObject *)methodName,&local_74,
                     (MethodInfo_4A9F630 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_int_TryGetValue);
  uVar4 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (bVar8) {
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFive;
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
    local_68.klass = (System_Enum_c *)CONCAT71(local_68.klass._1_7_,(undefined1)local_74);
    pIVar12 = il2cpp_vm_Object_Box(g_data_075566e0,&local_68);
    if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
    ExitGames_Client_Photon_Hashtable__set_Item(pEVar17,pIVar5,pIVar12,(MethodInfo *)0x0);
    pPVar18 = local_50;
    value = local_40;
  }
  else {
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    value = local_40;
    pPVar18 = local_50;
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
    if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
    ExitGames_Client_Photon_Hashtable__set_Item
              (pEVar17,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteThree,
               (Il2CppObject *)methodName,(MethodInfo *)0x0);
  }
  if ((value != (System_Object_array *)0x0) && (value->max_length != 0)) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
    if (pEVar17 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057d9d0a;
    ExitGames_Client_Photon_Hashtable__set_Item
              (pEVar17,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteFour,&value->obj,
               (MethodInfo *)0x0);
  }
  local_48.DeliveryMode = 0;
  local_48.Encrypt = false;
  local_48.Channel = 0;
  local_48._6_2_ = 0;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  ExitGames_Client_Photon_SendOptions__set_Reliability
            ((ExitGames_Client_Photon_SendOptions_o *)&local_48,true,(MethodInfo *)0x0);
  local_48.Encrypt = SUB41(local_34,0);
  sendOptions = local_48;
  if (pPVar18 != (Photon_Realtime_Player_o *)0x0) {
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method_00 = extraout_RDX_00;
    }
    pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    if ((pPVar16->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar7 = (pPVar16->NetworkingClient->fields)._LocalPlayer_k__BackingField,
       pPVar7 == (Photon_Realtime_Player_o *)0x0)) goto label_057d9d0a;
    if ((pPVar7->fields).actorNumber != (pPVar18->fields).actorNumber) {
      pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
      Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
      pSVar14 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
      if (pSVar14 != (System_Int32_array *)0x0) {
        if ((int)pSVar14->max_length == 0) {
label_057d9d0f:
          ThrowIndexOutOfRangeException();
        }
        pSVar14->m_Items[0] = (pPVar18->fields).actorNumber;
        if (pPVar13 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
          (pPVar13->fields).TargetActors = pSVar14;
          Il2CppCodeGenWriteBarrier(&(pPVar13->fields).TargetActors);
          goto label_057d99e4;
        }
      }
      goto label_057d9d0a;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      method_00 = extraout_RDX_01;
    }
    pEVar17 = pPVar16->rpcEvent;
    goto label_057d9cc2;
  }
  switch(local_70) {
  case 0:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar13 = pPVar16->RpcOptionsToAll;
    if (pPVar13 == (Photon_Realtime_RaiseEventOptions_o *)0x0) goto label_057d9d0a;
    (pPVar13->fields).InterestGroup = (view->fields).Group;
    pEVar17 = pPVar16->rpcEvent;
    break;
  case 1:
    pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
    if (pPVar13 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (pPVar13->fields).InterestGroup = (view->fields).Group;
label_057d99e4:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RaiseEventInternal
                (200,(Il2CppObject *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent,pPVar13,
                 (ExitGames_Client_Photon_SendOptions_o)sendOptions,
                 (MethodInfo *)CONCAT44(in_register_00000084,uVar19));
      return;
    }
    goto label_057d9d0a;
  case 2:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar6 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar18 = (pPVar6->fields)._LocalPlayer_k__BackingField, pPVar18 == (Photon_Realtime_Player_o *)0x0))
    goto label_057d9d0a;
    bVar8 = Photon_Realtime_Player__get_IsMasterClient(pPVar18,(MethodInfo *)0x0);
    if (!bVar8) {
      pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
      Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
      if (pPVar13 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (pPVar13->fields).Receivers = 2;
        goto label_057d99e4;
      }
      goto label_057d9d0a;
    }
    method_00 = extraout_RDX_02;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method_00 = extraout_RDX_03;
    }
    pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    goto label_057d9cac;
  case 3:
    pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
    if (pPVar13 == (Photon_Realtime_RaiseEventOptions_o *)0x0) goto label_057d9d0a;
    (pPVar13->fields).CachingOption = 4;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pEVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent;
    break;
  case 4:
    pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
    if (pPVar13 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (pPVar13->fields).CachingOption = 4;
      goto label_057d99e4;
    }
    goto label_057d9d0a;
  case 5:
    pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
    if (pPVar13 == (Photon_Realtime_RaiseEventOptions_o *)0x0) goto label_057d9d0a;
    (pPVar13->fields).InterestGroup = (view->fields).Group;
    (pPVar13->fields).Receivers = 1;
    goto label_057d9c19;
  case 6:
    pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
    Photon_Realtime_RaiseEventOptions___ctor(pPVar13,(MethodInfo *)0x0);
    if (pPVar13 == (Photon_Realtime_RaiseEventOptions_o *)0x0) goto label_057d9d0a;
    (pPVar13->fields).InterestGroup = (view->fields).Group;
    (pPVar13->fields).Receivers = 1;
    (pPVar13->fields).CachingOption = 4;
label_057d9c19:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__RaiseEventInternal
              (200,(Il2CppObject *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->rpcEvent,pPVar13,
               (ExitGames_Client_Photon_SendOptions_o)sendOptions,
               (MethodInfo *)CONCAT44(in_register_00000084,uVar19));
    if (Il2CppMethodInitialized_07544cc2 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544cc2 = '\x01';
      method_00 = extraout_RDX_06;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057d9c8e;
label_057d9c60:
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      cVar2 = pPVar16->offlineMode;
    }
    else {
      method_00 = extraout_RDX_05;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057d9c60;
label_057d9c8e:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      cVar2 = pPVar16->offlineMode;
      method_00 = extraout_RDX_07;
    }
    if (cVar2 == '\0') {
      return;
    }
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method_00 = extraout_RDX_08;
      goto label_057d9b74;
    }
    goto label_057d9cac;
  default:
    local_68.klass = (System_Enum_c *)TypeInfo_Photon_Pun_RpcTarget;
    local_68.monitor = (void *)0xffffffffffffffff;
    local_58 = local_70;
    pSVar15 = System_Enum__ToString(&local_68,(MethodInfo *)0x0);
    pSVar15 = System_String__Concat_52f0320("Unsupported target enum: ",pSVar15,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar15,(MethodInfo *)0x0);
    return;
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal
            (200,(Il2CppObject *)pEVar17,pPVar13,(ExitGames_Client_Photon_SendOptions_o)sendOptions,
             (MethodInfo *)CONCAT44(in_register_00000084,uVar19));
  method_00 = extraout_RDX_04;
label_057d9b74:
  pPVar16 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
label_057d9cac:
  if (pPVar16->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    pEVar17 = pPVar16->rpcEvent;
    pPVar18 = (pPVar16->NetworkingClient->fields)._LocalPlayer_k__BackingField;
label_057d9cc2:
    Photon_Pun_PhotonNetwork__ExecuteRpc(pEVar17,pPVar18,method_00);
    return;
  }
label_057d9d0a:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$SetInterestGroups
// il2cpp: void Photon_Pun_PhotonNetwork__SetInterestGroups (System_Byte_array* disableGroups, System_Byte_array* enableGroups, const MethodInfo* method);
// 0x57da330
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57da639: nop dword ptr [rax]
// asm:   0x57da6da: jmp 0x57da6f1

void Photon_Pun_PhotonNetwork__SetInterestGroups_56da330
               (System_Byte_array *disableGroups,System_Byte_array *enableGroups,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  System_Collections_Generic_HashSet_byte__o *pSVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  bool bVar5;
  undefined8 in_RAX;
  ulong uVar6;
  System_String_o *pSVar7;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar8;
  ulong uVar9;
  uint8_t item;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544c6c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&". The Group number should be at least 1.");
    il2cpp_codegen_initialize_runtime_metadata(&"Error: PhotonNetwork.SetInterestGroups was called with an illegal group number: ");
    Il2CppMethodInitialized_07544c6c = '\x01';
  }
  uStack_38._0_7_ = (uint7)uStack_38 & 0xffffffffffff;
  uStack_38 = (ulong)(uint7)uStack_38;
  if (disableGroups != (System_Byte_array *)0x0) {
    uVar6 = disableGroups->max_length;
    if (uVar6 == 0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
      if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
      System_Collections_Generic_HashSet_byte___Clear
                (pSVar3,(MethodInfo_4F66060 *)MethodInfo_System_Collections_Generic_HashSet_byte_Clear);
    }
    else if (0 < (int)uVar6) {
      uVar9 = 0;
      do {
        if ((uVar6 & 0xffffffff) <= uVar9) goto label_057da73b;
        uStack_38._0_7_ = CONCAT16(disableGroups->m_Items[uVar9],(undefined6)uStack_38);
        if (disableGroups->m_Items[uVar9] == 0) {
          pSVar7 = System_Byte__ToString((uint8_t *)((long)&uStack_38 + 6),(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_5301f10
                             ("Error: PhotonNetwork.SetInterestGroups was called with an illegal group number: ",pSVar7,". The Group number should be at least 1.",(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
          if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
          bVar5 = System_Collections_Generic_HashSet_byte___Contains
                            (pSVar3,uStack_38._6_1_,
                             (MethodInfo_4F660B0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Contains
                            );
          if (bVar5) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
            if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
            System_Collections_Generic_HashSet_byte___Remove
                      (pSVar3,uStack_38._6_1_,
                       (MethodInfo_4F66370 *)MethodInfo_System_Collections_Generic_HashSet_byte_Remove);
          }
        }
        uVar9 = uVar9 + 1;
        uVar2 = (uint)disableGroups->max_length;
        uVar6 = (ulong)uVar2;
      } while ((long)uVar9 < (long)(int)uVar2);
    }
  }
  if (enableGroups != (System_Byte_array *)0x0) {
    uVar6 = enableGroups->max_length;
    if (uVar6 == 0) {
      item = 0;
      do {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
        if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
        System_Collections_Generic_HashSet_byte___Add
                  (pSVar3,item,(MethodInfo_4F66DB0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Add);
        item = item + 1;
      } while (item != 0xff);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
      if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
      System_Collections_Generic_HashSet_byte___Add
                (pSVar3,0xff,(MethodInfo_4F66DB0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Add);
    }
    else if (0 < (int)uVar6) {
      uVar9 = 0;
      do {
        if ((uVar6 & 0xffffffff) <= uVar9) {
label_057da73b:
          ThrowIndexOutOfRangeException();
        }
        uStack_38 = CONCAT17(enableGroups->m_Items[uVar9],(uint7)uStack_38);
        if (enableGroups->m_Items[uVar9] == 0) {
          pSVar7 = System_Byte__ToString((uint8_t *)((long)&uStack_38 + 7),(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_5301f10
                             ("Error: PhotonNetwork.SetInterestGroups was called with an illegal group number: ",pSVar7,". The Group number should be at least 1.",(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
        }
        else {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
          if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057da736;
          System_Collections_Generic_HashSet_byte___Add
                    (pSVar3,uStack_38._7_1_,
                     (MethodInfo_4F66DB0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Add);
        }
        uVar9 = uVar9 + 1;
        uVar2 = (uint)enableGroups->max_length;
        uVar6 = (ulong)uVar2;
      } while ((long)uVar9 < (long)(int)uVar2);
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar8->offlineMode;
  }
  else {
    pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar1 = pPVar8->offlineMode;
  }
  if (cVar1 == '\0') {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar8 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    pPVar4 = pPVar8->NetworkingClient;
    if (pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057da736:
      ThrowNullReferenceException();
    }
    (*(pPVar4->klass->vtable)._11_OpChangeGroups.methodPtr)
              (pPVar4,disableGroups,enableGroups,(pPVar4->klass->vtable)._11_OpChangeGroups.method);
  }
  return;
}


// Photon.Pun.PhotonNetwork$$SetSendingEnabled
// il2cpp: void Photon_Pun_PhotonNetwork__SetSendingEnabled (uint8_t group, bool enabled, const MethodInfo* method);
// 0x57deff0

void Photon_Pun_PhotonNetwork__SetSendingEnabled(uint8_t group,bool enabled,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_HashSet_byte__o *pSVar2;
  
  if (Il2CppMethodInitialized_07544c6d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c6d = '\x01';
  }
  uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  if (enabled) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups;
    if (pSVar2 != (System_Collections_Generic_HashSet_byte__o *)0x0) {
      System_Collections_Generic_HashSet_byte___Remove
                (pSVar2,group,(MethodInfo_4F66370 *)MethodInfo_System_Collections_Generic_HashSet_byte_Remove)
      ;
      return;
    }
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups;
    if (pSVar2 != (System_Collections_Generic_HashSet_byte__o *)0x0) {
      System_Collections_Generic_HashSet_byte___Add
                (pSVar2,group,(MethodInfo_4F66DB0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Add);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$SetSendingEnabled
// il2cpp: void Photon_Pun_PhotonNetwork__SetSendingEnabled (System_Byte_array* disableGroups, System_Byte_array* enableGroups, const MethodInfo* method);
// 0x57df0c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57df1a9: nop dword ptr [rax]

void Photon_Pun_PhotonNetwork__SetSendingEnabled_56df0c0
               (System_Byte_array *disableGroups,System_Byte_array *enableGroups,MethodInfo *method)

{
  uint8_t uVar1;
  uint uVar2;
  System_Collections_Generic_HashSet_byte__o *pSVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (Il2CppMethodInitialized_07544c6e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c6e = '\x01';
  }
  if ((disableGroups != (System_Byte_array *)0x0) && (0 < (int)disableGroups->max_length)) {
    uVar4 = disableGroups->max_length & 0xffffffff;
    uVar5 = 0;
    do {
      if (uVar4 <= uVar5) goto label_057df20f;
      uVar1 = disableGroups->m_Items[uVar5];
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups;
      if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057df214;
      System_Collections_Generic_HashSet_byte___Add
                (pSVar3,uVar1,(MethodInfo_4F66DB0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Add);
      uVar5 = uVar5 + 1;
      uVar2 = (uint)disableGroups->max_length;
      uVar4 = (ulong)uVar2;
    } while ((long)uVar5 < (long)(int)uVar2);
  }
  if ((enableGroups != (System_Byte_array *)0x0) && (0 < (int)enableGroups->max_length)) {
    uVar4 = enableGroups->max_length & 0xffffffff;
    uVar5 = 0;
    do {
      if (uVar4 <= uVar5) {
label_057df20f:
        ThrowIndexOutOfRangeException();
      }
      uVar1 = enableGroups->m_Items[uVar5];
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups;
      if (pSVar3 == (System_Collections_Generic_HashSet_byte__o *)0x0) {
label_057df214:
        ThrowNullReferenceException();
      }
      System_Collections_Generic_HashSet_byte___Remove
                (pSVar3,uVar1,(MethodInfo_4F66370 *)MethodInfo_System_Collections_Generic_HashSet_byte_Remove)
      ;
      uVar5 = uVar5 + 1;
      uVar2 = (uint)enableGroups->max_length;
      uVar4 = (ulong)uVar2;
    } while ((long)uVar5 < (long)(int)uVar2);
  }
  return;
}


// Photon.Pun.PhotonNetwork$$NewSceneLoaded
// il2cpp: void Photon_Pun_PhotonNetwork__NewSceneLoaded (const MethodInfo* method);
// 0x57ca600
// eh: try 0x57ca890..0x57ca984 -> pad 0x57caaf2 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57cab13..0x57cab18 -> pad 0x57cab3d cleanup
// eh: try 0x57cab40..0x57cab4a -> pad 0x57cab52 catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57caae2: jmp 0x57caaf4
// asm:   0x57caae4: jmp 0x57caaf4
// asm:   0x57caae6: jmp 0x57caaf4
// asm:   0x57caae8: jmp 0x57caaf4
// asm:   0x57caaea: jmp 0x57caaf4
// asm:   0x57caaec: jmp 0x57caaf4
// asm:   0x57caaee: jmp 0x57caaf4
// asm:   0x57caaf0: jmp 0x57caaf4
// asm:   0x57caaf2: jmp 0x57caaf4
// asm:   0x57caaf4: mov r15, rax
// asm:   0x57caaf7: cmp edx, 1
// asm:   0x57caafa: lea r13, [rip + 0x1ab0d4f]  ; TypeInfo_Photon_Pun_PhotonNetwork
// asm:   0x57cab01: jne 0x57cab40
// asm:   0x57cab03: mov rdi, r15
// asm:   0x57cab06: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57cab0b: mov rbx, qword ptr [rax]
// asm:   0x57cab0e: mov qword ptr [rsp + 0x28], rbx
// asm:   0x57cab13: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57cab18: lea rax, [rip + 0x1ad0bd9]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_Dispose
// asm:   0x57cab1f: mov rsi, qword ptr [rax]
// asm:   0x57cab22: lea rdi, [rsp + 0x10]
// asm:   0x57cab27: call 0x3ea31b0  ; ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___Dispose()
// asm:   0x57cab2c: test rbx, rbx
// asm:   0x57cab2f: je 0x57ca99f
// asm:   0x57cab35: mov rdi, rbx
// asm:   0x57cab38: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57cab3d: mov r15, rax
// asm:   0x57cab40: lea rdi, [rsp + 0x28]
// asm:   0x57cab45: call 0x2fcb3a0  ; il2cpp_runtime_helper_02fcb3a0()
// asm:   0x57cab4a: mov rdi, r15
// asm:   0x57cab4d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57cab52: mov rdi, rax
// asm:   0x57cab55: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__NewSceneLoaded(MethodInfo *method)

{
  int32_t *piVar1;
  char cVar2;
  uint32_t uVar3;
  uint uVar4;
  int iVar5;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *pEVar6;
  System_Int32_array *pSVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int32_t key;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar10;
  System_Collections_Generic_List_int__o *__this;
  System_String_o *pSVar11;
  int index;
  MethodInfo *in_RSI;
  Il2CppClass *klass;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar12;
  System_Collections_Generic_KeyValuePair_K__V__o SVar13;
  int32_t iStack_5c;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields EStack_58;
  undefined8 uStack_40;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields *pEStack_38;
  
  if (Il2CppMethodInitialized_07544c6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_PhotonView_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_PhotonView_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"New level loaded. Removed ");
    il2cpp_codegen_initialize_runtime_metadata(&" scene view IDs from last level.");
    Il2CppMethodInitialized_07544c6f = '\x01';
  }
  EStack_58._index = 0;
  EStack_58._4_4_ = 0;
  EStack_58._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  iStack_5c = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar2 = pPVar10->loadingLevelAndPausedNetwork;
  }
  else {
    pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    cVar2 = pPVar10->loadingLevelAndPausedNetwork;
  }
  if (cVar2 == '\0') {
    pSVar11 = Photon_Pun_SceneManagerHelper__get_ActiveSceneName((MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced((Il2CppObject *)pSVar11,in_RSI);
  }
  else {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    pPVar10->_AsyncLevelLoadingOperation = (UnityEngine_AsyncOperation_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar10->_AsyncLevelLoadingOperation);
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    TypeInfo_Photon_Pun_PhotonNetwork->static_fields->loadingLevelAndPausedNetwork = false;
    if (Il2CppMethodInitialized_07544cc3 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544cc3 = '\x01';
      uVar3 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      uVar3 = (((Photon_Pun_PhotonNetwork_c *)klass)->_2).cctor_finished_or_no_cctor;
    }
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init(klass);
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    *(undefined1 *)((long)klass->static_fields + 0x4c) = 1;
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_int);
  System_Collections_Generic_List_int____ctor
            (__this,(MethodInfo_39161C0 *)MethodInfo_System_Collections_Generic_List_int_ctor);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pEVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  if (pEVar6 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    EVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___GetEnumerator
                       ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
                        (MethodInfo_3CC3D10 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_GetEnumerator);
    EStack_58._dict = EVar12.fields._dict;
    EStack_58._index = EVar12.fields._index;
    uStack_40 = 0;
    pEStack_38 = &EStack_58;
    if (__this == (System_Collections_Generic_List_int__o *)0x0) {
      do {
        bVar9 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext
                          ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&EStack_58,
                           (MethodInfo_3DA3150 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext
                          );
        if (!bVar9) goto label_057ca984;
        SVar13 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___get_Current
                           ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&EStack_58,
                            (MethodInfo_3DA30C0 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current
                           );
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar9 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)SVar13.fields.value,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
      } while (!bVar9);
label_057ca97f:
      ThrowNullReferenceException();
    }
    while (bVar9 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext
                             ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&EStack_58,
                              (MethodInfo_3DA3150 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext
                             ), bVar9) {
      SVar13 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___get_Current
                         ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&EStack_58,
                          (MethodInfo_3DA30C0 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current
                         );
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)SVar13.fields.value,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      pMVar8 = MethodInfo_System_Collections_Generic_List_int_Add;
      if (bVar9) {
        piVar1 = &(__this->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar7 = (__this->fields)._items;
        if (pSVar7 == (System_Int32_array *)0x0) goto label_057ca97f;
        uVar4 = (__this->fields)._size;
        if (uVar4 < (uint)pSVar7->max_length) {
          (__this->fields)._size = uVar4 + 1;
          pSVar7->m_Items[(int)uVar4] = (int32_t)SVar13.fields.key;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize
                    (__this,(int32_t)SVar13.fields.key,
                     (MethodInfo_3916AC0 *)pMVar8->klass->rgctx_data[0xe].method);
        }
      }
    }
label_057ca984:
    ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___Dispose
              ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&EStack_58,
               (MethodInfo_3DA31B0 *)
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_Dispose);
    if (__this != (System_Collections_Generic_List_int__o *)0x0) {
      if (0 < (__this->fields)._size) {
        index = 0;
        do {
          key = System_Collections_Generic_List_int___get_Item
                          (__this,index,
                           (MethodInfo_39167D0 *)MethodInfo_System_Collections_Generic_List_int_get_Item);
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pEVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
          if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0)
          goto label_057caadd;
          ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,key,
                     (MethodInfo_3CC3AC0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_Remove);
          index = index + 1;
          iVar5 = (__this->fields)._size;
        } while (index < iVar5);
        if (0 < iVar5) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          if (0 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
            iStack_5c = (__this->fields)._size;
            pSVar11 = System_Int32__ToString(&iStack_5c,(MethodInfo *)0x0);
            pSVar11 = System_String__Concat_5301f10
                                ("New level loaded. Removed ",pSVar11," scene view IDs from last level.",(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__Log((Il2CppObject *)pSVar11,(MethodInfo *)0x0);
          }
        }
      }
      return;
    }
  }
label_057caadd:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$RunViewUpdate
// il2cpp: void Photon_Pun_PhotonNetwork__RunViewUpdate (const MethodInfo* method);
// 0x57c7170
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c7290: cmp byte ptr [rip + 0x1d7da2b], 0
// asm:   0x57c7297: je 0x57c72c6
// asm:   0x57c72b6: jmp 0x57c72fe
// asm:   0x57c7311: jmp 0x57c76a0

void Photon_Pun_PhotonNetwork__RunViewUpdate(MethodInfo *method)

{
  char cVar1;
  byte item;
  uint32_t uVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__object__o *__this;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_00;
  System_Collections_Generic_HashSet_byte__o *__this_01;
  System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__o
  *pSVar4;
  Il2CppObject *batch;
  bool bVar5;
  int32_t iVar6;
  Photon_Realtime_Room_o *pPVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  Photon_Pun_PhotonNetwork_SerializeViewBatch_o *pPVar9;
  MethodInfo *pMVar10;
  Photon_Pun_PhotonView_o *view;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  Il2CppClass *pIVar11;
  Photon_Pun_PhotonNetwork_c *method_01;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o EVar12;
  System_Collections_Generic_KeyValuePair_K__V__o SVar13;
  Photon_Pun_PhotonNetwork_RaiseEventBatch_o local_90;
  Photon_Pun_PhotonNetwork_SerializeViewBatch_o *local_88;
  uint local_7c;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__Fields local_78;
  System_Collections_Generic_List_object__o *local_60;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_58;
  
  if (Il2CppMethodInitialized_07544c70 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cf98
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa0
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa8
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser_71904e0
              );
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_KeyValuePair_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeVie
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_PhotonView_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_object_get_Capacity);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch);
    Il2CppMethodInitialized_07544c70 = '\x01';
  }
  local_78._index = 0;
  local_78._4_4_ = 0;
  local_78._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  local_58.fields._current.fields.key = (Il2CppObject *)0x0;
  local_58.fields._current.fields.value = (Il2CppObject *)0x0;
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58.fields._version = 0;
  local_58.fields._index = 0;
  local_58.fields._getEnumeratorRetType = 0;
  local_58.fields._36_4_ = 0;
  local_88 = (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
    pIVar11 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x30);
    pIVar11 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar11;
  if (cVar1 == '\0') {
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar11);
      pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar11);
      pIVar11 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar11);
      pIVar11 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar11;
    if (pPVar7 != (Photon_Realtime_Room_o *)0x0) {
      if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar11);
      }
      pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar11);
      if (pPVar7 != (Photon_Realtime_Room_o *)0x0) {
        if ((pPVar7->fields).players == (System_Collections_Generic_Dictionary_int__Player__o *)0x0) {
          return;
        }
        method_01 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)method_01);
        if ((pPVar7 != (Photon_Realtime_Room_o *)0x0) &&
           (__this = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar7->fields).players,
           __this != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
          iVar6 = System_Collections_Generic_Dictionary_int__object___get_Count
                            (__this,(MethodInfo_4A0F320 *)
                                    MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
          if (iVar6 < 2) {
            return;
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
          if (__this_00 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
            EVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___GetEnumerator
                               ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                                (MethodInfo_3CC3D10 *)
                                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_GetEnumerator
                               );
            local_78._dict = EVar12.fields._dict;
            local_78._index = EVar12.fields._index;
            bVar5 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext
                              ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)&local_78,
                               (MethodInfo_3DA3150 *)
                               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext
                              );
            if (bVar5) {
              do {
                SVar13 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___get_Current
                                   ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)
                                    &local_78,
                                    (MethodInfo_3DA30C0 *)
                                    MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_get_Current
                                   );
                view = (Photon_Pun_PhotonView_o *)SVar13.fields.value;
                if (view == (Photon_Pun_PhotonView_o *)0x0) goto label_057c76af;
                if ((((view->fields).Synchronization != 0) &&
                    ((view->fields)._IsMine_k__BackingField != false)) &&
                   (bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                      ((UnityEngine_Behaviour_o *)view,(MethodInfo *)0x0), bVar5)) {
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  }
                  __this_01 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->blockedSendingGroups;
                  if (__this_01 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057c76af;
                  item = (view->fields).Group;
                  pMVar10 = (MethodInfo *)(ulong)item;
                  bVar5 = System_Collections_Generic_HashSet_byte___Contains
                                    (__this_01,item,
                                     (MethodInfo_4F660B0 *)
                                     MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
                  if (!bVar5) {
                    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                    }
                    pSVar8 = Photon_Pun_PhotonNetwork__OnSerializeWrite(view,pMVar10);
                    if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
                      local_90.fields.Reliable = true;
                      if ((view->fields).Synchronization != 1) {
                        local_90.fields.Reliable = (view->fields).mixedModeIsReliable;
                      }
                      local_90.fields.Group = (view->fields).Group;
                      local_88 = (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0;
                      local_60 = pSVar8;
                      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                      }
                      pSVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeViewBatches;
                      if (pSVar4 == (System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__o
                                     *)0x0) goto label_057c76af;
                      pMVar10 = 
                      MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa8
                      ;
                      bVar5 = System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___TryGetValue
                                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                                         local_90,(Il2CppObject **)&local_88,
                                         (MethodInfo_4B4D1E0 *)
                                         MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa8
                                        );
                      method_00 = extraout_RDX;
                      if (!bVar5) {
                        pPVar9 = il2cpp_codegen_object_new
                                           ((Il2CppClass *)
                                            TypeInfo_Photon_Pun_PhotonNetwork_SerializeViewBatch);
                        local_7c = (uint)(ushort)local_90.fields;
                        Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor(pPVar9,local_90,2,pMVar10);
                        local_88 = pPVar9;
                        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                        }
                        pSVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeViewBatches;
                        if (pSVar4 == (System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__o
                                       *)0x0) goto label_057c76af;
                        System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___Add
                                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                                   (Photon_Pun_PhotonNetwork_RaiseEventBatch_o)SUB42(local_7c,0),
                                   (Il2CppObject *)local_88,
                                   (MethodInfo_4B4B430 *)
                                   MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cf98
                                  );
                        method_00 = extraout_RDX_00;
                      }
                      if (((local_88 == (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0) ||
                          (Photon_Pun_PhotonNetwork_SerializeViewBatch__Add(local_88,local_60,method_00),
                          local_88 == (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0)) ||
                         (pSVar8 = (local_88->fields).ObjectUpdates,
                         pSVar8 == (System_Collections_Generic_List_object__o *)0x0)) goto label_057c76af;
                      iVar3 = (pSVar8->fields)._size;
                      pMVar10 = MethodInfo_System_Collections_Generic_List_object_get_Capacity;
                      iVar6 = System_Collections_Generic_List_object___get_Capacity
                                        (pSVar8,(MethodInfo_395CD30 *)
                                                MethodInfo_System_Collections_Generic_List_object_get_Capacity
                                        );
                      pPVar9 = local_88;
                      if (iVar3 == iVar6) {
                        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                        }
                        Photon_Pun_PhotonNetwork__SendSerializeViewBatch(pPVar9,pMVar10);
                      }
                    }
                  }
                }
                bVar5 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext
                                  ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_K__V__o *)
                                   &local_78,
                                   (MethodInfo_3DA3150 *)
                                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int_PhotonView_MoveNext
                                  );
              } while (bVar5);
            }
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pSVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeViewBatches;
            if (pSVar4 != (System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__o
                           *)0x0) {
              System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___GetEnumerator
                        (&local_58,(System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                         (MethodInfo_4B4B8C0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch_PhotonNetwork_SerializeViewB_718cfa0
                        );
              pMVar10 = 
              MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser
              ;
              bVar5 = System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__object___MoveNext
                                (&local_58,
                                 (MethodInfo_4D05770 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser
                                );
              if (bVar5) {
                do {
                  batch = local_58.fields._current.fields.value;
                  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                  }
                  Photon_Pun_PhotonNetwork__SendSerializeViewBatch
                            ((Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)batch,pMVar10);
                  pMVar10 = 
                  MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser
                  ;
                  bVar5 = System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__object___MoveNext
                                    (&local_58,
                                     (MethodInfo_4D05770 *)
                                     MethodInfo_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch_PhotonNetwork_Ser
                                    );
                } while (bVar5);
                return;
              }
              return;
            }
          }
        }
      }
label_057c76af:
      ThrowNullReferenceException();
    }
  }
  return;
}


// Photon.Pun.PhotonNetwork$$SendSerializeViewBatch
// il2cpp: void Photon_Pun_PhotonNetwork__SendSerializeViewBatch (Photon_Pun_PhotonNetwork_SerializeViewBatch_o* batch, const MethodInfo* method);
// 0x57df890

void Photon_Pun_PhotonNetwork__SendSerializeViewBatch
               (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *batch,MethodInfo *method)

{
  bool bVar1;
  uint32_t uVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  Photon_Realtime_RaiseEventOptions_o *pPVar4;
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  Photon_Pun_PhotonNetwork_c *method_00;
  uint8_t uVar5;
  char cVar6;
  int32_t iVar7;
  undefined8 in_RAX;
  Il2CppObject *value;
  Il2CppObject *value_00;
  ExitGames_Client_Photon_SendOptions_StaticFields *pEVar8;
  MethodInfo *method_01;
  MethodInfo *in_R8;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544c71 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544c71 = '\x01';
  }
  if (batch == (Photon_Pun_PhotonNetwork_SerializeViewBatch_o *)0x0) {
    return;
  }
  pSVar3 = (batch->fields).ObjectUpdates;
  if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
    if ((pSVar3->fields)._size < 3) {
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeRaiseEvOptions;
    if (pPVar4 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
      (pPVar4->fields).InterestGroup = (batch->fields).Batch.fields.Group;
      pSVar3 = (batch->fields).ObjectUpdates;
      iVar7 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)method_00);
      uStack_38 = CONCAT44(iVar7,(undefined4)uStack_38);
      value = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
      if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
        value_00 = (Il2CppObject *)0x0;
        System_Collections_Generic_List_object___set_Item
                  (pSVar3,0,value,
                   (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
        pSVar3 = (batch->fields).ObjectUpdates;
        uVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
        if (uVar5 != 0) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            uVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->currentLevelPrefix;
          }
          uStack_38._0_4_ = CONCAT13(uVar5,(undefined3)uStack_38);
          value_00 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
        }
        if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List_object___set_Item
                    (pSVar3,1,value_00,
                     (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
          bVar1 = (batch->fields).Batch.fields.Reliable;
          method_01 = (MethodInfo *)(batch->fields).ObjectUpdates;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            cVar6 = (batch->fields).Batch.fields.Reliable;
          }
          else {
            cVar6 = bVar1;
          }
          pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeRaiseEvOptions;
          uVar2 = (TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor;
          if (cVar6 == '\0') {
            if (uVar2 == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
            }
            pEVar8 = (ExitGames_Client_Photon_SendOptions_StaticFields *)
                     &TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendUnreliable;
          }
          else {
            if (uVar2 == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
            }
            pEVar8 = TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields;
          }
          sendOptions = (pEVar8->SendReliable).fields;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          Photon_Pun_PhotonNetwork__RaiseEventInternal
                    (bVar1 * '\x05' - 0x37,(Il2CppObject *)method_01,pPVar4,
                     (ExitGames_Client_Photon_SendOptions_o)sendOptions,in_R8);
          Photon_Pun_PhotonNetwork_SerializeViewBatch__Clear(batch,method_01);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OnSerializeWrite
// il2cpp: System_Collections_Generic_List_object__o* Photon_Pun_PhotonNetwork__OnSerializeWrite (Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57df220
// asm: 16 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57df481: jmp 0x57df621
// asm:   0x57df5bc: mov rdi, rbp
// asm:   0x57df5bf: mov rsi, rbx
// asm:   0x57df5c2: call 0x57e0200  ; Photon_Pun_PhotonNetwork__DeltaCompressionWrite()
// asm:   0x57df5c7: mov r12, rax
// asm:   0x57df5ca: mov rbp, qword ptr [r15]
// asm:   0x57df5cd: mov qword ptr [r15], rbx
// asm:   0x57df5d0: mov rdi, r15
// asm:   0x57df5d3: mov rsi, rbx
// asm:   0x57df5d6: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57df5db: mov qword ptr [r14], rbp
// asm:   0x57df5de: mov rdi, r14
// asm:   0x57df5e1: mov rsi, rbp
// asm:   0x57df5e4: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57df5e9: mov rbx, r12
// asm:   0x57df5ec: jmp 0x57df590

System_Collections_Generic_List_object__o *
Photon_Pun_PhotonNetwork__OnSerializeWrite(Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  System_Collections_Generic_List_object__o **targetAddress;
  int32_t *piVar1;
  int iVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_Player_o *pPVar4;
  Photon_Pun_PhotonStream_o *pPVar5;
  System_Object_array *pSVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  Photon_Pun_PhotonMessageInfo_o info;
  bool bVar8;
  int32_t iVar9;
  System_Collections_Generic_List_object__o *pSVar10;
  Il2CppObject *pIVar11;
  System_Collections_Generic_List_object__o *pSVar12;
  MethodInfo *in_RCX;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar13;
  MethodInfo *extraout_RDX_01;
  System_Collections_Generic_List_object__o **targetAddress_00;
  undefined1 local_4d;
  int32_t local_4c;
  undefined8 local_48;
  Photon_Realtime_Player_o *pPStack_40;
  Photon_Pun_PhotonView_o *local_38;
  
  if (Il2CppMethodInitialized_07544c72 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c72 = '\x01';
  }
  local_48 = 0;
  pPStack_40 = (Photon_Realtime_Player_o *)0x0;
  local_38 = (Photon_Pun_PhotonView_o *)0x0;
  if (view == (Photon_Pun_PhotonView_o *)0x0) goto label_057df621;
  if ((view->fields).Synchronization == 0) goto label_057df58e;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
label_057df621:
    ThrowNullReferenceException();
  }
  pPVar4 = (pPVar3->fields)._LocalPlayer_k__BackingField;
  iVar9 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
  pPStack_40 = pPVar4;
  Il2CppCodeGenWriteBarrier(&pPStack_40);
  local_48 = CONCAT44(local_48._4_4_,iVar9);
  local_38 = view;
  Il2CppCodeGenWriteBarrier(&local_38);
  targetAddress = &(view->fields).syncValues;
  pSVar10 = (view->fields).syncValues;
  if (pSVar10 == (System_Collections_Generic_List_object__o *)0x0) {
    pSVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_object);
    System_Collections_Generic_List_object____ctor
              (pSVar10,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_object_ctor);
    *targetAddress = pSVar10;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pSVar10 = *targetAddress;
    if (pSVar10 == (System_Collections_Generic_List_object__o *)0x0) goto label_057df621;
  }
  piVar1 = &(pSVar10->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar2 = (pSVar10->fields)._size;
  (pSVar10->fields)._size = 0;
  if (0 < iVar2) {
    in_RCX = (MethodInfo *)0x0;
    System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,iVar2,(MethodInfo *)0x0);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  Photon_Pun_PhotonStream__SetWriteStream(pPVar5,*targetAddress,0,in_RCX);
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  Photon_Pun_PhotonStream__SendNext(pPVar5,(Il2CppObject *)0x0,method_00);
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  Photon_Pun_PhotonStream__SendNext(pPVar5,(Il2CppObject *)0x0,method_01);
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  Photon_Pun_PhotonStream__SendNext(pPVar5,(Il2CppObject *)0x0,method_02);
  info.fields.Sender = pPStack_40;
  info.fields._0_8_ = local_48;
  info.fields.photonView = local_38;
  Photon_Pun_PhotonView__SerializeView
            (view,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut,info,method_03);
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  if (Il2CppMethodInitialized_07544caf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544caf = '\x01';
  }
  if ((pPVar5->fields)._IsWriting_k__BackingField == false) {
    pSVar6 = (pPVar5->fields).readData;
  }
  else {
    pSVar6 = (System_Object_array *)(pPVar5->fields).writeData;
  }
  if (pSVar6 == (System_Object_array *)0x0) goto label_057df621;
  if ((int)pSVar6->max_length < 4) goto label_057df58e;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamOut;
  if (pPVar5 == (Photon_Pun_PhotonStream_o *)0x0) goto label_057df621;
  pSVar10 = (pPVar5->fields).writeData;
  local_4c = (view->fields).viewIdField;
  pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&local_4c);
  if (pSVar10 == (System_Collections_Generic_List_object__o *)0x0) goto label_057df621;
  System_Collections_Generic_List_object___set_Item
            (pSVar10,0,pIVar11,
             (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
  local_4d = 0;
  pIVar11 = il2cpp_vm_Object_Box(g_data_075566f0,&local_4d);
  System_Collections_Generic_List_object___set_Item
            (pSVar10,1,pIVar11,
             (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
  System_Collections_Generic_List_object___set_Item
            (pSVar10,2,(Il2CppObject *)0x0,
             (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
  iVar2 = (view->fields).Synchronization;
  if (iVar2 == 1) {
    pSVar7 = (view->fields).lastOnSerializeDataSent;
    targetAddress_00 = &(view->fields).lastOnSerializeDataSent;
    pMVar13 = extraout_RDX;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar13 = extraout_RDX_01;
    }
    pSVar12 = Photon_Pun_PhotonNetwork__DeltaCompressionWrite(pSVar7,pSVar10,pMVar13);
    pSVar7 = *targetAddress_00;
    *targetAddress_00 = pSVar10;
    Il2CppCodeGenWriteBarrier(targetAddress_00);
    *targetAddress = pSVar7;
    Il2CppCodeGenWriteBarrier(targetAddress);
    return pSVar12;
  }
  if (iVar2 == 2) {
    return pSVar10;
  }
  if (iVar2 == 3) {
    pSVar7 = (view->fields).lastOnSerializeDataSent;
    pMVar13 = extraout_RDX;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar13 = extraout_RDX_00;
    }
    bVar8 = Photon_Pun_PhotonNetwork__AlmostEquals
                      ((System_Collections_Generic_IList_object__o *)pSVar10,
                       (System_Collections_Generic_IList_object__o *)pSVar7,pMVar13);
    if (bVar8) {
      if ((view->fields).mixedModeIsReliable != false) goto label_057df58e;
      (view->fields).mixedModeIsReliable = true;
    }
    else {
      (view->fields).mixedModeIsReliable = false;
    }
    pSVar7 = (view->fields).lastOnSerializeDataSent;
    (view->fields).lastOnSerializeDataSent = pSVar10;
    Il2CppCodeGenWriteBarrier(&(view->fields).lastOnSerializeDataSent);
    (view->fields).syncValues = pSVar7;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  else {
label_057df58e:
    pSVar10 = (System_Collections_Generic_List_object__o *)0x0;
  }
  return pSVar10;
}


// Photon.Pun.PhotonNetwork$$OnSerializeRead
// il2cpp: void Photon_Pun_PhotonNetwork__OnSerializeRead (System_Object_array* data, Photon_Realtime_Player_o* sender, int32_t networkTime, int16_t correctPrefix, const MethodInfo* method);
// 0x57e04c0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e077a: test eax, eax
// asm:   0x57e077c: jle 0x57e0a59
// asm:   0x57e0a22: jmp 0x57e0a59
// asm:   0x57e0a45: jmp 0x57e0a59

void Photon_Pun_PhotonNetwork__OnSerializeRead
               (System_Object_array *data,Photon_Realtime_Player_o *sender,int32_t networkTime,
               int16_t correctPrefix,MethodInfo *method)

{
  System_Object_array **targetAddress;
  int32_t key;
  uint32_t uVar1;
  Il2CppObject *obj;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  System_Collections_Generic_HashSet_byte__o *__this_00;
  System_Object_array *lastOnSerializeDataReceived;
  Photon_Pun_PhotonStream_o *pPVar3;
  Photon_Pun_PhotonMessageInfo_o info;
  System_Enum_c *__this_01;
  bool bVar4;
  uint uVar5;
  int32_t *piVar6;
  System_String_o *pSVar7;
  System_String_o *str3;
  System_String_array *pSVar8;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  MethodInfo *method_01;
  uint local_74;
  int32_t local_70;
  int16_t local_6a;
  undefined8 local_68;
  Photon_Realtime_Player_o *pPStack_60;
  System_Enum_c *local_58;
  System_Enum_o local_50;
  int32_t local_40;
  Photon_Realtime_Player_o *local_38;
  
  local_6a = correctPrefix;
  if (Il2CppMethodInitialized_07544c73 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"] as we haven't received a full packet for delta compression yet. This is OK if it happens for the first few frames after joining a game.");
    il2cpp_codegen_initialize_runtime_metadata(&". We have no such PhotonView! Ignore this if you're joining or leaving a room. State: ");
    il2cpp_codegen_initialize_runtime_metadata(&" [");
    il2cpp_codegen_initialize_runtime_metadata(&"Skipping packet for ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received OnSerialization for view ID ");
    il2cpp_codegen_initialize_runtime_metadata(&" with prefix ");
    il2cpp_codegen_initialize_runtime_metadata(&". Our prefix is ");
    Il2CppMethodInitialized_07544c73 = '\x01';
  }
  local_70 = 0;
  local_68 = 0;
  pPStack_60 = (Photon_Realtime_Player_o *)0x0;
  local_58 = (System_Enum_c *)0x0;
  local_74 = 0;
  if (data == (System_Object_array *)0x0) goto label_057e0d11;
  if ((int)data->max_length == 0) goto label_057e0d16;
  obj = data->m_Items[0];
  if (obj == (Il2CppObject *)0x0) goto label_057e0d11;
  if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
    il2cpp_codegen_raise_invalid_cast_exception();
  }
  piVar6 = il2cpp_vm_Object_Unbox(obj);
  key = *piVar6;
  local_70 = key;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544c60 == '\0') goto label_057e0969;
label_057e061e:
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (Il2CppMethodInitialized_07544c60 != '\0') goto label_057e061e;
label_057e0969:
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c60 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  local_50.klass = (System_Enum_c *)0x0;
  if (uVar1 == 0) {
    local_50.klass = (System_Enum_c *)0x0;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  local_38 = sender;
  if (__this == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) goto label_057e0d11;
  ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this,key,(Il2CppObject **)&local_50,
             (MethodInfo_3CC34E0 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
  __this_01 = local_50.klass;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pSVar7 = System_Int32__ToString(&local_70,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      local_40 = (pPVar2->fields).state;
      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      local_50.monitor = (void *)0xffffffffffffffff;
      str3 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat_5302810
                         ("Received OnSerialization for view ID ",pSVar7,". We have no such PhotonView! Ignore this if you're joining or leaving a room. State: ",str3,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      return;
    }
    goto label_057e0d11;
  }
  if (__this_01 == (System_Enum_c *)0x0) goto label_057e0d11;
  if (Il2CppMethodInitialized_07544c8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c8b = '\x01';
    uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
    method_00 = extraout_RDX_03;
    if (uVar5 == 0xffffffff) goto label_057e09d0;
joined_r0x057e0a3f:
    if (0 < (int)uVar5) {
label_057e0782:
      if (Il2CppMethodInitialized_07544c8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        Il2CppMethodInitialized_07544c8b = '\x01';
        uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
        method_00 = extraout_RDX_00;
        if (uVar5 != 0xffffffff) goto label_057e07f7;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          method_00 = extraout_RDX_01;
        }
        pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
        if (pPVar9->NetworkingClient != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
            method_00 = extraout_RDX_02;
          }
          uVar5 = (uint)pPVar9->currentLevelPrefix;
          *(uint *)((long)&(__this_01->_1).byval_arg.data + 4) = uVar5;
          goto label_057e07f7;
        }
        if (*(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4) == (int)correctPrefix) goto label_057e0a59;
      }
      else {
label_057e07f7:
        if (uVar5 == (int)correctPrefix) goto label_057e0a59;
      }
      pSVar8 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
      if (pSVar8 != (System_String_array *)0x0) {
        if ((int)pSVar8->max_length != 0) {
          pSVar8->m_Items[0] = "Received OnSerialization for view ID ";
          Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
          pSVar7 = System_Int32__ToString(&local_70,(MethodInfo *)0x0);
          if ((pSVar8->max_length & 0xfffffffe) != 0) {
            pSVar8->m_Items[1] = pSVar7;
            Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
            if (2 < (uint)pSVar8->max_length) {
              pSVar8->m_Items[2] = " with prefix ";
              Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
              pSVar7 = System_Int16__ToString(&local_6a,(MethodInfo *)0x0);
              if ((pSVar8->max_length & 0xfffffffc) != 0) {
                pSVar8->m_Items[3] = pSVar7;
                Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 3);
                if (4 < (uint)pSVar8->max_length) {
                  pSVar8->m_Items[4] = ". Our prefix is ";
                  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 4);
                  if (Il2CppMethodInitialized_07544c8b == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
                    Il2CppMethodInitialized_07544c8b = '\x01';
                  }
                  uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
                  if (uVar5 == 0xffffffff) {
                    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                    }
                    pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                    if (pPVar9->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                      uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
                    }
                    else {
                      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                        pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
                      }
                      uVar5 = (uint)pPVar9->currentLevelPrefix;
                      *(uint *)((long)&(__this_01->_1).byval_arg.data + 4) = uVar5;
                    }
                  }
                  local_74 = uVar5;
                  pSVar7 = System_Int32__ToString((int32_t *)&local_74,(MethodInfo *)0x0);
                  if (5 < (uint)pSVar8->max_length) {
                    pSVar8->m_Items[5] = pSVar7;
                    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 5);
                    pSVar7 = System_String__Concat_5302910(pSVar8,(MethodInfo *)0x0);
                    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                    }
                    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
label_057e0d16:
        ThrowIndexOutOfRangeException();
      }
      goto label_057e0d11;
    }
  }
  else {
    uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
    method_00 = extraout_RDX;
    if (uVar5 != 0xffffffff) goto joined_r0x057e0a3f;
label_057e09d0:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar2 = pPVar9->NetworkingClient;
      method_00 = extraout_RDX_05;
    }
    else {
      pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      pPVar2 = pPVar9->NetworkingClient;
    }
    if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      uVar5 = *(int32_t *)((long)&(__this_01->_1).byval_arg.data + 4);
      goto joined_r0x057e0a3f;
    }
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      method_00 = extraout_RDX_04;
    }
    uVar5 = (uint)pPVar9->currentLevelPrefix;
    *(uint *)((long)&(__this_01->_1).byval_arg.data + 4) = uVar5;
    if (uVar5 != 0) goto label_057e0782;
  }
label_057e0a59:
  if (*(uint8_t *)&(__this_01->_1).byval_arg.data != 0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->allowedReceivingGroups;
    if (__this_00 == (System_Collections_Generic_HashSet_byte__o *)0x0) goto label_057e0d11;
    bVar4 = System_Collections_Generic_HashSet_byte___Contains
                      (__this_00,*(uint8_t *)&(__this_01->_1).byval_arg.data,
                       (MethodInfo_4F660B0 *)MethodInfo_System_Collections_Generic_HashSet_byte_Contains);
    method_00 = extraout_RDX_06;
    if (!bVar4) {
      return;
    }
  }
  if (*(int *)&(__this_01->_1).castClass == 1) {
    lastOnSerializeDataReceived = (System_Object_array *)(__this_01->_1).element_class;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method_00 = extraout_RDX_07;
    }
    data = Photon_Pun_PhotonNetwork__DeltaCompressionRead(lastOnSerializeDataReceived,data,method_00);
    if (data == (System_Object_array *)0x0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 1) {
        return;
      }
      pSVar8 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (pSVar8 != (System_String_array *)0x0) {
        il2cpp_codegen_array_set_ref((System_Array_o *)pSVar8,0,(Il2CppObject *)"Skipping packet for ");
        pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_01,(MethodInfo *)0x0);
        il2cpp_codegen_array_set_ref((System_Array_o *)pSVar8,1,(Il2CppObject *)pSVar7);
        il2cpp_codegen_array_set_ref((System_Array_o *)pSVar8,2,(Il2CppObject *)" [");
        local_74 = *(int32_t *)((long)&(__this_01->_1).properties + 4);
        pSVar7 = System_Int32__ToString((int32_t *)&local_74,(MethodInfo *)0x0);
        il2cpp_codegen_array_set_ref((System_Array_o *)pSVar8,3,(Il2CppObject *)pSVar7);
        il2cpp_codegen_array_set_ref((System_Array_o *)pSVar8,4,(Il2CppObject *)"] as we haven't received a full packet for delta compression yet. This is OK if it happens for the first few frames after joining a game.");
        pSVar7 = System_String__Concat_5302910(pSVar8,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
        return;
      }
      goto label_057e0d11;
    }
    targetAddress = (System_Object_array **)&(__this_01->_1).element_class;
    *targetAddress = data;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamIn;
  if (pPVar3 != (Photon_Pun_PhotonStream_o *)0x0) {
    (pPVar3->fields).readData = data;
    Il2CppCodeGenWriteBarrier(&(pPVar3->fields).readData);
    (pPVar3->fields).currentItem = 3;
    (pPVar3->fields)._IsWriting_k__BackingField = false;
    pPStack_60 = local_38;
    Il2CppCodeGenWriteBarrier(&pPStack_60);
    local_68 = CONCAT44(local_68._4_4_,networkTime);
    local_58 = __this_01;
    Il2CppCodeGenWriteBarrier(&local_58);
    info.fields.Sender = pPStack_60;
    info.fields._0_8_ = local_68;
    info.fields.photonView = (Photon_Pun_PhotonView_o *)local_58;
    Photon_Pun_PhotonView__DeserializeView
              ((Photon_Pun_PhotonView_o *)__this_01,
               TypeInfo_Photon_Pun_PhotonNetwork->static_fields->serializeStreamIn,info,method_01);
    return;
  }
label_057e0d11:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$DeltaCompressionWrite
// il2cpp: System_Collections_Generic_List_object__o* Photon_Pun_PhotonNetwork__DeltaCompressionWrite (System_Collections_Generic_List_object__o* previousContent, System_Collections_Generic_List_object__o* currentContent, const MethodInfo* method);
// 0x57e0200

System_Collections_Generic_List_object__o *
Photon_Pun_PhotonNetwork__DeltaCompressionWrite
          (System_Collections_Generic_List_object__o *previousContent,
          System_Collections_Generic_List_object__o *currentContent,MethodInfo *method)

{
  int iVar1;
  int32_t capacity;
  bool bVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *two;
  System_Collections_Generic_Queue_int__o *__this;
  System_Int32_array *value;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  int iVar4;
  int iVar5;
  undefined1 local_3a;
  undefined1 local_39;
  System_Collections_Generic_Queue_int__o *local_38;
  
  if (Il2CppMethodInitialized_07544c74 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_ToArray);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_ctor_719bf28);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_int);
    Il2CppMethodInitialized_07544c74 = '\x01';
  }
  if (((previousContent == (System_Collections_Generic_List_object__o *)0x0) ||
      (currentContent == (System_Collections_Generic_List_object__o *)0x0)) ||
     (iVar4 = (previousContent->fields)._size, iVar4 != (currentContent->fields)._size)) {
    return currentContent;
  }
  if (iVar4 < 4) {
label_057e0416:
    previousContent = (System_Collections_Generic_List_object__o *)0x0;
  }
  else {
    local_39 = 0;
    pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_39);
    System_Collections_Generic_List_object___set_Item
              (previousContent,1,pIVar3,
               (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
    if (3 < (currentContent->fields)._size) {
      iVar4 = 3;
      iVar5 = 0;
      local_38 = (System_Collections_Generic_Queue_int__o *)0x0;
      do {
        pIVar3 = System_Collections_Generic_List_object___get_Item
                           (currentContent,iVar4,
                            (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
        two = System_Collections_Generic_List_object___get_Item
                        (previousContent,iVar4,
                         (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
        method_00 = extraout_RDX;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          method_00 = extraout_RDX_00;
        }
        bVar2 = Photon_Pun_PhotonNetwork__AlmostEquals_56e1090(pIVar3,two,method_00);
        if (bVar2) {
          iVar5 = iVar5 + 1;
          System_Collections_Generic_List_object___set_Item
                    (previousContent,iVar4,(Il2CppObject *)0x0,
                     (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
        }
        else {
          System_Collections_Generic_List_object___set_Item
                    (previousContent,iVar4,pIVar3,
                     (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
          if (pIVar3 == (Il2CppObject *)0x0) {
            __this = local_38;
            if (local_38 == (System_Collections_Generic_Queue_int__o *)0x0) {
              capacity = (currentContent->fields)._size;
              __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_int)
              ;
              System_Collections_Generic_Queue_int____ctor_3e72290
                        (__this,capacity,
                         (MethodInfo_3E72290 *)MethodInfo_System_Collections_Generic_Queue_int_ctor_719bf28);
              if (__this == (System_Collections_Generic_Queue_int__o *)0x0) {
                ThrowNullReferenceException();
              }
            }
            local_38 = __this;
            System_Collections_Generic_Queue_int___Enqueue
                      (__this,iVar4,
                       (MethodInfo_3E72790 *)MethodInfo_System_Collections_Generic_Queue_int_Enqueue);
          }
        }
        iVar4 = iVar4 + 1;
        iVar1 = (currentContent->fields)._size;
      } while (iVar4 < iVar1);
      if (0 < iVar5) {
        if (iVar5 == iVar1 + -3) goto label_057e0416;
        local_3a = 1;
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_3a);
        System_Collections_Generic_List_object___set_Item
                  (previousContent,1,pIVar3,
                   (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
        if (local_38 != (System_Collections_Generic_Queue_int__o *)0x0) {
          value = System_Collections_Generic_Queue_int___ToArray
                            (local_38,(MethodInfo_3E72A90 *)
                                      MethodInfo_System_Collections_Generic_Queue_int_ToArray);
          System_Collections_Generic_List_object___set_Item
                    (previousContent,2,&value->obj,
                     (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
        }
      }
    }
    pIVar3 = System_Collections_Generic_List_object___get_Item
                       (currentContent,0,
                        (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
    System_Collections_Generic_List_object___set_Item
              (previousContent,0,pIVar3,
               (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_object_set_Item);
  }
  return previousContent;
}


// Photon.Pun.PhotonNetwork$$DeltaCompressionRead
// il2cpp: System_Object_array* Photon_Pun_PhotonNetwork__DeltaCompressionRead (System_Object_array* lastOnSerializeDataReceived, System_Object_array* incomingData, const MethodInfo* method);
// 0x57e0d20

System_Object_array *
Photon_Pun_PhotonNetwork__DeltaCompressionRead
          (System_Object_array *lastOnSerializeDataReceived,System_Object_array *incomingData,
          MethodInfo *method)

{
  bool bVar1;
  char *pcVar2;
  System_Int32_array *target;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  Il2CppObject **targetAddress;
  
  if (Il2CppMethodInitialized_07544c75 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544c75 = '\x01';
  }
  if (incomingData != (System_Object_array *)0x0) {
    if ((incomingData->max_length & 0xfffffffe) == 0) {
label_057e0f4b:
      ThrowIndexOutOfRangeException();
    }
    pIVar4 = incomingData->m_Items[1];
    if (pIVar4 != (Il2CppObject *)0x0) {
      if ((pIVar4->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception();
      }
      pcVar2 = il2cpp_vm_Object_Unbox(pIVar4);
      if (*pcVar2 != '\0') {
        if (lastOnSerializeDataReceived == (System_Object_array *)0x0) {
          incomingData = (System_Object_array *)0x0;
        }
        else {
          if ((uint)incomingData->max_length < 3) goto label_057e0f4b;
          target = (System_Int32_array *)il2cpp_vm_Object_IsInst(incomingData->m_Items[2],TypeInfo_int_array);
          if (3 < (int)incomingData->max_length) {
            if (target == (System_Int32_array *)0x0) {
              uVar5 = incomingData->max_length & 0xffffffff;
              uVar7 = 3;
              lVar6 = 0x38;
              do {
                if (uVar5 <= uVar7) goto label_057e0f4b;
                if (incomingData->m_Items[uVar7] == (Il2CppObject *)0x0) {
                  if ((uint)lastOnSerializeDataReceived->max_length <= uVar7) goto label_057e0f4b;
                  pIVar4 = lastOnSerializeDataReceived->m_Items[uVar7];
                  if (pIVar4 != (Il2CppObject *)0x0) {
                    pIVar3 = il2cpp_vm_Object_IsInst(pIVar4,(((incomingData->obj).klass)->_1).element_class);
                    if (pIVar3 == (Il2CppObject *)0x0) goto label_057e0f5a;
                    uVar5 = (ulong)(uint)incomingData->max_length;
                  }
                  if (uVar5 <= uVar7) goto label_057e0f4b;
                  incomingData->m_Items[uVar7] = pIVar4;
                  Il2CppCodeGenWriteBarrier((void **)((long)incomingData->m_Items + lVar6 + -0x20));
                  uVar5 = (ulong)(uint)incomingData->max_length;
                }
                uVar7 = uVar7 + 1;
                lVar6 = lVar6 + 8;
              } while ((long)uVar7 < (long)(int)uVar5);
            }
            else {
              targetAddress = incomingData->m_Items + 3;
              uVar5 = 3;
              do {
                if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
                }
                bVar1 = Photon_Realtime_Extensions__Contains(target,(int32_t)uVar5,(MethodInfo *)0x0);
                if (!bVar1) {
                  uVar7 = (ulong)(uint)incomingData->max_length;
                  if (uVar7 <= uVar5) goto label_057e0f4b;
                  if (*targetAddress == (Il2CppObject *)0x0) {
                    if ((uint)lastOnSerializeDataReceived->max_length <= uVar5) goto label_057e0f4b;
                    pIVar4 = lastOnSerializeDataReceived->m_Items[uVar5];
                    if (pIVar4 != (Il2CppObject *)0x0) {
                      pIVar3 = il2cpp_vm_Object_IsInst(pIVar4,(((incomingData->obj).klass)->_1).element_class)
                      ;
                      if (pIVar3 == (Il2CppObject *)0x0) {
label_057e0f5a:
                        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
                      }
                      uVar7 = (ulong)(uint)incomingData->max_length;
                    }
                    if (uVar7 <= uVar5) goto label_057e0f4b;
                    *targetAddress = pIVar4;
                    Il2CppCodeGenWriteBarrier(targetAddress);
                  }
                }
                uVar5 = uVar5 + 1;
                targetAddress = targetAddress + 1;
              } while ((long)uVar5 < (long)(int)incomingData->max_length);
            }
          }
        }
      }
      return incomingData;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$AlmostEquals
// il2cpp: bool Photon_Pun_PhotonNetwork__AlmostEquals (System_Collections_Generic_IList_object__o* lastData, System_Collections_Generic_IList_object__o* currentContent, const MethodInfo* method);
// 0x57dff00
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e0046: lea rbx, [rip + 0x1a9119b]  ; TypeInfo_System_Collections_Generic_IList_object
// asm:   0x57e004d: jmp 0x57e0070
// asm:   0x57e0099: nop dword ptr [rax]

bool Photon_Pun_PhotonNetwork__AlmostEquals
               (System_Collections_Generic_IList_object__o *lastData,
               System_Collections_Generic_IList_object__o *currentContent,MethodInfo *method)

{
  System_Collections_Generic_IList_object__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  bool bVar3;
  uint uVar4;
  int32_t iVar5;
  int32_t iVar6;
  uint uVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *one;
  Il2CppObject *two;
  ulong uVar9;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544c76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_ICollection_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_IList_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c76 = '\x01';
  }
  uVar4 = (uint)(lastData == (System_Collections_Generic_IList_object__o *)0x0 &&
                currentContent == (System_Collections_Generic_IList_object__o *)0x0);
  if ((lastData != (System_Collections_Generic_IList_object__o *)0x0) &&
     (currentContent != (System_Collections_Generic_IList_object__o *)0x0)) {
    pSVar1 = lastData->klass;
    uVar9 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(System_Collections_Generic_ICollection_object__c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_System_Collections_Generic_ICollection_object) {
          pVVar8 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057dffc1;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)lastData,
                        (Il2CppClass *)TypeInfo_System_Collections_Generic_ICollection_object,0);
label_057dffc1:
    iVar5 = (*pVVar8->methodPtr)((Il2CppObject *)lastData,pVVar8->method);
    pSVar1 = currentContent->klass;
    uVar9 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(System_Collections_Generic_ICollection_object__c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_System_Collections_Generic_ICollection_object) {
          pVVar8 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057e0031;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)currentContent,
                        (Il2CppClass *)TypeInfo_System_Collections_Generic_ICollection_object,0);
label_057e0031:
    iVar6 = (*pVVar8->methodPtr)((Il2CppObject *)currentContent,pVVar8->method);
    uVar4 = 0;
    if (iVar5 == iVar6) {
      do {
        uVar7 = uVar4;
        pSVar1 = currentContent->klass;
        uVar9 = (ulong)(pSVar1->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(System_Collections_Generic_ICollection_object__c **)((long)&pIVar2->interfaceType + lVar10)
                == TypeInfo_System_Collections_Generic_ICollection_object) {
              pVVar8 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
              goto label_057e00d3;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)currentContent,
                            (Il2CppClass *)TypeInfo_System_Collections_Generic_ICollection_object,0);
label_057e00d3:
        iVar5 = (*pVVar8->methodPtr)((Il2CppObject *)currentContent,pVVar8->method);
        if (iVar5 <= (int)uVar7) break;
        pSVar1 = currentContent->klass;
        uVar9 = (ulong)(pSVar1->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(System_Collections_Generic_IList_object__c **)((long)&pIVar2->interfaceType + lVar10) ==
                TypeInfo_System_Collections_Generic_IList_object) {
              pVVar8 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
              goto label_057e0143;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)currentContent,
                            (Il2CppClass *)TypeInfo_System_Collections_Generic_IList_object,0);
label_057e0143:
        one = (*pVVar8->methodPtr)((Il2CppObject *)currentContent,uVar7,pVVar8->method);
        pSVar1 = lastData->klass;
        uVar9 = (ulong)(pSVar1->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(System_Collections_Generic_IList_object__c **)((long)&pIVar2->interfaceType + lVar10) ==
                TypeInfo_System_Collections_Generic_IList_object) {
              pVVar8 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
              goto label_057e01b3;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)lastData,
                            (Il2CppClass *)TypeInfo_System_Collections_Generic_IList_object,0);
label_057e01b3:
        two = (*pVVar8->methodPtr)((Il2CppObject *)lastData,uVar7,pVVar8->method);
        method_00 = extraout_RDX;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          method_00 = extraout_RDX_00;
        }
        bVar3 = Photon_Pun_PhotonNetwork__AlmostEquals_56e1090(one,two,method_00);
        uVar4 = uVar7 + 1;
      } while (bVar3);
      uVar4 = (uint)(iVar5 <= (int)uVar7);
    }
  }
  return SUB41(uVar4,0);
}


// Photon.Pun.PhotonNetwork$$AlmostEquals
// il2cpp: bool Photon_Pun_PhotonNetwork__AlmostEquals (Il2CppObject* one, Il2CppObject* two, const MethodInfo* method);
// 0x57e1090
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e123e: jmp 0x57e144b
// asm:   0x57e1309: jmp 0x57e144b
// asm:   0x57e13b2: jmp 0x57e144b
// asm:   0x57e14e1: jmp 0x57e144b

bool Photon_Pun_PhotonNetwork__AlmostEquals_56e1090(Il2CppObject *one,Il2CppObject *two,MethodInfo *method)

{
  float fVar1;
  float floatDiff;
  UnityEngine_Vector2_Fields second;
  Il2CppClass *pIVar2;
  Il2CppObject *two_00;
  UnityEngine_Vector3_Fields second_00;
  UnityEngine_Quaternion_Fields second_01;
  char cVar3;
  bool bVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  UnityEngine_Vector3_Fields *pUVar10;
  UnityEngine_Vector2_Fields *pUVar11;
  UnityEngine_Quaternion_Fields *pUVar12;
  float *pfVar13;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  ulong uVar14;
  undefined1 auVar15 [16];
  
  if (Il2CppMethodInitialized_07544c77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PunExtensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544c77 = '\x01';
  }
  if ((one == (Il2CppObject *)0x0) || (two == (Il2CppObject *)0x0)) {
    bVar4 = one == (Il2CppObject *)0x0 && two == (Il2CppObject *)0x0;
  }
  else {
    cVar3 = (*one->klass->vtable[0].methodPtr)(one,two,one->klass->vtable[0].method);
    bVar4 = true;
    if (cVar3 == '\0') {
      pIVar2 = one->klass;
      if (pIVar2 == (Il2CppClass *)TypeInfo_UnityEngine_Vector3) {
        if ((two->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception(two,TypeInfo_UnityEngine_Vector3);
        }
        pUVar10 = il2cpp_vm_Object_Unbox(two);
        second_00 = *pUVar10;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        fVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrecisionForVectorSynchronization;
        if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
        }
        if ((one->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
label_057e14eb:
          il2cpp_codegen_raise_invalid_cast_exception(one);
        }
        pUVar10 = il2cpp_vm_Object_Unbox(one);
        bVar4 = Photon_Pun_PunExtensions__AlmostEquals
                          ((UnityEngine_Vector3_o)*pUVar10,(UnityEngine_Vector3_o)second_00,fVar1,
                           (MethodInfo *)0x0);
        if (bVar4) {
          return true;
        }
      }
      else if (pIVar2 == (Il2CppClass *)TypeInfo_UnityEngine_Vector2) {
        if ((two->klass->_1).element_class != (pIVar2->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception(two);
        }
        pUVar11 = il2cpp_vm_Object_Unbox(two);
        second = *pUVar11;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        fVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrecisionForVectorSynchronization;
        if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
        }
        if ((one->klass->_1).element_class != (TypeInfo_UnityEngine_Vector2->_1).element_class)
        goto label_057e14eb;
        pUVar11 = il2cpp_vm_Object_Unbox(one);
        bVar4 = Photon_Pun_PunExtensions__AlmostEquals_56f9670
                          ((UnityEngine_Vector2_o)*pUVar11,(UnityEngine_Vector2_o)second,fVar1,
                           (MethodInfo *)0x0);
        if (bVar4) {
          return true;
        }
      }
      else if (pIVar2 == (Il2CppClass *)TypeInfo_UnityEngine_Quaternion) {
        pUVar12 = (UnityEngine_Quaternion_Fields *)il2cpp_runtime_helper_02abd3a0(two);
        second_01 = *pUVar12;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        fVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrecisionForQuaternionSynchronization;
        if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
        }
        pUVar12 = (UnityEngine_Quaternion_Fields *)il2cpp_runtime_helper_02abd3a0(one,TypeInfo_UnityEngine_Quaternion);
        bVar4 = Photon_Pun_PunExtensions__AlmostEquals_56f9690
                          ((UnityEngine_Quaternion_o)*pUVar12,(UnityEngine_Quaternion_o)second_01,fVar1,
                           (MethodInfo *)0x0);
        if (bVar4) {
          return true;
        }
      }
      else if (pIVar2 == g_data_07556740) {
        pfVar13 = (float *)il2cpp_runtime_helper_02abd3a0(two);
        fVar1 = *pfVar13;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        floatDiff = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->PrecisionForFloatSynchronization;
        if ((TypeInfo_Photon_Pun_PunExtensions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PunExtensions);
        }
        pfVar13 = (float *)il2cpp_runtime_helper_02abd3a0(one,g_data_07556740);
        bVar4 = Photon_Pun_PunExtensions__AlmostEquals_56f9700(*pfVar13,fVar1,floatDiff,(MethodInfo *)0x0);
        if (bVar4) {
          return true;
        }
      }
      else {
        pIVar6 = il2cpp_vm_Object_IsInst(one,TypeInfo_object_array);
        if (pIVar6 != (Il2CppObject *)0x0) {
          lVar7 = il2cpp_runtime_helper_02abd4f0(one,TypeInfo_object_array);
          auVar15 = il2cpp_runtime_helper_02abd4f0(two,TypeInfo_object_array);
          method_00 = auVar15._8_8_;
          lVar8 = auVar15._0_8_;
          if ((lVar7 == 0) || (lVar8 == 0)) {
            ThrowNullReferenceException();
          }
          iVar5 = (int)*(ulong *)(lVar7 + 0x18);
          if (iVar5 == *(int *)(lVar8 + 0x18)) {
            if (iVar5 < 1) {
              return true;
            }
            uVar9 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
            uVar14 = 0;
            while( true ) {
              if ((uVar9 <= uVar14) || (*(uint *)(lVar8 + 0x18) <= uVar14)) {
                ThrowIndexOutOfRangeException();
              }
              pIVar6 = *(Il2CppObject **)(lVar7 + 0x20 + uVar14 * 8);
              two_00 = *(Il2CppObject **)(lVar8 + 0x20 + uVar14 * 8);
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
                method_00 = extraout_RDX;
              }
              bVar4 = Photon_Pun_PhotonNetwork__AlmostEquals_56e1090(pIVar6,two_00,method_00);
              if (!bVar4) break;
              uVar14 = uVar14 + 1;
              uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
              method_00 = extraout_RDX_00;
              if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar14) {
                return bVar4;
              }
            }
            return bVar4;
          }
        }
      }
      bVar4 = false;
    }
  }
  return bVar4;
}


// Photon.Pun.PhotonNetwork$$GetMethod
// il2cpp: bool Photon_Pun_PhotonNetwork__GetMethod (UnityEngine_MonoBehaviour_o* monob, System_String_o* methodType, System_Reflection_MethodInfo_o** mi, const MethodInfo* method);
// 0x57e1510
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e1608: lea rbp, [rip + 0x1ab43d1]  ; MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item
// asm:   0x57e160f: nop 

bool Photon_Pun_PhotonNetwork__GetMethod
               (UnityEngine_MonoBehaviour_o *monob,System_String_o *methodType,
               System_Reflection_MethodInfo_o **mi,MethodInfo *method)

{
  bool bVar1;
  System_Type_o *type;
  System_Collections_Generic_List_object__o *__this;
  System_Reflection_MethodInfo_o *pSVar2;
  System_String_o *__this_00;
  int index;
  
  if (Il2CppMethodInitialized_07544c78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_MethodInfo_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544c78 = '\x01';
  }
  *mi = (System_Reflection_MethodInfo_o *)0x0;
  Il2CppCodeGenWriteBarrier(mi);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  index = 0;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)monob,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    index = 0;
    bVar1 = System_String__IsNullOrEmpty(methodType,(MethodInfo *)0x0);
    if (!bVar1) {
      if (monob != (UnityEngine_MonoBehaviour_o *)0x0) {
        type = System_Object__GetType((Il2CppObject *)monob,(MethodInfo *)0x0);
        if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
        }
        __this = (System_Collections_Generic_List_object__o *)
                 ExitGames_Client_Photon_SupportClass__GetMethods(type,(System_Type_o *)0x0,(MethodInfo *)0x0)
        ;
        if (__this != (System_Collections_Generic_List_object__o *)0x0) {
          index = 0;
          if (0 < (__this->fields)._size) {
            do {
              pSVar2 = System_Collections_Generic_List_object___get_Item
                                 (__this,index,
                                  (MethodInfo_395CF20 *)
                                  MethodInfo_System_Collections_Generic_List_MethodInfo_get_Item);
              if ((pSVar2 == (System_Reflection_MethodInfo_o *)0x0) ||
                 (__this_00 = (System_String_o *)
                              (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                                        (pSVar2,(pSVar2->klass->vtable)._8_unknown.method),
                 __this_00 == (System_String_o *)0x0)) goto label_057e1682;
              bVar1 = System_String__Equals_52ffaf0(__this_00,methodType,(MethodInfo *)0x0);
              if (bVar1) {
                *mi = pSVar2;
                Il2CppCodeGenWriteBarrier(mi);
                index = 1;
                goto label_057e1670;
              }
              index = index + 1;
            } while (index < (__this->fields)._size);
            index = 0;
          }
          goto label_057e1670;
        }
      }
label_057e1682:
      ThrowNullReferenceException();
    }
  }
label_057e1670:
  return SUB41(index,0);
}


// Photon.Pun.PhotonNetwork$$LoadLevelIfSynced
// il2cpp: void Photon_Pun_PhotonNetwork__LoadLevelIfSynced (const MethodInfo* method);
// 0x57c7d00
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c7d4f: jmp 0x57c7f65
// asm:   0x57c7df1: jmp 0x57c7f65
// asm:   0x57c7e1f: jmp 0x57c7f65

void Photon_Pun_PhotonNetwork__LoadLevelIfSynced(MethodInfo *method)

{
  char cVar1;
  ExitGames_Client_Photon_Hashtable_o *pEVar2;
  bool bVar3;
  int32_t iVar4;
  Photon_Realtime_Room_o *pPVar5;
  System_String_o *b;
  System_String_o *a;
  int *piVar6;
  int32_t *piVar7;
  System_String_c *method_00;
  Il2CppClass *pIVar8;
  Photon_Pun_PhotonNetwork_c *pPVar9;
  
  if (Il2CppMethodInitialized_07544c79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"curScn");
    Il2CppMethodInitialized_07544c79 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c7d24;
label_057c7d93:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc4 != '\0') goto label_057c7d2d;
label_057c7da1:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc4 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c7d3e;
label_057c7dc5:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
    pIVar8 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c7d93;
label_057c7d24:
    if (Il2CppMethodInitialized_07544cc4 == '\0') goto label_057c7da1;
label_057c7d2d:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c7dc5;
label_057c7d3e:
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
    pIVar8 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar8;
  if (cVar1 != '\0') {
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar8);
      bVar3 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar8);
      if (bVar3) {
        return;
      }
    }
    else {
      bVar3 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar8);
      if (bVar3) {
        return;
      }
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar9);
      pIVar8 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      pIVar8 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar8;
    if (pPVar5 != (Photon_Realtime_Room_o *)0x0) {
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar8);
      }
      pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar8);
      if ((pPVar5 == (Photon_Realtime_Room_o *)0x0) ||
         (pEVar2 = (pPVar5->fields).customProperties, pEVar2 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
label_057c7f9f:
        ThrowNullReferenceException();
      }
      bVar3 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                        ((System_Collections_Generic_Dictionary_object__object__o *)pEVar2,
                         (Il2CppObject *)"curScn",
                         (MethodInfo_4AAD6F0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
      if (bVar3) {
        pPVar9 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar9);
        if ((pPVar5 == (Photon_Realtime_Room_o *)0x0) ||
           (pEVar2 = (pPVar5->fields).customProperties, pEVar2 == (ExitGames_Client_Photon_Hashtable_o *)0x0))
        goto label_057c7f9f;
        b = (System_String_o *)
            ExitGames_Client_Photon_Hashtable__get_Item
                      (pEVar2,(Il2CppObject *)"curScn",(MethodInfo *)0x0);
        if (b != (System_String_o *)0x0) {
          if (b->klass == g_data_07556710) {
            iVar4 = Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex((MethodInfo *)0x0);
            if ((b->klass->_1).element_class !=
                ((_union_14 *)&(g_data_07556710->_1).element_class)->genericMethod) goto label_057c7fa4;
            piVar6 = il2cpp_vm_Object_Unbox((Il2CppObject *)b);
            if (iVar4 != *piVar6) {
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              method_00 = g_data_07556710;
              piVar7 = (int32_t *)il2cpp_runtime_helper_02abd3a0(b);
              Photon_Pun_PhotonNetwork__LoadLevel(*piVar7,(MethodInfo *)method_00);
              return;
            }
          }
          else if (b->klass == g_data_07556758) {
            a = Photon_Pun_SceneManagerHelper__get_ActiveSceneName((MethodInfo *)0x0);
            if (b->klass == g_data_07556758) {
              bVar3 = System_String__op_Inequality(a,b,(MethodInfo *)0x0);
              if (!bVar3) {
                return;
              }
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              if (b->klass == g_data_07556758) {
                Photon_Pun_PhotonNetwork__LoadLevel_56da940(b,(MethodInfo *)g_data_07556758);
                return;
              }
            }
label_057c7fa4:
            il2cpp_codegen_raise_invalid_cast_exception(b);
          }
        }
      }
    }
  }
  return;
}


// Photon.Pun.PhotonNetwork$$SetLevelInPropsIfSynced
// il2cpp: void Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced (Il2CppObject* levelId, const MethodInfo* method);
// 0x57c7720
// asm: 11 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c7781: jmp 0x57c7c7e
// asm:   0x57c7867: jmp 0x57c7c7e
// asm:   0x57c7895: jmp 0x57c7c7e
// asm:   0x57c7ab4: jmp 0x57c7c8d
// asm:   0x57c7c21: mov rsi, qword ptr [r13]
// asm:   0x57c7c25: mov rdi, r14
// asm:   0x57c7c28: mov rdx, rax
// asm:   0x57c7c2b: jmp 0x57c7c3c
// asm:   0x57c7c32: mov rsi, qword ptr [r13]
// asm:   0x57c7c36: mov rdi, r14
// asm:   0x57c7c39: mov rdx, rbx

void Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(Il2CppObject *levelId,MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  Photon_Realtime_Room_o *pPVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  UnityEngine_AsyncOperation_o *pUVar9;
  System_String_o *str1;
  ExitGames_Client_Photon_Hashtable_o *pEVar10;
  undefined4 *puVar11;
  Il2CppClass *pIVar12;
  Photon_Pun_PhotonNetwork_c *pPVar13;
  undefined4 local_3c;
  int32_t local_38;
  int32_t local_34;
  
  if (Il2CppMethodInitialized_07544c7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Parameter levelId can't be null!");
    il2cpp_codegen_initialize_runtime_metadata(&"curScn");
    il2cpp_codegen_initialize_runtime_metadata(&"PUN cancels an ongoing async level load, as another scene should be loaded. Next scene to load: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Parameter levelId must be int or string!");
    Il2CppMethodInitialized_07544c7a = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c7805;
label_057c7752:
    if (Il2CppMethodInitialized_07544cc4 != '\0') goto label_057c775f;
label_057c7817:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc4 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c783b;
label_057c7770:
    cVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c7752;
label_057c7805:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544cc4 == '\0') goto label_057c7817;
label_057c775f:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c7770;
label_057c783b:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->automaticallySyncScene;
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (cVar3 == '\0') {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
  if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar12);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar12);
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pIVar12);
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (!bVar2) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
  if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar12);
    pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar12);
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar12);
    pIVar12 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if (pPVar5 == (Photon_Realtime_Room_o *)0x0) {
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
    return;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)pIVar12;
  if (levelId == (Il2CppObject *)0x0) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Parameter levelId can't be null!",(MethodInfo *)0x0);
    return;
  }
  if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar12);
  }
  pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pIVar12);
  if ((pPVar5 == (Photon_Realtime_Room_o *)0x0) ||
     (pEVar10 = (pPVar5->fields).customProperties, pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0))
  goto label_057c7c8d;
  bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    ((System_Collections_Generic_Dictionary_object__object__o *)pEVar10,
                     (Il2CppObject *)"curScn",
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  if (bVar2) {
    pPVar13 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar13);
    if ((pPVar5 == (Photon_Realtime_Room_o *)0x0) ||
       (pEVar10 = (pPVar5->fields).customProperties, pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0))
    goto label_057c7c8d;
    pIVar6 = ExitGames_Client_Photon_Hashtable__get_Item
                       (pEVar10,(Il2CppObject *)"curScn",(MethodInfo *)0x0);
    cVar3 = (*levelId->klass->vtable[0].methodPtr)(levelId,pIVar6,levelId->klass->vtable[0].method);
    if (cVar3 != '\0') {
      return;
    }
    iVar4 = Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex((MethodInfo *)0x0);
    pSVar7 = Photon_Pun_SceneManagerHelper__get_ActiveSceneName((MethodInfo *)0x0);
    local_34 = iVar4;
    pIVar8 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    cVar3 = (*levelId->klass->vtable[0].methodPtr)(levelId,pIVar8,levelId->klass->vtable[0].method);
    if (cVar3 != '\0') {
      if (pIVar6 == (Il2CppObject *)0x0) goto label_057c7c8d;
      cVar3 = (*pIVar6->klass->vtable[0].methodPtr)(pIVar6,pSVar7,pIVar6->klass->vtable[0].method);
      if (cVar3 != '\0') {
        return;
      }
    }
    cVar3 = (*levelId->klass->vtable[0].methodPtr)(levelId,pSVar7,levelId->klass->vtable[0].method);
    if (cVar3 != '\0') {
      local_38 = iVar4;
      pIVar8 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
      if (pIVar6 == (Il2CppObject *)0x0) goto label_057c7c8d;
      cVar3 = (*pIVar6->klass->vtable[0].methodPtr)(pIVar6,pIVar8,pIVar6->klass->vtable[0].method);
      if (cVar3 != '\0') {
        return;
      }
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pUVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
  if (pUVar9 != (UnityEngine_AsyncOperation_o *)0x0) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pUVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
      if (pUVar9 == (UnityEngine_AsyncOperation_o *)0x0) goto label_057c7c8d;
    }
    bVar2 = UnityEngine_AsyncOperation__get_isDone(pUVar9,(MethodInfo *)0x0);
    pSVar7 = "PUN cancels an ongoing async level load, as another scene should be loaded. Next scene to load: ";
    if (bVar2) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c7a9d;
label_057c7b50:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pUVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
    }
    else {
      str1 = (System_String_o *)
             (*levelId->klass->vtable[3].methodPtr)(levelId,levelId->klass->vtable[3].method);
      pSVar7 = System_String__Concat_52f0320(pSVar7,str1,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c7b50;
label_057c7a9d:
      pUVar9 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_AsyncLevelLoadingOperation;
    }
    if (pUVar9 == (UnityEngine_AsyncOperation_o *)0x0) goto label_057c7c8d;
    UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar9,false,(MethodInfo *)0x0);
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    pPVar1->_AsyncLevelLoadingOperation = (UnityEngine_AsyncOperation_o *)0x0;
    Il2CppCodeGenWriteBarrier(&pPVar1->_AsyncLevelLoadingOperation);
  }
  pEVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(pEVar10,(MethodInfo *)0x0);
  if (levelId->klass == g_data_07556710) {
    puVar11 = (undefined4 *)il2cpp_runtime_helper_02abd3a0(levelId);
    local_3c = *puVar11;
    levelId = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
    if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057c7c8d;
label_057c7c3c:
    ExitGames_Client_Photon_Hashtable__set_Item
              (pEVar10,(Il2CppObject *)"curScn",levelId,(MethodInfo *)0x0);
  }
  else {
    if (levelId->klass == g_data_07556758) {
      if (pEVar10 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057c7c8d;
      goto label_057c7c3c;
    }
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Parameter levelId must be int or string!",(MethodInfo *)0x0);
  }
  pPVar13 = TypeInfo_Photon_Pun_PhotonNetwork;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar13);
  if (pPVar5 != (Photon_Realtime_Room_o *)0x0) {
    (*(pPVar5->klass->vtable)._5_SetCustomProperties.methodPtr)
              (pPVar5,pEVar10,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
               (pPVar5->klass->vtable)._5_SetCustomProperties.method);
    Photon_Pun_PhotonNetwork__SendAllOutgoingCommands((MethodInfo *)pPVar5);
    return;
  }
label_057c7c8d:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OnEvent
// il2cpp: void Photon_Pun_PhotonNetwork__OnEvent (ExitGames_Client_Photon_EventData_o* photonEvent, const MethodInfo* method);
// 0x57e1690
// eh: try 0x57e2dd3..0x57e34aa -> pad 0x57e34ec (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57e3506..0x57e350b -> pad 0x57e3530 cleanup
// eh: try 0x57e3533..0x57e353d -> pad 0x57e3545 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e34e4: jmp 0x57e34ee
// asm:   0x57e34e6: jmp 0x57e34ee
// asm:   0x57e34e8: jmp 0x57e34ee
// asm:   0x57e34ea: jmp 0x57e34ee
// asm:   0x57e34ec: jmp 0x57e34ee
// asm:   0x57e34ee: mov rbx, rax
// asm:   0x57e34f1: cmp edx, 1
// asm:   0x57e34f4: jne 0x57e3533
// asm:   0x57e34f6: mov rdi, rbx
// asm:   0x57e34f9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57e34fe: mov rbx, qword ptr [rax]
// asm:   0x57e3501: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57e3506: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57e350b: lea rax, [rip + 0x1abc6e6]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57e3512: mov rsi, qword ptr [rax]
// asm:   0x57e3515: lea rdi, [rsp + 0x60]
// asm:   0x57e351a: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57e351f: test rbx, rbx
// asm:   0x57e3522: je 0x57e33bc
// asm:   0x57e3528: mov rdi, rbx
// asm:   0x57e352b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57e3530: mov rbx, rax
// asm:   0x57e3533: lea rdi, [rsp + 0x18]
// asm:   0x57e3538: call 0x2fcb3d0  ; il2cpp_runtime_helper_02fcb3d0()
// asm:   0x57e353d: mov rdi, rbx
// asm:   0x57e3540: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57e3545: mov rdi, rax
// asm:   0x57e3548: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonNetwork__OnEvent(ExitGames_Client_Photon_EventData_o *photonEvent,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  int32_t value;
  int iVar3;
  System_Collections_Generic_HashSet_object__o *pSVar4;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *pEVar5;
  void *pvVar6;
  System_Enum_c *pSVar7;
  bool bVar8;
  int iVar9;
  int32_t iVar10;
  Photon_Realtime_LoadBalancingClient_o *pPVar11;
  Photon_Realtime_Player_o *pPVar12;
  int32_t *piVar13;
  byte *pbVar14;
  Photon_Realtime_Room_o *pPVar15;
  UnityEngine_GameObject_o *go;
  ExitGames_Client_Photon_Hashtable_o *pEVar16;
  int *piVar17;
  Il2CppObject *pIVar18;
  Il2CppObject *pIVar19;
  System_Object_array *pSVar20;
  System_Action_PhotonView__Player__o *pSVar21;
  System_String_array *pSVar22;
  System_String_o *pSVar23;
  System_String_o *pSVar24;
  System_String_o **ppSVar25;
  Photon_Pun_PhotonView_o *__this;
  ushort correctPrefix;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  Il2CppClass *extraout_RDX_03;
  Il2CppClass *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_09;
  MethodInfo *extraout_RDX_10;
  MethodInfo *extraout_RDX_11;
  Il2CppClass *pIVar26;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_12;
  MethodInfo *pMVar27;
  MethodInfo *method_03;
  MethodInfo *extraout_RDX_13;
  int iVar28;
  Photon_Pun_PhotonNetwork_c *pPVar29;
  ExitGames_Client_Photon_Hashtable_o *rpcData;
  MethodInfo *in_R8;
  long lVar30;
  long lVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar34;
  int32_t iStack_b8;
  int32_t iStack_b4;
  Photon_Realtime_Player_o *pPStack_b0;
  int32_t iStack_a8;
  int32_t iStack_a4;
  System_Enum_o SStack_a0;
  int iStack_90;
  Il2CppObject *pIStack_88;
  int32_t iStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  UnityEngine_Component_o *pUStack_70;
  int32_t iStack_64;
  undefined4 uStack_60;
  int32_t iStack_5c;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_58;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_48;
  
  if (Il2CppMethodInitialized_07544c7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_PhotonView_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_PhotonView_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_PhotonView_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_OwnershipOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&". Sent by actorNr: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to find a PhotonView with ID={0} for incoming OwnershipTransfer event (newOwnerActorNumber={1}), sender={2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Ev OwnershipTransfer. ViewID ");
    il2cpp_codegen_initialize_runtime_metadata(&"Ev Destroy Failed. Could not find PhotonView with instantiationId ");
    il2cpp_codegen_initialize_runtime_metadata(&" - photonView has OwnershipTransfer set to OwnershipOption.Fixed.");
    il2cpp_codegen_initialize_runtime_metadata(&"Ownership mode == ");
    il2cpp_codegen_initialize_runtime_metadata(&" Time: ");
    il2cpp_codegen_initialize_runtime_metadata(&". Ignoring request.");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't find PhotonView of incoming OwnershipRequest. ViewId not found: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to find a PhotonView with ID={0} for incoming OwnershipUpdate event (newOwnerActorNumber={1}), sender={2}. If you load scenes, make sure to pause the message queue.");
    il2cpp_codegen_initialize_runtime_metadata(&"active");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed incoming OwnershipTransfer attempt for '");
    il2cpp_codegen_initialize_runtime_metadata(&" is.");
    il2cpp_codegen_initialize_runtime_metadata(&"inactive");
    il2cpp_codegen_initialize_runtime_metadata(&"CloseConnection received from ");
    il2cpp_codegen_initialize_runtime_metadata(&". That player is not the Master Client. ");
    il2cpp_codegen_initialize_runtime_metadata(&"OwnershipRequest. actorNr {0} requests view {1} from {2}. current pv owner: {3} is {4}. isMine: {6} master client: {5}");
    il2cpp_codegen_initialize_runtime_metadata(&" - photonView has OwnershipTransfer set to OwnershipOption.Request, but Player attempting to change owner is not the current owner/controller.");
    il2cpp_codegen_initialize_runtime_metadata(&". PhotonNetwork.EnableCloseConnection is false. Ignoring the request (this client stays in the room).");
    il2cpp_codegen_initialize_runtime_metadata(&" to: ");
    il2cpp_codegen_initialize_runtime_metadata(&"; ");
    Il2CppMethodInitialized_07544c7b = '\x01';
  }
  iStack_74 = 0;
  pUStack_70 = (UnityEngine_Component_o *)0x0;
  iStack_78 = 0;
  iStack_b4 = 0;
  iStack_a4 = 0;
  iStack_7c = 0;
  EStack_58._index = 0;
  EStack_58._4_4_ = 0;
  EStack_58._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  EStack_48._index = 0;
  EStack_48._4_4_ = 0;
  EStack_48._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  if (photonEvent == (ExitGames_Client_Photon_EventData_o *)0x0) goto label_057e3496;
  pPVar12 = (Photon_Realtime_Player_o *)0x0;
  iVar9 = ExitGames_Client_Photon_EventData__get_Sender(photonEvent,(MethodInfo *)0x0);
  iStack_5c = iVar9;
  if (0 < iVar9) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar11 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057e3496;
    if ((pPVar11->fields)._CurrentRoom_k__BackingField == (Photon_Realtime_Room_o *)0x0) {
      pPVar12 = (Photon_Realtime_Player_o *)0x0;
    }
    else {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar11 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057e3496;
      }
      pPVar15 = (pPVar11->fields)._CurrentRoom_k__BackingField;
      if (pPVar15 == (Photon_Realtime_Room_o *)0x0) goto label_057e3496;
      pPVar12 = (*(pPVar15->klass->vtable)._10_GetPlayer.methodPtr)
                          (pPVar15,iVar9,false,(pPVar15->klass->vtable)._10_GetPlayer.method);
    }
  }
  pPStack_b0 = pPVar12;
  switch((photonEvent->fields).Code) {
  case 200:
    pEVar16 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    pIVar26 = extraout_RDX_03;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pIVar26 = extraout_RDX_04;
    }
    if (pEVar16 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      pIVar26 = (Il2CppClass *)pEVar16->klass;
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (bVar1 <= (pIVar26->_2).typeHierarchyDepth) {
        pIVar26 = (Il2CppClass *)(pIVar26->_2).typeHierarchy;
        rpcData = (ExitGames_Client_Photon_Hashtable_o *)0x0;
        if (*(ExitGames_Client_Photon_Hashtable_c **)((long)(pIVar26->vtable + -0x14) + (ulong)bVar1 * 8) ==
            TypeInfo_ExitGames_Client_Photon_Hashtable) {
          rpcData = pEVar16;
        }
        goto label_057e2ee5;
      }
    }
    rpcData = (ExitGames_Client_Photon_Hashtable_o *)0x0;
label_057e2ee5:
    Photon_Pun_PhotonNetwork__ExecuteRpc(rpcData,pPStack_b0,(MethodInfo *)pIVar26);
    return;
  case 0xc9:
  case 0xce:
    pIVar18 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xf5,(MethodInfo *)0x0);
    pIVar26 = TypeInfo_object_array;
    if (pIVar18 != (Il2CppObject *)0x0) {
      pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,TypeInfo_object_array);
      if (pIVar19 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar18,pIVar26);
      }
      if (*(int *)&pIVar19[1].monitor != 0) {
        pIVar26 = pIVar19[2].klass;
        if (pIVar26 == (Il2CppClass *)0x0) break;
        if ((((pIVar26->_1).image)->_1).element_class != (g_data_07556710->_1).element_class) {
label_057e34b9:
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        piVar13 = il2cpp_vm_Object_Unbox((Il2CppObject *)pIVar26);
        uVar32 = (uint)pIVar19[1].monitor;
        if (((ulong)pIVar19[1].monitor & 0xfffffffe) != 0) {
          iVar10 = *piVar13;
          pIVar18 = pIVar19[2].monitor;
          if (pIVar18 == (Il2CppObject *)0x0) {
            correctPrefix = 0;
          }
          else {
            if ((pIVar18->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
            goto label_057e34b9;
            pbVar14 = il2cpp_vm_Object_Unbox(pIVar18);
            correctPrefix = (ushort)*pbVar14;
            uVar32 = *(uint *)&pIVar19[1].monitor;
          }
          if ((int)uVar32 < 3) {
            return;
          }
          lVar31 = 6;
          while (lVar31 - 4U < (ulong)uVar32) {
            pSVar20 = (System_Object_array *)
                      il2cpp_vm_Object_IsInst((Il2CppObject *)(&pIVar19->klass)[lVar31],TypeInfo_object_array)
            ;
            if (pSVar20 == (System_Object_array *)0x0) {
              return;
            }
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            Photon_Pun_PhotonNetwork__OnSerializeRead(pSVar20,pPStack_b0,iVar10,correctPrefix,in_R8);
            uVar32 = *(uint *)&pIVar19[1].monitor;
            lVar30 = lVar31 + -3;
            lVar31 = lVar31 + 1;
            if ((int)uVar32 <= lVar30) {
              return;
            }
          }
        }
      }
      goto label_057e349b;
    }
    break;
  case 0xca:
    pEVar16 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (pEVar16 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
label_057e34c9:
        il2cpp_codegen_raise_invalid_cast_exception(pEVar16);
      }
    }
    Photon_Pun_PhotonNetwork__NetworkInstantiate(pEVar16,pPStack_b0,(MethodInfo *)pPStack_b0);
    return;
  case 0xcb:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar12 = pPStack_b0;
    pSVar23 = "CloseConnection received from ";
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->EnableCloseConnection == false) {
      if (pPStack_b0 == (Photon_Realtime_Player_o *)0x0) {
        pSVar24 = (System_String_o *)0x0;
      }
      else {
        pSVar24 = (*(pPStack_b0->klass->vtable)._3_ToString.methodPtr)
                            (pPStack_b0,(pPStack_b0->klass->vtable)._3_ToString.method);
      }
      pSVar23 = System_String__Concat_5301f10(pSVar23,pSVar24,". PhotonNetwork.EnableCloseConnection is false. Ignoring the request (this client stays in the room).",(MethodInfo *)0x0);
label_057e3066:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
      return;
    }
    if (pPStack_b0 != (Photon_Realtime_Player_o *)0x0) {
      pMVar27 = (MethodInfo *)0x0;
      bVar8 = Photon_Realtime_Player__get_IsMasterClient(pPStack_b0,(MethodInfo *)0x0);
      if (bVar8) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->EnableCloseConnection == false) {
          return;
        }
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__LeaveRoom(false,pMVar27);
        return;
      }
    }
    pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    if (pSVar22 != (System_String_array *)0x0) {
      if ((int)pSVar22->max_length != 0) {
        pSVar22->m_Items[0] = "CloseConnection received from ";
        Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
        if (pPVar12 == (Photon_Realtime_Player_o *)0x0) {
          pSVar23 = (System_String_o *)0x0;
        }
        else {
          pSVar23 = (*(pPVar12->klass->vtable)._3_ToString.methodPtr)
                              (pPVar12,(pPVar12->klass->vtable)._3_ToString.method);
        }
        if ((pSVar22->max_length & 0xfffffffe) != 0) {
          pSVar22->m_Items[1] = pSVar23;
          Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
          if (2 < (uint)pSVar22->max_length) {
            pSVar22->m_Items[2] = ". That player is not the Master Client. ";
            Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
            pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pPVar12 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar29);
            if (pPVar12 == (Photon_Realtime_Player_o *)0x0) {
              pSVar23 = (System_String_o *)0x0;
            }
            else {
              pSVar23 = (*(pPVar12->klass->vtable)._3_ToString.methodPtr)
                                  (pPVar12,(pPVar12->klass->vtable)._3_ToString.method);
            }
            if ((pSVar22->max_length & 0xfffffffc) != 0) {
              pSVar22->m_Items[3] = pSVar23;
              Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
              if (4 < (uint)pSVar22->max_length) {
                pSVar22->m_Items[4] = " is.";
                Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
                pSVar23 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
                goto label_057e3066;
              }
            }
          }
        }
      }
      goto label_057e349b;
    }
    break;
  case 0xcc:
    pEVar16 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    if (pEVar16 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057e34c9;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if ((pEVar16 != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
       (pIVar18 = ExitGames_Client_Photon_Hashtable__get_Item
                            (pEVar16,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero,
                             (MethodInfo *)0x0), pIVar18 != (Il2CppObject *)0x0)) {
      if ((pIVar18->klass->_1).element_class != (g_data_07556710->_1).element_class) {
label_057e34dc:
        il2cpp_codegen_raise_invalid_cast_exception(pIVar18);
      }
      piVar13 = il2cpp_vm_Object_Unbox(pIVar18);
      iStack_74 = *piVar13;
      pUStack_70 = (UnityEngine_Component_o *)0x0;
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
      if (pEVar5 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
        bVar8 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                          ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar5,iStack_74,
                           (Il2CppObject **)&pUStack_70,
                           (MethodInfo_3CC34E0 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
        if (!bVar8) {
          pSVar23 = System_Int32__ToString(&iStack_74,(MethodInfo *)0x0);
          pSVar24 = System_Int32__ToString(&iStack_5c,(MethodInfo *)0x0);
          pSVar23 = System_String__Concat_5302810
                              ("Ev Destroy Failed. Could not find PhotonView with instantiationId ",pSVar23,". Sent by actorNr: ",pSVar24,(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
          return;
        }
        if (pUStack_70 != (UnityEngine_Component_o *)0x0) {
          go = UnityEngine_Component__get_gameObject(pUStack_70,(MethodInfo *)0x0);
          pMVar27 = extraout_RDX_01;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            pMVar27 = extraout_RDX_02;
          }
          Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(go,true,pMVar27);
          return;
        }
      }
    }
    break;
  default:
    return;
  case 0xcf:
    pEVar16 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    if (pEVar16 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      return;
    }
    bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
    if ((pEVar16->klass->_2).typeHierarchyDepth < bVar1) {
      return;
    }
    if ((pEVar16->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable) {
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pIVar18 = ExitGames_Client_Photon_Hashtable__get_Item
                        (pEVar16,TypeInfo_Photon_Pun_PhotonNetwork->static_fields->keyByteZero,
                         (MethodInfo *)0x0);
    if (pIVar18 != (Il2CppObject *)0x0) {
      if ((pIVar18->klass->_1).element_class != (g_data_07556710->_1).element_class) goto label_057e34dc;
      pIVar26 = g_data_07556710;
      piVar17 = il2cpp_vm_Object_Unbox(pIVar18);
      iVar9 = *piVar17;
      uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
      if (iVar9 < 0) {
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__DestroyAll_56d8920(true,(MethodInfo *)pIVar26);
        return;
      }
      pMVar27 = extraout_RDX_05;
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pMVar27 = extraout_RDX_06;
      }
label_057e1d44:
      Photon_Pun_PhotonNetwork__DestroyPlayerObjects_56d8260(iVar9,true,pMVar27);
      return;
    }
    break;
  case 0xd1:
    pIVar18 = ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    pIVar26 = TypeInfo_int_array;
    if (pIVar18 == (Il2CppObject *)0x0) break;
    pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,TypeInfo_int_array);
    if (pIVar19 == (Il2CppObject *)0x0) {
label_057e34be:
      il2cpp_codegen_raise_invalid_cast_exception(pIVar18,pIVar26);
    }
    if (*(int *)&pIVar19[1].monitor == 0) goto label_057e349b;
    iVar10 = *(int32_t *)&pIVar19[2].klass;
    iStack_78 = iVar10;
    if (*(int *)&pIVar19[1].monitor == 1) goto label_057e349b;
    iVar28 = *(int *)((long)&pIVar19[2].klass + 4);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544c60 != '\0') goto label_057e1dd8;
label_057e27ac:
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544c60 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e1df2;
label_057e27e5:
      SStack_a0.klass = (System_Enum_c *)0x0;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    else {
      if (Il2CppMethodInitialized_07544c60 == '\0') goto label_057e27ac;
label_057e1dd8:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057e27e5;
label_057e1df2:
      SStack_a0.klass = (System_Enum_c *)0x0;
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    if (pEVar5 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) break;
    ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
              ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar5,iVar10,(Il2CppObject **)&SStack_a0
               ,(MethodInfo_3CC34E0 *)
                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
    pSVar7 = SStack_a0.klass;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar23 = System_Int32__ToString(&iStack_78,(MethodInfo *)0x0);
      pSVar23 = System_String__Concat_52f0320("Can't find PhotonView of incoming OwnershipRequest. ViewId not found: ",pSVar23,(MethodInfo *)0x0);
label_057e3397:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
      return;
    }
    pMVar27 = extraout_RDX_07;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pMVar27 = extraout_RDX_08;
    }
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel == 1) {
      pIStack_88 = (Il2CppObject *)CONCAT44(pIStack_88._4_4_,iVar28);
      pSVar20 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
      SStack_a0.klass = (System_Enum_c *)CONCAT44(SStack_a0.klass._4_4_,iVar9);
      pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&SStack_a0);
      if (pSVar20 == (System_Object_array *)0x0) break;
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
         pIVar19 == (Il2CppObject *)0x0)) {
label_057e34aa:
        pIVar18 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar18,(MethodInfo *)0x0);
      }
      if ((int)pSVar20->max_length == 0) {
label_057e349b:
        ThrowIndexOutOfRangeException();
      }
      pSVar20->m_Items[0] = pIVar18;
      Il2CppCodeGenWriteBarrier(pSVar20->m_Items);
      iStack_b8 = iVar10;
      pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_b8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
         pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
      if ((pSVar20->max_length & 0xfffffffe) == 0) goto label_057e349b;
      pSVar20->m_Items[1] = pIVar18;
      Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 1);
      iStack_a8 = (int32_t)pIStack_88;
      pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_a8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
         pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
      if ((uint)pSVar20->max_length < 3) goto label_057e349b;
      pSVar20->m_Items[2] = pIVar18;
      Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 2);
      if (pSVar7 == (System_Enum_c *)0x0) break;
      uStack_60 = *(undefined4 *)&(pSVar7->_1).events;
      pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_60);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
         pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
      if ((pSVar20->max_length & 0xfffffffc) == 0) goto label_057e349b;
      pSVar20->m_Items[3] = pIVar18;
      Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 3);
      pSVar23 = "OwnershipRequest. actorNr {0} requests view {1} from {2}. current pv owner: {3} is {4}. isMine: {6} master client: {5}";
      pvVar6 = (pSVar7->_1).fields;
      if ((pvVar6 == (void *)0x0) || (*(char *)((long)pvVar6 + 0x30) != '\0')) {
        ppSVar25 = &"inactive";
      }
      else {
        ppSVar25 = &"active";
      }
      pSVar24 = *ppSVar25;
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,(Il2CppObject *)pSVar24);
      il2cpp_runtime_helper_02ac8d90(pSVar20,4,pSVar24);
      pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar12 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar29);
      if (pPVar12 == (Photon_Realtime_Player_o *)0x0) break;
      SStack_a0.klass = (System_Enum_c *)CONCAT44(SStack_a0.klass._4_4_,(pPVar12->fields).actorNumber);
      pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&SStack_a0);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,pIVar18);
      il2cpp_runtime_helper_02ac8d90(pSVar20,5,pIVar18);
      iStack_b8 = CONCAT31(iStack_b8._1_3_,*(undefined1 *)&(pSVar7->_1).typeMetadataHandle);
      pIVar18 = il2cpp_vm_Object_Box(g_data_075566f0,&iStack_b8);
      il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,pIVar18);
      il2cpp_runtime_helper_02ac8d90(pSVar20,6,pIVar18);
      pSVar23 = System_String__Format_5302cf0(pSVar23,pSVar20,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
      pMVar27 = extraout_RDX_12;
      iVar28 = (int32_t)pIStack_88;
    }
    else if (pSVar7 == (System_Enum_c *)0x0) break;
    iStack_90 = *(int *)&(pSVar7->_1).declaringType;
    if (iStack_90 != 2) {
      if (iStack_90 != 1) {
        SStack_a0.klass = (System_Enum_c *)TypeInfo_Photon_Pun_OwnershipOption;
        SStack_a0.monitor = (void *)0xffffffffffffffff;
        pSVar23 = System_Enum__ToString(&SStack_a0,(MethodInfo *)0x0);
        pSVar23 = System_String__Concat_5301f10
                            ("Ownership mode == ",pSVar23,". Ignoring request.",(MethodInfo *)0x0);
        goto label_057e3397;
      }
      iVar3 = *(int *)&(pSVar7->_1).events;
      if (iVar28 != iVar3) {
        if (iVar28 == 0) {
          pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar12 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar29);
          if (pPVar12 == (Photon_Realtime_Player_o *)0x0) break;
          pMVar27 = extraout_RDX_13;
          if ((iVar3 != 0) && (iVar3 != (pPVar12->fields).actorNumber)) goto label_057e342c;
        }
        else if (iVar3 != 0) {
label_057e342c:
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv;
          if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) {
            return;
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e347e;
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferFailedEv;
          goto label_057e3479;
        }
      }
      pvVar6 = (pSVar7->_1).fields;
      Photon_Pun_PhotonView__set_OwnerActorNr((Photon_Pun_PhotonView_o *)pSVar7,iVar9,pMVar27);
      Photon_Pun_PhotonView__set_ControllerActorNr((Photon_Pun_PhotonView_o *)pSVar7,iVar9,method_03);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
      if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) {
        return;
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
        if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) break;
      }
      (*(code *)(pSVar21->fields).invoke_impl)
                ((pSVar21->fields).method_code,pSVar7,pvVar6,(pSVar21->fields).method);
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv;
    if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) {
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e347e;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipRequestEv;
label_057e3479:
    if (pSVar21 != (System_Action_PhotonView__Player__o *)0x0) {
label_057e347e:
      (*(code *)(pSVar21->fields).invoke_impl)
                ((pSVar21->fields).method_code,pSVar7,pPStack_b0,(pSVar21->fields).method);
      return;
    }
    break;
  case 0xd2:
    pIVar18 = ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    pIVar26 = TypeInfo_int_array;
    if (pIVar18 == (Il2CppObject *)0x0) break;
    pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,TypeInfo_int_array);
    pPVar12 = pPStack_b0;
    if (pIVar19 == (Il2CppObject *)0x0) goto label_057e34be;
    if (*(int *)&pIVar19[1].monitor == 0) goto label_057e349b;
    iVar10 = *(int32_t *)&pIVar19[2].klass;
    iStack_b4 = iVar10;
    if (*(int *)&pIVar19[1].monitor == 1) goto label_057e349b;
    iStack_a4 = *(int32_t *)((long)&pIVar19[2].klass + 4);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if (0 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
      pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
      if (pSVar22 == (System_String_array *)0x0) break;
      if ((int)pSVar22->max_length == 0) goto label_057e349b;
      pSVar22->m_Items[0] = "Ev OwnershipTransfer. ViewID ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items);
      pSVar23 = System_Int32__ToString(&iStack_b4,(MethodInfo *)0x0);
      if ((pSVar22->max_length & 0xfffffffe) == 0) goto label_057e349b;
      pSVar22->m_Items[1] = pSVar23;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 1);
      if ((uint)pSVar22->max_length < 3) goto label_057e349b;
      pSVar22->m_Items[2] = " to: ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 2);
      pSVar23 = System_Int32__ToString(&iStack_a4,(MethodInfo *)0x0);
      if ((pSVar22->max_length & 0xfffffffc) == 0) goto label_057e349b;
      pSVar22->m_Items[3] = pSVar23;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 3);
      if ((uint)pSVar22->max_length < 5) goto label_057e349b;
      pSVar22->m_Items[4] = " Time: ";
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 4);
      iVar10 = System_Environment__get_TickCount((MethodInfo *)0x0);
      iStack_7c = iVar10 % 1000;
      pSVar23 = System_Int32__ToString(&iStack_7c,(MethodInfo *)0x0);
      if ((uint)pSVar22->max_length < 6) goto label_057e349b;
      pSVar22->m_Items[5] = pSVar23;
      Il2CppCodeGenWriteBarrier(pSVar22->m_Items + 5);
      pSVar23 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
      iVar10 = iStack_b4;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544c60 != '\0') goto label_057e258a;
label_057e2a57:
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544c60 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e25a4;
label_057e2a90:
      SStack_a0.klass = (System_Enum_c *)0x0;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    else {
      if (Il2CppMethodInitialized_07544c60 == '\0') goto label_057e2a57;
label_057e258a:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057e2a90;
label_057e25a4:
      SStack_a0.klass = (System_Enum_c *)0x0;
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    if (pEVar5 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar5,iVar10,
                 (Il2CppObject **)&SStack_a0,
                 (MethodInfo_3CC34E0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
      pSVar7 = SStack_a0.klass;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar8) {
        if (pSVar7 != (System_Enum_c *)0x0) {
          iVar9 = *(int *)&(pSVar7->_1).declaringType;
          if ((iVar9 == 1) ||
             ((iVar9 == 2 && ((pPVar12 == (pSVar7->_1).interopData || (pPVar12 == (pSVar7->_1).fields)))))) {
            pvVar6 = (pSVar7->_1).fields;
            Photon_Pun_PhotonView__set_OwnerActorNr((Photon_Pun_PhotonView_o *)pSVar7,iStack_a4,method_01);
            Photon_Pun_PhotonView__set_ControllerActorNr
                      ((Photon_Pun_PhotonView_o *)pSVar7,iStack_a4,method_02);
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
            if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) {
              return;
            }
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
              if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) break;
            }
            (*(code *)(pSVar21->fields).invoke_impl)
                      ((pSVar21->fields).method_code,pSVar7,pvVar6,(pSVar21->fields).method);
            return;
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 1) {
            return;
          }
          iVar9 = *(int *)&(pSVar7->_1).declaringType;
          pSVar22 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
          if (iVar9 == 2) {
            if (pSVar22 != (System_String_array *)0x0) {
              il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,0,(Il2CppObject *)"Failed incoming OwnershipTransfer attempt for '");
              pSVar23 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pSVar7,(MethodInfo *)0x0);
              il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,1,(Il2CppObject *)pSVar23);
              il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,2,(Il2CppObject *)"; ");
              pSVar23 = System_Int32__ToString(&iStack_b4,(MethodInfo *)0x0);
              il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,3,(Il2CppObject *)pSVar23);
              ppSVar25 = &" - photonView has OwnershipTransfer set to OwnershipOption.Request, but Player attempting to change owner is not the current owner/controller.";
              goto label_057e310d;
            }
          }
          else if (pSVar22 != (System_String_array *)0x0) {
            il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,0,(Il2CppObject *)"Failed incoming OwnershipTransfer attempt for '");
            pSVar23 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pSVar7,(MethodInfo *)0x0);
            il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,1,(Il2CppObject *)pSVar23);
            il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,2,(Il2CppObject *)"; ");
            pSVar23 = System_Int32__ToString(&iStack_b4,(MethodInfo *)0x0);
            il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,3,(Il2CppObject *)pSVar23);
            ppSVar25 = &" - photonView has OwnershipTransfer set to OwnershipOption.Fixed.";
label_057e310d:
            il2cpp_codegen_array_set_ref((System_Array_o *)pSVar22,4,(Il2CppObject *)*ppSVar25);
            pSVar23 = System_String__Concat_5302910(pSVar22,(MethodInfo *)0x0);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__Log((Il2CppObject *)pSVar23,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 0) {
          return;
        }
        pSVar20 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
        SStack_a0.klass = (System_Enum_c *)CONCAT44(SStack_a0.klass._4_4_,iStack_b4);
        pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&SStack_a0);
        if (pSVar20 != (System_Object_array *)0x0) {
          il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,pIVar18);
          il2cpp_runtime_helper_02ac8d90(pSVar20,0,pIVar18);
          iStack_b8 = iStack_a4;
          pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_b8);
          il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,pIVar18);
          il2cpp_runtime_helper_02ac8d90(pSVar20,1,pIVar18);
          iStack_a8 = iVar9;
          pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_a8);
          il2cpp_codegen_array_element_type_check((System_Array_o *)pSVar20,pIVar18);
          il2cpp_runtime_helper_02ac8d90(pSVar20,2,pIVar18);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__LogErrorFormat("Failed to find a PhotonView with ID={0} for incoming OwnershipTransfer event (newOwnerActorNumber={1}), sender={2}",pSVar20,(MethodInfo *)0x0);
          return;
        }
      }
    }
    break;
  case 0xd4:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar4 = (System_Collections_Generic_HashSet_object__o *)
             TypeInfo_Photon_Pun_PhotonNetwork->static_fields->reusablePVHashset;
    if (pSVar4 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
    System_Collections_Generic_HashSet_object___Clear
              (pSVar4,(MethodInfo_4FB36D0 *)MethodInfo_System_Collections_Generic_HashSet_PhotonView_Clear);
    pIVar18 = ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
    pIVar26 = TypeInfo_int_array;
    if (pIVar18 == (Il2CppObject *)0x0) break;
    iStack_64 = iVar9;
    pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,TypeInfo_int_array);
    if (pIVar19 == (Il2CppObject *)0x0) goto label_057e34be;
    pPStack_b0 = (Photon_Realtime_Player_o *)CONCAT44(pPStack_b0._4_4_,*(int *)&pIVar19[1].monitor);
    if (0 < *(int *)&pIVar19[1].monitor) {
      uVar32 = 0;
      pIStack_88 = pIVar19;
      do {
        if (*(uint *)&pIVar19[1].monitor <= uVar32) goto label_057e349b;
        if (*(uint *)&pIVar19[1].monitor <= uVar32 + 1) goto label_057e349b;
        iVar10 = *(int32_t *)((long)&pIVar19[2].klass + (long)(int)uVar32 * 4);
        value = *(int32_t *)((long)&pIVar19[2].klass + (long)(int)(uVar32 + 1) * 4);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          if (Il2CppMethodInitialized_07544c60 != '\0') goto label_057e202a;
label_057e206e:
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
          Il2CppMethodInitialized_07544c60 = '\x01';
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e2040;
label_057e209f:
          SStack_a0.klass = (System_Enum_c *)0x0;
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
        }
        else {
          if (Il2CppMethodInitialized_07544c60 == '\0') goto label_057e206e;
label_057e202a:
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057e209f;
label_057e2040:
          SStack_a0.klass = (System_Enum_c *)0x0;
          pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
        }
        if (pEVar5 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) goto label_057e3496;
        ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                  ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar5,iVar10,
                   (Il2CppObject **)&SStack_a0,
                   (MethodInfo_3CC34E0 *)
                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_TryGetValue);
        pSVar7 = SStack_a0.klass;
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar8 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar8) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          if (-1 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
            pSVar20 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
            SStack_a0.klass = (System_Enum_c *)CONCAT44(SStack_a0.klass._4_4_,iVar10);
            pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&SStack_a0);
            iVar10 = iStack_64;
            if (pSVar20 == (System_Object_array *)0x0) goto label_057e3496;
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
               pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
            if ((int)pSVar20->max_length == 0) goto label_057e349b;
            pSVar20->m_Items[0] = pIVar18;
            Il2CppCodeGenWriteBarrier(pSVar20->m_Items);
            iStack_b8 = value;
            pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_b8);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
               pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
            if ((pSVar20->max_length & 0xfffffffe) == 0) goto label_057e349b;
            pSVar20->m_Items[1] = pIVar18;
            Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 1);
            iStack_a8 = iVar10;
            pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_a8);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((pSVar20->obj).klass)->_1).element_class),
               pIVar19 == (Il2CppObject *)0x0)) goto label_057e34aa;
            if ((uint)pSVar20->max_length < 3) goto label_057e349b;
            pSVar20->m_Items[2] = pIVar18;
            Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 2);
            if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
            }
            UnityEngine_Debug__LogErrorFormat("Failed to find a PhotonView with ID={0} for incoming OwnershipUpdate event (newOwnerActorNumber={1}), sender={2}. If you load scenes, make sure to pause the message queue.",pSVar20,(MethodInfo *)0x0);
            pIVar19 = pIStack_88;
          }
        }
        else {
          if (pSVar7 == (System_Enum_c *)0x0) goto label_057e3496;
          pvVar6 = (pSVar7->_1).fields;
          pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar15 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar29);
          if (pPVar15 == (Photon_Realtime_Room_o *)0x0) goto label_057e3496;
          auVar33 = (undefined1  [16])
                    (*(pPVar15->klass->vtable)._10_GetPlayer.methodPtr)
                              (pPVar15,value,true,(pPVar15->klass->vtable)._10_GetPlayer.method);
          Photon_Pun_PhotonView__set_OwnerActorNr((Photon_Pun_PhotonView_o *)pSVar7,value,auVar33._8_8_);
          Photon_Pun_PhotonView__set_ControllerActorNr((Photon_Pun_PhotonView_o *)pSVar7,value,method_00);
          pSVar4 = (System_Collections_Generic_HashSet_object__o *)
                   TypeInfo_Photon_Pun_PhotonNetwork->static_fields->reusablePVHashset;
          if (pSVar4 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057e3496;
          System_Collections_Generic_HashSet_object___Add
                    (pSVar4,(Il2CppObject *)pSVar7,
                     (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_PhotonView_Add);
          pIVar19 = pIStack_88;
          if ((auVar33._0_8_ != pvVar6) &&
             (pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv,
             pSVar21 != (System_Action_PhotonView__Player__o *)0x0)) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              pSVar21 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->OnOwnershipTransferedEv;
              if (pSVar21 == (System_Action_PhotonView__Player__o *)0x0) goto label_057e3496;
            }
            (*(code *)(pSVar21->fields).invoke_impl)
                      ((pSVar21->fields).method_code,pSVar7,pvVar6,(pSVar21->fields).method);
          }
        }
        uVar32 = uVar32 + 2;
      } while ((int)uVar32 < (int)pPStack_b0);
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (Il2CppMethodInitialized_07544c43 != '\0') goto label_057e25de;
label_057e2d0f:
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544c43 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e25ef;
label_057e2d3f:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    else {
      if (Il2CppMethodInitialized_07544c43 == '\0') goto label_057e2d0f;
label_057e25de:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057e2d3f;
label_057e25ef:
      pEVar5 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
    }
    if (pEVar5 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
      EVar34 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                         ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar5,
                          (MethodInfo_3CC3270 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
      EStack_48._dict = EVar34.fields._dict;
      EStack_48._index = EVar34.fields._index;
      EVar34 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                         ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_48,
                          (MethodInfo_440E2E0 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                         );
      EStack_58._dict = EVar34.fields._dict;
      EStack_58._index = EVar34.fields._index;
      SStack_a0.klass = (System_Enum_c *)0x0;
      SStack_a0.monitor = &EStack_58;
      while( true ) {
        bVar8 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_58,
                           (MethodInfo_440E3B0 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                          );
        if (!bVar8) {
          ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
                    ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_58,
                     (MethodInfo_440E410 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
                    );
          return;
        }
        __this = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                           ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_58,
                            (MethodInfo_440E300 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                           );
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pSVar4 = (System_Collections_Generic_HashSet_object__o *)
                 TypeInfo_Photon_Pun_PhotonNetwork->static_fields->reusablePVHashset;
        if (pSVar4 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
        bVar8 = System_Collections_Generic_HashSet_object___Contains
                          (pSVar4,(Il2CppObject *)__this,
                           (MethodInfo_4FB3720 *)
                           MethodInfo_System_Collections_Generic_HashSet_PhotonView_Contains);
        if (!bVar8) {
          if (__this == (Photon_Pun_PhotonView_o *)0x0) {
            ThrowNullReferenceException();
          }
          pMVar27 = extraout_RDX_09;
          if (Il2CppMethodInitialized_07544c8f == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
            Il2CppMethodInitialized_07544c8f = '\x01';
            pMVar27 = extraout_RDX_10;
          }
          if (((((__this->fields).controllerActorNr == 0) ||
               (iVar9 = (__this->fields).ownerActorNr, iVar9 == 0)) ||
              (pPVar12 = (__this->fields)._Owner_k__BackingField, pPVar12 == (Photon_Realtime_Player_o *)0x0))
             || ((pPVar12->fields)._IsInactive_k__BackingField != false)) {
            pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pPVar12 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar29);
            pMVar27 = extraout_RDX_11;
            if (pPVar12 == (Photon_Realtime_Player_o *)0x0) {
              iVar9 = -1;
            }
            else {
              iVar9 = (pPVar12->fields).actorNumber;
            }
          }
          Photon_Pun_PhotonView__set_ControllerActorNr(__this,iVar9,pMVar27);
        }
      }
      ThrowNullReferenceException();
    }
    break;
  case 0xfe:
    pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar15 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar29);
    if (pPVar15 == (Photon_Realtime_Room_o *)0x0) {
      return;
    }
    pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar15 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar29);
    if (pPVar15 != (Photon_Realtime_Room_o *)0x0) {
      if ((pPVar15->fields).autoCleanUp == false) {
        return;
      }
      if ((pPStack_b0 != (Photon_Realtime_Player_o *)0x0) &&
         ((pPStack_b0->fields)._IsInactive_k__BackingField != false)) {
        return;
      }
      pMVar27 = extraout_RDX;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pMVar27 = extraout_RDX_00;
      }
      goto label_057e1d44;
    }
    break;
  case 0xff:
    pPVar29 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    Photon_Pun_PhotonNetwork__ResetPhotonViewsOnSerialize((MethodInfo *)pPVar29);
    return;
  }
label_057e3496:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonNetwork$$OnOperation
// il2cpp: void Photon_Pun_PhotonNetwork__OnOperation (ExitGames_Client_Photon_OperationResponse_o* opResponse, const MethodInfo* method);
// 0x57e3570
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e361b: jmp 0x57e380b
// asm:   0x57e363d: jmp 0x57e380b
// asm:   0x57e365b: jmp 0x57e380b

void Photon_Pun_PhotonNetwork__OnOperation
               (ExitGames_Client_Photon_OperationResponse_o *opResponse,MethodInfo *method)

{
  uint8_t uVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_RegionHandler_o *__this;
  int iVar4;
  System_String_o *pSVar5;
  System_String_o *message;
  System_Action_RegionHandler__o *__this_00;
  Photon_Pun_PhotonNetwork_c *method_00;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544c7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonNetwork_OnRegionsPinged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"PUN got region list. Going to ping minimum regions, based on this previous result summary: ");
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetRegions failed. Will not ping any. ReturnCode: ");
    Il2CppMethodInitialized_07544c7c = '\x01';
  }
  if (opResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
label_057e3811:
    ThrowNullReferenceException();
  }
  uVar1 = (opResponse->fields).OperationCode;
  if (uVar1 == 0xe2) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      iVar4 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)method_00);
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      iVar4 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
    if (iVar4 == 1) {
      if ((klass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(klass);
        Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)klass);
        return;
      }
      Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)klass);
      return;
    }
  }
  else if (uVar1 == 0xdc) {
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    if ((opResponse->fields).ReturnCode == 0) {
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ConnectMethod;
      }
      else {
        iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->ConnectMethod;
      }
      if (iVar4 == 3) {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        if (Il2CppMethodInitialized_07544bc9 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&"PUNCloudBestRegion");
          Il2CppMethodInitialized_07544bc9 = '\x01';
        }
        pSVar5 = UnityEngine_PlayerPrefs__GetString
                           ("PUNCloudBestRegion",(System_String_o *)0x0,(MethodInfo *)0x0);
        if (0 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) {
          message = System_String__Concat_52f0320("PUN got region list. Going to ping minimum regions, based on this previous result summary: ",pSVar5,(MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
          }
          UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
        }
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          __this = (pPVar3->fields).RegionHandler;
          __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_RegionHandler);
          System_Action_object____ctor
                    ((System_Action_object__o *)__this_00,(Il2CppObject *)0x0,
                     (intptr_t)MethodInfo_Photon_Pun_PhotonNetwork_OnRegionsPinged,(MethodInfo_4A81BE0 *)0x0);
          if (__this != (Photon_Realtime_RegionHandler_o *)0x0) {
            Photon_Realtime_RegionHandler__PingMinimumOfRegions(__this,__this_00,pSVar5,(MethodInfo *)0x0);
            return;
          }
        }
        goto label_057e3811;
      }
    }
    else {
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
      }
      else {
        iVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel;
      }
      if (1 < iVar4) {
        pSVar5 = System_Int16__ToString(&(opResponse->fields).ReturnCode,(MethodInfo *)0x0);
        pSVar5 = System_String__Concat_52f0320("OpGetRegions failed. Will not ping any. ReturnCode: ",pSVar5,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// Photon.Pun.PhotonNetwork$$OnClientStateChanged
// il2cpp: void Photon_Pun_PhotonNetwork__OnClientStateChanged (int32_t previousState, int32_t state, const MethodInfo* method);
// 0x57e3820
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e3898: jmp 0x57e3980

void Photon_Pun_PhotonNetwork__OnClientStateChanged(int32_t previousState,int32_t state,MethodInfo *method)

{
  Photon_Pun_PhotonNetwork_StaticFields *pPVar1;
  bool bVar2;
  int32_t iVar3;
  Photon_Realtime_RegionHandler_o *__this;
  System_String_o *pSVar4;
  Photon_Pun_PhotonNetwork_c *pPVar5;
  
  if (Il2CppMethodInitialized_07544c7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c7d = '\x01';
  }
  if ((previousState == 9) && (state == 0xe)) goto label_057e384d;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)pPVar5);
    if (iVar3 == 1) goto label_057e3889;
label_057e38bc:
    if (state != 0xf) {
      return;
    }
  }
  else {
    iVar3 = Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (iVar3 != 1) goto label_057e38bc;
label_057e3889:
    if (state == 0xb) {
label_057e384d:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        pPVar5 = TypeInfo_Photon_Pun_PhotonNetwork;
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        Photon_Pun_PhotonNetwork__LeftRoomCleanup((MethodInfo *)pPVar5);
        return;
      }
      Photon_Pun_PhotonNetwork__LeftRoomCleanup((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      return;
    }
    if (state != 0xf) {
      if (state != 0xd) {
        return;
      }
      goto label_057e384d;
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_cachedRegionHandler;
  }
  else {
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_cachedRegionHandler;
  }
  if (__this == (Photon_Realtime_RegionHandler_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->_cachedRegionHandler;
    if (__this == (Photon_Realtime_RegionHandler_o *)0x0) goto label_057e39dd;
  }
  pSVar4 = Photon_Realtime_RegionHandler__get_SummaryToCache(__this,(MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544bca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"PUNCloudBestRegion");
    Il2CppMethodInitialized_07544bca = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
  if (bVar2) {
    UnityEngine_PlayerPrefs__DeleteKey("PUNCloudBestRegion",(MethodInfo *)0x0);
  }
  else {
    if (pSVar4 == (System_String_o *)0x0) {
label_057e39dd:
      ThrowNullReferenceException();
    }
    pSVar4 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                       (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
    UnityEngine_PlayerPrefs__SetString("PUNCloudBestRegion",pSVar4,(MethodInfo *)0x0);
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar1->_cachedRegionHandler = (Photon_Realtime_RegionHandler_o *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar1->_cachedRegionHandler);
  return;
}


// Photon.Pun.PhotonNetwork$$OnRegionsPinged
// il2cpp: void Photon_Pun_PhotonNetwork__OnRegionsPinged (Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x57e39f0

void Photon_Pun_PhotonNetwork__OnRegionsPinged
               (Photon_Realtime_RegionHandler_o *regionHandler,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  bool bVar4;
  int32_t iVar5;
  Photon_Realtime_Region_o *pPVar6;
  System_String_o *message;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544c7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c7e = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057e3af6;
label_057e3a1c:
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel < 1) goto label_057e3a2d;
label_057e3b0f:
    if (regionHandler == (Photon_Realtime_RegionHandler_o *)0x0) goto label_057e3b98;
    message = Photon_Realtime_RegionHandler__GetResults(regionHandler,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057e3a1c;
label_057e3af6:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (0 < TypeInfo_Photon_Pun_PhotonNetwork->static_fields->LogLevel) goto label_057e3b0f;
label_057e3a2d:
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
  pPVar2->_cachedRegionHandler = regionHandler;
  method_00 = (MethodInfo *)&pPVar2->_cachedRegionHandler;
  Il2CppCodeGenWriteBarrier((void **)method_00);
  iVar5 = Photon_Pun_PhotonNetwork__get_NetworkClientState(method_00);
  if (iVar5 != 0x11) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (regionHandler != (Photon_Realtime_RegionHandler_o *)0x0) {
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    pPVar6 = Photon_Realtime_RegionHandler__get_BestRegion(regionHandler,(MethodInfo *)0x0);
    if ((pPVar6 != (Photon_Realtime_Region_o *)0x0) &&
       (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0)) {
      bVar4 = Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster
                        (pPVar3,(pPVar6->fields)._Code_k__BackingField,(MethodInfo *)0x0);
      if (bVar4) {
        return;
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        Photon_Realtime_LoadBalancingClient__Disconnect(pPVar3,4,(MethodInfo *)0x0);
        return;
      }
    }
  }
label_057e3b98:
  ThrowNullReferenceException();
}


