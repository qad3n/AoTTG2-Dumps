// Type: Photon.Realtime.LoadBalancingPeer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/LoadBalancingPeer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// --------------------------------

// Photon.Realtime.LoadBalancingPeer.<>c$$.cctor
// il2cpp: void Photon_Realtime_LoadBalancingPeer___c___cctor (const MethodInfo* method);
// 0x57bb3f0

void Photon_Realtime_LoadBalancingPeer___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544b40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
    Il2CppMethodInitialized_07544b40 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields->__9 =
       (Photon_Realtime_LoadBalancingPeer___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields->__9);
  return;
}


// Photon.Realtime.LoadBalancingPeer.<>c$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingPeer___c___ctor (Photon_Realtime_LoadBalancingPeer___c_o* __this, const MethodInfo* method);
// 0x57bb460

void Photon_Realtime_LoadBalancingPeer___c___ctor
               (Photon_Realtime_LoadBalancingPeer___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.LoadBalancingPeer.<>c$$<.ctor>b__4_0
// il2cpp: ExitGames_Client_Photon_ParameterDictionary_o* Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_0 (Photon_Realtime_LoadBalancingPeer___c_o* __this, const MethodInfo* method);
// 0x57bb470

ExitGames_Client_Photon_ParameterDictionary_o *
Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_0
          (Photon_Realtime_LoadBalancingPeer___c_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  if (Il2CppMethodInitialized_07544b41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    Il2CppMethodInitialized_07544b41 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
  ExitGames_Client_Photon_ParameterDictionary___ctor(__this_00,(MethodInfo *)0x0);
  return __this_00;
}


// Photon.Realtime.LoadBalancingPeer.<>c$$<.ctor>b__4_1
// il2cpp: void Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_1 (Photon_Realtime_LoadBalancingPeer___c_o* __this, ExitGames_Client_Photon_ParameterDictionary_o* x, const MethodInfo* method);
// 0x57bb4b0

void Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_1
               (Photon_Realtime_LoadBalancingPeer___c_o *__this,
               ExitGames_Client_Photon_ParameterDictionary_o *x,MethodInfo *method)

{
  if (x == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__Clear(x,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.LoadBalancingPeer$$get_PingImplementation
// il2cpp: System_Type_o* Photon_Realtime_LoadBalancingPeer__get_PingImplementation (const MethodInfo* method);
// 0x57b7fa0

System_Type_o * Photon_Realtime_LoadBalancingPeer__get_PingImplementation(MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b26 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    Il2CppMethodInitialized_07544b26 = '\x01';
  }
  return TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation;
}


// Photon.Realtime.LoadBalancingPeer$$set_PingImplementation
// il2cpp: void Photon_Realtime_LoadBalancingPeer__set_PingImplementation (System_Type_o* value, const MethodInfo* method);
// 0x57b7fe0

void Photon_Realtime_LoadBalancingPeer__set_PingImplementation(System_Type_o *value,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    Il2CppMethodInitialized_07544b27 = '\x01';
  }
  TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation = value;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation);
  return;
}


// Photon.Realtime.LoadBalancingPeer$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingPeer___ctor (Photon_Realtime_LoadBalancingPeer_o* __this, uint8_t protocolType, const MethodInfo* method);
// 0x57b8030
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b8097: jmp 0x57b81c2

void Photon_Realtime_LoadBalancingPeer___ctor
               (Photon_Realtime_LoadBalancingPeer_o *__this,uint8_t protocolType,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *pIVar2;
  System_Func_T__o *__this_00;
  Photon_Realtime_LoadBalancingPeer___c_StaticFields *pPVar3;
  System_Action_T__o *resetFunction;
  ExitGames_Client_Photon_Pool_ParameterDictionary__o *__this_01;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544b28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ParameterDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_ParameterDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Pool_ParameterDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_0);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_1);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
    Il2CppMethodInitialized_07544b28 = '\x01';
    uVar1 = (TypeInfo_Photon_Realtime_LoadBalancingPeer_c->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Realtime_LoadBalancingPeer_c->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
    pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    __this_00 = (System_Func_T__o *)pPVar3->__9__4_0;
  }
  else {
    pPVar3 = *(Photon_Realtime_LoadBalancingPeer___c_StaticFields **)
              ((long)TypeInfo_Photon_Realtime_LoadBalancingPeer_c + 0xb8);
    __this_00 = (System_Func_T__o *)pPVar3->__9__4_0;
  }
  if (__this_00 == (System_Func_T__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
      pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    }
    pIVar2 = (Il2CppObject *)pPVar3->__9;
    __this_00 = (System_Func_T__o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_ParameterDictionary);
    System_Func_object____ctor
              ((System_Func_object__o *)__this_00,pIVar2,
               (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_0,(MethodInfo_4F0C6A0 *)0x0)
    ;
    pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    pPVar3->__9__4_0 = (System_Func_ParameterDictionary__o *)__this_00;
    Il2CppCodeGenWriteBarrier(&pPVar3->__9__4_0);
    uVar1 = (TypeInfo_Photon_Realtime_LoadBalancingPeer_c->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
    pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    resetFunction = (System_Action_T__o *)pPVar3->__9__4_1;
  }
  else {
    pPVar3 = ((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c)->static_fields;
    resetFunction = (System_Action_T__o *)pPVar3->__9__4_1;
  }
  if (resetFunction == (System_Action_T__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer_c);
      pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    }
    pIVar2 = (Il2CppObject *)pPVar3->__9;
    resetFunction =
         (System_Action_T__o *)
         il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ParameterDictionary);
    System_Action_object____ctor
              ((System_Action_object__o *)resetFunction,pIVar2,
               (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_1,(MethodInfo_4A81BE0 *)0x0)
    ;
    pPVar3 = TypeInfo_Photon_Realtime_LoadBalancingPeer_c->static_fields;
    pPVar3->__9__4_1 = (System_Action_ParameterDictionary__o *)resetFunction;
    Il2CppCodeGenWriteBarrier(&pPVar3->__9__4_1);
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Pool_ParameterDictionary);
  ExitGames_Client_Photon_Pool_object____ctor
            ((ExitGames_Client_Photon_Pool_T__o *)__this_01,__this_00,resetFunction,1,
             (MethodInfo_3DC0BA0 *)MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_ctor);
  if (__this == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).paramDictionaryPool = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).paramDictionaryPool);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  method_00 = (MethodInfo *)(ulong)protocolType;
  ExitGames_Client_Photon_PhotonPeer___ctor
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this,protocolType,(MethodInfo *)0x0);
  Photon_Realtime_LoadBalancingPeer__ConfigUnitySockets(__this,method_00);
  return;
}


// Photon.Realtime.LoadBalancingPeer$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingPeer___ctor (Photon_Realtime_LoadBalancingPeer_o* __this, ExitGames_Client_Photon_IPhotonPeerListener_o* listener, uint8_t protocolType, const MethodInfo* method);
// 0x57ac150

void Photon_Realtime_LoadBalancingPeer___ctor_56ac150
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               ExitGames_Client_Photon_IPhotonPeerListener_o *listener,uint8_t protocolType,MethodInfo *method
               )

{
  undefined3 in_register_00000011;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 in_register_00000014;
  undefined4 extraout_var;
  
  uVar1 = CONCAT31(in_register_00000011,protocolType);
  if (Il2CppMethodInitialized_07544b29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    Il2CppMethodInitialized_07544b29 = '\x01';
    uVar1 = extraout_EDX;
    in_register_00000014 = extraout_var;
  }
  Photon_Realtime_LoadBalancingPeer___ctor
            (__this,protocolType,(MethodInfo *)CONCAT44(in_register_00000014,uVar1));
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  (__this->fields)._Listener_k__BackingField = listener;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Listener_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingPeer$$ConfigUnitySockets
// il2cpp: void Photon_Realtime_LoadBalancingPeer__ConfigUnitySockets (Photon_Realtime_LoadBalancingPeer_o* __this, const MethodInfo* method);
// 0x57b82b0

void Photon_Realtime_LoadBalancingPeer__ConfigUnitySockets
               (Photon_Realtime_LoadBalancingPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *pSVar1;
  bool bVar2;
  System_Type_o *left;
  
  if (Il2CppMethodInitialized_07544b2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Type_GetType_71b47c8);
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass");
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket");
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp");
    Il2CppMethodInitialized_07544b2a = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  left = (System_Type_o *)
         il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket",0,MethodInfo_System_Type_GetType_71b47c8,
                      MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
  bVar2 = System_Type__op_Equality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    left = (System_Type_o *)
           il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass",0,MethodInfo_System_Type_GetType_71b47c8,
                        MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar2 = System_Type__op_Equality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    left = (System_Type_o *)
           il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp",0,MethodInfo_System_Type_GetType_71b47c8,
                        MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar2 = System_Type__op_Inequality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar1 = (__this->fields).SocketImplementationConfig;
    if (pSVar1 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
      System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,4,(Il2CppObject *)left,
                 (MethodInfo_49D0070 *)
                 MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
      pSVar1 = (__this->fields).SocketImplementationConfig;
      if (pSVar1 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
        System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,5,(Il2CppObject *)left,
                   (MethodInfo_49D0070 *)
                   MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
        return;
      }
    }
    ThrowNullReferenceException();
  }
  return;
}


// Photon.Realtime.LoadBalancingPeer$$OpGetRegions
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpGetRegions (Photon_Realtime_LoadBalancingPeer_o* __this, System_String_o* appId, const MethodInfo* method);
// 0x57b8470

bool Photon_Realtime_LoadBalancingPeer__OpGetRegions
               (Photon_Realtime_LoadBalancingPeer_o *__this,System_String_o *appId,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  ExitGames_Client_Photon_SendOptions_Fields EStack_20;
  
  if (Il2CppMethodInitialized_07544b2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544b2b = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
            (__this_00,1,
             (MethodInfo_49C78D0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_00,0xe0,(Il2CppObject *)appId,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  EStack_20.DeliveryMode = 0;
  EStack_20.Encrypt = false;
  EStack_20.Channel = 0;
  EStack_20._6_2_ = 0;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  ExitGames_Client_Photon_SendOptions__set_Reliability
            ((ExitGames_Client_Photon_SendOptions_o *)&EStack_20,true,(MethodInfo *)0x0);
  EStack_20.Encrypt = true;
  bVar1 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xdc,__this_00,(ExitGames_Client_Photon_SendOptions_o)EStack_20,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar1;
}


// Photon.Realtime.LoadBalancingPeer$$OpJoinLobby
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpJoinLobby (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_TypedLobby_o* lobby, const MethodInfo* method);
// 0x57b8570
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b861e: nop 

bool Photon_Realtime_LoadBalancingPeer__OpJoinLobby
               (Photon_Realtime_LoadBalancingPeer_o *__this,Photon_Realtime_TypedLobby_o *lobby,
               MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *message;
  bool bVar4;
  undefined8 in_RAX;
  VirtualInvokeData *pVVar5;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpJoinLobby()");
    Il2CppMethodInitialized_07544b2c = '\x01';
  }
  message = "OpJoinLobby()";
  if (2 < (__this->fields).DebugOut) {
    pIVar6 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057b8756;
    pIVar2 = pIVar6->klass;
    uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar8) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
          goto label_057b864d;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b864d:
    (*pVVar5->methodPtr)(pIVar6,3,message,pVVar5->method);
  }
  if (lobby == (Photon_Realtime_TypedLobby_o *)0x0) {
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor;
  }
  else {
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
    bVar4 = System_String__IsNullOrEmpty((lobby->fields).Name,(MethodInfo *)0x0);
    if (!bVar4) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057b8756:
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,0xd5,(Il2CppObject *)(lobby->fields).Name,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      uStack_28 = CONCAT17((lobby->fields).Type,(undefined7)uStack_28);
      pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 7));
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,0xd4,pIVar6,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar4 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe5,__this_00,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar4;
}


// Photon.Realtime.LoadBalancingPeer$$OpLeaveLobby
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpLeaveLobby (Photon_Realtime_LoadBalancingPeer_o* __this, const MethodInfo* method);
// 0x57b8770
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b87f9: nop dword ptr [rax]

bool Photon_Realtime_LoadBalancingPeer__OpLeaveLobby
               (Photon_Realtime_LoadBalancingPeer_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544b2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpLeaveLobby()");
    Il2CppMethodInitialized_07544b2d = '\x01';
  }
  message = "OpLeaveLobby()";
  if (2 < (__this->fields).DebugOut) {
    obj = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (obj == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = obj->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b882d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b882d:
    (*pVVar4->methodPtr)(obj,3,message,pVVar4->method);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar3 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe4,(System_Collections_Generic_Dictionary_byte__object__o *)0x0,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar3;
}


// Photon.Realtime.LoadBalancingPeer$$RoomOptionsToOpParameters
// il2cpp: void Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters (Photon_Realtime_LoadBalancingPeer_o* __this, System_Collections_Generic_Dictionary_byte__object__o* op, Photon_Realtime_RoomOptions_o* roomOptions, bool usePropertiesKey, const MethodInfo* method);
// 0x57b88a0

void Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               System_Collections_Generic_Dictionary_byte__object__o *op,
               Photon_Realtime_RoomOptions_o *roomOptions,bool usePropertiesKey,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_Hashtable_o *addHash;
  uint8_t key;
  undefined8 in_RAX;
  System_String_array *pSVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar3;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  uint uVar4;
  uint uVar5;
  undefined8 local_38;
  
  local_38 = in_RAX;
  if (Il2CppMethodInitialized_07544b2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_07544b2e = '\x01';
  }
  if (roomOptions == (Photon_Realtime_RoomOptions_o *)0x0) {
    roomOptions = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomOptions);
    if (Il2CppMethodInitialized_07544b42 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
      Il2CppMethodInitialized_07544b42 = '\x01';
    }
    (roomOptions->fields).isVisible = true;
    (roomOptions->fields).isOpen = true;
    (roomOptions->fields).cleanupCacheOnLeave = true;
    pSVar2 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0);
    (roomOptions->fields).CustomRoomPropertiesForLobby = pSVar2;
    Il2CppCodeGenWriteBarrier(&(roomOptions->fields).CustomRoomPropertiesForLobby);
    (roomOptions->fields).broadcastPropsChangeToAll = true;
    System_Object___ctor((Il2CppObject *)roomOptions,(MethodInfo *)0x0);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  local_38 = CONCAT71(local_38._1_7_,(roomOptions->fields).isOpen);
  pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
  if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xfd,pIVar3,(MethodInfo *)0x0);
    local_38 = CONCAT17((roomOptions->fields).isVisible,(undefined7)local_38);
    pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&local_38 + 7));
    ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xfe,pIVar3,(MethodInfo *)0x0);
    pSVar2 = (roomOptions->fields).CustomRoomPropertiesForLobby;
    if (pSVar2 == (System_String_array *)0x0) {
      pSVar2 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0);
    }
    ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xfa,&pSVar2->obj,(MethodInfo *)0x0);
    addHash = (roomOptions->fields).CustomRoomProperties;
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      method_00 = extraout_RDX_00;
    }
    Photon_Realtime_Extensions__MergeStringKeys
              ((System_Collections_IDictionary_o *)__this_00,(System_Collections_IDictionary_o *)addHash,
               method_00);
    iVar1 = (roomOptions->fields).MaxPlayers;
    if (0 < iVar1) {
      local_38 = CONCAT44(local_38._4_4_,iVar1);
      pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
      ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xff,pIVar3,(MethodInfo *)0x0);
    }
    if (usePropertiesKey) {
      key = 0xfb;
    }
    else {
      key = 0xf8;
    }
    if (op != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (op,key,(Il2CppObject *)__this_00,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      if ((roomOptions->fields).cleanupCacheOnLeave == false) {
        local_38 = (ulong)local_38._1_7_ << 8;
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xf1,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        local_38 = local_38 & 0xffffffffffffff;
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&local_38 + 7));
        ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xf9,pIVar3,(MethodInfo *)0x0);
        uVar5 = 1;
      }
      else {
        local_38 = CONCAT71(local_38._1_7_,1);
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xf1,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        uVar5 = 3;
      }
      local_38 = CONCAT71(local_38._1_7_,1);
      pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (op,0xe8,pIVar3,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      iVar1 = (roomOptions->fields).PlayerTtl;
      if ((0 < iVar1) || (iVar1 == -1)) {
        local_38 = CONCAT44(local_38._4_4_,iVar1);
        pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xeb,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      iVar1 = (roomOptions->fields).EmptyRoomTtl;
      if (0 < iVar1) {
        local_38 = CONCAT44(local_38._4_4_,iVar1);
        pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xec,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      if ((roomOptions->fields)._SuppressRoomEvents_k__BackingField != false) {
        uVar5 = uVar5 | 4;
        local_38 = CONCAT71(local_38._1_7_,1);
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xed,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      uVar4 = uVar5 + 0x40;
      if ((roomOptions->fields)._SuppressPlayerInfo_k__BackingField == false) {
        uVar4 = uVar5;
      }
      pSVar2 = (roomOptions->fields).Plugins;
      if (pSVar2 != (System_String_array *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xcc,&pSVar2->obj,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      if ((roomOptions->fields)._PublishUserId_k__BackingField != false) {
        uVar4 = uVar4 | 8;
        local_38 = CONCAT71(local_38._1_7_,1);
        pIVar3 = il2cpp_vm_Object_Box(g_data_075566f0,&local_38);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (op,0xef,pIVar3,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      uVar5 = uVar4 | 0x10;
      if ((roomOptions->fields)._DeleteNullProperties_k__BackingField == false) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 | 0x20;
      if ((roomOptions->fields).broadcastPropsChangeToAll == false) {
        uVar4 = uVar5;
      }
      local_38 = CONCAT44(local_38._4_4_,uVar4);
      pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (op,0xbf,pIVar3,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingPeer$$OpCreateRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpCreateRoom (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_EnterRoomParams_o* opParams, const MethodInfo* method);
// 0x57b8cd0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b8d8f: nop 

bool Photon_Realtime_LoadBalancingPeer__OpCreateRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,Photon_Realtime_EnterRoomParams_o *opParams,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Realtime_TypedLobby_o *pPVar3;
  System_String_array *value;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  System_String_o *message;
  bool bVar4;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  Photon_Realtime_LoadBalancingPeer_o *__this_01;
  Il2CppObject *pIVar7;
  ulong uVar8;
  long lVar9;
  Photon_Realtime_LoadBalancingPeer_o *__this_02;
  MethodInfo *in_R8;
  undefined1 local_2a;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_07544b2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpCreateRoom()");
    Il2CppMethodInitialized_07544b2f = '\x01';
  }
  message = "OpCreateRoom()";
  if (2 < (__this->fields).DebugOut) {
    pIVar7 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar7 == (Il2CppObject *)0x0) goto label_057b902c;
    pIVar1 = pIVar7->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar6 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
          goto label_057b8dbd;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar7,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b8dbd:
    (*pVVar6->methodPtr)(pIVar7,3,message,pVVar6->method);
  }
  __this_01 = (Photon_Realtime_LoadBalancingPeer_o *)
              il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
             (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
  if (opParams == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b902c;
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).RoomName,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b902c;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xff,
               (Il2CppObject *)(opParams->fields).RoomName,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  pPVar3 = (opParams->fields).Lobby;
  if (pPVar3 != (Photon_Realtime_TypedLobby_o *)0x0) {
    bVar4 = System_String__IsNullOrEmpty((pPVar3->fields).Name,(MethodInfo *)0x0);
    if (!bVar4) {
      pPVar3 = (opParams->fields).Lobby;
      if ((pPVar3 == (Photon_Realtime_TypedLobby_o *)0x0) ||
         (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057b902c;
      System_Collections_Generic_Dictionary_byte__object___set_Item
                ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xd5,
                 (Il2CppObject *)(pPVar3->fields).Name,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      pPVar3 = (opParams->fields).Lobby;
      if (pPVar3 == (Photon_Realtime_TypedLobby_o *)0x0) goto label_057b902c;
      local_29 = (pPVar3->fields).Type;
      pIVar7 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xd4,pIVar7,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
  }
  value = (opParams->fields).ExpectedUsers;
  if ((value != (System_String_array *)0x0) && (value->max_length != 0)) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b902c;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xee,&value->obj,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((opParams->fields).OnGameServer != false) {
    __this_00 = (opParams->fields).PlayerProperties;
    if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (0 < iVar5) {
        if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b902c;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xf9,
                   (Il2CppObject *)(opParams->fields).PlayerProperties,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
    }
    local_2a = 1;
    pIVar7 = il2cpp_vm_Object_Box(g_data_075566f0,&local_2a);
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b902c;
    __this_02 = __this_01;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xfa,pIVar7,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters
              (__this_02,(System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
               (opParams->fields).RoomOptions,false,in_R8);
  }
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).Hash,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b902c;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xb,
               (Il2CppObject *)(opParams->fields).Hash,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).SessionID,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057b902c:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xc,
               (Il2CppObject *)(opParams->fields).SessionID,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar4 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe3,(System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar4;
}


// Photon.Realtime.LoadBalancingPeer$$OpJoinRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpJoinRoom (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_EnterRoomParams_o* opParams, const MethodInfo* method);
// 0x57b9040
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b90fd: nop dword ptr [rax]

bool Photon_Realtime_LoadBalancingPeer__OpJoinRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,Photon_Realtime_EnterRoomParams_o *opParams,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Realtime_TypedLobby_o *pPVar3;
  System_String_array *value;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  System_String_o *message;
  bool bVar4;
  int32_t iVar5;
  undefined8 in_RAX;
  VirtualInvokeData *pVVar6;
  Photon_Realtime_LoadBalancingPeer_o *__this_01;
  Il2CppObject *pIVar7;
  ulong uVar8;
  uint8_t uVar9;
  long lVar10;
  Photon_Realtime_LoadBalancingPeer_o *__this_02;
  MethodInfo *in_R8;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544b30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpJoinRoom()");
    Il2CppMethodInitialized_07544b30 = '\x01';
  }
  message = "OpJoinRoom()";
  if (2 < (__this->fields).DebugOut) {
    pIVar7 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar7 == (Il2CppObject *)0x0) goto label_057b944f;
    pIVar1 = pIVar7->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar6 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057b912d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar7,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b912d:
    (*pVVar6->methodPtr)(pIVar7,3,message,pVVar6->method);
  }
  __this_01 = (Photon_Realtime_LoadBalancingPeer_o *)
              il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
             (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
  if (opParams == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b944f;
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).RoomName,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xff,
               (Il2CppObject *)(opParams->fields).RoomName,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).Password,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,10,
               (Il2CppObject *)(opParams->fields).Password,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).Hash,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xb,
               (Il2CppObject *)(opParams->fields).Hash,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  bVar4 = System_String__IsNullOrEmpty((opParams->fields).SessionID,(MethodInfo *)0x0);
  if (!bVar4) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xc,
               (Il2CppObject *)(opParams->fields).SessionID,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  uVar9 = (opParams->fields).JoinMode;
  if (uVar9 == 3) {
    uStack_38._0_6_ = CONCAT15(3,(undefined5)uStack_38);
    pIVar7 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 5));
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    uVar9 = 0xd7;
label_057b9336:
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,uVar9,pIVar7,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  else if (uVar9 == 1) {
    uStack_38 = CONCAT17(1,(undefined7)uStack_38);
    pIVar7 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xd7,pIVar7,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    pPVar3 = (opParams->fields).Lobby;
    if (pPVar3 != (Photon_Realtime_TypedLobby_o *)0x0) {
      bVar4 = System_String__IsNullOrEmpty((pPVar3->fields).Name,(MethodInfo *)0x0);
      if (!bVar4) {
        pPVar3 = (opParams->fields).Lobby;
        if (pPVar3 == (Photon_Realtime_TypedLobby_o *)0x0) goto label_057b944f;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xd5,
                   (Il2CppObject *)(pPVar3->fields).Name,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        pPVar3 = (opParams->fields).Lobby;
        if (pPVar3 == (Photon_Realtime_TypedLobby_o *)0x0) goto label_057b944f;
        uStack_38._0_7_ = CONCAT16((pPVar3->fields).Type,(undefined6)uStack_38);
        pIVar7 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 6));
        uVar9 = 0xd4;
        goto label_057b9336;
      }
    }
  }
  value = (opParams->fields).ExpectedUsers;
  if ((value != (System_String_array *)0x0) && (value->max_length != 0)) {
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xee,&value->obj,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((opParams->fields).OnGameServer != false) {
    __this_00 = (opParams->fields).PlayerProperties;
    if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (0 < iVar5) {
        if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b944f;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xf9,
                   (Il2CppObject *)(opParams->fields).PlayerProperties,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
    }
    uStack_38._0_5_ = CONCAT14(1,(undefined4)uStack_38);
    pIVar7 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 4));
    if (__this_01 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057b944f:
      ThrowNullReferenceException();
    }
    __this_02 = __this_01;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,0xfa,pIVar7,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters
              (__this_02,(System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
               (opParams->fields).RoomOptions,false,in_R8);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar4 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe2,(System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar4;
}


// Photon.Realtime.LoadBalancingPeer$$OpJoinRandomRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpJoinRandomRoom (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_OpJoinRandomRoomParams_o* opJoinRandomRoomParams, const MethodInfo* method);
// 0x57b9460
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b952e: nop 

bool Photon_Realtime_LoadBalancingPeer__OpJoinRandomRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               Photon_Realtime_OpJoinRandomRoomParams_o *opJoinRandomRoomParams,MethodInfo *method)

{
  uint8_t uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  ExitGames_Client_Photon_Hashtable_o *addHash;
  Photon_Realtime_TypedLobby_o *pPVar4;
  System_String_array *value;
  System_String_o *message;
  bool bVar5;
  int32_t iVar6;
  undefined8 in_RAX;
  VirtualInvokeData *pVVar7;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  ulong uVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  long lVar10;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpJoinRandomRoom()");
    Il2CppMethodInitialized_07544b31 = '\x01';
  }
  message = "OpJoinRandomRoom()";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057b97d3;
    pIVar2 = pIVar8->klass;
    uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
          goto label_057b955d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b955d:
    (*pVVar7->methodPtr)(pIVar8,3,message,pVVar7->method);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  if (opJoinRandomRoomParams != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
    addHash = (opJoinRandomRoomParams->fields).ExpectedCustomRoomProperties;
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      method_00 = extraout_RDX_00;
    }
    Photon_Realtime_Extensions__MergeStringKeys
              ((System_Collections_IDictionary_o *)__this_00,(System_Collections_IDictionary_o *)addHash,
               method_00);
    uVar1 = (opJoinRandomRoomParams->fields).ExpectedMaxPlayers;
    if (uVar1 != 0) {
      uStack_28 = CONCAT17(uVar1,(undefined7)uStack_28);
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 7));
      if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057b97d3;
      ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xff,pIVar8,(MethodInfo *)0x0);
    }
    __this_01 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor
              (__this_01,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (0 < iVar6) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b97d3;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xf8,(Il2CppObject *)__this_00,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      uVar1 = (opJoinRandomRoomParams->fields).MatchingType;
      if (uVar1 != 0) {
        uStack_28._0_7_ = CONCAT16(uVar1,(undefined6)uStack_28);
        pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 6));
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b97d3;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xdf,pIVar8,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
      if (pPVar4 != (Photon_Realtime_TypedLobby_o *)0x0) {
        bVar5 = System_String__IsNullOrEmpty((pPVar4->fields).Name,(MethodInfo *)0x0);
        if (!bVar5) {
          pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
          if ((pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) ||
             (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0)) goto label_057b97d3;
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_01,0xd5,(Il2CppObject *)(pPVar4->fields).Name,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
          if (pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) goto label_057b97d3;
          uStack_28._0_6_ = CONCAT15((pPVar4->fields).Type,(undefined5)uStack_28);
          pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 5));
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_01,0xd4,pIVar8,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
      }
      bVar5 = System_String__IsNullOrEmpty((opJoinRandomRoomParams->fields).SqlLobbyFilter,(MethodInfo *)0x0);
      if (!bVar5) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b97d3;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xf5,(Il2CppObject *)(opJoinRandomRoomParams->fields).SqlLobbyFilter,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      value = (opJoinRandomRoomParams->fields).ExpectedUsers;
      if ((value != (System_String_array *)0x0) && (value->max_length != 0)) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b97d3;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xee,&value->obj,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      bVar5 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                        (__this,0xe1,__this_01,
                         (ExitGames_Client_Photon_SendOptions_o)
                         (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                         (__this->klass->vtable)._15_SendOperation.method);
      return bVar5;
    }
  }
label_057b97d3:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingPeer$$OpJoinRandomOrCreateRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpJoinRandomOrCreateRoom (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_OpJoinRandomRoomParams_o* opJoinRandomRoomParams, Photon_Realtime_EnterRoomParams_o* createRoomParams, const MethodInfo* method);
// 0x57b97e0

bool Photon_Realtime_LoadBalancingPeer__OpJoinRandomOrCreateRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               Photon_Realtime_OpJoinRandomRoomParams_o *opJoinRandomRoomParams,
               Photon_Realtime_EnterRoomParams_o *createRoomParams,MethodInfo *method)

{
  uint8_t uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  ExitGames_Client_Photon_Hashtable_o *addHash;
  Photon_Realtime_TypedLobby_o *pPVar4;
  System_String_array *value;
  System_String_o *message;
  bool bVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  ulong uVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  long lVar10;
  undefined1 local_2c;
  uint8_t local_2b;
  uint8_t local_2a;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_07544b32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpJoinRandomOrCreateRoom()");
    Il2CppMethodInitialized_07544b32 = '\x01';
  }
  message = "OpJoinRandomOrCreateRoom()";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057b9bd7;
    pIVar2 = pIVar8->klass;
    uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
          goto label_057b98ed;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b98ed:
    (*pVVar7->methodPtr)(pIVar8,3,message,pVVar7->method);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  if (opJoinRandomRoomParams != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
    addHash = (opJoinRandomRoomParams->fields).ExpectedCustomRoomProperties;
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      method_00 = extraout_RDX_00;
    }
    Photon_Realtime_Extensions__MergeStringKeys
              ((System_Collections_IDictionary_o *)__this_00,(System_Collections_IDictionary_o *)addHash,
               method_00);
    uVar1 = (opJoinRandomRoomParams->fields).ExpectedMaxPlayers;
    if (uVar1 != 0) {
      local_29 = uVar1;
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
      if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057b9bd7;
      ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,0xff,pIVar8,(MethodInfo *)0x0);
    }
    __this_01 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor
              (__this_01,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    if (__this_00 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (0 < iVar6) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b9bd7;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xf8,(Il2CppObject *)__this_00,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      uVar1 = (opJoinRandomRoomParams->fields).MatchingType;
      if (uVar1 != 0) {
        local_2a = uVar1;
        pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2a);
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b9bd7;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xdf,pIVar8,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
      if (pPVar4 != (Photon_Realtime_TypedLobby_o *)0x0) {
        bVar5 = System_String__IsNullOrEmpty((pPVar4->fields).Name,(MethodInfo *)0x0);
        if (!bVar5) {
          pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
          if ((pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) ||
             (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0)) goto label_057b9bd7;
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_01,0xd5,(Il2CppObject *)(pPVar4->fields).Name,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          pPVar4 = (opJoinRandomRoomParams->fields).TypedLobby;
          if (pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) goto label_057b9bd7;
          local_2b = (pPVar4->fields).Type;
          pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2b);
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_01,0xd4,pIVar8,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
      }
      bVar5 = System_String__IsNullOrEmpty((opJoinRandomRoomParams->fields).SqlLobbyFilter,(MethodInfo *)0x0);
      if (!bVar5) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b9bd7;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xf5,(Il2CppObject *)(opJoinRandomRoomParams->fields).SqlLobbyFilter,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      value = (opJoinRandomRoomParams->fields).ExpectedUsers;
      if ((value != (System_String_array *)0x0) && (value->max_length != 0)) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b9bd7;
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xee,&value->obj,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      local_2c = 1;
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2c);
      if (__this_01 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_01,0xd7,pIVar8,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        if (createRoomParams != (Photon_Realtime_EnterRoomParams_o *)0x0) {
          bVar5 = System_String__IsNullOrEmpty((createRoomParams->fields).RoomName,(MethodInfo *)0x0);
          if (!bVar5) {
            System_Collections_Generic_Dictionary_byte__object___set_Item
                      (__this_01,0xff,(Il2CppObject *)(createRoomParams->fields).RoomName,
                       (MethodInfo_49C8480 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          }
        }
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        bVar5 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                          (__this,0xe1,__this_01,
                           (ExitGames_Client_Photon_SendOptions_o)
                           (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                           (__this->klass->vtable)._15_SendOperation.method);
        return bVar5;
      }
    }
  }
label_057b9bd7:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingPeer$$OpLeaveRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpLeaveRoom (Photon_Realtime_LoadBalancingPeer_o* __this, bool becomeInactive, bool sendAuthCookie, const MethodInfo* method);
// 0x57b9be0

bool Photon_Realtime_LoadBalancingPeer__OpLeaveRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,bool becomeInactive,bool sendAuthCookie,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar2;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b33 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544b33 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (becomeInactive) {
    uStack_28 = CONCAT17(1,(undefined7)uStack_28);
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_28 + 7));
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057b9d20;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xe9,pIVar2,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if (sendAuthCookie) {
    uStack_28._0_7_ = CONCAT16(2,(undefined6)uStack_28);
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 6));
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057b9d20:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xea,pIVar2,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar1 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xfe,__this_00,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar1;
}


// Photon.Realtime.LoadBalancingPeer$$OpGetGameList
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpGetGameList (Photon_Realtime_LoadBalancingPeer_o* __this, Photon_Realtime_TypedLobby_o* lobby, System_String_o* queryData, const MethodInfo* method);
// 0x57b9d30
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b9ef3: jmp 0x57ba03f
// asm:   0x57b9f63: jmp 0x57ba03f
// asm:   0x57b9fd3: jmp 0x57ba03f
// asm:   0x57ba02f: nop 
// asm:   0x57ba125: mov rax, qword ptr [rdi + 0xb8]
// asm:   0x57ba12c: mov rcx, qword ptr [rax]
// asm:   0x57ba12f: mov rax, qword ptr [r15]
// asm:   0x57ba132: mov r8, qword ptr [rax + 0x230]
// asm:   0x57ba139: mov rdi, r15
// asm:   0x57ba13c: mov esi, 0xd9
// asm:   0x57ba141: mov rdx, r12
// asm:   0x57ba144: call qword ptr [rax + 0x228]  ; vtable slot 15
// asm:   0x57ba14a: jmp 0x57ba070

bool Photon_Realtime_LoadBalancingPeer__OpGetGameList
               (Photon_Realtime_LoadBalancingPeer_o *__this,Photon_Realtime_TypedLobby_o *lobby,
               System_String_o *queryData,MethodInfo *method)

{
  bool bVar1;
  VirtualInvokeData *pVVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar4;
  ulong uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  long lVar7;
  System_String_o *pSVar8;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_07544b34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetGameList()");
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetGameList not sent. Lobby cannot be null.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetGameList not sent. queryData must be not null and not empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetGameList not sent. LobbyType must be SqlLobby.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpGetGameList not sent. LobbyName must be not null and not empty.");
    Il2CppMethodInitialized_07544b34 = '\x01';
  }
  pSVar8 = "OpGetGameList()";
  if (2 < (__this->fields).DebugOut) {
    pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar4 == (Il2CppObject *)0x0) goto label_057ba14f;
    pIVar3 = pIVar4->klass;
    uVar5 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar6 = (pIVar3->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar6->interfaceType + lVar7) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar2 = pIVar3->vtable + *(int *)((long)&pIVar6->offset + lVar7);
          goto label_057b9e4d;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar5 * 0x10 != lVar7);
    }
    pVVar2 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057b9e4d:
    (*pVVar2->methodPtr)(pIVar4,3,pSVar8,pVVar2->method);
  }
  if (lobby == (Photon_Realtime_TypedLobby_o *)0x0) {
    if ((__this->fields).DebugOut < 3) {
      return false;
    }
    pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar4 == (Il2CppObject *)0x0) goto label_057ba14f;
    pIVar3 = pIVar4->klass;
    uVar5 = (ulong)(pIVar3->_2).interface_offsets_count;
    pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
    if (uVar5 != 0) {
      pIVar6 = (pIVar3->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar6->interfaceType + lVar7) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_057ba04b;
        lVar7 = lVar7 + 0x10;
        pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
      } while (uVar5 * 0x10 != lVar7);
    }
  }
  else if ((lobby->fields).Type == 2) {
    bVar1 = System_String__IsNullOrEmpty((lobby->fields).Name,(MethodInfo *)0x0);
    if (bVar1) {
      if ((__this->fields).DebugOut < 3) {
        return false;
      }
      pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      if (pIVar4 == (Il2CppObject *)0x0) goto label_057ba14f;
      pIVar3 = pIVar4->klass;
      uVar5 = (ulong)(pIVar3->_2).interface_offsets_count;
      pSVar8 = "OpGetGameList not sent. LobbyName must be not null and not empty.";
      if (uVar5 != 0) {
        pIVar6 = (pIVar3->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar6->interfaceType + lVar7) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_057ba04b;
          lVar7 = lVar7 + 0x10;
        } while (uVar5 * 0x10 != lVar7);
      }
    }
    else {
      bVar1 = System_String__IsNullOrEmpty(queryData,(MethodInfo *)0x0);
      if (!bVar1) {
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        System_Collections_Generic_Dictionary_byte__object____ctor
                  (__this_00,
                   (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
        if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xd5,(Il2CppObject *)(lobby->fields).Name,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          local_29 = (lobby->fields).Type;
          pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xd4,pIVar4,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xf5,(Il2CppObject *)queryData,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          bVar1 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                            (__this,0xd9,__this_00,
                             (ExitGames_Client_Photon_SendOptions_o)
                             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                             fields,(__this->klass->vtable)._15_SendOperation.method);
          return bVar1;
        }
label_057ba14f:
        ThrowNullReferenceException();
      }
      if ((__this->fields).DebugOut < 3) {
        return false;
      }
      pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      if (pIVar4 == (Il2CppObject *)0x0) goto label_057ba14f;
      pIVar3 = pIVar4->klass;
      uVar5 = (ulong)(pIVar3->_2).interface_offsets_count;
      pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
      if (uVar5 != 0) {
        pIVar6 = (pIVar3->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar6->interfaceType + lVar7) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_057ba04b;
          lVar7 = lVar7 + 0x10;
          pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
        } while (uVar5 * 0x10 != lVar7);
      }
    }
  }
  else {
    if ((__this->fields).DebugOut < 3) {
      return false;
    }
    pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar4 == (Il2CppObject *)0x0) goto label_057ba14f;
    pIVar3 = pIVar4->klass;
    uVar5 = (ulong)(pIVar3->_2).interface_offsets_count;
    pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
    if (uVar5 != 0) {
      pIVar6 = (pIVar3->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar6->interfaceType + lVar7) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_057ba04b;
        lVar7 = lVar7 + 0x10;
        pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
      } while (uVar5 * 0x10 != lVar7);
    }
  }
  pVVar2 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057ba05d:
  (*pVVar2->methodPtr)(pIVar4,3,pSVar8,pVVar2->method);
  return false;
label_057ba04b:
  pVVar2 = pIVar3->vtable + *(int *)((long)&pIVar6->offset + lVar7);
  goto label_057ba05d;
}


// Photon.Realtime.LoadBalancingPeer$$OpFindFriends
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpFindFriends (Photon_Realtime_LoadBalancingPeer_o* __this, System_String_array* friendsToFind, Photon_Realtime_FindFriendsOptions_o* options, const MethodInfo* method);
// 0x57ba160

bool Photon_Realtime_LoadBalancingPeer__OpFindFriends
               (Photon_Realtime_LoadBalancingPeer_o *__this,System_String_array *friendsToFind,
               Photon_Realtime_FindFriendsOptions_o *options,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  undefined8 in_RAX;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *value;
  uint uVar3;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544b35 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if ((friendsToFind != (System_String_array *)0x0) && (friendsToFind->max_length != 0)) {
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057ba2ad;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,1,&friendsToFind->obj,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if (options != (Photon_Realtime_FindFriendsOptions_o *)0x0) {
    uVar2 = (uint)(options->fields).CreatedOnGs;
    uVar3 = uVar2 | 2;
    if ((options->fields).Visible == false) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 4;
    if ((options->fields).Open == false) {
      uVar2 = uVar3;
    }
    uStack_28 = CONCAT44(uVar2,(undefined4)uStack_28);
    value = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_28 + 4));
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057ba2ad:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,2,value,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar1 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xde,__this_00,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar1;
}


// Photon.Realtime.LoadBalancingPeer$$OpSetCustomPropertiesOfActor
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfActor (Photon_Realtime_LoadBalancingPeer_o* __this, int32_t actorNr, ExitGames_Client_Photon_Hashtable_o* actorProperties, const MethodInfo* method);
// 0x57ba2e0
// asm: 11 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ba321: mov rdi, rbp
// asm:   0x57ba324: call 0x57a9d60  ; Photon_Realtime_Extensions__StripToStringKeys()
// asm:   0x57ba329: mov rdi, rbx
// asm:   0x57ba32c: mov esi, r14d
// asm:   0x57ba32f: mov rdx, rax
// asm:   0x57ba332: xor ecx, ecx
// asm:   0x57ba334: xor r8d, r8d
// asm:   0x57ba337: pop rbx
// asm:   0x57ba338: pop r14
// asm:   0x57ba33a: pop rbp
// asm:   0x57ba33b: jmp 0x57af270  ; Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor()

bool Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfActor
               (Photon_Realtime_LoadBalancingPeer_o *__this,int32_t actorNr,
               ExitGames_Client_Photon_Hashtable_o *actorProperties,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *pSVar3;
  Photon_Realtime_WebFlags_o *pPVar4;
  bool bVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar8;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  ulong uVar9;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  long lVar10;
  Photon_Realtime_WebFlags_Fields PStack_3e;
  undefined1 uStack_3d;
  int32_t iStack_3c;
  Photon_Realtime_WebFlags_o *pPStack_38;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,actorNr);
  if (Il2CppMethodInitialized_07544b36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    Il2CppMethodInitialized_07544b36 = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  __this_01 = Photon_Realtime_Extensions__StripToStringKeys_56a9d60(actorProperties,method_00);
  pPStack_38 = (Photon_Realtime_WebFlags_o *)0x0;
  if (Il2CppMethodInitialized_07544b37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfActor()");
    Il2CppMethodInitialized_07544b37 = '\x01';
  }
  pSVar3 = "OpSetPropertiesOfActor()";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057af5af;
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057af37d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057af37d:
    (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
  }
  if (((actorNr < 1) || (__this_01 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) ||
     (iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar6 == 0
     )) {
    pSVar3 = "OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.";
    if (2 < (__this->fields).DebugOut) {
      pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      if (pIVar8 == (Il2CppObject *)0x0) goto label_057af5af;
      pIVar1 = pIVar8->klass;
      uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
            goto label_057af58d;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar9 * 0x10 != lVar10);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057af58d:
      (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
    }
    bVar5 = false;
  }
  else {
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)
                il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor
              (__this_00,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057af5af:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___Add
              (__this_00,0xfb,(Il2CppObject *)__this_01,
               (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    iStack_3c = actorNr;
    pIVar8 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_3c);
    System_Collections_Generic_Dictionary_byte__object___Add
              (__this_00,0xfe,pIVar8,
               (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    uStack_3d = 1;
    pIVar8 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_3d);
    System_Collections_Generic_Dictionary_byte__object___Add
              (__this_00,0xfa,pIVar8,
               (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    pPVar4 = pPStack_38;
    if ((pPStack_38 != (Photon_Realtime_WebFlags_o *)0x0) &&
       (bVar5 = Photon_Realtime_WebFlags__get_HttpForward(pPStack_38,(MethodInfo *)0x0), bVar5)) {
      PStack_3e.WebhookFlags = (pPVar4->fields).WebhookFlags;
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&PStack_3e);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,0xea,pIVar8,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    bVar5 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                      (__this,0xfc,__this_00,
                       (ExitGames_Client_Photon_SendOptions_o)
                       (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                       (__this->klass->vtable)._15_SendOperation.method);
  }
  return bVar5;
}


// Photon.Realtime.LoadBalancingPeer$$OpSetPropertiesOfActor
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor (Photon_Realtime_LoadBalancingPeer_o* __this, int32_t actorNr, ExitGames_Client_Photon_Hashtable_o* actorProperties, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webflags, const MethodInfo* method);
// 0x57af270
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57af34f: nop 
// asm:   0x57af55d: nop dword ptr [rax]

bool Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor
               (Photon_Realtime_LoadBalancingPeer_o *__this,int32_t actorNr,
               ExitGames_Client_Photon_Hashtable_o *actorProperties,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webflags,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *pSVar3;
  Photon_Realtime_WebFlags_o *pPVar4;
  bool bVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar8;
  ulong uVar9;
  long lVar10;
  Photon_Realtime_WebFlags_Fields local_3e;
  undefined1 local_3d;
  int32_t local_3c;
  Photon_Realtime_WebFlags_o *local_38;
  
  local_38 = webflags;
  if (Il2CppMethodInitialized_07544b37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfActor()");
    Il2CppMethodInitialized_07544b37 = '\x01';
  }
  pSVar3 = "OpSetPropertiesOfActor()";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057af5af;
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057af37d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057af37d:
    (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
  }
  if (((0 < actorNr) && (actorProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0)) &&
     (iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)actorProperties,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar6 != 0
     )) {
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor
              (__this_00,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xfb,(Il2CppObject *)actorProperties,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      local_3c = actorNr;
      pIVar8 = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xfe,pIVar8,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      local_3d = 1;
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566f0,&local_3d);
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xfa,pIVar8,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      if ((expectedProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
         (iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                            ((System_Collections_Generic_Dictionary_object__object__o *)expectedProperties,
                             (MethodInfo_4AAD0E0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
         iVar6 != 0)) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0xe7,(Il2CppObject *)expectedProperties,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      }
      pPVar4 = local_38;
      if ((local_38 != (Photon_Realtime_WebFlags_o *)0x0) &&
         (bVar5 = Photon_Realtime_WebFlags__get_HttpForward(local_38,(MethodInfo *)0x0), bVar5)) {
        local_3e.WebhookFlags = (pPVar4->fields).WebhookFlags;
        pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_3e);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,0xea,pIVar8,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      bVar5 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                        (__this,0xfc,__this_00,
                         (ExitGames_Client_Photon_SendOptions_o)
                         (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                         (__this->klass->vtable)._15_SendOperation.method);
      return bVar5;
    }
label_057af5af:
    ThrowNullReferenceException();
  }
  pSVar3 = "OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057af5af;
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057af58d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057af58d:
    (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingPeer$$OpSetPropertyOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSetPropertyOfRoom (Photon_Realtime_LoadBalancingPeer_o* __this, uint8_t propCode, Il2CppObject* value, const MethodInfo* method);
// 0x57ba340

bool Photon_Realtime_LoadBalancingPeer__OpSetPropertyOfRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,uint8_t propCode,Il2CppObject *value,
               MethodInfo *method)

{
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544b38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b38 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,propCode,value,(MethodInfo *)0x0);
  bVar1 = Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom
                    (__this,__this_00,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                     (Photon_Realtime_WebFlags_o *)0x0,in_R8);
  return bVar1;
}


// Photon.Realtime.LoadBalancingPeer$$OpSetCustomPropertiesOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfRoom (Photon_Realtime_LoadBalancingPeer_o* __this, ExitGames_Client_Photon_Hashtable_o* gameProperties, const MethodInfo* method);
// 0x57ba3c0

bool Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               ExitGames_Client_Photon_Hashtable_o *gameProperties,MethodInfo *method)

{
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *gameProperties_00;
  MethodInfo *method_00;
  MethodInfo *in_R8;
  
  method_00 = (MethodInfo *)gameProperties;
  if (Il2CppMethodInitialized_07544b39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    Il2CppMethodInitialized_07544b39 = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  gameProperties_00 = Photon_Realtime_Extensions__StripToStringKeys_56a9d60(gameProperties,method_00);
  bVar1 = Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom
                    (__this,gameProperties_00,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                     (Photon_Realtime_WebFlags_o *)0x0,in_R8);
  return bVar1;
}


// Photon.Realtime.LoadBalancingPeer$$OpSetPropertiesOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom (Photon_Realtime_LoadBalancingPeer_o* __this, ExitGames_Client_Photon_Hashtable_o* gameProperties, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webflags, const MethodInfo* method);
// 0x57afad0

bool Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom
               (Photon_Realtime_LoadBalancingPeer_o *__this,
               ExitGames_Client_Photon_Hashtable_o *gameProperties,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webflags,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *pSVar3;
  Photon_Realtime_WebFlags_o *pPVar4;
  bool bVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar8;
  ulong uVar9;
  long lVar10;
  Photon_Realtime_WebFlags_Fields local_3a;
  undefined1 local_39;
  Photon_Realtime_WebFlags_o *local_38;
  
  if (Il2CppMethodInitialized_07544b3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfRoom()");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfRoom not sent. gameProperties must be not null nor empty.");
    Il2CppMethodInitialized_07544b3a = '\x01';
  }
  pSVar3 = "OpSetPropertiesOfRoom()";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057afddf;
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057afbdd;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057afbdd:
    (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
  }
  if ((gameProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
     (iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)gameProperties,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar6 != 0
     )) {
    local_38 = webflags;
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor
              (__this_00,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xfb,(Il2CppObject *)gameProperties,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      local_39 = 1;
      pIVar8 = il2cpp_vm_Object_Box(g_data_075566f0,&local_39);
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xfa,pIVar8,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      if ((expectedProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
         (iVar6 = System_Collections_Generic_Dictionary_object__object___get_Count
                            ((System_Collections_Generic_Dictionary_object__object__o *)expectedProperties,
                             (MethodInfo_4AAD0E0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
         iVar6 != 0)) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0xe7,(Il2CppObject *)expectedProperties,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      }
      pPVar4 = local_38;
      if ((local_38 != (Photon_Realtime_WebFlags_o *)0x0) &&
         (bVar5 = Photon_Realtime_WebFlags__get_HttpForward(local_38,(MethodInfo *)0x0), bVar5)) {
        local_3a.WebhookFlags = (pPVar4->fields).WebhookFlags;
        pIVar8 = il2cpp_vm_Object_Box(g_data_075566e0,&local_3a);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,0xea,pIVar8,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
      }
      if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
      }
      bVar5 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                        (__this,0xfc,__this_00,
                         (ExitGames_Client_Photon_SendOptions_o)
                         (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                         (__this->klass->vtable)._15_SendOperation.method);
      return bVar5;
    }
label_057afddf:
    ThrowNullReferenceException();
  }
  pSVar3 = "OpSetPropertiesOfRoom not sent. gameProperties must be not null nor empty.";
  if (2 < (__this->fields).DebugOut) {
    pIVar8 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) goto label_057afddf;
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar7 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057afdbd;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057afdbd:
    (*pVVar7->methodPtr)(pIVar8,3,pSVar3,pVVar7->method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingPeer$$OpAuthenticate
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpAuthenticate (Photon_Realtime_LoadBalancingPeer_o* __this, System_String_o* appId, System_Net_NetworkCredential_o* appVersion, Photon_Realtime_AuthenticationValues_o* authValues, System_String_o* regionCode, bool getLobbyStatistics, const MethodInfo* method);
// 0x57ba420
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ba4ed: nop dword ptr [rax]

bool Photon_Realtime_LoadBalancingPeer__OpAuthenticate
               (Photon_Realtime_LoadBalancingPeer_o *__this,System_String_o *appId,
               System_Net_NetworkCredential_o *appVersion,Photon_Realtime_AuthenticationValues_o *authValues,
               System_String_o *regionCode,bool getLobbyStatistics,MethodInfo *method)

{
  uint8_t uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  VirtualInvokeData *pVVar5;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  ulong uVar8;
  ExitGames_Client_Photon_SendOptions_StaticFields *__this_01;
  long lVar9;
  uint8_t auStack_4a [2];
  ExitGames_Client_Photon_SendOptions_StaticFields EStack_48;
  System_String_o *pSStack_38;
  
  EStack_48.SendUnreliable.fields = (ExitGames_Client_Photon_SendOptions_Fields)appId;
  pSStack_38 = regionCode;
  if (Il2CppMethodInitialized_07544b3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpAuthenticate()");
    Il2CppMethodInitialized_07544b3b = '\x01';
  }
  pSVar7 = "OpAuthenticate()";
  EStack_48.SendReliable.fields.DeliveryMode = 0;
  EStack_48.SendReliable.fields.Encrypt = false;
  EStack_48.SendReliable.fields.Channel = 0;
  EStack_48.SendReliable.fields._6_2_ = 0;
  if (2 < (__this->fields).DebugOut) {
    pIVar6 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057ba786;
    pIVar2 = pIVar6->klass;
    uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar9) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9);
          goto label_057ba51d;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057ba51d:
    (*pVVar5->methodPtr)(pIVar6,3,pSVar7,pVVar5->method);
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (getLobbyStatistics) {
    auStack_4a[1] = 1;
    pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,auStack_4a + 1);
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057ba786;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xd3,pIVar6,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((authValues == (Photon_Realtime_AuthenticationValues_o *)0x0) ||
     (pIVar6 = (authValues->fields)._Token_k__BackingField, pIVar6 == (Il2CppObject *)0x0)) {
    if (appVersion != (System_Net_NetworkCredential_o *)0x0) {
      pSVar7 = System_Net_NetworkCredential__get_UserName(appVersion,(MethodInfo *)0x0);
      if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,0xdc,(Il2CppObject *)pSVar7,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        pSVar7 = System_Net_NetworkCredential__get_Password(appVersion,(MethodInfo *)0x0);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,0xdc,(Il2CppObject *)pSVar7,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,0xe0,(Il2CppObject *)EStack_48.SendUnreliable.fields,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        pSVar7 = pSStack_38;
        bVar4 = System_String__IsNullOrEmpty(pSStack_38,(MethodInfo *)0x0);
        if (!bVar4) {
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xd2,(Il2CppObject *)pSVar7,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
        if (authValues != (Photon_Realtime_AuthenticationValues_o *)0x0) {
          bVar4 = System_String__IsNullOrEmpty((authValues->fields)._UserId_k__BackingField,(MethodInfo *)0x0)
          ;
          if (!bVar4) {
            System_Collections_Generic_Dictionary_byte__object___set_Item
                      (__this_00,0xe1,(Il2CppObject *)(authValues->fields)._UserId_k__BackingField,
                       (MethodInfo_49C8480 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
          }
          uVar1 = (authValues->fields).authType;
          if (uVar1 != 0xff) {
            auStack_4a[0] = uVar1;
            pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,auStack_4a);
            System_Collections_Generic_Dictionary_byte__object___set_Item
                      (__this_00,0xd9,pIVar6,
                       (MethodInfo_49C8480 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
            bVar4 = System_String__IsNullOrEmpty
                              ((authValues->fields)._AuthGetParameters_k__BackingField,(MethodInfo *)0x0);
            if (!bVar4) {
              System_Collections_Generic_Dictionary_byte__object___set_Item
                        (__this_00,0xd8,
                         (Il2CppObject *)(authValues->fields)._AuthGetParameters_k__BackingField,
                         (MethodInfo_49C8480 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
            }
            pIVar6 = (authValues->fields)._AuthPostData_k__BackingField;
            if (pIVar6 != (Il2CppObject *)0x0) {
              System_Collections_Generic_Dictionary_byte__object___set_Item
                        (__this_00,0xd6,pIVar6,
                         (MethodInfo_49C8480 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
            }
          }
        }
        EStack_48.SendReliable.fields.DeliveryMode = 0;
        EStack_48.SendReliable.fields.Encrypt = false;
        EStack_48.SendReliable.fields.Channel = 0;
        EStack_48.SendReliable.fields._6_2_ = 0;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        __this_01 = &EStack_48;
        ExitGames_Client_Photon_SendOptions__set_Reliability(&__this_01->SendReliable,true,(MethodInfo *)0x0);
        EStack_48.SendReliable.fields.Encrypt = true;
        goto label_057ba758;
      }
    }
  }
  else if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xdd,pIVar6,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    __this_01 = TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields;
label_057ba758:
    bVar4 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                      (__this,0xe6,__this_00,
                       (ExitGames_Client_Photon_SendOptions_o)(__this_01->SendReliable).fields,
                       (__this->klass->vtable)._15_SendOperation.method);
    return bVar4;
  }
label_057ba786:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingPeer$$OpAuthenticateOnce
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpAuthenticateOnce (Photon_Realtime_LoadBalancingPeer_o* __this, System_String_o* appId, System_Net_NetworkCredential_o* appVersion, Photon_Realtime_AuthenticationValues_o* authValues, System_String_o* regionCode, int32_t encryptionMode, uint8_t expectedProtocol, const MethodInfo* method);
// 0x57ba790
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ba8b6: jmp 0x57bac9c

bool Photon_Realtime_LoadBalancingPeer__OpAuthenticateOnce
               (Photon_Realtime_LoadBalancingPeer_o *__this,System_String_o *appId,
               System_Net_NetworkCredential_o *appVersion,Photon_Realtime_AuthenticationValues_o *authValues,
               System_String_o *regionCode,int32_t encryptionMode,uint8_t expectedProtocol,MethodInfo *method)

{
  uint uVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Net_NetworkCredential_o *__this_00;
  bool bVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  VirtualInvokeData *pVVar5;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  System_NotSupportedException_o *__this_02;
  MethodInfo *lastManagedFrame;
  ulong uVar8;
  uint8_t uVar9;
  long lVar10;
  ExitGames_Client_Photon_SendOptions_StaticFields *__this_03;
  undefined1 uStack_69;
  ExitGames_Client_Photon_SendOptions_StaticFields EStack_68;
  int32_t iStack_58;
  Photon_Realtime_LoadBalancingPeer_o *pPStack_50;
  System_String_o *pSStack_48;
  System_String_o *pSStack_40;
  System_Net_NetworkCredential_o *pSStack_38;
  
  pSStack_38 = appVersion;
  if (Il2CppMethodInitialized_07544b3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EncryptionMode);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&", encryption = ");
    il2cpp_codegen_initialize_runtime_metadata(&", region = ");
    il2cpp_codegen_initialize_runtime_metadata(&"OpAuthenticateOnce(): authValues = ");
    Il2CppMethodInitialized_07544b3c = '\x01';
  }
  pSStack_40 = appId;
  if (2 < (__this->fields).DebugOut) {
    pIVar6 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
    if (values == (System_String_array *)0x0) goto label_057baca1;
    if ((int)values->max_length == 0) {
label_057bac9c:
      ThrowIndexOutOfRangeException();
    }
    values->m_Items[0] = "OpAuthenticateOnce(): authValues = ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if (authValues == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      pSVar4 = (System_String_o *)0x0;
      uVar1 = (uint)values->max_length;
    }
    else {
      pSVar4 = (*(authValues->klass->vtable)._3_ToString.methodPtr)
                         (authValues,(authValues->klass->vtable)._3_ToString.method);
      uVar1 = (uint)values->max_length;
    }
    if ((uVar1 & 0xfffffffe) == 0) goto label_057bac9c;
    values->m_Items[1] = pSVar4;
    Il2CppCodeGenWriteBarrier(values->m_Items + 1);
    if ((uint)values->max_length < 3) goto label_057bac9c;
    values->m_Items[2] = ", region = ";
    Il2CppCodeGenWriteBarrier(values->m_Items + 2);
    if ((values->max_length & 0xfffffffc) == 0) goto label_057bac9c;
    values->m_Items[3] = regionCode;
    Il2CppCodeGenWriteBarrier(values->m_Items + 3);
    if ((uint)values->max_length < 5) goto label_057bac9c;
    values->m_Items[4] = ", encryption = ";
    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
    EStack_68.SendReliable.fields =
         (ExitGames_Client_Photon_SendOptions_Fields)TypeInfo_Photon_Realtime_EncryptionMode;
    EStack_68.SendUnreliable.fields.DeliveryMode = -1;
    EStack_68.SendUnreliable.fields.Encrypt = true;
    EStack_68.SendUnreliable.fields.Channel = 0xff;
    EStack_68.SendUnreliable.fields._6_2_ = 0xffff;
    iStack_58 = encryptionMode;
    pSVar4 = System_Enum__ToString((System_Enum_o *)&EStack_68,(MethodInfo *)0x0);
    if ((uint)values->max_length < 6) goto label_057bac9c;
    values->m_Items[5] = pSVar4;
    Il2CppCodeGenWriteBarrier(values->m_Items + 5);
    pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057baca1;
    pIVar7 = pIVar6->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar7->vtable + *(int *)((long)&pIVar2->offset + lVar10);
          goto label_057ba9ed;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057ba9ed:
    (*pVVar5->methodPtr)(pIVar6,3,pSVar4,pVVar5->method);
  }
  pSStack_48 = regionCode;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_01,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if ((authValues != (Photon_Realtime_AuthenticationValues_o *)0x0) &&
     (pIVar6 = (authValues->fields)._Token_k__BackingField, pIVar6 != (Il2CppObject *)0x0)) {
    if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057baca1;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_01,0xdd,pIVar6,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    __this_03 = TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields;
    goto label_057bac6f;
  }
  if ((encryptionMode == 10) && (expectedProtocol != 0)) {
    pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_02 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(pIVar7);
    pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Expected protocol set to UDP, due to encryption mode DatagramEncryption.");
    System_NotSupportedException___ctor_54b5310(__this_02,pSVar4,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingPeer_OpAuthenticateOnce)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,lastManagedFrame);
  }
  EStack_68.SendReliable.fields.DeliveryMode._0_1_ = expectedProtocol;
  __this_03 = &EStack_68;
  pPStack_50 = __this;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,__this_03);
  if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057baca1:
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_01,0xc3,pIVar6,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  uStack_69 = (undefined1)encryptionMode;
  pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_69);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_01,0xc1,pIVar6,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  __this_00 = pSStack_38;
  if (pSStack_38 == (System_Net_NetworkCredential_o *)0x0) goto label_057baca1;
  pSVar4 = System_Net_NetworkCredential__get_UserName(pSStack_38,(MethodInfo *)0x0);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_01,0xdc,(Il2CppObject *)pSVar4,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  pSVar4 = System_Net_NetworkCredential__get_Password(__this_00,(MethodInfo *)0x0);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_01,0xdc,(Il2CppObject *)pSVar4,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_01,0xe0,(Il2CppObject *)pSStack_40,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  pSVar4 = pSStack_48;
  bVar3 = System_String__IsNullOrEmpty(pSStack_48,(MethodInfo *)0x0);
  if (!bVar3) {
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_01,0xd2,(Il2CppObject *)pSVar4,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if (authValues != (Photon_Realtime_AuthenticationValues_o *)0x0) {
    bVar3 = System_String__IsNullOrEmpty((authValues->fields)._UserId_k__BackingField,(MethodInfo *)0x0);
    if (!bVar3) {
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_01,0xe1,(Il2CppObject *)(authValues->fields)._UserId_k__BackingField,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
    uVar9 = (authValues->fields).authType;
    if (uVar9 != 0xff) {
      EStack_68.SendReliable.fields.DeliveryMode._0_1_ = uVar9;
      pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&EStack_68);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_01,0xd9,pIVar6,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      pIVar6 = (authValues->fields)._Token_k__BackingField;
      if (pIVar6 == (Il2CppObject *)0x0) {
        bVar3 = System_String__IsNullOrEmpty
                          ((authValues->fields)._AuthGetParameters_k__BackingField,(MethodInfo *)0x0);
        if (!bVar3) {
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_01,0xd8,(Il2CppObject *)(authValues->fields)._AuthGetParameters_k__BackingField,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
        pIVar6 = (authValues->fields)._AuthPostData_k__BackingField;
        if (pIVar6 == (Il2CppObject *)0x0) goto label_057bac35;
        uVar9 = 0xd6;
      }
      else {
        uVar9 = 0xdd;
      }
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_01,uVar9,pIVar6,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
  }
label_057bac35:
  EStack_68.SendReliable.fields.DeliveryMode = 0;
  EStack_68.SendReliable.fields.Encrypt = false;
  EStack_68.SendReliable.fields.Channel = 0;
  EStack_68.SendReliable.fields._6_2_ = 0;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  ExitGames_Client_Photon_SendOptions__set_Reliability(&__this_03->SendReliable,true,(MethodInfo *)0x0);
  EStack_68.SendReliable.fields.Encrypt = true;
  __this = pPStack_50;
label_057bac6f:
  bVar3 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe7,__this_01,
                     (ExitGames_Client_Photon_SendOptions_o)(__this_03->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar3;
}


// Photon.Realtime.LoadBalancingPeer$$OpChangeGroups
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpChangeGroups (Photon_Realtime_LoadBalancingPeer_o* __this, System_Byte_array* groupsToRemove, System_Byte_array* groupsToAdd, const MethodInfo* method);
// 0x57bacf0

bool Photon_Realtime_LoadBalancingPeer__OpChangeGroups
               (Photon_Realtime_LoadBalancingPeer_o *__this,System_Byte_array *groupsToRemove,
               System_Byte_array *groupsToAdd,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544b3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpChangeGroups()");
    Il2CppMethodInitialized_07544b3d = '\x01';
  }
  message = "OpChangeGroups()";
  if (4 < (__this->fields).DebugOut) {
    obj = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (obj == (Il2CppObject *)0x0) goto label_057bae9c;
    pIVar1 = obj->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057badcd;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057badcd:
    (*pVVar4->methodPtr)(obj,5,message,pVVar4->method);
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (groupsToRemove != (System_Byte_array *)0x0) {
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057bae9c;
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xef,&groupsToRemove->obj,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if (groupsToAdd != (System_Byte_array *)0x0) {
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057bae9c:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0xee,&groupsToAdd->obj,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  bVar3 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xf8,__this_00,
                     (ExitGames_Client_Photon_SendOptions_o)
                     (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar3;
}


// Photon.Realtime.LoadBalancingPeer$$OpRaiseEvent
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpRaiseEvent (Photon_Realtime_LoadBalancingPeer_o* __this, uint8_t eventCode, Il2CppObject* customEventContent, Photon_Realtime_RaiseEventOptions_o* raiseEventOptions, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x57baeb0
// eh: try 0x57baf53..0x57bb188 -> pad 0x57bb19e (+21 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57bb1ba..0x57bb1bf -> pad 0x57bb1db cleanup
// eh: try 0x57bb1de..0x57bb1e8 -> pad 0x57bb1f0 catch (...) [compiler noexcept guard]
// asm: 35 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bb14e: mov rdi, rbp
// asm:   0x57bb151: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bb188: jmp 0x57bb1a2
// asm:   0x57bb18a: jmp 0x57bb1a2
// asm:   0x57bb18c: jmp 0x57bb1a2
// asm:   0x57bb18e: jmp 0x57bb1a2
// asm:   0x57bb190: jmp 0x57bb1a2
// asm:   0x57bb192: jmp 0x57bb1a2
// asm:   0x57bb194: jmp 0x57bb1a2
// asm:   0x57bb196: jmp 0x57bb1a2
// asm:   0x57bb198: jmp 0x57bb1a2
// asm:   0x57bb19a: jmp 0x57bb1a2
// asm:   0x57bb19c: jmp 0x57bb1a2
// asm:   0x57bb19e: jmp 0x57bb1a2
// asm:   0x57bb1a0: jmp 0x57bb1a2
// asm:   0x57bb1a2: mov rbx, rax
// asm:   0x57bb1a5: cmp edx, 1
// asm:   0x57bb1a8: jne 0x57bb1de
// asm:   0x57bb1aa: mov rdi, rbx
// asm:   0x57bb1ad: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bb1b2: mov rbp, qword ptr [rax]
// asm:   0x57bb1b5: mov qword ptr [rsp + 0x18], rbp
// asm:   0x57bb1ba: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bb1bf: xor ebx, ebx
// asm:   0x57bb1c1: mov rax, qword ptr [rsp + 0x10]
// asm:   0x57bb1c6: mov rdi, qword ptr [rax + 0x118]
// asm:   0x57bb1cd: test rdi, rdi
// asm:   0x57bb1d0: jne 0x57bb126
// asm:   0x57bb1db: mov rbx, rax
// asm:   0x57bb1de: lea rdi, [rsp + 0x18]
// asm:   0x57bb1e3: call 0x2fcacd0  ; il2cpp_runtime_helper_02fcacd0()
// asm:   0x57bb1e8: mov rdi, rbx
// asm:   0x57bb1eb: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bb1f0: mov rdi, rax
// asm:   0x57bb1f3: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_LoadBalancingPeer__OpRaiseEvent
               (Photon_Realtime_LoadBalancingPeer_o *__this,uint8_t eventCode,Il2CppObject *customEventContent
               ,Photon_Realtime_RaiseEventOptions_o *raiseEventOptions,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_Pool_ParameterDictionary__o *pEVar2;
  System_Int32_array *pSVar3;
  Photon_Realtime_WebFlags_o *pPVar4;
  bool bVar5;
  ExitGames_Client_Photon_ParameterDictionary_o *pEStack_50;
  Photon_Realtime_LoadBalancingPeer_o *pPStack_48;
  undefined8 uStack_40;
  Photon_Realtime_LoadBalancingPeer_o **ppPStack_38;
  ExitGames_Client_Photon_ParameterDictionary_o **ppEStack_30;
  
  pPStack_48 = __this;
  if (Il2CppMethodInitialized_07544b3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_Acquire);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_Release);
    Il2CppMethodInitialized_07544b3e = '\x01';
  }
  pEVar2 = (__this->fields).paramDictionaryPool;
  if (pEVar2 == (ExitGames_Client_Photon_Pool_ParameterDictionary__o *)0x0) goto label_057bb1d6;
  pEStack_50 = ExitGames_Client_Photon_Pool_object___Acquire
                         ((ExitGames_Client_Photon_Pool_T__o *)pEVar2,
                          (MethodInfo_3DC11A0 *)
                          MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_Acquire);
  uStack_40 = 0;
  ppPStack_38 = &pPStack_48;
  ppEStack_30 = &pEStack_50;
  if (raiseEventOptions == (Photon_Realtime_RaiseEventOptions_o *)0x0) {
label_057bb0af:
    if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_ParameterDictionary__Add_565e060(pEStack_50,0xf4,eventCode,(MethodInfo *)0x0);
    if (customEventContent != (Il2CppObject *)0x0) {
      if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_ParameterDictionary__Add_565e650
                (pEStack_50,0xf5,customEventContent,(MethodInfo *)0x0);
    }
    bVar5 = (*(pPStack_48->klass->vtable)._16_SendOperation.methodPtr)
                      (pPStack_48,0xfd,pEStack_50,(ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                       (pPStack_48->klass->vtable)._16_SendOperation.method);
  }
  else {
    uVar1 = (raiseEventOptions->fields).CachingOption;
    if (uVar1 == 0) {
switchD_057baf7f_caseD_8:
      pSVar3 = (raiseEventOptions->fields).TargetActors;
      if (pSVar3 == (System_Int32_array *)0x0) {
        uVar1 = (raiseEventOptions->fields).InterestGroup;
        if (uVar1 == 0) {
          uVar1 = (raiseEventOptions->fields).Receivers;
          if (uVar1 != 0) {
            if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
              ThrowNullReferenceException();
            }
            ExitGames_Client_Photon_ParameterDictionary__Add_565e060(pEStack_50,0xf6,uVar1,(MethodInfo *)0x0);
          }
        }
        else {
          if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
            ThrowNullReferenceException();
          }
          ExitGames_Client_Photon_ParameterDictionary__Add_565e060(pEStack_50,0xf0,uVar1,(MethodInfo *)0x0);
        }
      }
      else {
        if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
          ThrowNullReferenceException();
        }
        ExitGames_Client_Photon_ParameterDictionary__Add_565e650
                  (pEStack_50,0xfc,&pSVar3->obj,(MethodInfo *)0x0);
      }
      pPVar4 = (raiseEventOptions->fields).Flags;
      if (pPVar4 == (Photon_Realtime_WebFlags_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar5 = Photon_Realtime_WebFlags__get_HttpForward(pPVar4,(MethodInfo *)0x0);
      if (bVar5) {
        pPVar4 = (raiseEventOptions->fields).Flags;
        if (pPVar4 == (Photon_Realtime_WebFlags_o *)0x0) {
          ThrowNullReferenceException();
        }
        if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
          ThrowNullReferenceException();
        }
        ExitGames_Client_Photon_ParameterDictionary__Add_565e060
                  (pEStack_50,0xea,(pPVar4->fields).WebhookFlags,(MethodInfo *)0x0);
      }
      goto label_057bb0af;
    }
    if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_ParameterDictionary__Add_565e060(pEStack_50,0xf7,uVar1,(MethodInfo *)0x0);
    switch((raiseEventOptions->fields).CachingOption) {
    case 6:
      pSVar3 = (raiseEventOptions->fields).TargetActors;
      if (pSVar3 != (System_Int32_array *)0x0) {
        if (pEStack_50 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
          ThrowNullReferenceException();
        }
        ExitGames_Client_Photon_ParameterDictionary__Add_565e650
                  (pEStack_50,0xfc,&pSVar3->obj,(MethodInfo *)0x0);
      }
      goto label_057bb0af;
    case 7:
    case 10:
      bVar5 = (*(pPStack_48->klass->vtable)._16_SendOperation.methodPtr)
                        (pPStack_48,0xfd,pEStack_50,(ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                         (pPStack_48->klass->vtable)._16_SendOperation.method);
      break;
    default:
      goto switchD_057baf7f_caseD_8;
    case 0xb:
    case 0xc:
    case 0xd:
      bVar5 = (*(pPStack_48->klass->vtable)._16_SendOperation.methodPtr)
                        (pPStack_48,0xfd,pEStack_50,(ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                         (pPStack_48->klass->vtable)._16_SendOperation.method);
    }
  }
  pEVar2 = (pPStack_48->fields).paramDictionaryPool;
  if (pEVar2 != (ExitGames_Client_Photon_Pool_ParameterDictionary__o *)0x0) {
    ExitGames_Client_Photon_Pool_object___Release
              ((ExitGames_Client_Photon_Pool_T__o *)pEVar2,(Il2CppObject *)pEStack_50,
               (MethodInfo_3DC0F20 *)MethodInfo_ExitGames_Client_Photon_Pool_ParameterDictionary_Release);
    return bVar5;
  }
label_057bb1d6:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingPeer$$OpSettings
// il2cpp: bool Photon_Realtime_LoadBalancingPeer__OpSettings (Photon_Realtime_LoadBalancingPeer_o* __this, bool receiveLobbyStats, const MethodInfo* method);
// 0x57bb200

bool Photon_Realtime_LoadBalancingPeer__OpSettings
               (Photon_Realtime_LoadBalancingPeer_o *__this,bool receiveLobbyStats,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  bool bVar3;
  int32_t iVar4;
  VirtualInvokeData *pVVar5;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uStack_29;
  
  if (Il2CppMethodInitialized_07544b3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSettings()");
    Il2CppMethodInitialized_07544b3f = '\x01';
  }
  message = "OpSettings()";
  if (4 < (__this->fields).DebugOut) {
    pIVar6 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057bb3e0;
    pIVar1 = pIVar6->klass;
    uVar7 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar8) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar8);
          goto label_057bb2fd;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057bb2fd:
    (*pVVar5->methodPtr)(pIVar6,5,message,pVVar5->method);
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (receiveLobbyStats) {
    uStack_29 = receiveLobbyStats;
    pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_29);
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057bb3e0:
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,0,pIVar6,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  }
  else if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_057bb3e0;
  iVar4 = System_Collections_Generic_Dictionary_byte__object___get_Count
                    (__this_00,
                     (MethodInfo_49C8080 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
  if (iVar4 == 0) {
    bVar3 = true;
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    bVar3 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                      (__this,0xda,__this_00,
                       (ExitGames_Client_Photon_SendOptions_o)
                       (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                       (__this->klass->vtable)._15_SendOperation.method);
  }
  return bVar3;
}


