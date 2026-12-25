// Type: Photon.Pun.PhotonStream
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonStream.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.PhotonStream$$get_IsWriting
// il2cpp: bool Photon_Pun_PhotonStream__get_IsWriting (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e6520

bool Photon_Pun_PhotonStream__get_IsWriting(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsWriting_k__BackingField;
}


// Photon.Pun.PhotonStream$$set_IsWriting
// il2cpp: void Photon_Pun_PhotonStream__set_IsWriting (Photon_Pun_PhotonStream_o* __this, bool value, const MethodInfo* method);
// 0x57e6530

void Photon_Pun_PhotonStream__set_IsWriting(Photon_Pun_PhotonStream_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsWriting_k__BackingField = value;
  return;
}


// Photon.Pun.PhotonStream$$get_IsReading
// il2cpp: bool Photon_Pun_PhotonStream__get_IsReading (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e6540

bool Photon_Pun_PhotonStream__get_IsReading(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsWriting_k__BackingField == false;
}


// Photon.Pun.PhotonStream$$get_Count
// il2cpp: int32_t Photon_Pun_PhotonStream__get_Count (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57dfeb0

int32_t Photon_Pun_PhotonStream__get_Count(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  System_Object_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544caf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544caf = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar1 = (__this->fields).readData;
  }
  else {
    pSVar1 = (System_Object_array *)(__this->fields).writeData;
  }
  if (pSVar1 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  return (int32_t)pSVar1->max_length;
}


// Photon.Pun.PhotonStream$$.ctor
// il2cpp: void Photon_Pun_PhotonStream___ctor (Photon_Pun_PhotonStream_o* __this, bool write, System_Object_array* incomingData, const MethodInfo* method);
// 0x57ce5b0

void Photon_Pun_PhotonStream___ctor
               (Photon_Pun_PhotonStream_o *__this,bool write,System_Object_array *incomingData,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._IsWriting_k__BackingField = write;
  if ((incomingData == (System_Object_array *)0x0) || (write)) {
    return;
  }
  (__this->fields).readData = incomingData;
  Il2CppCodeGenWriteBarrier(&(__this->fields).readData);
  return;
}


// Photon.Pun.PhotonStream$$SetReadStream
// il2cpp: void Photon_Pun_PhotonStream__SetReadStream (Photon_Pun_PhotonStream_o* __this, System_Object_array* incomingData, int32_t pos, const MethodInfo* method);
// 0x57e0f70

void Photon_Pun_PhotonStream__SetReadStream
               (Photon_Pun_PhotonStream_o *__this,System_Object_array *incomingData,int32_t pos,
               MethodInfo *method)

{
  (__this->fields).readData = incomingData;
  Il2CppCodeGenWriteBarrier(&(__this->fields).readData);
  (__this->fields).currentItem = pos;
  (__this->fields)._IsWriting_k__BackingField = false;
  return;
}


// Photon.Pun.PhotonStream$$SetWriteStream
// il2cpp: void Photon_Pun_PhotonStream__SetWriteStream (Photon_Pun_PhotonStream_o* __this, System_Collections_Generic_List_object__o* newWriteData, int32_t pos, const MethodInfo* method);
// 0x57dfba0

void Photon_Pun_PhotonStream__SetWriteStream
               (Photon_Pun_PhotonStream_o *__this,System_Collections_Generic_List_object__o *newWriteData,
               int32_t pos,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str3;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  int32_t local_28;
  int32_t local_24;
  
  local_24 = pos;
  if (Il2CppMethodInitialized_07544cb0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544cb0 = '\x01';
  }
  if (newWriteData == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((newWriteData->fields)._size != pos) {
    pSVar1 = System_Int32__ToString(&local_24,(MethodInfo *)0x0);
    NullCheck(newWriteData);
    il2cpp_codegen_get_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    _local_28 = CONCAT44(local_24,(newWriteData->fields)._size);
    str3 = System_Int32__ToString(&local_28,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"SetWriteStream failed, because count does not match position value. pos: ");
    str2 = il2cpp_codegen_get_runtime_metadata(&" newWriteData.Count:");
    pSVar1 = System_String__Concat_5302810(str0,pSVar1,str2,str3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar1,(MethodInfo *)0x0);
    lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Pun_PhotonStream_SetWriteStream)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  (__this->fields).writeData = newWriteData;
  Il2CppCodeGenWriteBarrier(&(__this->fields).writeData);
  (__this->fields).currentItem = pos;
  (__this->fields)._IsWriting_k__BackingField = true;
  return;
}


// Photon.Pun.PhotonStream$$GetWriteStream
// il2cpp: System_Collections_Generic_List_object__o* Photon_Pun_PhotonStream__GetWriteStream (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e6550

System_Collections_Generic_List_object__o *
Photon_Pun_PhotonStream__GetWriteStream(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  return (__this->fields).writeData;
}


// Photon.Pun.PhotonStream$$ResetWriteStream
// il2cpp: void Photon_Pun_PhotonStream__ResetWriteStream (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e6560

void Photon_Pun_PhotonStream__ResetWriteStream(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_object__o *pSVar2;
  
  if (Il2CppMethodInitialized_07544cb1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    Il2CppMethodInitialized_07544cb1 = '\x01';
  }
  pSVar2 = (__this->fields).writeData;
  if (pSVar2 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (pSVar2->fields)._size;
  (pSVar2->fields)._size = 0;
  if (length < 1) {
    return;
  }
  System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonStream$$ReceiveNext
// il2cpp: Il2CppObject* Photon_Pun_PhotonStream__ReceiveNext (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e4590

Il2CppObject * Photon_Pun_PhotonStream__ReceiveNext(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  
  if (Il2CppMethodInitialized_07544cb2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"Error: you cannot read this stream that you are writing!");
    Il2CppMethodInitialized_07544cb2 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar2 = (__this->fields).readData;
    if (pSVar2 == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar1 = (__this->fields).currentItem;
    if ((uint)pSVar2->max_length <= uVar1) {
      ThrowIndexOutOfRangeException();
    }
    pIVar3 = pSVar2->m_Items[(int)uVar1];
    (__this->fields).currentItem = uVar1 + 1;
  }
  else {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    pIVar3 = (Il2CppObject *)0x0;
    UnityEngine_Debug__LogError((Il2CppObject *)"Error: you cannot read this stream that you are writing!",(MethodInfo *)0x0);
  }
  return pIVar3;
}


// Photon.Pun.PhotonStream$$PeekNext
// il2cpp: Il2CppObject* Photon_Pun_PhotonStream__PeekNext (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e65b0

Il2CppObject * Photon_Pun_PhotonStream__PeekNext(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Object_array *pSVar2;
  
  if (Il2CppMethodInitialized_07544cb3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"Error: you cannot read this stream that you are writing!");
    Il2CppMethodInitialized_07544cb3 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField != false) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Error: you cannot read this stream that you are writing!",(MethodInfo *)0x0);
    return (Il2CppObject *)0x0;
  }
  pSVar2 = (__this->fields).readData;
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (__this->fields).currentItem;
  if ((uint)pSVar2->max_length <= uVar1) {
    ThrowIndexOutOfRangeException();
  }
  return pSVar2->m_Items[(int)uVar1];
}


// Photon.Pun.PhotonStream$$SendNext
// il2cpp: void Photon_Pun_PhotonStream__SendNext (Photon_Pun_PhotonStream_o* __this, Il2CppObject* obj, const MethodInfo* method);
// 0x57dfcb0

void Photon_Pun_PhotonStream__SendNext(Photon_Pun_PhotonStream_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  
  if (Il2CppMethodInitialized_07544cb4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&"Error: you cannot write/send to this stream that you are reading!");
    Il2CppMethodInitialized_07544cb4 = '\x01';
  }
  pMVar4 = MethodInfo_System_Collections_Generic_List_object_Add;
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Error: you cannot write/send to this stream that you are reading!",(MethodInfo *)0x0);
    return;
  }
  __this_00 = (__this->fields).writeData;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_Object_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar3->m_Items[(int)uVar2] = obj;
        Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        return;
      }
      System_Collections_Generic_List_object___AddWithResize
                (__this_00,obj,(MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$CopyToListAndClear
// il2cpp: bool Photon_Pun_PhotonStream__CopyToListAndClear (Photon_Pun_PhotonStream_o* __this, System_Collections_Generic_List_object__o* target, const MethodInfo* method);
// 0x57e6640

bool Photon_Pun_PhotonStream__CopyToListAndClear
               (Photon_Pun_PhotonStream_o *__this,System_Collections_Generic_List_object__o *target,
               MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t length;
  System_Collections_Generic_List_object__o *pSVar3;
  
  if (Il2CppMethodInitialized_07544cb5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_AddRange);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    Il2CppMethodInitialized_07544cb5 = '\x01';
  }
  bVar2 = (__this->fields)._IsWriting_k__BackingField;
  if (bVar2 == false) {
    return false;
  }
  if (target != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List_object___AddRange
              (target,(System_Collections_Generic_IEnumerable_T__o *)(__this->fields).writeData,
               (MethodInfo_395D490 *)MethodInfo_System_Collections_Generic_List_object_AddRange);
    pSVar3 = (__this->fields).writeData;
    if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      length = (pSVar3->fields)._size;
      (pSVar3->fields)._size = 0;
      if (length < 1) {
        return bVar2;
      }
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$ToArray
// il2cpp: System_Object_array* Photon_Pun_PhotonStream__ToArray (Photon_Pun_PhotonStream_o* __this, const MethodInfo* method);
// 0x57e66d0

System_Object_array * Photon_Pun_PhotonStream__ToArray(Photon_Pun_PhotonStream_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544cb6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_ToArray);
    Il2CppMethodInitialized_07544cb6 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    return (__this->fields).readData;
  }
  __this_00 = (__this->fields).writeData;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = System_Collections_Generic_List_object___ToArray
                     (__this_00,
                      (MethodInfo_395F5A0 *)MethodInfo_System_Collections_Generic_List_object_ToArray);
  return pSVar1;
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, bool* myBool, const MethodInfo* method);
// 0x57e6720

void Photon_Pun_PhotonStream__Serialize(Photon_Pun_PhotonStream_o *__this,bool *myBool,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  undefined8 in_RAX;
  Il2CppObject *pIVar6;
  undefined1 *puVar7;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cb7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cb7 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar6 = pSVar4->m_Items[(int)uVar2];
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar6->klass->_1).element_class != (g_data_075566f0->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
        *myBool = (bool)*puVar7;
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_18 = CONCAT17(*myBool != false,(undefined7)uStack_18);
    pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_18 + 7));
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar6;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar6,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, int32_t* myInt, const MethodInfo* method);
// 0x57e6840

void Photon_Pun_PhotonStream__Serialize_56e6840
               (Photon_Pun_PhotonStream_o *__this,int32_t *myInt,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  undefined8 in_RAX;
  Il2CppObject *pIVar5;
  int32_t *piVar6;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cb8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cb8 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar3 = (__this->fields).readData;
    if (pSVar3 != (System_Object_array *)0x0) {
      uVar1 = (__this->fields).currentItem;
      uVar2 = (uint)pSVar3->max_length;
      if ((int)uVar2 <= (int)uVar1) {
        return;
      }
      if (uVar2 <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      pIVar5 = pSVar3->m_Items[(int)uVar1];
      if (pIVar5 != (Il2CppObject *)0x0) {
        if ((pIVar5->klass->_1).element_class != (g_data_07556710->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        piVar6 = il2cpp_vm_Object_Unbox(pIVar5);
        *myInt = *piVar6;
        piVar6 = &(__this->fields).currentItem;
        *piVar6 = *piVar6 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_18 = CONCAT44(*myInt,(undefined4)uStack_18);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_18 + 4));
    pMVar4 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar6 = &(__this_00->fields)._version;
      *piVar6 = *piVar6 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar1 = (__this_00->fields)._size;
        if (uVar1 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar1 + 1;
          pSVar3->m_Items[(int)uVar1] = pIVar5;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar1);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar5,(MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, System_String_o** value, const MethodInfo* method);
// 0x57e6960

void Photon_Pun_PhotonStream__Serialize_56e6960
               (Photon_Pun_PhotonStream_o *__this,System_String_o **value,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_String_o *pSVar4;
  System_Object_array *pSVar5;
  MethodInfo *pMVar6;
  
  if (Il2CppMethodInitialized_07544cb9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cb9 = '\x01';
  }
  pMVar6 = MethodInfo_System_Collections_Generic_List_object_Add;
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar5 = (__this->fields).readData;
    if (pSVar5 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar5->max_length;
      if ((int)uVar2 < (int)uVar3) {
        if (uVar3 <= uVar2) {
          ThrowIndexOutOfRangeException();
        }
        pSVar4 = (System_String_o *)pSVar5->m_Items[(int)uVar2];
        if (pSVar4 == (System_String_o *)0x0) {
          *value = (System_String_o *)0x0;
        }
        else {
          if (pSVar4->klass != g_data_07556758) {
label_057e6a22:
            il2cpp_codegen_raise_invalid_cast_exception(pSVar4,g_data_07556758);
          }
          *value = pSVar4;
          if (pSVar4->klass != g_data_07556758) goto label_057e6a22;
        }
        Il2CppCodeGenWriteBarrier(value);
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
      }
      return;
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      pSVar4 = *value;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_00->fields)._items;
      if (pSVar5 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar5->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar5->m_Items[(int)uVar2] = (Il2CppObject *)pSVar4;
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,(Il2CppObject *)pSVar4,
                   (MethodInfo_395D230 *)pMVar6->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, uint16_t* value, const MethodInfo* method);
// 0x57e6a70

void Photon_Pun_PhotonStream__Serialize_56e6a70
               (Photon_Pun_PhotonStream_o *__this,uint16_t *value,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  undefined8 in_RAX;
  Il2CppObject *pIVar6;
  uint16_t *puVar7;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cba = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar6 = pSVar4->m_Items[(int)uVar2];
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar6->klass->_1).element_class != (g_data_07556750->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
        *value = *puVar7;
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_18 = CONCAT26(*value,(undefined6)uStack_18);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556750,(void *)((long)&uStack_18 + 6));
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar6;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar6,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, int16_t* value, const MethodInfo* method);
// 0x57e6ba0

void Photon_Pun_PhotonStream__Serialize_56e6ba0
               (Photon_Pun_PhotonStream_o *__this,int16_t *value,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  undefined8 in_RAX;
  Il2CppObject *pIVar6;
  int16_t *piVar7;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cbb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cbb = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar6 = pSVar4->m_Items[(int)uVar2];
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar6->klass->_1).element_class != (g_data_07556700->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        piVar7 = il2cpp_vm_Object_Unbox(pIVar6);
        *value = *piVar7;
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_18 = CONCAT26(*value,(undefined6)uStack_18);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556700,(void *)((long)&uStack_18 + 6));
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar6;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar6,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, float* obj, const MethodInfo* method);
// 0x57e6cc0

void Photon_Pun_PhotonStream__Serialize_56e6cc0
               (Photon_Pun_PhotonStream_o *__this,float *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  undefined8 in_RAX;
  Il2CppObject *pIVar6;
  float *pfVar7;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cbc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544cbc = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar6 = pSVar4->m_Items[(int)uVar2];
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar6->klass->_1).element_class != (g_data_07556740->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        pfVar7 = il2cpp_vm_Object_Unbox(pIVar6);
        *obj = *pfVar7;
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_18 = CONCAT44(*obj,(undefined4)uStack_18);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556740,(void *)((long)&uStack_18 + 4));
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar6;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar6,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, Photon_Realtime_Player_o** obj, const MethodInfo* method);
// 0x57e6df0

void Photon_Pun_PhotonStream__Serialize_56e6df0
               (Photon_Pun_PhotonStream_o *__this,Photon_Realtime_Player_o **obj,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  System_Collections_Generic_List_object__o *__this_00;
  Photon_Realtime_Player_o *pPVar5;
  System_Object_array *pSVar6;
  MethodInfo *pMVar7;
  
  if (Il2CppMethodInitialized_07544cbd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player);
    Il2CppMethodInitialized_07544cbd = '\x01';
  }
  pMVar7 = MethodInfo_System_Collections_Generic_List_object_Add;
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar6 = (__this->fields).readData;
    if (pSVar6 != (System_Object_array *)0x0) {
      uVar3 = (__this->fields).currentItem;
      uVar4 = (uint)pSVar6->max_length;
      if ((int)uVar3 < (int)uVar4) {
        if (uVar4 <= uVar3) {
          ThrowIndexOutOfRangeException();
        }
        pPVar5 = (Photon_Realtime_Player_o *)pSVar6->m_Items[(int)uVar3];
        if (pPVar5 == (Photon_Realtime_Player_o *)0x0) {
          *obj = (Photon_Realtime_Player_o *)0x0;
        }
        else {
          bVar2 = (TypeInfo_Photon_Realtime_Player->_2).typeHierarchyDepth;
          if (((pPVar5->klass->_2).typeHierarchyDepth < bVar2) ||
             ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
              (Il2CppClass *)TypeInfo_Photon_Realtime_Player)) {
label_057e6efd:
            il2cpp_codegen_raise_invalid_cast_exception(pPVar5,TypeInfo_Photon_Realtime_Player);
          }
          *obj = pPVar5;
          bVar2 = (TypeInfo_Photon_Realtime_Player->_2).typeHierarchyDepth;
          if (((pPVar5->klass->_2).typeHierarchyDepth < bVar2) ||
             ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
              (Il2CppClass *)TypeInfo_Photon_Realtime_Player)) goto label_057e6efd;
        }
        Il2CppCodeGenWriteBarrier(obj);
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
      }
      return;
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      pPVar5 = *obj;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (__this_00->fields)._items;
      if (pSVar6 != (System_Object_array *)0x0) {
        uVar3 = (__this_00->fields)._size;
        if (uVar3 < (uint)pSVar6->max_length) {
          (__this_00->fields)._size = uVar3 + 1;
          pSVar6->m_Items[(int)uVar3] = (Il2CppObject *)pPVar5;
          Il2CppCodeGenWriteBarrier(pSVar6->m_Items + (int)uVar3);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,(Il2CppObject *)pPVar5,
                   (MethodInfo_395D230 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, UnityEngine_Vector3_o* obj, const MethodInfo* method);
// 0x57e6f50

void Photon_Pun_PhotonStream__Serialize_56e6f50
               (Photon_Pun_PhotonStream_o *__this,UnityEngine_Vector3_o *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  undefined8 uVar5;
  MethodInfo *pMVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  undefined8 uStack_20;
  float fStack_18;
  
  if (Il2CppMethodInitialized_07544cbe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544cbe = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar7 = pSVar4->m_Items[(int)uVar2];
      if (pIVar7 != (Il2CppObject *)0x0) {
        if ((pIVar7->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        puVar8 = il2cpp_vm_Object_Unbox(pIVar7);
        uVar5 = *puVar8;
        (obj->fields).x = (float)(int)uVar5;
        (obj->fields).y = (float)(int)((ulong)uVar5 >> 0x20);
        (obj->fields).z = *(float *)(puVar8 + 1);
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    fStack_18 = (obj->fields).z;
    uStack_20._0_4_ = (obj->fields).x;
    uStack_20._4_4_ = (obj->fields).y;
    pIVar7 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_20);
    pMVar6 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar7;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar7,(MethodInfo_395D230 *)pMVar6->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, UnityEngine_Vector2_o* obj, const MethodInfo* method);
// 0x57e7090

void Photon_Pun_PhotonStream__Serialize_56e7090
               (Photon_Pun_PhotonStream_o *__this,UnityEngine_Vector2_o *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  UnityEngine_Vector2_Fields in_RAX;
  Il2CppObject *pIVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  UnityEngine_Vector2_Fields UStack_18;
  
  UStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544cbf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
    Il2CppMethodInitialized_07544cbf = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar6 = pSVar4->m_Items[(int)uVar2];
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar6->klass->_1).element_class != (TypeInfo_UnityEngine_Vector2->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        pUVar7 = il2cpp_vm_Object_Unbox(pIVar6);
        obj->fields = *pUVar7;
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    UStack_18 = obj->fields;
    pIVar6 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector2,&UStack_18);
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar6;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar6,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStream$$Serialize
// il2cpp: void Photon_Pun_PhotonStream__Serialize (Photon_Pun_PhotonStream_o* __this, UnityEngine_Quaternion_o* obj, const MethodInfo* method);
// 0x57e71c0

void Photon_Pun_PhotonStream__Serialize_56e71c0
               (Photon_Pun_PhotonStream_o *__this,UnityEngine_Quaternion_o *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  MethodInfo *pMVar7;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (Il2CppMethodInitialized_07544cc0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_07544cc0 = '\x01';
  }
  if ((__this->fields)._IsWriting_k__BackingField == false) {
    pSVar4 = (__this->fields).readData;
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar2 = (__this->fields).currentItem;
      uVar3 = (uint)pSVar4->max_length;
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (uVar3 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      pIVar8 = pSVar4->m_Items[(int)uVar2];
      if (pIVar8 != (Il2CppObject *)0x0) {
        if ((pIVar8->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        puVar9 = il2cpp_vm_Object_Unbox(pIVar8);
        uVar5 = *puVar9;
        uVar6 = puVar9[1];
        (obj->fields).x = (float)(int)uVar5;
        (obj->fields).y = (float)(int)((ulong)uVar5 >> 0x20);
        (obj->fields).z = (float)(int)uVar6;
        (obj->fields).w = (float)(int)((ulong)uVar6 >> 0x20);
        piVar1 = &(__this->fields).currentItem;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).writeData;
    uStack_28._0_4_ = (obj->fields).x;
    uStack_28._4_4_ = (obj->fields).y;
    uStack_20._0_4_ = (obj->fields).z;
    uStack_20._4_4_ = (obj->fields).w;
    pIVar8 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&uStack_28);
    pMVar7 = MethodInfo_System_Collections_Generic_List_object_Add;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar8;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,pIVar8,(MethodInfo_395D230 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


