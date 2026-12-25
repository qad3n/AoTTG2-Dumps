// Type: Photon.Voice.Unity.UtilityScripts.ConnectAndJoin
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/ConnectAndJoin.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/ConnectAndJoin.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$get_IsConnected
// il2cpp: bool Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__get_IsConnected (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838c80

bool Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__get_IsConnected
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544fa7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544fa7 = '\x01';
  }
  pPVar1 = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pPVar1 = (__this->fields).voiceConnection;
    if (pPVar1 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
      ThrowNullReferenceException();
    }
    __this_00 = (pPVar1->fields).client;
    if (__this_00 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      bVar2 = Photon_Realtime_LoadBalancingClient__get_IsConnected
                        ((Photon_Realtime_LoadBalancingClient_o *)__this_00,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$Start
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__Start (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838d00

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__Start
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o **targetAddress;
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544fa8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection)
    ;
    Il2CppMethodInitialized_07544fa8 = '\x01';
  }
  pPVar1 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection);
  targetAddress = &(__this->fields).voiceConnection;
  (__this->fields).voiceConnection = pPVar1;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar1 = (__this->fields).voiceConnection;
  if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
     (__this_00 = (pPVar1->fields).client, __this_00 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
    Photon_Realtime_LoadBalancingClient__AddCallbackTarget
              ((Photon_Realtime_LoadBalancingClient_o *)__this_00,(Il2CppObject *)__this,(MethodInfo *)0x0);
    if ((__this->fields).autoConnect == false) {
      return;
    }
    pPVar1 = *targetAddress;
    if (pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
      (*(pPVar1->klass->vtable)._7_ConnectUsingSettings.methodPtr)
                (pPVar1,(Photon_Realtime_AppSettings_o *)0x0,
                 (pPVar1->klass->vtable)._7_ConnectUsingSettings.method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnDestroy
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDestroy (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838dd0

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDestroy
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  
  pPVar1 = (__this->fields).voiceConnection;
  if ((pPVar1 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) ||
     (__this_00 = (pPVar1->fields).client, __this_00 == (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget
            ((Photon_Realtime_LoadBalancingClient_o *)__this_00,(Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$ConnectNow
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__ConnectNow (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838da0

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__ConnectNow
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  
  pPVar1 = (__this->fields).voiceConnection;
  if (pPVar1 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pPVar1->klass->vtable)._7_ConnectUsingSettings.methodPtr)
            (pPVar1,(Photon_Realtime_AppSettings_o *)0x0,
             (pPVar1->klass->vtable)._7_ConnectUsingSettings.method);
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCreatedRoom
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreatedRoom (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838e00

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreatedRoom
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCreateRoomFailed
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreateRoomFailed (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x5838e10

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreateRoomFailed
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  int16_t iStack_1a;
  
  if (Il2CppMethodInitialized_07544fa9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnCreateRoomFailed errorCode={0} errorMessage={1}");
    Il2CppMethodInitialized_07544fa9 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  iStack_1a = returnCode;
  pIVar1 = il2cpp_vm_Object_Box(g_data_07556700,&iStack_1a);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_05838f30;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (message != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)message,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) {
label_05838f30:
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)message;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogErrorFormat("OnCreateRoomFailed errorCode={0} errorMessage={1}",args,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnFriendListUpdate
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnFriendListUpdate (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x5838f50

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnFriendListUpdate
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinedRoom
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinedRoom (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5838f60

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinedRoom
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinRandomFailed
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRandomFailed (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x5838f70

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRandomFailed
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  int16_t iStack_1a;
  
  if (Il2CppMethodInitialized_07544faa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnJoinRandomFailed errorCode={0} errorMessage={1}");
    Il2CppMethodInitialized_07544faa = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  iStack_1a = returnCode;
  pIVar1 = il2cpp_vm_Object_Box(g_data_07556700,&iStack_1a);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_05839090;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (message != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)message,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) {
label_05839090:
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)message;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogErrorFormat("OnJoinRandomFailed errorCode={0} errorMessage={1}",args,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnJoinRoomFailed
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRoomFailed (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x58390b0

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRoomFailed
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  System_String_o *obj;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544fab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnJoinRoomFailed roomName={0} errorCode={1} errorMessage={2}");
    Il2CppMethodInitialized_07544fab = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  obj = (__this->fields).RoomName;
  if (obj != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_05839211;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    uStack_28 = CONCAT26(returnCode,(undefined6)uStack_28);
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556700,(void *)((long)&uStack_28 + 6));
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_05839211;
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = pIVar1;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      if (message != (System_String_o *)0x0) {
        pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)message,(((args->obj).klass)->_1).element_class);
        if (pIVar1 == (Il2CppObject *)0x0) {
label_05839211:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)message;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogErrorFormat("OnJoinRoomFailed roomName={0} errorCode={1} errorMessage={2}",args,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnLeftRoom
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnLeftRoom (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5839230

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnLeftRoom
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnConnected
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnected (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5839240

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnected
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnConnectedToMaster
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnectedToMaster (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5839250

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnectedToMaster
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Realtime_EnterRoomParams_o *pPVar1;
  Photon_Realtime_RoomOptions_o *pPVar2;
  Photon_Voice_Unity_VoiceConnection_o *pPVar3;
  Photon_Voice_LoadBalancingTransport_o *pPVar4;
  Photon_Realtime_OpJoinRandomRoomParams_o *__this_00;
  
  if (Il2CppMethodInitialized_07544fac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    Il2CppMethodInitialized_07544fac = '\x01';
  }
  pPVar1 = (__this->fields).enterRoomParams;
  if ((pPVar1 != (Photon_Realtime_EnterRoomParams_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).RoomOptions, pPVar2 != (Photon_Realtime_RoomOptions_o *)0x0)) {
    (pPVar2->fields)._PublishUserId_k__BackingField = (__this->fields).publishUserId;
    if ((__this->fields).RandomRoom == false) {
      (pPVar1->fields).RoomName = (__this->fields).RoomName;
      Il2CppCodeGenWriteBarrier(&(pPVar1->fields).RoomName);
      pPVar3 = (__this->fields).voiceConnection;
      if ((pPVar3 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
         (pPVar4 = (pPVar3->fields).client, pPVar4 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
        Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom
                  ((Photon_Realtime_LoadBalancingClient_o *)pPVar4,(__this->fields).enterRoomParams,
                   (MethodInfo *)0x0);
        return;
      }
    }
    else {
      (pPVar1->fields).RoomName = (System_String_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar1->fields).RoomName);
      pPVar3 = (__this->fields).voiceConnection;
      if (pPVar3 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
        pPVar4 = (pPVar3->fields).client;
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
        Photon_Realtime_OpJoinRandomRoomParams___ctor(__this_00,(MethodInfo *)0x0);
        if (pPVar4 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
          Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom
                    ((Photon_Realtime_LoadBalancingClient_o *)pPVar4,__this_00,
                     (__this->fields).enterRoomParams,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnDisconnected
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDisconnected (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, int32_t cause, const MethodInfo* method);
// 0x5839330

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDisconnected
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,int32_t cause,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  undefined1 auStack_14 [4];
  
  if (Il2CppMethodInitialized_07544fad == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnDisconnected cause={0}");
    Il2CppMethodInitialized_07544fad = '\x01';
  }
  if (((uint)cause < 0x15) && ((0x120001U >> (cause & 0x1fU) & 1) != 0)) {
    return;
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
  pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_DisconnectCause,auStack_14);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) {
      pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
    }
  }
  if ((int)args->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  args->m_Items[0] = pIVar1;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogErrorFormat("OnDisconnected cause={0}",args,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnRegionListReceived
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnRegionListReceived (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x5839440

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnRegionListReceived
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,
               Photon_Realtime_RegionHandler_o *regionHandler,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCustomAuthenticationResponse
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationResponse (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, System_Collections_Generic_Dictionary_string__object__o* data, const MethodInfo* method);
// 0x5839450

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationResponse
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *data,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$OnCustomAuthenticationFailed
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationFailed (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, System_String_o* debugMessage, const MethodInfo* method);
// 0x5839460

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationFailed
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,System_String_o *debugMessage,
               MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.UtilityScripts.ConnectAndJoin$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin___ctor (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o* __this, const MethodInfo* method);
// 0x5839470

void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin___ctor
               (Photon_Voice_Unity_UtilityScripts_ConnectAndJoin_o *__this,MethodInfo *method)

{
  Photon_Realtime_EnterRoomParams_o *__this_00;
  Photon_Realtime_RoomOptions_o *__this_01;
  
  if (Il2CppMethodInitialized_07544fae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomOptions);
    Il2CppMethodInitialized_07544fae = '\x01';
  }
  (__this->fields).RandomRoom = true;
  (__this->fields).autoConnect = true;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
  Photon_Realtime_EnterRoomParams___ctor(__this_00,(MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomOptions);
  Photon_Realtime_RoomOptions___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Realtime_EnterRoomParams_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).RoomOptions = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomOptions);
  (__this->fields).enterRoomParams = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParams);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


