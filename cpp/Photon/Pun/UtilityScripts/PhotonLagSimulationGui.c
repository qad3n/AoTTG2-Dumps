// Type: Photon.Pun.UtilityScripts.PhotonLagSimulationGui
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PhotonLagSimulationGui.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PhotonLagSimulationGui.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$get_Peer
// il2cpp: ExitGames_Client_Photon_PhotonPeer_o* Photon_Pun_UtilityScripts_PhotonLagSimulationGui__get_Peer (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, const MethodInfo* method);
// 0x57e9470

ExitGames_Client_Photon_PhotonPeer_o *
Photon_Pun_UtilityScripts_PhotonLagSimulationGui__get_Peer
          (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,MethodInfo *method)

{
  return (__this->fields)._Peer_k__BackingField;
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$set_Peer
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__set_Peer (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, ExitGames_Client_Photon_PhotonPeer_o* value, const MethodInfo* method);
// 0x57e9480

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__set_Peer
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,
               ExitGames_Client_Photon_PhotonPeer_o *value,MethodInfo *method)

{
  (__this->fields)._Peer_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Peer_k__BackingField);
  return;
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$Start
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__Start (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, const MethodInfo* method);
// 0x57e9490

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__Start
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,MethodInfo *method)

{
  float fVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  int32_t iVar4;
  
  if (Il2CppMethodInitialized_07544cd1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    Il2CppMethodInitialized_07544cd1 = '\x01';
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
    pPVar3 = *(Photon_Realtime_LoadBalancingClient_o **)
              ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields;
  }
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields)._Peer_k__BackingField =
       (ExitGames_Client_Photon_PhotonPeer_o *)(pPVar3->fields)._LoadBalancingPeer_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Peer_k__BackingField);
  if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    fVar1 = (__this->fields).WindowRect.fields.m_XMin;
  }
  else {
    fVar1 = (__this->fields).WindowRect.fields.m_XMin;
  }
  if (fVar1 <= 0.0) {
    iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    }
    (__this->fields).WindowRect.fields.m_XMin = (float)iVar4 - (__this->fields).WindowRect.fields.m_Width;
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$OnGUI
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__OnGUI (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, const MethodInfo* method);
// 0x57e9590
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e970c: jmp 0x57e968b

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__OnGUI
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544cd2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimHasNoPeerWindow);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimWindow);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI_WindowFunction);
    il2cpp_codegen_initialize_runtime_metadata(&"Netw. Sim.");
    Il2CppMethodInitialized_07544cd2 = '\x01';
  }
  if ((__this->fields).Visible == false) {
    return;
  }
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  id = (__this->fields).WindowId;
  UVar7 = (__this->fields).WindowRect.fields;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUI_WindowFunction);
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ppMVar5 = &MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimHasNoPeerWindow;
  }
  else {
    ppMVar5 = &MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimWindow;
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
                    (id,(UnityEngine_Rect_o)UVar7,__this_00,"Netw. Sim.",
                     *(UnityEngine_GUILayoutOption_array **)pIVar6->static_fields,(MethodInfo *)0x0);
  (__this->fields).WindowRect.fields = UVar7;
  return;
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$NetSimHasNoPeerWindow
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimHasNoPeerWindow (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, int32_t windowId, const MethodInfo* method);
// 0x57e9720
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e97e7: jmp 0x57e978b

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimHasNoPeerWindow
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,int32_t windowId,MethodInfo *method
               )

{
  byte bVar1;
  uint32_t uVar2;
  MethodInfo *pMVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544cd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&"No peer to communicate with. ");
    Il2CppMethodInitialized_07544cd3 = '\x01';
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
            ("No peer to communicate with. ",*(UnityEngine_GUILayoutOption_array **)pIVar4->static_fields,
             (MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$NetSimWindow
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimWindow (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, int32_t windowId, const MethodInfo* method);
// 0x57e97f0
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e9f34: jmp 0x57e9946
// asm:   0x57e9f85: jmp 0x57e99c1
// asm:   0x57e9fd6: jmp 0x57e9aa2
// asm:   0x57ea027: jmp 0x57e9b0a
// asm:   0x57ea078: jmp 0x57e9c2b
// asm:   0x57ea0c9: jmp 0x57e9c93
// asm:   0x57ea11a: jmp 0x57e9db4
// asm:   0x57ea16b: jmp 0x57e9e1c

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimWindow
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,int32_t windowId,MethodInfo *method
               )

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  MethodInfo *pMVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar8;
  Il2CppClass *pIVar9;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar10;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  
  if (Il2CppMethodInitialized_07544cd4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&"Jit ");
    il2cpp_codegen_initialize_runtime_metadata(&"Loss ");
    il2cpp_codegen_initialize_runtime_metadata(&"Lag ");
    il2cpp_codegen_initialize_runtime_metadata(&"Rtt:{0,4} +/-{1,3}");
    il2cpp_codegen_initialize_runtime_metadata(&"Simulate");
    Il2CppMethodInitialized_07544cd4 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057ea1be;
  iStack_2c = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(pEVar3,(MethodInfo *)0x0);
  arg0 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_2c);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057ea1be;
  iStack_30 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(pEVar3,(MethodInfo *)0x0);
  arg1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_30);
  pSVar8 = System_String__Format_5302c50("Rtt:{0,4} +/-{1,3}",arg0,arg1,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057e9f05;
label_057e9920:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e992d;
label_057e9f1a:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9920;
label_057e9f05:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057e9f1a;
label_057e992d:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  UnityEngine_GUILayout__Label
            (pSVar8,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,(MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057ea1be;
  bVar5 = (*(pEVar3->klass->vtable)._4_get_IsSimulationEnabled.methodPtr)
                    (pEVar3,(pEVar3->klass->vtable)._4_get_IsSimulationEnabled.method);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057e9f56;
label_057e999b:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e99a8;
label_057e9f6b:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e999b;
label_057e9f56:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057e9f6b;
label_057e99a8:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  bVar6 = UnityEngine_GUILayout__Toggle
                    (bVar5,"Simulate",*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,
                     (MethodInfo *)0x0);
  if (bVar5 != bVar6) {
    pEVar3 = (__this->fields)._Peer_k__BackingField;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057ea1be;
    (*(pEVar3->klass->vtable)._5_set_IsSimulationEnabled.methodPtr)
              (pEVar3,bVar6,(pEVar3->klass->vtable)._5_set_IsSimulationEnabled.method);
  }
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  iVar7 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag(pEVar10,(MethodInfo *)0x0);
  fStack_38 = (float)iVar7;
  pSVar8 = System_Single__ToString(&fStack_38,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_52f0320("Lag ",pSVar8,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057e9fa7;
label_057e9a7c:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9a89;
label_057e9fbc:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9a7c;
label_057e9fa7:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057e9fbc;
label_057e9a89:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  UnityEngine_GUILayout__Label
            (pSVar8,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  fStack_34 = fStack_38;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057e9ff8;
label_057e9ae4:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9af1;
label_057ea00d:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9ae4;
label_057e9ff8:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057ea00d;
label_057e9af1:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  fStack_38 = UnityEngine_GUILayout__HorizontalSlider
                        (fStack_34,0.0,500.0,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,
                         (MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag(pEVar10,(int)fStack_38,(MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag(pEVar10,(int)fStack_38,(MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  iVar7 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter(pEVar10,(MethodInfo *)0x0);
  fStack_3c = (float)iVar7;
  pSVar8 = System_Single__ToString(&fStack_3c,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_52f0320("Jit ",pSVar8,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057ea049;
label_057e9c05:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9c12;
label_057ea05e:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9c05;
label_057ea049:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057ea05e;
label_057e9c12:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  UnityEngine_GUILayout__Label
            (pSVar8,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  fStack_34 = fStack_3c;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057ea09a;
label_057e9c6d:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9c7a;
label_057ea0af:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9c6d;
label_057ea09a:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057ea0af;
label_057e9c7a:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  fStack_3c = UnityEngine_GUILayout__HorizontalSlider
                        (fStack_34,0.0,100.0,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,
                         (MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter(pEVar10,(int)fStack_3c,(MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter(pEVar10,(int)fStack_3c,(MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) goto label_057ea1be;
  iVar7 = ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage(pEVar10,(MethodInfo *)0x0);
  fStack_40 = (float)iVar7;
  pSVar8 = System_Single__ToString(&fStack_40,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_52f0320("Loss ",pSVar8,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057ea0eb;
label_057e9d8e:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9d9b;
label_057ea100:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9d8e;
label_057ea0eb:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057ea100;
label_057e9d9b:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  UnityEngine_GUILayout__Label
            (pSVar8,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
  fStack_34 = fStack_40;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar9 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057ea13c;
label_057e9df6:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057e9e03;
label_057ea151:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057e9df6;
label_057ea13c:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057ea151;
label_057e9e03:
    pIVar9 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  fStack_40 = UnityEngine_GUILayout__HorizontalSlider
                        (fStack_34,0.0,10.0,*(UnityEngine_GUILayoutOption_array **)pIVar9->static_fields,
                         (MethodInfo *)0x0);
  pEVar3 = (__this->fields)._Peer_k__BackingField;
  if ((pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) &&
     (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
     pEVar10 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) {
    ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage
              (pEVar10,(int)fStack_40,(MethodInfo *)0x0);
    pEVar3 = (__this->fields)._Peer_k__BackingField;
    if ((pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) &&
       (pEVar10 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(pEVar3,(MethodInfo *)0x0),
       pEVar10 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) {
      ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage
                (pEVar10,(int)fStack_40,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
        bVar5 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
      }
      else {
        bVar5 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
      }
      if (bVar5) {
        if ((((Il2CppClass *)TypeInfo_UnityEngine_Rect)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
        }
        (__this->fields).WindowRect.fields.m_Height = 100.0;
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
label_057ea1be:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PhotonLagSimulationGui___ctor (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o* __this, const MethodInfo* method);
// 0x57ea1d0

void Photon_Pun_UtilityScripts_PhotonLagSimulationGui___ctor
               (Photon_Pun_UtilityScripts_PhotonLagSimulationGui_o *__this,MethodInfo *method)

{
  (__this->fields).WindowRect.fields.m_XMin = 0.0;
  (__this->fields).WindowRect.fields.m_YMin = 100.0;
  (__this->fields).WindowRect.fields.m_Width = 120.0;
  (__this->fields).WindowRect.fields.m_Height = 100.0;
  (__this->fields).WindowId = 0x65;
  (__this->fields).Visible = true;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


