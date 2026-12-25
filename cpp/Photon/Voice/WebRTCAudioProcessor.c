// Type: Photon.Voice.WebRTCAudioProcessor
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/WebRTCAudioProcessor.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/WebRTCAudioProcessor.cs
// --------------------------------

// Photon.Voice.WebRTCAudioProcessor$$set_AECStreamDelayMs
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AECStreamDelayMs (Photon_Voice_WebRTCAudioProcessor_o* __this, int32_t value, const MethodInfo* method);
// 0x581aff0

void Photon_Voice_WebRTCAudioProcessor__set_AECStreamDelayMs
               (Photon_Voice_WebRTCAudioProcessor_o *__this,int32_t value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).reverseStreamDelayMs == value) ||
     ((__this->fields).reverseStreamDelayMs = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,1,value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AEC
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AEC (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581b2a0

void Photon_Voice_WebRTCAudioProcessor__set_AEC
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_RCX;
  undefined7 in_register_00000031;
  
  if ((__this->fields).aec != value) {
    (__this->fields).aec = value;
    Photon_Voice_WebRTCAudioProcessor__InitReverseStream
              (__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
    if ((__this->fields).proc != 0) {
      Photon_Voice_WebRTCAudioProcessor__setParam(__this,10,(uint)(__this->fields).aec,in_RCX);
    }
    if ((__this->fields).aec == false) {
      bVar1 = (__this->fields).aecm;
    }
    else {
      bVar1 = false;
    }
    (__this->fields).aecm = bVar1;
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AECHighPass
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AECHighPass (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581b990

void Photon_Voice_WebRTCAudioProcessor__set_AECHighPass
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).aecHighPass == value) ||
     ((__this->fields).aecHighPass = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0xb,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AECMobile
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AECMobile (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581b9b0

void Photon_Voice_WebRTCAudioProcessor__set_AECMobile
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_RCX;
  undefined7 in_register_00000031;
  
  if ((__this->fields).aecm != value) {
    (__this->fields).aecm = value;
    Photon_Voice_WebRTCAudioProcessor__InitReverseStream
              (__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
    if ((__this->fields).proc != 0) {
      Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x14,(uint)(__this->fields).aecm,in_RCX);
    }
    if ((__this->fields).aecm == false) {
      bVar1 = (__this->fields).aec;
    }
    else {
      bVar1 = false;
    }
    (__this->fields).aec = bVar1;
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_HighPass
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_HighPass (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581b9f0

void Photon_Voice_WebRTCAudioProcessor__set_HighPass
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).highPass == value) || ((__this->fields).highPass = value, (__this->fields).proc == 0))
  {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x1f,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_NoiseSuppression
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_NoiseSuppression (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581ba10

void Photon_Voice_WebRTCAudioProcessor__set_NoiseSuppression
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).ns == value) || ((__this->fields).ns = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x29,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AGC
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AGC (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581ba30

void Photon_Voice_WebRTCAudioProcessor__set_AGC
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).agc == value) || ((__this->fields).agc = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x33,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AGCCompressionGain
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AGCCompressionGain (Photon_Voice_WebRTCAudioProcessor_o* __this, int32_t value, const MethodInfo* method);
// 0x581ba50

void Photon_Voice_WebRTCAudioProcessor__set_AGCCompressionGain
               (Photon_Voice_WebRTCAudioProcessor_o *__this,int32_t value,MethodInfo *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  System_String_o *tag;
  Il2CppObject *message;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  VirtualInvokeData *pVVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_RCX;
  ulong uVar6;
  long lVar7;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544ec1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: new AGCCompressionGain value {0} not in range [0..90]");
    Il2CppMethodInitialized_07544ec1 = '\x01';
  }
  if ((__this->fields).agcCompressionGain != value) {
    if (0x5a < (uint)value) {
      pIVar5 = (Il2CppObject *)(__this->fields).logger;
      message = SZArrayNew(TypeInfo_object_array,1);
      local_1c = value;
      pIVar2 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
      if (message != (Il2CppObject *)0x0) {
        if ((pIVar2 != (Il2CppClass *)0x0) &&
           (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar2,(message->klass->_1).element_class),
           pIVar3 == (Il2CppObject *)0x0)) {
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
        if (*(int *)&message[1].monitor == 0) {
          ThrowIndexOutOfRangeException();
        }
        message[2].klass = pIVar2;
        Il2CppCodeGenWriteBarrier(&message[2].klass);
        tag = "[PV] WebRTCAudioProcessor: new AGCCompressionGain value {0} not in range [0..90]";
        if (pIVar5 != (Il2CppObject *)0x0) {
          pIVar2 = pIVar5->klass;
          uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar6 != 0) {
            pIVar1 = (pIVar2->_1).interfaceOffsets;
            lVar7 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar1->interfaceType + lVar7) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar4 = pIVar2->vtable + *(int *)((long)&pIVar1->offset + lVar7);
                goto label_0581bbad;
              }
              lVar7 = lVar7 + 0x10;
            } while (uVar6 * 0x10 != lVar7);
          }
          pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581bbad:
          (*pVVar4->methodPtr)(pIVar5,tag,message,pVVar4->method);
          return;
        }
      }
      ThrowNullReferenceException();
    }
    (__this->fields).agcCompressionGain = value;
    if ((__this->fields).proc != 0) {
      Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x38,value,in_RCX);
      return;
    }
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AGCTargetLevel
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AGCTargetLevel (Photon_Voice_WebRTCAudioProcessor_o* __this, int32_t value, const MethodInfo* method);
// 0x581bbe0

void Photon_Voice_WebRTCAudioProcessor__set_AGCTargetLevel
               (Photon_Voice_WebRTCAudioProcessor_o *__this,int32_t value,MethodInfo *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  System_String_o *tag;
  Il2CppObject *message;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  VirtualInvokeData *pVVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_RCX;
  ulong uVar6;
  long lVar7;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544ec2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: new AGCTargetLevel value {0} not in range [0..31]");
    Il2CppMethodInitialized_07544ec2 = '\x01';
  }
  if ((__this->fields).agcTargetLevel != value) {
    if (0x1f < (uint)value) {
      pIVar5 = (Il2CppObject *)(__this->fields).logger;
      message = SZArrayNew(TypeInfo_object_array,1);
      local_1c = value;
      pIVar2 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
      if (message != (Il2CppObject *)0x0) {
        if ((pIVar2 != (Il2CppClass *)0x0) &&
           (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar2,(message->klass->_1).element_class),
           pIVar3 == (Il2CppObject *)0x0)) {
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
        if (*(int *)&message[1].monitor == 0) {
          ThrowIndexOutOfRangeException();
        }
        message[2].klass = pIVar2;
        Il2CppCodeGenWriteBarrier(&message[2].klass);
        tag = "[PV] WebRTCAudioProcessor: new AGCTargetLevel value {0} not in range [0..31]";
        if (pIVar5 != (Il2CppObject *)0x0) {
          pIVar2 = pIVar5->klass;
          uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar6 != 0) {
            pIVar1 = (pIVar2->_1).interfaceOffsets;
            lVar7 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar1->interfaceType + lVar7) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar4 = pIVar2->vtable + *(int *)((long)&pIVar1->offset + lVar7);
                goto label_0581bd3d;
              }
              lVar7 = lVar7 + 0x10;
            } while (uVar6 * 0x10 != lVar7);
          }
          pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581bd3d:
          (*pVVar4->methodPtr)(pIVar5,tag,message,pVVar4->method);
          return;
        }
      }
      ThrowNullReferenceException();
    }
    (__this->fields).agcTargetLevel = value;
    if ((__this->fields).proc != 0) {
      Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x37,value,in_RCX);
      return;
    }
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_AGC2
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_AGC2 (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581bd70

void Photon_Voice_WebRTCAudioProcessor__set_AGC2
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).agc2 == value) || ((__this->fields).agc2 = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x47,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_VAD
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_VAD (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581bd90

void Photon_Voice_WebRTCAudioProcessor__set_VAD
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  if (((__this->fields).vad == value) || ((__this->fields).vad = value, (__this->fields).proc == 0)) {
    return;
  }
  Photon_Voice_WebRTCAudioProcessor__setParam(__this,0x3d,(uint)value,in_RCX);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$set_Bypass
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__set_Bypass (Photon_Voice_WebRTCAudioProcessor_o* __this, bool value, const MethodInfo* method);
// 0x581bdb0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581be8e: test r14, r14
// asm:   0x581be91: je 0x581bf4b

void Photon_Voice_WebRTCAudioProcessor__set_Bypass
               (Photon_Voice_WebRTCAudioProcessor_o *__this,bool value,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *obj;
  undefined8 uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MethodInfo *pMVar4;
  System_String_o *pSVar5;
  VirtualInvokeData *pVVar6;
  Il2CppClass *pIVar7;
  ulong uVar8;
  long lVar9;
  bool local_29;
  
  local_29 = value;
  if (Il2CppMethodInitialized_07544ec3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: setting bypass=");
    Il2CppMethodInitialized_07544ec3 = '\x01';
  }
  if ((__this->fields).bypass == value) goto label_0581bf7b;
  obj = (Il2CppObject *)(__this->fields).logger;
  if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075566f0);
  }
  pSVar5 = System_Boolean__ToString(&local_29,(MethodInfo *)0x0);
  pSVar5 = System_String__Concat_52f0320("[PV] WebRTCAudioProcessor: setting bypass=",pSVar5,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_0581be6c;
label_0581bf0b:
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_0581be79;
label_0581bf20:
    il2cpp_codegen_runtime_class_init(pIVar7);
    pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0581bf0b;
label_0581be6c:
    if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_0581bf20;
label_0581be79:
    pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = *(undefined8 *)pIVar7->static_fields;
  pIVar7 = obj->klass;
  uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
  if (uVar8 != 0) {
    pIVar3 = (pIVar7->_1).interfaceOffsets;
    lVar9 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar9) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar6 = pIVar7->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 2);
        goto label_0581bf67;
      }
      lVar9 = lVar9 + 0x10;
    } while (uVar8 * 0x10 != lVar9);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581bf67:
  (*pVVar6->methodPtr)(obj,pSVar5,uVar2,pVVar6->method);
  value = local_29;
label_0581bf7b:
  (__this->fields).bypass = value;
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$get_Bypass
// il2cpp: bool Photon_Voice_WebRTCAudioProcessor__get_Bypass (Photon_Voice_WebRTCAudioProcessor_o* __this, const MethodInfo* method);
// 0x581bf90

bool Photon_Voice_WebRTCAudioProcessor__get_Bypass
               (Photon_Voice_WebRTCAudioProcessor_o *__this,MethodInfo *method)

{
  return (__this->fields).bypass;
}


// Photon.Voice.WebRTCAudioProcessor$$.ctor
// il2cpp: void Photon_Voice_WebRTCAudioProcessor___ctor (Photon_Voice_WebRTCAudioProcessor_o* __this, Photon_Voice_ILogger_o* logger, int32_t frameSize, int32_t samplingRate, int32_t channels, int32_t reverseSamplingRate, int32_t reverseChannels, const MethodInfo* method);
// 0x581bfa0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581c77a: mov rcx, qword ptr [rax + 8]
// asm:   0x581c77e: mov rdi, r14
// asm:   0x581c781: mov rsi, rbx
// asm:   0x581c784: mov rdx, rbp
// asm:   0x581c787: call qword ptr [rax]
// asm:   0x581c789: jmp 0x581c754

void Photon_Voice_WebRTCAudioProcessor___ctor
               (Photon_Voice_WebRTCAudioProcessor_o *__this,Photon_Voice_ILogger_o *logger,int32_t frameSize,
               int32_t samplingRate,int32_t channels,int32_t reverseSamplingRate,int32_t reverseChannels,
               MethodInfo *method)

{
  System_Int32_array *pSVar1;
  Photon_Voice_ILogger_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int iVar4;
  float fVar5;
  System_Collections_Generic_Queue_short____o *__this_00;
  System_Threading_AutoResetEvent_o *__this_01;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  Il2CppObject *pIVar10;
  intptr_t iVar11;
  System_Object_array *args;
  ulong uVar12;
  MethodInfo *method_00;
  int iVar13;
  System_String_o *pSVar14;
  long lVar15;
  int32_t local_78;
  float local_74;
  float local_70;
  int32_t local_6c;
  int32_t local_68;
  int local_64;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  local_6c = reverseSamplingRate;
  if (Il2CppMethodInitialized_07544ec4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_AutoResetEvent);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_short_array_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_WebRTCAudioProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: input frame size ({0} samples / {1} ms) must be equal to or N times more than webrtc processing frame size ({2} samples / 10 ms)");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor create sampling rate {0}, channels{1}, frame size {2}, frame samples {3}, reverseChannels {4}");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: input sampling rate ({0}) must be 8000, 16000, 32000 or 48000");
    Il2CppMethodInitialized_07544ec4 = '\x01';
  }
  (__this->fields).aecHighPass = true;
  (__this->fields).agc = true;
  (__this->fields).agcCompressionGain = 9;
  (__this->fields).agcTargetLevel = 3;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_short_array);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this_00,
             (MethodInfo_3E738D0 *)MethodInfo_System_Collections_Generic_Queue_short_array_ctor);
  (__this->fields).reverseStreamQueue = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reverseStreamQueue);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_AutoResetEvent);
  System_Threading_AutoResetEvent___ctor(__this_01,false,(MethodInfo *)0x0);
  (__this->fields).reverseStreamQueueReady = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reverseStreamQueueReady);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Voice_WebRTCAudioProcessor->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_WebRTCAudioProcessor);
  }
  pSVar1 = TypeInfo_Photon_Voice_WebRTCAudioProcessor->static_fields->SupportedSamplingRates;
  if (pSVar1 != (System_Int32_array *)0x0) {
    iVar4 = (int)pSVar1->max_length;
    if (0 < iVar4) {
      iVar13 = 0;
      do {
        if (pSVar1->m_Items[iVar13] == samplingRate) {
          (__this->fields).logger = logger;
          local_70 = (float)channels;
          Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
          fVar5 = local_70;
          (__this->fields).inFrameSize = frameSize;
          iVar4 = (samplingRate * 10) / 1000;
          (__this->fields).processFrameSize = iVar4;
          if (frameSize % iVar4 != 0) {
            pIVar6 = SZArrayNew(TypeInfo_object_array,3);
            local_60 = (char *)CONCAT44(local_60._4_4_,(__this->fields).inFrameSize);
            pIVar7 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_60);
            if (pIVar6 == (Il2CppObject *)0x0) goto label_0581c78b;
            if ((pIVar7 != (Il2CppClass *)0x0) &&
               (pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar6->klass->_1).element_class),
               pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
            if (*(int *)&pIVar6[1].monitor == 0) goto label_0581c790;
            pIVar6[2].klass = pIVar7;
            Il2CppCodeGenWriteBarrier(&pIVar6[2].klass);
            local_74 = ((float)(__this->fields).inFrameSize * 1000.0) / (float)samplingRate;
            pIVar8 = il2cpp_vm_Object_Box(g_data_07556740,&local_74);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (pIVar10 = il2cpp_vm_Object_IsInst(pIVar8,(pIVar6->klass->_1).element_class),
               pIVar10 == (Il2CppObject *)0x0)) goto label_0581c795;
            if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0581c790;
            pIVar6[2].monitor = pIVar8;
            Il2CppCodeGenWriteBarrier(&pIVar6[2].monitor);
            local_78 = (__this->fields).processFrameSize;
            pIVar7 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_78);
            if ((pIVar7 != (Il2CppClass *)0x0) &&
               (pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar6->klass->_1).element_class),
               pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
            if (*(uint *)&pIVar6[1].monitor < 3) goto label_0581c790;
            pIVar6[3].klass = pIVar7;
            Il2CppCodeGenWriteBarrier(&pIVar6[3].klass);
            pSVar14 = "[PV] WebRTCAudioProcessor: input frame size ({0} samples / {1} ms) must be equal to or N times more than webrtc processing frame size ({2} samples / 10 ms)";
            if (logger == (Photon_Voice_ILogger_o *)0x0) goto label_0581c78b;
            pPVar2 = logger->klass;
            uVar12 = (ulong)(pPVar2->_2).interface_offsets_count;
            if (uVar12 == 0) goto label_0581c3d3;
            pIVar3 = (pPVar2->_1).interfaceOffsets;
            lVar15 = 0;
            goto label_0581c3c0;
          }
          (__this->fields).samplingRate = samplingRate;
          (__this->fields).channels = (int32_t)local_70;
          (__this->fields).reverseSamplingRate = local_6c;
          (__this->fields).reverseChannels = reverseChannels;
          if (g_data_07544ed0 == (code *)0x0) {
            local_60 = "webrtc-audio";
            local_58 = 0xc;
            local_50 = "webrtc_audio_processor_create";
            local_48 = 0x1d;
            local_40 = 1;
            local_38 = 0x14;
            local_34 = 0;
            g_data_07544ed0 = (code *)il2cpp_runtime_helper_03123230(&local_60);
          }
          iVar11 = (*g_data_07544ed0)(samplingRate,fVar5,iVar4,samplingRate,reverseChannels);
          (__this->fields).proc = iVar11;
          if (g_data_07544ed8 == (code *)0x0) {
            local_60 = "webrtc-audio";
            local_58 = 0xc;
            local_50 = "webrtc_audio_processor_init";
            local_48 = 0x1b;
            local_40 = 1;
            local_38 = 8;
            local_34 = 0;
            g_data_07544ed8 = (code *)il2cpp_runtime_helper_03123230(&local_60);
          }
          (*g_data_07544ed8)(iVar11);
          args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
          local_60 = (char *)CONCAT44(local_60._4_4_,samplingRate);
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
          if (args == (System_Object_array *)0x0) goto label_0581c78b;
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
          if ((int)args->max_length == 0) goto label_0581c790;
          args->m_Items[0] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items);
          local_74 = local_70;
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_74);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
          if ((args->max_length & 0xfffffffe) == 0) goto label_0581c790;
          args->m_Items[1] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          local_78 = (__this->fields).processFrameSize;
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_78);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
          if ((uint)args->max_length < 3) goto label_0581c790;
          args->m_Items[2] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 2);
          local_64 = (__this->fields).inFrameSize / (__this->fields).channels;
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_64);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
          if ((args->max_length & 0xfffffffc) == 0) goto label_0581c790;
          args->m_Items[3] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          local_68 = (__this->fields).reverseChannels;
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_68);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0581c795;
          if ((uint)args->max_length < 5) goto label_0581c790;
          args->m_Items[4] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 4);
          pSVar14 = "[PV] WebRTCAudioProcessor create sampling rate {0}, channels{1}, frame size {2}, frame samples {3}, reverseChannels {4}";
          if (logger == (Photon_Voice_ILogger_o *)0x0) goto label_0581c78b;
          pPVar2 = logger->klass;
          uVar12 = (ulong)(pPVar2->_2).interface_offsets_count;
          if (uVar12 == 0) goto label_0581c71f;
          pIVar3 = (pPVar2->_1).interfaceOffsets;
          lVar15 = 0;
          goto label_0581c710;
        }
        iVar13 = iVar13 + 1;
      } while (iVar4 != iVar13);
    }
    pIVar6 = SZArrayNew(TypeInfo_object_array,1);
    local_60 = (char *)CONCAT44(local_60._4_4_,samplingRate);
    pIVar7 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_60);
    if (pIVar6 != (Il2CppObject *)0x0) {
      if ((pIVar7 != (Il2CppClass *)0x0) &&
         (pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar6->klass->_1).element_class),
         pIVar8 == (Il2CppObject *)0x0)) {
label_0581c795:
        pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
      }
      if (*(int *)&pIVar6[1].monitor == 0) {
label_0581c790:
        ThrowIndexOutOfRangeException();
      }
      pIVar6[2].klass = pIVar7;
      Il2CppCodeGenWriteBarrier(&pIVar6[2].klass);
      pSVar14 = "[PV] WebRTCAudioProcessor: input sampling rate ({0}) must be 8000, 16000, 32000 or 48000";
      if (logger != (Photon_Voice_ILogger_o *)0x0) {
        pPVar2 = logger->klass;
        uVar12 = (ulong)(pPVar2->_2).interface_offsets_count;
        if (uVar12 != 0) {
          pIVar3 = (pPVar2->_1).interfaceOffsets;
          lVar15 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar15) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar9 = pPVar2->vtable + *(int *)((long)&pIVar3->offset + lVar15);
              goto label_0581c3f4;
            }
            lVar15 = lVar15 + 0x10;
          } while (uVar12 * 0x10 != lVar15);
        }
        pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581c3f4:
        method_00 = pVVar9->method;
        goto override_prt_581c74d_688e7fb9;
      }
    }
  }
label_0581c78b:
  ThrowNullReferenceException();
  while (lVar15 = lVar15 + 0x10, uVar12 * 0x10 != lVar15) {
label_0581c710:
    if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger)
    {
      pVVar9 = pPVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar15) + 2);
      goto label_0581c77a;
    }
  }
label_0581c71f:
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581c77a:
  (*pVVar9->methodPtr)((Il2CppObject *)logger,pSVar14,args,pVVar9->method);
  return;
  while (lVar15 = lVar15 + 0x10, uVar12 * 0x10 != lVar15) {
label_0581c3c0:
    if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger)
    {
      pVVar9 = pPVar2->vtable + *(int *)((long)&pIVar3->offset + lVar15);
      goto label_0581c740;
    }
  }
label_0581c3d3:
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581c740:
  method_00 = pVVar9->method;
override_prt_581c74d_688e7fb9:
  (*pVVar9->methodPtr)((Il2CppObject *)logger,pSVar14,pIVar6,method_00);
  (__this->fields).disposed = true;
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$InitReverseStream
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__InitReverseStream (Photon_Voice_WebRTCAudioProcessor_o* __this, const MethodInfo* method);
// 0x581b2e0
// eh: try 0x581b3e0..0x581b928 -> pad 0x581b942 (+24 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581b95a..0x581b95f -> pad 0x581b964 cleanup
// eh: try 0x581b967..0x581b971 -> pad 0x581b979 catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581b63d: nop dword ptr [rax]
// asm:   0x581b8a3: mov rdi, rbx
// asm:   0x581b8a6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581b928: jmp 0x581b942
// asm:   0x581b92a: jmp 0x581b942
// asm:   0x581b92c: jmp 0x581b942
// asm:   0x581b92e: jmp 0x581b942
// asm:   0x581b930: jmp 0x581b942
// asm:   0x581b932: jmp 0x581b942
// asm:   0x581b934: jmp 0x581b942
// asm:   0x581b936: jmp 0x581b942
// asm:   0x581b938: jmp 0x581b942
// asm:   0x581b93a: jmp 0x581b942
// asm:   0x581b93c: jmp 0x581b942
// asm:   0x581b93e: jmp 0x581b942
// asm:   0x581b940: jmp 0x581b942
// asm:   0x581b942: mov rbx, rax
// asm:   0x581b945: cmp edx, 1
// asm:   0x581b948: jne 0x581b967
// asm:   0x581b94a: mov rdi, rbx
// asm:   0x581b94d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581b952: mov rbx, qword ptr [rax]
// asm:   0x581b955: mov qword ptr [rsp + 0x20], rbx
// asm:   0x581b95a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581b95f: jmp 0x581b87c
// asm:   0x581b964: mov rbx, rax
// asm:   0x581b967: lea rdi, [rsp + 0x20]
// asm:   0x581b96c: call 0x2fcd990  ; il2cpp_runtime_helper_02fcd990()
// asm:   0x581b971: mov rdi, rbx
// asm:   0x581b974: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581b979: mov rdi, rax
// asm:   0x581b97c: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_WebRTCAudioProcessor__InitReverseStream
               (Photon_Voice_WebRTCAudioProcessor_o *__this,MethodInfo *method)

{
  int channels;
  int resampleNum;
  int resampleDen;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_Framer_float__o *__this_00;
  Photon_Voice_FramerResampler_float__o *__this_01;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *__this_02;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  System_Threading_ThreadStart_o *__this_03;
  System_Threading_Thread_o *__this_04;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  ulong uVar9;
  long lVar10;
  int frameSize;
  bool local_5d;
  int32_t local_5c;
  int32_t local_58;
  int32_t local_54;
  Photon_Voice_WebRTCAudioProcessor_o *local_50;
  undefined8 local_48;
  bool *local_40;
  Photon_Voice_WebRTCAudioProcessor_o **local_38;
  
  if (Il2CppMethodInitialized_07544ec5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FactoryPrimitiveArrayPool_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FramerResampler_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FramerResampler_float);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_Framer_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Framer_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_WebRTCAudioProcessor_ReverseStreamThread);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCProcRevStream");
    il2cpp_codegen_initialize_runtime_metadata(&"WebRTCAudioProcessor Reverse Buffers");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor AEC: output sampling rate {0} != {1} capture sampling rate. For better AEC, set audio source (microphone) and audio output samping rates to the same value.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor Init reverse stream: frame size {0}, reverseSamplingRate {1}, reverseChannels {2}");
    Il2CppMethodInitialized_07544ec5 = '\x01';
  }
  local_5d = false;
  local_48 = 0;
  local_40 = &local_5d;
  local_38 = &local_50;
  local_50 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_40,(MethodInfo *)0x0);
  if (((__this->fields).aecInited == false) && ((__this->fields).disposed == false)) {
    channels = (__this->fields).reverseChannels;
    frameSize = (__this->fields).processFrameSize * channels;
    resampleNum = (__this->fields).samplingRate;
    resampleDen = (__this->fields).reverseSamplingRate;
    if (resampleNum == resampleDen) {
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Framer_float);
      Photon_Voice_Framer_float____ctor
                (__this_00,frameSize,(MethodInfo_4F05460 *)MethodInfo_Photon_Voice_Framer_float_ctor);
      (__this->fields).reverseFramer = __this_00;
      Il2CppCodeGenWriteBarrier(&(__this->fields).reverseFramer);
    }
    else {
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_FramerResampler_float);
      Photon_Voice_FramerResampler_float____ctor
                (__this_01,frameSize,channels,resampleNum,resampleDen,true,
                 (MethodInfo_4F04D30 *)MethodInfo_Photon_Voice_FramerResampler_float_ctor);
      (__this->fields).reverseFramer = (Photon_Voice_Framer_float__o *)__this_01;
      Il2CppCodeGenWriteBarrier(&(__this->fields).reverseFramer);
    }
    __this_02 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_FactoryPrimitiveArrayPool_short);
    Photon_Voice_FactoryPrimitiveArrayPool_short____ctor_4e839f0
              (__this_02,0x32,"WebRTCAudioProcessor Reverse Buffers",frameSize,
               (MethodInfo_4E839F0 *)MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_ctor);
    (__this->fields).reverseBufferFactory = __this_02;
    Il2CppCodeGenWriteBarrier(&(__this->fields).reverseBufferFactory);
    pIVar8 = (Il2CppObject *)(__this->fields).logger;
    pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    local_58 = frameSize;
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
    if (pSVar3 == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) {
      pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
    }
    if ((int)pSVar3->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[0] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
    local_5c = (__this->fields).reverseSamplingRate;
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) {
      pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
    }
    if ((pSVar3->max_length & 0xfffffffe) == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
    local_54 = (__this->fields).reverseChannels;
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
       pIVar5 == (Il2CppObject *)0x0)) {
      pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
    }
    if ((uint)pSVar3->max_length < 3) {
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[2] = pIVar4;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 2);
    pSVar7 = "[PV] WebRTCAudioProcessor Init reverse stream: frame size {0}, reverseSamplingRate {1}, reverseChannels {2}";
    if (pIVar8 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIVar8->klass;
    uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar6 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar10) + 2);
          goto label_0581b675;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581b675:
    (*pVVar6->methodPtr)(pIVar8,pSVar7,pSVar3,pVVar6->method);
    if ((__this->fields).reverseStreamThreadRunning == false) {
      __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
      System_Threading_ThreadStart___ctor
                (__this_03,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Voice_WebRTCAudioProcessor_ReverseStreamThread,(MethodInfo *)0x0)
      ;
      __this_04 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
      System_Threading_Thread___ctor(__this_04,__this_03,(MethodInfo *)0x0);
      if ((__this_04 == (System_Threading_Thread_o *)0x0) ||
         (System_Threading_Thread__Start(__this_04,(MethodInfo *)0x0),
         "[PV] WebRTCProcRevStream" == (System_String_o *)0x0)) {
        ThrowNullReferenceException();
      }
      pSVar7 = "[PV] WebRTCProcRevStream";
      if (0x19 < ("[PV] WebRTCProcRevStream"->fields)._stringLength) {
        pSVar7 = System_String__Substring_53042f0("[PV] WebRTCProcRevStream",0,0x19,(MethodInfo *)0x0);
      }
      System_Threading_Thread__set_Name(__this_04,pSVar7,(MethodInfo *)0x0);
    }
    if ((__this->fields).reverseSamplingRate != (__this->fields).samplingRate) {
      pIVar8 = (Il2CppObject *)(__this->fields).logger;
      pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      local_58 = (__this->fields).reverseSamplingRate;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
      if (pSVar3 == (System_Object_array *)0x0) {
        ThrowNullReferenceException();
      }
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) {
        pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
      }
      if ((int)pSVar3->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar3->m_Items[0] = pIVar4;
      Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
      local_5c = (__this->fields).samplingRate;
      pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
         pIVar5 == (Il2CppObject *)0x0)) {
        pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
      }
      if ((pSVar3->max_length & 0xfffffffe) == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar3->m_Items[1] = pIVar4;
      Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
      pSVar7 = "[PV] WebRTCAudioProcessor AEC: output sampling rate {0} != {1} capture sampling rate. For better AEC, set audio source (microphone) and audio output samping rates to the same value.";
      if (pIVar8 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = pIVar8->klass;
      uVar9 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar10) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar6 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar10) + 1);
            goto label_0581b864;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar9 * 0x10 != lVar10);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1)
      ;
label_0581b864:
      (*pVVar6->methodPtr)(pIVar8,pSVar7,pSVar3,pVVar6->method);
    }
    (__this->fields).aecInited = true;
  }
  if (local_5d != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_50,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$Process
// il2cpp: System_Int16_array* Photon_Voice_WebRTCAudioProcessor__Process (Photon_Voice_WebRTCAudioProcessor_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x581c8d0
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581cb85: jmp 0x581c932
// asm:   0x581cc79: mov rcx, qword ptr [rax + 8]
// asm:   0x581cc7d: mov rdi, r14
// asm:   0x581cc80: mov rsi, rbx
// asm:   0x581cc83: mov rdx, r12
// asm:   0x581cc86: call qword ptr [rax]
// asm:   0x581cc88: jmp 0x581c932
// asm:   0x581cc9f: mov rcx, qword ptr [rax + 8]
// asm:   0x581cca3: mov rdi, r14
// asm:   0x581cca6: mov rsi, rbx
// asm:   0x581cca9: mov rdx, r15
// asm:   0x581ccac: call qword ptr [rax]
// asm:   0x581ccae: jmp 0x581c932

System_Int16_array *
Photon_Voice_WebRTCAudioProcessor__Process
          (Photon_Voice_WebRTCAudioProcessor_o *__this,System_Int16_array *buf,MethodInfo *method)

{
  intptr_t iVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  bool bVar3;
  System_String_o *pSVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  ulong uVar12;
  System_Int16_array *pSVar13;
  int iVar14;
  long lVar15;
  undefined4 uStack_6c;
  System_Int16_array *pSStack_68;
  char *pcStack_60;
  undefined8 uStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  if (Il2CppMethodInitialized_07544ec6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor Process: webrtc_audio_processor_process() error {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor Process: frame size expected: {0}, passed: {1}");
    Il2CppMethodInitialized_07544ec6 = '\x01';
  }
  if ((__this->fields).bypass != false) {
    return buf;
  }
  if ((__this->fields).disposed != false) {
    return buf;
  }
  if ((__this->fields).proc == 0) {
    return buf;
  }
  if (buf != (System_Int16_array *)0x0) {
    iVar14 = (__this->fields).inFrameSize;
    if (iVar14 == (int)buf->max_length) {
      pSStack_68 = buf;
      if (iVar14 < 1) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
        iVar14 = 0;
        do {
          iVar1 = (__this->fields).proc;
          if (g_data_07544ee8 == (code *)0x0) {
            pcStack_60 = "webrtc-audio";
            uStack_58 = 0xc;
            pcStack_50 = "webrtc_audio_processor_process";
            uStack_48 = 0x1e;
            uStack_40 = 1;
            uStack_38 = 0x1c;
            uStack_34 = 0;
            g_data_07544ee8 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
          }
          pcStack_60 = (char *)((ulong)pcStack_60 & 0xffffffff00000000);
          iVar5 = (*g_data_07544ee8)(iVar1,buf->m_Items,iVar14);
          if ((__this->fields).lastProcessErr != iVar5) {
            (__this->fields).lastProcessErr = iVar5;
            pIVar11 = (Il2CppObject *)(__this->fields).logger;
            pIVar7 = SZArrayNew(TypeInfo_object_array,1);
            pcStack_60 = (char *)CONCAT44(pcStack_60._4_4_,iVar5);
            pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&pcStack_60);
            if (pIVar7 == (Il2CppObject *)0x0) goto label_0581ccb3;
            if ((pIVar8 != (Il2CppClass *)0x0) &&
               (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
               pIVar9 == (Il2CppObject *)0x0)) goto label_0581ccbd;
            pSVar13 = pSStack_68;
            if (*(int *)&pIVar7[1].monitor == 0) goto label_0581ccb8;
            pIVar7[2].klass = pIVar8;
            Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
            pSVar4 = "[PV] WebRTCAudioProcessor Process: webrtc_audio_processor_process() error {0}";
            if (pIVar11 == (Il2CppObject *)0x0) goto label_0581ccb3;
            pIVar8 = pIVar11->klass;
            uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
            if (uVar12 == 0) goto label_0581cc5b;
            pIVar2 = (pIVar8->_1).interfaceOffsets;
            lVar15 = 0;
            goto label_0581cc4c;
          }
          if ((int)pcStack_60 != 0) {
            bVar3 = true;
          }
          iVar14 = iVar14 + (__this->fields).processFrameSize;
        } while (iVar14 < (__this->fields).inFrameSize);
        bVar3 = !bVar3;
      }
      pSVar13 = (System_Int16_array *)0x0;
      if (!bVar3) {
        pSVar13 = pSStack_68;
      }
      if ((__this->fields).vad == false) {
        return pSStack_68;
      }
      return pSVar13;
    }
    pIVar11 = (Il2CppObject *)(__this->fields).logger;
    pIVar7 = SZArrayNew(TypeInfo_object_array,2);
    pcStack_60 = (char *)CONCAT44(pcStack_60._4_4_,(__this->fields).inFrameSize);
    pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&pcStack_60);
    if (pIVar7 != (Il2CppObject *)0x0) {
      if ((pIVar8 != (Il2CppClass *)0x0) &&
         (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar7->klass->_1).element_class),
         pIVar9 == (Il2CppObject *)0x0)) {
label_0581ccbd:
        pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
      }
      if (*(int *)&pIVar7[1].monitor != 0) {
        pIVar7[2].klass = pIVar8;
        Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
        uStack_6c = (undefined4)buf->max_length;
        pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_6c);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar6 = il2cpp_vm_Object_IsInst(pIVar9,(pIVar7->klass->_1).element_class),
           pIVar6 == (Il2CppObject *)0x0)) goto label_0581ccbd;
        if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
          pIVar7[2].monitor = pIVar9;
          Il2CppCodeGenWriteBarrier(&pIVar7[2].monitor);
          pSVar4 = "[PV] WebRTCAudioProcessor Process: frame size expected: {0}, passed: {1}";
          if (pIVar11 != (Il2CppObject *)0x0) {
            pIVar8 = pIVar11->klass;
            uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
            if (uVar12 != 0) {
              pIVar2 = (pIVar8->_1).interfaceOffsets;
              lVar15 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar15) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar10 = pIVar8->vtable + *(int *)((long)&pIVar2->offset + lVar15);
                  goto label_0581cc79;
                }
                lVar15 = lVar15 + 0x10;
              } while (uVar12 * 0x10 != lVar15);
            }
            pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                (pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581cc79:
            (*pVVar10->methodPtr)(pIVar11,pSVar4,pIVar7,pVVar10->method);
            return buf;
          }
          goto label_0581ccb3;
        }
      }
label_0581ccb8:
      ThrowIndexOutOfRangeException();
    }
  }
label_0581ccb3:
  ThrowNullReferenceException();
  while (lVar15 = lVar15 + 0x10, uVar12 * 0x10 != lVar15) {
label_0581cc4c:
    if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger)
    {
      pVVar10 = pIVar8->vtable + *(int *)((long)&pIVar2->offset + lVar15);
      goto label_0581cc9f;
    }
  }
label_0581cc5b:
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581cc9f:
  (*pVVar10->methodPtr)(pIVar11,pSVar4,pIVar7,pVVar10->method);
  return pSVar13;
}


// Photon.Voice.WebRTCAudioProcessor$$OnAudioOutFrameFloat
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__OnAudioOutFrameFloat (Photon_Voice_WebRTCAudioProcessor_o* __this, System_Single_array* data, const MethodInfo* method);
// 0x581cd80
// eh: try 0x581cf7f..0x581d04c -> pad 0x581d3ed (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581d128..0x581d298 -> pad 0x581d300 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581d2ab..0x581d2b2 -> pad 0x581d3df catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581d2ce..0x581d2f1 -> pad 0x581d2fe (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581d323..0x581d3c8 -> pad 0x581d3cd (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581d3d3..0x581d3dd -> pad 0x581d429 catch (...) [compiler noexcept guard]
// eh: try 0x581d40a..0x581d40f -> pad 0x581d414 cleanup
// eh: try 0x581d417..0x581d421 -> pad 0x581d429 catch (...) [compiler noexcept guard]
// asm: 68 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581d0ad: nop dword ptr [rax]
// asm:   0x581d0cf: nop 
// asm:   0x581d17c: jmp 0x581d1d9
// asm:   0x581d1cc: nop dword ptr [rax]
// asm:   0x581d2b2: test rbx, rbx
// asm:   0x581d2b5: jne 0x581d3c0
// asm:   0x581d2bb: cmp ebp, 5
// asm:   0x581d2be: je 0x581cf30
// asm:   0x581d2c4: test ebp, ebp
// asm:   0x581d2c6: je 0x581cf30
// asm:   0x581d2cc: jmp 0x581d32d
// asm:   0x581d2f6: jmp 0x581d302
// asm:   0x581d2f8: jmp 0x581d302
// asm:   0x581d2fa: jmp 0x581d302
// asm:   0x581d2fc: jmp 0x581d302
// asm:   0x581d2fe: jmp 0x581d302
// asm:   0x581d300: jmp 0x581d302
// asm:   0x581d302: mov rbx, rdx
// asm:   0x581d305: mov r13, rax
// asm:   0x581d308: cmp ebx, 1
// asm:   0x581d30b: jne 0x581d3d3
// asm:   0x581d311: mov rdi, r13
// asm:   0x581d314: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581d319: mov rbx, qword ptr [rax]
// asm:   0x581d31c: mov qword ptr [rsp + 0x30], rbx
// asm:   0x581d321: xor ebp, ebp
// asm:   0x581d323: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581d328: jmp 0x581d29f
// asm:   0x581d35f: nop 
// asm:   0x581d38d: mov rsi, qword ptr [rax + 8]
// asm:   0x581d391: mov rdi, rbx
// asm:   0x581d394: call qword ptr [rax]
// asm:   0x581d396: test rbp, rbp
// asm:   0x581d399: je 0x581ce4b
// asm:   0x581d39f: mov rdi, rbp
// asm:   0x581d3a2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581d3c0: mov rdi, rbx
// asm:   0x581d3c3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581d3cd: mov rbx, rdx
// asm:   0x581d3d0: mov r13, rax
// asm:   0x581d3d3: lea rdi, [rsp + 0x30]
// asm:   0x581d3d8: call 0x2fcd9c0  ; il2cpp_runtime_helper_02fcd9c0()
// asm:   0x581d3dd: jmp 0x581d3f5
// asm:   0x581d3df: jmp 0x581d3ef
// asm:   0x581d3e1: jmp 0x581d3ef
// asm:   0x581d3e3: jmp 0x581d3ef
// asm:   0x581d3e5: jmp 0x581d3ef
// asm:   0x581d3e7: jmp 0x581d3ef
// asm:   0x581d3e9: jmp 0x581d3ef
// asm:   0x581d3eb: jmp 0x581d3ef
// asm:   0x581d3ed: jmp 0x581d3ef
// asm:   0x581d3ef: mov rbx, rdx
// asm:   0x581d3f2: mov r13, rax
// asm:   0x581d3f5: cmp ebx, 1
// asm:   0x581d3f8: jne 0x581d417
// asm:   0x581d3fa: mov rdi, r13
// asm:   0x581d3fd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581d402: mov rbp, qword ptr [rax]
// asm:   0x581d405: mov qword ptr [rsp + 0x20], rbp
// asm:   0x581d40a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581d40f: jmp 0x581d32f
// asm:   0x581d414: mov r13, rax
// asm:   0x581d417: lea rdi, [rsp + 0x20]
// asm:   0x581d41c: call 0x2fcd9f0  ; il2cpp_runtime_helper_02fcd9f0()
// asm:   0x581d421: mov rdi, r13
// asm:   0x581d424: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581d429: mov rdi, rax
// asm:   0x581d42c: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_WebRTCAudioProcessor__OnAudioOutFrameFloat
               (Photon_Voice_WebRTCAudioProcessor_o *__this,System_Single_array *data,MethodInfo *method)

{
  float *pfVar1;
  uint32_t uVar2;
  Photon_Voice_Framer_float__o *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *pPVar5;
  System_Collections_Generic_Queue_short____o *__this_00;
  System_Threading_EventWaitHandle_o *__this_01;
  undefined8 uVar6;
  MethodInfo *pMVar7;
  System_String_o *pSVar8;
  char cVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  System_Int16_array *obj;
  ulong uVar12;
  Il2CppClass *pIVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  bool bStack_69;
  Il2CppObject *pIStack_68;
  System_Collections_Generic_Queue_short____o *pSStack_60;
  undefined8 uStack_58;
  Il2CppObject **ppIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Queue_short____o **ppSStack_38;
  
  if (Il2CppMethodInitialized_07544ec7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_IEnumerable_float_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_IEnumerator_float_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_short_array_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_short_array_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor Reverse stream queue overflow");
    Il2CppMethodInitialized_07544ec7 = '\x01';
  }
  pIStack_68 = (Il2CppObject *)0x0;
  pSStack_60 = (System_Collections_Generic_Queue_short____o *)0x0;
  bStack_69 = false;
  if ((__this->fields).disposed != false) {
    return;
  }
  if ((__this->fields).aecInited == false) {
    return;
  }
  if ((__this->fields).proc == 0) {
    return;
  }
  pPVar3 = (__this->fields).reverseFramer;
  if ((pPVar3 == (Photon_Voice_Framer_float__o *)0x0) ||
     (pIVar10 = (Il2CppObject *)
                (*(pPVar3->klass->vtable)._4_Frame.methodPtr)
                          (pPVar3,data,(pPVar3->klass->vtable)._4_Frame.method),
     pIVar10 == (Il2CppObject *)0x0)) {
    ThrowNullReferenceException();
  }
  pIVar13 = pIVar10->klass;
  uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
  if (uVar15 != 0) {
    pIVar4 = (pIVar13->_1).interfaceOffsets;
    lVar17 = 0;
    do {
      if (*(System_Collections_Generic_IEnumerable_float____c **)((long)&pIVar4->interfaceType + lVar17) ==
          TypeInfo_System_Collections_Generic_IEnumerable_float_array) {
        pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
        goto label_0581cef1;
      }
      lVar17 = lVar17 + 0x10;
    } while (uVar15 * 0x10 != lVar17);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      (pIVar10,(Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerable_float_array,0);
label_0581cef1:
  pIStack_68 = (Il2CppObject *)(*pVVar11->methodPtr)(pIVar10,pVVar11->method);
  uStack_58 = 0;
  ppIStack_50 = &pIStack_68;
  if (pIStack_68 != (Il2CppObject *)0x0) {
    do {
      pIVar10 = pIStack_68;
      pIVar13 = pIStack_68->klass;
      uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar4 = (pIVar13->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(System_Collections_IEnumerator_c **)((long)&pIVar4->interfaceType + lVar17) ==
              TypeInfo_System_Collections_IEnumerator) {
            pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
            goto label_0581cfa3;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar15 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIStack_68,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_0581cfa3:
      cVar9 = (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
      pIVar10 = pIStack_68;
      if (cVar9 == '\0') {
        if (pIStack_68 == (Il2CppObject *)0x0) {
          return;
        }
        pIVar13 = pIStack_68->klass;
        uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
        if (uVar15 == 0) goto label_0581d36f;
        pIVar4 = (pIVar13->_1).interfaceOffsets;
        lVar17 = 0;
        goto label_0581d360;
      }
      if (pIStack_68 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar13 = pIStack_68->klass;
      uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar4 = (pIVar13->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_float____c **)((long)&pIVar4->interfaceType + lVar17)
              == TypeInfo_System_Collections_Generic_IEnumerator_float_array) {
            pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
            goto label_0581d023;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar15 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIStack_68,
                           (Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerator_float_array,0);
label_0581d023:
      lVar17 = (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
      pPVar5 = (__this->fields).reverseBufferFactory;
      if (pPVar5 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
        ThrowNullReferenceException();
      }
      obj = Photon_Voice_FactoryPrimitiveArrayPool_short___New
                      (pPVar5,(MethodInfo_4E83AA0 *)
                              MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New);
      if (obj == (System_Int16_array *)0x0) {
label_0581d3ac:
        ThrowNullReferenceException();
      }
      if (0 < (int)obj->max_length) {
        if (lVar17 == 0) goto label_0581d3ac;
        uVar12 = obj->max_length & 0xffffffff;
        uVar14 = (ulong)*(uint *)(lVar17 + 0x18);
        uVar15 = uVar12 - 1;
        if (uVar12 <= uVar12 - 1) {
          uVar15 = uVar12;
        }
        if (uVar14 <= uVar15) {
          uVar15 = uVar14;
        }
        if (uVar15 < 4) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar15 + 1;
          uVar16 = (ulong)((uint)uVar15 & 3);
          if ((uVar15 & 3) == 0) {
            uVar16 = 4;
          }
          uVar15 = uVar15 - uVar16;
          uVar16 = 0;
          do {
            pfVar1 = (float *)(lVar17 + 0x20 + uVar16 * 4);
            auVar18._0_4_ = (int)(*pfVar1 * 32767.0);
            auVar18._4_4_ = (int)(pfVar1[1] * 32767.0);
            auVar18._8_4_ = (int)(pfVar1[2] * 32767.0);
            auVar18._12_4_ = (int)(pfVar1[3] * 32767.0);
            auVar18 = packssdw(auVar18,auVar18);
            *(long *)(obj->m_Items + uVar16) = auVar18._0_8_;
            uVar16 = uVar16 + 4;
          } while (uVar15 != uVar16);
        }
        do {
          if ((uVar14 == uVar15) || (uVar12 == uVar15)) {
            ThrowIndexOutOfRangeException();
          }
          obj->m_Items[uVar15] = (int16_t)(int)(*(float *)(lVar17 + 0x20 + uVar15 * 4) * 32767.0);
          uVar15 = uVar15 + 1;
        } while (uVar12 != uVar15);
      }
      pSStack_60 = (__this->fields).reverseStreamQueue;
      bStack_69 = false;
      uStack_48 = 0;
      ppSStack_38 = &pSStack_60;
      pbStack_40 = &bStack_69;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_60,&bStack_69,(MethodInfo *)0x0);
      pMVar7 = MethodInfo_System_Array_Empty_object;
      __this_00 = (__this->fields).reverseStreamQueue;
      if (__this_00 == (System_Collections_Generic_Queue_short____o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((__this_00->fields)._size < 0x31) {
        System_Collections_Generic_Queue_object___Enqueue
                  ((System_Collections_Generic_Queue_T__o *)__this_00,&obj->obj,
                   (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_short_array_Enqueue);
        __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).reverseStreamQueueReady;
        if (__this_01 == (System_Threading_EventWaitHandle_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
      }
      else {
        pIVar10 = (Il2CppObject *)(__this->fields).logger;
        if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
          pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_0581d16b;
label_0581d1d0:
          uVar2 = (pIVar13->_2).cctor_finished_or_no_cctor;
        }
        else {
          pIVar13 = *(Il2CppClass **)
                     ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_0581d1d0;
label_0581d16b:
          pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
          uVar2 = (pIVar13->_2).cctor_finished_or_no_cctor;
        }
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init(pIVar13);
        }
        pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
        if (((pIVar13->_2).bitflags1 & 1) == 0) {
          pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
        }
        pSVar8 = "[PV] WebRTCAudioProcessor Reverse stream queue overflow";
        if (pIVar10 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        uVar6 = *(undefined8 *)pIVar13->static_fields;
        pIVar13 = pIVar10->klass;
        uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
        if (uVar15 != 0) {
          pIVar4 = (pIVar13->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar17) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
              goto label_0581d26d;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar15 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar10,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581d26d:
        (*pVVar11->methodPtr)(pIVar10,pSVar8,uVar6,pVVar11->method);
        pPVar5 = (__this->fields).reverseBufferFactory;
        if (pPVar5 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
          ThrowNullReferenceException();
        }
        Photon_Voice_FactoryPrimitiveArrayPool_short___Free
                  (pPVar5,obj,
                   (MethodInfo_4E83B00 *)MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free);
      }
      if (bStack_69 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStack_60,(MethodInfo *)0x0);
      }
    } while (pIStack_68 != (Il2CppObject *)0x0);
  }
  ThrowNullReferenceException();
  while (lVar17 = lVar17 + 0x10, uVar15 * 0x10 != lVar17) {
label_0581d360:
    if (*(System_IDisposable_c **)((long)&pIVar4->interfaceType + lVar17) == TypeInfo_System_IDisposable) {
      pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
      goto label_0581d38d;
    }
  }
label_0581d36f:
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIStack_68,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0581d38d:
  (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$ReverseStreamThread
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__ReverseStreamThread (Photon_Voice_WebRTCAudioProcessor_o* __this, const MethodInfo* method);
// 0x581d440
// eh: try 0x581d690..0x581d975 -> pad 0x581d987 (+14 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x581d97b..0x581d985 -> pad 0x581daea catch (...) [compiler noexcept guard]
// eh: try 0x581d9b3..0x581da97 -> pad 0x581da9f (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581daa5..0x581daaa -> pad 0x581daea catch (...) [compiler noexcept guard]
// eh: try 0x581dacb..0x581dad0 -> pad 0x581dad5 cleanup
// eh: try 0x581dad8..0x581dae2 -> pad 0x581daea catch (...) [compiler noexcept guard]
// asm: 123 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581d727: jmp 0x581d748
// asm:   0x581d8ef: jmp 0x581d6a0
// asm:   0x581d912: jmp 0x581d916
// asm:   0x581d914: jmp 0x581d916
// asm:   0x581d916: mov rbx, rdx
// asm:   0x581d919: mov r12, rax
// asm:   0x581d91c: cmp ebx, 1
// asm:   0x581d91f: jne 0x581d97b
// asm:   0x581d921: mov rdi, r12
// asm:   0x581d924: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581d929: mov r12, qword ptr [rax]
// asm:   0x581d92c: mov qword ptr [rsp + 0x28], r12
// asm:   0x581d931: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581d936: xor ebp, ebp
// asm:   0x581d938: xor ebx, ebx
// asm:   0x581d93a: cmp byte ptr [rsp + 7], 0
// asm:   0x581d93f: jne 0x581d73c
// asm:   0x581d945: jmp 0x581d748
// asm:   0x581d94a: mov rdi, r12
// asm:   0x581d94d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581d975: mov rbx, rdx
// asm:   0x581d978: mov r12, rax
// asm:   0x581d97b: lea rdi, [rsp + 0x28]
// asm:   0x581d980: call 0x2fcda80  ; il2cpp_runtime_helper_02fcda80()
// asm:   0x581d985: jmp 0x581d99f
// asm:   0x581d987: jmp 0x581d999
// asm:   0x581d989: jmp 0x581d999
// asm:   0x581d98b: jmp 0x581d999
// asm:   0x581d98d: jmp 0x581d999
// asm:   0x581d98f: jmp 0x581d999
// asm:   0x581d991: jmp 0x581d999
// asm:   0x581d993: jmp 0x581d999
// asm:   0x581d995: jmp 0x581d999
// asm:   0x581d997: jmp 0x581d999
// asm:   0x581d999: mov rbx, rdx
// asm:   0x581d99c: mov r12, rax
// asm:   0x581d99f: cmp ebx, 1
// asm:   0x581d9a2: jne 0x581dab2
// asm:   0x581d9a8: mov rdi, r12
// asm:   0x581d9ab: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581d9b0: mov rbx, rax
// asm:   0x581d9b3: lea rdi, [rip + 0x1a5a706]  ; TypeInfo_System_Exception
// asm:   0x581d9ba: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581d9bf: mov rcx, qword ptr [rbx]
// asm:   0x581d9c2: mov rsi, qword ptr [rcx]
// asm:   0x581d9c5: mov rdi, rax
// asm:   0x581d9c8: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x581d9cd: test al, al
// asm:   0x581d9cf: je 0x581da71
// asm:   0x581d9d5: mov rbp, qword ptr [rbx]
// asm:   0x581d9d8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581d9dd: mov rax, qword ptr [rsp + 8]
// asm:   0x581d9e2: mov r14, qword ptr [rax + 0x78]
// asm:   0x581d9e6: test rbp, rbp
// asm:   0x581d9e9: je 0x581da13
// asm:   0x581d9eb: lea rdi, [rip + 0x1ad2116]  ; "[PV] WebRTCAudioProcessor: ReverseStreamThread Exceptions: "
// asm:   0x581d9f2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581d9f7: mov rbx, rax
// asm:   0x581d9fa: mov rax, qword ptr [rbp]
// asm:   0x581d9fe: mov rsi, qword ptr [rax + 0x170]
// asm:   0x581da05: mov rdi, rbp
// asm:   0x581da08: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x581da0e: mov rsi, rax
// asm:   0x581da11: jmp 0x581da24
// asm:   0x581da13: lea rdi, [rip + 0x1ad20ee]  ; "[PV] WebRTCAudioProcessor: ReverseStreamThread Exceptions: "
// asm:   0x581da1a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581da1f: mov rbx, rax
// asm:   0x581da22: xor esi, esi
// asm:   0x581da24: mov rdi, rbx
// asm:   0x581da27: xor edx, edx
// asm:   0x581da29: call 0x53f0320  ; System_String__Concat()
// asm:   0x581da2e: mov rbx, rax
// asm:   0x581da31: lea rdi, [rip + 0x1a83a28]  ; MethodInfo_System_Array_Empty_object
// asm:   0x581da38: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581da3d: mov rdi, rax
// asm:   0x581da40: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x581da45: test r14, r14
// asm:   0x581da48: je 0x581da92
// asm:   0x581da4a: mov rbp, rax
// asm:   0x581da4d: lea rdi, [rip + 0x1a5bbdc]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x581da54: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x581da59: xor edi, edi
// asm:   0x581da5b: mov rsi, rax
// asm:   0x581da5e: mov rdx, r14
// asm:   0x581da61: mov rcx, rbx
// asm:   0x581da64: mov r8, rbp
// asm:   0x581da67: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x581da6c: jmp 0x581d647
// asm:   0x581da71: mov edi, 8
// asm:   0x581da76: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x581da7b: mov rcx, qword ptr [rbx]
// asm:   0x581da7e: mov qword ptr [rax], rcx
// asm:   0x581da81: lea rsi, [rip + 0x160fa78]
// asm:   0x581da88: mov rdi, rax
// asm:   0x581da8b: xor edx, edx
// asm:   0x581da8d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x581da92: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x581da97: jmp 0x581daac
// asm:   0x581da99: jmp 0x581daac
// asm:   0x581da9b: jmp 0x581daac
// asm:   0x581da9d: jmp 0x581daac
// asm:   0x581da9f: mov rbx, rdx
// asm:   0x581daa2: mov r12, rax
// asm:   0x581daa5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581daaa: jmp 0x581dab2
// asm:   0x581daac: mov rbx, rdx
// asm:   0x581daaf: mov r12, rax
// asm:   0x581dab2: mov eax, 1
// asm:   0x581dab7: cmp ebx, eax
// asm:   0x581dab9: jne 0x581dad8
// asm:   0x581dabb: mov rdi, r12
// asm:   0x581dabe: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581dac3: mov rax, qword ptr [rax]
// asm:   0x581dac6: mov qword ptr [rsp + 0x18], rax
// asm:   0x581dacb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581dad0: jmp 0x581d647
// asm:   0x581dad5: mov r12, rax
// asm:   0x581dad8: lea rdi, [rsp + 0x18]
// asm:   0x581dadd: call 0x2fcdab0  ; il2cpp_runtime_helper_02fcdab0()
// asm:   0x581dae2: mov rdi, r12
// asm:   0x581dae5: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581daea: mov rdi, rax
// asm:   0x581daed: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_WebRTCAudioProcessor__ReverseStreamThread
               (Photon_Voice_WebRTCAudioProcessor_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Threading_AutoResetEvent_o *pSVar5;
  System_Collections_Generic_Queue_short____o *__this_00;
  intptr_t iVar6;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *__this_01;
  System_String_o *pSVar7;
  il2cpp_array_size_t iVar8;
  MethodInfo *pMVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  System_Int16_array *obj;
  Il2CppObject *message;
  Il2CppClass *pIVar12;
  Il2CppObject *pIVar13;
  Il2CppObject *pIVar14;
  ulong uVar15;
  long lVar16;
  bool bStack_81;
  Photon_Voice_WebRTCAudioProcessor_o *pPStack_80;
  System_Collections_Generic_Queue_short____o *pSStack_78;
  undefined8 uStack_70;
  Photon_Voice_WebRTCAudioProcessor_o **ppPStack_68;
  char *pcStack_60;
  bool *pbStack_58;
  System_Collections_Generic_Queue_short____o **ppSStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  pPStack_80 = __this;
  if (Il2CppMethodInitialized_07544ec8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_short_array_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_short_array_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: Starting reverse stream thread");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: OnAudioOutFrameFloat: webrtc_audio_processor_process_reverse() error {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: Exiting reverse stream thread");
    Il2CppMethodInitialized_07544ec8 = '\x01';
  }
  pMVar9 = MethodInfo_System_Array_Empty_object;
  pSStack_78 = (System_Collections_Generic_Queue_short____o *)0x0;
  bStack_81 = false;
  pIVar14 = (Il2CppObject *)(__this->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar9->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    uVar2 = (pIVar12->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar12->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar9->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = (pMVar9->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    pSVar7 = "[PV] WebRTCAudioProcessor: Starting reverse stream thread";
  }
  else {
    pSVar7 = "[PV] WebRTCAudioProcessor: Starting reverse stream thread";
  }
  "[PV] WebRTCAudioProcessor: Starting reverse stream thread" = pSVar7;
  if (pIVar14 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = *(undefined8 *)pIVar12->static_fields;
  pIVar12 = pIVar14->klass;
  uVar15 = (ulong)(pIVar12->_2).interface_offsets_count;
  if (uVar15 != 0) {
    pIVar4 = (pIVar12->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar11 = pIVar12->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 2);
        goto label_0581d617;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar15 * 0x10 != lVar16);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581d617:
  (*pVVar11->methodPtr)(pIVar14,pSVar7,uVar3,pVVar11->method);
  (__this->fields).reverseStreamThreadRunning = true;
  uStack_70 = 0;
  ppPStack_68 = &pPStack_80;
  if ((__this->fields).disposed != false) {
label_0581d647:
    il2cpp_runtime_helper_02fcdab0(&uStack_70);
    return;
  }
label_0581d678:
  pSVar5 = (__this->fields).reverseStreamQueueReady;
  if (pSVar5 == (System_Threading_AutoResetEvent_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pSVar5->klass->vtable)._9_WaitOne.methodPtr)(pSVar5,(pSVar5->klass->vtable)._9_WaitOne.method);
label_0581d6b9:
  do {
    pSStack_78 = (pPStack_80->fields).reverseStreamQueue;
    bStack_81 = false;
    pcStack_60 = (char *)0x0;
    ppSStack_50 = &pSStack_78;
    pbStack_58 = &bStack_81;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_78,&bStack_81,(MethodInfo *)0x0);
    __this_00 = (pPStack_80->fields).reverseStreamQueue;
    if (__this_00 == (System_Collections_Generic_Queue_short____o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((__this_00->fields)._size < 1) {
      obj = (System_Int16_array *)0x0;
    }
    else {
      obj = (System_Int16_array *)
            System_Collections_Generic_Queue_object___Dequeue
                      ((System_Collections_Generic_Queue_T__o *)__this_00,
                       (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_short_array_Dequeue);
    }
    if (bStack_81 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_78,(MethodInfo *)0x0);
    }
    if (obj == (System_Int16_array *)0x0) break;
    iVar6 = (pPStack_80->fields).proc;
    iVar8 = obj->max_length;
    if (g_data_07544ef0 == (code *)0x0) {
      pcStack_60 = "webrtc-audio";
      pbStack_58 = (bool *)&g_data_0000000c;
      ppSStack_50 = (System_Collections_Generic_Queue_short____o **)0xffe9e0;
      uStack_48 = 0x26;
      uStack_40 = 1;
      uStack_38 = 0x14;
      uStack_34 = 0;
      g_data_07544ef0 = (code *)il2cpp_runtime_helper_03123230(&pcStack_60);
    }
    iVar10 = (*g_data_07544ef0)(iVar6,obj->m_Items,(int)iVar8);
    __this_01 = (pPStack_80->fields).reverseBufferFactory;
    if (__this_01 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Voice_FactoryPrimitiveArrayPool_short___Free
              (__this_01,obj,
               (MethodInfo_4E83B00 *)MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free);
    if ((pPStack_80->fields).lastProcessReverseErr != iVar10) {
      (pPStack_80->fields).lastProcessReverseErr = iVar10;
      pIVar14 = (Il2CppObject *)(pPStack_80->fields).logger;
      message = SZArrayNew(TypeInfo_object_array,1);
      pcStack_60 = (char *)CONCAT44(pcStack_60._4_4_,iVar10);
      pIVar12 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&pcStack_60);
      if (message != (Il2CppObject *)0x0) {
        if ((pIVar12 != (Il2CppClass *)0x0) &&
           (pIVar13 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar12,(message->klass->_1).element_class),
           pIVar13 == (Il2CppObject *)0x0)) {
          pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
        }
        if (*(int *)&message[1].monitor == 0) {
          ThrowIndexOutOfRangeException();
        }
        message[2].klass = pIVar12;
        Il2CppCodeGenWriteBarrier(&message[2].klass);
        pSVar7 = "[PV] WebRTCAudioProcessor: OnAudioOutFrameFloat: webrtc_audio_processor_process_reverse() error {0}";
        if (pIVar14 != (Il2CppObject *)0x0) {
          pIVar12 = pIVar14->klass;
          uVar15 = (ulong)(pIVar12->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar4 = (pIVar12->_1).interfaceOffsets;
            lVar16 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar11 = pIVar12->vtable + *(int *)((long)&pIVar4->offset + lVar16);
                goto label_0581d6aa;
              }
              lVar16 = lVar16 + 0x10;
            } while (uVar15 * 0x10 != lVar16);
          }
          pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0581d6aa:
          (*pVVar11->methodPtr)(pIVar14,pSVar7,message,pVVar11->method);
          goto label_0581d6b9;
        }
      }
      ThrowNullReferenceException();
    }
  } while( true );
  __this = pPStack_80;
  if ((pPStack_80->fields).disposed != false) goto label_0581d647;
  goto label_0581d678;
}


// Photon.Voice.WebRTCAudioProcessor$$setParam
// il2cpp: int32_t Photon_Voice_WebRTCAudioProcessor__setParam (Photon_Voice_WebRTCAudioProcessor_o* __this, int32_t param, int32_t v, const MethodInfo* method);
// 0x581b010
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581b12b: test r13, r13
// asm:   0x581b12e: je 0x581b1eb

int32_t Photon_Voice_WebRTCAudioProcessor__setParam
                  (Photon_Voice_WebRTCAudioProcessor_o *__this,int32_t param,int32_t v,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Il2CppObject *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  intptr_t iVar5;
  MethodInfo *pMVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  System_String_o *str3;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  long lVar12;
  int32_t local_7c;
  System_Enum_o local_78;
  int32_t local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  local_7c = v;
  if (Il2CppMethodInitialized_07544ec9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_WebRTCAudioLib_Param);
    il2cpp_codegen_initialize_runtime_metadata(&"=");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: setting param ");
    Il2CppMethodInitialized_07544ec9 = '\x01';
  }
  if ((__this->fields).disposed != false) {
    return 0;
  }
  obj = (Il2CppObject *)(__this->fields).logger;
  local_78.klass = (System_Enum_c *)TypeInfo_Photon_Voice_WebRTCAudioLib_Param;
  local_78.monitor = (void *)0xffffffffffffffff;
  local_68 = param;
  pSVar8 = System_Enum__ToString(&local_78,(MethodInfo *)0x0);
  str3 = System_Int32__ToString(&local_7c,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_5302810
                     ("[PV] WebRTCAudioProcessor: setting param ",pSVar8,"=",str3,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    uVar2 = (pIVar10->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar10 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = *(undefined8 *)pIVar10->static_fields;
  pIVar10 = obj->klass;
  uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar11 != 0) {
    pIVar4 = (pIVar10->_1).interfaceOffsets;
    lVar12 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar12) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar9 = (VirtualInvokeData *)&pIVar10->vtable[*(int *)((long)&pIVar4->offset + lVar12) + 2].methodPtr
        ;
        goto label_0581b207;
      }
      lVar12 = lVar12 + 0x10;
    } while (uVar11 * 0x10 != lVar12);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581b207:
  (*pVVar9->methodPtr)(obj,pSVar8,uVar3,pVVar9->method);
  iVar7 = local_7c;
  iVar5 = (__this->fields).proc;
  if (g_data_07544ee0 == (code *)0x0) {
    local_60 = "webrtc-audio";
    local_58 = 0xc;
    local_50 = "webrtc_audio_processor_set_param";
    local_48 = 0x20;
    local_40 = 1;
    local_38 = 0x10;
    local_34 = 0;
    g_data_07544ee0 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  iVar7 = (*g_data_07544ee0)(iVar5,param,iVar7);
  return iVar7;
}


// Photon.Voice.WebRTCAudioProcessor$$Dispose
// il2cpp: void Photon_Voice_WebRTCAudioProcessor__Dispose (Photon_Voice_WebRTCAudioProcessor_o* __this, const MethodInfo* method);
// 0x581dc10
// eh: try 0x581dc88..0x581df84 -> pad 0x581df8a (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x581dfa8..0x581dfad -> pad 0x581dfaf cleanup
// eh: try 0x581dfb2..0x581dfbc -> pad 0x581dfc4 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581dcd6: jmp 0x581dcfa
// asm:   0x581dd5c: nop dword ptr [rax]
// asm:   0x581ddc3: nop word ptr cs:[rax + rax]
// asm:   0x581de79: jmp 0x581de9d
// asm:   0x581def9: nop dword ptr [rax]
// asm:   0x581df6d: mov rdi, rbx
// asm:   0x581df70: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581df84: jmp 0x581df90
// asm:   0x581df86: jmp 0x581df90
// asm:   0x581df88: jmp 0x581df90
// asm:   0x581df8a: jmp 0x581df90
// asm:   0x581df8c: jmp 0x581df90
// asm:   0x581df8e: jmp 0x581df90
// asm:   0x581df90: mov rbx, rax
// asm:   0x581df93: cmp edx, 1
// asm:   0x581df96: jne 0x581dfb2
// asm:   0x581df98: mov rdi, rbx
// asm:   0x581df9b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581dfa0: mov rbx, qword ptr [rax]
// asm:   0x581dfa3: mov qword ptr [rsp + 0x10], rbx
// asm:   0x581dfa8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581dfad: jmp 0x581df46
// asm:   0x581dfaf: mov rbx, rax
// asm:   0x581dfb2: lea rdi, [rsp + 0x10]
// asm:   0x581dfb7: call 0x2fcdc30  ; il2cpp_runtime_helper_02fcdc30()
// asm:   0x581dfbc: mov rdi, rbx
// asm:   0x581dfbf: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581dfc4: mov rdi, rax
// asm:   0x581dfc7: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_WebRTCAudioProcessor__Dispose
               (Photon_Voice_WebRTCAudioProcessor_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *pIVar2;
  System_Object_array *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Threading_EventWaitHandle_o *__this_00;
  intptr_t iVar5;
  MethodInfo *pMVar6;
  System_String_o *pSVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  long lVar11;
  bool local_81;
  Photon_Voice_WebRTCAudioProcessor_o *local_80;
  undefined8 local_78;
  bool *local_70;
  Photon_Voice_WebRTCAudioProcessor_o **local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  
  if (Il2CppMethodInitialized_07544eca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: destroyed");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] WebRTCAudioProcessor: destroying...");
    Il2CppMethodInitialized_07544eca = '\x01';
  }
  local_81 = false;
  local_78 = 0;
  local_70 = &local_81;
  local_68 = &local_80;
  local_80 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_70,(MethodInfo *)0x0);
  if ((__this->fields).disposed != false) goto label_0581df44;
  (__this->fields).disposed = true;
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0581dcc5;
label_0581dcf1:
    uVar1 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0581dcf1;
label_0581dcc5:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    uVar1 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar8);
  }
  pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  pSVar7 = "[PV] WebRTCAudioProcessor: destroying...";
  if (pIVar2 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = *(System_Object_array **)pIVar8->static_fields;
  pIVar8 = pIVar2->klass;
  uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar10 != 0) {
    pIVar4 = (pIVar8->_1).interfaceOffsets;
    lVar11 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar11) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar9 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
        goto label_0581dd95;
      }
      lVar11 = lVar11 + 0x10;
    } while (uVar10 * 0x10 != lVar11);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581dd95:
  (*pVVar9->methodPtr)(pIVar2,pSVar7,pSVar3,pVVar9->method);
  __this_00 = (System_Threading_EventWaitHandle_o *)(__this->fields).reverseStreamQueueReady;
  if (__this_00 == (System_Threading_EventWaitHandle_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Threading_EventWaitHandle__Set(__this_00,(MethodInfo *)0x0);
  if ((__this->fields).proc == 0) goto label_0581df44;
  while ((__this->fields).reverseStreamThreadRunning != false) {
    System_Threading_Thread__Sleep(1,(MethodInfo *)0x0);
  }
  iVar5 = (__this->fields).proc;
  if (g_data_07544ef8 == (code *)0x0) {
    local_60 = "webrtc-audio";
    local_58 = 0xc;
    local_50 = "webrtc_audio_processor_destroy";
    local_48 = 0x1e;
    local_40 = 1;
    local_38 = 8;
    local_34 = 0;
    g_data_07544ef8 = (code *)il2cpp_runtime_helper_03123230(&local_60);
  }
  (*g_data_07544ef8)(iVar5);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0581de68;
label_0581de94:
    uVar1 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0581de94;
label_0581de68:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    uVar1 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar8);
  }
  pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  pSVar7 = "[PV] WebRTCAudioProcessor: destroyed";
  if (pIVar2 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = *(System_Object_array **)pIVar8->static_fields;
  pIVar8 = pIVar2->klass;
  uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar10 != 0) {
    pIVar4 = (pIVar8->_1).interfaceOffsets;
    lVar11 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar11) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar9 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
        goto label_0581df35;
      }
      lVar11 = lVar11 + 0x10;
    } while (uVar10 * 0x10 != lVar11);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581df35:
  (*pVVar9->methodPtr)(pIVar2,pSVar7,pSVar3,pVVar9->method);
label_0581df44:
  if (local_81 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_80,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.WebRTCAudioProcessor$$.cctor
// il2cpp: void Photon_Voice_WebRTCAudioProcessor___cctor (const MethodInfo* method);
// 0x581e040

void Photon_Voice_WebRTCAudioProcessor___cctor(MethodInfo *method)

{
  System_Int32_array *array;
  
  if (Il2CppMethodInitialized_07544ecb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_1B643E546EE1E74A344BEFB0B9CA962B3ECDCF3EDC7072BBDA19525A9109FC94
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_WebRTCAudioProcessor);
    Il2CppMethodInitialized_07544ecb = '\x01';
  }
  array = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_1B643E546EE1E74A344BEFB0B9CA962B3ECDCF3EDC7072BBDA19525A9109FC94
             ,(MethodInfo *)0x0);
  TypeInfo_Photon_Voice_WebRTCAudioProcessor->static_fields->SupportedSamplingRates = array;
  Il2CppCodeGenWriteBarrier
            (&TypeInfo_Photon_Voice_WebRTCAudioProcessor->static_fields->SupportedSamplingRates);
  return;
}


