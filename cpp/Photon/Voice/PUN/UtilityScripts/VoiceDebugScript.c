// Type: Photon.Voice.PUN.UtilityScripts.VoiceDebugScript
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.PUN/Photon.Voice.PUN.UtilityScripts/VoiceDebugScript.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/UtilityScripts/VoiceDebugScript.cs
// --------------------------------

// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Awake
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Awake (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, const MethodInfo* method);
// 0x5842c90

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Awake
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,MethodInfo *method)

{
  Photon_Voice_PUN_PhotonVoiceView_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544fd9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView)
    ;
    Il2CppMethodInitialized_07544fd9 = '\x01';
  }
  pPVar1 = (Photon_Voice_PUN_PhotonVoiceView_o *)
           UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView);
  (__this->fields).photonVoiceView = pPVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).photonVoiceView);
  return;
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Update
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Update (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, const MethodInfo* method);
// 0x5842ce0

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Update
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,MethodInfo *method)

{
  char cVar1;
  Photon_Voice_PUN_PhotonVoiceView_o *pPVar2;
  Photon_Voice_Unity_Recorder_o *pPVar3;
  UnityEngine_AudioClip_o *exists;
  bool bVar4;
  
  if (Il2CppMethodInitialized_07544fda == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Set an AudioClip first");
    Il2CppMethodInitialized_07544fda = '\x01';
  }
  Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs(__this,method);
  pPVar2 = (__this->fields).photonVoiceView;
  if (pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) goto label_05842ef6;
  pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  if ((__this->fields).TestUsingAudioClip == false) {
label_05842e33:
    if ((__this->fields).ForceRecordingAndTransmission == false) goto label_05842e3a;
label_05842ea3:
    pPVar2 = (__this->fields).photonVoiceView;
    if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
       (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
       pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
    Photon_Voice_Unity_Recorder__set_RecordingEnabled(pPVar3,true,(MethodInfo *)0x0);
    pPVar2 = (__this->fields).photonVoiceView;
    if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
       (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
       pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
    Photon_Voice_Unity_Recorder__set_TransmitEnabled(pPVar3,true,(MethodInfo *)0x0);
    cVar1 = (__this->fields).DisableVad;
  }
  else {
    exists = (__this->fields).TestAudioClip;
    if (exists != (UnityEngine_AudioClip_o *)0x0) {
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists,(MethodInfo *)0x0);
      if (bVar4) {
        pPVar2 = (__this->fields).photonVoiceView;
        if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
           (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
           pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
        Photon_Voice_Unity_Recorder__set_SourceType(pPVar3,1,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).photonVoiceView;
        if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
           (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
           pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
        Photon_Voice_Unity_Recorder__set_AudioClip(pPVar3,(__this->fields).TestAudioClip,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).photonVoiceView;
        if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
           (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
           pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
        Photon_Voice_Unity_Recorder__set_LoopAudioClip(pPVar3,true,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).photonVoiceView;
        if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
           (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField,
           pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0)) goto label_05842ef6;
        Photon_Voice_Unity_Recorder__RestartRecording(pPVar3,(MethodInfo *)0x0);
        goto label_05842e33;
      }
    }
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"Set an AudioClip first",(MethodInfo *)0x0);
    if ((__this->fields).ForceRecordingAndTransmission != false) goto label_05842ea3;
label_05842e3a:
    cVar1 = (__this->fields).DisableVad;
  }
  if (cVar1 == '\0') {
    return;
  }
  pPVar2 = (__this->fields).photonVoiceView;
  if ((pPVar2 != (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) &&
     (pPVar3 = (pPVar2->fields)._RecorderInUse_k__BackingField, pPVar3 != (Photon_Voice_Unity_Recorder_o *)0x0
     )) {
    Photon_Voice_Unity_Recorder__set_VoiceDetection(pPVar3,false,(MethodInfo *)0x0);
    return;
  }
label_05842ef6:
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$CantHearYou
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, const MethodInfo* method);
// 0x5842f90

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  Photon_Voice_PUN_PhotonVoiceView_o *pPVar2;
  Photon_Voice_Unity_Speaker_o *__this_01;
  bool bVar3;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar4;
  System_String_o **ppSVar5;
  
  ppSVar5 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_07544fdb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"locally speaker not linked, trying late linking & asking anyway");
    ppSVar5 = &"local voice client is not joined to a voice room";
    il2cpp_codegen_initialize_runtime_metadata(&"local voice client is not joined to a voice room");
    Il2CppMethodInitialized_07544fdb = '\x01';
  }
  pPVar4 = Photon_Voice_PUN_PunVoiceClient__get_Instance((MethodInfo *)ppSVar5);
  if ((pPVar4 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) ||
     (__this_00 = (pPVar4->fields).client, __this_00 == (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
label_05843058:
    ThrowNullReferenceException();
  }
  bVar3 = Photon_Realtime_LoadBalancingClient__get_InRoom
                    ((Photon_Realtime_LoadBalancingClient_o *)__this_00,(MethodInfo *)0x0);
  if (bVar3) {
    pPVar2 = (__this->fields).photonVoiceView;
    if ((pPVar2 == (Photon_Voice_PUN_PhotonVoiceView_o *)0x0) ||
       (__this_01 = (pPVar2->fields)._SpeakerInUse_k__BackingField,
       __this_01 == (Photon_Voice_Unity_Speaker_o *)0x0)) goto label_05843058;
    bVar3 = Photon_Voice_Unity_Speaker__get_IsLinked(__this_01,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    ppSVar5 = &"locally speaker not linked, trying late linking & asking anyway";
    uVar1 = (TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor;
  }
  else {
    ppSVar5 = &"local voice client is not joined to a voice room";
    uVar1 = (TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__LogError((Il2CppObject *)*ppSVar5,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__LogError((Il2CppObject *)*ppSVar5,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$CantHearYou
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, System_String_o* roomName, System_String_o* serverIp, System_String_o* appVersion, Photon_Pun_PhotonMessageInfo_o photonMessageInfo, const MethodInfo* method);
// 0x5843060

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou_5743060
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,System_String_o *roomName,
               System_String_o *serverIp,System_String_o *appVersion,
               Photon_Pun_PhotonMessageInfo_o photonMessageInfo,MethodInfo *method)

{
  return;
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$Reply
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, System_String_o* why, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x5843070

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,System_String_o *why,
               Photon_Realtime_Player_o *player,MethodInfo *method)

{
  Photon_Pun_PhotonView_o *__this_00;
  System_Object_array *parameters;
  Il2CppObject *pIVar1;
  
  if (Il2CppMethodInitialized_07544fdc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"HeresWhy");
    Il2CppMethodInitialized_07544fdc = '\x01';
  }
  __this_00 = Photon_Pun_MonoBehaviourPun__get_photonView
                        ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  parameters = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
  if (parameters != (System_Object_array *)0x0) {
    if (why != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)why,(((parameters->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) {
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
    }
    if ((int)parameters->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    parameters->m_Items[0] = (Il2CppObject *)why;
    Il2CppCodeGenWriteBarrier(parameters->m_Items);
    if (__this_00 != (Photon_Pun_PhotonView_o *)0x0) {
      Photon_Pun_PhotonView__RPC_56e5850(__this_00,"HeresWhy",player,parameters,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$HeresWhy
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__HeresWhy (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, System_String_o* why, Photon_Pun_PhotonMessageInfo_o photonMessageInfo, const MethodInfo* method);
// 0x5843150

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__HeresWhy
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,System_String_o *why,
               Photon_Pun_PhotonMessageInfo_o photonMessageInfo,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  
  if (Il2CppMethodInitialized_07544fdd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Player {0} replied to my CantHearYou message with {1}");
    Il2CppMethodInitialized_07544fdd = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (photonMessageInfo.fields.Sender != (Photon_Realtime_Player_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)photonMessageInfo.fields.Sender,
                        (((args->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_05843253;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)photonMessageInfo.fields.Sender;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (why != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)why,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) {
label_05843253:
        pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)why;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogErrorFormat("Player {0} replied to my CantHearYou message with {1}",args,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$MaxLogs
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, const MethodInfo* method);
// 0x5842f00

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Object_array *pSVar2;
  int iVar3;
  
  if (Il2CppMethodInitialized_07544fde == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectsOfType_VoiceLogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544fde = '\x01';
  }
  if ((__this->fields).IncreaseLogLevels != false) {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pSVar2 = UnityEngine_Object__FindObjectsOfType_object_
                       ((MethodInfo_35A4050 *)MethodInfo_UnityEngine_Object_FindObjectsOfType_VoiceLogger);
    if (pSVar2 == (System_Object_array *)0x0) {
label_05842f89:
      ThrowNullReferenceException();
    }
    iVar1 = (int)pSVar2->max_length;
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        if (pSVar2->m_Items[iVar3] == (Il2CppObject *)0x0) goto label_05842f89;
        *(undefined1 *)&pSVar2->m_Items[iVar3][2].klass = 5;
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
  }
  return;
}


// Photon.Voice.PUN.UtilityScripts.VoiceDebugScript$$.ctor
// il2cpp: void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript___ctor (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o* __this, const MethodInfo* method);
// 0x5843270

void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript___ctor
               (Photon_Voice_PUN_UtilityScripts_VoiceDebugScript_o *__this,MethodInfo *method)

{
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


