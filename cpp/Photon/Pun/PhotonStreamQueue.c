// Type: Photon.Pun.PhotonStreamQueue
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonStreamQueue.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonStreamQueue.cs
// --------------------------------

// Photon.Pun.PhotonStreamQueue$$.ctor
// il2cpp: void Photon_Pun_PhotonStreamQueue___ctor (Photon_Pun_PhotonStreamQueue_o* __this, int32_t sampleRate, const MethodInfo* method);
// 0x57e3db0

void Photon_Pun_PhotonStreamQueue___ctor
               (Photon_Pun_PhotonStreamQueue_o *__this,int32_t sampleRate,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  
  if (Il2CppMethodInitialized_07544c84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_object);
    Il2CppMethodInitialized_07544c84 = '\x01';
  }
  (__this->fields).m_ObjectsPerSample = -1;
  (__this->fields).m_LastSampleTime = -INFINITY;
  (__this->fields).m_LastFrameCount = -1;
  (__this->fields).m_NextObjectIndex = -1;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_object);
  System_Collections_Generic_List_object____ctor
            (__this_00,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_object_ctor);
  (__this->fields).m_Objects = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Objects);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_SampleRate = sampleRate;
  return;
}


// Photon.Pun.PhotonStreamQueue$$BeginWritePackage
// il2cpp: void Photon_Pun_PhotonStreamQueue__BeginWritePackage (Photon_Pun_PhotonStreamQueue_o* __this, const MethodInfo* method);
// 0x57e3e40

void Photon_Pun_PhotonStreamQueue__BeginWritePackage
               (Photon_Pun_PhotonStreamQueue_o *__this,MethodInfo *method)

{
  int32_t *__this_00;
  System_Collections_Generic_List_object__o *pSVar1;
  uint in_EAX;
  System_String_array *values;
  System_String_o *pSVar2;
  int iVar3;
  float fVar4;
  undefined8 uStack_28;
  
  uStack_28._0_4_ = in_EAX;
  if (Il2CppMethodInitialized_07544c85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" / Sample Count: ");
    il2cpp_codegen_initialize_runtime_metadata(&" = ");
    il2cpp_codegen_initialize_runtime_metadata(&"The number of objects sent via a PhotonStreamQueue has to be the same each frame");
    il2cpp_codegen_initialize_runtime_metadata(&" != ");
    il2cpp_codegen_initialize_runtime_metadata(&"Objects in List: ");
    Il2CppMethodInitialized_07544c85 = '\x01';
  }
  uStack_28 = (ulong)(uint)uStack_28;
  fVar4 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  if (1.0 / (float)(__this->fields).m_SampleRate + (__this->fields).m_LastSampleTime <= fVar4) {
    iVar3 = (__this->fields).m_SampleCount;
    if (iVar3 == 1) {
      pSVar1 = (__this->fields).m_Objects;
      if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) goto label_057e410d;
      (__this->fields).m_ObjectsPerSample = (pSVar1->fields)._size;
      iVar3 = 1;
    }
    else if (1 < iVar3) {
      pSVar1 = (__this->fields).m_Objects;
      if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) {
label_057e410d:
        ThrowNullReferenceException();
      }
      if ((pSVar1->fields)._size / iVar3 != (__this->fields).m_ObjectsPerSample) {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)"The number of objects sent via a PhotonStreamQueue has to be the same each frame",(MethodInfo *)0x0);
        values = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
        if (values == (System_String_array *)0x0) goto label_057e410d;
        if ((int)values->max_length == 0) goto label_057e4112;
        values->m_Items[0] = "Objects in List: ";
        Il2CppCodeGenWriteBarrier(values->m_Items);
        pSVar1 = (__this->fields).m_Objects;
        if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) goto label_057e410d;
        uStack_28 = CONCAT44((pSVar1->fields)._size,(uint)uStack_28);
        pSVar2 = System_Int32__ToString((int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffe) == 0) {
label_057e4112:
          ThrowIndexOutOfRangeException();
        }
        values->m_Items[1] = pSVar2;
        Il2CppCodeGenWriteBarrier(values->m_Items + 1);
        if ((uint)values->max_length < 3) goto label_057e4112;
        __this_00 = &(__this->fields).m_SampleCount;
        values->m_Items[2] = " / Sample Count: ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        pSVar2 = System_Int32__ToString(__this_00,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) == 0) goto label_057e4112;
        values->m_Items[3] = pSVar2;
        Il2CppCodeGenWriteBarrier(values->m_Items + 3);
        if ((uint)values->max_length < 5) goto label_057e4112;
        values->m_Items[4] = " = ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 4);
        pSVar1 = (__this->fields).m_Objects;
        if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) goto label_057e410d;
        uStack_28 = CONCAT44((pSVar1->fields)._size / *__this_00,(uint)uStack_28);
        pSVar2 = System_Int32__ToString((int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
        if ((uint)values->max_length < 6) goto label_057e4112;
        values->m_Items[5] = pSVar2;
        Il2CppCodeGenWriteBarrier(values->m_Items + 5);
        if ((uint)values->max_length < 7) goto label_057e4112;
        values->m_Items[6] = " != ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 6);
        pSVar2 = System_Int32__ToString(&(__this->fields).m_ObjectsPerSample,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffff8) == 0) goto label_057e4112;
        values->m_Items[7] = pSVar2;
        Il2CppCodeGenWriteBarrier(values->m_Items + 7);
        pSVar2 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
        iVar3 = *__this_00;
      }
    }
    (__this->fields).m_IsWriting = true;
    (__this->fields).m_SampleCount = iVar3 + 1;
    fVar4 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
    (__this->fields).m_LastSampleTime = fVar4;
  }
  else {
    (__this->fields).m_IsWriting = false;
  }
  return;
}


// Photon.Pun.PhotonStreamQueue$$Reset
// il2cpp: void Photon_Pun_PhotonStreamQueue__Reset (Photon_Pun_PhotonStreamQueue_o* __this, const MethodInfo* method);
// 0x57e4120

void Photon_Pun_PhotonStreamQueue__Reset(Photon_Pun_PhotonStreamQueue_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_object__o *pSVar2;
  
  if (Il2CppMethodInitialized_07544c86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    Il2CppMethodInitialized_07544c86 = '\x01';
  }
  (__this->fields).m_SampleCount = 0;
  (__this->fields).m_ObjectsPerSample = -1;
  (__this->fields).m_LastSampleTime = -INFINITY;
  (__this->fields).m_LastFrameCount = -1;
  pSVar2 = (__this->fields).m_Objects;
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


// Photon.Pun.PhotonStreamQueue$$SendNext
// il2cpp: void Photon_Pun_PhotonStreamQueue__SendNext (Photon_Pun_PhotonStreamQueue_o* __this, Il2CppObject* obj, const MethodInfo* method);
// 0x57e4190

void Photon_Pun_PhotonStreamQueue__SendNext
               (Photon_Pun_PhotonStreamQueue_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  int32_t iVar4;
  MethodInfo *pMVar5;
  
  pMVar5 = (MethodInfo *)obj;
  if (Il2CppMethodInitialized_07544c87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    Il2CppMethodInitialized_07544c87 = '\x01';
  }
  iVar4 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar4 != (__this->fields).m_LastFrameCount) {
    Photon_Pun_PhotonStreamQueue__BeginWritePackage(__this,pMVar5);
  }
  iVar4 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  (__this->fields).m_LastFrameCount = iVar4;
  pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
  if ((__this->fields).m_IsWriting == false) {
    return;
  }
  __this_00 = (__this->fields).m_Objects;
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
                (__this_00,obj,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStreamQueue$$HasQueuedObjects
// il2cpp: bool Photon_Pun_PhotonStreamQueue__HasQueuedObjects (Photon_Pun_PhotonStreamQueue_o* __this, const MethodInfo* method);
// 0x57e4250

bool Photon_Pun_PhotonStreamQueue__HasQueuedObjects(Photon_Pun_PhotonStreamQueue_o *__this,MethodInfo *method)

{
  return (__this->fields).m_NextObjectIndex != -1;
}


// Photon.Pun.PhotonStreamQueue$$ReceiveNext
// il2cpp: Il2CppObject* Photon_Pun_PhotonStreamQueue__ReceiveNext (Photon_Pun_PhotonStreamQueue_o* __this, const MethodInfo* method);
// 0x57e4260

Il2CppObject *
Photon_Pun_PhotonStreamQueue__ReceiveNext(Photon_Pun_PhotonStreamQueue_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppObject *pIVar1;
  int index;
  
  if (Il2CppMethodInitialized_07544c88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    Il2CppMethodInitialized_07544c88 = '\x01';
  }
  index = (__this->fields).m_NextObjectIndex;
  if (index == -1) {
    return (Il2CppObject *)0x0;
  }
  __this_00 = (__this->fields).m_Objects;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size <= index) {
    index = index - (__this->fields).m_ObjectsPerSample;
  }
  (__this->fields).m_NextObjectIndex = index + 1;
  pIVar1 = System_Collections_Generic_List_object___get_Item
                     (__this_00,index,
                      (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
  return pIVar1;
}


// Photon.Pun.PhotonStreamQueue$$Serialize
// il2cpp: void Photon_Pun_PhotonStreamQueue__Serialize (Photon_Pun_PhotonStreamQueue_o* __this, Photon_Pun_PhotonStream_o* stream, const MethodInfo* method);
// 0x57e42d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e438d: nop dword ptr [rax]

void Photon_Pun_PhotonStreamQueue__Serialize
               (Photon_Pun_PhotonStreamQueue_o *__this,Photon_Pun_PhotonStream_o *stream,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  undefined8 in_RAX;
  Il2CppObject *pIVar3;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  int32_t index;
  System_Collections_Generic_List_object__o *pSVar4;
  undefined8 local_28;
  
  local_28 = in_RAX;
  if (Il2CppMethodInitialized_07544c89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    Il2CppMethodInitialized_07544c89 = '\x01';
  }
  pSVar4 = (__this->fields).m_Objects;
  if (pSVar4 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if ((0 < iVar2) && ((__this->fields).m_ObjectsPerSample < 0)) {
      (__this->fields).m_ObjectsPerSample = iVar2;
    }
    local_28 = CONCAT44((__this->fields).m_SampleCount,(undefined4)local_28);
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&local_28 + 4));
    if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
      Photon_Pun_PhotonStream__SendNext(stream,pIVar3,method_00);
      local_28 = CONCAT44(local_28._4_4_,(__this->fields).m_ObjectsPerSample);
      pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar3,method_01);
      pSVar4 = (__this->fields).m_Objects;
      if (pSVar4 != (System_Collections_Generic_List_object__o *)0x0) {
        index = 0;
        do {
          length = (pSVar4->fields)._size;
          if (length <= index) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
            }
            (__this->fields).m_SampleCount = 0;
            return;
          }
          pIVar3 = System_Collections_Generic_List_object___get_Item
                             (pSVar4,index,
                              (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item
                             );
          Photon_Pun_PhotonStream__SendNext(stream,pIVar3,method_02);
          index = index + 1;
          pSVar4 = (__this->fields).m_Objects;
        } while (pSVar4 != (System_Collections_Generic_List_object__o *)0x0);
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonStreamQueue$$Deserialize
// il2cpp: void Photon_Pun_PhotonStreamQueue__Deserialize (Photon_Pun_PhotonStreamQueue_o* __this, Photon_Pun_PhotonStream_o* stream, const MethodInfo* method);
// 0x57e43f0

void Photon_Pun_PhotonStreamQueue__Deserialize
               (Photon_Pun_PhotonStreamQueue_o *__this,Photon_Pun_PhotonStream_o *stream,MethodInfo *method)

{
  int32_t length;
  uint uVar1;
  System_Collections_Generic_List_object__o *pSVar2;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  Il2CppObject *obj;
  int32_t *piVar5;
  int *piVar6;
  MethodInfo *pMVar7;
  int iVar8;
  
  pMVar7 = (MethodInfo *)stream;
  if (Il2CppMethodInitialized_07544c8a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544c8a = '\x01';
  }
  pSVar2 = (__this->fields).m_Objects;
  if (pSVar2 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar5 = &(pSVar2->fields)._version;
    *piVar5 = *piVar5 + 1;
    length = (pSVar2->fields)._size;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      pMVar7 = (MethodInfo *)0x0;
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
      obj = Photon_Pun_PhotonStream__ReceiveNext(stream,pMVar7);
      if (obj != (Il2CppObject *)0x0) {
        if ((obj->klass->_1).element_class != (g_data_07556710->field8_0x40).genericMethod) {
label_057e4586:
          il2cpp_codegen_raise_invalid_cast_exception(obj);
        }
        pMVar7 = g_data_07556710;
        piVar5 = il2cpp_vm_Object_Unbox(obj);
        (__this->fields).m_SampleCount = *piVar5;
        obj = Photon_Pun_PhotonStream__ReceiveNext(stream,pMVar7);
        if (obj != (Il2CppObject *)0x0) {
          if ((obj->klass->_1).element_class != (g_data_07556710->field8_0x40).genericMethod) goto label_057e4586;
          pMVar7 = g_data_07556710;
          piVar6 = il2cpp_vm_Object_Unbox(obj);
          iVar8 = *piVar6;
          (__this->fields).m_ObjectsPerSample = iVar8;
          if (0 < iVar8 * (__this->fields).m_SampleCount) {
            iVar8 = 0;
            do {
              pSVar2 = (__this->fields).m_Objects;
              pMVar7 = (MethodInfo *)Photon_Pun_PhotonStream__ReceiveNext(stream,pMVar7);
              pMVar4 = MethodInfo_System_Collections_Generic_List_object_Add;
              if (pSVar2 == (System_Collections_Generic_List_object__o *)0x0) goto label_057e4581;
              piVar5 = &(pSVar2->fields)._version;
              *piVar5 = *piVar5 + 1;
              pSVar3 = (pSVar2->fields)._items;
              if (pSVar3 == (System_Object_array *)0x0) goto label_057e4581;
              uVar1 = (pSVar2->fields)._size;
              if (uVar1 < (uint)pSVar3->max_length) {
                (pSVar2->fields)._size = uVar1 + 1;
                pSVar3->m_Items[(int)uVar1] = (Il2CppObject *)pMVar7;
                Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar1);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize
                          (pSVar2,(Il2CppObject *)pMVar7,
                           (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < (__this->fields).m_ObjectsPerSample * (__this->fields).m_SampleCount);
          }
          pSVar2 = (__this->fields).m_Objects;
          if (pSVar2 != (System_Collections_Generic_List_object__o *)0x0) {
            (__this->fields).m_NextObjectIndex = -(uint)((pSVar2->fields)._size < 1);
            return;
          }
        }
      }
    }
  }
label_057e4581:
  ThrowNullReferenceException();
}


