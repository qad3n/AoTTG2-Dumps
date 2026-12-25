// Type: ExitGames.Client.Photon.NCommand
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/NCommand.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.NCommand$$get_SizeOfPayload
// il2cpp: int32_t ExitGames_Client_Photon_NCommand__get_SizeOfPayload (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x5757a20

int32_t ExitGames_Client_Photon_NCommand__get_SizeOfPayload
                  (ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).Payload;
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    return 0;
  }
  iVar1 = ExitGames_Client_Photon_StreamBuffer__get_Length(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.NCommand$$get_IsFlaggedUnsequenced
// il2cpp: bool ExitGames_Client_Photon_NCommand__get_IsFlaggedUnsequenced (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x57584d0

bool ExitGames_Client_Photon_NCommand__get_IsFlaggedUnsequenced
               (ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  return (bool)(((__this->fields).commandFlags & 2) >> 1);
}


// ExitGames.Client.Photon.NCommand$$get_IsFlaggedReliable
// il2cpp: bool ExitGames_Client_Photon_NCommand__get_IsFlaggedReliable (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x5757330

bool ExitGames_Client_Photon_NCommand__get_IsFlaggedReliable
               (ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  return (bool)((__this->fields).commandFlags & 1);
}


// ExitGames.Client.Photon.NCommand$$CreateAck
// il2cpp: void ExitGames_Client_Photon_NCommand__CreateAck (System_Byte_array* buffer, int32_t offset, ExitGames_Client_Photon_NCommand_o* commandToAck, int32_t sentTime, const MethodInfo* method);
// 0x57585d0

void ExitGames_Client_Photon_NCommand__CreateAck
               (System_Byte_array *buffer,int32_t offset,ExitGames_Client_Photon_NCommand_o *commandToAck,
               int32_t sentTime,MethodInfo *method)

{
  int32_t *targetOffset;
  uint8_t uVar1;
  undefined8 in_RAX;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_0754490d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754490d = '\x01';
  }
  if (commandToAck != (ExitGames_Client_Photon_NCommand_o *)0x0) {
    uVar1 = 0x10;
    if (((commandToAck->fields).commandFlags & 2) == 0) {
      uVar1 = 1;
    }
    if (buffer != (System_Byte_array *)0x0) {
      if ((uint)offset < (uint)buffer->max_length) {
        buffer->m_Items[offset] = uVar1;
        if (offset + 1U < (uint)buffer->max_length) {
          buffer->m_Items[(int)(offset + 1U)] = (commandToAck->fields).commandChannelID;
          if (offset + 2U < (uint)buffer->max_length) {
            buffer->m_Items[(int)(offset + 2U)] = 0;
            uStack_28 = CONCAT44(offset + 4,(undefined4)uStack_28);
            if (offset + 3U < (uint)buffer->max_length) {
              buffer->m_Items[(int)(offset + 3U)] = 4;
              if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
              }
              targetOffset = (int32_t *)((long)&uStack_28 + 4);
              ExitGames_Client_Photon_Protocol__Serialize_5669790(0x14,buffer,targetOffset,(MethodInfo *)0x0);
              ExitGames_Client_Photon_Protocol__Serialize_5669790(0,buffer,targetOffset,(MethodInfo *)0x0);
              ExitGames_Client_Photon_Protocol__Serialize_5669790
                        ((commandToAck->fields).reliableSequenceNumber,buffer,targetOffset,(MethodInfo *)0x0);
              ExitGames_Client_Photon_Protocol__Serialize_5669790
                        (sentTime,buffer,targetOffset,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.NCommand$$.ctor
// il2cpp: void ExitGames_Client_Photon_NCommand___ctor (ExitGames_Client_Photon_NCommand_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, uint8_t commandType, ExitGames_Client_Photon_StreamBuffer_o* payload, uint8_t channel, const MethodInfo* method);
// 0x575cbe0

void ExitGames_Client_Photon_NCommand___ctor
               (ExitGames_Client_Photon_NCommand_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
               uint8_t commandType,ExitGames_Client_Photon_StreamBuffer_o *payload,uint8_t channel,
               MethodInfo *method)

{
  (__this->fields).reservedByte = 4;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  ExitGames_Client_Photon_NCommand__Initialize(__this,peer,commandType,payload,channel,method);
  return;
}


// ExitGames.Client.Photon.NCommand$$Initialize
// il2cpp: void ExitGames_Client_Photon_NCommand__Initialize (ExitGames_Client_Photon_NCommand_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, uint8_t commandType, ExitGames_Client_Photon_StreamBuffer_o* payload, uint8_t channel, const MethodInfo* method);
// 0x575cc20

void ExitGames_Client_Photon_NCommand__Initialize
               (ExitGames_Client_Photon_NCommand_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
               uint8_t commandType,ExitGames_Client_Photon_StreamBuffer_o *payload,uint8_t channel,
               MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o **targetAddress;
  uint8_t uVar1;
  uint uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  int32_t iVar4;
  int iVar5;
  System_Byte_array *target;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_0754490e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    Il2CppMethodInitialized_0754490e = '\x01';
  }
  (__this->fields).commandType = commandType;
  (__this->fields).commandFlags = 1;
  (__this->fields).commandChannelID = channel;
  targetAddress = &(__this->fields).Payload;
  (__this->fields).Payload = payload;
  Il2CppCodeGenWriteBarrier(targetAddress);
  (__this->fields).Size = 0xc;
  switch((__this->fields).commandType) {
  case 2:
    (__this->fields).Size = 0x2c;
    target = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x20);
    if (target != (System_Byte_array *)0x0) {
      iVar5 = (int)target->max_length;
      if ((iVar5 != 0) && (target->m_Items[0] = 0, iVar5 != 1)) {
        target->m_Items[1] = 0;
        local_2c = 2;
        if ((peer == (ExitGames_Client_Photon_EnetPeer_o *)0x0) ||
           (pEVar3 = (peer->fields).photonPeer, pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) break;
        iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar3,(MethodInfo *)0x0);
        if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
        }
        ExitGames_Client_Photon_Protocol__Serialize_5669750((int16_t)iVar4,target,&local_2c,(MethodInfo *)0x0)
        ;
        uVar2 = (uint)target->max_length;
        if ((((4 < uVar2) && (target->m_Items[4] = 0, uVar2 != 5)) && (target->m_Items[5] = 0, 6 < uVar2)) &&
           (target->m_Items[6] = 0x80, uVar2 != 7)) {
          target->m_Items[7] = 0;
          pEVar3 = (peer->fields).photonPeer;
          if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
          if (((((0xb < uVar2) && (target->m_Items[0xb] = (pEVar3->fields).ChannelCount, 0xf < uVar2)) &&
               ((target->m_Items[0xf] = 0, 0x13 < uVar2 &&
                ((target->m_Items[0x13] = 0, 0x16 < uVar2 && (target->m_Items[0x16] = 0x13, uVar2 != 0x17)))))
               ) && (target->m_Items[0x17] = 0x88, 0x1b < uVar2)) && (target->m_Items[0x1b] = 2, 0x1f < uVar2)
             ) {
            target->m_Items[0x1f] = 2;
            __this_00 = il2cpp_codegen_object_new
                                  ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
            ExitGames_Client_Photon_StreamBuffer___ctor_5682e60(__this_00,target,(MethodInfo *)0x0);
            *targetAddress = __this_00;
            Il2CppCodeGenWriteBarrier(targetAddress);
            return;
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
    break;
  default:
    goto switchD_0575ccb2_caseD_3;
  case 4:
    if (peer != (ExitGames_Client_Photon_EnetPeer_o *)0x0) {
      uVar1 = (peer->fields).peerConnectionState;
      if (uVar1 == 3) {
        return;
      }
      (__this->fields).commandFlags = 2;
      (__this->fields).reservedByte = (uVar1 != 6) * '\x02' + 2;
      return;
    }
    break;
  case 6:
    if (payload != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
      (__this->fields).Size = iVar4 + 0xc;
      return;
    }
    break;
  case 7:
    if (payload != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
      (__this->fields).Size = iVar4 + 0x10;
      (__this->fields).commandFlags = 0;
      return;
    }
    break;
  case 8:
    if (payload != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
      (__this->fields).Size = iVar4 + 0x20;
      return;
    }
    break;
  case 0xb:
    if (payload != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
      (__this->fields).Size = iVar4 + 0x10;
      (__this->fields).commandFlags = 2;
      return;
    }
    break;
  case 0xe:
    if (payload == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
    iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
    iVar5 = iVar4 + 0xc;
    goto label_0575ced9;
  case 0xf:
    if (payload == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
    iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
    iVar5 = iVar4 + 0x20;
label_0575ced9:
    (__this->fields).Size = iVar5;
    (__this->fields).commandFlags = 3;
switchD_0575ccb2_caseD_3:
    return;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.NCommand$$.ctor
// il2cpp: void ExitGames_Client_Photon_NCommand___ctor (ExitGames_Client_Photon_NCommand_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, System_Byte_array* inBuff, int32_t* readingOffset, const MethodInfo* method);
// 0x575c870

void ExitGames_Client_Photon_NCommand___ctor_565c870
               (ExitGames_Client_Photon_NCommand_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
               System_Byte_array *inBuff,int32_t *readingOffset,MethodInfo *method)

{
  (__this->fields).reservedByte = 4;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  ExitGames_Client_Photon_NCommand__Initialize_565c8b0(__this,peer,inBuff,readingOffset,method);
  return;
}


// ExitGames.Client.Photon.NCommand$$Initialize
// il2cpp: void ExitGames_Client_Photon_NCommand__Initialize (ExitGames_Client_Photon_NCommand_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, System_Byte_array* inBuff, int32_t* readingOffset, const MethodInfo* method);
// 0x575c8b0

void ExitGames_Client_Photon_NCommand__Initialize_565c8b0
               (ExitGames_Client_Photon_NCommand_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
               System_Byte_array *inBuff,int32_t *readingOffset,MethodInfo *method)

{
  int32_t *value;
  int64_t *piVar1;
  uint uVar2;
  uint uVar3;
  uint32_t uVar4;
  int32_t *value_00;
  ulong in_RAX;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar5;
  uint uVar6;
  uint uVar7;
  ExitGames_Client_Photon_PeerBase_c *method_00;
  int iVar8;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_0754490f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754490f = '\x01';
  }
  uStack_38 = uStack_38 & 0xffffffffffff;
  uVar2 = *readingOffset;
  uVar6 = uVar2 + 1;
  *readingOffset = uVar6;
  if (inBuff == (System_Byte_array *)0x0) goto label_0575cbd0;
  uVar3 = (uint)inBuff->max_length;
  if (uVar3 <= uVar2) {
label_0575cbcb:
    ThrowIndexOutOfRangeException();
  }
  (__this->fields).commandType = inBuff->m_Items[(int)uVar2];
  uVar7 = uVar2 + 2;
  *readingOffset = uVar7;
  if (uVar3 <= uVar6) goto label_0575cbcb;
  (__this->fields).commandChannelID = inBuff->m_Items[(int)uVar6];
  uVar6 = uVar2 + 3;
  *readingOffset = uVar6;
  if (uVar3 <= uVar7) goto label_0575cbcb;
  (__this->fields).commandFlags = inBuff->m_Items[(int)uVar7];
  *readingOffset = uVar2 + 4;
  if (uVar3 <= uVar6) goto label_0575cbcb;
  (__this->fields).reservedByte = inBuff->m_Items[(int)uVar6];
  value = &(__this->fields).Size;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Deserialize_56699f0(value,inBuff,readingOffset,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Deserialize_56699f0
            (&(__this->fields).reliableSequenceNumber,inBuff,readingOffset,(MethodInfo *)0x0);
  if (peer == (ExitGames_Client_Photon_EnetPeer_o *)0x0) goto label_0575cbd0;
  iVar8 = (__this->fields).Size;
  piVar1 = &(peer->fields).bytesIn;
  *piVar1 = *piVar1 + (long)iVar8;
  switch((__this->fields).commandType) {
  case 1:
  case 0x10:
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).ackReceivedReliableSequenceNumber,inBuff,readingOffset,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).ackReceivedSentTime,inBuff,readingOffset,(MethodInfo *)0x0);
    return;
  default:
    *readingOffset = iVar8 + *readingOffset + -0xc;
    return;
  case 3:
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_5669a70
              ((int16_t *)((long)&uStack_38 + 6),inBuff,readingOffset,(MethodInfo *)0x0);
    *readingOffset = *readingOffset + 0x1e;
    if ((ushort)(peer->fields).peerID < 0xfffe) {
      return;
    }
    (peer->fields).peerID = uStack_38._6_2_;
    return;
  case 6:
  case 0xe:
    iVar8 = iVar8 + -0xc;
    break;
  case 7:
    value_00 = &(__this->fields).unreliableSequenceNumber;
    uVar4 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    goto joined_r0x0575cb3b;
  case 8:
  case 0xf:
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).startSequenceNumber,inBuff,readingOffset,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).fragmentCount,inBuff,readingOffset,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).fragmentNumber,inBuff,readingOffset,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).totalLength,inBuff,readingOffset,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).fragmentOffset,inBuff,readingOffset,(MethodInfo *)0x0);
    iVar8 = (__this->fields).Size + -0x20;
    (__this->fields).fragmentsRemaining = (__this->fields).fragmentCount;
    break;
  case 0xb:
    value_00 = &(__this->fields).unsequencedGroupNumber;
    uVar4 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
joined_r0x0575cb3b:
    if (uVar4 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0(value_00,inBuff,readingOffset,(MethodInfo *)0x0);
    iVar8 = *value + -0x10;
    if (iVar8 == 0) {
      return;
    }
    goto label_0575cb5e;
  }
  if (iVar8 == 0) {
    return;
  }
label_0575cb5e:
  method_00 = TypeInfo_ExitGames_Client_Photon_PeerBase;
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  pEVar5 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_00);
  if (pEVar5 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__Write(pEVar5,inBuff,*readingOffset,iVar8,(MethodInfo *)0x0);
    (__this->fields).Payload = pEVar5;
    Il2CppCodeGenWriteBarrier(&(__this->fields).Payload);
    pEVar5 = (__this->fields).Payload;
    if (pEVar5 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__set_Position(pEVar5,0,(MethodInfo *)0x0);
      *readingOffset = *readingOffset + iVar8;
      return;
    }
  }
label_0575cbd0:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.NCommand$$Reset
// il2cpp: void ExitGames_Client_Photon_NCommand__Reset (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x575d030

void ExitGames_Client_Photon_NCommand__Reset(ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  (__this->fields).commandFlags = 0;
  (__this->fields).commandType = 0;
  (__this->fields).commandChannelID = 0;
  (__this->fields).reliableSequenceNumber = 0;
  (__this->fields).unreliableSequenceNumber = 0;
  (__this->fields).unsequencedGroupNumber = 0;
  (__this->fields).reservedByte = 4;
  (__this->fields).startSequenceNumber = 0;
  (__this->fields).fragmentCount = 0;
  (__this->fields).fragmentNumber = 0;
  (__this->fields).totalLength = 0;
  *(undefined8 *)((long)&(__this->fields).totalLength + 1) = 0;
  *(undefined8 *)((long)&(__this->fields).fragmentsRemaining + 1) = 0;
  (__this->fields).roundTripTimeout = 0;
  (__this->fields).timeoutTime = 0;
  (__this->fields).ackReceivedReliableSequenceNumber = 0;
  (__this->fields).ackReceivedSentTime = 0;
  (__this->fields).Size = 0;
  return;
}


// ExitGames.Client.Photon.NCommand$$SerializeHeader
// il2cpp: void ExitGames_Client_Photon_NCommand__SerializeHeader (ExitGames_Client_Photon_NCommand_o* __this, System_Byte_array* buffer, int32_t* bufferIndex, const MethodInfo* method);
// 0x5757860

void ExitGames_Client_Photon_NCommand__SerializeHeader
               (ExitGames_Client_Photon_NCommand_o *__this,System_Byte_array *buffer,int32_t *bufferIndex,
               MethodInfo *method)

{
  uint uVar1;
  uint32_t uVar2;
  int32_t iVar3;
  
  if (Il2CppMethodInitialized_07544910 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544910 = '\x01';
  }
  uVar1 = *bufferIndex;
  *bufferIndex = uVar1 + 1;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)buffer->max_length <= uVar1) {
label_05757a07:
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[(int)uVar1] = (__this->fields).commandType;
  uVar1 = *bufferIndex;
  *bufferIndex = uVar1 + 1;
  if ((uint)buffer->max_length <= uVar1) goto label_05757a07;
  buffer->m_Items[(int)uVar1] = (__this->fields).commandChannelID;
  uVar1 = *bufferIndex;
  *bufferIndex = uVar1 + 1;
  if ((uint)buffer->max_length <= uVar1) goto label_05757a07;
  buffer->m_Items[(int)uVar1] = (__this->fields).commandFlags;
  uVar1 = *bufferIndex;
  *bufferIndex = uVar1 + 1;
  if ((uint)buffer->max_length <= uVar1) goto label_05757a07;
  buffer->m_Items[(int)uVar1] = (__this->fields).reservedByte;
  iVar3 = (__this->fields).Size;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669790(iVar3,buffer,bufferIndex,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669790
            ((__this->fields).reliableSequenceNumber,buffer,bufferIndex,(MethodInfo *)0x0);
  switch((__this->fields).commandType) {
  case 7:
    iVar3 = (__this->fields).unreliableSequenceNumber;
    uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    break;
  case 8:
  case 0xf:
    iVar3 = (__this->fields).startSequenceNumber;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Serialize_5669790(iVar3,buffer,bufferIndex,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Serialize_5669790
              ((__this->fields).fragmentCount,buffer,bufferIndex,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Serialize_5669790
              ((__this->fields).fragmentNumber,buffer,bufferIndex,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Serialize_5669790
              ((__this->fields).totalLength,buffer,bufferIndex,(MethodInfo *)0x0);
    iVar3 = (__this->fields).fragmentOffset;
    goto label_057579f0;
  default:
    return;
  case 0xb:
    iVar3 = (__this->fields).unsequencedGroupNumber;
    uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
label_057579f0:
  ExitGames_Client_Photon_Protocol__Serialize_5669790(iVar3,buffer,bufferIndex,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.NCommand$$Serialize
// il2cpp: System_Byte_array* ExitGames_Client_Photon_NCommand__Serialize (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x5757a40

System_Byte_array *
ExitGames_Client_Photon_NCommand__Serialize(ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar1;
  
  __this_00 = (__this->fields).Payload;
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.NCommand$$FreePayload
// il2cpp: void ExitGames_Client_Photon_NCommand__FreePayload (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x5754aa0

void ExitGames_Client_Photon_NCommand__FreePayload
               (ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o *buff;
  ExitGames_Client_Photon_StreamBuffer_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544911 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544911 = '\x01';
  }
  buff = (__this->fields).Payload;
  targetAddress = &(__this->fields).Payload;
  if (buff != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(buff,method);
  }
  *targetAddress = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  return;
}


// ExitGames.Client.Photon.NCommand$$Release
// il2cpp: void ExitGames_Client_Photon_NCommand__Release (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x5754b10

void ExitGames_Client_Photon_NCommand__Release(ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NCommandPool_o *__this_00;
  MethodInfo *in_RDX;
  
  __this_00 = (__this->fields).returnPool;
  if (__this_00 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NCommandPool__Release(__this_00,__this,in_RDX);
  return;
}


// ExitGames.Client.Photon.NCommand$$CompareTo
// il2cpp: int32_t ExitGames_Client_Photon_NCommand__CompareTo (ExitGames_Client_Photon_NCommand_o* __this, ExitGames_Client_Photon_NCommand_o* other, const MethodInfo* method);
// 0x575d070

int32_t ExitGames_Client_Photon_NCommand__CompareTo
                  (ExitGames_Client_Photon_NCommand_o *__this,ExitGames_Client_Photon_NCommand_o *other,
                  MethodInfo *method)

{
  int iVar1;
  
  if (other == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    return 1;
  }
  iVar1 = (__this->fields).reliableSequenceNumber - (other->fields).reliableSequenceNumber;
  if ((((__this->fields).commandFlags & 1) == 0) && (iVar1 == 0)) {
    iVar1 = (__this->fields).unreliableSequenceNumber - (other->fields).unreliableSequenceNumber;
  }
  return iVar1;
}


// ExitGames.Client.Photon.NCommand$$ToString
// il2cpp: System_String_o* ExitGames_Client_Photon_NCommand__ToString (ExitGames_Client_Photon_NCommand_o* __this, const MethodInfo* method);
// 0x575d0a0

System_String_o *
ExitGames_Client_Photon_NCommand__ToString(ExitGames_Client_Photon_NCommand_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  System_String_o **ppSVar4;
  System_String_o *pSVar5;
  uint8_t local_33;
  uint8_t local_32;
  uint8_t local_31;
  int32_t local_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  
  if (Il2CppMethodInitialized_07544912 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"CMD({1} ack for ch#/sq#/time: {0}/{2}/{3})");
    il2cpp_codegen_initialize_runtime_metadata(&"CMD({1} ch#/sq#/usq#: {0}/{2}/{3} r#/st/tt:{5}/{4}/{6})");
    Il2CppMethodInitialized_07544912 = '\x01';
  }
  uVar1 = (__this->fields).commandType;
  if ((uVar1 != 0x10) && (uVar1 != 1)) {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
    local_31 = (__this->fields).commandChannelID;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_31);
    if (args == (System_Object_array *)0x0) goto label_0575d509;
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((int)args->max_length == 0) goto label_0575d4f5;
    args->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    local_32 = (__this->fields).commandType;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_32);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0575d4f5;
    args->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    local_24 = (__this->fields).reliableSequenceNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_24);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((uint)args->max_length < 3) goto label_0575d4f5;
    args->m_Items[2] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    local_28 = (__this->fields).unreliableSequenceNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((args->max_length & 0xfffffffc) == 0) goto label_0575d4f5;
    args->m_Items[3] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 3);
    local_2c = (__this->fields).commandSentTime;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((uint)args->max_length < 5) goto label_0575d4f5;
    args->m_Items[4] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 4);
    local_33 = (__this->fields).commandSentCount;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_33);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((uint)args->max_length < 6) goto label_0575d4f5;
    args->m_Items[5] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 5);
    local_30 = (__this->fields).timeoutTime;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((uint)args->max_length < 7) goto label_0575d4f5;
    args->m_Items[6] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 6);
    ppSVar4 = &"CMD({1} ch#/sq#/usq#: {0}/{2}/{3} r#/st/tt:{5}/{4}/{6})";
label_0575d4dc:
    pSVar5 = System_String__Format_5302cf0(*ppSVar4,args,(MethodInfo *)0x0);
    return pSVar5;
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  local_2c = CONCAT31(local_2c._1_3_,(__this->fields).commandChannelID);
  pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2c);
  if (args == (System_Object_array *)0x0) {
label_0575d509:
    ThrowNullReferenceException();
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    local_30 = CONCAT31(local_30._1_3_,(__this->fields).commandType);
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_30);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0575d4f5;
    args->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    local_24 = (__this->fields).ackReceivedReliableSequenceNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_24);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0575d4fa;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar2;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      local_28 = (__this->fields).ackReceivedSentTime;
      pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
      if (pIVar2 != (Il2CppObject *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_0575d4fa:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = pIVar2;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        ppSVar4 = &"CMD({1} ack for ch#/sq#/time: {0}/{2}/{3})";
        goto label_0575d4dc;
      }
    }
  }
label_0575d4f5:
  ThrowIndexOutOfRangeException();
}


