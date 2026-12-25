// Type: Photon.Chat.ChatPeer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/ChatPeer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// --------------------------------

// Photon.Chat.ChatPeer$$get_NameServerAddress
// il2cpp: System_String_o* Photon_Chat_ChatPeer__get_NameServerAddress (Photon_Chat_ChatPeer_o* __this, const MethodInfo* method);
// 0x579ff30

System_String_o *
Photon_Chat_ChatPeer__get_NameServerAddress(Photon_Chat_ChatPeer_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = Photon_Chat_ChatPeer__GetNameServerAddress(__this,method);
  return pSVar1;
}


// Photon.Chat.ChatPeer$$get_IsProtocolSecure
// il2cpp: bool Photon_Chat_ChatPeer__get_IsProtocolSecure (Photon_Chat_ChatPeer_o* __this, const MethodInfo* method);
// 0x57a59a0

bool Photon_Chat_ChatPeer__get_IsProtocolSecure(Photon_Chat_ChatPeer_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  
  uVar1 = ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  return uVar1 == 5;
}


// Photon.Chat.ChatPeer$$.ctor
// il2cpp: void Photon_Chat_ChatPeer___ctor (Photon_Chat_ChatPeer_o* __this, ExitGames_Client_Photon_IPhotonPeerListener_o* listener, uint8_t protocol, const MethodInfo* method);
// 0x579faa0

void Photon_Chat_ChatPeer___ctor
               (Photon_Chat_ChatPeer_o *__this,ExitGames_Client_Photon_IPhotonPeerListener_o *listener,
               uint8_t protocol,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544aa0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&"ns.photonengine.io");
    Il2CppMethodInitialized_07544aa0 = '\x01';
  }
  (__this->fields).NameServerHost = "ns.photonengine.io";
  Il2CppCodeGenWriteBarrier(&(__this->fields).NameServerHost);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  ExitGames_Client_Photon_PhotonPeer___ctor_5665d60
            ((ExitGames_Client_Photon_PhotonPeer_o *)__this,listener,protocol,(MethodInfo *)0x0);
  Photon_Chat_ChatPeer__ConfigUnitySockets(__this,(MethodInfo *)listener);
  return;
}


// Photon.Chat.ChatPeer$$ConfigUnitySockets
// il2cpp: void Photon_Chat_ChatPeer__ConfigUnitySockets (Photon_Chat_ChatPeer_o* __this, const MethodInfo* method);
// 0x57a59b0

void Photon_Chat_ChatPeer__ConfigUnitySockets(Photon_Chat_ChatPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *pSVar1;
  bool bVar2;
  System_Type_o *left;
  
  if (Il2CppMethodInitialized_07544aa1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Type_GetType_71b47c8);
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass");
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket");
    il2cpp_codegen_initialize_runtime_metadata(&"ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp");
    Il2CppMethodInitialized_07544aa1 = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  left = (System_Type_o *)
         il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket",0,MethodInfo_System_Type_GetType_71b47c8,
                      MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
  bVar2 = System_Type__op_Equality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    left = (System_Type_o *)
           il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass",0,MethodInfo_System_Type_GetType_71b47c8,
                        MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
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
                        MethodInfo_Photon_Chat_ChatPeer_ConfigUnitySockets);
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


// Photon.Chat.ChatPeer$$GetNameServerAddress
// il2cpp: System_String_o* Photon_Chat_ChatPeer__GetNameServerAddress (Photon_Chat_ChatPeer_o* __this, const MethodInfo* method);
// 0x57a5720

System_String_o *
Photon_Chat_ChatPeer__GetNameServerAddress(Photon_Chat_ChatPeer_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint16_t uVar2;
  System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *__this_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  uint in_EAX;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  VirtualInvokeData *pVVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  System_ArgumentOutOfRangeException_o *__this_01;
  MethodInfo *lastManagedFrame;
  ulong uVar8;
  System_String_o **ppSVar9;
  long lVar10;
  undefined8 local_28;
  
  local_28._0_4_ = in_EAX;
  if (Il2CppMethodInitialized_07544aa2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatPeer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Using NameServerPortInAppSettings as port for Name Server: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"ws://{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"wss://{0}:{1}");
    Il2CppMethodInitialized_07544aa2 = '\x01';
  }
  local_28 = (ulong)(uint)local_28;
  if ((TypeInfo_Photon_Chat_ChatPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Chat_ChatPeer);
  }
  __this_00 = TypeInfo_Photon_Chat_ChatPeer->static_fields->ProtocolToNameServerPort;
  if (__this_00 == (System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *)0x0) {
label_057a5962:
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_ByteEnum__int___TryGetValue
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (__this->fields)._TransportProtocol_k__BackingField,(int32_t *)((long)&local_28 + 4),
             (MethodInfo_49CDFF0 *)
             MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_TryGetValue);
  uVar2 = (__this->fields).NameServerPortOverride;
  if (uVar2 != 0) {
    pIVar6 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    local_28 = CONCAT62(local_28._2_6_,uVar2);
    arg0 = il2cpp_vm_Object_Box(g_data_07556708,&local_28);
    pSVar4 = System_String__Format("Using NameServerPortInAppSettings as port for Name Server: {0}",arg0,(MethodInfo *)0x0);
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057a5962;
    pIVar7 = pIVar6->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar7->vtable + *(int *)((long)&pIVar3->offset + lVar10);
          goto label_057a588d;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057a588d:
    (*pVVar5->methodPtr)(pIVar6,3,pSVar4,pVVar5->method);
    local_28 = (ulong)CONCAT24((__this->fields).NameServerPortOverride,(uint)local_28);
  }
  bVar1 = (__this->fields)._TransportProtocol_k__BackingField;
  if (bVar1 < 2) {
    pSVar4 = (__this->fields).NameServerHost;
    local_28 = CONCAT44(local_28._4_4_,local_28._4_4_);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    ppSVar9 = &"{0}:{1}";
  }
  else if (bVar1 == 4) {
    pSVar4 = (__this->fields).NameServerHost;
    local_28 = CONCAT44(local_28._4_4_,local_28._4_4_);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    ppSVar9 = &"ws://{0}:{1}";
  }
  else {
    if (bVar1 != 5) {
      pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      __this_01 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar7);
      System_ArgumentOutOfRangeException___ctor(__this_01,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Chat_ChatPeer_GetNameServerAddress);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
    }
    pSVar4 = (__this->fields).NameServerHost;
    local_28 = CONCAT44(local_28._4_4_,local_28._4_4_);
    pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    ppSVar9 = &"wss://{0}:{1}";
  }
  pSVar4 = System_String__Format_5302c50(*ppSVar9,(Il2CppObject *)pSVar4,pIVar6,(MethodInfo *)0x0);
  return pSVar4;
}


// Photon.Chat.ChatPeer$$AuthenticateOnNameServer
// il2cpp: bool Photon_Chat_ChatPeer__AuthenticateOnNameServer (Photon_Chat_ChatPeer_o* __this, System_String_o* appId, System_String_o* appVersion, System_String_o* region, Photon_Chat_AuthenticationValues_o* authValues, const MethodInfo* method);
// 0x57a4ca0

bool Photon_Chat_ChatPeer__AuthenticateOnNameServer
               (Photon_Chat_ChatPeer_o *__this,System_String_o *appId,System_String_o *appVersion,
               System_String_o *region,Photon_Chat_AuthenticationValues_o *authValues,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar5;
  ulong uVar6;
  uint8_t uVar7;
  long lVar8;
  uint8_t local_41;
  ExitGames_Client_Photon_SendOptions_Fields local_40;
  System_String_o *local_38;
  
  local_38 = appId;
  if (Il2CppMethodInitialized_07544aa3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OpAuthenticate()");
    Il2CppMethodInitialized_07544aa3 = '\x01';
  }
  message = "OpAuthenticate()";
  local_40.DeliveryMode = 0;
  local_40.Encrypt = false;
  local_40.Channel = 0;
  local_40._6_2_ = 0;
  if (2 < (__this->fields).DebugOut) {
    pIVar5 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057a4f4b;
    pIVar1 = pIVar5->klass;
    uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar8) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar8);
          goto label_057a4d9d;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar6 * 0x10 != lVar8);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar5,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057a4d9d:
    (*pVVar4->methodPtr)(pIVar5,3,message,pVVar4->method);
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
label_057a4f4b:
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_00,0xdc,(Il2CppObject *)appVersion,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_00,0xe0,(Il2CppObject *)local_38,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  System_Collections_Generic_Dictionary_byte__object___set_Item
            (__this_00,0xd2,(Il2CppObject *)region,
             (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
  if (authValues != (Photon_Chat_AuthenticationValues_o *)0x0) {
    bVar3 = System_String__IsNullOrEmpty((authValues->fields)._UserId_k__BackingField,(MethodInfo *)0x0);
    if (!bVar3) {
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,0xe1,(Il2CppObject *)(authValues->fields)._UserId_k__BackingField,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
    uVar7 = (authValues->fields).authType;
    if (uVar7 != 0xff) {
      local_41 = uVar7;
      pIVar5 = il2cpp_vm_Object_Box(g_data_075566e0,&local_41);
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,0xd9,pIVar5,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      pIVar5 = (authValues->fields)._Token_k__BackingField;
      if (pIVar5 == (Il2CppObject *)0x0) {
        bVar3 = System_String__IsNullOrEmpty
                          ((authValues->fields)._AuthGetParameters_k__BackingField,(MethodInfo *)0x0);
        if (!bVar3) {
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xd8,(Il2CppObject *)(authValues->fields)._AuthGetParameters_k__BackingField,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
        pIVar5 = (authValues->fields)._AuthPostData_k__BackingField;
        if (pIVar5 == (Il2CppObject *)0x0) goto label_057a4edc;
        uVar7 = 0xd6;
      }
      else {
        uVar7 = 0xdd;
      }
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_00,uVar7,pIVar5,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    }
  }
label_057a4edc:
  local_40.DeliveryMode = 0;
  local_40.Encrypt = false;
  local_40.Channel = 0;
  local_40._6_2_ = 0;
  if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
  }
  ExitGames_Client_Photon_SendOptions__set_Reliability
            ((ExitGames_Client_Photon_SendOptions_o *)&local_40,true,(MethodInfo *)0x0);
  bVar3 = ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable
                    ((ExitGames_Client_Photon_PhotonPeer_o *)__this,(MethodInfo *)0x0);
  local_40.Encrypt = bVar3;
  bVar3 = (*(__this->klass->vtable)._15_SendOperation.methodPtr)
                    (__this,0xe6,__this_00,(ExitGames_Client_Photon_SendOptions_o)local_40,
                     (__this->klass->vtable)._15_SendOperation.method);
  return bVar3;
}


// Photon.Chat.ChatPeer$$.cctor
// il2cpp: void Photon_Chat_ChatPeer___cctor (const MethodInfo* method);
// 0x57a5b70

void Photon_Chat_ChatPeer___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *__this;
  
  if (Il2CppMethodInitialized_07544aa4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatPeer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int);
    Il2CppMethodInitialized_07544aa4 = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int);
  System_Collections_Generic_Dictionary_ByteEnum__int____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             (MethodInfo_49CB6C0 *)
             MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_ctor);
  if (__this == (System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,0,0x13c2,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,1,0x11b5,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,4,0x2385,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,5,0x4a95,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  TypeInfo_Photon_Chat_ChatPeer->static_fields->ProtocolToNameServerPort = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Chat_ChatPeer->static_fields->ProtocolToNameServerPort);
  return;
}


