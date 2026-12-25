// Type: Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/PhotonVoiceLagSimulationGui.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/PhotonVoiceLagSimulationGui.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$Start
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__Start (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o* __this, const MethodInfo* method);
// 0x583a410

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__Start
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  System_Object_array *pSVar4;
  System_Object_array *args;
  System_String_o *obj;
  Il2CppObject *pIVar5;
  il2cpp_array_size_t iVar6;
  
  if (Il2CppMethodInitialized_07544fb3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Component_GetComponents_VoiceConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"No VoiceConnection component found, PhotonVoiceStatsGui disabled");
    Il2CppMethodInitialized_07544fb3 = '\x01';
  }
  pSVar4 = UnityEngine_Component__GetComponents_object__34b1030
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B1030 *)MethodInfo_UnityEngine_Component_GetComponents_VoiceConnection);
  if ((pSVar4 == (System_Object_array *)0x0) || (iVar6 = pSVar4->max_length, iVar6 == 0)) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError_68c4df0
              ((Il2CppObject *)"No VoiceConnection component found, PhotonVoiceStatsGui disabled",(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
    return;
  }
  if (1 < (int)iVar6) {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if ((int)pSVar4->max_length == 0) goto label_0583a60a;
    if ((UnityEngine_Object_o *)pSVar4->m_Items[0] == (UnityEngine_Object_o *)0x0) goto label_0583a605;
    obj = UnityEngine_Object__get_name((UnityEngine_Object_o *)pSVar4->m_Items[0],(MethodInfo *)0x0);
    if (args == (System_Object_array *)0x0) goto label_0583a605;
    if (obj != (System_String_o *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
    }
    if ((int)args->max_length == 0) goto label_0583a60a;
    args->m_Items[0] = (Il2CppObject *)obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarningFormat_68c56f0
              ((UnityEngine_Object_o *)__this,"Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}",args,(MethodInfo *)0x0);
    iVar6 = (il2cpp_array_size_t)(uint)pSVar4->max_length;
  }
  if ((int)iVar6 != 0) {
    (__this->fields).voiceConnection = (Photon_Voice_Unity_VoiceConnection_o *)pSVar4->m_Items[0];
    Il2CppCodeGenWriteBarrier(&(__this->fields).voiceConnection);
    pPVar1 = (__this->fields).voiceConnection;
    if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
       (pPVar2 = (pPVar1->fields).client, pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
      (__this->fields).peer =
           (ExitGames_Client_Photon_PhotonPeer_o *)(pPVar2->fields)._LoadBalancingPeer_k__BackingField;
      Il2CppCodeGenWriteBarrier(&(__this->fields).peer);
      pPVar1 = (__this->fields).voiceConnection;
      if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
         ((pPVar2 = (pPVar1->fields).client, pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0 &&
          (pPVar3 = (pPVar2->fields).voiceClient, pPVar3 != (Photon_Voice_VoiceClient_o *)0x0)))) {
        (__this->fields).debugLostPercent = (float)(pPVar3->fields)._DebugLostPercent_k__BackingField;
        return;
      }
    }
label_0583a605:
    ThrowNullReferenceException();
  }
label_0583a60a:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$OnGUI
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__OnGUI (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o* __this, const MethodInfo* method);
// 0x583a620
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583a79c: jmp 0x583a71b

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__OnGUI
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t id;
  uint32_t uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  MethodInfo *pMVar4;
  UnityEngine_GUI_WindowFunction_o *__this_00;
  MethodInfo **ppMVar5;
  Il2CppClass *pIVar6;
  UnityEngine_Rect_Fields UVar7;
  
  if (Il2CppMethodInitialized_07544fb4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimHasNoPeerWindow
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimWindow);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI_WindowFunction);
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Network Simulation");
    Il2CppMethodInitialized_07544fb4 = '\x01';
  }
  if ((__this->fields).visible == false) {
    return;
  }
  pEVar3 = (__this->fields).peer;
  id = (__this->fields).windowId;
  UVar7 = (__this->fields).windowRect.fields;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUI_WindowFunction);
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ppMVar5 = &MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimHasNoPeerWindow;
  }
  else {
    ppMVar5 = &MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimWindow;
  }
  UnityEngine_GUI_WindowFunction___ctor(__this_00,(Il2CppObject *)__this,(intptr_t)*ppMVar5,(MethodInfo *)0x0)
  ;
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar6 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    uVar2 = (pIVar6->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar6 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar6);
    pIVar6 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  UVar7 = (UnityEngine_Rect_Fields)
          UnityEngine_GUILayout__Window
                    (id,(UnityEngine_Rect_o)UVar7,__this_00,"Voice Network Simulation",
                     *(UnityEngine_GUILayoutOption_array **)pIVar6->static_fields,(MethodInfo *)0x0);
  (__this->fields).windowRect.fields = UVar7;
  return;
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$NetSimHasNoPeerWindow
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimHasNoPeerWindow (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o* __this, int32_t windowId, const MethodInfo* method);
// 0x583a7b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583a877: jmp 0x583a81b

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimHasNoPeerWindow
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o *__this,int32_t windowId,
               MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  MethodInfo *pMVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544fb5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&"No voice peer to communicate with. ");
    Il2CppMethodInitialized_07544fb5 = '\x01';
  }
  pMVar3 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar4 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar4);
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  UnityEngine_GUILayout__Label
            ("No voice peer to communicate with. ",*(UnityEngine_GUILayoutOption_array **)pIVar4->static_fields,
             (MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$NetSimWindow
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimWindow (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o* __this, int32_t windowId, const MethodInfo* method);
// 0x583a880
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583b114: jmp 0x583a9cc
// asm:   0x583b165: jmp 0x583aa47
// asm:   0x583b1b6: jmp 0x583ab33
// asm:   0x583b207: jmp 0x583ab8f
// asm:   0x583b258: jmp 0x583acb6
// asm:   0x583b2a9: jmp 0x583ad12
// asm:   0x583b2fa: jmp 0x583ae39
// asm:   0x583b34b: jmp 0x583ae95
// asm:   0x583b39c: jmp 0x583af8c
// asm:   0x583b3ed: jmp 0x583aff4

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimWindow
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o *__this,int32_t windowId,
               MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  Photon_Voice_Unity_VoiceConnection_o *pPVar4;
  Photon_Voice_LoadBalancingTransport_o *pPVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  bool bVar8;
  int32_t iVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *arg1;
  System_String_o *pSVar11;
  Il2CppClass *pIVar12;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar13;
  Photon_Voice_VoiceClient_o *pPVar14;
  int iVar15;
  float fVar16;
  float fStack_40;
  float fStack_3c;
  int iStack_38;
  float fStack_34;
  
  if (Il2CppMethodInitialized_07544fb6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&"Lag {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Jit {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Loss {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Lost Audio Frames {0}%");
    il2cpp_codegen_initialize_runtime_metadata(&"Rtt:{0,4} +/-{1,3}");
    il2cpp_codegen_initialize_runtime_metadata(&"Simulate");
    Il2CppMethodInitialized_07544fb6 = '\x01';
  }
  pEVar3 = (__this->fields).peer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583b440;
  fStack_3c = (float)ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(pEVar3,(MethodInfo *)0x0);
  pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&fStack_3c);
  pEVar3 = (__this->fields).peer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583b440;
  fStack_40 = (float)ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(pEVar3,(MethodInfo *)0x0);
  arg1 = il2cpp_vm_Object_Box(g_data_07556710,&fStack_40);
  pSVar11 = System_String__Format_5302c50("Rtt:{0,4} +/-{1,3}",pIVar10,arg1,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b0e5;
label_0583a9a6:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583a9b3;
label_0583b0fa:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583a9a6;
label_0583b0e5:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b0fa;
label_0583a9b3:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  UnityEngine_GUILayout__Label
            (pSVar11,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583b440;
  bVar7 = (*(pEVar3->klass->vtable)._4_get_IsSimulationEnabled.methodPtr)
                    (pEVar3,(pEVar3->klass->vtable)._4_get_IsSimulationEnabled.method);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b136;
label_0583aa21:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583aa2e;
label_0583b14b:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583aa21;
label_0583b136:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b14b;
label_0583aa2e:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  bVar8 = UnityEngine_GUILayout__Toggle
                    (bVar7,"Simulate",*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields
                     ,(MethodInfo *)0x0);
  if (bVar7 != bVar8) {
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583b440;
    (*(pEVar3->klass->vtable)._5_set_IsSimulationEnabled.methodPtr)
              (pEVar3,bVar8,(pEVar3->klass->vtable)._5_set_IsSimulationEnabled.method);
  }
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  iVar9 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag(pEVar13,(MethodInfo *)0x0);
  fStack_3c = (float)iVar9;
  pIVar10 = il2cpp_vm_Object_Box(g_data_07556740,&fStack_3c);
  pSVar11 = System_String__Format("Lag {0}",pIVar10,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b187;
label_0583ab0d:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583ab1a;
label_0583b19c:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583ab0d;
label_0583b187:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b19c;
label_0583ab1a:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  UnityEngine_GUILayout__Label
            (pSVar11,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b1d8;
label_0583ab69:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583ab76;
label_0583b1ed:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583ab69;
label_0583b1d8:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b1ed;
label_0583ab76:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  fVar16 = UnityEngine_GUILayout__HorizontalSlider
                     ((float)iVar9,0.0,500.0,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,
                      (MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag(pEVar13,(int)fVar16,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag(pEVar13,(int)fVar16,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  iVar9 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter(pEVar13,(MethodInfo *)0x0);
  fStack_40 = (float)iVar9;
  pIVar10 = il2cpp_vm_Object_Box(g_data_07556740,&fStack_40);
  pSVar11 = System_String__Format("Jit {0}",pIVar10,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b229;
label_0583ac90:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583ac9d;
label_0583b23e:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583ac90;
label_0583b229:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b23e;
label_0583ac9d:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  UnityEngine_GUILayout__Label
            (pSVar11,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b27a;
label_0583acec:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583acf9;
label_0583b28f:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583acec;
label_0583b27a:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b28f;
label_0583acf9:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  fVar16 = UnityEngine_GUILayout__HorizontalSlider
                     ((float)iVar9,0.0,100.0,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,
                      (MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter(pEVar13,(int)fVar16,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter(pEVar13,(int)fVar16,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  iVar9 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage(pEVar13,(MethodInfo *)0x0);
  fStack_34 = (float)iVar9;
  pIVar10 = il2cpp_vm_Object_Box(g_data_07556740,&fStack_34);
  pSVar11 = System_String__Format("Loss {0}",pIVar10,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b2cb;
label_0583ae13:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583ae20;
label_0583b2e0:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583ae13;
label_0583b2cb:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b2e0;
label_0583ae20:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  UnityEngine_GUILayout__Label
            (pSVar11,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b31c;
label_0583ae6f:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583ae7c;
label_0583b331:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583ae6f;
label_0583b31c:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b331;
label_0583ae7c:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  fVar16 = UnityEngine_GUILayout__HorizontalSlider
                     ((float)iVar9,0.0,10.0,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,
                      (MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage
            (pEVar13,(int)fVar16,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).peer;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar13 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar13 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_0583b440;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage
            (pEVar13,(int)fVar16,(MethodInfo *)0x0);
  iStack_38 = (int)(__this->fields).debugLostPercent;
  pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_38);
  pSVar11 = System_String__Format("Lost Audio Frames {0}%",pIVar10,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b36d;
label_0583af66:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583af73;
label_0583b382:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583af66;
label_0583b36d:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b382;
label_0583af73:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  UnityEngine_GUILayout__Label
            (pSVar11,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  fVar16 = (__this->fields).debugLostPercent;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0583b3be;
label_0583afce:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0583afdb;
label_0583b3d3:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583afce;
label_0583b3be:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0583b3d3;
label_0583afdb:
    pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  fVar16 = UnityEngine_GUILayout__HorizontalSlider
                     (fVar16,0.0,100.0,*(UnityEngine_GUILayoutOption_array **)pIVar12->static_fields,
                      (MethodInfo *)0x0);
  (__this->fields).debugLostPercent = fVar16;
  pPVar4 = (__this->fields).voiceConnection;
  if (bVar8) {
    if (((pPVar4 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
        (pPVar5 = (pPVar4->fields).client, pPVar5 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) &&
       (pPVar14 = (pPVar5->fields).voiceClient, pPVar14 != (Photon_Voice_VoiceClient_o *)0x0)) {
      iVar15 = (int)fVar16;
label_0583b079:
      (pPVar14->fields)._DebugLostPercent_k__BackingField = iVar15;
      if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
        bVar7 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
      }
      else {
        bVar7 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
      }
      if (bVar7) {
        if ((((Il2CppClass *)TypeInfo_UnityEngine_Rect)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
        }
        (__this->fields).windowRect.fields.m_Height = 100.0;
        uVar2 = (TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor;
      }
      else {
        uVar2 = (((Il2CppClass *)TypeInfo_UnityEngine_GUI)->_2).cctor_finished_or_no_cctor;
      }
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
      }
      UnityEngine_GUI__DragWindow_698a720((MethodInfo *)0x0);
      return;
    }
  }
  else if ((pPVar4 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
          (pPVar5 = (pPVar4->fields).client, pPVar5 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
    pPVar14 = (pPVar5->fields).voiceClient;
    iVar15 = 0;
    if (pPVar14 != (Photon_Voice_VoiceClient_o *)0x0) goto label_0583b079;
  }
label_0583b440:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui___ctor (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o* __this, const MethodInfo* method);
// 0x583b450

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui___ctor
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_o *__this,MethodInfo *method)

{
  (__this->fields).windowRect.fields.m_XMin = 0.0;
  (__this->fields).windowRect.fields.m_YMin = 100.0;
  (__this->fields).windowRect.fields.m_Width = 200.0;
  (__this->fields).windowRect.fields.m_Height = 100.0;
  (__this->fields).windowId = 0xc9;
  (__this->fields).visible = true;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


