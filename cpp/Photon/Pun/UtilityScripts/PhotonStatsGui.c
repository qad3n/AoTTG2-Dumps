// Type: Photon.Pun.UtilityScripts.PhotonStatsGui
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PhotonStatsGui.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PhotonStatsGui.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PhotonStatsGui$$Start
// il2cpp: void Photon_Pun_UtilityScripts_PhotonStatsGui__Start (Photon_Pun_UtilityScripts_PhotonStatsGui_o* __this, const MethodInfo* method);
// 0x57ea1f0

void Photon_Pun_UtilityScripts_PhotonStatsGui__Start
               (Photon_Pun_UtilityScripts_PhotonStatsGui_o *__this,MethodInfo *method)

{
  float fVar1;
  uint32_t uVar2;
  
  if (Il2CppMethodInitialized_07544cd5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    Il2CppMethodInitialized_07544cd5 = '\x01';
    uVar2 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    fVar1 = (__this->fields).statsRect.fields.m_XMin;
  }
  else {
    fVar1 = (__this->fields).statsRect.fields.m_XMin;
  }
  if (0.0 < fVar1) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_UnityEngine_Rect)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
  }
  (__this->fields).statsRect.fields.m_XMin = (__this->fields).statsRect.fields.m_Width;
  return;
}


// Photon.Pun.UtilityScripts.PhotonStatsGui$$Update
// il2cpp: void Photon_Pun_UtilityScripts_PhotonStatsGui__Update (Photon_Pun_UtilityScripts_PhotonStatsGui_o* __this, const MethodInfo* method);
// 0x57ea280

void Photon_Pun_UtilityScripts_PhotonStatsGui__Update
               (Photon_Pun_UtilityScripts_PhotonStatsGui_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PhotonStatsGui$$OnGUI
// il2cpp: void Photon_Pun_UtilityScripts_PhotonStatsGui__OnGUI (Photon_Pun_UtilityScripts_PhotonStatsGui_o* __this, const MethodInfo* method);
// 0x57ea290
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ea2c9: jmp 0x57ea4b1
// asm:   0x57ea4ac: jmp 0x57ea42b

void Photon_Pun_UtilityScripts_PhotonStatsGui__OnGUI
               (Photon_Pun_UtilityScripts_PhotonStatsGui_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t id;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  UnityEngine_GUI_WindowFunction_o *__this_00;
  Il2CppClass *pIVar7;
  UnityEngine_Rect_Fields UVar8;
  
  if (Il2CppMethodInitialized_07544cd6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_PhotonStatsGui_TrafficStatsWindow);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI_WindowFunction);
    il2cpp_codegen_initialize_runtime_metadata(&"Net Traffic (F10 to hide)");
    Il2CppMethodInitialized_07544cd6 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ea2ba;
label_057ea325:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ea325;
label_057ea2ba:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
     pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
label_057ea4b1:
    ThrowNullReferenceException();
  }
  bVar6 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
  if ((__this->fields).statsOn != bVar6) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
       pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ea4b1;
    ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
              ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(__this->fields).statsOn,(MethodInfo *)0x0);
  }
  if ((__this->fields).statsWindowOn == false) {
    return;
  }
  id = (__this->fields).WindowId;
  UVar8 = (__this->fields).statsRect.fields;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUI_WindowFunction);
  UnityEngine_GUI_WindowFunction___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PhotonStatsGui_TrafficStatsWindow,
             (MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10)
    ;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar7 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar7);
    pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  UVar8 = (UnityEngine_Rect_Fields)
          UnityEngine_GUILayout__Window
                    (id,(UnityEngine_Rect_o)UVar8,__this_00,"Net Traffic (F10 to hide)",
                     *(UnityEngine_GUILayoutOption_array **)pIVar7->static_fields,(MethodInfo *)0x0);
  (__this->fields).statsRect.fields = UVar8;
  return;
}


// Photon.Pun.UtilityScripts.PhotonStatsGui$$TrafficStatsWindow
// il2cpp: void Photon_Pun_UtilityScripts_PhotonStatsGui__TrafficStatsWindow (Photon_Pun_UtilityScripts_PhotonStatsGui_o* __this, int32_t windowID, const MethodInfo* method);
// 0x57ea4c0
// asm: 18 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ea504: jmp 0x57ebca2
// asm:   0x57eaa1e: jmp 0x57ea71f
// asm:   0x57eaa6f: jmp 0x57ea77a
// asm:   0x57eaac0: jmp 0x57ea7d7
// asm:   0x57eab11: jmp 0x57ea846
// asm:   0x57eab62: jmp 0x57ea8b5
// asm:   0x57eb240: jmp 0x57eac7f
// asm:   0x57eb291: jmp 0x57eacdd
// asm:   0x57eb2e2: jmp 0x57ead39
// asm:   0x57eba09: jmp 0x57eb373
// asm:   0x57eba5a: jmp 0x57eada6
// asm:   0x57ebaab: jmp 0x57eae03
// asm:   0x57ebafc: jmp 0x57eae72
// asm:   0x57ebb4d: jmp 0x57eaf43
// asm:   0x57ebba5: jmp 0x57eafca
// asm:   0x57ebbf6: jmp 0x57eb0fd
// asm:   0x57ebc47: jmp 0x57eb15f
// asm:   0x57ebc9d: jmp 0x57eb793

void Photon_Pun_UtilityScripts_PhotonStatsGui__TrafficStatsWindow
               (Photon_Pun_UtilityScripts_PhotonStatsGui_o *__this,int32_t windowID,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar5;
  ExitGames_Client_Photon_TrafficStats_o *pEVar6;
  MethodInfo *pMVar7;
  System_String_o *pSVar8;
  bool bVar9;
  uint uVar10;
  int64_t iVar11;
  System_String_o *pSVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIVar14;
  Il2CppObject *pIVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined7 extraout_var;
  System_String_o *text;
  void *pvVar18;
  System_Object_array *pSVar19;
  ulong uVar20;
  uint8_t uStack_9e;
  uint8_t uStack_9d;
  int32_t iStack_9c;
  int32_t iStack_98;
  int32_t iStack_94;
  ulong uStack_90;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEStack_88;
  System_String_o *pSStack_80;
  Photon_Pun_UtilityScripts_PhotonStatsGui_o *pPStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  int32_t iStack_4c;
  System_String_o *pSStack_48;
  System_String_o *pSStack_40;
  System_String_o *pSStack_38;
  
  if (Il2CppMethodInitialized_07544cd7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&"Health Stats");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}sec average:");
    il2cpp_codegen_initialize_runtime_metadata(&"Incoming: \n");
    il2cpp_codegen_initialize_runtime_metadata(&"buttons");
    il2cpp_codegen_initialize_runtime_metadata(&"Rooms: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Out {0,4} | In {1,4} | Sum {2,4}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}\n{1}\n{2}\n{3}\n{4}\n{5}");
    il2cpp_codegen_initialize_runtime_metadata(&"stats on");
    il2cpp_codegen_initialize_runtime_metadata(&"To Log");
    il2cpp_codegen_initialize_runtime_metadata(&"health");
    il2cpp_codegen_initialize_runtime_metadata(&"Reset");
    il2cpp_codegen_initialize_runtime_metadata(&"Traffic Stats");
    il2cpp_codegen_initialize_runtime_metadata(&"traffic");
    il2cpp_codegen_initialize_runtime_metadata(&"Outgoing: \n");
    il2cpp_codegen_initialize_runtime_metadata(&"ping: {6}[+/-{7}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms");
    Il2CppMethodInitialized_07544cd7 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057ea4f1;
label_057ea623:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057ea623;
label_057ea4f1:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
     pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
  pEVar5 = (pPVar4->fields)._TrafficStatsGameLevel_k__BackingField;
  iVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs
                     ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
  uVar20 = 1;
  if (0x7ce < iVar11 + 999U) {
    uVar20 = iVar11 / 1000;
  }
  pEStack_88 = pEVar5;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iStack_4c = Photon_Pun_PhotonNetwork__get_CountOfRooms((MethodInfo *)0x0);
  pSVar12 = System_Int32__ToString(&iStack_4c,(MethodInfo *)0x0);
  pSVar12 = System_String__Concat_52f0320("Rooms: ",pSVar12,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ea6f9;
label_057ea9ef:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ea706;
label_057eaa04:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ea9ef;
label_057ea6f9:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eaa04;
label_057ea706:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  UnityEngine_GUILayout__Label
            (pSVar12,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ea754;
label_057eaa40:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ea761;
label_057eaa55:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eaa40;
label_057ea754:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eaa55;
label_057ea761:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  UnityEngine_GUILayout__BeginHorizontal
            (*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar9 = (__this->fields).buttonsOn;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ea7b1;
label_057eaa91:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ea7be;
label_057eaaa6:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eaa91;
label_057ea7b1:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eaaa6;
label_057ea7be:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  bVar9 = UnityEngine_GUILayout__Toggle
                    (bVar9,"buttons",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).buttonsOn = bVar9;
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar9 = (__this->fields).healthStatsVisible;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ea820;
label_057eaae2:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ea82d;
label_057eaaf7:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eaae2;
label_057ea820:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eaaf7;
label_057ea82d:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  bVar9 = UnityEngine_GUILayout__Toggle
                    (bVar9,"health",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).healthStatsVisible = bVar9;
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar9 = (__this->fields).trafficStatsOn;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ea88f;
label_057eab33:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ea89c;
label_057eab48:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eab33;
label_057ea88f:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eab48;
label_057ea89c:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  bVar9 = UnityEngine_GUILayout__Toggle
                    (bVar9,"traffic",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).trafficStatsOn = bVar9;
  UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  pEVar5 = pEStack_88;
  if (pEStack_88 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) goto label_057ebca2;
  iStack_94 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount
                        (pEStack_88,(MethodInfo *)0x0);
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_94);
  iStack_98 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount
                        (pEVar5,(MethodInfo *)0x0);
  pIVar15 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_98);
  iStack_9c = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount
                        (pEStack_88,(MethodInfo *)0x0);
  pIVar16 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_9c);
  pEVar5 = pEStack_88;
  pSStack_40 = System_String__Format_5302ca0("Out {0,4} | In {1,4} | Sum {2,4}",pIVar14,pIVar15,pIVar16,(MethodInfo *)0x0);
  uStack_58 = uVar20;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_58);
  pSStack_38 = System_String__Format("{0}sec average:",pIVar14,(MethodInfo *)0x0);
  uVar10 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount
                     (pEVar5,(MethodInfo *)0x0);
  if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
    uStack_60 = (ulong)uVar10 / (uVar20 & 0xffffffff);
  }
  else {
    uStack_60 = (long)(int)uVar10 / (long)uVar20;
  }
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_60);
  uVar10 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount
                     (pEVar5,(MethodInfo *)0x0);
  if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
    uStack_68 = (ulong)uVar10 / (uVar20 & 0xffffffff);
  }
  else {
    uStack_68 = (long)(int)uVar10 / (long)uVar20;
  }
  pIVar15 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_68);
  uVar10 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount(pEVar5,(MethodInfo *)0x0);
  if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
    uStack_70 = (ulong)uVar10 / (uVar20 & 0xffffffff);
  }
  else {
    uStack_70 = (long)(int)uVar10 / (long)uVar20;
  }
  pIVar16 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_70);
  pSVar17 = System_String__Format_5302ca0("Out {0,4} | In {1,4} | Sum {2,4}",pIVar14,pIVar15,pIVar16,(MethodInfo *)0x0);
  pSVar12 = pSStack_38;
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eac52;
label_057eb20a:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eac66;
label_057eb226:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eb20a;
label_057eac52:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eb226;
label_057eac66:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  UnityEngine_GUILayout__Label
            (pSStack_40,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eacb7;
label_057eb262:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eacc4;
label_057eb277:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eb262;
label_057eacb7:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eb277;
label_057eacc4:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  UnityEngine_GUILayout__Label
            (pSVar12,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ead13;
label_057eb2b3:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ead20;
label_057eb2c8:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eb2b3;
label_057ead13:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eb2c8;
label_057ead20:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  uVar20 = 0;
  UnityEngine_GUILayout__Label
            (pSVar17,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  pPStack_78 = __this;
  if ((__this->fields).buttonsOn != false) {
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057ead80;
label_057eba2b:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057ead8d;
label_057eba40:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eba2b;
label_057ead80:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eba40;
label_057ead8d:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    UnityEngine_GUILayout__BeginHorizontal
              (*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    bVar9 = (__this->fields).statsOn;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eaddd;
label_057eba7c:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eadea;
label_057eba91:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057eba7c;
label_057eaddd:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eba91;
label_057eadea:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    bVar9 = UnityEngine_GUILayout__Toggle
                      (bVar9,"stats on",
                       *(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
    __this = pPStack_78;
    (pPStack_78->fields).statsOn = bVar9;
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eae4c;
label_057ebacd:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eae59;
label_057ebae2:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebacd;
label_057eae4c:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebae2;
label_057eae59:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    bVar9 = UnityEngine_GUILayout__Button
                      ("Reset",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,
                       (MethodInfo *)0x0);
    if (bVar9) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
         (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
         pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
      ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
      pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
      if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
         (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
         pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
      ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,true,(MethodInfo *)0x0);
    }
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eaf1d;
label_057ebb1e:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eaf2a;
label_057ebb33:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebb1e;
label_057eaf1d:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebb33;
label_057eaf2a:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    bVar9 = UnityEngine_GUILayout__Button
                      ("To Log",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,
                       (MethodInfo *)0x0);
    uVar20 = CONCAT71(extraout_var,bVar9) & 0xffffffff;
    UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  }
  pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
  uStack_90 = uVar20;
  pSStack_48 = pSVar17;
  if ((__this->fields).trafficStatsOn == false) {
    pSVar17 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    text = pSVar17;
    pSStack_80 = pSVar17;
    if ((__this->fields).healthStatsVisible == false) goto label_057eb196;
label_057eb311:
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    pvVar18 = (MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle;
    if (pvVar18 == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pvVar18 = (pMVar7->field7_0x38).methodMetadataHandle;
    }
    pEVar5 = pEStack_88;
    pIVar13 = *(Il2CppClass **)((long)pvVar18 + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eb35a;
label_057eb9ef:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057eb9ef;
label_057eb35a:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    UnityEngine_GUILayout__Box
              ("Health Stats",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,
               (MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,9);
    uStack_58 = CONCAT44(uStack_58._4_4_,(pEVar5->fields)._LongestDeltaBetweenSending_k__BackingField);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_58);
    if (pSVar19 == (System_Object_array *)0x0) goto label_057ebca2;
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((int)pSVar19->max_length == 0) goto label_057ebca7;
    pSVar19->m_Items[0] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items);
    uStack_60 = CONCAT44(uStack_60._4_4_,(pEVar5->fields)._LongestDeltaBetweenDispatching_k__BackingField);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_60);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((pSVar19->max_length & 0xfffffffe) == 0) goto label_057ebca7;
    pSVar19->m_Items[1] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 1);
    uStack_68 = CONCAT44(uStack_68._4_4_,(pEVar5->fields)._LongestEventCallback_k__BackingField);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_68);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 3) goto label_057ebca7;
    pSVar19->m_Items[2] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 2);
    uStack_9d = (pEVar5->fields)._LongestEventCallbackCode_k__BackingField;
    pIVar14 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_9d);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((pSVar19->max_length & 0xfffffffc) == 0) goto label_057ebca7;
    pSVar19->m_Items[3] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 3);
    uStack_70 = CONCAT44(uStack_70._4_4_,(pEVar5->fields)._LongestOpResponseCallback_k__BackingField);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_70);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 5) goto label_057ebca7;
    pSVar19->m_Items[4] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 4);
    uStack_9e = (pEVar5->fields)._LongestOpResponseCallbackOpCode_k__BackingField;
    pIVar14 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_9e);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    __this = pPStack_78;
    if ((uint)pSVar19->max_length < 6) goto label_057ebca7;
    pSVar19->m_Items[5] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 5);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
       pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
    iStack_94 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_94);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 7) goto label_057ebca7;
    pSVar19->m_Items[6] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 6);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
       pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
    iStack_98 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_98);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((pSVar19->max_length & 0xfffffff8) == 0) goto label_057ebca7;
    pSVar19->m_Items[7] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 7);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
       pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057ebca2;
    iStack_9c = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_9c);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar19->obj).klass)->_1).element_class),
       pIVar15 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 9) goto label_057ebca7;
    pSVar19->m_Items[8] = pIVar14;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 8);
    pSVar17 = System_String__Format_5302cf0("ping: {6}[+/-{7}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms",pSVar19,(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eb76d;
label_057ebc6e:
      pSVar12 = pSStack_38;
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eb77a;
label_057ebc83:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebc6e;
label_057eb76d:
      pSVar12 = pSStack_38;
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebc83;
label_057eb77a:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    uVar20 = uStack_90;
    UnityEngine_GUILayout__Label
              (pSVar17,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
    if ((char)uVar20 == '\0') goto label_057eb19e;
label_057eb7b4:
    pSVar19 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
    pSVar8 = pSStack_40;
    if (pSVar19 == (System_Object_array *)0x0) {
label_057ebca2:
      ThrowNullReferenceException();
    }
    if ((pSStack_40 != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst
                            ((Il2CppObject *)pSStack_40,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) {
label_057ebcac:
      pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
    }
    if ((int)pSVar19->max_length == 0) {
label_057ebca7:
      ThrowIndexOutOfRangeException();
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items);
    if ((pSVar12 != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar12,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) goto label_057ebcac;
    __this = pPStack_78;
    if ((pSVar19->max_length & 0xfffffffe) == 0) goto label_057ebca7;
    pSVar19->m_Items[1] = (Il2CppObject *)pSVar12;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 1);
    if ((pSStack_48 != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst
                            ((Il2CppObject *)pSStack_48,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 3) goto label_057ebca7;
    pSVar19->m_Items[2] = (Il2CppObject *)pSStack_48;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 2);
    if ((text != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst((Il2CppObject *)text,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((pSVar19->max_length & 0xfffffffc) == 0) goto label_057ebca7;
    pSVar19->m_Items[3] = (Il2CppObject *)text;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 3);
    pSVar12 = pSStack_80;
    if ((pSStack_80 != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst
                            ((Il2CppObject *)pSStack_80,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 5) goto label_057ebca7;
    pSVar19->m_Items[4] = (Il2CppObject *)pSVar12;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 4);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (pIVar14 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar17,(((pSVar19->obj).klass)->_1).element_class),
       pIVar14 == (Il2CppObject *)0x0)) goto label_057ebcac;
    if ((uint)pSVar19->max_length < 6) goto label_057ebca7;
    pSVar19->m_Items[5] = (Il2CppObject *)pSVar17;
    Il2CppCodeGenWriteBarrier(pSVar19->m_Items + 5);
    pSVar12 = System_String__Format_5302cf0("{0}\n{1}\n{2}\n{3}\n{4}\n{5}",pSVar19,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar12,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor != 0) goto label_057eb1b5;
label_057eb98d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
    bVar9 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
    if (bVar9) {
label_057eb9a1:
      if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
      }
      (__this->fields).statsRect.fields.m_Height = 100.0;
      uVar2 = (TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor;
      goto joined_r0x057eb9ca;
    }
  }
  else {
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eaf9d;
label_057ebb6f:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eafb1;
label_057ebb8b:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebb6f;
label_057eaf9d:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebb8b;
label_057eafb1:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    UnityEngine_GUILayout__Box
              ("Traffic Stats",*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,
               (MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
        (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
        pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) ||
       (pEVar6 = (pPVar4->fields)._TrafficStatsIncoming_k__BackingField,
       pEVar6 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_057ebca2;
    pSVar17 = (*(pEVar6->klass->vtable)._3_ToString.methodPtr)
                        (pEVar6,(pEVar6->klass->vtable)._3_ToString.method);
    text = System_String__Concat_52f0320("Incoming: \n",pSVar17,(MethodInfo *)0x0);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
        (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
        pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) ||
       (pEVar6 = (pPVar4->fields)._TrafficStatsOutgoing_k__BackingField,
       pEVar6 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_057ebca2;
    pSVar17 = (*(pEVar6->klass->vtable)._3_ToString.methodPtr)
                        (pEVar6,(pEVar6->klass->vtable)._3_ToString.method);
    pSStack_80 = System_String__Concat_52f0320("Outgoing: \n",pSVar17,(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eb0d7;
label_057ebbc7:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eb0e4;
label_057ebbdc:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebbc7;
label_057eb0d7:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebbdc;
label_057eb0e4:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    UnityEngine_GUILayout__Label
              (text,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_057eb139;
label_057ebc18:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_057eb146;
label_057ebc2d:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_057ebc18;
label_057eb139:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_057ebc2d;
label_057eb146:
      pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    uVar20 = uStack_90;
    UnityEngine_GUILayout__Label
              (pSStack_80,*(UnityEngine_GUILayoutOption_array **)pIVar13->static_fields,(MethodInfo *)0x0);
    pSVar17 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    if ((__this->fields).healthStatsVisible != false) goto label_057eb311;
label_057eb196:
    if ((char)uVar20 != '\0') goto label_057eb7b4;
label_057eb19e:
    if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor == 0) goto label_057eb98d;
label_057eb1b5:
    bVar9 = UnityEngine_GUI__get_changed((MethodInfo *)0x0);
    if (bVar9) goto label_057eb9a1;
  }
  uVar2 = (TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor;
joined_r0x057eb9ca:
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
  }
  UnityEngine_GUI__DragWindow_698a720((MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.PhotonStatsGui$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PhotonStatsGui___ctor (Photon_Pun_UtilityScripts_PhotonStatsGui_o* __this, const MethodInfo* method);
// 0x57ebcc0

void Photon_Pun_UtilityScripts_PhotonStatsGui___ctor
               (Photon_Pun_UtilityScripts_PhotonStatsGui_o *__this,MethodInfo *method)

{
  (__this->fields).statsWindowOn = true;
  (__this->fields).statsOn = true;
  (__this->fields).statsRect.fields.m_XMin = 0.0;
  (__this->fields).statsRect.fields.m_YMin = 100.0;
  (__this->fields).statsRect.fields.m_Width = 200.0;
  (__this->fields).statsRect.fields.m_Height = 50.0;
  (__this->fields).WindowId = 100;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


