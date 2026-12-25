// Type: Photon.Voice.LoadBalancingTransport2
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LoadBalancingTransport2.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/LoadBalancingTransport2.cs
// --------------------------------

// Photon.Voice.LoadBalancingTransport2$$.ctor
// il2cpp: void Photon_Voice_LoadBalancingTransport2___ctor (Photon_Voice_LoadBalancingTransport2_o* __this, Photon_Voice_ILogger_o* logger, uint8_t connectionProtocol, bool cppCompatibilityMode, const MethodInfo* method);
// 0x581ea50

void Photon_Voice_LoadBalancingTransport2___ctor
               (Photon_Voice_LoadBalancingTransport2_o *__this,Photon_Voice_ILogger_o *logger,
               uint8_t connectionProtocol,bool cppCompatibilityMode,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  
  Photon_Voice_LoadBalancingTransport___ctor
            ((Photon_Voice_LoadBalancingTransport_o *)__this,logger,connectionProtocol,cppCompatibilityMode,
             (MethodInfo *)0x0);
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ExitGames_Client_Photon_PhotonPeer__set_UseByteArraySlicePoolForEvents
              ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,true,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ExitGames_Client_Photon_PhotonPeer__set_ReuseEventInstance
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,true,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport2$$GetPayloadFragmentSize
// il2cpp: int32_t Photon_Voice_LoadBalancingTransport2__GetPayloadFragmentSize (Photon_Voice_LoadBalancingTransport2_o* __this, Photon_Voice_SendFrameParams_o par, const MethodInfo* method);
// 0x581ea90

int32_t Photon_Voice_LoadBalancingTransport2__GetPayloadFragmentSize
                  (Photon_Voice_LoadBalancingTransport2_o *__this,Photon_Voice_SendFrameParams_o par,
                  MethodInfo *method)

{
  if (par.fields._TargetPlayers_k__BackingField == (System_Int32_array *)0x0) {
    return 0x453;
  }
  return 0x450 - (int)(par.fields._TargetPlayers_k__BackingField)->max_length;
}


// Photon.Voice.LoadBalancingTransport2$$get_FrameCode
// il2cpp: uint8_t Photon_Voice_LoadBalancingTransport2__get_FrameCode (Photon_Voice_LoadBalancingTransport2_o* __this, const MethodInfo* method);
// 0x581eab0

uint8_t Photon_Voice_LoadBalancingTransport2__get_FrameCode
                  (Photon_Voice_LoadBalancingTransport2_o *__this,MethodInfo *method)

{
  return 0xcb;
}


// Photon.Voice.LoadBalancingTransport2$$buildFrameMessage
// il2cpp: Il2CppObject* Photon_Voice_LoadBalancingTransport2__buildFrameMessage (Photon_Voice_LoadBalancingTransport2_o* __this, uint8_t voiceId, uint8_t evNumber, uint8_t frNumber, System_ArraySegment_byte__o data, uint8_t flags, const MethodInfo* method);
// 0x581eac0

Il2CppObject *
Photon_Voice_LoadBalancingTransport2__buildFrameMessage
          (Photon_Voice_LoadBalancingTransport2_o *__this,uint8_t voiceId,uint8_t evNumber,uint8_t frNumber,
          System_ArraySegment_byte__o data,uint8_t flags,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  System_Byte_array *pSVar1;
  int count;
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_01;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar2;
  int dstOffset;
  
  if (Il2CppMethodInitialized_07544f03 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    Il2CppMethodInitialized_07544f03 = '\x01';
  }
  __this_00 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (__this_00 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    __this_01 = ExitGames_Client_Photon_PhotonPeer__get_ByteArraySlicePool
                          ((ExitGames_Client_Photon_PhotonPeer_o *)__this_00,(MethodInfo *)0x0);
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
    if (__this_01 != (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) {
      count = data.fields._count;
      pEVar2 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                         (__this_01,count + 5,(MethodInfo *)0x0);
      if ((pEVar2 != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) &&
         (pSVar1 = (pEVar2->fields).Buffer, pSVar1 != (System_Byte_array *)0x0)) {
        if ((pSVar1->max_length & 0xfffffffe) != 0) {
          pSVar1->m_Items[1] = voiceId;
          pSVar1 = (pEVar2->fields).Buffer;
          if (pSVar1 == (System_Byte_array *)0x0) goto label_0581ec5b;
          if (2 < (uint)pSVar1->max_length) {
            pSVar1->m_Items[2] = evNumber;
            pSVar1 = (pEVar2->fields).Buffer;
            if (pSVar1 == (System_Byte_array *)0x0) goto label_0581ec5b;
            if ((pSVar1->max_length & 0xfffffffc) != 0) {
              pSVar1->m_Items[3] = flags;
              dstOffset = 4;
              if (evNumber != frNumber) {
                pSVar1 = (pEVar2->fields).Buffer;
                if (pSVar1 == (System_Byte_array *)0x0) goto label_0581ec5b;
                if ((uint)pSVar1->max_length < 5) goto label_0581ec60;
                pSVar1->m_Items[4] = frNumber;
                dstOffset = 5;
              }
              pSVar1 = (pEVar2->fields).Buffer;
              if (pSVar1 == (System_Byte_array *)0x0) goto label_0581ec5b;
              if ((int)pSVar1->max_length != 0) {
                pSVar1->m_Items[0] = (uint8_t)dstOffset;
                if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
                }
                System_Buffer__BlockCopy
                          ((System_Array_o *)data.fields._array,data.fields._offset,
                           (System_Array_o *)(pEVar2->fields).Buffer,dstOffset,count,(MethodInfo *)0x0);
                (pEVar2->fields).Count = dstOffset + count;
                return (Il2CppObject *)pEVar2;
              }
            }
          }
        }
label_0581ec60:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_0581ec5b:
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport2$$onEventActionVoiceClient
// il2cpp: void Photon_Voice_LoadBalancingTransport2__onEventActionVoiceClient (Photon_Voice_LoadBalancingTransport2_o* __this, ExitGames_Client_Photon_EventData_o* ev, const MethodInfo* method);
// 0x581ec70

void Photon_Voice_LoadBalancingTransport2__onEventActionVoiceClient
               (Photon_Voice_LoadBalancingTransport2_o *__this,ExitGames_Client_Photon_EventData_o *ev,
               MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  int32_t playerId;
  Il2CppObject *content0;
  int32_t channelId;
  MethodInfo *in_R9;
  
  if (ev != (ExitGames_Client_Photon_EventData_o *)0x0) {
    if ((ev->fields).Code != 0xcb) {
      Photon_Voice_LoadBalancingTransport__onEventActionVoiceClient
                ((Photon_Voice_LoadBalancingTransport_o *)__this,ev,(MethodInfo *)0x0);
      return;
    }
    content0 = ExitGames_Client_Photon_EventData__get_Item(ev,0xf5,(MethodInfo *)0x0);
    playerId = ExitGames_Client_Photon_EventData__get_Sender(ev,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_Player_o *)0x0) {
      Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent
                (__this,content0,channelId,playerId,(pPVar1->fields).actorNumber,in_R9);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport2$$onVoiceFrameEvent
// il2cpp: void Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent (Photon_Voice_LoadBalancingTransport2_o* __this, Il2CppObject* content0, int32_t channelId, int32_t playerId, int32_t localPlayerId, const MethodInfo* method);
// 0x581ece0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581ef0b: test r15, r15
// asm:   0x581ef0e: jne 0x581ef59
// asm:   0x581ef10: jmp 0x581f09e

void Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent
               (Photon_Voice_LoadBalancingTransport2_o *__this,Il2CppObject *content0,int32_t channelId,
               int32_t playerId,int32_t localPlayerId,MethodInfo *method)

{
  byte bVar1;
  uint8_t voiceId;
  uint8_t evNumber;
  int iVar2;
  Photon_Voice_VoiceClient_o *__this_00;
  bool bVar3;
  MethodInfo *pMVar4;
  System_Byte_array *pSVar5;
  System_String_o *str1;
  System_String_o *pSVar6;
  Il2CppClass *pIVar7;
  uint uVar8;
  uint uVar9;
  uint8_t flags;
  uint8_t frameNum;
  uint uVar10;
  Photon_Voice_FrameBuffer_o PStack_68;
  
  if (Il2CppMethodInitialized_07544f04 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ByteArraySlice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] onVoiceFrameEvent did not receive data (readable as byte[]) ");
    Il2CppMethodInitialized_07544f04 = '\x01';
  }
  PStack_68.fields.gcHandle.fields.handle = (System_Runtime_InteropServices_GCHandle_Fields)0;
  PStack_68.fields.ptr = 0;
  PStack_68.fields.disposer = (System_IDisposable_o *)0x0;
  PStack_68.fields.disposed = false;
  PStack_68.fields._25_3_ = 0;
  PStack_68.fields.refCnt = 0;
  PStack_68.fields.array = (System_Byte_array *)0x0;
  PStack_68.fields.offset = 0;
  PStack_68.fields.count = 0;
  PStack_68.fields.pinned = false;
  PStack_68.fields._Flags_k__BackingField = 0;
  PStack_68.fields._FrameNum_k__BackingField = 0;
  PStack_68.fields._51_5_ = 0;
  if (content0 == (Il2CppObject *)0x0) {
label_0581ed94:
    pSVar5 = (System_Byte_array *)il2cpp_vm_Object_IsInst(content0,TypeInfo_byte_array);
    if (pSVar5 == (System_Byte_array *)0x0) goto label_0581f09e;
    uVar10 = (uint)pSVar5->max_length;
    if (2 < (int)uVar10) {
      bVar3 = true;
      uVar9 = 0;
      content0 = (Il2CppObject *)0x0;
      uVar8 = uVar10;
      if (uVar10 == 0) goto label_0581f099;
      goto label_0581edcc;
    }
    if (content0 != (Il2CppObject *)0x0) {
      pIVar7 = content0->klass;
      goto label_0581ee1b;
    }
    str1 = (System_String_o *)0x0;
    pSVar6 = "[PV] onVoiceFrameEvent did not receive data (readable as byte[]) ";
label_0581eeb7:
    pSVar6 = System_String__Concat_52f0320(pSVar6,str1,(MethodInfo *)0x0);
    pMVar4 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar7 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_0581ef2e;
label_0581eee4:
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_0581eef5;
label_0581ef37:
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    else {
      pIVar7 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0581eee4;
label_0581ef2e:
      if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_0581ef37;
label_0581eef5:
      il2cpp_codegen_runtime_class_init(pIVar7);
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (__this != (Photon_Voice_LoadBalancingTransport2_o *)0x0) {
      Photon_Voice_LoadBalancingTransport__LogError
                ((Photon_Voice_LoadBalancingTransport_o *)__this,pSVar6,
                 *(System_Object_array **)pIVar7->static_fields,(MethodInfo *)0x0);
      return;
    }
    goto label_0581f09e;
  }
  pIVar7 = content0->klass;
  bVar1 = (TypeInfo_ExitGames_Client_Photon_ByteArraySlice->_2).typeHierarchyDepth;
  if (((pIVar7->_2).typeHierarchyDepth < bVar1) ||
     ((pIVar7->_2).typeHierarchy[(ulong)bVar1 - 1] !=
      (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ByteArraySlice)) goto label_0581ed94;
  pSVar5 = (System_Byte_array *)content0[1].klass;
  if ((pSVar5 == (System_Byte_array *)0x0) ||
     (uVar10 = *(uint *)((long)&content0[1].monitor + 4), (int)uVar10 < 3)) {
label_0581ee1b:
    pSVar6 = "[PV] onVoiceFrameEvent did not receive data (readable as byte[]) ";
    str1 = (System_String_o *)(*pIVar7->vtable[3].methodPtr)(content0,pIVar7->vtable[3].method);
    goto label_0581eeb7;
  }
  uVar9 = *(uint *)&content0[1].monitor;
  uVar8 = (uint)pSVar5->max_length;
  bVar3 = false;
  if (uVar8 <= uVar9) goto label_0581f099;
label_0581edcc:
  if ((uVar8 <= uVar9 + 1) || (uVar8 <= uVar9 + 2)) {
label_0581f099:
    ThrowIndexOutOfRangeException();
  }
  bVar1 = pSVar5->m_Items[(int)uVar9];
  voiceId = pSVar5->m_Items[(int)(uVar9 + 1)];
  evNumber = pSVar5->m_Items[(int)(uVar9 + 2)];
  uVar9 = (uint)bVar1;
  if (bVar1 < 4) {
    flags = 0;
label_0581ee51:
    frameNum = evNumber;
    if (bVar3) goto label_0581ee65;
label_0581ef9d:
    pSVar5 = (System_Byte_array *)content0[1].klass;
    iVar2 = *(int *)&content0[1].monitor;
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    Photon_Voice_FrameBuffer___ctor
              (&PStack_68,pSVar5,iVar2 + uVar9,uVar10 - uVar9,flags,frameNum,(System_IDisposable_o *)content0,
               (MethodInfo *)0x0);
  }
  else {
    if (uVar8 < 4) goto label_0581f099;
    flags = pSVar5->m_Items[3];
    if (bVar1 < 5) goto label_0581ee51;
    if (uVar8 < 5) goto label_0581f099;
    frameNum = pSVar5->m_Items[4];
    if (!bVar3) goto label_0581ef9d;
label_0581ee65:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    Photon_Voice_FrameBuffer___ctor
              (&PStack_68,pSVar5,uVar9,uVar10 - uVar9,flags,frameNum,(System_IDisposable_o *)0x0,
               (MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).voiceClient;
  if (__this_00 != (Photon_Voice_VoiceClient_o *)0x0) {
    Photon_Voice_VoiceClient__onFrame
              (__this_00,playerId,voiceId,evNumber,&PStack_68,playerId == localPlayerId,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    Photon_Voice_FrameBuffer__Release(&PStack_68,(MethodInfo *)0x0);
    return;
  }
label_0581f09e:
  ThrowNullReferenceException();
}


