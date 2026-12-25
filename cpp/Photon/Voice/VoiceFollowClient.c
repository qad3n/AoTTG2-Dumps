// Type: Photon.Voice.VoiceFollowClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice/VoiceFollowClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceFollowClient.cs
// --------------------------------

// Photon.Voice.VoiceFollowClient$$ConnectAndJoinRoom
// il2cpp: bool Photon_Voice_VoiceFollowClient__ConnectAndJoinRoom (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5825240
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5825322: test r12, r12
// asm:   0x582532b: jmp 0x582553a
// asm:   0x582538b: test r12, r12
// asm:   0x582538e: jne 0x58254b5
// asm:   0x5825394: jmp 0x582553a
// asm:   0x5825453: jmp 0x58254ff

bool Photon_Voice_VoiceFollowClient__ConnectAndJoinRoom
               (Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  MethodInfo *pMVar3;
  char cVar4;
  Il2CppClass *pIVar5;
  VirtualInvokeData *pVVar6;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar7;
  ulong uVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  long lVar10;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar11;
  System_String_o *pSVar12;
  
  if (Il2CppMethodInitialized_07544f2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Connecting to server failed.");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot connect and join if Leader is not joined.");
    Il2CppMethodInitialized_07544f2c = '\x01';
  }
  cVar4 = (*(__this->klass->vtable)._14_unknown.methodPtr)(__this,(__this->klass->vtable)._14_unknown.method);
  pMVar3 = MethodInfo_System_Array_Empty_object;
  if (cVar4 == '\0') {
    pPVar2 = (__this->fields).voiceComponentImpl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582553a;
    obj = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar5 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_05825300;
label_058253b6:
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_0582530d;
label_058253cb:
      il2cpp_codegen_runtime_class_init(pIVar5);
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    else {
      pIVar5 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_058253b6;
label_05825300:
      if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_058253cb;
label_0582530d:
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    pSVar12 = "Cannot connect and join if Leader is not joined.";
    if ((bVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      pSVar12 = "Cannot connect and join if Leader is not joined.";
    }
    "Cannot connect and join if Leader is not joined." = pSVar12;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582553a;
    uVar11 = *(undefined8 *)pIVar5->static_fields;
    pPVar7 = obj->klass;
    uVar8 = (ulong)(pPVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pPVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582550b;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  else {
    cVar4 = (*(__this->klass->vtable)._17_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._17_unknown.method);
    pMVar3 = MethodInfo_System_Array_Empty_object;
    if (cVar4 != '\0') {
      (__this->fields).manualDisconnect = false;
      return true;
    }
    pPVar2 = (__this->fields).voiceComponentImpl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582553a;
    obj = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar5 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_05825369;
label_05825475:
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_05825376;
label_0582548a:
      il2cpp_codegen_runtime_class_init(pIVar5);
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    else {
      pIVar5 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_05825475;
label_05825369:
      if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_0582548a;
label_05825376:
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    pSVar12 = "Connecting to server failed.";
    if ((bVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      pSVar12 = "Connecting to server failed.";
    }
    "Connecting to server failed." = pSVar12;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_0582553a:
      ThrowNullReferenceException();
    }
    uVar11 = *(undefined8 *)pIVar5->static_fields;
    pPVar7 = obj->klass;
    uVar8 = (ulong)(pPVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pPVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582550b;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582551d:
  (*pVVar6->methodPtr)(obj,pSVar12,uVar11,pVVar6->method);
  return false;
label_0582550b:
  pVVar6 = (VirtualInvokeData *)
           &(&(pPVar7->vtable)._0_Equals)[*(int *)((long)&pIVar9->offset + lVar10)].methodPtr;
  goto label_0582551d;
}


// Photon.Voice.VoiceFollowClient$$Disconnect
// il2cpp: void Photon_Voice_VoiceFollowClient__Disconnect (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5825560

void Photon_Voice_VoiceFollowClient__Disconnect(Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot Disconnect if not connected.");
    Il2CppMethodInitialized_07544f2d = '\x01';
  }
  pPVar2 = (__this->fields).client;
  if (pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_05825708;
  bVar8 = Photon_Realtime_LoadBalancingClient__get_IsConnected
                    ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if (bVar8) {
    (__this->fields).manualDisconnect = true;
    pPVar2 = (__this->fields).client;
    if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__Disconnect
                ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,0x11,(MethodInfo *)0x0);
      return;
    }
    goto label_05825708;
  }
  pPVar3 = (__this->fields).voiceComponentImpl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05825708;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0582561b;
label_058256c8:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05825628;
label_058256dd:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_058256c8;
label_0582561b:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_058256dd;
label_05825628:
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar6 = "Cannot Disconnect if not connected.";
  }
  else {
    pSVar6 = "Cannot Disconnect if not connected.";
  }
  "Cannot Disconnect if not connected." = pSVar6;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = (Il2CppClass *)obj->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar10->vtable + *(int *)((long)&pIVar5->offset + lVar12);
          goto label_0582571f;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582571f:
    (*pVVar9->methodPtr)(obj,pSVar6,uVar4,pVVar9->method,pVVar9->methodPtr);
    return;
  }
label_05825708:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$Start
// il2cpp: void Photon_Voice_VoiceFollowClient__Start (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5825740

void Photon_Voice_VoiceFollowClient__Start(Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  (__this->fields).manualDisconnect = false;
  return;
}


// Photon.Voice.VoiceFollowClient$$OnDestroy
// il2cpp: void Photon_Voice_VoiceFollowClient__OnDestroy (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5825760

void Photon_Voice_VoiceFollowClient__OnDestroy(Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection__OnDestroy((Photon_Voice_Unity_VoiceConnection_o *)__this,method);
  return;
}


// Photon.Voice.VoiceFollowClient$$OnOperationResponseReceived
// il2cpp: void Photon_Voice_VoiceFollowClient__OnOperationResponseReceived (Photon_Voice_VoiceFollowClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x58258b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5825add: nop dword ptr [rax]
// asm:   0x5825d9c: nop dword ptr [rax]

void Photon_Voice_VoiceFollowClient__OnOperationResponseReceived
               (Photon_Voice_VoiceFollowClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  System_String_o *pSVar4;
  Photon_Voice_LoadBalancingTransport_o *pPVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  ulong uVar12;
  MethodInfo *method_00;
  long lVar13;
  uint8_t local_2f;
  int16_t local_2e;
  int16_t local_2c;
  int16_t local_2a;
  
  if (Il2CppMethodInitialized_07544f2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} response error code {1} message {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to join room. RoomName: '{2}' Region: {3} Error: {0}. Message: {1}.");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting AutoConnectAndJoin to false because authentication failed. Error: {0}. Message: {1}.");
    Il2CppMethodInitialized_07544f2e = '\x01';
  }
  if (operationResponse != (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
    if ((operationResponse->fields).ReturnCode == 0) {
      return;
    }
    bVar1 = (operationResponse->fields).OperationCode;
    if (bVar1 == 0xe2) {
      pPVar2 = (__this->fields).voiceComponentImpl;
      if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar3 = (pPVar2->fields).logger;
        pIVar7 = SZArrayNew(TypeInfo_object_array,4);
        local_2c = (operationResponse->fields).ReturnCode;
        pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556700,&local_2c);
        if (pIVar7 != (Il2CppObject *)0x0) {
          if ((pIVar8 != (Il2CppClass *)0x0) &&
             (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
             pIVar9 == (Il2CppObject *)0x0)) {
label_05825e54:
            pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
          }
          if (*(int *)&pIVar7[1].monitor != 0) {
            pIVar7[2].klass = pIVar8;
            Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
            pSVar4 = (operationResponse->fields).DebugMessage;
            if ((pSVar4 != (System_String_o *)0x0) &&
               (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(pIVar7->klass->_1).element_class),
               pIVar9 == (Il2CppObject *)0x0)) goto label_05825e54;
            if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
              pIVar7[2].monitor = pSVar4;
              Il2CppCodeGenWriteBarrier(&pIVar7[2].monitor);
              pIVar8 = (Il2CppClass *)
                       (*(__this->klass->vtable)._16_unknown.methodPtr)
                                 (__this,(__this->klass->vtable)._16_unknown.method);
              if ((pIVar8 != (Il2CppClass *)0x0) &&
                 (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
                 pIVar9 == (Il2CppObject *)0x0)) goto label_05825e54;
              if (2 < *(uint *)&pIVar7[1].monitor) {
                pIVar7[3].klass = pIVar8;
                Il2CppCodeGenWriteBarrier(&pIVar7[3].klass);
                pPVar5 = (__this->fields).client;
                if (pPVar5 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
                  pSVar4 = (pPVar5->fields)._CloudRegion_k__BackingField;
                  if ((pSVar4 != (System_String_o *)0x0) &&
                     (pIVar9 = il2cpp_vm_Object_IsInst
                                         ((Il2CppObject *)pSVar4,(pIVar7->klass->_1).element_class),
                     pIVar9 == (Il2CppObject *)0x0)) goto label_05825e54;
                  if (((ulong)pIVar7[1].monitor & 0xfffffffc) == 0) goto label_05825e4f;
                  pIVar7[3].monitor = pSVar4;
                  Il2CppCodeGenWriteBarrier(&pIVar7[3].monitor);
                  method_00 = (MethodInfo *)"Failed to join room. RoomName: '{2}' Region: {3} Error: {0}. Message: {1}.";
                  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                    pIVar8 = (Il2CppClass *)pPVar3->klass;
                    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
                    if (uVar12 != 0) {
                      pIVar6 = (pIVar8->_1).interfaceOffsets;
                      lVar13 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar13) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar10 = pIVar8->vtable + *(int *)((long)&pIVar6->offset + lVar13);
                          goto label_05825dcd;
                        }
                        lVar13 = lVar13 + 0x10;
                      } while (uVar12 * 0x10 != lVar13);
                    }
                    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0
                                        );
label_05825dcd:
                    (*pVVar10->methodPtr)
                              ((Il2CppObject *)pPVar3,(System_String_o *)method_00,pIVar7,pVVar10->method);
                    (__this->fields).manualDisconnect = true;
                    (__this->fields).errAuthOrJoin = true;
                    Photon_Voice_VoiceFollowClient__Disconnect(__this,method_00);
                    return;
                  }
                }
                goto label_05825e4a;
              }
            }
          }
label_05825e4f:
          ThrowIndexOutOfRangeException();
        }
      }
    }
    else {
      pPVar2 = (__this->fields).voiceComponentImpl;
      if ((bVar1 & 0xfe) == 0xe6) {
        if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          pPVar3 = (pPVar2->fields).logger;
          pIVar7 = SZArrayNew(TypeInfo_object_array,2);
          local_2a = (operationResponse->fields).ReturnCode;
          pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556700,&local_2a);
          if (pIVar7 != (Il2CppObject *)0x0) {
            if ((pIVar8 == (Il2CppClass *)0x0) ||
               (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
               pIVar9 != (Il2CppObject *)0x0)) {
              if (*(int *)&pIVar7[1].monitor != 0) {
                pIVar7[2].klass = pIVar8;
                Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
                pSVar4 = (operationResponse->fields).DebugMessage;
                if ((pSVar4 != (System_String_o *)0x0) &&
                   (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(pIVar7->klass->_1).element_class)
                   , pIVar9 == (Il2CppObject *)0x0)) goto label_05825e54;
                if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
                  pIVar7[2].monitor = pSVar4;
                  Il2CppCodeGenWriteBarrier(&pIVar7[2].monitor);
                  pSVar4 = "Setting AutoConnectAndJoin to false because authentication failed. Error: {0}. Message: {1}.";
                  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                    pIVar8 = (Il2CppClass *)pPVar3->klass;
                    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
                    if (uVar12 != 0) {
                      pIVar6 = (pIVar8->_1).interfaceOffsets;
                      lVar13 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar13) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar10 = pIVar8->vtable + *(int *)((long)&pIVar6->offset + lVar13);
                          goto label_05825e02;
                        }
                        lVar13 = lVar13 + 0x10;
                      } while (uVar12 * 0x10 != lVar13);
                    }
                    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0
                                        );
label_05825e02:
                    (*pVVar10->methodPtr)((Il2CppObject *)pPVar3,pSVar4,pIVar7,pVVar10->method);
                    (__this->fields).errAuthOrJoin = true;
                    return;
                  }
                  goto label_05825e4a;
                }
              }
              goto label_05825e4f;
            }
            goto label_05825e54;
          }
        }
      }
      else if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar3 = (pPVar2->fields).logger;
        pIVar7 = SZArrayNew(TypeInfo_object_array,3);
        local_2f = (operationResponse->fields).OperationCode;
        pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_075566e0,&local_2f);
        if (pIVar7 != (Il2CppObject *)0x0) {
          if ((pIVar8 == (Il2CppClass *)0x0) ||
             (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
             pIVar9 != (Il2CppObject *)0x0)) {
            if (*(int *)&pIVar7[1].monitor != 0) {
              pIVar7[2].klass = pIVar8;
              Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
              local_2e = (operationResponse->fields).ReturnCode;
              pIVar9 = il2cpp_vm_Object_Box(g_data_07556700,&local_2e);
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (pIVar11 = il2cpp_vm_Object_IsInst(pIVar9,(pIVar7->klass->_1).element_class),
                 pIVar11 == (Il2CppObject *)0x0)) goto label_05825e54;
              if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
                pIVar7[2].monitor = pIVar9;
                Il2CppCodeGenWriteBarrier(&pIVar7[2].monitor);
                pIVar8 = (Il2CppClass *)(operationResponse->fields).DebugMessage;
                if ((pIVar8 != (Il2CppClass *)0x0) &&
                   (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class)
                   , pIVar9 == (Il2CppObject *)0x0)) goto label_05825e54;
                if (2 < *(uint *)&pIVar7[1].monitor) {
                  pIVar7[3].klass = pIVar8;
                  Il2CppCodeGenWriteBarrier(&pIVar7[3].klass);
                  pSVar4 = "Operation {0} response error code {1} message {2}";
                  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                    pIVar8 = (Il2CppClass *)pPVar3->klass;
                    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
                    if (uVar12 != 0) {
                      pIVar6 = (pIVar8->_1).interfaceOffsets;
                      lVar13 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar13) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar10 = pIVar8->vtable + *(int *)((long)&pIVar6->offset + lVar13);
                          goto label_05825e2d;
                        }
                        lVar13 = lVar13 + 0x10;
                      } while (uVar12 * 0x10 != lVar13);
                    }
                    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0
                                        );
label_05825e2d:
                    (*pVVar10->methodPtr)((Il2CppObject *)pPVar3,pSVar4,pIVar7,pVVar10->method);
                    return;
                  }
                  goto label_05825e4a;
                }
              }
            }
            goto label_05825e4f;
          }
          goto label_05825e54;
        }
      }
    }
  }
label_05825e4a:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$LeaderStateChanged
// il2cpp: void Photon_Voice_VoiceFollowClient__LeaderStateChanged (Photon_Voice_VoiceFollowClient_o* __this, int32_t toState, const MethodInfo* method);
// 0x5825e70

void Photon_Voice_VoiceFollowClient__LeaderStateChanged
               (Photon_Voice_VoiceFollowClient_o *__this,int32_t toState,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *method_00;
  long lVar8;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnLeaderStateChanged to {0}");
    Il2CppMethodInitialized_07544f2f = '\x01';
  }
  pPVar1 = (__this->fields).voiceComponentImpl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar1->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    uStack_38 = CONCAT44(toState,(undefined4)uStack_38);
    pIVar4 = il2cpp_vm_Object_Box
                       ((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,(void *)((long)&uStack_38 + 4));
    if (args != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
        if (pIVar5 == (Il2CppObject *)0x0) {
          pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
        }
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = pIVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      fmt = "OnLeaderStateChanged to {0}";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
              goto label_05825fc5;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05825fc5:
        (*pVVar6->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar6->method);
        if (toState == 9) {
          (__this->fields).errAuthOrJoin = false;
        }
        Photon_Voice_VoiceFollowClient__FollowLeader(__this,toState,method_00);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$OnVoiceStateChanged
// il2cpp: void Photon_Voice_VoiceFollowClient__OnVoiceStateChanged (Photon_Voice_VoiceFollowClient_o* __this, int32_t fromState, int32_t toState, const MethodInfo* method);
// 0x5826210
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5826449: nop dword ptr [rax]

void Photon_Voice_VoiceFollowClient__OnVoiceStateChanged
               (Photon_Voice_VoiceFollowClient_o *__this,int32_t fromState,int32_t toState,MethodInfo *method)

{
  int iVar1;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_Object_array *args;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  MethodInfo *method_00;
  long lVar11;
  int32_t iStack_3c;
  int32_t aiStack_38 [2];
  
  if (Il2CppMethodInitialized_07544f30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Voice Disconnected and will not immediately reconnect. Cause: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"OnVoiceStateChanged  from {0} to {1}");
    Il2CppMethodInitialized_07544f30 = '\x01';
  }
  Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged
            ((Photon_Voice_Unity_VoiceConnection_o *)__this,fromState,toState,method);
  if (toState == 0xe) {
    if ((__this->fields).manualDisconnect != false) {
      (__this->fields).manualDisconnect = false;
      return;
    }
    pPVar2 = (__this->fields).client;
    if (pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_058264ae;
    iVar1 = (pPVar2->fields)._DisconnectedCause_k__BackingField;
    if (iVar1 == 8) {
      return;
    }
    if (iVar1 == 2) {
      aiStack_38[1] = 2;
      pIVar6 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_DisconnectCause,aiStack_38 + 1);
      pSVar7 = System_String__Format("Voice Disconnected and will not immediately reconnect. Cause: {0}",pIVar6,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      return;
    }
  }
  pPVar3 = (__this->fields).voiceComponentImpl;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar3->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
    aiStack_38[0] = fromState;
    pIVar6 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,aiStack_38);
    if (args != (System_Object_array *)0x0) {
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
         pIVar8 == (Il2CppObject *)0x0)) {
label_058264b8:
        pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        iStack_3c = toState;
        pIVar6 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&iStack_3c);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar8 == (Il2CppObject *)0x0)) goto label_058264b8;
        if ((args->max_length & 0xfffffffe) != 0) {
          args->m_Items[1] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          pSVar7 = "OnVoiceStateChanged  from {0} to {1}";
          if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar4 = (Il2CppClass *)obj->klass;
            uVar10 = (ulong)(pIVar4->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar5 = (pIVar4->_1).interfaceOffsets;
              lVar11 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar11) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar9 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar11) + 3);
                  goto label_05826485;
                }
                lVar11 = lVar11 + 0x10;
              } while (uVar10 * 0x10 != lVar11);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05826485:
            (*pVVar9->methodPtr)((Il2CppObject *)obj,pSVar7,args,pVVar9->method);
            Photon_Voice_VoiceFollowClient__FollowLeader(__this,toState,method_00);
            return;
          }
          goto label_058264ae;
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_058264ae:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$ConnectOrJoinVoice
// il2cpp: void Photon_Voice_VoiceFollowClient__ConnectOrJoinVoice (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x58268c0
// asm: 11 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58269ca: test r13, r13
// asm:   0x58269cd: jne 0x5826ba2
// asm:   0x58269d3: jmp 0x5826fff
// asm:   0x5826a33: test r13, r13
// asm:   0x5826a3c: jmp 0x5826fff
// asm:   0x5826bde: nop 
// asm:   0x5826c9a: test r12, r12
// asm:   0x5826ca3: jmp 0x5826fff
// asm:   0x5826e23: jmp 0x5826f2f
// asm:   0x5826eda: test r12, r12
// asm:   0x5826edd: je 0x5826fff

void Photon_Voice_VoiceFollowClient__ConnectOrJoinVoice
               (Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Photon_Voice_LoadBalancingTransport_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar4;
  undefined8 uVar5;
  MethodInfo *pMVar6;
  char cVar7;
  bool bVar8;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  Il2CppClass *pIVar12;
  System_String_o *pSVar13;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar14;
  ulong uVar15;
  Il2CppRuntimeInterfaceOffsetPair *pIVar16;
  long lVar17;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar18;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Connecting to server failed.");
    il2cpp_codegen_initialize_runtime_metadata(&"Leader joined room, now joining Voice room");
    il2cpp_codegen_initialize_runtime_metadata(&"Leader joined room, Voice client is busy ({0}). Is this expected?");
    il2cpp_codegen_initialize_runtime_metadata(&"Leader joined room, now connecting Voice client");
    il2cpp_codegen_initialize_runtime_metadata(&"Joining a voice room failed.");
    Il2CppMethodInitialized_07544f31 = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar3 = (__this->fields).client;
  if (pPVar3 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_05826fff;
  iVar2 = (pPVar3->fields).state;
  if (iVar2 == 0) {
label_0582696f:
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05826fff;
    pPVar18 = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_058269a8;
label_05826b62:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_058269b5;
label_05826b77:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05826b62;
label_058269a8:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05826b77;
label_058269b5:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar13 = "Leader joined room, now connecting Voice client";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar13 = "Leader joined room, now connecting Voice client";
    }
    "Leader joined room, now connecting Voice client" = pSVar13;
    if (pPVar18 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05826fff;
    uVar5 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar18->klass;
    uVar15 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pIVar12->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar16->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar16->offset + lVar17) + 2].methodPtr;
          goto label_05826c15;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05826c15:
    (*pVVar11->methodPtr)(pPVar18,pSVar13,uVar5,pVVar11->method);
    cVar7 = (*(__this->klass->vtable)._17_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._17_unknown.method);
    pMVar6 = MethodInfo_System_Array_Empty_object;
    if (cVar7 != '\0') {
      return;
    }
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05826fff;
    pPVar18 = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05826c78;
label_05826d92:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05826c85;
label_05826da7:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05826d92;
label_05826c78:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05826da7;
label_05826c85:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar13 = "Connecting to server failed.";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar13 = "Connecting to server failed.";
    }
    "Connecting to server failed." = pSVar13;
    if (pPVar18 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_05826fff:
      ThrowNullReferenceException();
    }
    pIVar9 = *(Il2CppObject **)pIVar12->static_fields;
    pPVar14 = pPVar18->klass;
    uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pPVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_05826f3b;
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
  }
  else {
    if (iVar2 != 0xf) {
      if (iVar2 != 0xe) {
        pPVar4 = (__this->fields).voiceComponentImpl;
        if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          pPVar18 = (pPVar4->fields).logger;
          args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
          pPVar3 = (__this->fields).client;
          if (pPVar3 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
            uStack_38 = CONCAT44((pPVar3->fields).state,(undefined4)uStack_38);
            pIVar9 = il2cpp_vm_Object_Box
                               ((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,
                                (void *)((long)&uStack_38 + 4));
            if (args != (System_Object_array *)0x0) {
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
                 pIVar10 == (Il2CppObject *)0x0)) {
                pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
              }
              if ((int)args->max_length == 0) {
                ThrowIndexOutOfRangeException();
              }
              args->m_Items[0] = pIVar9;
              Il2CppCodeGenWriteBarrier(args->m_Items);
              pSVar13 = "Leader joined room, Voice client is busy ({0}). Is this expected?";
              if (pPVar18 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                pIVar12 = (Il2CppClass *)pPVar18->klass;
                uVar15 = (ulong)(pIVar12->_2).interface_offsets_count;
                if (uVar15 != 0) {
                  pIVar16 = (pIVar12->_1).interfaceOffsets;
                  lVar17 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar11 = (VirtualInvokeData *)
                                &pIVar12->vtable[*(int *)((long)&pIVar16->offset + lVar17) + 1].methodPtr;
                      goto label_05826f84;
                    }
                    lVar17 = lVar17 + 0x10;
                  } while (uVar15 * 0x10 != lVar17);
                }
                pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                    ((Il2CppObject *)pPVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05826f84:
                (*pVVar11->methodPtr)((Il2CppObject *)pPVar18,pSVar13,args,pVVar11->method);
                return;
              }
            }
          }
        }
        goto label_05826fff;
      }
      goto label_0582696f;
    }
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05826fff;
    pPVar18 = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05826a11;
label_05826cc5:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05826a1e;
label_05826cda:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05826cc5;
label_05826a11:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05826cda;
label_05826a1e:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar13 = "Leader joined room, now joining Voice room";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar13 = "Leader joined room, now joining Voice room";
    }
    "Leader joined room, now joining Voice room" = pSVar13;
    if (pPVar18 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05826fff;
    uVar5 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar18->klass;
    uVar15 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pIVar12->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar16->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar16->offset + lVar17) + 2].methodPtr;
          goto label_05826e3f;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05826e3f:
    (*pVVar11->methodPtr)(pPVar18,pSVar13,uVar5,pVVar11->method);
    pSVar13 = (System_String_o *)
              (*(__this->klass->vtable)._16_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._16_unknown.method);
    bVar8 = (*(__this->klass->vtable)._19_JoinVoiceRoom.methodPtr)
                      (__this,pSVar13,(__this->klass->vtable)._19_JoinVoiceRoom.method);
    pMVar6 = MethodInfo_System_Array_Empty_object;
    if (bVar8) {
      return;
    }
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05826fff;
    pPVar18 = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05826eb8;
label_05826fbf:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05826ec5;
label_05826fd4:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05826fbf;
label_05826eb8:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05826fd4;
label_05826ec5:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar13 = "Joining a voice room failed.";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar13 = "Joining a voice room failed.";
    }
    "Joining a voice room failed." = pSVar13;
    if (pPVar18 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05826fff;
    pIVar9 = *(Il2CppObject **)pIVar12->static_fields;
    pPVar14 = pPVar18->klass;
    uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pPVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_05826f3b;
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05826f4d:
  (*pVVar11->methodPtr)((Il2CppObject *)pPVar18,pSVar13,pIVar9,pVVar11->method);
  return;
label_05826f3b:
  pVVar11 = (VirtualInvokeData *)
            &(&(pPVar14->vtable)._0_Equals)[*(int *)((long)&pIVar16->offset + lVar17)].methodPtr;
  goto label_05826f4d;
}


// Photon.Voice.VoiceFollowClient$$JoinRoom
// il2cpp: bool Photon_Voice_VoiceFollowClient__JoinRoom (Photon_Voice_VoiceFollowClient_o* __this, System_String_o* roomName, System_String_array* expectedUsers, System_String_o* password, System_String_o* hash, System_String_o* sessionID, const MethodInfo* method);
// 0x5827040

bool Photon_Voice_VoiceFollowClient__JoinRoom
               (Photon_Voice_VoiceFollowClient_o *__this,System_String_o *roomName,
               System_String_array *expectedUsers,System_String_o *password,System_String_o *hash,
               System_String_o *sessionID,MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  bool bVar1;
  Photon_Realtime_EnterRoomParams_o *__this_01;
  
  if (Il2CppMethodInitialized_07544f32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRoom failed. A roomname is required. If you don't know one, how will you join?");
    Il2CppMethodInitialized_07544f32 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty(roomName,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)"JoinRoom failed. A roomname is required. If you don't know one, how will you join?",(MethodInfo *)0x0);
    return false;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
  Photon_Realtime_EnterRoomParams___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
    (__this_01->fields).RoomName = roomName;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).RoomName);
    (__this_01->fields).ExpectedUsers = expectedUsers;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).ExpectedUsers);
    (__this_01->fields).Password = password;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).Password);
    (__this_01->fields).Hash = hash;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).Hash);
    (__this_01->fields).SessionID = sessionID;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).SessionID);
    __this_00 = (__this->fields).client;
    if (__this_00 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      bVar1 = Photon_Realtime_LoadBalancingClient__OpJoinRoom
                        ((Photon_Realtime_LoadBalancingClient_o *)__this_00,__this_01,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$CreateRoom
// il2cpp: bool Photon_Voice_VoiceFollowClient__CreateRoom (Photon_Voice_VoiceFollowClient_o* __this, System_String_o* roomName, Photon_Realtime_RoomOptions_o* roomOptions, Photon_Realtime_TypedLobby_o* typedLobby, System_String_array* expectedUsers, System_String_o* hash, System_String_o* sessionID, const MethodInfo* method);
// 0x5827180

bool Photon_Voice_VoiceFollowClient__CreateRoom
               (Photon_Voice_VoiceFollowClient_o *__this,System_String_o *roomName,
               Photon_Realtime_RoomOptions_o *roomOptions,Photon_Realtime_TypedLobby_o *typedLobby,
               System_String_array *expectedUsers,System_String_o *hash,System_String_o *sessionID,
               MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *__this_00;
  bool bVar1;
  Photon_Realtime_EnterRoomParams_o *__this_01;
  
  if (Il2CppMethodInitialized_07544f33 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    Il2CppMethodInitialized_07544f33 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
  Photon_Realtime_EnterRoomParams___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
    (__this_01->fields).RoomName = roomName;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).RoomName);
    (__this_01->fields).RoomOptions = roomOptions;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).RoomOptions);
    (__this_01->fields).Lobby = typedLobby;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).Lobby);
    (__this_01->fields).ExpectedUsers = expectedUsers;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).ExpectedUsers);
    (__this_01->fields).Hash = hash;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).Hash);
    (__this_01->fields).SessionID = sessionID;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).SessionID);
    __this_00 = (__this->fields).client;
    if (__this_00 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      bVar1 = Photon_Realtime_LoadBalancingClient__OpCreateRoom
                        ((Photon_Realtime_LoadBalancingClient_o *)__this_00,__this_01,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$JoinVoiceRoom
// il2cpp: bool Photon_Voice_VoiceFollowClient__JoinVoiceRoom (Photon_Voice_VoiceFollowClient_o* __this, System_String_o* voiceRoomName, const MethodInfo* method);
// 0x5827280
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582737f: test r12, r12
// asm:   0x5827382: jne 0x5827584
// asm:   0x5827388: jmp 0x582760a
// asm:   0x58275bf: nop 

bool Photon_Voice_VoiceFollowClient__JoinVoiceRoom
               (Photon_Voice_VoiceFollowClient_o *__this,System_String_o *voiceRoomName,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Photon_Voice_LoadBalancingTransport_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  Photon_Realtime_EnterRoomParams_o *__this_00;
  Photon_Realtime_RoomOptions_o *__this_01;
  System_String_array *values;
  System_String_o *pSVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"' region ");
    il2cpp_codegen_initialize_runtime_metadata(&"Calling OpJoinOrCreateRoom for room name '");
    il2cpp_codegen_initialize_runtime_metadata(&"Voice room name is null or empty.");
    il2cpp_codegen_initialize_runtime_metadata(&".");
    Il2CppMethodInitialized_07544f34 = '\x01';
  }
  bVar7 = System_String__IsNullOrEmpty(voiceRoomName,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if (!bVar7) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
    Photon_Realtime_EnterRoomParams___ctor(__this_00,(MethodInfo *)0x0);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomOptions);
    Photon_Realtime_RoomOptions___ctor(__this_01,(MethodInfo *)0x0);
    if (__this_01 != (Photon_Realtime_RoomOptions_o *)0x0) {
      (__this_01->fields).isVisible = false;
      (__this_01->fields).PlayerTtl = 2000;
      if (__this_00 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
        (__this_00->fields).RoomOptions = __this_01;
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomOptions);
        (__this_00->fields).RoomName = voiceRoomName;
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomName);
        values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
        if (values != (System_String_array *)0x0) {
          if ((int)values->max_length != 0) {
            values->m_Items[0] = "Calling OpJoinOrCreateRoom for room name '";
            Il2CppCodeGenWriteBarrier(values->m_Items);
            if ((values->max_length & 0xfffffffe) != 0) {
              values->m_Items[1] = voiceRoomName;
              Il2CppCodeGenWriteBarrier(values->m_Items + 1);
              if (2 < (uint)values->max_length) {
                values->m_Items[2] = "' region ";
                Il2CppCodeGenWriteBarrier(values->m_Items + 2);
                pPVar3 = (__this->fields).client;
                if (pPVar3 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_0582760a;
                if ((values->max_length & 0xfffffffc) != 0) {
                  values->m_Items[3] = (pPVar3->fields)._CloudRegion_k__BackingField;
                  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
                  if (4 < (uint)values->max_length) {
                    values->m_Items[4] = ".";
                    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                    pSVar8 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                    }
                    UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                    pPVar3 = (__this->fields).client;
                    if (pPVar3 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
                      bVar7 = Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom
                                        ((Photon_Realtime_LoadBalancingClient_o *)pPVar3,__this_00,
                                         (MethodInfo *)0x0);
                      return bVar7;
                    }
                    goto label_0582760a;
                  }
                }
              }
            }
          }
          ThrowIndexOutOfRangeException();
        }
      }
    }
    goto label_0582760a;
  }
  pPVar2 = (__this->fields).voiceComponentImpl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582760a;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05827544;
label_0582735d:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582736a;
label_05827559:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582735d;
label_05827544:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05827559;
label_0582736a:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar8 = "Voice room name is null or empty.";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar8 = "Voice room name is null or empty.";
  }
  "Voice room name is null or empty." = pSVar8;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar11 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar9->vtable + *(int *)((long)&pIVar5->offset + lVar12);
          goto label_058275ed;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_058275ed:
    (*pVVar10->methodPtr)(obj,pSVar8,uVar4,pVVar10->method);
    return false;
  }
label_0582760a:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$FollowLeader
// il2cpp: void Photon_Voice_VoiceFollowClient__FollowLeader (Photon_Voice_VoiceFollowClient_o* __this, int32_t toState, const MethodInfo* method);
// 0x5826020
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582610d: test rbx, rbx
// asm:   0x5826110: je 0x58261cb

void Photon_Voice_VoiceFollowClient__FollowLeader
               (Photon_Voice_VoiceFollowClient_o *__this,int32_t toState,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *pMVar5;
  undefined8 in_RAX;
  Il2CppObject *arg0;
  System_String_o *pSVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544f35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"FollowLeader for state {0}");
    Il2CppMethodInitialized_07544f35 = '\x01';
  }
  if (0xf < (uint)toState) {
    return;
  }
  if ((0xc200U >> (toState & 0x1fU) & 1) == 0) {
    return;
  }
  pPVar2 = (__this->fields).voiceComponentImpl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058261cb;
  obj = (pPVar2->fields).logger;
  uStack_28 = CONCAT44(toState,(undefined4)uStack_28);
  arg0 = il2cpp_vm_Object_Box
                   ((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,(void *)((long)&uStack_28 + 4));
  pSVar6 = System_String__Format("FollowLeader for state {0}",arg0,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0582618b;
label_058260eb:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_058260f8;
label_058261a0:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_058260eb;
label_0582618b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_058261a0;
label_058260f8:
    pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 3);
          goto label_058261e7;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_058261e7:
    (*pVVar7->methodPtr)(obj,pSVar6,uVar3,pVVar7->method);
    return;
  }
label_058261cb:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceFollowClient$$FollowLeader
// il2cpp: void Photon_Voice_VoiceFollowClient__FollowLeader (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5825750

void Photon_Voice_VoiceFollowClient__FollowLeader_5725750
               (Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.VoiceFollowClient$$.ctor
// il2cpp: void Photon_Voice_VoiceFollowClient___ctor (Photon_Voice_VoiceFollowClient_o* __this, const MethodInfo* method);
// 0x5827620

void Photon_Voice_VoiceFollowClient___ctor(Photon_Voice_VoiceFollowClient_o *__this,MethodInfo *method)

{
  (__this->fields).AutoConnectAndJoin = true;
  Photon_Voice_Unity_VoiceConnection___ctor((Photon_Voice_Unity_VoiceConnection_o *)__this,method);
  return;
}


