// Type: Photon.Voice.LoadBalancingTransport
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LoadBalancingTransport.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/LoadBalancingTransport.cs
// --------------------------------

// Photon.Voice.LoadBalancingTransport$$GetPayloadFragmentSize
// il2cpp: int32_t Photon_Voice_LoadBalancingTransport__GetPayloadFragmentSize (Photon_Voice_LoadBalancingTransport_o* __this, Photon_Voice_SendFrameParams_o par, const MethodInfo* method);
// 0x581e0e0

int32_t Photon_Voice_LoadBalancingTransport__GetPayloadFragmentSize
                  (Photon_Voice_LoadBalancingTransport_o *__this,Photon_Voice_SendFrameParams_o par,
                  MethodInfo *method)

{
  if (par.fields._TargetPlayers_k__BackingField == (System_Int32_array *)0x0) {
    return 0x454;
  }
  return 0x451 - (int)(par.fields._TargetPlayers_k__BackingField)->max_length;
}


// Photon.Voice.LoadBalancingTransport$$get_VoiceClient
// il2cpp: Photon_Voice_VoiceClient_o* Photon_Voice_LoadBalancingTransport__get_VoiceClient (Photon_Voice_LoadBalancingTransport_o* __this, const MethodInfo* method);
// 0x581e100

Photon_Voice_VoiceClient_o *
Photon_Voice_LoadBalancingTransport__get_VoiceClient
          (Photon_Voice_LoadBalancingTransport_o *__this,MethodInfo *method)

{
  return (__this->fields).voiceClient;
}


// Photon.Voice.LoadBalancingTransport$$LogError
// il2cpp: void Photon_Voice_LoadBalancingTransport__LogError (Photon_Voice_LoadBalancingTransport_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x581e110

void Photon_Voice_LoadBalancingTransport__LogError
               (Photon_Voice_LoadBalancingTransport_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format_5302cf0(fmt,args,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,1,pSVar1,(__this->klass->vtable)._14_DebugReturn.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$LogWarning
// il2cpp: void Photon_Voice_LoadBalancingTransport__LogWarning (Photon_Voice_LoadBalancingTransport_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x581e150

void Photon_Voice_LoadBalancingTransport__LogWarning
               (Photon_Voice_LoadBalancingTransport_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format_5302cf0(fmt,args,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,2,pSVar1,(__this->klass->vtable)._14_DebugReturn.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$LogInfo
// il2cpp: void Photon_Voice_LoadBalancingTransport__LogInfo (Photon_Voice_LoadBalancingTransport_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x581e190

void Photon_Voice_LoadBalancingTransport__LogInfo
               (Photon_Voice_LoadBalancingTransport_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format_5302cf0(fmt,args,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,3,pSVar1,(__this->klass->vtable)._14_DebugReturn.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$LogDebug
// il2cpp: void Photon_Voice_LoadBalancingTransport__LogDebug (Photon_Voice_LoadBalancingTransport_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x581e1d0

void Photon_Voice_LoadBalancingTransport__LogDebug
               (Photon_Voice_LoadBalancingTransport_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format_5302cf0(fmt,args,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,5,pSVar1,(__this->klass->vtable)._14_DebugReturn.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$IsChannelJoined
// il2cpp: bool Photon_Voice_LoadBalancingTransport__IsChannelJoined (Photon_Voice_LoadBalancingTransport_o* __this, int32_t channelId, const MethodInfo* method);
// 0x581e210

bool Photon_Voice_LoadBalancingTransport__IsChannelJoined
               (Photon_Voice_LoadBalancingTransport_o *__this,int32_t channelId,MethodInfo *method)

{
  return (__this->fields).state == 9;
}


// Photon.Voice.LoadBalancingTransport$$.ctor
// il2cpp: void Photon_Voice_LoadBalancingTransport___ctor (Photon_Voice_LoadBalancingTransport_o* __this, Photon_Voice_ILogger_o* logger, uint8_t connectionProtocol, bool cppCompatibilityMode, const MethodInfo* method);
// 0x581e220

void Photon_Voice_LoadBalancingTransport___ctor
               (Photon_Voice_LoadBalancingTransport_o *__this,Photon_Voice_ILogger_o *logger,
               uint8_t connectionProtocol,bool cppCompatibilityMode,MethodInfo *method)

{
  System_Action_EventData__o *__this_00;
  System_Action_T1__T2__o *__this_01;
  Photon_Voice_VoiceClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  Photon_Voice_PhotonTransportProtocol_o *__this_02;
  
  if (Il2CppMethodInitialized_07544f00 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LoadBalancingTransport_onStateChangeVoiceClient);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonTransportProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient);
    Il2CppMethodInitialized_07544f00 = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
  }
  Photon_Realtime_LoadBalancingClient___ctor
            ((Photon_Realtime_LoadBalancingClient_o *)__this,connectionProtocol,(MethodInfo *)0x0);
  if (logger == (Photon_Voice_ILogger_o *)0x0) {
    logger = (Photon_Voice_ILogger_o *)__this;
  }
  (__this->fields)._ClientType_k__BackingField = 1;
  (__this->fields).cppCompatibilityMode = cppCompatibilityMode;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_EventData);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_00,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._35_onEventActionVoiceClient.method,(MethodInfo_4A81BE0 *)0x0);
  if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
  }
  Photon_Realtime_LoadBalancingClient__add_EventReceived
            ((Photon_Realtime_LoadBalancingClient_o *)__this,__this_00,(MethodInfo *)0x0);
  __this_01 = (System_Action_T1__T2__o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
  System_Action_Int32Enum__Int32Enum____ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_LoadBalancingTransport_onStateChangeVoiceClient,
             (MethodInfo_4A89480 *)0x0);
  Photon_Realtime_LoadBalancingClient__add_StateChanged
            ((Photon_Realtime_LoadBalancingClient_o *)__this,
             (System_Action_ClientState__ClientState__o *)__this_01,(MethodInfo *)0x0);
  pPVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient);
  Photon_Voice_VoiceClient___ctor
            (pPVar1,(Photon_Voice_IVoiceTransport_o *)__this,logger,
             (Photon_Voice_VoiceClient_CreateOptions_o)0x0,method);
  (__this->fields).voiceClient = pPVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceClient);
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_0581e3f5:
    ThrowNullReferenceException();
  }
  if ((pPVar2->fields).ChannelCount < 4) {
    if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_0581e3f5;
    }
    (pPVar2->fields).ChannelCount = 4;
  }
  pPVar1 = (__this->fields).voiceClient;
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_PhotonTransportProtocol);
  Photon_Voice_PhotonTransportProtocol___ctor(__this_02,pPVar1,logger,(MethodInfo *)0x0);
  (__this->fields).protocol = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).protocol);
  return;
}


// Photon.Voice.LoadBalancingTransport$$Service
// il2cpp: void Photon_Voice_LoadBalancingTransport__Service (Photon_Voice_LoadBalancingTransport_o* __this, const MethodInfo* method);
// 0x581e400

void Photon_Voice_LoadBalancingTransport__Service
               (Photon_Voice_LoadBalancingTransport_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)0x0;
  Photon_Realtime_LoadBalancingClient__Service
            ((Photon_Realtime_LoadBalancingClient_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).voiceClient;
  if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_VoiceClient__Service(__this_00,method_00);
  return;
}


// Photon.Voice.LoadBalancingTransport$$ChangeAudioGroups
// il2cpp: bool Photon_Voice_LoadBalancingTransport__ChangeAudioGroups (Photon_Voice_LoadBalancingTransport_o* __this, System_Byte_array* groupsToRemove, System_Byte_array* groupsToAdd, const MethodInfo* method);
// 0x581e430

bool Photon_Voice_LoadBalancingTransport__ChangeAudioGroups
               (Photon_Voice_LoadBalancingTransport_o *__this,System_Byte_array *groupsToRemove,
               System_Byte_array *groupsToAdd,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = (*(pPVar1->klass->vtable)._29_OpChangeGroups.methodPtr)
                    (pPVar1,groupsToRemove,groupsToAdd,(pPVar1->klass->vtable)._29_OpChangeGroups.method);
  return bVar2;
}


// Photon.Voice.LoadBalancingTransport$$buildEvOptFromTargets
// il2cpp: Photon_Realtime_RaiseEventOptions_o* Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets (Photon_Voice_LoadBalancingTransport_o* __this, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x581e460

Photon_Realtime_RaiseEventOptions_o *
Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets
          (Photon_Voice_LoadBalancingTransport_o *__this,bool targetMe,System_Int32_array *targetPlayers,
          MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  Photon_Realtime_RaiseEventOptions_o *__this_00;
  System_Int32_array *pSVar2;
  Il2CppClass *klass;
  System_ArgumentException_o *__this_01;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint uVar3;
  
  if (Il2CppMethodInitialized_07544f01 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    Il2CppMethodInitialized_07544f01 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
  Photon_Realtime_RaiseEventOptions___ctor(__this_00,(MethodInfo *)0x0);
  if (targetMe) {
    if (targetPlayers == (System_Int32_array *)0x0) {
      if (__this_00 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (__this_00->fields).Receivers = 1;
        return __this_00;
      }
    }
    else if (targetPlayers->max_length == 0) {
      pSVar2 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
      pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
      if ((pPVar1 != (Photon_Realtime_Player_o *)0x0) && (pSVar2 != (System_Int32_array *)0x0)) {
        if ((int)pSVar2->max_length == 0) {
label_0581e60f:
          ThrowIndexOutOfRangeException();
        }
        pSVar2->m_Items[0] = (pPVar1->fields).actorNumber;
        if (__this_00 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
          (__this_00->fields).TargetActors = pSVar2;
          goto label_0581e569;
        }
      }
    }
    else {
      pSVar2 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,(int)targetPlayers->max_length + 1);
      if (__this_00 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (__this_00->fields).TargetActors = pSVar2;
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).TargetActors);
        System_Array__Copy_54e45a0
                  ((System_Array_o *)targetPlayers,(System_Array_o *)(__this_00->fields).TargetActors,
                   (int32_t)targetPlayers->max_length,(MethodInfo *)0x0);
        pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
        if ((pPVar1 != (Photon_Realtime_Player_o *)0x0) &&
           (pSVar2 = (__this_00->fields).TargetActors, pSVar2 != (System_Int32_array *)0x0)) {
          uVar3 = (uint)targetPlayers->max_length;
          if (uVar3 < (uint)pSVar2->max_length) {
            pSVar2->m_Items[(int)uVar3] = (pPVar1->fields).actorNumber;
            return __this_00;
          }
          goto label_0581e60f;
        }
      }
    }
  }
  else if (__this_00 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    pSVar2 = (__this_00->fields).TargetActors;
    if ((pSVar2 != (System_Int32_array *)0x0) && (pSVar2->max_length == 0)) {
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this_01 = (System_ArgumentException_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"LoadBalancingTransport: no targets specified in Send* method call");
      System_ArgumentException___ctor_54186d0(__this_01,message,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata
                     (&MethodInfo_Photon_Voice_LoadBalancingTransport_buildEvOptFromTargets);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
    }
    (__this_00->fields).TargetActors = targetPlayers;
label_0581e569:
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).TargetActors);
    return __this_00;
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport$$SendVoiceInfo
// il2cpp: void Photon_Voice_LoadBalancingTransport__SendVoiceInfo (Photon_Voice_LoadBalancingTransport_o* __this, Photon_Voice_LocalVoice_o* voice, int32_t channelId, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x581e620

void Photon_Voice_LoadBalancingTransport__SendVoiceInfo
               (Photon_Voice_LoadBalancingTransport_o *__this,Photon_Voice_LocalVoice_o *voice,
               int32_t channelId,bool targetMe,System_Int32_array *targetPlayers,MethodInfo *method)

{
  Photon_Voice_PhotonTransportProtocol_o *__this_00;
  System_Object_array *pSVar1;
  Photon_Realtime_RaiseEventOptions_o *pPVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,targetMe);
  __this_00 = (__this->fields).protocol;
  if (__this_00 == (Photon_Voice_PhotonTransportProtocol_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_PhotonTransportProtocol__buildVoicesInfo(__this_00,voice,(MethodInfo *)0x0);
  pPVar2 = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(__this,targetMe,targetPlayers,method_00)
  ;
  (*(__this->klass->vtable)._10_OpRaiseEvent.methodPtr)
            (__this,0xca,&pSVar1->obj,pPVar2,
             (ExitGames_Client_Photon_SendOptions_o)((ulong)(channelId & 0xff) << 0x28 | 1),
             (__this->klass->vtable)._10_OpRaiseEvent.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$SendVoiceRemove
// il2cpp: void Photon_Voice_LoadBalancingTransport__SendVoiceRemove (Photon_Voice_LoadBalancingTransport_o* __this, Photon_Voice_LocalVoice_o* voice, int32_t channelId, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x581e6a0

void Photon_Voice_LoadBalancingTransport__SendVoiceRemove
               (Photon_Voice_LoadBalancingTransport_o *__this,Photon_Voice_LocalVoice_o *voice,
               int32_t channelId,bool targetMe,System_Int32_array *targetPlayers,MethodInfo *method)

{
  Photon_Voice_PhotonTransportProtocol_o *__this_00;
  System_Object_array *pSVar1;
  Photon_Realtime_RaiseEventOptions_o *pPVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,targetMe);
  __this_00 = (__this->fields).protocol;
  if (__this_00 == (Photon_Voice_PhotonTransportProtocol_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage(__this_00,voice,(MethodInfo *)0x0);
  pPVar2 = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(__this,targetMe,targetPlayers,method_00)
  ;
  (*(__this->klass->vtable)._10_OpRaiseEvent.methodPtr)
            (__this,0xca,&pSVar1->obj,pPVar2,
             (ExitGames_Client_Photon_SendOptions_o)((ulong)(channelId & 0xff) << 0x28 | 1),
             (__this->klass->vtable)._10_OpRaiseEvent.method);
  return;
}


// Photon.Voice.LoadBalancingTransport$$get_FrameCode
// il2cpp: uint8_t Photon_Voice_LoadBalancingTransport__get_FrameCode (Photon_Voice_LoadBalancingTransport_o* __this, const MethodInfo* method);
// 0x581e720

uint8_t Photon_Voice_LoadBalancingTransport__get_FrameCode
                  (Photon_Voice_LoadBalancingTransport_o *__this,MethodInfo *method)

{
  return 0xca;
}


// Photon.Voice.LoadBalancingTransport$$buildFrameMessage
// il2cpp: Il2CppObject* Photon_Voice_LoadBalancingTransport__buildFrameMessage (Photon_Voice_LoadBalancingTransport_o* __this, uint8_t voiceId, uint8_t evNumber, uint8_t frNumber, System_ArraySegment_byte__o data, uint8_t flags, const MethodInfo* method);
// 0x581e730

Il2CppObject *
Photon_Voice_LoadBalancingTransport__buildFrameMessage
          (Photon_Voice_LoadBalancingTransport_o *__this,uint8_t voiceId,uint8_t evNumber,uint8_t frNumber,
          System_ArraySegment_byte__o data,uint8_t flags,MethodInfo *method)

{
  Photon_Voice_PhotonTransportProtocol_o *__this_00;
  System_Object_array *pSVar1;
  
  __this_00 = (__this->fields).protocol;
  if (__this_00 == (Photon_Voice_PhotonTransportProtocol_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_PhotonTransportProtocol__buildFrameMessage
                     (__this_00,voiceId,evNumber,frNumber,data,flags,(MethodInfo *)0x0);
  return &pSVar1->obj;
}


// Photon.Voice.LoadBalancingTransport$$SendFrame
// il2cpp: void Photon_Voice_LoadBalancingTransport__SendFrame (Photon_Voice_LoadBalancingTransport_o* __this, System_ArraySegment_byte__o data, uint8_t flags, uint8_t evNumber, uint8_t frNumber, uint8_t voiceId, int32_t channelId, Photon_Voice_SendFrameParams_o par, const MethodInfo* method);
// 0x581e760

void Photon_Voice_LoadBalancingTransport__SendFrame
               (Photon_Voice_LoadBalancingTransport_o *__this,System_ArraySegment_byte__o data,uint8_t flags,
               uint8_t evNumber,uint8_t frNumber,uint8_t voiceId,int32_t channelId,
               Photon_Voice_SendFrameParams_o par,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  uint8_t uVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  Photon_Realtime_RaiseEventOptions_o *pPVar5;
  MethodInfo *method_00;
  ulong uVar6;
  undefined7 in_register_00000089;
  
  method_00 = (MethodInfo *)(CONCAT71(in_register_00000089,frNumber) & 0xffffffff);
  pIVar4 = (*(__this->klass->vtable)._34_buildFrameMessage.methodPtr)
                     (__this,voiceId,evNumber,(uint8_t)method_00,data,flags,
                      (__this->klass->vtable)._34_buildFrameMessage.method);
  uVar6 = 1;
  if (((flags & 1) == 0) &&
     (uVar6 = (ulong)par.fields._Reliable_k__BackingField, (__this->fields).cppCompatibilityMode == false)) {
    uVar6 = (ulong)(uVar6 == 0) ^ 3;
  }
  pPVar5 = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets
                     (__this,par.fields._TargetMe_k__BackingField,par.fields._TargetPlayers_k__BackingField,
                      method_00);
  if (pPVar5 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
    (pPVar5->fields).InterestGroup = par.fields._InterestGroup_k__BackingField;
    uVar2 = (*(__this->klass->vtable)._33_get_FrameCode.methodPtr)
                      (__this,(__this->klass->vtable)._33_get_FrameCode.method);
    (*(__this->klass->vtable)._10_OpRaiseEvent.methodPtr)
              (__this,uVar2,pIVar4,pPVar5,
               (ExitGames_Client_Photon_SendOptions_o)
               ((ulong)par.fields._Encrypt_k__BackingField << 0x20 | (ulong)(channelId & 0xff) << 0x28 | uVar6
               ),(__this->klass->vtable)._10_OpRaiseEvent.method);
    while (pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField,
          pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      bVar3 = (*(pPVar1->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                        (pPVar1,(pPVar1->klass->vtable)._12_SendOutgoingCommands.method);
      if (!bVar3) {
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport$$ChannelIdStr
// il2cpp: System_String_o* Photon_Voice_LoadBalancingTransport__ChannelIdStr (Photon_Voice_LoadBalancingTransport_o* __this, int32_t channelId, const MethodInfo* method);
// 0x581e880

System_String_o *
Photon_Voice_LoadBalancingTransport__ChannelIdStr
          (Photon_Voice_LoadBalancingTransport_o *__this,int32_t channelId,MethodInfo *method)

{
  return (System_String_o *)0x0;
}


// Photon.Voice.LoadBalancingTransport$$PlayerIdStr
// il2cpp: System_String_o* Photon_Voice_LoadBalancingTransport__PlayerIdStr (Photon_Voice_LoadBalancingTransport_o* __this, int32_t playerId, const MethodInfo* method);
// 0x581e890

System_String_o *
Photon_Voice_LoadBalancingTransport__PlayerIdStr
          (Photon_Voice_LoadBalancingTransport_o *__this,int32_t playerId,MethodInfo *method)

{
  return (System_String_o *)0x0;
}


// Photon.Voice.LoadBalancingTransport$$onEventActionVoiceClient
// il2cpp: void Photon_Voice_LoadBalancingTransport__onEventActionVoiceClient (Photon_Voice_LoadBalancingTransport_o* __this, ExitGames_Client_Photon_EventData_o* ev, const MethodInfo* method);
// 0x581e8a0

void Photon_Voice_LoadBalancingTransport__onEventActionVoiceClient
               (Photon_Voice_LoadBalancingTransport_o *__this,ExitGames_Client_Photon_EventData_o *ev,
               MethodInfo *method)

{
  uint8_t uVar1;
  Photon_Voice_PhotonTransportProtocol_o *__this_00;
  Photon_Realtime_Player_o *pPVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  int32_t iVar4;
  int32_t iVar5;
  Il2CppObject *content0;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  
  if (ev != (ExitGames_Client_Photon_EventData_o *)0x0) {
    uVar1 = (ev->fields).Code;
    if (uVar1 == 0xff) {
      iVar4 = ExitGames_Client_Photon_EventData__get_Sender(ev,(MethodInfo *)0x0);
      pPVar2 = (__this->fields)._LocalPlayer_k__BackingField;
      if (pPVar2 != (Photon_Realtime_Player_o *)0x0) {
        if (iVar4 == (pPVar2->fields).actorNumber) {
          return;
        }
        pPVar3 = (__this->fields).voiceClient;
        if (pPVar3 != (Photon_Voice_VoiceClient_o *)0x0) {
          Photon_Voice_VoiceClient__onPlayerJoin_57163d0(pPVar3,iVar4,method_00);
          return;
        }
      }
    }
    else if (uVar1 == 0xfe) {
      method_02 = (MethodInfo *)0x0;
      iVar4 = ExitGames_Client_Photon_EventData__get_Sender(ev,(MethodInfo *)0x0);
      pPVar2 = (__this->fields)._LocalPlayer_k__BackingField;
      if (pPVar2 != (Photon_Realtime_Player_o *)0x0) {
        pPVar3 = (__this->fields).voiceClient;
        if (iVar4 == (pPVar2->fields).actorNumber) {
          if (pPVar3 != (Photon_Voice_VoiceClient_o *)0x0) {
            Photon_Voice_VoiceClient__clearRemoteVoices(pPVar3,method_02);
            return;
          }
        }
        else if (pPVar3 != (Photon_Voice_VoiceClient_o *)0x0) {
          Photon_Voice_VoiceClient__onPlayerLeave_5716540(pPVar3,iVar4,method_01);
          return;
        }
      }
    }
    else {
      if (uVar1 != 0xca) {
        return;
      }
      __this_00 = (__this->fields).protocol;
      content0 = ExitGames_Client_Photon_EventData__get_Item(ev,0xf5,(MethodInfo *)0x0);
      iVar4 = ExitGames_Client_Photon_EventData__get_Sender(ev,(MethodInfo *)0x0);
      iVar5 = ExitGames_Client_Photon_EventData__get_Sender(ev,(MethodInfo *)0x0);
      pPVar2 = (__this->fields)._LocalPlayer_k__BackingField;
      if ((pPVar2 != (Photon_Realtime_Player_o *)0x0) &&
         (__this_00 != (Photon_Voice_PhotonTransportProtocol_o *)0x0)) {
        Photon_Voice_PhotonTransportProtocol__onVoiceEvent
                  (__this_00,content0,0,iVar4,iVar5 == (pPVar2->fields).actorNumber,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport$$onStateChangeVoiceClient
// il2cpp: void Photon_Voice_LoadBalancingTransport__onStateChangeVoiceClient (Photon_Voice_LoadBalancingTransport_o* __this, int32_t fromState, int32_t state, const MethodInfo* method);
// 0x581e9e0

void Photon_Voice_LoadBalancingTransport__onStateChangeVoiceClient
               (Photon_Voice_LoadBalancingTransport_o *__this,int32_t fromState,int32_t state,
               MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *pPVar1;
  undefined4 in_register_00000034;
  
  if (fromState == 9) {
    pPVar1 = (__this->fields).voiceClient;
    if (pPVar1 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0581ea21;
    Photon_Voice_VoiceClient__clearRemoteVoices(pPVar1,(MethodInfo *)CONCAT44(in_register_00000034,9));
  }
  if (state != 9) {
    return;
  }
  pPVar1 = (__this->fields).voiceClient;
  if (pPVar1 != (Photon_Voice_VoiceClient_o *)0x0) {
    Photon_Voice_VoiceClient__onJoinAllChannels(pPVar1,(MethodInfo *)CONCAT44(in_register_00000034,fromState))
    ;
    return;
  }
label_0581ea21:
  ThrowNullReferenceException();
}


// Photon.Voice.LoadBalancingTransport$$Dispose
// il2cpp: void Photon_Voice_LoadBalancingTransport__Dispose (Photon_Voice_LoadBalancingTransport_o* __this, const MethodInfo* method);
// 0x581ea30

void Photon_Voice_LoadBalancingTransport__Dispose
               (Photon_Voice_LoadBalancingTransport_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  
  __this_00 = (__this->fields).voiceClient;
  if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_VoiceClient__Dispose(__this_00,method);
  return;
}


