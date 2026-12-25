// Type: Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/PhotonVoiceStatsGui.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/PhotonVoiceStatsGui.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$Start
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Start (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o* __this, const MethodInfo* method);
// 0x583b470
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583b644: jmp 0x583b6c5

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Start
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o *__this,MethodInfo *method)

{
  float fVar1;
  Photon_Voice_Unity_VoiceConnection_o *pPVar2;
  Photon_Voice_LoadBalancingTransport_o *pPVar3;
  int32_t iVar4;
  System_Object_array *pSVar5;
  System_Object_array *args;
  System_String_o *obj;
  Il2CppObject *pIVar6;
  il2cpp_array_size_t iVar7;
  
  if (Il2CppMethodInitialized_07544fb7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Component_GetComponents_VoiceConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&"Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"No VoiceConnection component found, PhotonVoiceStatsGui disabled");
    Il2CppMethodInitialized_07544fb7 = '\x01';
  }
  pSVar5 = UnityEngine_Component__GetComponents_object__34b1030
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B1030 *)MethodInfo_UnityEngine_Component_GetComponents_VoiceConnection);
  if ((pSVar5 == (System_Object_array *)0x0) || (iVar7 = pSVar5->max_length, iVar7 == 0)) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError_68c4df0
              ((Il2CppObject *)"No VoiceConnection component found, PhotonVoiceStatsGui disabled",(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
    return;
  }
  if (1 < (int)iVar7) {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if ((int)pSVar5->max_length == 0) goto label_0583b6d6;
    if (((UnityEngine_Object_o *)pSVar5->m_Items[0] == (UnityEngine_Object_o *)0x0) ||
       (obj = UnityEngine_Object__get_name((UnityEngine_Object_o *)pSVar5->m_Items[0],(MethodInfo *)0x0),
       args == (System_Object_array *)0x0)) goto label_0583b6d1;
    if ((obj != (System_String_o *)0x0) &&
       (pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class),
       pIVar6 == (Il2CppObject *)0x0)) {
      pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
    }
    if ((int)args->max_length == 0) goto label_0583b6d6;
    args->m_Items[0] = (Il2CppObject *)obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarningFormat_68c56f0
              ((UnityEngine_Object_o *)__this,"Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}",args,(MethodInfo *)0x0);
    iVar7 = (il2cpp_array_size_t)(uint)pSVar5->max_length;
  }
  if ((int)iVar7 != 0) {
    (__this->fields).voiceConnection = (Photon_Voice_Unity_VoiceConnection_o *)pSVar5->m_Items[0];
    Il2CppCodeGenWriteBarrier(&(__this->fields).voiceConnection);
    pPVar2 = (__this->fields).voiceConnection;
    if ((pPVar2 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
       (pPVar3 = (pPVar2->fields).client, pPVar3 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
      (__this->fields).voiceClient = (pPVar3->fields).voiceClient;
      Il2CppCodeGenWriteBarrier(&(__this->fields).voiceClient);
      pPVar2 = (__this->fields).voiceConnection;
      if ((pPVar2 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
         (pPVar3 = (pPVar2->fields).client, pPVar3 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
        (__this->fields).peer =
             (ExitGames_Client_Photon_PhotonPeer_o *)(pPVar3->fields)._LoadBalancingPeer_k__BackingField;
        Il2CppCodeGenWriteBarrier(&(__this->fields).peer);
        if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
          fVar1 = (__this->fields).statsRect.fields.m_XMin;
        }
        else {
          fVar1 = (__this->fields).statsRect.fields.m_XMin;
        }
        if (fVar1 <= 0.0) {
          iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
          if ((TypeInfo_UnityEngine_Rect->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Rect);
          }
          (__this->fields).statsRect.fields.m_XMin = (float)iVar4 - (__this->fields).statsRect.fields.m_Width;
        }
        return;
      }
    }
label_0583b6d1:
    ThrowNullReferenceException();
  }
label_0583b6d6:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$Update
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Update (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o* __this, const MethodInfo* method);
// 0x583b6f0

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Update
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o *__this,MethodInfo *method)

{
  bool *pbVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Input__GetKeyDown(9,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = UnityEngine_Input__GetKey(0x130,(MethodInfo *)0x0);
    if (bVar2) {
      pbVar1 = &(__this->fields).statsWindowOn;
      *pbVar1 = (bool)(*pbVar1 ^ 1);
      (__this->fields).statsOn = true;
    }
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$OnGUI
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__OnGUI (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o* __this, const MethodInfo* method);
// 0x583b720
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583b8b1: jmp 0x583b830

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__OnGUI
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o *__this,MethodInfo *method)

{
  bool value;
  byte bVar1;
  int32_t id;
  uint32_t uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  MethodInfo *pMVar4;
  bool bVar5;
  UnityEngine_GUI_WindowFunction_o *__this_00;
  Il2CppClass *pIVar6;
  UnityEngine_Rect_Fields UVar7;
  
  if (Il2CppMethodInitialized_07544fb8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_TrafficStatsWindow);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI_WindowFunction);
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Client Messages (shift+tab)");
    Il2CppMethodInitialized_07544fb8 = '\x01';
  }
  pEVar3 = (__this->fields).peer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
label_0583b8b6:
    ThrowNullReferenceException();
  }
  bVar5 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar3,(MethodInfo *)0x0);
  value = (__this->fields).statsOn;
  if (value != bVar5) {
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583b8b6;
    ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(pEVar3,value,(MethodInfo *)0x0);
  }
  if ((__this->fields).statsWindowOn == false) {
    return;
  }
  id = (__this->fields).windowId;
  UVar7 = (__this->fields).statsRect.fields;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUI_WindowFunction);
  UnityEngine_GUI_WindowFunction___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_TrafficStatsWindow,
             (MethodInfo *)0x0);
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
                    (id,(UnityEngine_Rect_o)UVar7,__this_00,"Voice Client Messages (shift+tab)",
                     *(UnityEngine_GUILayoutOption_array **)pIVar6->static_fields,(MethodInfo *)0x0);
  (__this->fields).statsRect.fields = UVar7;
  return;
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$TrafficStatsWindow
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__TrafficStatsWindow (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o* __this, int32_t windowId, const MethodInfo* method);
// 0x583b8c0
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583bd9d: jmp 0x583ba90
// asm:   0x583bdee: jmp 0x583baee
// asm:   0x583be3f: jmp 0x583bb5f
// asm:   0x583be90: jmp 0x583bbd0
// asm:   0x583bee1: jmp 0x583bc41
// asm:   0x583c507: jmp 0x583c000
// asm:   0x583c558: jmp 0x583c05e
// asm:   0x583c5a9: jmp 0x583c0bc
// asm:   0x583d232: jmp 0x583c127
// asm:   0x583d283: jmp 0x583c186
// asm:   0x583d2d4: jmp 0x583c1f2
// asm:   0x583d325: jmp 0x583c288
// asm:   0x583d376: jmp 0x583c30b
// asm:   0x583d3c7: jmp 0x583c3c2
// asm:   0x583d418: jmp 0x583c41e
// asm:   0x583d46e: jmp 0x583c627
// asm:   0x583d4bf: jmp 0x583cb4c
// asm:   0x583d510: jmp 0x583cae4
// asm:   0x583d561: jmp 0x583cf9c

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__TrafficStatsWindow
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o *__this,int32_t windowId,
               MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  Photon_Voice_VoiceClient_o *pPVar4;
  Photon_Voice_Unity_VoiceConnection_o *pPVar5;
  MethodInfo *pMVar6;
  System_String_o *obj;
  bool bVar7;
  uint uVar8;
  int64_t iVar9;
  Il2CppClass *pIVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  undefined7 extraout_var;
  System_String_o *text;
  System_String_o *pSVar15;
  System_Object_array *pSVar16;
  ulong uVar17;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar18;
  uint8_t uStack_96;
  uint8_t uStack_95;
  int32_t iStack_94;
  int32_t iStack_90;
  float fStack_8c;
  int32_t iStack_88;
  int32_t iStack_84;
  ulong uStack_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEStack_60;
  System_String_o *pSStack_58;
  System_String_o *pSStack_50;
  System_String_o *pSStack_48;
  System_String_o *pSStack_40;
  ulong uStack_38;
  
  if (Il2CppMethodInitialized_07544fb9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_GUILayoutOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Rect);
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Frames Stats");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}sec average:");
    il2cpp_codegen_initialize_runtime_metadata(&"Incoming: \n");
    il2cpp_codegen_initialize_runtime_metadata(&"buttons");
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Client Traffic Stats");
    il2cpp_codegen_initialize_runtime_metadata(&"Out {0,4} | In {1,4} | Sum {2,4}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}\n{1}\n{2}\n{3}\n{4}\n{5}");
    il2cpp_codegen_initialize_runtime_metadata(&"stats on");
    il2cpp_codegen_initialize_runtime_metadata(&"voice stats");
    il2cpp_codegen_initialize_runtime_metadata(&"To Log");
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Client Health Stats");
    il2cpp_codegen_initialize_runtime_metadata(&"ping: {6}|{9}[+/-{7}|{10}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms");
    il2cpp_codegen_initialize_runtime_metadata(&"health");
    il2cpp_codegen_initialize_runtime_metadata(&"Reset");
    il2cpp_codegen_initialize_runtime_metadata(&"traffic");
    il2cpp_codegen_initialize_runtime_metadata(&"Outgoing: \n");
    il2cpp_codegen_initialize_runtime_metadata(&"received: {0}, {1:F2}/s\nlost: {2}, {3:F2}/s ({4:F2}%) \nfec: {5}, frag part: {6}\nsent: {7} ({8} bytes)");
    Il2CppMethodInitialized_07544fb9 = '\x01';
  }
  pEVar3 = (__this->fields).peer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
  pEStack_60 = (pEVar3->fields)._TrafficStatsGameLevel_k__BackingField;
  iVar9 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs(pEVar3,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  uVar17 = 1;
  if (0x7ce < iVar9 + 999U) {
    uVar17 = iVar9 / 1000;
  }
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583bd6e;
label_0583ba6a:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583ba77;
label_0583bd83:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583ba6a;
label_0583bd6e:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583bd83;
label_0583ba77:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  UnityEngine_GUILayout__BeginHorizontal
            (*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar7 = (__this->fields).buttonsOn;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583bdbf;
label_0583bac8:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583bad5;
label_0583bdd4:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583bac8;
label_0583bdbf:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583bdd4;
label_0583bad5:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  bVar7 = UnityEngine_GUILayout__Toggle
                    (bVar7,"buttons",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).buttonsOn = bVar7;
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar7 = (__this->fields).healthStatsVisible;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583be10;
label_0583bb39:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583bb46;
label_0583be25:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583bb39;
label_0583be10:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583be25;
label_0583bb46:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  bVar7 = UnityEngine_GUILayout__Toggle
                    (bVar7,"health",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).healthStatsVisible = bVar7;
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar7 = (__this->fields).trafficStatsOn;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583be61;
label_0583bbaa:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583bbb7;
label_0583be76:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583bbaa;
label_0583be61:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583be76;
label_0583bbb7:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  bVar7 = UnityEngine_GUILayout__Toggle
                    (bVar7,"traffic",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).trafficStatsOn = bVar7;
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  bVar7 = (__this->fields).voiceStatsOn;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583beb2;
label_0583bc1b:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583bc28;
label_0583bec7:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583bc1b;
label_0583beb2:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583bec7;
label_0583bc28:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  bVar7 = UnityEngine_GUILayout__Toggle
                    (bVar7,"voice stats",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields
                     ,(MethodInfo *)0x0);
  (__this->fields).voiceStatsOn = bVar7;
  UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  pEVar18 = pEStack_60;
  if (pEStack_60 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) goto label_0583d56b;
  fStack_8c = (float)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount
                               (pEStack_60,(MethodInfo *)0x0);
  pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&fStack_8c);
  iStack_90 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount
                        (pEVar18,(MethodInfo *)0x0);
  pIVar12 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_90);
  iStack_94 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount(pEVar18,(MethodInfo *)0x0);
  pIVar13 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_94);
  pSStack_48 = System_String__Format_5302ca0("Out {0,4} | In {1,4} | Sum {2,4}",pIVar11,pIVar12,pIVar13,(MethodInfo *)0x0);
  uStack_68 = uVar17;
  pIVar11 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_68);
  pSStack_40 = System_String__Format("{0}sec average:",pIVar11,(MethodInfo *)0x0);
  uVar8 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount
                    (pEVar18,(MethodInfo *)0x0);
  if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
    uStack_70 = (ulong)uVar8 / (uVar17 & 0xffffffff);
  }
  else {
    uStack_70 = (long)(int)uVar8 / (long)uVar17;
  }
  pIVar11 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_70);
  uVar8 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount
                    (pEStack_60,(MethodInfo *)0x0);
  if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
    uStack_78 = (ulong)uVar8 / (uVar17 & 0xffffffff);
  }
  else {
    uStack_78 = (long)(int)uVar8 / (long)uVar17;
  }
  pIVar12 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_78);
  uVar8 = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount(pEStack_60,(MethodInfo *)0x0);
  if (((long)(int)uVar8 | uVar17) >> 0x20 == 0) {
    uStack_80 = (ulong)uVar8 / (uVar17 & 0xffffffff);
  }
  else {
    uStack_80 = (long)(int)uVar8 / (long)uVar17;
  }
  pIVar13 = il2cpp_vm_Object_Box(g_data_07556730,&uStack_80);
  pSVar14 = System_String__Format_5302ca0("Out {0,4} | In {1,4} | Sum {2,4}",pIVar11,pIVar12,pIVar13,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583c4d8;
label_0583bfda:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583bfe7;
label_0583c4ed:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583bfda;
label_0583c4d8:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583c4ed;
label_0583bfe7:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  UnityEngine_GUILayout__Label
            (pSStack_48,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583c529;
label_0583c038:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c045;
label_0583c53e:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c038;
label_0583c529:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583c53e;
label_0583c045:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  UnityEngine_GUILayout__Label
            (pSStack_40,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583c57a;
label_0583c096:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c0a3;
label_0583c58f:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle + 0x10
               );
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c096;
label_0583c57a:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583c58f;
label_0583c0a3:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  uVar17 = 0;
  UnityEngine_GUILayout__Label
            (pSVar14,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  if ((__this->fields).buttonsOn != false) {
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d203;
label_0583c101:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c10e;
label_0583d218:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c101;
label_0583d203:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d218;
label_0583c10e:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__BeginHorizontal
              (*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    bVar7 = (__this->fields).statsOn;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d254;
label_0583c160:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c16d;
label_0583d269:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c160;
label_0583d254:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d269;
label_0583c16d:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    bVar7 = UnityEngine_GUILayout__Toggle
                      (bVar7,"stats on",
                       *(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
    (__this->fields).statsOn = bVar7;
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d2a5;
label_0583c1cc:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c1d9;
label_0583d2ba:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c1cc;
label_0583d2a5:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d2ba;
label_0583c1d9:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    bVar7 = UnityEngine_GUILayout__Button
                      ("Reset",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,
                       (MethodInfo *)0x0);
    if (bVar7) {
      pEVar3 = (__this->fields).peer;
      if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
      ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset(pEVar3,(MethodInfo *)0x0);
      pEVar3 = (__this->fields).peer;
      if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
      ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(pEVar3,true,(MethodInfo *)0x0);
    }
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d2f6;
label_0583c262:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c26f;
label_0583d30b:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c262;
label_0583d2f6:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d30b;
label_0583c26f:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    bVar7 = UnityEngine_GUILayout__Button
                      ("To Log",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,
                       (MethodInfo *)0x0);
    uVar17 = CONCAT71(extraout_var,bVar7) & 0xffffffff;
    UnityEngine_GUILayout__EndHorizontal((MethodInfo *)0x0);
  }
  pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
  pSStack_50 = pSVar14;
  uStack_38 = uVar17;
  if ((__this->fields).trafficStatsOn == false) {
    pSVar14 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    text = pSVar14;
    pSStack_58 = pSVar14;
    if ((__this->fields).healthStatsVisible != false) goto label_0583c5da;
label_0583c458:
    if ((__this->fields).voiceStatsOn == false) goto label_0583c464;
label_0583cb04:
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d490;
label_0583cb26:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583cb33;
label_0583d4a5:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583cb26;
label_0583d490:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d4a5;
label_0583cb33:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Box
              ("Voice Frames Stats",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,
               (MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,9);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    uStack_68 = CONCAT44(uStack_68._4_4_,(pPVar4->fields)._FramesReceived_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_68);
    if (pSVar16 == (System_Object_array *)0x0) goto label_0583d56b;
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((int)pSVar16->max_length == 0) goto label_0583d566;
    pSVar16->m_Items[0] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items);
    pPVar5 = (__this->fields).voiceConnection;
    if (pPVar5 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) goto label_0583d56b;
    uStack_70 = CONCAT44(uStack_70._4_4_,(pPVar5->fields)._FramesReceivedPerSecond_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556740,&uStack_70);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffffe) == 0) goto label_0583d566;
    pSVar16->m_Items[1] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 1);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    uStack_78 = CONCAT44(uStack_78._4_4_,(pPVar4->fields)._FramesLost_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_78);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 3) goto label_0583d566;
    pSVar16->m_Items[2] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 2);
    pPVar5 = (__this->fields).voiceConnection;
    if (pPVar5 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) goto label_0583d56b;
    uStack_80 = CONCAT44(uStack_80._4_4_,(pPVar5->fields)._FramesLostPerSecond_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556740,&uStack_80);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffffc) == 0) goto label_0583d566;
    pSVar16->m_Items[3] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 3);
    pPVar5 = (__this->fields).voiceConnection;
    if (pPVar5 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) goto label_0583d56b;
    fStack_8c = (pPVar5->fields)._FramesLostPercent_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556740,&fStack_8c);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 5) goto label_0583d566;
    pSVar16->m_Items[4] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 4);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_90 = (pPVar4->fields)._FramesRecovered_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_90);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 6) goto label_0583d566;
    pSVar16->m_Items[5] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 5);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_94 = (pPVar4->fields)._FramesFragPart_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_94);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 7) goto label_0583d566;
    pSVar16->m_Items[6] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 6);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_84 = Photon_Voice_VoiceClient__get_FramesSent(pPVar4,(MethodInfo *)0x0);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_84);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffff8) == 0) goto label_0583d566;
    pSVar16->m_Items[7] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 7);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_88 = Photon_Voice_VoiceClient__get_FramesSentBytes(pPVar4,(MethodInfo *)0x0);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_88);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 9) goto label_0583d566;
    pSVar16->m_Items[8] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 8);
    pSVar15 = System_String__Format_5302cf0("received: {0}, {1:F2}/s\nlost: {2}, {3:F2}/s ({4:F2}%) \nfec: {5}, frag part: {6}\nsent: {7} ({8} bytes)",pSVar16,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d532;
label_0583cf76:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583cf83;
label_0583d547:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583cf76;
label_0583d532:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d547;
label_0583cf83:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Label
              (pSVar15,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
  }
  else {
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d347;
label_0583c2e5:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c2f2;
label_0583d35c:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c2e5;
label_0583d347:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d35c;
label_0583c2f2:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Box
              ("Voice Client Traffic Stats",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,
               (MethodInfo *)0x0);
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
    pSVar14 = System_String__Concat
                        ((Il2CppObject *)"Incoming: \n",
                         (Il2CppObject *)(pEVar3->fields)._TrafficStatsIncoming_k__BackingField,
                         (MethodInfo *)0x0);
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
    pSStack_58 = System_String__Concat
                           ((Il2CppObject *)"Outgoing: \n",
                            (Il2CppObject *)(pEVar3->fields)._TrafficStatsOutgoing_k__BackingField,
                            (MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d398;
label_0583c39c:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c3a9;
label_0583d3ad:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c39c;
label_0583d398:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d3ad;
label_0583c3a9:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Label
              (pSVar14,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d3e9;
label_0583c3f8:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c405;
label_0583d3fe:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c3f8;
label_0583d3e9:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d3fe;
label_0583c405:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Label
              (pSStack_58,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
    text = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    if ((__this->fields).healthStatsVisible == false) goto label_0583c458;
label_0583c5da:
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d43f;
label_0583c601:
      pEVar18 = pEStack_60;
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583c60e;
label_0583d454:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583c601;
label_0583d43f:
      pEVar18 = pEStack_60;
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d454;
label_0583c60e:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Box
              ("Voice Client Health Stats",*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,
               (MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,0xb);
    uStack_68 = CONCAT44(uStack_68._4_4_,(pEVar18->fields)._LongestDeltaBetweenSending_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_68);
    if (pSVar16 == (System_Object_array *)0x0) goto label_0583d56b;
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((int)pSVar16->max_length == 0) goto label_0583d566;
    pSVar16->m_Items[0] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items);
    uStack_70 = CONCAT44(uStack_70._4_4_,(pEVar18->fields)._LongestDeltaBetweenDispatching_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_70);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffffe) == 0) goto label_0583d566;
    pSVar16->m_Items[1] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 1);
    uStack_78 = CONCAT44(uStack_78._4_4_,(pEVar18->fields)._LongestEventCallback_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_78);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 3) goto label_0583d566;
    pSVar16->m_Items[2] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 2);
    uStack_95 = (pEVar18->fields)._LongestEventCallbackCode_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_95);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffffc) == 0) goto label_0583d566;
    pSVar16->m_Items[3] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 3);
    uStack_80 = CONCAT44(uStack_80._4_4_,(pEVar18->fields)._LongestOpResponseCallback_k__BackingField);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_80);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 5) goto label_0583d566;
    pSVar16->m_Items[4] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 4);
    uStack_96 = (pEVar18->fields)._LongestOpResponseCallbackOpCode_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_96);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 6) goto label_0583d566;
    pSVar16->m_Items[5] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 5);
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
    fStack_8c = (float)ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(pEVar3,(MethodInfo *)0x0);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&fStack_8c);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 7) goto label_0583d566;
    pSVar16->m_Items[6] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 6);
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
    iStack_90 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(pEVar3,(MethodInfo *)0x0);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_90);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffff8) == 0) goto label_0583d566;
    pSVar16->m_Items[7] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 7);
    pEVar3 = (__this->fields).peer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0583d56b;
    iStack_94 = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands(pEVar3,(MethodInfo *)0x0);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_94);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 9) goto label_0583d566;
    pSVar16->m_Items[8] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 8);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_84 = (pPVar4->fields)._RoundTripTime_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_84);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 10) goto label_0583d566;
    pSVar16->m_Items[9] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 9);
    pPVar4 = (__this->fields).voiceClient;
    if (pPVar4 == (Photon_Voice_VoiceClient_o *)0x0) goto label_0583d56b;
    iStack_88 = (pPVar4->fields)._RoundTripTimeVariance_k__BackingField;
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_88);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar16->obj).klass)->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((uint)pSVar16->max_length < 0xb) goto label_0583d566;
    pSVar16->m_Items[10] = pIVar11;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 10);
    text = System_String__Format_5302cf0("ping: {6}|{9}[+/-{7}|{10}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms",pSVar16,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
    if ((MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0583d4e1;
label_0583cabe:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0583cacb;
label_0583d4f6:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_GUILayoutOption->field7_0x38).methodMetadataHandle +
                 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0583cabe;
label_0583d4e1:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0583d4f6;
label_0583cacb:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    UnityEngine_GUILayout__Label
              (text,*(UnityEngine_GUILayoutOption_array **)pIVar10->static_fields,(MethodInfo *)0x0);
    if ((__this->fields).voiceStatsOn != false) goto label_0583cb04;
label_0583c464:
  }
  if ((char)uStack_38 == '\0') {
    uVar2 = (((Il2CppClass *)TypeInfo_UnityEngine_GUI)->_2).cctor_finished_or_no_cctor;
joined_r0x0583d191:
    if (uVar2 == 0) {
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
      (__this->fields).statsRect.fields.m_Height = 100.0;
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
  pSVar16 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
  obj = pSStack_40;
  pSVar15 = pSStack_48;
  if (pSVar16 == (System_Object_array *)0x0) {
label_0583d56b:
    ThrowNullReferenceException();
  }
  if ((pSStack_48 != (System_String_o *)0x0) &&
     (pIVar11 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSStack_48,(((pSVar16->obj).klass)->_1).element_class)
     , pIVar11 == (Il2CppObject *)0x0)) {
label_0583d570:
    pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
  }
  if ((int)pSVar16->max_length != 0) {
    pSVar16->m_Items[0] = (Il2CppObject *)pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar16->m_Items);
    if ((obj != (System_String_o *)0x0) &&
       (pIVar11 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar16->obj).klass)->_1).element_class),
       pIVar11 == (Il2CppObject *)0x0)) goto label_0583d570;
    if ((pSVar16->max_length & 0xfffffffe) != 0) {
      pSVar16->m_Items[1] = (Il2CppObject *)obj;
      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 1);
      if ((pSStack_50 != (System_String_o *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst
                              ((Il2CppObject *)pSStack_50,(((pSVar16->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0583d570;
      if (2 < (uint)pSVar16->max_length) {
        pSVar16->m_Items[2] = (Il2CppObject *)pSStack_50;
        Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 2);
        if ((pSVar14 != (System_String_o *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar14,(((pSVar16->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0583d570;
        if ((pSVar16->max_length & 0xfffffffc) != 0) {
          pSVar16->m_Items[3] = (Il2CppObject *)pSVar14;
          Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 3);
          pSVar14 = pSStack_58;
          if ((pSStack_58 != (System_String_o *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pSStack_58,(((pSVar16->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) goto label_0583d570;
          if (4 < (uint)pSVar16->max_length) {
            pSVar16->m_Items[4] = (Il2CppObject *)pSVar14;
            Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 4);
            if ((text != (System_String_o *)0x0) &&
               (pIVar11 = il2cpp_vm_Object_IsInst
                                    ((Il2CppObject *)text,(((pSVar16->obj).klass)->_1).element_class),
               pIVar11 == (Il2CppObject *)0x0)) goto label_0583d570;
            if (5 < (uint)pSVar16->max_length) {
              pSVar16->m_Items[5] = (Il2CppObject *)text;
              Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 5);
              pSVar14 = System_String__Format_5302cf0("{0}\n{1}\n{2}\n{3}\n{4}\n{5}",pSVar16,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar14,(MethodInfo *)0x0);
              uVar2 = (TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor;
              goto joined_r0x0583d191;
            }
          }
        }
      }
    }
  }
label_0583d566:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui___ctor (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o* __this, const MethodInfo* method);
// 0x583d580

void Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui___ctor
               (Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_o *__this,MethodInfo *method)

{
  (__this->fields).buttonsOn = true;
  (__this->fields).voiceStatsOn = true;
  (__this->fields).statsWindowOn = true;
  (__this->fields).statsOn = true;
  (__this->fields).healthStatsVisible = true;
  (__this->fields).trafficStatsOn = true;
  (__this->fields).statsRect.fields.m_XMin = 0.0;
  (__this->fields).statsRect.fields.m_YMin = 100.0;
  (__this->fields).statsRect.fields.m_Width = 300.0;
  (__this->fields).statsRect.fields.m_Height = 50.0;
  (__this->fields).windowId = 200;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


