// Type: Photon.Pun.PhotonHandler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonHandler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonHandler.cs
// --------------------------------

// Photon.Pun.PhotonHandler.<>c$$.cctor
// il2cpp: void Photon_Pun_PhotonHandler___c___cctor (const MethodInfo* method);
// 0x57ca520

void Photon_Pun_PhotonHandler___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544bc0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler_c);
    Il2CppMethodInitialized_07544bc0 = '\x01';
  }
  __this = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Pun_PhotonHandler_c->static_fields->__9 = (Photon_Pun_PhotonHandler___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonHandler_c->static_fields->__9);
  return;
}


// Photon.Pun.PhotonHandler.<>c$$.ctor
// il2cpp: void Photon_Pun_PhotonHandler___c___ctor (Photon_Pun_PhotonHandler___c_o* __this, const MethodInfo* method);
// 0x57ca590

void Photon_Pun_PhotonHandler___c___ctor(Photon_Pun_PhotonHandler___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonHandler.<>c$$<Start>b__13_0
// il2cpp: void Photon_Pun_PhotonHandler___c___Start_b__13_0 (Photon_Pun_PhotonHandler___c_o* __this, UnityEngine_SceneManagement_Scene_o scene, int32_t loadingMode, const MethodInfo* method);
// 0x57ca5a0

void Photon_Pun_PhotonHandler___c___Start_b__13_0
               (Photon_Pun_PhotonHandler___c_o *__this,UnityEngine_SceneManagement_Scene_o scene,
               int32_t loadingMode,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544bc1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bc1 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    Photon_Pun_PhotonNetwork__NewSceneLoaded((MethodInfo *)klass);
    return;
  }
  Photon_Pun_PhotonNetwork__NewSceneLoaded((MethodInfo *)klass);
  return;
}


// Photon.Pun.PhotonHandler$$get_Instance
// il2cpp: Photon_Pun_PhotonHandler_o* Photon_Pun_PhotonHandler__get_Instance (const MethodInfo* method);
// 0x57c5ab0

Photon_Pun_PhotonHandler_o * Photon_Pun_PhotonHandler__get_Instance(MethodInfo *method)

{
  bool bVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  UnityEngine_Object_o *__this;
  
  if (Il2CppMethodInitialized_07544baf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectOfType_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonMono");
    Il2CppMethodInitialized_07544baf = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  pPVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pPVar2 = UnityEngine_Object__FindObjectOfType_object_
                       ((MethodInfo_35A3D50 *)MethodInfo_UnityEngine_Object_FindObjectOfType_PhotonHandler);
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance = pPVar2;
    Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance);
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance,
                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      __this = (UnityEngine_Object_o *)
               il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
      UnityEngine_GameObject___ctor_691aa10((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
      if (__this == (UnityEngine_Object_o *)0x0) {
        ThrowNullReferenceException();
      }
      UnityEngine_Object__set_name(__this,"PhotonMono",(MethodInfo *)0x0);
      pPVar2 = UnityEngine_GameObject__AddComponent_object_
                         ((UnityEngine_GameObject_o *)__this,
                          (MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_PhotonHandler);
      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
      }
      TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance = pPVar2;
      Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance);
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  return TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance;
}


// Photon.Pun.PhotonHandler$$Awake
// il2cpp: void Photon_Pun_PhotonHandler__Awake (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c5c70

void Photon_Pun_PhotonHandler__Awake(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *pSVar1;
  Photon_Pun_PhotonHandler_o *pPVar2;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544bb0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    Il2CppMethodInitialized_07544bb0 = '\x01';
  }
  pSVar1 = (__this->fields).swSendOutgoing;
  if (pSVar1 != (System_Diagnostics_Stopwatch_o *)0x0) {
    System_Diagnostics_Stopwatch__Start(pSVar1,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).swViewUpdate;
    if (pSVar1 != (System_Diagnostics_Stopwatch_o *)0x0) {
      System_Diagnostics_Stopwatch__Start(pSVar1,(MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
      }
      pPVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar3) {
        if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
          pPVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance;
        }
        else {
          pPVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance;
        }
        if (pPVar2 != __this) {
          if ((((Il2CppClass *)TypeInfo_UnityEngine_Object)->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
          }
          UnityEngine_Object__Destroy_69214e0((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
          return;
        }
      }
      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
      }
      TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance = __this;
      Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_PhotonHandler->static_fields->instance);
      Photon_Realtime_ConnectionHandler__Awake
                ((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonHandler$$OnEnable
// il2cpp: void Photon_Pun_PhotonHandler__OnEnable (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c5dc0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c60be: cmp byte ptr [rip + 0x1d7eb19], 0
// asm:   0x57c60c5: je 0x57c6179
// asm:   0x57c61f5: jmp 0x57c6034

void Photon_Pun_PhotonHandler__OnEnable(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  Photon_Realtime_SupportLogger_o **targetAddress;
  byte bVar1;
  uint32_t uVar2;
  Photon_Realtime_SupportLogger_o *x;
  System_Object_array *args;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  Photon_Pun_PhotonHandler_o *x_00;
  Photon_Pun_ServerSettings_o *pPVar6;
  UnityEngine_GameObject_o *pUVar7;
  Photon_Realtime_SupportLogger_o *pPVar8;
  Il2CppClass *pIVar9;
  Photon_Realtime_LoadBalancingClient_o *value;
  Photon_Pun_PhotonHandler_c *method_00;
  MethodInfo *pMVar10;
  
  if (Il2CppMethodInitialized_07544bb1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_SupportLogger);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_GetComponent_SupportLogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"Cached SupportLogger component is different from the one attached to PhotonMono GameObject");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonHandler is a singleton but there are multiple instances. this != Instance.");
    Il2CppMethodInitialized_07544bb1 = '\x01';
  }
  method_00 = TypeInfo_Photon_Pun_PhotonHandler;
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  x_00 = Photon_Pun_PhotonHandler__get_Instance((MethodInfo *)method_00);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"PhotonHandler is a singleton but there are multiple instances. this != Instance.",(MethodInfo *)0x0);
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  value = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  pMVar10 = (MethodInfo *)&(__this->fields)._Client_k__BackingField;
  (__this->fields)._Client_k__BackingField = value;
  Il2CppCodeGenWriteBarrier((void **)pMVar10);
  pPVar6 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(pMVar10);
  if (pPVar6 == (Photon_Pun_ServerSettings_o *)0x0) goto label_057c61fa;
  if ((pPVar6->fields).EnableSupportLogger == false) goto label_057c60ae;
  pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto label_057c61fa;
  pPVar8 = UnityEngine_GameObject__GetComponent_object_
                     (pUVar7,(MethodInfo_353B730 *)
                             MethodInfo_UnityEngine_GameObject_GetComponent_SupportLogger);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto label_057c61fa;
    pPVar8 = UnityEngine_GameObject__AddComponent_object_
                       (pUVar7,(MethodInfo_353B6A0 *)
                               MethodInfo_UnityEngine_GameObject_AddComponent_SupportLogger);
  }
  x = (__this->fields).supportLoggerComponent;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  targetAddress = &(__this->fields).supportLoggerComponent;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (pPVar8 == (Photon_Realtime_SupportLogger_o *)0x0) goto label_057c61fa;
    iVar4 = UnityEngine_Object__GetInstanceID((UnityEngine_Object_o *)pPVar8,(MethodInfo *)0x0);
    if (*targetAddress == (Photon_Realtime_SupportLogger_o *)0x0) goto label_057c61fa;
    iVar5 = UnityEngine_Object__GetInstanceID((UnityEngine_Object_o *)*targetAddress,(MethodInfo *)0x0);
    pMVar10 = MethodInfo_System_Array_Empty_object;
    if (iVar4 == iVar5) goto label_057c606a;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_057c61c6;
label_057c600e:
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_057c601b;
label_057c61db:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_057c600e;
label_057c61c6:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_057c61db;
label_057c601b:
      pIVar9 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    }
    args = *(System_Object_array **)pIVar9->static_fields;
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarningFormat("Cached SupportLogger component is different from the one attached to PhotonMono GameObject",args,(MethodInfo *)0x0);
  }
label_057c606a:
  *targetAddress = pPVar8;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar8 = *targetAddress;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (pPVar8 == (Photon_Realtime_SupportLogger_o *)0x0) {
label_057c61fa:
    ThrowNullReferenceException();
  }
  value = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
  Photon_Realtime_SupportLogger__set_Client(pPVar8,value,(MethodInfo *)0x0);
label_057c60ae:
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544bde == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bde = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pIVar9 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  (__this->fields).UpdateInterval =
       (int)(short)(1000 / (int)(short)(1000 / (long)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->
                                                     sendFrequency));
  if (Il2CppMethodInitialized_07544be0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544be0 = '\x01';
    pIVar9 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  (__this->fields).UpdateIntervalOnSerialize =
       (int)(short)(1000 / (int)(short)(1000 / (long)pIVar9->static_fields->serializationFrequency));
  Photon_Pun_PhotonNetwork__AddCallbackTarget((Il2CppObject *)__this,(MethodInfo *)value);
  Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread
            ((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonHandler$$Start
// il2cpp: void Photon_Pun_PhotonHandler__Start (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c65f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c672f: jmp 0x57c663c

void Photon_Pun_PhotonHandler__Start(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *object;
  Photon_Pun_PhotonHandler___c_StaticFields *pPVar2;
  UnityEngine_Events_UnityAction_T0__T1__o *__this_00;
  
  if (Il2CppMethodInitialized_07544bb2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_SceneManagement_SceneManager);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_PhotonHandler_c_Start_b__13_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler_c);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Events_UnityAction_Scene_LoadSceneMode);
    Il2CppMethodInitialized_07544bb2 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonHandler_c->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonHandler_c->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler_c);
    pPVar2 = TypeInfo_Photon_Pun_PhotonHandler_c->static_fields;
    __this_00 = (UnityEngine_Events_UnityAction_T0__T1__o *)pPVar2->__9__13_0;
  }
  else {
    pPVar2 = ((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler_c)->static_fields;
    __this_00 = (UnityEngine_Events_UnityAction_T0__T1__o *)pPVar2->__9__13_0;
  }
  if (__this_00 == (UnityEngine_Events_UnityAction_T0__T1__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler_c);
      pPVar2 = TypeInfo_Photon_Pun_PhotonHandler_c->static_fields;
    }
    object = (Il2CppObject *)pPVar2->__9;
    __this_00 = (UnityEngine_Events_UnityAction_T0__T1__o *)
                il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_UnityEngine_Events_UnityAction_Scene_LoadSceneMode);
    UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor
              (__this_00,object,(intptr_t)MethodInfo_Photon_Pun_PhotonHandler_c_Start_b__13_0,
               (MethodInfo_4311E90 *)0x0);
    pPVar2 = TypeInfo_Photon_Pun_PhotonHandler_c->static_fields;
    pPVar2->__9__13_0 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)__this_00;
    Il2CppCodeGenWriteBarrier(&pPVar2->__9__13_0);
    uVar1 = (TypeInfo_UnityEngine_SceneManagement_SceneManager->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager)->_2).
            cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_SceneManagement_SceneManager);
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded
            ((UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonHandler$$OnDisable
// il2cpp: void Photon_Pun_PhotonHandler__OnDisable (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c6740

void Photon_Pun_PhotonHandler__OnDisable(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544bb3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bb3 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,method);
  Photon_Realtime_ConnectionHandler__OnDisable
            ((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonHandler$$FixedUpdate
// il2cpp: void Photon_Pun_PhotonHandler__FixedUpdate (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c6a50

void Photon_Pun_PhotonHandler__FixedUpdate(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  if (Il2CppMethodInitialized_07544bb4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bb4 = '\x01';
  }
  fVar2 = UnityEngine_Time__get_timeScale((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pfVar1 = &TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MinimalTimeScaleToDispatchInFixedUpdate;
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      return;
    }
  }
  else {
    pfVar1 = &TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MinimalTimeScaleToDispatchInFixedUpdate;
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      return;
    }
  }
  Photon_Pun_PhotonHandler__Dispatch((Photon_Pun_PhotonHandler_o *)TypeInfo_Photon_Pun_PhotonNetwork,method);
  return;
}


// Photon.Pun.PhotonHandler$$LateUpdate
// il2cpp: void Photon_Pun_PhotonHandler__LateUpdate (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c6dc0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c6e4d: jmp 0x57c6f3d
// asm:   0x57c6f97: nop word ptr [rax + rax]
// asm:   0x57c70b6: jmp 0x57c7163
// asm:   0x57c715e: jmp 0x57c6f6f

void Photon_Pun_PhotonHandler__LateUpdate(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  int iVar1;
  char cVar2;
  uint32_t uVar3;
  Photon_Realtime_LoadBalancingClient_o *pPVar4;
  Photon_Realtime_LoadBalancingPeer_o *pPVar5;
  System_Diagnostics_Stopwatch_o *pSVar6;
  bool bVar7;
  int64_t iVar8;
  Photon_Pun_PhotonHandler_StaticFields *pPVar9;
  int iVar10;
  Photon_Pun_PhotonNetwork_c *method_00;
  float fVar11;
  
  if (Il2CppMethodInitialized_07544bb5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bb5 = '\x01';
  }
  fVar11 = UnityEngine_Time__get_timeScale((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (fVar11 <= TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MinimalTimeScaleToDispatchInFixedUpdate)
    goto label_057c6e77;
label_057c6e22:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c6e2b;
label_057c6e88:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544cc1 == '\0') goto label_057c6e96;
label_057c6e34:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c6e40;
label_057c6eb5:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning;
  }
  else {
    if (TypeInfo_Photon_Pun_PhotonNetwork->static_fields->MinimalTimeScaleToDispatchInFixedUpdate < fVar11)
    goto label_057c6e22;
label_057c6e77:
    Photon_Pun_PhotonHandler__Dispatch((Photon_Pun_PhotonHandler_o *)TypeInfo_Photon_Pun_PhotonNetwork,method)
    ;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c6e88;
label_057c6e2b:
    if (g_data_07544cc1 != '\0') goto label_057c6e34;
label_057c6e96:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544cc1 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c6eb5;
label_057c6e40:
    cVar2 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning;
  }
  if (cVar2 != '\0') {
    pSVar6 = (__this->fields).swViewUpdate;
    if (pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057c7163;
    iVar8 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
    if ((__this->fields).UpdateIntervalOnSerialize + -8 <= iVar8) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      Photon_Pun_PhotonNetwork__RunViewUpdate((MethodInfo *)method_00);
      pSVar6 = (__this->fields).swViewUpdate;
      if (pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057c7163;
      System_Diagnostics_Stopwatch__Restart(pSVar6,(MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
      }
      TypeInfo_Photon_Pun_PhotonHandler->static_fields->SendAsap = true;
    }
  }
  if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    cVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->SendAsap;
  }
  else {
    cVar2 = TypeInfo_Photon_Pun_PhotonHandler->static_fields->SendAsap;
  }
  if (cVar2 == '\0') {
    pSVar6 = (__this->fields).swSendOutgoing;
    if (pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0) {
label_057c7163:
      ThrowNullReferenceException();
    }
    iVar8 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
    if (iVar8 < (__this->fields).UpdateInterval) {
      return;
    }
    uVar3 = (TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar3 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar3 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
  }
  TypeInfo_Photon_Pun_PhotonHandler->static_fields->SendAsap = false;
  bVar7 = true;
  iVar10 = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c7056;
label_057c6fa0:
  if (g_data_07544cc1 == '\0') goto label_057c7068;
label_057c6fad:
  uVar3 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  do {
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    if ((~bVar7 & 1U) != 0 || TypeInfo_Photon_Pun_PhotonNetwork->static_fields->isMessageQueueRunning == false
       ) {
label_057c7094:
      if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
        pPVar9 = TypeInfo_Photon_Pun_PhotonHandler->static_fields;
        iVar1 = pPVar9->MaxDatagrams;
      }
      else {
        pPVar9 = TypeInfo_Photon_Pun_PhotonHandler->static_fields;
        iVar1 = pPVar9->MaxDatagrams;
      }
      if (iVar10 < iVar1) {
        pSVar6 = (__this->fields).swSendOutgoing;
      }
      else {
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
          pPVar9 = TypeInfo_Photon_Pun_PhotonHandler->static_fields;
        }
        pPVar9->SendAsap = true;
        pSVar6 = (__this->fields).swSendOutgoing;
      }
      if (pSVar6 != (System_Diagnostics_Stopwatch_o *)0x0) {
        System_Diagnostics_Stopwatch__Restart(pSVar6,(MethodInfo *)0x0);
        return;
      }
      goto label_057c7163;
    }
    if ((TypeInfo_Photon_Pun_PhotonHandler->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonHandler);
    }
    if (TypeInfo_Photon_Pun_PhotonHandler->static_fields->MaxDatagrams <= iVar10) goto label_057c7094;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->NetworkingClient;
    if ((pPVar4 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar5 = (pPVar4->fields)._LoadBalancingPeer_k__BackingField,
       pPVar5 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057c7163;
    bVar7 = (*(pPVar5->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                      (pPVar5,(pPVar5->klass->vtable)._12_SendOutgoingCommands.method);
    iVar10 = iVar10 + 1;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c6fa0;
label_057c7056:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544cc1 != '\0') goto label_057c6fad;
label_057c7068:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544cc1 = '\x01';
    uVar3 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  } while( true );
}


// Photon.Pun.PhotonHandler$$Dispatch
// il2cpp: void Photon_Pun_PhotonHandler__Dispatch (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c6ad0
// eh: try 0x57c6bbc..0x57c6c03 -> pad 0x57c6c08 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: runtime default class]
// eh: try 0x57c6c25..0x57c6da6 -> pad 0x57c6da8 (+1 call sites) cleanup
// eh: try 0x57c6dab..0x57c6db0 -> pad 0x57c6db8 catch (...) [compiler noexcept guard]
// asm: 70 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c6b5f: jmp 0x57c6c5d
// asm:   0x57c6c08: jmp 0x57c6c0e
// asm:   0x57c6c0a: jmp 0x57c6c0e
// asm:   0x57c6c0c: jmp 0x57c6c0e
// asm:   0x57c6c0e: mov r12, rax
// asm:   0x57c6c11: cmp edx, 1
// asm:   0x57c6c14: jne 0x57c6db0
// asm:   0x57c6c1a: mov rdi, r12
// asm:   0x57c6c1d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c6c22: mov r12, rax
// asm:   0x57c6c25: mov rdi, r15
// asm:   0x57c6c28: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c6c2d: mov rcx, qword ptr [r12]
// asm:   0x57c6c31: mov rsi, qword ptr [rcx]
// asm:   0x57c6c34: mov rdi, rax
// asm:   0x57c6c37: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57c6c3c: test al, al
// asm:   0x57c6c3e: je 0x57c6d84
// asm:   0x57c6c44: test r14, r14
// asm:   0x57c6c47: jne 0x57c6c4d
// asm:   0x57c6c49: mov r14, qword ptr [r12]
// asm:   0x57c6c4d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c6c52: inc ebp
// asm:   0x57c6c54: mov dword ptr [rsp + 4], ebp
// asm:   0x57c6c58: jmp 0x57c6b30
// asm:   0x57c6d09: lea rdi, [rsp + 4]
// asm:   0x57c6d0e: xor esi, esi
// asm:   0x57c6d10: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x57c6d15: mov r15, rax
// asm:   0x57c6d18: lea rdi, [rip + 0x1b105d9]  ; "Caught "
// asm:   0x57c6d1f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c6d24: mov rbx, rax
// asm:   0x57c6d27: lea rdi, [rip + 0x1b07a32]  ; " exception(s) in methods called by DispatchIncomingCommands(). Rethrowing first only (see above)."
// asm:   0x57c6d2e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c6d33: mov rdi, rbx
// asm:   0x57c6d36: mov rsi, r15
// asm:   0x57c6d39: mov rdx, rax
// asm:   0x57c6d3c: xor ecx, ecx
// asm:   0x57c6d3e: call 0x5401f10  ; System_String__Concat()
// asm:   0x57c6d43: mov r15, rax
// asm:   0x57c6d46: lea rdi, [rip + 0x1aae3e3]  ; TypeInfo_System_AggregateException
// asm:   0x57c6d4d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c6d52: mov rdi, rax
// asm:   0x57c6d55: call 0x30d6370  ; il2cpp_runtime_helper_030d6370()
// asm:   0x57c6d5a: mov rbx, rax
// asm:   0x57c6d5d: mov rdi, rax
// asm:   0x57c6d60: mov rsi, r15
// asm:   0x57c6d63: mov rdx, r14
// asm:   0x57c6d66: xor ecx, ecx
// asm:   0x57c6d68: call 0x5517fd0  ; System_AggregateException___ctor()
// asm:   0x57c6d6d: lea rdi, [rip + 0x1ae9164]  ; MethodInfo_Photon_Pun_PhotonHandler_Dispatch
// asm:   0x57c6d74: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c6d79: mov rdi, rbx
// asm:   0x57c6d7c: mov rsi, rax
// asm:   0x57c6d7f: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x57c6d84: mov edi, 8
// asm:   0x57c6d89: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57c6d8e: mov rcx, qword ptr [r12]
// asm:   0x57c6d92: mov qword ptr [rax], rcx
// asm:   0x57c6d95: lea rsi, [rip + 0x1666764]
// asm:   0x57c6d9c: mov rdi, rax
// asm:   0x57c6d9f: xor edx, edx
// asm:   0x57c6da1: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57c6da6: jmp 0x57c6da8
// asm:   0x57c6da8: mov r12, rax
// asm:   0x57c6dab: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c6db0: mov rdi, r12
// asm:   0x57c6db3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c6db8: mov rdi, rax
// asm:   0x57c6dbb: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonHandler__Dispatch(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  bool bVar5;
  Photon_Pun_PhotonNetwork_StaticFields *pPVar6;
  
  if (Il2CppMethodInitialized_07544bb6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"NetworkPeer broke!");
    Il2CppMethodInitialized_07544bb6 = '\x01';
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
    if ((((Il2CppClass *)TypeInfo_UnityEngine_Debug)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"NetworkPeer broke!",(MethodInfo *)0x0);
    return;
  }
  bVar5 = true;
  do {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      if (g_data_07544cc1 == '\0') goto label_057c6b7e;
label_057c6b46:
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c6b53;
label_057c6b9a:
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      bVar1 = pPVar6->isMessageQueueRunning;
    }
    else {
      if (g_data_07544cc1 != '\0') goto label_057c6b46;
label_057c6b7e:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      g_data_07544cc1 = '\x01';
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c6b9a;
label_057c6b53:
      pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
      bVar1 = pPVar6->isMessageQueueRunning;
    }
    if ((bVar1 & bVar5) == 0) {
      return;
    }
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar6 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields;
    }
    if (pPVar6->NetworkingClient == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
    pPVar4 = (pPVar6->NetworkingClient->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar5 = (*(pPVar4->klass->vtable)._14_DispatchIncomingCommands.methodPtr)
                      (pPVar4,(pPVar4->klass->vtable)._14_DispatchIncomingCommands.method);
  } while( true );
}


// Photon.Pun.PhotonHandler$$OnCreatedRoom
// il2cpp: void Photon_Pun_PhotonHandler__OnCreatedRoom (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c76c0

void Photon_Pun_PhotonHandler__OnCreatedRoom(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  System_String_o *levelId;
  
  if (Il2CppMethodInitialized_07544bb7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bb7 = '\x01';
  }
  levelId = Photon_Pun_SceneManagerHelper__get_ActiveSceneName((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced((Il2CppObject *)levelId,method);
    return;
  }
  Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced((Il2CppObject *)levelId,method);
  return;
}


// Photon.Pun.PhotonHandler$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Pun_PhotonHandler__OnRoomPropertiesUpdate (Photon_Pun_PhotonHandler_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57c7ca0

void Photon_Pun_PhotonHandler__OnRoomPropertiesUpdate
               (Photon_Pun_PhotonHandler_o *__this,ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,
               MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppClass *klass;
  
  if (Il2CppMethodInitialized_07544bb8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bb8 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
  }
  TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(klass);
    Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)klass);
    return;
  }
  Photon_Pun_PhotonNetwork__LoadLevelIfSynced((MethodInfo *)klass);
  return;
}


// Photon.Pun.PhotonHandler$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Pun_PhotonHandler__OnPlayerPropertiesUpdate (Photon_Pun_PhotonHandler_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57c7fb0

void Photon_Pun_PhotonHandler__OnPlayerPropertiesUpdate
               (Photon_Pun_PhotonHandler_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  return;
}


// Photon.Pun.PhotonHandler$$OnMasterClientSwitched
// il2cpp: void Photon_Pun_PhotonHandler__OnMasterClientSwitched (Photon_Pun_PhotonHandler_o* __this, Photon_Realtime_Player_o* newMasterClient, const MethodInfo* method);
// 0x57c7fc0
// eh: try 0x57c80e4..0x57c81ff -> pad 0x57c820b (+7 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57c8225..0x57c822a -> pad 0x57c8249 cleanup
// eh: try 0x57c824c..0x57c8256 -> pad 0x57c825e catch (...) [compiler noexcept guard]
// asm: 40 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c8044: cmp byte ptr [rip + 0x1d7cbf8], 0
// asm:   0x57c804b: je 0x57c813e
// asm:   0x57c80c6: lea r12, [rip + 0x1ad7b3b]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
// asm:   0x57c80cd: mov r15, rsp
// asm:   0x57c80d0: lea r13, [rip + 0x1ad7b39]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
// asm:   0x57c80d7: nop word ptr [rax + rax]
// asm:   0x57c8191: lea r14, [rip + 0x1ad7a70]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
// asm:   0x57c8198: mov rbx, rsp
// asm:   0x57c819b: lea r15, [rip + 0x1ad7a6e]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
// asm:   0x57c81a2: nop word ptr cs:[rax + rax]
// asm:   0x57c81ff: jmp 0x57c820d
// asm:   0x57c8201: jmp 0x57c820d
// asm:   0x57c8203: jmp 0x57c820d
// asm:   0x57c8205: jmp 0x57c820d
// asm:   0x57c8207: jmp 0x57c820d
// asm:   0x57c8209: jmp 0x57c820d
// asm:   0x57c820b: jmp 0x57c820d
// asm:   0x57c820d: mov rbx, rax
// asm:   0x57c8210: cmp edx, 1
// asm:   0x57c8213: jne 0x57c824c
// asm:   0x57c8215: mov rdi, rbx
// asm:   0x57c8218: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c821d: mov rbx, qword ptr [rax]
// asm:   0x57c8220: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57c8225: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c822a: lea rax, [rip + 0x1ad79c7]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57c8231: mov rsi, qword ptr [rax]
// asm:   0x57c8234: mov rdi, rsp
// asm:   0x57c8237: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57c823c: test rbx, rbx
// asm:   0x57c823f: je 0x57c81ec
// asm:   0x57c8241: mov rdi, rbx
// asm:   0x57c8244: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c8249: mov rbx, rax
// asm:   0x57c824c: lea rdi, [rsp + 0x10]
// asm:   0x57c8251: call 0x2fcafa0  ; il2cpp_runtime_helper_02fcafa0()
// asm:   0x57c8256: mov rdi, rbx
// asm:   0x57c8259: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c825e: mov rdi, rax
// asm:   0x57c8261: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonHandler__OnMasterClientSwitched
               (Photon_Pun_PhotonHandler_o *__this,Photon_Realtime_Player_o *newMasterClient,
               MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEVar2;
  bool bVar3;
  Photon_Pun_PhotonView_o *pPVar4;
  MethodInfo *method_00;
  MethodInfo *method_01;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar5;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_58;
  undefined8 local_48;
  undefined1 *local_40;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields local_38;
  
  if (Il2CppMethodInitialized_07544bb9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544bb9 = '\x01';
  }
  local_38._index = 0;
  local_38._4_4_ = 0;
  local_58._index = 0;
  local_58._4_4_ = 0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544c43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c43 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    __this_00 = *(ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o **)
                 ((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0xa8);
  }
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    ThrowNullReferenceException();
  }
  EVar5 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                     (MethodInfo_3CC3270 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  local_38._dict = EVar5.fields._dict;
  local_38._index = EVar5.fields._index;
  EVar5 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                    ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_38,
                     (MethodInfo_440E2E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                    );
  local_58._dict = EVar5.fields._dict;
  local_58._index = EVar5.fields._index;
  local_48 = 0;
  local_40 = (undefined1 *)&local_58;
  pEVar2 = &local_58;
  if (newMasterClient == (Photon_Realtime_Player_o *)0x0) {
    while (local_40 = (undefined1 *)pEVar2,
          bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_58,
                             (MethodInfo_440E3B0 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                            ), bVar3) {
      pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                         ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_58,
                          (MethodInfo_440E300 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                         );
      if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) goto label_057c81fa;
      pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *)local_40;
      if ((pPVar4->fields)._CreatorActorNr_k__BackingField == 0) {
        ThrowNullReferenceException();
      }
    }
  }
  else {
    while (bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                             ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_58,
                              (MethodInfo_440E3B0 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                             ), bVar3) {
      pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                         ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_58,
                          (MethodInfo_440E300 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                         );
      if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) {
label_057c81fa:
        ThrowNullReferenceException();
      }
      if ((pPVar4->fields)._CreatorActorNr_k__BackingField == 0) {
        Photon_Pun_PhotonView__set_OwnerActorNr(pPVar4,(newMasterClient->fields).actorNumber,method_00);
        Photon_Pun_PhotonView__set_ControllerActorNr(pPVar4,(newMasterClient->fields).actorNumber,method_01);
      }
    }
  }
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&local_58,
             (MethodInfo_440E410 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
  return;
}


// Photon.Pun.PhotonHandler$$OnFriendListUpdate
// il2cpp: void Photon_Pun_PhotonHandler__OnFriendListUpdate (Photon_Pun_PhotonHandler_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57c8a60

void Photon_Pun_PhotonHandler__OnFriendListUpdate
               (Photon_Pun_PhotonHandler_o *__this,System_Collections_Generic_List_FriendInfo__o *friendList,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.PhotonHandler$$OnCreateRoomFailed
// il2cpp: void Photon_Pun_PhotonHandler__OnCreateRoomFailed (Photon_Pun_PhotonHandler_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c8a70

void Photon_Pun_PhotonHandler__OnCreateRoomFailed
               (Photon_Pun_PhotonHandler_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.PhotonHandler$$OnJoinRoomFailed
// il2cpp: void Photon_Pun_PhotonHandler__OnJoinRoomFailed (Photon_Pun_PhotonHandler_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c8a80

void Photon_Pun_PhotonHandler__OnJoinRoomFailed
               (Photon_Pun_PhotonHandler_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.PhotonHandler$$OnJoinRandomFailed
// il2cpp: void Photon_Pun_PhotonHandler__OnJoinRandomFailed (Photon_Pun_PhotonHandler_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c8a90

void Photon_Pun_PhotonHandler__OnJoinRandomFailed
               (Photon_Pun_PhotonHandler_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.PhotonHandler$$OnJoinedRoom
// il2cpp: void Photon_Pun_PhotonHandler__OnJoinedRoom (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c8aa0
// eh: try 0x57c8d3d..0x57c8f4b -> pad 0x57c8f5c (+7 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57c8f7d..0x57c8f82 -> pad 0x57c8fa7 cleanup
// eh: try 0x57c8faa..0x57c8fb4 -> pad 0x57c8fbc catch (...) [compiler noexcept guard]
// asm: 34 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c8b77: jmp 0x57c8f4b
// asm:   0x57c8c1f: jmp 0x57c8f4b
// asm:   0x57c8db6: nop word ptr cs:[rax + rax]
// asm:   0x57c8f50: jmp 0x57c8f5e
// asm:   0x57c8f52: jmp 0x57c8f5e
// asm:   0x57c8f54: jmp 0x57c8f5e
// asm:   0x57c8f56: jmp 0x57c8f5e
// asm:   0x57c8f58: jmp 0x57c8f5e
// asm:   0x57c8f5a: jmp 0x57c8f5e
// asm:   0x57c8f5c: jmp 0x57c8f5e
// asm:   0x57c8f5e: mov rbx, rax
// asm:   0x57c8f61: cmp edx, 1
// asm:   0x57c8f64: lea rbp, [rip + 0x1ab28e5]  ; TypeInfo_Photon_Pun_PhotonNetwork
// asm:   0x57c8f6b: jne 0x57c8faa
// asm:   0x57c8f6d: mov rdi, rbx
// asm:   0x57c8f70: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c8f75: mov rbx, qword ptr [rax]
// asm:   0x57c8f78: mov qword ptr [rsp + 0x38], rbx
// asm:   0x57c8f7d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c8f82: lea rax, [rip + 0x1ad6c6f]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57c8f89: mov rsi, qword ptr [rax]
// asm:   0x57c8f8c: lea rdi, [rsp + 0x10]
// asm:   0x57c8f91: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57c8f96: test rbx, rbx
// asm:   0x57c8f99: je 0x57c8ee3
// asm:   0x57c8f9f: mov rdi, rbx
// asm:   0x57c8fa2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c8fa7: mov rbx, rax
// asm:   0x57c8faa: lea rdi, [rsp + 0x38]
// asm:   0x57c8faf: call 0x2fcafd0  ; il2cpp_runtime_helper_02fcafd0()
// asm:   0x57c8fb4: mov rdi, rbx
// asm:   0x57c8fb7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c8fbc: mov rdi, rax
// asm:   0x57c8fbf: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonHandler__OnJoinedRoom(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int item;
  uint uVar3;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_00;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  Photon_Realtime_Room_o *__this_01;
  Photon_Pun_PhotonView_o *__this_02;
  Photon_Realtime_Player_o *pPVar7;
  System_Int32_array *pSVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *pMVar9;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  int value;
  Photon_Pun_PhotonNetwork_c *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar12;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_58;
  undefined8 uStack_40;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEStack_38;
  
  if (Il2CppMethodInitialized_07544bba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_ToArray);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544bba = '\x01';
  }
  EStack_58._index = 0;
  EStack_58._4_4_ = 0;
  EStack_58._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  EStack_68._index = 0;
  EStack_68._4_4_ = 0;
  EStack_68._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (g_data_07544c44 != '\0') goto label_057c8b58;
label_057c8b8a:
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    g_data_07544c44 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c8b64;
label_057c8bb5:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    if (g_data_07544c44 == '\0') goto label_057c8b8a;
label_057c8b58:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c8bb5;
label_057c8b64:
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) goto label_057c8f4b;
  iVar6 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                     (MethodInfo_3CC32B0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Count);
  if (iVar6 == 0) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544c43 != '\0') goto label_057c8c00;
label_057c8c32:
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c43 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c8c0c;
label_057c8c5d:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pMVar9 = (MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    if (Il2CppMethodInitialized_07544c43 == '\0') goto label_057c8c32;
label_057c8c00:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c8c5d;
label_057c8c0c:
    pMVar9 = (MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  if (pMVar9 == (MethodInfo *)0x0) {
label_057c8f4b:
    ThrowNullReferenceException();
  }
  EVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                     ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pMVar9,
                      (MethodInfo_3CC3270 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  EStack_58._dict = EVar12.fields._dict;
  EStack_58._index = EVar12.fields._index;
  bVar5 = Photon_Pun_PhotonNetwork__get_IsMasterClient(pMVar9);
  bVar4 = true;
  if (bVar5) {
    pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    __this_01 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar10);
    if (__this_01 == (Photon_Realtime_Room_o *)0x0) goto label_057c8f4b;
    iVar6 = Photon_Realtime_Room__get_PlayerCount(__this_01,(MethodInfo *)0x0);
    if (1 < iVar6) {
      pSVar11 = (__this->fields).reusableIntList;
      if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c8f4b;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar11->fields)._size = 0;
      bVar4 = false;
    }
  }
  EVar12 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                     ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_58,
                      (MethodInfo_440E2E0 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                     );
  EStack_68._dict = EVar12.fields._dict;
  EStack_68._index = EVar12.fields._index;
  uStack_40 = 0;
  pEStack_38 = &EStack_68;
  while (bVar5 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                           ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                            (MethodInfo_440E3B0 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                           ), bVar5) {
    __this_02 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                           (MethodInfo_440E300 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                          );
    if (__this_02 == (Photon_Pun_PhotonView_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar2 = (__this_02->fields)._CreatorActorNr_k__BackingField;
    item = (__this_02->fields).ownerActorNr;
    pMVar9 = extraout_RDX;
    if (Il2CppMethodInitialized_07544c8f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544c8f = '\x01';
      pMVar9 = extraout_RDX_00;
    }
    if (((((__this_02->fields).controllerActorNr == 0) ||
         (value = (__this_02->fields).ownerActorNr, value == 0)) ||
        (pPVar7 = (__this_02->fields)._Owner_k__BackingField, pPVar7 == (Photon_Realtime_Player_o *)0x0)) ||
       ((pPVar7->fields)._IsInactive_k__BackingField != false)) {
      pPVar10 = TypeInfo_Photon_Pun_PhotonNetwork;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar7 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar10);
      pMVar9 = extraout_RDX_01;
      if (pPVar7 == (Photon_Realtime_Player_o *)0x0) {
        value = -1;
      }
      else {
        value = (pPVar7->fields).actorNumber;
      }
    }
    Photon_Pun_PhotonView__set_ControllerActorNr(__this_02,value,pMVar9);
    pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
    if (!(bool)(item == iVar2 | bVar4)) {
      pSVar11 = (__this->fields).reusableIntList;
      if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) {
label_057c8f41:
        ThrowNullReferenceException();
      }
      iVar6 = (__this_02->fields).viewIdField;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar8 = (pSVar11->fields)._items;
      if (pSVar8 == (System_Int32_array *)0x0) goto label_057c8f41;
      uVar3 = (pSVar11->fields)._size;
      if (uVar3 < (uint)pSVar8->max_length) {
        (pSVar11->fields)._size = uVar3 + 1;
        pSVar8->m_Items[(int)uVar3] = iVar6;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize
                  (pSVar11,iVar6,(MethodInfo_3916AC0 *)pMVar9->klass->rgctx_data[0xe].method);
        pSVar11 = (__this->fields).reusableIntList;
        if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c8f46;
      }
      pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar8 = (pSVar11->fields)._items;
      if (pSVar8 == (System_Int32_array *)0x0) {
label_057c8f46:
        ThrowNullReferenceException();
      }
      uVar3 = (pSVar11->fields)._size;
      if (uVar3 < (uint)pSVar8->max_length) {
        (pSVar11->fields)._size = uVar3 + 1;
        pSVar8->m_Items[(int)uVar3] = item;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize
                  (pSVar11,item,(MethodInfo_3916AC0 *)pMVar9->klass->rgctx_data[0xe].method);
      }
    }
  }
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
             (MethodInfo_440E410 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
  if (!bVar4) {
    pSVar11 = (__this->fields).reusableIntList;
    if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c8f4b;
    if (0 < (pSVar11->fields)._size) {
      pSVar8 = System_Collections_Generic_List_int___ToArray
                         (pSVar11,(MethodInfo_3918D60 *)MethodInfo_System_Collections_Generic_List_int_ToArray
                         );
      pMVar9 = extraout_RDX_02;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pMVar9 = extraout_RDX_03;
      }
      Photon_Pun_PhotonNetwork__OwnershipUpdate(pSVar8,-1,pMVar9);
    }
  }
  return;
}


// Photon.Pun.PhotonHandler$$OnLeftRoom
// il2cpp: void Photon_Pun_PhotonHandler__OnLeftRoom (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57c93e0

void Photon_Pun_PhotonHandler__OnLeftRoom(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544bbb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544bbb = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,method);
    return;
  }
  Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(true,method);
  return;
}


// Photon.Pun.PhotonHandler$$OnPlayerEnteredRoom
// il2cpp: void Photon_Pun_PhotonHandler__OnPlayerEnteredRoom (Photon_Pun_PhotonHandler_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57c9870
// eh: try 0x57c9a5f..0x57c9d02 -> pad 0x57c9d13 (+11 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57c9d38..0x57c9d3d -> pad 0x57c9d62 cleanup
// eh: try 0x57c9d65..0x57c9d6f -> pad 0x57c9d77 catch (...) [compiler noexcept guard]
// asm: 36 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c9959: jmp 0x57c9d02
// asm:   0x57c9aca: nop word ptr [rax + rax]
// asm:   0x57c9d07: jmp 0x57c9d1b
// asm:   0x57c9d09: jmp 0x57c9d1b
// asm:   0x57c9d0b: jmp 0x57c9d1b
// asm:   0x57c9d0d: jmp 0x57c9d1b
// asm:   0x57c9d0f: jmp 0x57c9d1b
// asm:   0x57c9d11: jmp 0x57c9d1b
// asm:   0x57c9d13: jmp 0x57c9d1b
// asm:   0x57c9d15: jmp 0x57c9d1b
// asm:   0x57c9d17: jmp 0x57c9d1b
// asm:   0x57c9d19: jmp 0x57c9d1b
// asm:   0x57c9d1b: mov rbp, rax
// asm:   0x57c9d1e: cmp edx, 1
// asm:   0x57c9d21: movzx ebx, byte ptr [rsp + 7]
// asm:   0x57c9d26: jne 0x57c9d65
// asm:   0x57c9d28: mov rdi, rbp
// asm:   0x57c9d2b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c9d30: mov rbp, qword ptr [rax]
// asm:   0x57c9d33: mov qword ptr [rsp + 0x28], rbp
// asm:   0x57c9d38: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c9d3d: lea rax, [rip + 0x1ad5eb4]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57c9d44: mov rsi, qword ptr [rax]
// asm:   0x57c9d47: lea rdi, [rsp + 0x10]
// asm:   0x57c9d4c: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57c9d51: test rbp, rbp
// asm:   0x57c9d54: je 0x57c9c91
// asm:   0x57c9d5a: mov rdi, rbp
// asm:   0x57c9d5d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c9d62: mov rbp, rax
// asm:   0x57c9d65: lea rdi, [rsp + 0x28]
// asm:   0x57c9d6a: call 0x2fcb000  ; il2cpp_runtime_helper_02fcb000()
// asm:   0x57c9d6f: mov rdi, rbp
// asm:   0x57c9d72: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c9d77: mov rdi, rax
// asm:   0x57c9d7a: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonHandler__OnPlayerEnteredRoom
               (Photon_Pun_PhotonHandler_o *__this,Photon_Realtime_Player_o *newPlayer,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_00;
  bool bVar4;
  bool bVar5;
  Photon_Pun_PhotonView_o *pPVar6;
  Photon_Realtime_Player_o *pPVar7;
  System_Int32_array *pSVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *pMVar9;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  int iVar10;
  Photon_Pun_PhotonNetwork_c *pPVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar13;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
  Photon_Realtime_Player_o *pPStack_58;
  undefined8 uStack_50;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEStack_48;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;
  
  pPStack_58 = newPlayer;
  if (Il2CppMethodInitialized_07544bbc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_ToArray);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544bbc = '\x01';
  }
  EStack_40._index = 0;
  EStack_40._4_4_ = 0;
  EStack_68._index = 0;
  EStack_68._4_4_ = 0;
  EStack_68._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar4 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)pPVar11);
    if (Il2CppMethodInitialized_07544c43 == '\0') goto label_057c9973;
label_057c9939:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c9946;
label_057c999f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    bVar4 = Photon_Pun_PhotonNetwork__get_IsMasterClient((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544c43 != '\0') goto label_057c9939;
label_057c9973:
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c43 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c999f;
label_057c9946:
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
label_057c9d02:
    ThrowNullReferenceException();
  }
  EVar13 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                     ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                      (MethodInfo_3CC3270 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
  EStack_40._dict = EVar13.fields._dict;
  EStack_40._index = EVar13.fields._index;
  if (bVar4 != false) {
    pSVar12 = (__this->fields).reusableIntList;
    if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c9d02;
    piVar1 = &(pSVar12->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar12->fields)._size = 0;
  }
  EVar13 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                     ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_40,
                      (MethodInfo_440E2E0 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                     );
  EStack_68._dict = EVar13.fields._dict;
  EStack_68._index = EVar13.fields._index;
  uStack_50 = 0;
  pEStack_48 = &EStack_68;
  if (bVar4 == false) {
    while (bVar5 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                             ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                              (MethodInfo_440E3B0 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                             ), bVar5) {
      pPVar6 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                         ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                          (MethodInfo_440E300 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                         );
      if (pPVar6 == (Photon_Pun_PhotonView_o *)0x0) goto label_057c9cf3;
      pMVar9 = extraout_RDX_02;
      if (Il2CppMethodInitialized_07544c8f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        Il2CppMethodInitialized_07544c8f = '\x01';
        pMVar9 = extraout_RDX_03;
      }
      if (((((pPVar6->fields).controllerActorNr == 0) || (iVar10 = (pPVar6->fields).ownerActorNr, iVar10 == 0)
           ) || (pPVar7 = (pPVar6->fields)._Owner_k__BackingField, pPVar7 == (Photon_Realtime_Player_o *)0x0))
         || ((pPVar7->fields)._IsInactive_k__BackingField != false)) {
        pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar11);
        pMVar9 = extraout_RDX_04;
        if (pPVar7 == (Photon_Realtime_Player_o *)0x0) {
          iVar10 = -1;
        }
        else {
          iVar10 = (pPVar7->fields).actorNumber;
        }
      }
      Photon_Pun_PhotonView__set_ControllerActorNr(pPVar6,iVar10,pMVar9);
    }
  }
  else {
    while (bVar5 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                             ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                              (MethodInfo_440E3B0 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                             ), bVar5) {
      pPVar6 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                         ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                          (MethodInfo_440E300 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                         );
      if (pPVar6 == (Photon_Pun_PhotonView_o *)0x0) {
label_057c9cf3:
        ThrowNullReferenceException();
      }
      pMVar9 = extraout_RDX;
      if (Il2CppMethodInitialized_07544c8f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        Il2CppMethodInitialized_07544c8f = '\x01';
        pMVar9 = extraout_RDX_00;
      }
      if ((((pPVar6->fields).controllerActorNr == 0) || (iVar10 = (pPVar6->fields).ownerActorNr, iVar10 == 0))
         || ((pPVar7 = (pPVar6->fields)._Owner_k__BackingField, pPVar7 == (Photon_Realtime_Player_o *)0x0 ||
             ((pPVar7->fields)._IsInactive_k__BackingField != false)))) {
        pPVar11 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar7 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar11);
        pMVar9 = extraout_RDX_01;
        if (pPVar7 == (Photon_Realtime_Player_o *)0x0) {
          iVar10 = -1;
        }
        else {
          iVar10 = (pPVar7->fields).actorNumber;
        }
      }
      Photon_Pun_PhotonView__set_ControllerActorNr(pPVar6,iVar10,pMVar9);
      pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
      iVar10 = (pPVar6->fields).ownerActorNr;
      if (iVar10 != (pPVar6->fields)._CreatorActorNr_k__BackingField) {
        pSVar12 = (__this->fields).reusableIntList;
        if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) {
label_057c9cf8:
          ThrowNullReferenceException();
        }
        iVar2 = (pPVar6->fields).viewIdField;
        piVar1 = &(pSVar12->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar8 = (pSVar12->fields)._items;
        if (pSVar8 == (System_Int32_array *)0x0) goto label_057c9cf8;
        uVar3 = (pSVar12->fields)._size;
        if (uVar3 < (uint)pSVar8->max_length) {
          (pSVar12->fields)._size = uVar3 + 1;
          pSVar8->m_Items[(int)uVar3] = iVar2;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize
                    (pSVar12,iVar2,(MethodInfo_3916AC0 *)pMVar9->klass->rgctx_data[0xe].method);
          pSVar12 = (__this->fields).reusableIntList;
          if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c9cfd;
        }
        pMVar9 = MethodInfo_System_Collections_Generic_List_int_Add;
        piVar1 = &(pSVar12->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar8 = (pSVar12->fields)._items;
        if (pSVar8 == (System_Int32_array *)0x0) {
label_057c9cfd:
          ThrowNullReferenceException();
        }
        uVar3 = (pSVar12->fields)._size;
        if (uVar3 < (uint)pSVar8->max_length) {
          (pSVar12->fields)._size = uVar3 + 1;
          pSVar8->m_Items[(int)uVar3] = iVar10;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize
                    (pSVar12,iVar10,(MethodInfo_3916AC0 *)pMVar9->klass->rgctx_data[0xe].method);
        }
      }
    }
  }
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
            ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
             (MethodInfo_440E410 *)
             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
  if (bVar4 != false) {
    pSVar12 = (__this->fields).reusableIntList;
    if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) goto label_057c9d02;
    if (0 < (pSVar12->fields)._size) {
      pSVar8 = System_Collections_Generic_List_int___ToArray
                         (pSVar12,(MethodInfo_3918D60 *)MethodInfo_System_Collections_Generic_List_int_ToArray
                         );
      if (pPStack_58 == (Photon_Realtime_Player_o *)0x0) goto label_057c9d02;
      iVar2 = (pPStack_58->fields).actorNumber;
      pMVar9 = extraout_RDX_05;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        pMVar9 = extraout_RDX_06;
      }
      Photon_Pun_PhotonNetwork__OwnershipUpdate(pSVar8,iVar2,pMVar9);
    }
  }
  return;
}


// Photon.Pun.PhotonHandler$$OnPlayerLeftRoom
// il2cpp: void Photon_Pun_PhotonHandler__OnPlayerLeftRoom (Photon_Pun_PhotonHandler_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57c9d80
// eh: try 0x57c9f04..0x57c9f64 -> pad 0x57c9f70 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57c9f8c..0x57c9f91 -> pad 0x57ca13c cleanup
// eh: try 0x57ca024..0x57ca137 -> pad 0x57ca167 (+14 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57ca13f..0x57ca149 -> pad 0x57ca1bc catch (...) [compiler noexcept guard]
// eh: try 0x57ca17f..0x57ca184 -> pad 0x57ca1a7 cleanup
// eh: try 0x57ca1aa..0x57ca1b4 -> pad 0x57ca1bc catch (...) [compiler noexcept guard]
// asm: 63 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c9e2a: jmp 0x57ca137
// asm:   0x57c9f64: jmp 0x57c9f70
// asm:   0x57c9f66: jmp 0x57c9f70
// asm:   0x57c9f68: jmp 0x57c9f70
// asm:   0x57c9f6a: jmp 0x57c9f70
// asm:   0x57c9f6c: jmp 0x57c9f70
// asm:   0x57c9f6e: jmp 0x57c9f70
// asm:   0x57c9f70: mov rbx, rax
// asm:   0x57c9f73: cmp edx, 1
// asm:   0x57c9f76: jne 0x57ca13f
// asm:   0x57c9f7c: mov rdi, rbx
// asm:   0x57c9f7f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c9f84: mov rbx, qword ptr [rax]
// asm:   0x57c9f87: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57c9f8c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c9f91: lea rax, [rip + 0x1ad5c60]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57c9f98: mov rsi, qword ptr [rax]
// asm:   0x57c9f9b: mov rdi, rsp
// asm:   0x57c9f9e: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57c9fa3: test rbx, rbx
// asm:   0x57c9fa6: jne 0x57ca19f
// asm:   0x57ca019: nop dword ptr [rax]
// asm:   0x57ca13c: mov rbx, rax
// asm:   0x57ca13f: lea rdi, [rsp + 0x18]
// asm:   0x57ca144: call 0x2fcb030  ; il2cpp_runtime_helper_02fcb030()
// asm:   0x57ca149: jmp 0x57ca1b4
// asm:   0x57ca14b: jmp 0x57ca167
// asm:   0x57ca14d: jmp 0x57ca167
// asm:   0x57ca14f: jmp 0x57ca167
// asm:   0x57ca151: jmp 0x57ca167
// asm:   0x57ca153: jmp 0x57ca167
// asm:   0x57ca155: jmp 0x57ca167
// asm:   0x57ca157: jmp 0x57ca167
// asm:   0x57ca159: jmp 0x57ca167
// asm:   0x57ca15b: jmp 0x57ca167
// asm:   0x57ca15d: jmp 0x57ca167
// asm:   0x57ca15f: jmp 0x57ca167
// asm:   0x57ca161: jmp 0x57ca167
// asm:   0x57ca163: jmp 0x57ca167
// asm:   0x57ca165: jmp 0x57ca167
// asm:   0x57ca167: mov rbx, rax
// asm:   0x57ca16a: cmp edx, 1
// asm:   0x57ca16d: jne 0x57ca1aa
// asm:   0x57ca16f: mov rdi, rbx
// asm:   0x57ca172: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57ca177: mov rbx, qword ptr [rax]
// asm:   0x57ca17a: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57ca17f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57ca184: lea rax, [rip + 0x1ad5a6d]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose
// asm:   0x57ca18b: mov rsi, qword ptr [rax]
// asm:   0x57ca18e: mov rdi, rsp
// asm:   0x57ca191: call 0x450e410  ; ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose()
// asm:   0x57ca196: test rbx, rbx
// asm:   0x57ca199: je 0x57ca119
// asm:   0x57ca19f: mov rdi, rbx
// asm:   0x57ca1a2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57ca1a7: mov rbx, rax
// asm:   0x57ca1aa: lea rdi, [rsp + 0x18]
// asm:   0x57ca1af: call 0x2fcb060  ; il2cpp_runtime_helper_02fcb060()
// asm:   0x57ca1b4: mov rdi, rbx
// asm:   0x57ca1b7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57ca1bc: mov rdi, rax
// asm:   0x57ca1bf: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_PhotonHandler__OnPlayerLeftRoom
               (Photon_Pun_PhotonHandler_o *__this,Photon_Realtime_Player_o *otherPlayer,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *pEVar2;
  bool bVar3;
  Photon_Pun_PhotonView_o *pPVar4;
  Photon_Realtime_Player_o *pPVar5;
  Photon_Realtime_Room_o *pPVar6;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  Photon_Pun_PhotonNetwork_c *pPVar7;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o EVar8;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_68;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields EStack_40;
  
  if (Il2CppMethodInitialized_07544bbd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
              );
    Il2CppMethodInitialized_07544bbd = '\x01';
  }
  EStack_40._index = 0;
  EStack_40._4_4_ = 0;
  EStack_68._index = 0;
  EStack_68._4_4_ = 0;
  EStack_68._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    if (Il2CppMethodInitialized_07544c43 == '\0') goto label_057c9e3d;
label_057c9e0a:
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057c9e17;
label_057c9e69:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  else {
    if (Il2CppMethodInitialized_07544c43 != '\0') goto label_057c9e0a;
label_057c9e3d:
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544c43 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057c9e69;
label_057c9e17:
    __this_00 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->photonViewList;
  }
  if (__this_00 != (ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__o *)0x0) {
    EVar8 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                       (MethodInfo_3CC3270 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_PhotonView_get_Values);
    EStack_40._dict = EVar8.fields._dict;
    EStack_40._index = EVar8.fields._index;
    if (otherPlayer != (Photon_Realtime_Player_o *)0x0) {
      iVar1 = (otherPlayer->fields).actorNumber;
      if ((otherPlayer->fields)._IsInactive_k__BackingField == false) {
        pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)pPVar7);
        if (pPVar6 == (Photon_Realtime_Room_o *)0x0) goto label_057ca137;
        bVar3 = (pPVar6->fields).autoCleanUp;
        EVar8 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_40,
                           (MethodInfo_440E2E0 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                          );
        EStack_68._dict = EVar8.fields._dict;
        EStack_68._index = EVar8.fields._index;
        uStack_50 = 0;
        puStack_48 = (undefined1 *)&EStack_68;
        pEVar2 = &EStack_68;
        if (bVar3 == false) {
          while (puStack_48 = (undefined1 *)pEVar2,
                bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                                  ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)
                                   &EStack_68,
                                   (MethodInfo_440E3B0 *)
                                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                                  ), bVar3) {
            pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                               ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68
                                ,(MethodInfo_440E300 *)
                                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                               );
            if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) {
              ThrowNullReferenceException();
            }
            if (((pPVar4->fields).ownerActorNr == iVar1) ||
               (pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *)puStack_48,
               (pPVar4->fields).controllerActorNr == iVar1)) {
              Photon_Pun_PhotonView__set_OwnerActorNr(pPVar4,0,method_03);
              pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork;
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              pPVar5 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar7);
              if (pPVar5 == (Photon_Realtime_Player_o *)0x0) goto label_057ca12d;
              Photon_Pun_PhotonView__set_ControllerActorNr(pPVar4,(pPVar5->fields).actorNumber,method_04);
              pEVar2 = (ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__Fields *)puStack_48;
            }
          }
        }
        else {
          while (bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                                   ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)
                                    &EStack_68,
                                    (MethodInfo_440E3B0 *)
                                    MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                                   ), bVar3) {
            pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                               ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68
                                ,(MethodInfo_440E300 *)
                                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                               );
            if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) {
              ThrowNullReferenceException();
            }
            if (((pPVar4->fields)._CreatorActorNr_k__BackingField != iVar1) &&
               (((pPVar4->fields).ownerActorNr == iVar1 || ((pPVar4->fields).controllerActorNr == iVar1)))) {
              Photon_Pun_PhotonView__set_OwnerActorNr(pPVar4,0,method_01);
              pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork;
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              pPVar5 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar7);
              if (pPVar5 == (Photon_Realtime_Player_o *)0x0) {
label_057ca12d:
                ThrowNullReferenceException();
              }
              Photon_Pun_PhotonView__set_ControllerActorNr(pPVar4,(pPVar5->fields).actorNumber,method_02);
            }
          }
        }
      }
      else {
        EVar8 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator
                          ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_40,
                           (MethodInfo_440E2E0 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_GetEnumerator
                          );
        EStack_68._dict = EVar8.fields._dict;
        EStack_68._index = EVar8.fields._index;
        uStack_50 = 0;
        puStack_48 = (undefined1 *)&EStack_68;
        while (bVar3 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext
                                 ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)
                                  &EStack_68,
                                  (MethodInfo_440E3B0 *)
                                  MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_MoveNext
                                 ), bVar3) {
          pPVar4 = ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current
                             ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                              (MethodInfo_440E300 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_get_Current
                             );
          if (pPVar4 == (Photon_Pun_PhotonView_o *)0x0) {
            ThrowNullReferenceException();
          }
          if ((pPVar4->fields).controllerActorNr == iVar1) {
            pPVar7 = TypeInfo_Photon_Pun_PhotonNetwork;
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            pPVar5 = Photon_Pun_PhotonNetwork__get_MasterClient((MethodInfo *)pPVar7);
            if (pPVar5 == (Photon_Realtime_Player_o *)0x0) {
              ThrowNullReferenceException();
            }
            Photon_Pun_PhotonView__set_ControllerActorNr(pPVar4,(pPVar5->fields).actorNumber,method_00);
          }
        }
      }
      ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose
                ((ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_K__V__o *)&EStack_68,
                 (MethodInfo_440E410 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int_PhotonView_Dispose);
      return;
    }
  }
label_057ca137:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonHandler$$.ctor
// il2cpp: void Photon_Pun_PhotonHandler___ctor (Photon_Pun_PhotonHandler_o* __this, const MethodInfo* method);
// 0x57ca410

void Photon_Pun_PhotonHandler___ctor(Photon_Pun_PhotonHandler_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  
  if (Il2CppMethodInitialized_07544bbe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544bbe = '\x01';
  }
  pSVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  System_Diagnostics_Stopwatch___ctor(pSVar1,(MethodInfo *)0x0);
  (__this->fields).swSendOutgoing = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).swSendOutgoing);
  pSVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  System_Diagnostics_Stopwatch___ctor(pSVar1,(MethodInfo *)0x0);
  (__this->fields).swViewUpdate = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).swViewUpdate);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_int);
  System_Collections_Generic_List_int____ctor
            (__this_00,(MethodInfo_39161C0 *)MethodInfo_System_Collections_Generic_List_int_ctor);
  (__this->fields).reusableIntList = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reusableIntList);
  Photon_Realtime_ConnectionHandler___ctor((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.PhotonHandler$$.cctor
// il2cpp: void Photon_Pun_PhotonHandler___cctor (const MethodInfo* method);
// 0x57ca4e0

void Photon_Pun_PhotonHandler___cctor(MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544bbf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonHandler);
    Il2CppMethodInitialized_07544bbf = '\x01';
  }
  TypeInfo_Photon_Pun_PhotonHandler->static_fields->MaxDatagrams = 10;
  return;
}


