// Type: Photon.Voice.PUN.PunVoiceClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.PUN/Photon.Voice.PUN/PunVoiceClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/PunVoiceClient.cs
// --------------------------------

// Photon.Voice.PUN.PunVoiceClient$$get_LeaderInRoom
// il2cpp: bool Photon_Voice_PUN_PunVoiceClient__get_LeaderInRoom (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841810

bool Photon_Voice_PUN_PunVoiceClient__get_LeaderInRoom
               (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544fd1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544fd1 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
    return bVar2;
  }
  bVar2 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  return bVar2;
}


// Photon.Voice.PUN.PunVoiceClient$$get_LeaderOfflineMode
// il2cpp: bool Photon_Voice_PUN_PunVoiceClient__get_LeaderOfflineMode (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841870
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x584188d: cmp byte ptr [rip + 0x1d0342e], 0
// asm:   0x5841894: je 0x58418e3

bool Photon_Voice_PUN_PunVoiceClient__get_LeaderOfflineMode
               (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544fd2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544fd2 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    return TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  return (bool)*(undefined1 *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x30)
  ;
}


// Photon.Voice.PUN.PunVoiceClient$$get_Instance
// il2cpp: Photon_Voice_PUN_PunVoiceClient_o* Photon_Voice_PUN_PunVoiceClient__get_Instance (const MethodInfo* method);
// 0x58400d0
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x584028f: test r14, r14
// asm:   0x5840298: jmp 0x584077b
// asm:   0x5840364: test r12, r12
// asm:   0x5840367: jne 0x58403bf
// asm:   0x5840369: jmp 0x584077b
// asm:   0x58404df: nop 
// asm:   0x58406b7: test r12, r12
// asm:   0x58406ba: je 0x584077b

Photon_Voice_PUN_PunVoiceClient_o * Photon_Voice_PUN_PunVoiceClient__get_Instance(MethodInfo *method)

{
  byte bVar1;
  undefined8 uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  undefined8 in_RAX;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Object_o *__this;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *message;
  Il2CppClass *pIVar11;
  Il2CppObject *pIVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544fd3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_PunVoiceClient)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Object_FindObjectsOfType_PunVoiceClient);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PUN_PunVoiceClient);
    il2cpp_codegen_initialize_runtime_metadata(&"PunVoiceClient component was not found in the scene. Creating PunVoiceClient object.");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} instances of PunVoiceClient found in the scene. Using a random instance.");
    il2cpp_codegen_initialize_runtime_metadata(&"PunVoiceClient");
    il2cpp_codegen_initialize_runtime_metadata(&"An instance of PunVoiceClient is found in the scene.");
    il2cpp_codegen_initialize_runtime_metadata(&"PunVoiceClient singleton instance is now set.");
    Il2CppMethodInitialized_07544fd3 = '\x01';
  }
  pPVar9 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) goto label_058407ad;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  pSVar7 = UnityEngine_Object__FindObjectsOfType_object_
                     ((MethodInfo_35A4050 *)MethodInfo_UnityEngine_Object_FindObjectsOfType_PunVoiceClient);
  if ((pSVar7 == (System_Object_array *)0x0) || ((int)pSVar7->max_length < 1)) {
    __this = (UnityEngine_Object_o *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject)
    ;
    UnityEngine_GameObject___ctor_691aa10((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
    if (__this == (UnityEngine_Object_o *)0x0) goto label_0584077b;
    UnityEngine_Object__set_name(__this,"PunVoiceClient",(MethodInfo *)0x0);
    pPVar9 = (Photon_Voice_PUN_PunVoiceClient_o *)
             UnityEngine_GameObject__AddComponent_object_
                       ((UnityEngine_GameObject_o *)__this,
                        (MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_PunVoiceClient);
    TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance = pPVar9;
    Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance);
    pPVar9 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
    if (pPVar9 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_0584077b;
    pIVar8 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)pPVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar11 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05840387;
label_0584034a:
      if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_05840353;
label_05840398:
      il2cpp_codegen_runtime_class_init(pIVar11);
      pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    else {
      pIVar11 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_0584034a;
label_05840387:
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_05840398;
label_05840353:
      pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    pSVar4 = "PunVoiceClient component was not found in the scene. Creating PunVoiceClient object.";
    if ((bVar1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      pSVar4 = "PunVoiceClient component was not found in the scene. Creating PunVoiceClient object.";
    }
    "PunVoiceClient component was not found in the scene. Creating PunVoiceClient object." = pSVar4;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_0584077b;
    uVar2 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar8->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar3 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar11->vtable + *(int *)((long)&pIVar3->offset + lVar14);
          goto label_0584042d;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0584042d:
    (*pVVar10->methodPtr)(pIVar8,pSVar4,uVar2,pVVar10->method);
  }
  else {
    TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance =
         (Photon_Voice_PUN_PunVoiceClient_o *)pSVar7->m_Items[0];
    Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance);
    pPVar9 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
    if (pPVar9 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_0584077b;
    pIVar8 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)pPVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar11 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05840465;
label_0584026d:
      if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_0584027a;
label_0584047a:
      il2cpp_codegen_runtime_class_init(pIVar11);
      pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    else {
      pIVar11 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_0584026d;
label_05840465:
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0584047a;
label_0584027a:
      pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    pSVar4 = "An instance of PunVoiceClient is found in the scene.";
    if ((bVar1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      pSVar4 = "An instance of PunVoiceClient is found in the scene.";
    }
    "An instance of PunVoiceClient is found in the scene." = pSVar4;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_0584077b;
    uVar2 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar8->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar3 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar11->vtable + (*(int *)((long)&pIVar3->offset + lVar14) + 2);
          goto label_05840515;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05840515:
    (*pVVar10->methodPtr)(pIVar8,pSVar4,uVar2,pVVar10->method);
    if (1 < (int)pSVar7->max_length) {
      pPVar9 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
      if (pPVar9 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_0584077b;
      pIVar8 = (Il2CppObject *)
               Photon_Voice_Unity_VoiceConnection__get_Logger
                         ((Photon_Voice_Unity_VoiceConnection_o *)pPVar9,(MethodInfo *)0x0);
      message = SZArrayNew(TypeInfo_object_array,1);
      uStack_38 = CONCAT44((int)pSVar7->max_length,(undefined4)uStack_38);
      pIVar11 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
      if (message == (Il2CppObject *)0x0) goto label_0584077b;
      if ((pIVar11 != (Il2CppClass *)0x0) &&
         (pIVar12 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(message->klass->_1).element_class),
         pIVar12 == (Il2CppObject *)0x0)) {
        pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
      }
      if (*(int *)&message[1].monitor == 0) {
        ThrowIndexOutOfRangeException();
      }
      message[2].klass = pIVar11;
      Il2CppCodeGenWriteBarrier(&message[2].klass);
      pSVar4 = "{0} instances of PunVoiceClient found in the scene. Using a random instance.";
      if (pIVar8 == (Il2CppObject *)0x0) goto label_0584077b;
      pIVar11 = pIVar8->klass;
      uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar3 = (pIVar11->_1).interfaceOffsets;
        lVar14 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar14) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar10 = pIVar11->vtable + *(int *)((long)&pIVar3->offset + lVar14);
            goto label_0584063d;
          }
          lVar14 = lVar14 + 0x10;
        } while (uVar13 * 0x10 != lVar14);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0584063d:
      (*pVVar10->methodPtr)(pIVar8,pSVar4,message,pVVar10->method);
    }
  }
  pPVar9 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
  if (pPVar9 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_0584077b;
  pIVar8 = (Il2CppObject *)
           Photon_Voice_Unity_VoiceConnection__get_Logger
                     ((Photon_Voice_Unity_VoiceConnection_o *)pPVar9,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_0584073b;
label_05840695:
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_058406a2;
label_05840750:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_05840695;
label_0584073b:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_05840750;
label_058406a2:
    pIVar11 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  pSVar4 = "PunVoiceClient singleton instance is now set.";
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    pSVar4 = "PunVoiceClient singleton instance is now set.";
  }
  "PunVoiceClient singleton instance is now set." = pSVar4;
  if (pIVar8 != (Il2CppObject *)0x0) {
    uVar2 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar8->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar3 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar11->vtable + (*(int *)((long)&pIVar3->offset + lVar14) + 2);
          goto label_05840797;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05840797:
    (*pVVar10->methodPtr)(pIVar8,pSVar4,uVar2,pVVar10->method);
label_058407ad:
    return TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
  }
label_0584077b:
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.PunVoiceClient$$get_UsePunAppSettings
// il2cpp: bool Photon_Voice_PUN_PunVoiceClient__get_UsePunAppSettings (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841920

bool Photon_Voice_PUN_PunVoiceClient__get_UsePunAppSettings
               (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields).usePunAppSettings;
}


// Photon.Voice.PUN.PunVoiceClient$$set_UsePunAppSettings
// il2cpp: void Photon_Voice_PUN_PunVoiceClient__set_UsePunAppSettings (Photon_Voice_PUN_PunVoiceClient_o* __this, bool value, const MethodInfo* method);
// 0x5841930

void Photon_Voice_PUN_PunVoiceClient__set_UsePunAppSettings
               (Photon_Voice_PUN_PunVoiceClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).usePunAppSettings = value;
  return;
}


// Photon.Voice.PUN.PunVoiceClient$$get_UsePunAuthValues
// il2cpp: bool Photon_Voice_PUN_PunVoiceClient__get_UsePunAuthValues (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841940

bool Photon_Voice_PUN_PunVoiceClient__get_UsePunAuthValues
               (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields).usePunAuthValues;
}


// Photon.Voice.PUN.PunVoiceClient$$set_UsePunAuthValues
// il2cpp: void Photon_Voice_PUN_PunVoiceClient__set_UsePunAuthValues (Photon_Voice_PUN_PunVoiceClient_o* __this, bool value, const MethodInfo* method);
// 0x5841950

void Photon_Voice_PUN_PunVoiceClient__set_UsePunAuthValues
               (Photon_Voice_PUN_PunVoiceClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).usePunAuthValues = value;
  return;
}


// Photon.Voice.PUN.PunVoiceClient$$Start
// il2cpp: void Photon_Voice_PUN_PunVoiceClient__Start (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841960

void Photon_Voice_PUN_PunVoiceClient__Start(Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Photon_Voice_Unity_Recorder_o *x;
  undefined8 uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_Action_T1__T2__o *__this_01;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar7;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544fd4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange);
    il2cpp_codegen_initialize_runtime_metadata(&"Primary Recorder is not set.");
    Il2CppMethodInitialized_07544fd4 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  __this_01 = (System_Action_T1__T2__o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
  System_Action_Int32Enum__Int32Enum____ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange,(MethodInfo_4A89480 *)0x0);
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_05841be8;
  Photon_Realtime_LoadBalancingClient__add_StateChanged
            (__this_00,(System_Action_ClientState__ClientState__o *)__this_01,(MethodInfo *)0x0);
  pPVar7 = __this;
  Photon_Voice_VoiceFollowClient__Start((Photon_Voice_VoiceFollowClient_o *)__this,(MethodInfo *)0x0);
  pPVar7 = Photon_Voice_PUN_PunVoiceClient__get_Instance((MethodInfo *)pPVar7);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar7,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if ((!bVar6) || ((__this->fields).usePrimaryRecorder == false)) {
    return;
  }
  x = (__this->fields).primaryRecorder;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    Photon_Voice_Unity_VoiceConnection__AddRecorder
              ((Photon_Voice_Unity_VoiceConnection_o *)__this,(__this->fields).primaryRecorder,
               (MethodInfo *)0x0);
    return;
  }
  obj = (Il2CppObject *)
        Photon_Voice_Unity_VoiceConnection__get_Logger
                  ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05841afd;
label_05841ba8:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05841b0a;
label_05841bbd:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05841ba8;
label_05841afd:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05841bbd;
label_05841b0a:
    pIVar9 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar4 = "Primary Recorder is not set.";
  }
  else {
    pSVar4 = "Primary Recorder is not set.";
  }
  "Primary Recorder is not set." = pSVar4;
  if (obj != (Il2CppObject *)0x0) {
    uVar2 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar3->offset + lVar11);
          goto label_05841bff;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05841bff:
    (*pVVar8->methodPtr)(obj,pSVar4,uVar2,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_05841be8:
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.PunVoiceClient$$OnDestroy
// il2cpp: void Photon_Voice_PUN_PunVoiceClient__OnDestroy (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5841c20

void Photon_Voice_PUN_PunVoiceClient__OnDestroy(Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  System_Action_T1__T2__o *__this_01;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544fd5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PUN_PunVoiceClient);
    il2cpp_codegen_initialize_runtime_metadata(&"PunVoiceClient singleton instance is being reset because destroyed.");
    Il2CppMethodInitialized_07544fd5 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  __this_01 = (System_Action_T1__T2__o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
  System_Action_Int32Enum__Int32Enum____ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange,(MethodInfo_4A89480 *)0x0);
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_05841e8c;
  Photon_Realtime_LoadBalancingClient__remove_StateChanged
            (__this_00,(System_Action_ClientState__ClientState__o *)__this_01,(MethodInfo *)0x0);
  Photon_Voice_VoiceFollowClient__OnDestroy((Photon_Voice_VoiceFollowClient_o *)__this,(MethodInfo *)0x0);
  pPVar2 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  pPVar2 = TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance;
  if (pPVar2 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_05841e8c;
  obj = (Il2CppObject *)
        Photon_Voice_Unity_VoiceConnection__get_Logger
                  ((Photon_Voice_Unity_VoiceConnection_o *)pPVar2,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05841d95;
label_05841e4c:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05841da2;
label_05841e61:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05841e4c;
label_05841d95:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05841e61;
label_05841da2:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar5 = "PunVoiceClient singleton instance is being reset because destroyed.";
  }
  else {
    pSVar5 = "PunVoiceClient singleton instance is being reset because destroyed.";
  }
  "PunVoiceClient singleton instance is being reset because destroyed." = pSVar5;
  if (obj != (Il2CppObject *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
          goto label_05841ea8;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05841ea8:
    (*pVVar8->methodPtr)(obj,pSVar5,uVar3,pVVar8->method);
    TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance =
         (Photon_Voice_PUN_PunVoiceClient_o *)0x0;
    Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_PUN_PunVoiceClient->static_fields->instance);
    return;
  }
label_05841e8c:
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.PunVoiceClient$$InstantiateSpeakerForRemoteVoice
// il2cpp: Photon_Voice_Unity_Speaker_o* Photon_Voice_PUN_PunVoiceClient__InstantiateSpeakerForRemoteVoice (Photon_Voice_PUN_PunVoiceClient_o* __this, int32_t playerId, uint8_t voiceId, Il2CppObject* userData, const MethodInfo* method);
// 0x5841ef0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5842109: nop dword ptr [rax]
// asm:   0x58425ee: nop 
// asm:   0x5842603: jmp 0x58427cf
// asm:   0x584283f: mov rax, qword ptr [r12 + 0x40]
// asm:   0x5842844: jmp 0x5842805

Photon_Voice_Unity_Speaker_o *
Photon_Voice_PUN_PunVoiceClient__InstantiateSpeakerForRemoteVoice
          (Photon_Voice_PUN_PunVoiceClient_o *__this,int32_t playerId,uint8_t voiceId,Il2CppObject *userData,
          MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  Il2CppObject *pIVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  int32_t *piVar7;
  Photon_Pun_PhotonView_o *y;
  UnityEngine_Object_o *y_00;
  UnityEngine_GameObject_o *parent;
  Photon_Voice_Unity_Speaker_o *pPVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  MethodInfo *method_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  System_String_o *pSVar12;
  long lVar13;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544fd6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Creating Speaker for remote voice p#{0} v#{1} PunVoiceClient Primary Recorder (userData == null).");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&"No PhotonView with ID {0} found. Remote voice p#{1} v#{2} not linked.");
    il2cpp_codegen_initialize_runtime_metadata(&"Using PhotonVoiceView {0} Speaker for remote voice p#{1} v#{2}.");
    il2cpp_codegen_initialize_runtime_metadata(&"No PhotonVoiceView attached to the PhotonView with ID {0}. Remote voice p#{1} v#{2} not linked.");
    il2cpp_codegen_initialize_runtime_metadata(&"UserData ({0}) does not contain PhotonViewId. Remote voice p#{1} v#{2} not linked. Do you have a Recorder not used with a PhotonVoiceView? is this expected?");
    Il2CppMethodInitialized_07544fd6 = '\x01';
  }
  if (userData == (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
    pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
    uStack_38 = CONCAT44(playerId,(undefined4)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if (pSVar3 != (System_Object_array *)0x0) {
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
      if ((int)pSVar3->max_length != 0) {
        pSVar3->m_Items[0] = pIVar4;
        Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
        uStack_38._0_4_ = CONCAT13(voiceId,(undefined3)uStack_38);
        pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
        if ((pIVar4 != (Il2CppObject *)0x0) &&
           (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
           pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
        if ((pSVar3->max_length & 0xfffffffe) != 0) {
          pSVar3->m_Items[1] = pIVar4;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
          pSVar12 = "Creating Speaker for remote voice p#{0} v#{1} PunVoiceClient Primary Recorder (userData == null).";
          if (pIVar2 != (Il2CppObject *)0x0) {
            pIVar9 = pIVar2->klass;
            uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar11 = (pIVar9->_1).interfaceOffsets;
              lVar13 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar13) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar6 = pIVar9->vtable + (*(int *)((long)&pIVar11->offset + lVar13) + 2);
                  goto label_05842644;
                }
                lVar13 = lVar13 + 0x10;
              } while (uVar10 * 0x10 != lVar13);
            }
            pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05842644:
            (*pVVar6->methodPtr)(pIVar2,pSVar12,pSVar3,pVVar6->method);
            parent = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            pPVar8 = Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab
                               ((Photon_Voice_Unity_VoiceConnection_o *)__this,parent,true,(MethodInfo *)0x0);
            return pPVar8;
          }
          goto label_0584284b;
        }
      }
      goto label_05842846;
    }
    goto label_0584284b;
  }
  if (userData->klass != g_data_07556710) {
    pIVar2 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
    pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    pSVar12 = "UserData ({0}) does not contain PhotonViewId. Remote voice p#{1} v#{2} not linked. Do you have a Recorder not used with a PhotonVoiceView? is this expected?";
    pIVar4 = (Il2CppObject *)
             (*userData->klass->vtable[3].methodPtr)(userData,userData->klass->vtable[3].method);
    if (pSVar3 == (System_Object_array *)0x0) goto label_0584284b;
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((int)pSVar3->max_length == 0) goto label_05842846;
    pSVar3->m_Items[0] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
    uStack_38 = CONCAT44(playerId,(undefined4)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((pSVar3->max_length & 0xfffffffe) == 0) goto label_05842846;
    pSVar3->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
    uStack_38._0_4_ = CONCAT13(voiceId,(undefined3)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((uint)pSVar3->max_length < 3) goto label_05842846;
    pSVar3->m_Items[2] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 2);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0584284b;
    pIVar9 = pIVar2->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar11 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar13) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar6 = pIVar9->vtable + (*(int *)((long)&pIVar11->offset + lVar13) + 1);
          goto label_0584261e;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar10 * 0x10 != lVar13);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0584261e:
    method_00 = pVVar6->method;
    goto label_058427fe;
  }
  piVar7 = il2cpp_vm_Object_Unbox(userData);
  y = Photon_Pun_PhotonView__Find(*piVar7,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
  if (bVar1) {
label_058424aa:
    pIVar2 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
    pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (pSVar3 == (System_Object_array *)0x0) {
label_0584284b:
      ThrowNullReferenceException();
    }
    pIVar4 = il2cpp_vm_Object_IsInst(userData,(((pSVar3->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) {
label_05842850:
      pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
    }
    if ((int)pSVar3->max_length == 0) {
label_05842846:
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[0] = userData;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
    uStack_38 = CONCAT44(playerId,(undefined4)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((pSVar3->max_length & 0xfffffffe) == 0) goto label_05842846;
    pSVar3->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
    uStack_38._0_4_ = CONCAT13(voiceId,(undefined3)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((uint)pSVar3->max_length < 3) goto label_05842846;
    pSVar3->m_Items[2] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 2);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0584284b;
    pIVar9 = pIVar2->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    pSVar12 = "No PhotonView with ID {0} found. Remote voice p#{1} v#{2} not linked.";
    if (uVar10 != 0) {
      pIVar11 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar13) ==
            TypeInfo_Photon_Voice_ILogger) goto label_058427de;
        lVar13 = lVar13 + 0x10;
      } while (uVar10 * 0x10 != lVar13);
    }
  }
  else {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (!bVar1) goto label_058424aa;
    if (y == (Photon_Pun_PhotonView_o *)0x0) goto label_0584284b;
    y_00 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)y,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonVoiceView);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)0x0,y_00,(MethodInfo *)0x0);
    if (!bVar1) {
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar1 = UnityEngine_Object__op_Implicit(y_00,(MethodInfo *)0x0);
      if (bVar1) {
        pIVar2 = (Il2CppObject *)
                 Photon_Voice_Unity_VoiceConnection__get_Logger
                           ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
        pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
        if (pSVar3 == (System_Object_array *)0x0) goto label_0584284b;
        pIVar4 = il2cpp_vm_Object_IsInst(userData,(((pSVar3->obj).klass)->_1).element_class);
        if (pIVar4 != (Il2CppObject *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            pSVar3->m_Items[0] = userData;
            Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
            uStack_38 = CONCAT44(playerId,(undefined4)uStack_38);
            pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
            if ((pIVar4 != (Il2CppObject *)0x0) &&
               (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
               pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
            if ((pSVar3->max_length & 0xfffffffe) != 0) {
              pSVar3->m_Items[1] = pIVar4;
              Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
              uStack_38._0_4_ = CONCAT13(voiceId,(undefined3)uStack_38);
              pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
              if ((pIVar4 != (Il2CppObject *)0x0) &&
                 (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
                 pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
              if (2 < (uint)pSVar3->max_length) {
                pSVar3->m_Items[2] = pIVar4;
                Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 2);
                pSVar12 = "Using PhotonVoiceView {0} Speaker for remote voice p#{1} v#{2}.";
                if (pIVar2 != (Il2CppObject *)0x0) {
                  pIVar9 = pIVar2->klass;
                  uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
                  if (uVar10 != 0) {
                    pIVar11 = (pIVar9->_1).interfaceOffsets;
                    lVar13 = 0;
                    do {
                      if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar13) ==
                          TypeInfo_Photon_Voice_ILogger) {
                        pVVar6 = pIVar9->vtable + (*(int *)((long)&pIVar11->offset + lVar13) + 2);
                        goto label_0584282b;
                      }
                      lVar13 = lVar13 + 0x10;
                    } while (uVar10 * 0x10 != lVar13);
                  }
                  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                                     (pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0584282b:
                  (*pVVar6->methodPtr)(pIVar2,pSVar12,pSVar3,pVVar6->method);
                  if (y_00 != (UnityEngine_Object_o *)0x0) {
                    return (Photon_Voice_Unity_Speaker_o *)(*(uint64_t *)((char *)y_00 + 0x40));
                  }
                }
                goto label_0584284b;
              }
            }
          }
          goto label_05842846;
        }
        goto label_05842850;
      }
    }
    pIVar2 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceConnection__get_Logger
                       ((Photon_Voice_Unity_VoiceConnection_o *)__this,(MethodInfo *)0x0);
    pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (pSVar3 == (System_Object_array *)0x0) goto label_0584284b;
    pIVar4 = il2cpp_vm_Object_IsInst(userData,(((pSVar3->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) goto label_05842850;
    if ((int)pSVar3->max_length == 0) goto label_05842846;
    pSVar3->m_Items[0] = userData;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
    uStack_38 = CONCAT44(playerId,(undefined4)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((pSVar3->max_length & 0xfffffffe) == 0) goto label_05842846;
    pSVar3->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
    uStack_38._0_4_ = CONCAT13(voiceId,(undefined3)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 3));
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) goto label_05842850;
    if ((uint)pSVar3->max_length < 3) goto label_05842846;
    pSVar3->m_Items[2] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 2);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0584284b;
    pIVar9 = pIVar2->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    pSVar12 = "No PhotonVoiceView attached to the PhotonView with ID {0}. Remote voice p#{1} v#{2} not linked.";
    if (uVar10 != 0) {
      pIVar11 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar13) ==
            TypeInfo_Photon_Voice_ILogger) goto label_058427de;
        lVar13 = lVar13 + 0x10;
      } while (uVar10 * 0x10 != lVar13);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058427f4:
  method_00 = pVVar6->method;
label_058427fe:
  (*pVVar6->methodPtr)(pIVar2,pSVar12,pSVar3,method_00);
  return (Photon_Voice_Unity_Speaker_o *)0x0;
label_058427de:
  pVVar6 = pIVar9->vtable + (*(int *)((long)&pIVar11->offset + lVar13) + 1);
  goto label_058427f4;
}


// Photon.Voice.PUN.PunVoiceClient$$GetVoiceRoomName
// il2cpp: System_String_o* Photon_Voice_PUN_PunVoiceClient__GetVoiceRoomName (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5842860
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5842888: jmp 0x5842926
// asm:   0x58428e7: jmp 0x5842926

System_String_o *
Photon_Voice_PUN_PunVoiceClient__GetVoiceRoomName
          (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  Photon_Realtime_Room_o *pPVar3;
  System_String_o *pSVar4;
  
  if (Il2CppMethodInitialized_07544fd7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"vc");
    Il2CppMethodInitialized_07544fd7 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  if (bVar2) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    }
    else {
      pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    }
    if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
      if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
      if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
        bVar2 = System_String__IsNullOrEmpty((pPVar3->fields).name,(MethodInfo *)0x0);
        if (bVar2) {
          return (System_String_o *)0x0;
        }
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
          pSVar4 = System_String__Concat_52f0320
                             ((pPVar3->fields).name,"vc",(MethodInfo *)0x0);
          return pSVar4;
        }
      }
      ThrowNullReferenceException();
    }
  }
  return (System_String_o *)0x0;
}


// Photon.Voice.PUN.PunVoiceClient$$OnPunStateChange
// il2cpp: void Photon_Voice_PUN_PunVoiceClient__OnPunStateChange (Photon_Voice_PUN_PunVoiceClient_o* __this, int32_t s1, int32_t s2, const MethodInfo* method);
// 0x5842970

void Photon_Voice_PUN_PunVoiceClient__OnPunStateChange
               (Photon_Voice_PUN_PunVoiceClient_o *__this,int32_t s1,int32_t s2,MethodInfo *method)

{
  Photon_Voice_VoiceFollowClient__LeaderStateChanged
            ((Photon_Voice_VoiceFollowClient_o *)__this,s2,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.PUN.PunVoiceClient$$ConnectVoice
// il2cpp: bool Photon_Voice_PUN_PunVoiceClient__ConnectVoice (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5842980
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5842aca: jmp 0x5842bfd
// asm:   0x5842b28: jmp 0x5842c6c

bool Photon_Voice_PUN_PunVoiceClient__ConnectVoice
               (Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  Photon_Realtime_AppSettings_o *__this_00;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Voice_LoadBalancingTransport_o *pPVar4;
  bool bVar5;
  int32_t value;
  Photon_Realtime_AppSettings_o *pPVar6;
  Photon_Pun_ServerSettings_o *pPVar7;
  System_String_o *pSVar8;
  Photon_Realtime_AuthenticationValues_o *pPVar9;
  Photon_Voice_LoadBalancingTransport_o *pPVar10;
  Photon_Realtime_AuthenticationValues_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544fd8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AppSettings);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544fd8 = '\x01';
  }
  if ((__this->fields).usePunAppSettings == false) {
    pPVar6 = (Photon_Realtime_AppSettings_o *)0x0;
    cVar1 = (__this->fields).usePunAuthValues;
  }
  else {
    pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AppSettings);
    Photon_Realtime_AppSettings___ctor(pPVar6,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar7 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings((MethodInfo *)0x0);
    if ((pPVar7 == (Photon_Pun_ServerSettings_o *)0x0) ||
       (__this_00 = (pPVar7->fields).AppSettings, __this_00 == (Photon_Realtime_AppSettings_o *)0x0))
    goto label_05842c6c;
    pPVar6 = Photon_Realtime_AppSettings__CopyTo(__this_00,pPVar6,(MethodInfo *)0x0);
    pSVar8 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
    bVar5 = System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
    if (!bVar5) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pSVar8 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
      if (pPVar6 == (Photon_Realtime_AppSettings_o *)0x0) goto label_05842c6c;
      (pPVar6->fields).FixedRegion = pSVar8;
      Il2CppCodeGenWriteBarrier(&(pPVar6->fields).FixedRegion);
    }
    pPVar10 = (__this->fields).client;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (value = Photon_Realtime_LoadBalancingClient__get_SerializationProtocol(pPVar3,(MethodInfo *)0x0),
       pPVar10 == (Photon_Voice_LoadBalancingTransport_o *)0x0)) goto label_05842c6c;
    Photon_Realtime_LoadBalancingClient__set_SerializationProtocol
              ((Photon_Realtime_LoadBalancingClient_o *)pPVar10,value,(MethodInfo *)0x0);
    cVar1 = (__this->fields).usePunAuthValues;
  }
  if (cVar1 == '\0') goto label_05842bfd;
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar9 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)0x0);
    if (pPVar9 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_05842b00;
label_05842b3e:
    pPVar10 = (__this->fields).client;
    if (pPVar10 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_05842c6c;
    if ((pPVar10->fields)._AuthValues_k__BackingField == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      targetAddress = &(pPVar10->fields)._AuthValues_k__BackingField;
      pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
      Photon_Realtime_AuthenticationValues___ctor(pPVar9,(MethodInfo *)0x0);
      *targetAddress = pPVar9;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar10 = (__this->fields).client;
      uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar9 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)0x0);
    pPVar4 = (__this->fields).client;
    if (((pPVar4 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
        (pPVar9 == (Photon_Realtime_AuthenticationValues_o *)0x0)) ||
       (pPVar9 = Photon_Realtime_AuthenticationValues__CopyTo
                           (pPVar9,(pPVar4->fields)._AuthValues_k__BackingField,(MethodInfo *)0x0),
       pPVar10 == (Photon_Voice_LoadBalancingTransport_o *)0x0)) goto label_05842c6c;
    (pPVar10->fields)._AuthValues_k__BackingField = pPVar9;
    Il2CppCodeGenWriteBarrier(&(pPVar10->fields)._AuthValues_k__BackingField);
    pPVar10 = (__this->fields).client;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_05842b15;
label_05842bc3:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  else {
    pPVar9 = Photon_Pun_PhotonNetwork__get_AuthValues((MethodInfo *)0x0);
    if (pPVar9 != (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_05842b3e;
label_05842b00:
    pPVar10 = (__this->fields).client;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_05842bc3;
label_05842b15:
    pPVar3 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  }
  if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
     (pPVar10 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) {
    (pPVar10->fields).AuthMode = (pPVar3->fields).AuthMode;
    pPVar10 = (__this->fields).client;
    if (pPVar10 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      (pPVar10->fields).EncryptionMode = (pPVar3->fields).EncryptionMode;
label_05842bfd:
      bVar5 = (*(__this->klass->vtable)._7_ConnectUsingSettings.methodPtr)
                        (__this,pPVar6,(__this->klass->vtable)._7_ConnectUsingSettings.method);
      return bVar5;
    }
  }
label_05842c6c:
  ThrowNullReferenceException();
}


// Photon.Voice.PUN.PunVoiceClient$$.ctor
// il2cpp: void Photon_Voice_PUN_PunVoiceClient___ctor (Photon_Voice_PUN_PunVoiceClient_o* __this, const MethodInfo* method);
// 0x5842c80

void Photon_Voice_PUN_PunVoiceClient___ctor(Photon_Voice_PUN_PunVoiceClient_o *__this,MethodInfo *method)

{
  (__this->fields).usePunAppSettings = true;
  (__this->fields).usePunAuthValues = true;
  Photon_Voice_VoiceFollowClient___ctor((Photon_Voice_VoiceFollowClient_o *)__this,(MethodInfo *)0x0);
  return;
}


