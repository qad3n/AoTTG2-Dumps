// Type: Photon.Voice.PhotonTransportProtocol
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/PhotonTransportProtocol.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/PhotonTransport.cs
// --------------------------------

// Photon.Voice.PhotonTransportProtocol$$.ctor
// il2cpp: void Photon_Voice_PhotonTransportProtocol___ctor (Photon_Voice_PhotonTransportProtocol_o* __this, Photon_Voice_VoiceClient_o* voiceClient, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x581f0b0

void Photon_Voice_PhotonTransportProtocol___ctor
               (Photon_Voice_PhotonTransportProtocol_o *__this,Photon_Voice_VoiceClient_o *voiceClient,
               Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).voiceClient = voiceClient;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceClient);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  return;
}


// Photon.Voice.PhotonTransportProtocol$$buildVoicesInfo
// il2cpp: System_Object_array* Photon_Voice_PhotonTransportProtocol__buildVoicesInfo (Photon_Voice_PhotonTransportProtocol_o* __this, Photon_Voice_LocalVoice_o* v, const MethodInfo* method);
// 0x581f0f0

System_Object_array *
Photon_Voice_PhotonTransportProtocol__buildVoicesInfo
          (Photon_Voice_PhotonTransportProtocol_o *__this,Photon_Voice_LocalVoice_o *v,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *__this_00;
  uint8_t local_58;
  uint8_t local_57 [3];
  int32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  int32_t local_48;
  int32_t local_44;
  int32_t local_40;
  int32_t local_3c;
  int32_t local_38;
  int32_t local_34;
  
  if (Il2CppMethodInitialized_07544f05 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonTransportProtocol_EventSubcode);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_07544f05 = '\x01';
  }
  pIVar1 = SZArrayNew(TypeInfo_object_array,1);
  pSVar2 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  local_57[2] = 0;
  pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,local_57 + 2);
  if (pSVar2 == (System_Object_array *)0x0) {
label_0581f4eb:
    ThrowNullReferenceException();
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) goto label_0581f4f5;
  }
  if ((int)pSVar2->max_length != 0) {
    pSVar2->m_Items[0] = pIVar3;
    Il2CppCodeGenWriteBarrier(pSVar2->m_Items);
    local_57[1] = 1;
    pIVar3 = il2cpp_vm_Object_Box
                       ((Il2CppClass *)TypeInfo_Photon_Voice_PhotonTransportProtocol_EventSubcode,local_57 + 1
                       );
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
      if (pIVar4 == (Il2CppObject *)0x0) goto label_0581f4f5;
    }
    if ((pSVar2->max_length & 0xfffffffe) == 0) goto label_0581f4f0;
    pSVar2->m_Items[1] = pIVar3;
    Il2CppCodeGenWriteBarrier(pSVar2->m_Items + 1);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar1,(((pSVar2->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581f4f5;
    }
    if (2 < (uint)pSVar2->max_length) {
      pSVar2->m_Items[2] = pIVar1;
      Il2CppCodeGenWriteBarrier(pSVar2->m_Items + 2);
      __this_00 = (Il2CppClass *)
                  il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      if (v != (Photon_Voice_LocalVoice_o *)0x0) {
        local_57[0] = (v->fields).id;
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,local_57);
        if (__this_00 != (Il2CppClass *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,1,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_34 = (v->fields).info.fields._Codec_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_Codec,&local_34);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,0xc,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_38 = (v->fields).info.fields._SamplingRate_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,2,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_3c = (v->fields).info.fields._Channels_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,3,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_40 = (v->fields).info.fields._FrameDurationUs_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_40);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,4,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_44 = (v->fields).info.fields._Bitrate_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_44);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,5,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_48 = (v->fields).info.fields._Width_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_48);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,6,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_4c = (v->fields).info.fields._Height_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_4c);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,7,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_50 = (v->fields).info.fields._FPS_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,8,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_54 = (v->fields).info.fields._KeyFrameInt_k__BackingField;
          pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,9,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,10,
                     (v->fields).info.fields._UserData_k__BackingField,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          local_58 = (v->fields).evNumber;
          pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,&local_58);
          System_Collections_Generic_Dictionary_byte__object___Add
                    ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,0xb,pIVar3,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          if (pIVar1 != (Il2CppObject *)0x0) {
            pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)__this_00,(pIVar1->klass->_1).element_class);
            if (pIVar3 == (Il2CppObject *)0x0) {
label_0581f4f5:
              pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
            }
            if (*(int *)&pIVar1[1].monitor != 0) {
              pIVar1[2].klass = __this_00;
              Il2CppCodeGenWriteBarrier(&pIVar1[2].klass);
              return pSVar2;
            }
            goto label_0581f4f0;
          }
        }
      }
      goto label_0581f4eb;
    }
  }
label_0581f4f0:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.PhotonTransportProtocol$$buildVoiceRemoveMessage
// il2cpp: System_Object_array* Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage (Photon_Voice_PhotonTransportProtocol_o* __this, Photon_Voice_LocalVoice_o* v, const MethodInfo* method);
// 0x581f510

System_Object_array *
Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage
          (Photon_Voice_PhotonTransportProtocol_o *__this,Photon_Voice_LocalVoice_o *v,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  undefined1 local_1a;
  undefined1 local_19;
  
  if (Il2CppMethodInitialized_07544f06 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonTransportProtocol_EventSubcode);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_07544f06 = '\x01';
  }
  pIVar1 = SZArrayNew(TypeInfo_byte_array,1);
  if ((v == (Photon_Voice_LocalVoice_o *)0x0) || (pIVar1 == (Il2CppObject *)0x0)) {
label_0581f690:
    ThrowNullReferenceException();
  }
  if (*(int *)&pIVar1[1].monitor != 0) {
    *(uint8_t *)&pIVar1[2].klass = (v->fields).id;
    pSVar2 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    local_19 = 0;
    pIVar3 = il2cpp_vm_Object_Box(g_data_075566e0,&local_19);
    if (pSVar2 == (System_Object_array *)0x0) goto label_0581f690;
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
      if (pIVar4 == (Il2CppObject *)0x0) goto label_0581f695;
    }
    if ((int)pSVar2->max_length == 0) goto label_0581f68b;
    pSVar2->m_Items[0] = pIVar3;
    Il2CppCodeGenWriteBarrier(pSVar2->m_Items);
    local_1a = 2;
    pIVar3 = il2cpp_vm_Object_Box
                       ((Il2CppClass *)TypeInfo_Photon_Voice_PhotonTransportProtocol_EventSubcode,&local_1a);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
      if (pIVar4 == (Il2CppObject *)0x0) goto label_0581f695;
    }
    if ((pSVar2->max_length & 0xfffffffe) != 0) {
      pSVar2->m_Items[1] = pIVar3;
      Il2CppCodeGenWriteBarrier(pSVar2->m_Items + 1);
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar1,(((pSVar2->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) {
label_0581f695:
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
      if (2 < (uint)pSVar2->max_length) {
        pSVar2->m_Items[2] = pIVar1;
        Il2CppCodeGenWriteBarrier(pSVar2->m_Items + 2);
        return pSVar2;
      }
    }
  }
label_0581f68b:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.PhotonTransportProtocol$$buildFrameMessage
// il2cpp: System_Object_array* Photon_Voice_PhotonTransportProtocol__buildFrameMessage (Photon_Voice_PhotonTransportProtocol_o* __this, uint8_t voiceId, uint8_t evNumber, uint8_t frNumber, System_ArraySegment_byte__o data, uint8_t flags, const MethodInfo* method);
// 0x581f6b0

System_Object_array *
Photon_Voice_PhotonTransportProtocol__buildFrameMessage
          (Photon_Voice_PhotonTransportProtocol_o *__this,uint8_t voiceId,uint8_t evNumber,uint8_t frNumber,
          System_ArraySegment_byte__o data,uint8_t flags,MethodInfo *method)

{
  System_Object_array *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppObject **targetAddress;
  uint8_t local_44;
  uint8_t local_43;
  uint8_t local_42;
  uint8_t local_41;
  System_Byte_array *local_40;
  undefined8 local_38;
  
  if (Il2CppMethodInitialized_07544f07 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_07544f07 = '\x01';
  }
  local_42 = voiceId;
  if (evNumber != frNumber) {
    pSVar1 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_42);
    if (pSVar1 == (System_Object_array *)0x0) goto label_0581fa43;
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((int)pSVar1->max_length == 0) goto label_0581fa2f;
    pSVar1->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items);
    local_43 = evNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_43);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((pSVar1->max_length & 0xfffffffe) == 0) goto label_0581fa2f;
    pSVar1->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 1);
    local_40 = data.fields._array;
    local_38 = data.fields._8_8_;
    pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_System_ArraySegment_byte,&local_40);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((uint)pSVar1->max_length < 3) goto label_0581fa2f;
    pSVar1->m_Items[2] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 2);
    local_44 = flags;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_44);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((pSVar1->max_length & 0xfffffffc) == 0) goto label_0581fa2f;
    pSVar1->m_Items[3] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 3);
    local_41 = frNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_41);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((uint)pSVar1->max_length < 5) goto label_0581fa2f;
    targetAddress = pSVar1->m_Items + 4;
    pSVar1->m_Items[4] = pIVar2;
label_0581fa15:
    Il2CppCodeGenWriteBarrier(targetAddress);
    return pSVar1;
  }
  pSVar1 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_42);
  if (pSVar1 == (System_Object_array *)0x0) {
label_0581fa43:
    ThrowNullReferenceException();
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
  }
  if ((int)pSVar1->max_length != 0) {
    pSVar1->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items);
    local_43 = evNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_43);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if ((pSVar1->max_length & 0xfffffffe) == 0) goto label_0581fa2f;
    pSVar1->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 1);
    local_40 = data.fields._array;
    local_38 = data.fields._8_8_;
    pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_System_ArraySegment_byte,&local_40);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0581fa34;
    }
    if (2 < (uint)pSVar1->max_length) {
      pSVar1->m_Items[2] = pIVar2;
      Il2CppCodeGenWriteBarrier(pSVar1->m_Items + 2);
      local_44 = flags;
      pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_44);
      if (pIVar2 != (Il2CppObject *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_0581fa34:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if ((pSVar1->max_length & 0xfffffffc) != 0) {
        targetAddress = pSVar1->m_Items + 3;
        pSVar1->m_Items[3] = pIVar2;
        goto label_0581fa15;
      }
    }
  }
label_0581fa2f:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.PhotonTransportProtocol$$onVoiceEvent
// il2cpp: void Photon_Voice_PhotonTransportProtocol__onVoiceEvent (Photon_Voice_PhotonTransportProtocol_o* __this, Il2CppObject* content0, int32_t channelId, int32_t playerId, bool isLocalPlayer, const MethodInfo* method);
// 0x581fa50
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581fcdf: mov ebx, r12d
// asm:   0x581fce2: jmp 0x581fd0e
// asm:   0x581fde9: jmp 0x581ff58
// asm:   0x581fea7: test rbx, rbx
// asm:   0x581feaa: je 0x581ff58

void Photon_Voice_PhotonTransportProtocol__onVoiceEvent
               (Photon_Voice_PhotonTransportProtocol_o *__this,Il2CppObject *content0,int32_t channelId,
               int32_t playerId,bool isLocalPlayer,MethodInfo *method)

{
  uint8_t voiceId;
  uint8_t evNumber;
  byte bVar1;
  Il2CppObject *pIVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  long *plVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Il2CppClass *pIVar7;
  Il2CppObject *pIVar8;
  char *pcVar9;
  uint8_t *puVar10;
  System_Byte_array *pSVar11;
  System_String_o *str1;
  System_String_o *pSVar12;
  VirtualInvokeData *pVVar13;
  Il2CppClass *pIVar14;
  ulong uVar15;
  uint8_t uVar16;
  long lVar17;
  undefined7 in_register_00000081;
  MethodInfo *pMVar18;
  uint8_t flags;
  Photon_Voice_FrameBuffer_o PStack_68;
  
  pMVar18 = (MethodInfo *)CONCAT71(in_register_00000081,isLocalPlayer);
  if (Il2CppMethodInitialized_07544f08 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Unknown sevent subcode ");
    Il2CppMethodInitialized_07544f08 = '\x01';
  }
  pIVar14 = TypeInfo_object_array;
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
  if (content0 == (Il2CppObject *)0x0) goto label_0581ff58;
  pIVar8 = il2cpp_vm_Object_IsInst(content0,TypeInfo_object_array);
  if (pIVar8 == (Il2CppObject *)0x0) {
label_0581ff9a:
    il2cpp_codegen_raise_invalid_cast_exception(content0,pIVar14);
  }
  if (*(int *)&pIVar8[1].monitor == 0) goto label_0581ff90;
  pIVar14 = pIVar8[2].klass;
  if (pIVar14 == (Il2CppClass *)0x0) goto label_0581ff58;
  if ((((pIVar14->_1).image)->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) goto label_0581ff95;
  pcVar9 = il2cpp_vm_Object_Unbox((Il2CppObject *)pIVar14);
  if (*pcVar9 != '\0') {
    if (*(uint *)&pIVar8[1].monitor == 0) goto label_0581ff90;
    pIVar14 = pIVar8[2].klass;
    if (pIVar14 == (Il2CppClass *)0x0) goto label_0581ff58;
    if ((((pIVar14->_1).image)->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
    goto label_0581ff95;
    puVar10 = il2cpp_vm_Object_Unbox((Il2CppObject *)pIVar14);
    if (((ulong)pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
    pIVar2 = pIVar8[2].monitor;
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0581ff58;
    if ((pIVar2->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) goto label_0581ff95;
    voiceId = *puVar10;
    puVar10 = il2cpp_vm_Object_Unbox(pIVar2);
    pIVar14 = TypeInfo_byte_array;
    if (*(uint *)&pIVar8[1].monitor < 3) goto label_0581ff90;
    evNumber = *puVar10;
    content0 = (Il2CppObject *)pIVar8[3].klass;
    uVar16 = evNumber;
    if ((Il2CppClass *)content0 == (Il2CppClass *)0x0) {
      pSVar11 = (System_Byte_array *)0x0;
      if ((int)*(uint *)&pIVar8[1].monitor < 4) goto label_0581fc1b;
label_0581fca8:
      pIVar2 = pIVar8[3].monitor;
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0581ff58;
      if ((pIVar2->klass->_1).element_class != (TypeInfo_Photon_Voice_FrameFlags->_1).element_class) {
label_0581ff95:
        il2cpp_codegen_raise_invalid_cast_exception();
      }
      puVar10 = il2cpp_vm_Object_Unbox(pIVar2);
      flags = *puVar10;
      if (4 < *(int *)&pIVar8[1].monitor) {
        pIVar14 = pIVar8[4].klass;
        if (pIVar14 == (Il2CppClass *)0x0) goto label_0581ff58;
        if ((((pIVar14->_1).image)->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40))
        goto label_0581ff95;
        puVar10 = il2cpp_vm_Object_Unbox((Il2CppObject *)pIVar14);
        uVar16 = *puVar10;
      }
    }
    else {
      pSVar11 = (System_Byte_array *)il2cpp_vm_Object_IsInst(content0,TypeInfo_byte_array);
      if (pSVar11 == (System_Byte_array *)0x0) goto label_0581ff9a;
      if (3 < *(int *)&pIVar8[1].monitor) goto label_0581fca8;
label_0581fc1b:
      flags = 0;
    }
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    Photon_Voice_FrameBuffer___ctor_5704fb0(&PStack_68,pSVar11,flags,uVar16,(MethodInfo *)0x0);
    pPVar3 = (__this->fields).voiceClient;
    if (pPVar3 != (Photon_Voice_VoiceClient_o *)0x0) {
      Photon_Voice_VoiceClient__onFrame
                (pPVar3,playerId,voiceId,evNumber,&PStack_68,isLocalPlayer,(MethodInfo *)0x0);
      Photon_Voice_FrameBuffer__Release(&PStack_68,(MethodInfo *)0x0);
      return;
    }
    goto label_0581ff58;
  }
  if ((*(uint *)&pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
  pIVar2 = pIVar8[2].monitor;
  if (pIVar2 == (Il2CppObject *)0x0) goto label_0581ff58;
  if ((pIVar2->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) goto label_0581ff95;
  pcVar9 = il2cpp_vm_Object_Unbox(pIVar2);
  pSVar12 = "[PV] Unknown sevent subcode ";
  if (*pcVar9 == '\x02') {
    if (2 < *(uint *)&pIVar8[1].monitor) {
      pIVar14 = pIVar8[3].klass;
      if (Il2CppMethodInitialized_07544f0a == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
        Il2CppMethodInitialized_07544f0a = '\x01';
      }
      pIVar7 = TypeInfo_byte_array;
      if (pIVar14 == (Il2CppClass *)0x0) {
        pSVar11 = (System_Byte_array *)0x0;
        pPVar3 = (__this->fields).voiceClient;
      }
      else {
        pSVar11 = (System_Byte_array *)il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar14,TypeInfo_byte_array);
        if (pSVar11 == (System_Byte_array *)0x0) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar14,pIVar7);
        }
        pPVar3 = (__this->fields).voiceClient;
      }
      if (pPVar3 != (Photon_Voice_VoiceClient_o *)0x0) {
        Photon_Voice_VoiceClient__onVoiceRemove(pPVar3,playerId,pSVar11,(MethodInfo *)0x0);
        return;
      }
      goto label_0581ff58;
    }
label_0581ff90:
    ThrowIndexOutOfRangeException();
  }
  if (*pcVar9 == '\x01') {
    if (2 < *(uint *)&pIVar8[1].monitor) {
      Photon_Voice_PhotonTransportProtocol__onVoiceInfo
                (__this,channelId,playerId,(Il2CppObject *)pIVar8[3].klass,pMVar18);
      return;
    }
    goto label_0581ff90;
  }
  if (((ulong)pIVar8[1].monitor & 0xfffffffe) == 0) goto label_0581ff90;
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  plVar4 = pIVar8[2].monitor;
  if (plVar4 == (long *)0x0) {
    str1 = (System_String_o *)0x0;
  }
  else {
    str1 = (System_String_o *)(**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
  }
  pSVar12 = System_String__Concat_52f0320(pSVar12,str1,(MethodInfo *)0x0);
  pMVar18 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar14 = *(Il2CppClass **)((long)(pMVar18->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0581ff18;
label_0581fe85:
    if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_0581fe92;
label_0581ff2d:
    il2cpp_codegen_runtime_class_init(pIVar14);
    pIVar14 = (pMVar18->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  else {
    pIVar14 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_0581fe85;
label_0581ff18:
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_0581ff2d;
label_0581fe92:
    pIVar14 = (pMVar18->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = pIVar2->klass;
    uVar15 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar6 = (pIVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = pIVar14->vtable + *(int *)((long)&pIVar6->offset + lVar17);
          goto label_0581ff6f;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581ff6f:
    (*pVVar13->methodPtr)(pIVar2,pSVar12,uVar5,pVVar13->method,pVVar13->methodPtr);
    return;
  }
label_0581ff58:
  ThrowNullReferenceException();
}


// Photon.Voice.PhotonTransportProtocol$$onVoiceInfo
// il2cpp: void Photon_Voice_PhotonTransportProtocol__onVoiceInfo (Photon_Voice_PhotonTransportProtocol_o* __this, int32_t channelId, int32_t playerId, Il2CppObject* payload, const MethodInfo* method);
// 0x581ffb0

void Photon_Voice_PhotonTransportProtocol__onVoiceInfo
               (Photon_Voice_PhotonTransportProtocol_o *__this,int32_t channelId,int32_t playerId,
               Il2CppObject *payload,MethodInfo *method)

{
  byte bVar1;
  uint8_t voiceId;
  uint8_t eventNumber;
  Il2CppClass *pIVar2;
  System_Collections_Generic_Dictionary_byte__object__c *pSVar3;
  Photon_Voice_VoiceClient_o *__this_00;
  Photon_Voice_VoiceInfo_o info;
  uint uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *obj;
  uint8_t *puVar6;
  Il2CppClass *method_00;
  Photon_Voice_PhotonTransportProtocol_o *__this_01;
  uint uVar7;
  Photon_Voice_VoiceInfo_Fields PStack_68;
  
  if (Il2CppMethodInitialized_07544f09 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_07544f09 = '\x01';
  }
  pIVar2 = TypeInfo_object_array;
  PStack_68._KeyFrameInt_k__BackingField = 0;
  PStack_68._36_4_ = 0;
  PStack_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  PStack_68._Bitrate_k__BackingField = 0;
  PStack_68._Width_k__BackingField = 0;
  PStack_68._Height_k__BackingField = 0;
  PStack_68._FPS_k__BackingField = 0;
  PStack_68._Codec_k__BackingField = 0;
  PStack_68._SamplingRate_k__BackingField = 0;
  PStack_68._Channels_k__BackingField = 0;
  PStack_68._FrameDurationUs_k__BackingField = 0;
  if (payload == (Il2CppObject *)0x0) {
label_058201af:
    ThrowNullReferenceException();
  }
  pIVar5 = il2cpp_vm_Object_IsInst(payload,TypeInfo_object_array);
  if (pIVar5 == (Il2CppObject *)0x0) {
    il2cpp_codegen_raise_invalid_cast_exception(payload,pIVar2);
  }
  uVar4 = *(uint *)&pIVar5[1].monitor;
  if (0 < (int)uVar4) {
    uVar7 = 0;
    do {
      if (uVar4 <= uVar7) {
        ThrowIndexOutOfRangeException();
      }
      pIVar2 = (&pIVar5[2].klass)[(int)uVar7];
      if (pIVar2 == (Il2CppClass *)0x0) goto label_058201af;
      pSVar3 = (pIVar2->_1).image;
      bVar1 = (TypeInfo_System_Collections_Generic_Dictionary_byte_object->_2).typeHierarchyDepth;
      if (((pSVar3->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar3->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object)) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar2);
      }
      obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                      ((System_Collections_Generic_Dictionary_byte__object__o *)pIVar2,1,
                       (MethodInfo_49C83F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      if (obj == (Il2CppObject *)0x0) goto label_058201af;
      if ((obj->klass->_1).element_class != (Il2CppClass *)g_data_075566e0[2].klass) {
label_058201bc:
        il2cpp_codegen_raise_invalid_cast_exception(obj);
      }
      puVar6 = il2cpp_vm_Object_Unbox(obj);
      voiceId = *puVar6;
      obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                      ((System_Collections_Generic_Dictionary_byte__object__o *)pIVar2,0xb,
                       (MethodInfo_49C83F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      if (obj == (Il2CppObject *)0x0) goto label_058201af;
      method_00 = (obj->klass->_1).element_class;
      if (method_00 != (Il2CppClass *)g_data_075566e0[2].klass) goto label_058201bc;
      __this_01 = g_data_075566e0;
      puVar6 = il2cpp_vm_Object_Unbox(obj);
      eventNumber = *puVar6;
      Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload
                ((Photon_Voice_VoiceInfo_o *)&PStack_68,__this_01,
                 (System_Collections_Generic_Dictionary_byte__object__o *)pIVar2,(MethodInfo *)method_00);
      __this_00 = (__this->fields).voiceClient;
      if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) goto label_058201af;
      info.fields._Channels_k__BackingField = PStack_68._Channels_k__BackingField;
      info.fields._FrameDurationUs_k__BackingField = PStack_68._FrameDurationUs_k__BackingField;
      info.fields._Codec_k__BackingField = PStack_68._Codec_k__BackingField;
      info.fields._SamplingRate_k__BackingField = PStack_68._SamplingRate_k__BackingField;
      info.fields._Bitrate_k__BackingField = PStack_68._Bitrate_k__BackingField;
      info.fields._Width_k__BackingField = PStack_68._Width_k__BackingField;
      info.fields._Height_k__BackingField = PStack_68._Height_k__BackingField;
      info.fields._FPS_k__BackingField = PStack_68._FPS_k__BackingField;
      info.fields._KeyFrameInt_k__BackingField = PStack_68._KeyFrameInt_k__BackingField;
      info.fields._36_4_ = PStack_68._36_4_;
      info.fields._UserData_k__BackingField = PStack_68._UserData_k__BackingField;
      Photon_Voice_VoiceClient__onVoiceInfo
                (__this_00,channelId,playerId,voiceId,eventNumber,info,(MethodInfo *)0x0);
      uVar7 = uVar7 + 1;
      uVar4 = *(uint *)&pIVar5[1].monitor;
    } while ((int)uVar7 < (int)uVar4);
  }
  return;
}


// Photon.Voice.PhotonTransportProtocol$$onVoiceRemove
// il2cpp: void Photon_Voice_PhotonTransportProtocol__onVoiceRemove (Photon_Voice_PhotonTransportProtocol_o* __this, int32_t channelId, int32_t playerId, Il2CppObject* payload, const MethodInfo* method);
// 0x58201e0

void Photon_Voice_PhotonTransportProtocol__onVoiceRemove
               (Photon_Voice_PhotonTransportProtocol_o *__this,int32_t channelId,int32_t playerId,
               Il2CppObject *payload,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  Il2CppClass *pIVar1;
  System_Byte_array *voiceIds;
  
  if (Il2CppMethodInitialized_07544f0a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544f0a = '\x01';
  }
  pIVar1 = TypeInfo_byte_array;
  if (payload == (Il2CppObject *)0x0) {
    voiceIds = (System_Byte_array *)0x0;
    __this_00 = (__this->fields).voiceClient;
  }
  else {
    voiceIds = (System_Byte_array *)il2cpp_vm_Object_IsInst(payload,TypeInfo_byte_array);
    if (voiceIds == (System_Byte_array *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(payload,pIVar1);
    }
    __this_00 = (__this->fields).voiceClient;
  }
  if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_VoiceClient__onVoiceRemove(__this_00,playerId,voiceIds,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.PhotonTransportProtocol$$createVoiceInfoFromEventPayload
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload (Photon_Voice_PhotonTransportProtocol_o* __this, System_Collections_Generic_Dictionary_byte__object__o* h, const MethodInfo* method);
// 0x5820270

Photon_Voice_VoiceInfo_o *
Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,Photon_Voice_PhotonTransportProtocol_o *__this,
          System_Collections_Generic_Dictionary_byte__object__o *h,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  Il2CppObject *obj;
  undefined4 *puVar7;
  uint *puVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  ulong local_38;
  Il2CppObject *pIStack_30;
  
  if (Il2CppMethodInitialized_07544f0b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
    Il2CppMethodInitialized_07544f0b = '\x01';
  }
  local_38 = 0;
  pIStack_30 = (Il2CppObject *)0x0;
  uStack_40 = 0;
  if (h != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                    (h,0xc,(MethodInfo_49C83F0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
    if (obj != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class == (TypeInfo_Photon_Voice_Codec->_1).element_class) {
        puVar7 = il2cpp_vm_Object_Unbox(obj);
        uVar1 = *puVar7;
        obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                        (h,2,(MethodInfo_49C83F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
        if (obj == (Il2CppObject *)0x0) goto label_058205a6;
        if ((obj->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
          puVar7 = il2cpp_vm_Object_Unbox(obj);
          uVar2 = *puVar7;
          obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                          (h,3,(MethodInfo_49C83F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
          if (obj == (Il2CppObject *)0x0) goto label_058205a6;
          if ((obj->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
            puVar7 = il2cpp_vm_Object_Unbox(obj);
            uVar3 = *puVar7;
            obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                            (h,4,(MethodInfo_49C83F0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
            if (obj == (Il2CppObject *)0x0) goto label_058205a6;
            if ((obj->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
              puVar7 = il2cpp_vm_Object_Unbox(obj);
              uVar4 = *puVar7;
              obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                              (h,5,(MethodInfo_49C83F0 *)
                                   MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
              if (obj == (Il2CppObject *)0x0) goto label_058205a6;
              if ((obj->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
                puVar8 = il2cpp_vm_Object_Unbox(obj);
                uVar5 = *puVar8;
                local_48 = (ulong)uVar5;
                bVar6 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                                  (h,6,(MethodInfo_49C86C0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_ContainsKey
                                  );
                if (bVar6) {
                  obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                                  (h,6,(MethodInfo_49C83F0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
                  if (obj == (Il2CppObject *)0x0) goto label_058205a6;
                  if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40))
                  goto label_058205ab;
                  puVar7 = il2cpp_vm_Object_Unbox(obj);
                  local_48 = CONCAT44(*puVar7,uVar5);
                }
                bVar6 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                                  (h,7,(MethodInfo_49C86C0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_ContainsKey
                                  );
                if (bVar6) {
                  obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                                  (h,7,(MethodInfo_49C83F0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
                  if (obj == (Il2CppObject *)0x0) goto label_058205a6;
                  if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40))
                  goto label_058205ab;
                  puVar8 = il2cpp_vm_Object_Unbox(obj);
                  uStack_40 = (ulong)*puVar8;
                }
                bVar6 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                                  (h,8,(MethodInfo_49C86C0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_ContainsKey
                                  );
                if (bVar6) {
                  obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                                  (h,8,(MethodInfo_49C83F0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
                  if (obj == (Il2CppObject *)0x0) goto label_058205a6;
                  if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40))
                  goto label_058205ab;
                  puVar7 = il2cpp_vm_Object_Unbox(obj);
                  uStack_40 = CONCAT44(*puVar7,(undefined4)uStack_40);
                }
                bVar6 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                                  (h,9,(MethodInfo_49C86C0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_ContainsKey
                                  );
                if (bVar6) {
                  obj = System_Collections_Generic_Dictionary_byte__object___get_Item
                                  (h,9,(MethodInfo_49C83F0 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
                  if (obj == (Il2CppObject *)0x0) goto label_058205a6;
                  if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40))
                  goto label_058205ab;
                  puVar8 = il2cpp_vm_Object_Unbox(obj);
                  local_38 = (ulong)*puVar8;
                }
                pIStack_30 = System_Collections_Generic_Dictionary_byte__object___get_Item
                                       (h,10,(MethodInfo_49C83F0 *)
                                             MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item
                                       );
                Il2CppCodeGenWriteBarrier(&pIStack_30);
                *(ulong *)&(__return_storage_ptr__->fields)._KeyFrameInt_k__BackingField = local_38;
                (__return_storage_ptr__->fields)._UserData_k__BackingField = pIStack_30;
                (__return_storage_ptr__->fields)._Bitrate_k__BackingField = (undefined4)local_48;
                (__return_storage_ptr__->fields)._Width_k__BackingField = local_48._4_4_;
                (__return_storage_ptr__->fields)._Height_k__BackingField = (undefined4)uStack_40;
                (__return_storage_ptr__->fields)._FPS_k__BackingField = uStack_40._4_4_;
                (__return_storage_ptr__->fields)._Codec_k__BackingField = uVar1;
                (__return_storage_ptr__->fields)._SamplingRate_k__BackingField = uVar2;
                (__return_storage_ptr__->fields)._Channels_k__BackingField = uVar3;
                (__return_storage_ptr__->fields)._FrameDurationUs_k__BackingField = uVar4;
                return __return_storage_ptr__;
              }
            }
          }
        }
      }
label_058205ab:
      il2cpp_codegen_raise_invalid_cast_exception(obj);
    }
  }
label_058205a6:
  ThrowNullReferenceException();
}


