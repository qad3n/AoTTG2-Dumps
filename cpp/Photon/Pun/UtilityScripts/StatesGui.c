// Type: Photon.Pun.UtilityScripts.StatesGui
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/StatesGui.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/StatesGui.cs
// --------------------------------

// Photon.Pun.UtilityScripts.StatesGui$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_StatesGui__Awake (Photon_Pun_UtilityScripts_StatesGui_o* __this, const MethodInfo* method);
// 0x57ec2d0

void Photon_Pun_UtilityScripts_StatesGui__Awake
               (Photon_Pun_UtilityScripts_StatesGui_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_StatesGui_o *x;
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  
  if (Il2CppMethodInitialized_07544cdc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_StatesGui);
    Il2CppMethodInitialized_07544cdc = '\x01';
  }
  x = TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    UnityEngine_Object__DestroyImmediate_6921750(pUVar3,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).DontDestroy != false) {
    TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance = __this;
    Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance);
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    UnityEngine_Object__DontDestroyOnLoad(pUVar3,(MethodInfo *)0x0);
  }
  if ((__this->fields).EventsIn == false) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  if ((pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this_00 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
     __this_00 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this_00,true,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.StatesGui$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_StatesGui__OnDisable (Photon_Pun_UtilityScripts_StatesGui_o* __this, const MethodInfo* method);
// 0x57ec440

void Photon_Pun_UtilityScripts_StatesGui__OnDisable
               (Photon_Pun_UtilityScripts_StatesGui_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_StatesGui_o *x;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544cdd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_StatesGui);
    Il2CppMethodInitialized_07544cdd = '\x01';
  }
  if ((__this->fields).DontDestroy != false) {
    x = TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    if (bVar1) {
      TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance =
           (Photon_Pun_UtilityScripts_StatesGui_o *)0x0;
      Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_UtilityScripts_StatesGui->static_fields->Instance);
      return;
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.StatesGui$$OnGUI
// il2cpp: void Photon_Pun_UtilityScripts_StatesGui__OnGUI (Photon_Pun_UtilityScripts_StatesGui_o* __this, const MethodInfo* method);
// 0x57ec4e0
// asm: 18 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ec66c: jmp 0x57edb60
// asm:   0x57ec894: jmp 0x57ec8ba
// asm:   0x57ecd71: jmp 0x57ec9dd
// asm:   0x57ecdc2: jmp 0x57ecc7a
// asm:   0x57ece13: jmp 0x57eca88
// asm:   0x57ece64: jmp 0x57ecb60
// asm:   0x57eceb5: jmp 0x57ecc17
// asm:   0x57ed07e: jmp 0x57ecf19
// asm:   0x57ed0cf: jmp 0x57ecfaf
// asm:   0x57ed428: jmp 0x57ed474
// asm:   0x57ed4b3: jmp 0x57edb59
// asm:   0x57ed504: jmp 0x57ed34c
// asm:   0x57ed555: jmp 0x57ed2be
// asm:   0x57ed6aa: jmp 0x57ed130
// asm:   0x57ed6fb: jmp 0x57ed1b3
// asm:   0x57ed85e: jmp 0x57ed92b
// asm:   0x57ed8af: jmp 0x57ed7de
// asm:   0x57ed9c3: jmp 0x57eda5d

void Photon_Pun_UtilityScripts_StatesGui__OnGUI
               (Photon_Pun_UtilityScripts_StatesGui_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  uint32_t uVar8;
  Photon_Realtime_LoadBalancingPeer_o *pPVar9;
  UnityEngine_Quaternion_StaticFields *pUVar10;
  ExitGames_Client_Photon_TrafficStats_o *pEVar11;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar12;
  System_String_array *pSVar13;
  UnityEngine_Matrix4x4_o value;
  System_String_o *str0;
  bool bVar14;
  int32_t iVar15;
  int32_t iVar16;
  Photon_Realtime_LoadBalancingClient_o *pPVar17;
  Il2CppClass *pIVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  Photon_Realtime_AuthenticationValues_o *pPVar21;
  System_String_o **ppSVar22;
  Photon_Realtime_Player_o *pPVar23;
  Photon_Realtime_Room_o *pPVar24;
  Photon_Realtime_Player_array *pPVar25;
  System_String_o *str3;
  UnityEngine_GUILayoutOption_array *pUVar26;
  uint uVar27;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar28;
  float fVar31;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect_o screenRect;
  uint uStack_fc;
  undefined1 auStack_f8 [16];
  int32_t iStack_e8;
  int32_t iStack_e4;
  double dStack_e0;
  undefined1 auStack_d8 [16];
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  undefined1 auStack_a8 [8];
  void *pvStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Quaternion_Fields UStack_40;
  
  if (Il2CppMethodInitialized_07544cde == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&"Connect");
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"UserId:");
    il2cpp_codegen_initialize_runtime_metadata(&"UID: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Close Socket");
    il2cpp_codegen_initialize_runtime_metadata(&"no UserId");
    il2cpp_codegen_initialize_runtime_metadata(&"Events Received: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Leave(abandon)");
    il2cpp_codegen_initialize_runtime_metadata(&"not in room");
    il2cpp_codegen_initialize_runtime_metadata(&"Disconnect");
    il2cpp_codegen_initialize_runtime_metadata(&"Expected: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Create Room");
    il2cpp_codegen_initialize_runtime_metadata(&"F3");
    il2cpp_codegen_initialize_runtime_metadata(&"Join Random");
    il2cpp_codegen_initialize_runtime_metadata(&"Leave");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&" Fragments: ");
    Il2CppMethodInitialized_07544cde = '\x01';
  }
  dStack_e0 = 0.0;
  iStack_e4 = 0;
  uStack_fc = 0;
  iStack_e8 = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar17 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar17 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057edb77;
  }
  if ((pPVar17->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (pPVar17 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057edb77;
  }
  pPVar9 = (pPVar17->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar9 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057edb77;
  if ((pPVar9->fields)._TrafficStatsIncoming_k__BackingField == (ExitGames_Client_Photon_TrafficStats_o *)0x0)
  {
    return;
  }
  iVar15 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  auStack_f8 = ZEXT416((uint)(__this->fields).native_width);
  iVar16 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  auVar29._0_4_ = (float)iVar15;
  auVar29._4_4_ = (float)iVar16;
  auVar29._8_8_ = 0;
  auVar30._4_4_ = (__this->fields).native_height;
  auVar30._0_4_ = auStack_f8._0_4_;
  auVar30._8_4_ = auStack_f8._4_4_;
  auVar30._12_4_ = 0;
  auVar30 = divps(auVar29,auVar30);
  UStack_c8._0_8_ = auVar30._0_8_;
  if (g_data_0753e72b == '\0') {
    auStack_f8 = auVar30;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    g_data_0753e72b = '\x01';
    UStack_c8._0_8_ = auStack_f8._0_8_;
  }
  pUVar10 = TypeInfo_UnityEngine_Quaternion->static_fields;
  UStack_40.x = (pUVar10->identityQuaternion).fields.x;
  UStack_40.y = (pUVar10->identityQuaternion).fields.y;
  UStack_40.z = (pUVar10->identityQuaternion).fields.z;
  UStack_40.w = (pUVar10->identityQuaternion).fields.w;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  UStack_c8.z = 1.0;
  UnityEngine_Matrix4x4__Internal_TRS
            ((UnityEngine_Matrix4x4_o *)auStack_a8,(UnityEngine_Vector3_o *)&UStack_b8,
             (UnityEngine_Quaternion_o *)&UStack_40,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
  }
  value.fields.m11 = fStack_94;
  value.fields.m01 = fStack_98;
  value.fields._8_8_ = pvStack_a0;
  value.fields.m00 = (float)auStack_a8._0_4_;
  value.fields.m10 = (float)auStack_a8._4_4_;
  value.fields.m21 = fStack_90;
  value.fields.m31 = fStack_8c;
  value.fields.m02 = fStack_88;
  value.fields.m12 = fStack_84;
  value.fields.m22 = fStack_80;
  value.fields.m32 = fStack_7c;
  value.fields.m03 = fStack_78;
  value.fields.m13 = fStack_74;
  value.fields.m23 = fStack_70;
  value.fields.m33 = fStack_6c;
  UnityEngine_GUI__set_matrix(value,(MethodInfo *)0x0);
  uVar4._0_4_ = (__this->fields).GuiOffset.fields.m_XMin;
  uVar4._4_4_ = (__this->fields).GuiOffset.fields.m_YMin;
  auStack_f8._8_8_ = 0;
  auStack_f8._0_8_ = uVar4;
  uStack_68._0_4_ = (__this->fields).GuiOffset.fields.m_Width;
  uStack_68._4_4_ = (__this->fields).GuiOffset.fields.m_Height;
  uStack_60 = 0;
  if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    if (0.0 <= auStack_f8._0_4_) goto label_057ec8a8;
label_057ec852:
    iVar15 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    }
    auStack_d8 = ZEXT416((uint)((float)iVar15 - (float)uStack_68));
    uVar8 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
  }
  else {
    if ((float)(undefined4)uVar4 < 0.0) goto label_057ec852;
label_057ec8a8:
    uVar8 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
    auStack_d8 = auStack_f8;
  }
  if (uVar8 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
  }
  if (Il2CppMethodInitialized_07544d54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    Il2CppMethodInitialized_07544d54 = '\x01';
  }
  fStack_58 = auStack_f8._4_4_;
  fStack_54 = fStack_58;
  fStack_50 = fStack_58;
  fStack_4c = fStack_58;
  fVar31 = fStack_58;
  if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    fVar31 = (float)auStack_f8._4_4_;
  }
  fVar1 = (__this->fields).GuiRect.fields.m_Width;
  fVar2 = (__this->fields).GuiRect.fields.m_XMin;
  (__this->fields).GuiRect.fields.m_XMin = (float)auStack_d8._0_4_;
  (__this->fields).GuiRect.fields.m_Width = (fVar1 + fVar2) - (float)auStack_d8._0_4_;
  if (Il2CppMethodInitialized_07544d55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    Il2CppMethodInitialized_07544d55 = '\x01';
    uVar8 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
    fVar31 = (float)auStack_f8._4_4_;
  }
  else {
    uVar8 = (TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor;
  }
  if (uVar8 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
    fVar31 = (float)auStack_f8._4_4_;
  }
  (__this->fields).GuiRect.fields.m_YMin = fStack_58;
  screenRect.fields.m_Width =
       ((float)uStack_68 + (float)auStack_d8._0_4_) - (__this->fields).GuiRect.fields.m_XMin;
  screenRect.fields.m_Height = (uStack_68._4_4_ + fVar31) - fVar31;
  (__this->fields).GuiRect.fields.m_Width = screenRect.fields.m_Width;
  (__this->fields).GuiRect.fields.m_Height = screenRect.fields.m_Height;
  uVar3 = (__this->fields).GuiRect.fields.m_XMin;
  uVar5 = (__this->fields).GuiRect.fields.m_YMin;
  screenRect.fields.m_YMin = (float)uVar5;
  screenRect.fields.m_XMin = (float)uVar3;
  UnityEngine_GUILayout__BeginArea(screenRect,(MethodInfo *)0x0);
  pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ecd42;
label_057ec9b7:
    if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ec9c4;
label_057ecd57:
    il2cpp_codegen_runtime_class_init(pIVar18);
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  else {
    pIVar18 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ec9b7;
label_057ecd42:
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ecd57;
label_057ec9c4:
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  if ((bVar6 & 1) == 0) {
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
  }
  UnityEngine_GUILayout__BeginHorizontal
            (*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  if ((__this->fields).ServerTimestamp != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar15 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
    dStack_e0 = (double)iVar15 / 1000.0;
    pSVar19 = System_Double__ToString_549dad0(&dStack_e0,"F3",(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ecde4;
label_057eca62:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057eca6f;
label_057ecdf9:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057eca62;
label_057ecde4:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ecdf9;
label_057eca6f:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  if ((__this->fields).Server != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pSVar19 = Photon_Pun_PhotonNetwork__get_ServerAddress((MethodInfo *)0x0);
    fStack_98 = (float)Photon_Pun_PhotonNetwork__get_Server((MethodInfo *)0x0);
    auStack_a8 = (undefined1  [8])TypeInfo_Photon_Realtime_ServerConnection;
    pvStack_a0 = (void *)0xffffffffffffffff;
    pSVar20 = System_Enum__ToString((System_Enum_o *)auStack_a8,(MethodInfo *)0x0);
    pSVar19 = System_String__Concat_5301f10(pSVar19," ",pSVar20,(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ece35;
label_057ecb3a:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ecb47;
label_057ece4a:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ecb3a;
label_057ece35:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ece4a;
label_057ecb47:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  if ((__this->fields).DetailedConnection != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    fStack_98 = (float)Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)0x0);
    auStack_a8 = (undefined1  [8])TypeInfo_Photon_Realtime_ClientState;
    pvStack_a0 = (void *)0xffffffffffffffff;
    pSVar19 = System_Enum__ToString((System_Enum_o *)auStack_a8,(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ece86;
label_057ecbf1:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ecbfe;
label_057ece9b:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ecbf1;
label_057ece86:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ece9b;
label_057ecbfe:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ecd93;
label_057ecc54:
    if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ecc61;
label_057ecda8:
    il2cpp_codegen_runtime_class_init(pIVar18);
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  else {
    pIVar18 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ecc54;
label_057ecd93:
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ecda8;
label_057ecc61:
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  if ((bVar6 & 1) == 0) {
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
  }
  UnityEngine_GUILayout__BeginHorizontal
            (*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  if ((__this->fields).UserId != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar21 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)0x0);
    pSVar19 = "UID: ";
    if (pPVar21 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      ppSVar22 = &"no UserId";
    }
    else {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar21 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)0x0);
      if (pPVar21 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057edb77;
      ppSVar22 = &(pPVar21->fields)._UserId_k__BackingField;
    }
    pSVar19 = System_String__Concat_52f0320(pSVar19,*ppSVar22,(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed04f;
label_057ecef3:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ecf00;
label_057ed064:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ecef3;
label_057ed04f:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed064;
label_057ecf00:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar23 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
    if (pPVar23 == (Photon_Realtime_Player_o *)0x0) goto label_057edb77;
    pSVar19 = System_String__Concat_52f0320
                        ("UserId:",(pPVar23->fields)._UserId_k__BackingField,(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed0a0;
label_057ecf89:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ecf96;
label_057ed0b5:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ecf89;
label_057ed0a0:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed0b5;
label_057ecf96:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  if ((__this->fields).Room != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
      if (!bVar14) goto label_057ed0e8;
label_057ecff5:
      uVar8 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
      if ((__this->fields).RoomProps == false) {
        if (uVar8 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar24 == (Photon_Realtime_Room_o *)0x0) goto label_057edb77;
        pSVar19 = (*(pPVar24->klass->vtable)._3_ToString.methodPtr)
                            (pPVar24,(pPVar24->klass->vtable)._3_ToString.method);
      }
      else {
        if (uVar8 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar24 == (Photon_Realtime_Room_o *)0x0) goto label_057edb77;
        pSVar19 = Photon_Realtime_Room__ToStringFull(pPVar24,(MethodInfo *)0x0);
      }
      pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
      if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
        pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed6cc;
label_057ed18d:
        if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed19a;
label_057ed6e1:
        il2cpp_codegen_runtime_class_init(pIVar18);
        pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
        bVar6 = (pIVar18->_2).bitflags1;
      }
      else {
        pIVar18 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                   0x10);
        if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed18d;
label_057ed6cc:
        pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
        if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed6e1;
label_057ed19a:
        pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
        bVar6 = (pIVar18->_2).bitflags1;
      }
      if ((bVar6 & 1) == 0) {
        pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      }
    }
    else {
      bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
      if (bVar14) goto label_057ecff5;
label_057ed0e8:
      pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
      if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
        pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed67b;
label_057ed10a:
        if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed117;
label_057ed690:
        il2cpp_codegen_runtime_class_init(pIVar18);
        pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
        bVar6 = (pIVar18->_2).bitflags1;
      }
      else {
        pIVar18 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                   0x10);
        if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed10a;
label_057ed67b:
        pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
        if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed690;
label_057ed117:
        pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
        bVar6 = (pIVar18->_2).bitflags1;
      }
      if ((bVar6 & 1) == 0) {
        pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      }
      pSVar19 = "not in room";
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  if ((__this->fields).EventsIn != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if (((pPVar17 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
        (pPVar9 = (pPVar17->fields)._LoadBalancingPeer_k__BackingField,
        pPVar9 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) ||
       (pEVar11 = (pPVar9->fields)._TrafficStatsIncoming_k__BackingField,
       pEVar11 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_057edb77;
    iStack_e4 = (pEVar11->fields)._FragmentCommandCount_k__BackingField;
    pEVar12 = (pPVar9->fields)._TrafficStatsGameLevel_k__BackingField;
    if (pEVar12 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) goto label_057edb77;
    uStack_fc = (pEVar12->fields)._EventCount_k__BackingField;
    pSVar19 = System_Int32__ToString((int32_t *)&uStack_fc,(MethodInfo *)0x0);
    pSVar20 = System_Int32__ToString(&iStack_e4,(MethodInfo *)0x0);
    pSVar19 = System_String__Concat_5302810
                        ("Events Received: ",pSVar19," Fragments: ",pSVar20,(MethodInfo *)0x0);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed526;
label_057ed298:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed2a5;
label_057ed53b:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed298;
label_057ed526:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed53b;
label_057ed2a5:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  if ((__this->fields).LocalPlayer != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar23 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
    pSVar19 = Photon_Pun_UtilityScripts_StatesGui__PlayerToString(__this,pPVar23,method_00);
    pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed4d5;
label_057ed326:
      if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed333;
label_057ed4ea:
      il2cpp_codegen_runtime_class_init(pIVar18);
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    else {
      pIVar18 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed326;
label_057ed4d5:
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
      if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed4ea;
label_057ed333:
      pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
      bVar6 = (pIVar18->_2).bitflags1;
    }
    if ((bVar6 & 1) == 0) {
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    UnityEngine_GUILayout__Label
              (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  }
  if ((__this->fields).Others != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar25 = Photon_Pun_PhotonNetwork__get_PlayerListOthers((MethodInfo *)0x0);
    uStack_fc = 0;
    if (pPVar25 == (Photon_Realtime_Player_array *)0x0) goto label_057edb77;
    uVar27 = (uint)pPVar25->max_length;
    if (0 < (int)uVar27) {
      pMVar28 = extraout_RDX;
      do {
        if (uVar27 <= uStack_fc) {
          ThrowIndexOutOfRangeException();
        }
        pSVar19 = Photon_Pun_UtilityScripts_StatesGui__PlayerToString
                            (__this,pPVar25->m_Items[(int)uStack_fc],pMVar28);
        pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
        if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0)
        {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
          pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed449;
label_057ed40e:
          if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed417;
label_057ed45a:
          il2cpp_codegen_runtime_class_init(pIVar18);
          pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
          bVar6 = (pIVar18->_2).bitflags1;
        }
        else {
          pIVar18 = *(Il2CppClass **)
                     ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle
                     + 0x10);
          if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed40e;
label_057ed449:
          pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
          if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed45a;
label_057ed417:
          pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
          bVar6 = (pIVar18->_2).bitflags1;
        }
        if ((bVar6 & 1) == 0) {
          pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
        }
        UnityEngine_GUILayout__Label
                  (pSVar19,*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
        uStack_fc = uStack_fc + 1;
        uVar27 = (uint)pPVar25->max_length;
        pMVar28 = extraout_RDX_00;
      } while ((int)uStack_fc < (int)uVar27);
    }
  }
  if ((__this->fields).ExpectedUsers == false) {
label_057ed4a8:
    cVar7 = (__this->fields).Buttons;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    }
    else {
      bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    }
    if (!bVar14) goto label_057ed4a8;
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar15 = 0;
    pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    if (pPVar24 == (Photon_Realtime_Room_o *)0x0) goto label_057edb77;
    if ((pPVar24->fields).expectedUsers != (System_String_array *)0x0) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
      if ((pPVar24 == (Photon_Realtime_Room_o *)0x0) ||
         (pSVar13 = (pPVar24->fields).expectedUsers, pSVar13 == (System_String_array *)0x0))
      goto label_057edb77;
      iVar15 = (int32_t)pSVar13->max_length;
    }
    iStack_e8 = iVar15;
    pSVar19 = System_Int32__ToString(&iStack_e8,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    str0 = "Expected: ";
    pSVar20 = " ";
    if (pPVar24 == (Photon_Realtime_Room_o *)0x0) goto label_057edb77;
    if ((pPVar24->fields).expectedUsers == (System_String_array *)0x0) {
      str3 = "";
    }
    else {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
      if (pPVar24 == (Photon_Realtime_Room_o *)0x0) goto label_057edb77;
      str3 = System_String__Join(",",(pPVar24->fields).expectedUsers,(MethodInfo *)0x0);
    }
    pSVar19 = System_String__Concat_5302810(str0,pSVar19,pSVar20,str3,(MethodInfo *)0x0);
    pUVar26 = (UnityEngine_GUILayoutOption_array *)il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption)
    ;
    UnityEngine_GUILayout__Label(pSVar19,pUVar26,(MethodInfo *)0x0);
    cVar7 = (__this->fields).Buttons;
  }
  if (cVar7 == '\0') goto label_057edb59;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
  if (!bVar14) {
    pUVar26 = (UnityEngine_GUILayoutOption_array *)il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption)
    ;
    bVar14 = UnityEngine_GUILayout__Button("Connect",pUVar26,(MethodInfo *)0x0);
    if (bVar14) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__ConnectUsingSettings((MethodInfo *)0x0);
    }
  }
  pMVar28 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar18 = *(Il2CppClass **)((long)(pMVar28->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar18->_2).bitflags1 & 1) == 0) goto label_057ed880;
label_057ed7b8:
    if ((pIVar18->_2).cctor_finished_or_no_cctor != 0) goto label_057ed7c5;
label_057ed895:
    il2cpp_codegen_runtime_class_init(pIVar18);
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  else {
    pIVar18 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar18->_2).bitflags1 & 1) != 0) goto label_057ed7b8;
label_057ed880:
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    if ((pIVar18->_2).cctor_finished_or_no_cctor == 0) goto label_057ed895;
label_057ed7c5:
    pIVar18 = (pMVar28->field7_0x38).rgctx_data[2].klass;
    bVar6 = (pIVar18->_2).bitflags1;
  }
  if ((bVar6 & 1) == 0) {
    pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
  }
  UnityEngine_GUILayout__BeginHorizontal
            (*(UnityEngine_GUILayoutOption_array **)pIVar18->static_fields,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
  if (bVar14) {
    pUVar26 = (UnityEngine_GUILayoutOption_array *)il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption)
    ;
    bVar14 = UnityEngine_GUILayout__Button("Disconnect",pUVar26,(MethodInfo *)0x0);
    if (bVar14) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__Disconnect((MethodInfo *)0x0);
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
    if (bVar14) goto label_057ed8c4;
  }
  else {
    bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
    if (bVar14) {
label_057ed8c4:
      pUVar26 = (UnityEngine_GUILayoutOption_array *)
                il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
      bVar14 = UnityEngine_GUILayout__Button("Close Socket",pUVar26,(MethodInfo *)0x0);
      if (bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar17 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
        if ((pPVar17 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
           (pPVar9 = (pPVar17->fields)._LoadBalancingPeer_k__BackingField,
           pPVar9 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057edb77;
        (*(pPVar9->klass->vtable)._9_StopThread.methodPtr)
                  (pPVar9,(pPVar9->klass->vtable)._9_StopThread.method);
      }
    }
  }
  UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    if (bVar14) {
      pUVar26 = (UnityEngine_GUILayoutOption_array *)
                il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
      bVar14 = UnityEngine_GUILayout__Button("Leave",pUVar26,(MethodInfo *)0x0);
      if (bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__LeaveRoom(true,(MethodInfo *)0x0);
      }
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
    if (bVar14) goto label_057ed9dc;
  }
  else {
    bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
    if (bVar14) {
label_057ed9dc:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
      if (bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar24 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar24 == (Photon_Realtime_Room_o *)0x0) {
label_057edb77:
          ThrowNullReferenceException();
        }
        if (0 < (pPVar24->fields).playerTtl) {
          pUVar26 = (UnityEngine_GUILayoutOption_array *)
                    il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
          bVar14 = UnityEngine_GUILayout__Button("Leave(abandon)",pUVar26,(MethodInfo *)0x0);
          if (bVar14) {
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            Photon_Pun_PhotonNetwork__LeaveRoom(false,(MethodInfo *)0x0);
          }
        }
      }
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    if (!bVar14) {
      pUVar26 = (UnityEngine_GUILayoutOption_array *)
                il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
      bVar14 = UnityEngine_GUILayout__Button("Join Random",pUVar26,(MethodInfo *)0x0);
      if (bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__JoinRandomRoom((MethodInfo *)0x0);
      }
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  bVar14 = Photon_Pun_PhotonNetwork__get_IsConnected((MethodInfo *)0x0);
  if (bVar14) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    bVar14 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    if (!bVar14) {
      pUVar26 = (UnityEngine_GUILayoutOption_array *)
                il2cpp_runtime_helper_02fcb7a0(MethodInfo_System_Array_Empty_GUILayoutOption);
      bVar14 = UnityEngine_GUILayout__Button("Create Room",pUVar26,(MethodInfo *)0x0);
      if (bVar14) {
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__CreateRoom
                  ((System_String_o *)0x0,(Photon_Realtime_RoomOptions_o *)0x0,
                   (Photon_Realtime_TypedLobby_o *)0x0,(System_String_array *)0x0,(System_String_o *)0x0,
                   (System_String_o *)0x0,(MethodInfo *)0x0);
      }
    }
  }
label_057edb59:
  UnityEngine_GUILayout__EndArea((MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.StatesGui$$PlayerToString
// il2cpp: System_String_o* Photon_Pun_UtilityScripts_StatesGui__PlayerToString (Photon_Pun_UtilityScripts_StatesGui_o* __this, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57edb80
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57edcd2: jmp 0x57ede03
// asm:   0x57ede53: jmp 0x57ede7d
// asm:   0x57ede55: lea rax, [rip + 0x1adfbcc]  ; ""
// asm:   0x57ede5c: mov rbx, qword ptr [rax]
// asm:   0x57ede5f: test rbx, rbx
// asm:   0x57eded5: jmp 0x57edeff
// asm:   0x57eded7: lea rax, [rip + 0x1adfb4a]  ; ""
// asm:   0x57edede: mov rbx, qword ptr [rax]
// asm:   0x57edee1: test rbx, rbx
// asm:   0x57edf6d: jmp 0x57edf93
// asm:   0x57edf6f: lea rax, [rip + 0x1ae001a]  ; " / Is Inactive"
// asm:   0x57edf76: mov rbx, qword ptr [rax]
// asm:   0x57edf79: test rbx, rbx

System_String_o *
Photon_Pun_UtilityScripts_StatesGui__PlayerToString
          (Photon_Pun_UtilityScripts_StatesGui_o *__this,Photon_Realtime_Player_o *player,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  ExitGames_Client_Photon_Hashtable_o *origin;
  System_String_o *format;
  bool bVar2;
  undefined8 in_RAX;
  System_Object_array *args;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  Photon_Realtime_Player_o *pPVar5;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544cdf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"(master)");
    il2cpp_codegen_initialize_runtime_metadata(&"nwp is null");
    il2cpp_codegen_initialize_runtime_metadata(&"/userId:<");
    il2cpp_codegen_initialize_runtime_metadata(&" / Is Inactive");
    il2cpp_codegen_initialize_runtime_metadata(&"#{0:00} '{1}'{5} {4}{2} {3} {6}");
    il2cpp_codegen_initialize_runtime_metadata(&"(you)");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&">");
    Il2CppMethodInitialized_07544cdf = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057edbb6;
label_057edd86:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057edd86;
label_057edbb6:
    pPVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if (pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"nwp is null",(MethodInfo *)0x0);
    return "";
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
  if (player != (Photon_Realtime_Player_o *)0x0) {
    uStack_38 = CONCAT44((player->fields).actorNumber,(undefined4)uStack_38);
    pSVar3 = System_Int32__ToString((int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
    pSVar3 = System_String__Concat_5302810
                       (pSVar3,"/userId:<",(player->fields)._UserId_k__BackingField,
                        ">",(MethodInfo *)0x0);
    if (args != (System_Object_array *)0x0) {
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar4 == (Il2CppObject *)0x0)) {
label_057edfce:
        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pSVar3 = (player->fields).nickName;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
           pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
        if ((args->max_length & 0xfffffffe) != 0) {
          args->m_Items[1] = (Il2CppObject *)pSVar3;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          bVar2 = Photon_Realtime_Player__get_IsMasterClient(player,(MethodInfo *)0x0);
          format = "#{0:00} '{1}'{5} {4}{2} {3} {6}";
          pSVar3 = "";
          if (bVar2) {
            pSVar3 = "(master)";
          }
          if ((pSVar3 != (System_String_o *)0x0) &&
             (pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class)
             , pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
          if (2 < (uint)args->max_length) {
            args->m_Items[2] = (Il2CppObject *)pSVar3;
            Il2CppCodeGenWriteBarrier(args->m_Items + 2);
            pSVar3 = "";
            if ((__this->fields).PlayerProps != false) {
              origin = (player->fields)._CustomProperties_k__BackingField;
              if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
              }
              pSVar3 = Photon_Realtime_Extensions__ToStringFull
                                 ((System_Collections_IDictionary_o *)origin,(MethodInfo *)0x0);
            }
            if ((pSVar3 != (System_String_o *)0x0) &&
               (pIVar4 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
               pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
            if ((args->max_length & 0xfffffffc) != 0) {
              args->m_Items[3] = (Il2CppObject *)pSVar3;
              Il2CppCodeGenWriteBarrier(args->m_Items + 3);
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              pPVar5 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
              if (pPVar5 == (Photon_Realtime_Player_o *)0x0) goto label_057edfdd;
              pSVar3 = "";
              if ((pPVar5->fields).actorNumber == (player->fields).actorNumber) {
                pSVar3 = "(you)";
              }
              if ((pSVar3 != (System_String_o *)0x0) &&
                 (pIVar4 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                 pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
              if (4 < (uint)args->max_length) {
                args->m_Items[4] = (Il2CppObject *)pSVar3;
                Il2CppCodeGenWriteBarrier(args->m_Items + 4);
                pSVar3 = (player->fields)._UserId_k__BackingField;
                if ((pSVar3 != (System_String_o *)0x0) &&
                   (pIVar4 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                   pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
                if (5 < (uint)args->max_length) {
                  args->m_Items[5] = (Il2CppObject *)pSVar3;
                  Il2CppCodeGenWriteBarrier(args->m_Items + 5);
                  pSVar3 = " / Is Inactive";
                  if ((player->fields)._IsInactive_k__BackingField == false) {
                    pSVar3 = "";
                  }
                  if ((pSVar3 != (System_String_o *)0x0) &&
                     (pIVar4 = il2cpp_vm_Object_IsInst
                                         ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                     pIVar4 == (Il2CppObject *)0x0)) goto label_057edfce;
                  if (6 < (uint)args->max_length) {
                    args->m_Items[6] = (Il2CppObject *)pSVar3;
                    Il2CppCodeGenWriteBarrier(args->m_Items + 6);
                    pSVar3 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
                    return pSVar3;
                  }
                }
              }
            }
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_057edfdd:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.StatesGui$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_StatesGui___ctor (Photon_Pun_UtilityScripts_StatesGui_o* __this, const MethodInfo* method);
// 0x57edff0

void Photon_Pun_UtilityScripts_StatesGui___ctor
               (Photon_Pun_UtilityScripts_StatesGui_o *__this,MethodInfo *method)

{
  (__this->fields).GuiOffset.fields.m_XMin = 250.0;
  (__this->fields).GuiOffset.fields.m_YMin = 0.0;
  (__this->fields).GuiOffset.fields.m_Width = 300.0;
  (__this->fields).GuiOffset.fields.m_Height = 300.0;
  (__this->fields).DontDestroy = true;
  (__this->fields).native_width = 800.0;
  (__this->fields).native_height = 480.0;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


