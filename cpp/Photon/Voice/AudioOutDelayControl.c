// Type: Photon.Voice.AudioOutDelayControl
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioOutDelayControl.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioOut.cs
// --------------------------------

// Photon.Voice.AudioOutDelayControl.PlayDelayConfig$$.cctor
// il2cpp: void Photon_Voice_AudioOutDelayControl_PlayDelayConfig___cctor (const MethodInfo* method);
// 0x5803e60

void Photon_Voice_AudioOutDelayControl_PlayDelayConfig___cctor(MethodInfo *method)

{
  Photon_Voice_AudioOutDelayControl_PlayDelayConfig_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544e31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig);
    Il2CppMethodInitialized_07544e31 = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig->static_fields;
  (pPVar1->Default).fields.Low = 200;
  (pPVar1->Default).fields.High = 200;
  (pPVar1->Default).fields.Max = 1000;
  (pPVar1->Default).fields.SpeedUpPerc = 5;
  return;
}


// Photon.Voice.AudioOutDelayControl$$.ctor
// il2cpp: void Photon_Voice_AudioOutDelayControl___ctor (Photon_Voice_AudioOutDelayControl_o* __this, const MethodInfo* method);
// 0x5803e50

void Photon_Voice_AudioOutDelayControl___ctor(Photon_Voice_AudioOutDelayControl_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioOutDelayControl<float>$$IsZeroFrame
// il2cpp: bool Photon_Voice_AudioOutDelayControl_float___IsZeroFrame (Photon_Voice_AudioOutDelayControl_float__o* __this, System_Single_array* f, const MethodInfo_434AF80* method);
// 0x444af80

bool Photon_Voice_AudioOutDelayControl_float___IsZeroFrame
               (Photon_Voice_AudioOutDelayControl_float__o *__this,System_Single_array *f,
               MethodInfo_434AF80 *method)

{
  return (__this->fields).zeroFrame == f;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$IsZeroFrame
// il2cpp: bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___IsZeroFrame (Photon_Voice_AudioOutDelayControl_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* f, const MethodInfo_434D470* method);
// 0x444d470

bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___IsZeroFrame
               (Photon_Voice_AudioOutDelayControl_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *f,MethodInfo_434D470 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).zeroFrame == f;
}


// Photon.Voice.AudioOutDelayControl<float>$$.ctor
// il2cpp: void Photon_Voice_AudioOutDelayControl_float____ctor (Photon_Voice_AudioOutDelayControl_float__o* __this, bool processInService, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, bool debugInfo, const MethodInfo_434AF90* method);
// 0x444af90

void Photon_Voice_AudioOutDelayControl_float____ctor
               (Photon_Voice_AudioOutDelayControl_float__o *__this,bool processInService,
               Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig,
               Photon_Voice_ILogger_o *logger,System_String_o *logPrefix,bool debugInfo,
               MethodInfo_434AF90 *method)

{
  int32_t iVar1;
  Il2CppClass *pIVar2;
  System_Collections_Concurrent_ConcurrentQueue_T____o *__this_00;
  Photon_Voice_PrimitiveArrayPool_T__o *__this_01;
  
  if (Il2CppMethodInitialized_075407b7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    il2cpp_codegen_initialize_runtime_metadata(&"AudioOutDelayControl");
    Il2CppMethodInitialized_075407b7 = '\x01';
  }
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar1 = System_Runtime_InteropServices_Marshal__SizeOf_float__35851a0
                    (0.0,(MethodInfo_35851A0 *)
                         method->klass->rgctx_data->_3_System_Runtime_InteropServices_Marshal_SizeOf_T_);
  (__this->fields).sizeofT = iVar1;
  (__this->fields).flushed = true;
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  (__this->fields).lastPushTime = iVar1 + -0x78;
  pIVar2 = method->klass->rgctx_data->_4_System_Collections_Concurrent_ConcurrentQueue_T___;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this_00 = (System_Collections_Concurrent_ConcurrentQueue_T____o *)il2cpp_codegen_object_new(pIVar2);
  System_Collections_Concurrent_ConcurrentQueue_object____ctor
            ((System_Collections_Concurrent_ConcurrentQueue_T__o *)__this_00,
             (MethodInfo_4905190 *)
             method->klass->rgctx_data->_5_System_Collections_Concurrent_ConcurrentQueue_T_____ctor);
  (__this->fields).frameQueue = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameQueue);
  pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_PrimitiveArrayPool_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  __this_01 = (Photon_Voice_PrimitiveArrayPool_T__o *)il2cpp_codegen_object_new(pIVar2);
  Photon_Voice_PrimitiveArrayPool_float____ctor
            (__this_01,0x32,"AudioOutDelayControl",
             (MethodInfo_3DCFC40 *)method->klass->rgctx_data->_7_Photon_Voice_PrimitiveArrayPool_T___ctor);
  (__this->fields).framePool = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).framePool);
  Photon_Voice_AudioOutDelayControl___ctor((Photon_Voice_AudioOutDelayControl_o *)__this,(MethodInfo *)0x0);
  (__this->fields).processInService = processInService;
  (__this->fields).playDelayConfig.fields.Low = playDelayConfig.fields.Low;
  (__this->fields).playDelayConfig.fields.High = playDelayConfig.fields.High;
  (__this->fields).playDelayConfig.fields.Max = playDelayConfig.fields.Max;
  (__this->fields).playDelayConfig.fields.SpeedUpPerc = playDelayConfig.fields.SpeedUpPerc;
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  (__this->fields).logPrefix = logPrefix;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logPrefix);
  (__this->fields).debugInfo = debugInfo;
  return;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioOutDelayControl_T__o* __this, bool processInService, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, bool debugInfo, const MethodInfo_434D480* method);
// 0x444d480

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioOutDelayControl_T__o *__this,bool processInService,
               Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig,
               Photon_Voice_ILogger_o *logger,System_String_o *logPrefix,bool debugInfo,
               MethodInfo_434D480 *method)

{
  MethodInfo *pMVar1;
  Il2CppMethodPointer pIVar2;
  InvokerMethod pIVar3;
  long lVar4;
  int32_t iVar5;
  Il2CppClass *pIVar6;
  System_Collections_Concurrent_ConcurrentQueue_T____o *pSVar7;
  Photon_Voice_PrimitiveArrayPool_T__o *pPVar8;
  ulong __n;
  Photon_Voice_AudioOutDelayControl_T__c *pPVar9;
  undefined1 *puVar10;
  undefined7 in_register_00000031;
  System_String_c *__s;
  undefined8 uStack_60;
  System_String_o local_58;
  undefined8 local_40;
  int32_t local_38;
  undefined4 local_34;
  
  local_58.fields = playDelayConfig.fields._8_8_;
  local_40 = playDelayConfig.fields._0_8_;
  local_34 = (undefined4)CONCAT71(in_register_00000031,processInService);
  local_58.monitor = logPrefix;
  if (g_data_075407bb == '\0') {
    uStack_60 = 0x444d4bf;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    uStack_60 = 0x444d4cb;
    il2cpp_codegen_initialize_runtime_metadata(&"AudioOutDelayControl");
    g_data_075407bb = '\x01';
  }
  pPVar9 = method->klass;
  __n = (ulong)(pPVar9->rgctx_data->_2_T->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __s = (System_String_c *)((long)&local_58 + lVar4);
  *(undefined8 *)((long)&uStack_60 + lVar4) = 0x444d502;
  memset(__s,0,__n);
  puVar10 = (undefined1 *)((long)&local_58 + lVar4);
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    *(undefined8 *)((long)&uStack_60 + lVar4) = 0x444d51a;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    puVar10 = (undefined1 *)((long)&local_58 + lVar4);
    pPVar9 = method->klass;
  }
  pMVar1 = pPVar9->rgctx_data->_3_System_Runtime_InteropServices_Marshal_SizeOf_T_;
  pIVar2 = pMVar1->methodPointer;
  if (-1 < (int)(pPVar9->rgctx_data->_2_T->_1).byval_arg.bits) {
    __s = (__s->_1).image;
  }
  pIVar3 = pMVar1->invoker_method;
  local_58.klass = __s;
  *(undefined8 *)(puVar10 + -8) = 0x444d54b;
  (*pIVar3)(pIVar2,pMVar1,(void *)0x0,&local_58.klass,&local_38);
  (__this->fields).sizeofT = local_38;
  (__this->fields).flushed = true;
  *(undefined8 *)(puVar10 + -8) = 0x444d560;
  iVar5 = System_Environment__get_TickCount((MethodInfo *)0x0);
  (__this->fields).lastPushTime = iVar5 + -0x78;
  pIVar6 = method->klass->rgctx_data->_4_System_Collections_Concurrent_ConcurrentQueue_T___;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(puVar10 + -8) = 0x444d585;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  *(undefined8 *)(puVar10 + -8) = 0x444d592;
  pSVar7 = (System_Collections_Concurrent_ConcurrentQueue_T____o *)il2cpp_codegen_object_new(pIVar6);
  pIVar2 = method->klass->rgctx_data->_5_System_Collections_Concurrent_ConcurrentQueue_T_____ctor->
           methodPointer;
  *(undefined8 *)(puVar10 + -8) = 0x444d5a9;
  (*pIVar2)(pSVar7);
  (__this->fields).frameQueue = pSVar7;
  *(undefined8 *)(puVar10 + -8) = 0x444d5c1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameQueue);
  pIVar6 = method->klass->rgctx_data->_6_Photon_Voice_PrimitiveArrayPool_T_;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(puVar10 + -8) = 0x444d5de;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  *(undefined8 *)(puVar10 + -8) = 0x444d5e6;
  pPVar8 = (Photon_Voice_PrimitiveArrayPool_T__o *)il2cpp_codegen_object_new(pIVar6);
  pIVar2 = method->klass->rgctx_data->_7_Photon_Voice_PrimitiveArrayPool_T___ctor->methodPointer;
  *(undefined8 *)(puVar10 + -8) = 0x444d60c;
  (*pIVar2)(pPVar8,0x32,"AudioOutDelayControl");
  (__this->fields).framePool = pPVar8;
  *(undefined8 *)(puVar10 + -8) = 0x444d624;
  Il2CppCodeGenWriteBarrier(&(__this->fields).framePool);
  *(undefined8 *)(puVar10 + -8) = 0x444d62e;
  Photon_Voice_AudioOutDelayControl___ctor((Photon_Voice_AudioOutDelayControl_o *)__this,(MethodInfo *)0x0);
  (__this->fields).processInService = SUB41(local_34,0);
  (__this->fields).playDelayConfig.fields.Low = (undefined4)local_40;
  (__this->fields).playDelayConfig.fields.High = local_40._4_4_;
  *(System_String_Fields *)&(__this->fields).playDelayConfig.fields.Max = local_58.fields;
  (__this->fields).logger = logger;
  *(undefined8 *)(puVar10 + -8) = 0x444d65a;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  (__this->fields).logPrefix = local_58.monitor;
  *(undefined8 *)(puVar10 + -8) = 0x444d66d;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logPrefix);
  (__this->fields).debugInfo = debugInfo;
  return;
}


// Photon.Voice.AudioOutDelayControl<float>$$get_Lag
// il2cpp: int32_t Photon_Voice_AudioOutDelayControl_float___get_Lag (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434B140* method);
// 0x444b140

int32_t Photon_Voice_AudioOutDelayControl_float___get_Lag
                  (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434B140 *method)

{
  int iVar1;
  int iVar2;
  
  if ((__this->fields).started == false) {
    return 0;
  }
  iVar1 = (__this->fields).bufferSamplesHalf;
  iVar2 = (__this->fields).writeSamplePos - (__this->fields).playSamplePos;
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - (__this->fields).bufferSamples;
  }
  else if (iVar2 < -iVar1) {
    return ((iVar2 + (__this->fields).bufferSamples) * 1000) / (__this->fields).frequency;
  }
  return (iVar2 * 1000) / (__this->fields).frequency;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_Lag
// il2cpp: int32_t Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_Lag (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434D690* method);
// 0x444d690

int32_t Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_Lag
                  (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434D690 *method)

{
  int iVar1;
  int iVar2;
  
  if ((__this->fields).started == false) {
    return 0;
  }
  iVar1 = (__this->fields).bufferSamplesHalf;
  iVar2 = (__this->fields).writeSamplePos - (__this->fields).playSamplePos;
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - (__this->fields).bufferSamples;
  }
  else if (iVar2 < -iVar1) {
    return ((iVar2 + (__this->fields).bufferSamples) * 1000) / (__this->fields).frequency;
  }
  return (iVar2 * 1000) / (__this->fields).frequency;
}


// Photon.Voice.AudioOutDelayControl<float>$$get_IsFlushed
// il2cpp: bool Photon_Voice_AudioOutDelayControl_float___get_IsFlushed (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434B180* method);
// 0x444b180

bool Photon_Voice_AudioOutDelayControl_float___get_IsFlushed
               (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434B180 *method)

{
  if ((__this->fields).started == false) {
    return true;
  }
  return (__this->fields).flushed != false;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_IsFlushed
// il2cpp: bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_IsFlushed (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434D6D0* method);
// 0x444d6d0

bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_IsFlushed
               (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434D6D0 *method)

{
  if ((__this->fields).started == false) {
    return true;
  }
  return (__this->fields).flushed != false;
}


// Photon.Voice.AudioOutDelayControl<float>$$get_IsPlaying
// il2cpp: bool Photon_Voice_AudioOutDelayControl_float___get_IsPlaying (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434B1A0* method);
// 0x444b1a0

bool Photon_Voice_AudioOutDelayControl_float___get_IsPlaying
               (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434B1A0 *method)

{
  int32_t iVar1;
  
  if (((__this->fields).started == false) || ((__this->fields).flushed != false)) {
    return false;
  }
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  return iVar1 - (__this->fields).lastPushTime < 0x78;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_IsPlaying
// il2cpp: bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_IsPlaying (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434D6F0* method);
// 0x444d6f0

bool Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___get_IsPlaying
               (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434D6F0 *method)

{
  char cVar1;
  int32_t iVar2;
  
  cVar1 = (*method->klass->rgctx_data->_8_Photon_Voice_AudioOutDelayControl_T__get_IsFlushed->methodPointer)()
  ;
  if (cVar1 == '\0') {
    iVar2 = System_Environment__get_TickCount((MethodInfo *)0x0);
    return iVar2 - (__this->fields).lastPushTime < 0x78;
  }
  return false;
}


// Photon.Voice.AudioOutDelayControl<float>$$Start
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___Start (Photon_Voice_AudioOutDelayControl_float__o* __this, int32_t frequency, int32_t channels, int32_t frameSamples, const MethodInfo_434B1D0* method);
// 0x444b1d0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444b7b3: jmp 0x444b7dd
// asm:   0x444b7b5: lea rax, [rip + 0x2e921cc]  ; "HQ"
// asm:   0x444b7bc: mov rbx, qword ptr [rax]
// asm:   0x444b7bf: test rbx, rbx
// asm:   0x444b829: nop dword ptr [rax]

void Photon_Voice_AudioOutDelayControl_float___Start
               (Photon_Voice_AudioOutDelayControl_float__o *__this,int32_t frequency,int32_t channels,
               int32_t frameSamples,MethodInfo_434B1D0 *method)

{
  int iVar1;
  Photon_Voice_ObjectPool_TType__TInfo__o *__this_00;
  System_String_o *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int iVar4;
  int iVar5;
  Il2CppClass *pIVar6;
  System_Single_array *pSVar7;
  Photon_Voice_AudioUtil_TempoUp_T__o *__this_01;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  System_String_o **ppSVar12;
  ulong uVar13;
  int iVar14;
  uint32_t uVar15;
  int iVar16;
  long lVar17;
  int32_t iStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  System_String_o *pSStack_40;
  Il2CppObject *pIStack_38;
  
  if (Il2CppMethodInitialized_075407b8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"LQ");
    il2cpp_codegen_initialize_runtime_metadata(&"short");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}");
    il2cpp_codegen_initialize_runtime_metadata(&"HQ");
    il2cpp_codegen_initialize_runtime_metadata(&"float");
    Il2CppMethodInitialized_075407b8 = '\x01';
  }
  (__this->fields).frequency = frequency;
  (__this->fields).channels = channels;
  iVar4 = frequency / 0x14;
  iVar14 = (__this->fields).playDelayConfig.fields.Low;
  iVar1 = (__this->fields).playDelayConfig.fields.High;
  iVar5 = (iVar14 * frequency) / 1000;
  if (iVar5 <= iVar4) {
    iVar5 = iVar4;
  }
  (__this->fields).targetDelaySamples = iVar5;
  iVar16 = ((iVar1 - iVar14) * frequency) / 1000 + iVar5;
  iVar14 = iVar4 + iVar5;
  if (iVar4 + iVar5 < iVar16) {
    iVar14 = iVar16;
  }
  (__this->fields).upperTargetDelaySamples = iVar14;
  iVar14 = (((__this->fields).playDelayConfig.fields.Max - iVar1) * frequency) / 1000 + iVar14;
  (__this->fields).maxDelaySamples = iVar14;
  iVar14 = iVar14 * 4;
  if (iVar14 <= frameSamples) {
    iVar14 = frameSamples;
  }
  (__this->fields).bufferSamples = iVar14;
  (__this->fields).bufferSamplesHalf = iVar14 / 2;
  (__this->fields).frameSamples = frameSamples;
  uVar15 = frameSamples * channels;
  (__this->fields).frameSize = uVar15;
  (__this->fields).writeSamplePos = iVar5;
  __this_00 = (Photon_Voice_ObjectPool_TType__TInfo__o *)(__this->fields).framePool;
  if (__this_00 != (Photon_Voice_ObjectPool_TType__TInfo__o *)0x0) {
    if (*(uint32_t *)&(__this_00->fields).field_0x4 != uVar15) {
      Photon_Voice_ObjectPool_object__int___Init
                (__this_00,uVar15,
                 (MethodInfo_3D991C0 *)method->klass->rgctx_data->_11_Photon_Voice_ObjectPool_T____int__Init);
      uVar15 = (__this->fields).frameSize;
    }
    pIVar6 = method->klass->rgctx_data->_12_T__;
    if (((pIVar6->_2).bitflags1 & 1) == 0) {
      pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    }
    pSVar7 = (System_Single_array *)SZArrayNew(pIVar6,uVar15);
    (__this->fields).zeroFrame = pSVar7;
    Il2CppCodeGenWriteBarrier(&(__this->fields).zeroFrame);
    uVar15 = (__this->fields).frameSize;
    pIVar6 = method->klass->rgctx_data->_12_T__;
    if (((pIVar6->_2).bitflags1 & 1) == 0) {
      pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    }
    pSVar7 = (System_Single_array *)SZArrayNew(pIVar6,uVar15);
    (__this->fields).resampledFrame = pSVar7;
    Il2CppCodeGenWriteBarrier(&(__this->fields).resampledFrame);
    (__this->fields).tempoChangeHQ = false;
    pIVar6 = method->klass->rgctx_data->_13_Photon_Voice_AudioUtil_TempoUp_T_;
    if (((pIVar6->_2).bitflags1 & 1) == 0) {
      pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    }
    __this_01 = (Photon_Voice_AudioUtil_TempoUp_T__o *)il2cpp_codegen_object_new(pIVar6);
    Photon_Voice_AudioUtil_TempoUp_float____ctor
              (__this_01,
               (MethodInfo_41E6020 *)method->klass->rgctx_data->_14_Photon_Voice_AudioUtil_TempoUp_T___ctor);
    (__this->fields).tempoUp = __this_01;
    Il2CppCodeGenWriteBarrier(&(__this->fields).tempoUp);
    (*(__this->klass->vtable)._12_unknown.methodPtr)
              (__this,(ulong)(uint)frequency,(ulong)(uint)channels,(ulong)(uint)(__this->fields).bufferSamples
               ,(__this->klass->vtable)._12_unknown.method);
    (*(__this->klass->vtable)._13_unknown.methodPtr)(__this,(__this->klass->vtable)._13_unknown.method);
    (__this->fields).started = true;
    pIVar10 = (Il2CppObject *)(__this->fields).logger;
    pIVar8 = SZArrayNew(TypeInfo_object_array,10);
    if (pIVar8 != (Il2CppObject *)0x0) {
      pIVar6 = (Il2CppClass *)(__this->fields).logPrefix;
      if ((pIVar6 != (Il2CppClass *)0x0) &&
         (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar6,(pIVar8->klass->_1).element_class),
         pIVar9 == (Il2CppObject *)0x0)) {
label_0444b88a:
        pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
      }
      if (*(int *)&pIVar8[1].monitor != 0) {
        pIVar8[2].klass = pIVar6;
        Il2CppCodeGenWriteBarrier(&pIVar8[2].klass);
        if ((__this->fields).sizeofT == 2) {
          ppSVar12 = &"short";
        }
        else {
          ppSVar12 = &"float";
        }
        pSStack_40 = "{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}";
        pSVar2 = *ppSVar12;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(pIVar8->klass->_1).element_class),
           pIVar9 == (Il2CppObject *)0x0)) goto label_0444b88a;
        pIStack_38 = pIVar10;
        if (((ulong)pIVar8[1].monitor & 0xfffffffe) != 0) {
          pIVar8[2].monitor = pSVar2;
          Il2CppCodeGenWriteBarrier(&pIVar8[2].monitor);
          iStack_44 = (__this->fields).bufferSamples;
          pIVar6 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&iStack_44);
          if ((pIVar6 != (Il2CppClass *)0x0) &&
             (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar6,(pIVar8->klass->_1).element_class),
             pIVar10 == (Il2CppObject *)0x0)) goto label_0444b88a;
          if (2 < *(uint *)&pIVar8[1].monitor) {
            pIVar8[3].klass = pIVar6;
            Il2CppCodeGenWriteBarrier(&pIVar8[3].klass);
            iStack_48 = channels;
            pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_48);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (pIVar9 = il2cpp_vm_Object_IsInst(pIVar10,(pIVar8->klass->_1).element_class),
               pIVar9 == (Il2CppObject *)0x0)) goto label_0444b88a;
            if (((ulong)pIVar8[1].monitor & 0xfffffffc) != 0) {
              pIVar8[3].monitor = pIVar10;
              Il2CppCodeGenWriteBarrier(&pIVar8[3].monitor);
              iStack_4c = frequency;
              pIVar6 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&iStack_4c);
              if ((pIVar6 != (Il2CppClass *)0x0) &&
                 (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar6,(pIVar8->klass->_1).element_class),
                 pIVar10 == (Il2CppObject *)0x0)) goto label_0444b88a;
              if (4 < *(uint *)&pIVar8[1].monitor) {
                pIVar8[4].klass = pIVar6;
                Il2CppCodeGenWriteBarrier(&pIVar8[4].klass);
                iStack_50 = (__this->fields).targetDelaySamples;
                pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_50);
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (pIVar9 = il2cpp_vm_Object_IsInst(pIVar10,(pIVar8->klass->_1).element_class),
                   pIVar9 == (Il2CppObject *)0x0)) goto label_0444b88a;
                if (5 < *(uint *)&pIVar8[1].monitor) {
                  pIVar8[4].monitor = pIVar10;
                  Il2CppCodeGenWriteBarrier(&pIVar8[4].monitor);
                  iStack_54 = (__this->fields).upperTargetDelaySamples;
                  pIVar6 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
                  if ((pIVar6 != (Il2CppClass *)0x0) &&
                     (pIVar10 = il2cpp_vm_Object_IsInst
                                          ((Il2CppObject *)pIVar6,(pIVar8->klass->_1).element_class),
                     pIVar10 == (Il2CppObject *)0x0)) goto label_0444b88a;
                  if (6 < *(uint *)&pIVar8[1].monitor) {
                    pIVar8[5].klass = pIVar6;
                    Il2CppCodeGenWriteBarrier(&pIVar8[5].klass);
                    iStack_58 = (__this->fields).maxDelaySamples;
                    pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
                    if ((pIVar10 != (Il2CppObject *)0x0) &&
                       (pIVar9 = il2cpp_vm_Object_IsInst(pIVar10,(pIVar8->klass->_1).element_class),
                       pIVar9 == (Il2CppObject *)0x0)) goto label_0444b88a;
                    if (((ulong)pIVar8[1].monitor & 0xfffffff8) != 0) {
                      pIVar8[5].monitor = pIVar10;
                      Il2CppCodeGenWriteBarrier(&pIVar8[5].monitor);
                      iStack_5c = (__this->fields).playDelayConfig.fields.SpeedUpPerc;
                      pIVar6 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&iStack_5c);
                      if ((pIVar6 != (Il2CppClass *)0x0) &&
                         (pIVar10 = il2cpp_vm_Object_IsInst
                                              ((Il2CppObject *)pIVar6,(pIVar8->klass->_1).element_class),
                         pIVar10 == (Il2CppObject *)0x0)) goto label_0444b88a;
                      pIVar10 = pIStack_38;
                      if (8 < *(uint *)&pIVar8[1].monitor) {
                        pIVar8[6].klass = pIVar6;
                        Il2CppCodeGenWriteBarrier(&pIVar8[6].klass);
                        pSVar2 = "HQ";
                        if ((__this->fields).tempoChangeHQ == false) {
                          pSVar2 = "LQ";
                        }
                        if ((pSVar2 != (System_String_o *)0x0) &&
                           (pIVar9 = il2cpp_vm_Object_IsInst
                                               ((Il2CppObject *)pSVar2,(pIVar8->klass->_1).element_class),
                           pIVar9 == (Il2CppObject *)0x0)) goto label_0444b88a;
                        if (9 < *(uint *)&pIVar8[1].monitor) {
                          pIVar8[6].monitor = pSVar2;
                          Il2CppCodeGenWriteBarrier(&pIVar8[6].monitor);
                          if (pIVar10 != (Il2CppObject *)0x0) {
                            pIVar6 = pIVar10->klass;
                            uVar13 = (ulong)(pIVar6->_2).interface_offsets_count;
                            if (uVar13 != 0) {
                              pIVar3 = (pIVar6->_1).interfaceOffsets;
                              lVar17 = 0;
                              do {
                                if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar17) ==
                                    TypeInfo_Photon_Voice_ILogger) {
                                  pVVar11 = pIVar6->vtable + (*(int *)((long)&pIVar3->offset + lVar17) + 2);
                                  goto label_0444b865;
                                }
                                lVar17 = lVar17 + 0x10;
                              } while (uVar13 * 0x10 != lVar17);
                            }
                            pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                                (pIVar10,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0444b865:
                            (*pVVar11->methodPtr)(pIVar10,pSStack_40,pIVar8,pVVar11->method);
                            return;
                          }
                          goto label_0444b899;
                        }
                      }
                    }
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
label_0444b899:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Start
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Start (Photon_Voice_AudioOutDelayControl_T__o* __this, int32_t frequency, int32_t channels, int32_t frameSamples, const MethodInfo_434D720* method);
// 0x444d720
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444dd47: jmp 0x444dd71
// asm:   0x444dd49: lea rax, [rip + 0x2e8fc38]  ; "HQ"
// asm:   0x444dd50: mov rbx, qword ptr [rax]
// asm:   0x444dd53: test rbx, rbx
// asm:   0x444ddbd: nop dword ptr [rax]

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Start
               (Photon_Voice_AudioOutDelayControl_T__o *__this,int32_t frequency,int32_t channels,
               int32_t frameSamples,MethodInfo_434D720 *method)

{
  int iVar1;
  uint32_t uVar2;
  Photon_Voice_PrimitiveArrayPool_T__o *pPVar3;
  MethodInfo *pMVar4;
  System_String_o *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  int iVar7;
  int32_t iVar8;
  int iVar9;
  Il2CppClass *pIVar10;
  System_Object_array *pSVar11;
  Photon_Voice_AudioUtil_TempoUp_T__o *pPVar12;
  Il2CppObject *pIVar13;
  Il2CppObject *pIVar14;
  VirtualInvokeData *pVVar15;
  System_String_o **ppSVar16;
  ulong uVar17;
  int iVar18;
  uint32_t length;
  int iVar19;
  long lVar20;
  uint32_t uStack_64;
  uint32_t *puStack_60;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  System_String_o *pSStack_40;
  Il2CppObject *pIStack_38;
  
  if (Il2CppMethodInitialized_075407bc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"LQ");
    il2cpp_codegen_initialize_runtime_metadata(&"short");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}");
    il2cpp_codegen_initialize_runtime_metadata(&"HQ");
    il2cpp_codegen_initialize_runtime_metadata(&"float");
    Il2CppMethodInitialized_075407bc = '\x01';
  }
  (__this->fields).frequency = frequency;
  (__this->fields).channels = channels;
  iVar7 = frequency / 0x14;
  iVar18 = (__this->fields).playDelayConfig.fields.Low;
  iVar1 = (__this->fields).playDelayConfig.fields.High;
  iVar9 = (iVar18 * frequency) / 1000;
  if (iVar9 <= iVar7) {
    iVar9 = iVar7;
  }
  (__this->fields).targetDelaySamples = iVar9;
  iVar19 = ((iVar1 - iVar18) * frequency) / 1000 + iVar9;
  iVar18 = iVar7 + iVar9;
  if (iVar7 + iVar9 < iVar19) {
    iVar18 = iVar19;
  }
  (__this->fields).upperTargetDelaySamples = iVar18;
  iVar18 = (((__this->fields).playDelayConfig.fields.Max - iVar1) * frequency) / 1000 + iVar18;
  (__this->fields).maxDelaySamples = iVar18;
  iVar18 = iVar18 * 4;
  if (iVar18 <= frameSamples) {
    iVar18 = frameSamples;
  }
  (__this->fields).bufferSamples = iVar18;
  (__this->fields).bufferSamplesHalf = iVar18 / 2;
  (__this->fields).frameSamples = frameSamples;
  (__this->fields).frameSize = frameSamples * channels;
  (__this->fields).writeSamplePos = iVar9;
  pPVar3 = (__this->fields).framePool;
  if (pPVar3 != (Photon_Voice_PrimitiveArrayPool_T__o *)0x0) {
    pMVar4 = method->klass->rgctx_data->_10_Photon_Voice_ObjectPool_T____int__get_Info;
    (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pPVar3,(void **)0x0,&puStack_60);
    uVar2 = (__this->fields).frameSize;
    length = (uint32_t)puStack_60;
    if ((uint32_t)puStack_60 != uVar2) {
      pPVar3 = (__this->fields).framePool;
      if (pPVar3 == (Photon_Voice_PrimitiveArrayPool_T__o *)0x0) goto label_0444de29;
      pMVar4 = method->klass->rgctx_data->_11_Photon_Voice_ObjectPool_T____int__Init;
      puStack_60 = &uStack_64;
      uStack_64 = uVar2;
      (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pPVar3,&puStack_60,puStack_60);
      length = (__this->fields).frameSize;
    }
    pIVar10 = method->klass->rgctx_data->_12_T__;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pSVar11 = (System_Object_array *)SZArrayNew(pIVar10,length);
    (__this->fields).zeroFrame = pSVar11;
    Il2CppCodeGenWriteBarrier(&(__this->fields).zeroFrame);
    uVar2 = (__this->fields).frameSize;
    pIVar10 = method->klass->rgctx_data->_12_T__;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pSVar11 = (System_Object_array *)SZArrayNew(pIVar10,uVar2);
    (__this->fields).resampledFrame = pSVar11;
    Il2CppCodeGenWriteBarrier(&(__this->fields).resampledFrame);
    (__this->fields).tempoChangeHQ = false;
    pIVar10 = method->klass->rgctx_data->_13_Photon_Voice_AudioUtil_TempoUp_T_;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pPVar12 = (Photon_Voice_AudioUtil_TempoUp_T__o *)il2cpp_codegen_object_new(pIVar10);
    (*method->klass->rgctx_data->_14_Photon_Voice_AudioUtil_TempoUp_T___ctor->methodPointer)(pPVar12);
    (__this->fields).tempoUp = pPVar12;
    Il2CppCodeGenWriteBarrier(&(__this->fields).tempoUp);
    (*(__this->klass->vtable)._12_unknown.methodPtr)
              (__this,(ulong)(uint)frequency,(ulong)(uint)channels,(ulong)(uint)(__this->fields).bufferSamples
               ,(__this->klass->vtable)._12_unknown.method);
    (*(__this->klass->vtable)._13_unknown.methodPtr)(__this,(__this->klass->vtable)._13_unknown.method);
    (__this->fields).started = true;
    pIVar14 = (Il2CppObject *)(__this->fields).logger;
    pSVar11 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,10);
    if (pSVar11 != (System_Object_array *)0x0) {
      pSVar5 = (__this->fields).logPrefix;
      if ((pSVar5 != (System_String_o *)0x0) &&
         (pIVar13 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar5,(((pSVar11->obj).klass)->_1).element_class)
         , pIVar13 == (Il2CppObject *)0x0)) {
label_0444de1a:
        pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
      }
      if ((int)pSVar11->max_length != 0) {
        pSVar11->m_Items[0] = (Il2CppObject *)pSVar5;
        Il2CppCodeGenWriteBarrier(pSVar11->m_Items);
        if ((__this->fields).sizeofT == 2) {
          ppSVar16 = &"short";
        }
        else {
          ppSVar16 = &"float";
        }
        pSStack_40 = "{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}";
        pSVar5 = *ppSVar16;
        iStack_58 = frequency;
        if ((pSVar5 != (System_String_o *)0x0) &&
           (pIVar13 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar5,(((pSVar11->obj).klass)->_1).element_class),
           pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
        pIStack_38 = pIVar14;
        if ((pSVar11->max_length & 0xfffffffe) != 0) {
          pSVar11->m_Items[1] = (Il2CppObject *)pSVar5;
          Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 1);
          puStack_60 = (uint32_t *)CONCAT44(puStack_60._4_4_,(__this->fields).bufferSamples);
          pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&puStack_60);
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
             pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
          if (2 < (uint)pSVar11->max_length) {
            pSVar11->m_Items[2] = pIVar14;
            Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 2);
            uStack_64 = channels;
            pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_64);
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
               pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
            iVar8 = iStack_58;
            if ((pSVar11->max_length & 0xfffffffc) != 0) {
              pSVar11->m_Items[3] = pIVar14;
              Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 3);
              iStack_44 = iVar8;
              pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_44);
              if ((pIVar14 != (Il2CppObject *)0x0) &&
                 (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                 pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
              if (4 < (uint)pSVar11->max_length) {
                pSVar11->m_Items[4] = pIVar14;
                Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 4);
                iStack_48 = (__this->fields).targetDelaySamples;
                pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_48);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                   pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
                if (5 < (uint)pSVar11->max_length) {
                  pSVar11->m_Items[5] = pIVar14;
                  Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 5);
                  iStack_4c = (__this->fields).upperTargetDelaySamples;
                  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_4c);
                  if ((pIVar14 != (Il2CppObject *)0x0) &&
                     (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                     pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
                  if (6 < (uint)pSVar11->max_length) {
                    pSVar11->m_Items[6] = pIVar14;
                    Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 6);
                    iStack_50 = (__this->fields).maxDelaySamples;
                    pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_50);
                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                       (pIVar13 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                       pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
                    if ((pSVar11->max_length & 0xfffffff8) != 0) {
                      pSVar11->m_Items[7] = pIVar14;
                      Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 7);
                      iStack_54 = (__this->fields).playDelayConfig.fields.SpeedUpPerc;
                      pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
                      if ((pIVar14 != (Il2CppObject *)0x0) &&
                         (pIVar13 = il2cpp_vm_Object_IsInst
                                              (pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                         pIVar13 == (Il2CppObject *)0x0)) goto label_0444de1a;
                      pIVar13 = pIStack_38;
                      if (8 < (uint)pSVar11->max_length) {
                        pSVar11->m_Items[8] = pIVar14;
                        Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 8);
                        pSVar5 = "HQ";
                        if ((__this->fields).tempoChangeHQ == false) {
                          pSVar5 = "LQ";
                        }
                        if ((pSVar5 != (System_String_o *)0x0) &&
                           (pIVar14 = il2cpp_vm_Object_IsInst
                                                ((Il2CppObject *)pSVar5,
                                                 (((pSVar11->obj).klass)->_1).element_class),
                           pIVar14 == (Il2CppObject *)0x0)) goto label_0444de1a;
                        if (9 < (uint)pSVar11->max_length) {
                          pSVar11->m_Items[9] = (Il2CppObject *)pSVar5;
                          Il2CppCodeGenWriteBarrier(pSVar11->m_Items + 9);
                          if (pIVar13 != (Il2CppObject *)0x0) {
                            pIVar10 = pIVar13->klass;
                            uVar17 = (ulong)(pIVar10->_2).interface_offsets_count;
                            if (uVar17 != 0) {
                              pIVar6 = (pIVar10->_1).interfaceOffsets;
                              lVar20 = 0;
                              do {
                                if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar20) ==
                                    TypeInfo_Photon_Voice_ILogger) {
                                  pVVar15 = pIVar10->vtable + (*(int *)((long)&pIVar6->offset + lVar20) + 2);
                                  goto label_0444ddf5;
                                }
                                lVar20 = lVar20 + 0x10;
                              } while (uVar17 * 0x10 != lVar20);
                            }
                            pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                                                (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0444ddf5:
                            (*pVVar15->methodPtr)(pIVar13,pSStack_40,pSVar11,pVVar15->method);
                            return;
                          }
                          goto label_0444de29;
                        }
                      }
                    }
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
label_0444de29:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioOutDelayControl<float>$$processFrame
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___processFrame (Photon_Voice_AudioOutDelayControl_float__o* __this, System_Single_array* frame, int32_t playSamplePos, const MethodInfo_434B8A0* method);
// 0x444b8a0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444bbcc: nop dword ptr [rax]
// asm:   0x444c71d: nop dword ptr [rax]
// asm:   0x444ca94: test al, al
// asm:   0x444ca96: jne 0x444ce2b
// asm:   0x444ca9c: jmp 0x444cf0f
// asm:   0x444cdcf: nop 

void Photon_Voice_AudioOutDelayControl_float___processFrame
               (Photon_Voice_AudioOutDelayControl_float__o *__this,System_Single_array *frame,
               int32_t playSamplePos,MethodInfo_434B8A0 *method)

{
  char cVar1;
  System_String_o *pSVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_AudioUtil_TempoUp_T__o *pPVar5;
  System_Single_array *pSVar6;
  int iVar7;
  int32_t iVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  Il2CppObject *pIVar13;
  ulong uVar14;
  undefined4 in_register_00000014;
  int32_t *piVar15;
  long lVar16;
  int count;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_60;
  int32_t local_5c;
  undefined4 local_58;
  int local_54;
  int32_t local_50;
  char local_49;
  undefined8 local_48;
  MethodInfo_434B8A0 *local_40;
  System_Single_array *local_38;
  
  local_48 = CONCAT44(in_register_00000014,playSamplePos);
  if (Il2CppMethodInitialized_075407b9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream unpause {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} overrun {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync started {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync reset {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} underrun {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync finished {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream flush pause {1} {2} {3} {4} {5}");
    Il2CppMethodInitialized_075407b9 = '\x01';
  }
  iVar19 = (__this->fields).bufferSamplesHalf;
  iVar18 = (__this->fields).writeSamplePos - (int)local_48;
  if (iVar19 < iVar18) {
    iVar18 = iVar18 - (__this->fields).bufferSamples;
  }
  else if (iVar18 < -iVar19) {
    iVar18 = iVar18 + (__this->fields).bufferSamples;
  }
  if ((__this->fields).flushed == false) {
    iVar19 = (__this->fields).maxDelaySamples;
    if (iVar19 < iVar18) {
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        local_40 = method;
        local_38 = frame;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
        pSVar2 = (__this->fields).logPrefix;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        local_54 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        local_58 = (undefined4)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        local_5c = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        local_60 = (__this->fields).targetDelaySamples + (int)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar2 = "{0} overrun {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
        pIVar3 = pIVar13->klass;
        uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
              goto label_0444be95;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444be95:
        piVar15 = &(__this->fields).maxDelaySamples;
        (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
        frame = local_38;
        method = local_40;
label_0444bee8:
        iVar19 = *piVar15;
      }
      iVar18 = iVar19;
      (__this->fields).writeSamplePos = ((int)local_48 + iVar18) % (__this->fields).bufferSamples;
    }
    else if (iVar18 < 0) {
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        local_40 = method;
        local_38 = frame;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
        pSVar2 = (__this->fields).logPrefix;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        local_54 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        local_58 = (undefined4)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        local_5c = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        local_60 = (__this->fields).targetDelaySamples + (int)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar2 = "{0} underrun {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
        pIVar3 = pIVar13->klass;
        uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
              goto label_0444becb;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444becb:
        (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
        frame = local_38;
        method = local_40;
      }
      piVar15 = &(__this->fields).targetDelaySamples;
      goto label_0444bee8;
    }
  }
  if (frame == (System_Single_array *)0x0) {
    (__this->fields).flushed = true;
    if ((__this->fields).debugInfo != false) {
      pIVar13 = (Il2CppObject *)(__this->fields).logger;
      pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
      if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
      pSVar2 = (__this->fields).logPrefix;
      if ((pSVar2 != (System_String_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
      pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
      local_50 = (__this->fields).upperTargetDelaySamples;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
      pSVar9->m_Items[1] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
      local_54 = iVar18;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
      pSVar9->m_Items[2] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
      local_58 = (undefined4)local_48;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
      pSVar9->m_Items[3] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
      local_5c = (__this->fields).writeSamplePos;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
      pSVar9->m_Items[4] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
      local_60 = (__this->fields).targetDelaySamples + (int)local_48;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
      if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
      pSVar9->m_Items[5] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
      pSVar2 = "{0} stream flush pause {1} {2} {3} {4} {5}";
      if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
      pIVar3 = pIVar13->klass;
      uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar14 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
            goto label_0444c75c;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar14 * 0x10 != lVar16);
      }
      pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444c75c:
      (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
    }
    if (((__this->fields).catchingUp != false) &&
       ((__this->fields).catchingUp = false, (__this->fields).debugInfo != false)) {
      pIVar13 = (Il2CppObject *)(__this->fields).logger;
      pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
      if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
      pSVar2 = (__this->fields).logPrefix;
      if ((pSVar2 != (System_String_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
label_0444cf23:
        pIVar13 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar13,(MethodInfo *)0x0);
      }
      if ((int)pSVar9->max_length != 0) {
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) != 0) {
          pSVar9->m_Items[1] = pIVar10;
          Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
          local_54 = iVar18;
          pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
          if (2 < (uint)pSVar9->max_length) {
            pSVar9->m_Items[2] = pIVar10;
            Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
            local_58 = (undefined4)local_48;
            pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
               pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
            if ((pSVar9->max_length & 0xfffffffc) != 0) {
              pSVar9->m_Items[3] = pIVar10;
              Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
              local_5c = (__this->fields).writeSamplePos;
              pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                 pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
              if (4 < (uint)pSVar9->max_length) {
                pSVar9->m_Items[4] = pIVar10;
                Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
                local_60 = (int)local_48 + (__this->fields).targetDelaySamples;
                pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                   pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
                if (5 < (uint)pSVar9->max_length) {
                  pSVar9->m_Items[5] = pIVar10;
                  Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
                  pSVar2 = "{0} stream sync reset {1} {2} {3} {4} {5}";
                  if (pIVar13 != (Il2CppObject *)0x0) {
                    pIVar3 = pIVar13->klass;
                    uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
                    if (uVar14 != 0) {
                      pIVar4 = (pIVar3->_1).interfaceOffsets;
                      lVar16 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
                          goto label_0444ca15;
                        }
                        lVar16 = lVar16 + 0x10;
                      } while (uVar14 * 0x10 != lVar16);
                    }
                    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                        (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444ca15:
                    (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
                    return;
                  }
                  goto label_0444cf32;
                }
              }
            }
          }
        }
      }
label_0444cf1e:
      ThrowIndexOutOfRangeException();
    }
  }
  else {
    if ((__this->fields).flushed != false) {
      iVar18 = (__this->fields).targetDelaySamples;
      (__this->fields).writeSamplePos = ((int)local_48 + iVar18) % (__this->fields).bufferSamples;
      (__this->fields).flushed = false;
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        local_40 = method;
        local_38 = frame;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
        pSVar2 = (__this->fields).logPrefix;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        local_54 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        local_58 = (undefined4)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        local_5c = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        local_60 = (__this->fields).targetDelaySamples + (int)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar2 = "{0} stream unpause {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
        pIVar3 = pIVar13->klass;
        uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
              goto label_0444c44c;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444c44c:
        (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
        frame = local_38;
        method = local_40;
      }
    }
    if (((__this->fields).upperTargetDelaySamples < iVar18) && ((__this->fields).catchingUp == false)) {
      if ((__this->fields).tempoChangeHQ == false) {
        pPVar5 = (__this->fields).tempoUp;
        if (pPVar5 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) goto label_0444cf32;
        Photon_Voice_AudioUtil_TempoUp_float___Begin
                  (pPVar5,(__this->fields).channels,(__this->fields).playDelayConfig.fields.SpeedUpPerc,6,
                   (MethodInfo_41E53E0 *)
                   method->klass->rgctx_data->_17_Photon_Voice_AudioUtil_TempoUp_T__Begin);
      }
      (__this->fields).catchingUp = true;
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        local_40 = method;
        local_38 = frame;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
        pSVar2 = (__this->fields).logPrefix;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        local_54 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        local_58 = (undefined4)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        local_5c = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        local_60 = (__this->fields).targetDelaySamples + (int)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar2 = "{0} stream sync started {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
        pIVar3 = pIVar13->klass;
        uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
              goto label_0444ca40;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444ca40:
        (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
        frame = local_38;
        method = local_40;
      }
    }
    if ((iVar18 <= (__this->fields).targetDelaySamples) && ((__this->fields).catchingUp != false)) {
      local_49 = (__this->fields).tempoChangeHQ;
      if ((bool)local_49 == false) {
        pPVar5 = (__this->fields).tempoUp;
        if (pPVar5 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) goto label_0444cf32;
        iVar8 = Photon_Voice_AudioUtil_TempoUp_float___End
                          (pPVar5,frame,
                           (MethodInfo_41E54D0 *)
                           method->klass->rgctx_data->_18_Photon_Voice_AudioUtil_TempoUp_T__End);
        iVar19 = (__this->fields).channels;
        iVar17 = (int)frame->max_length / iVar19 - iVar8;
        iVar19 = iVar19 * (__this->fields).sizeofT;
        System_Buffer__BlockCopy
                  ((System_Array_o *)frame,iVar8 * iVar19,(System_Array_o *)(__this->fields).resampledFrame,0,
                   iVar19 * iVar17,(MethodInfo *)0x0);
        pSVar6 = (__this->fields).resampledFrame;
        if (pSVar6 == (System_Single_array *)0x0) goto label_0444cf32;
        iVar19 = (__this->fields).sizeofT;
        iVar7 = (__this->fields).channels * iVar17;
        count = ((int)pSVar6->max_length - iVar7) * iVar19;
        if (0 < count) {
          System_Buffer__BlockCopy
                    ((System_Array_o *)(__this->fields).zeroFrame,0,(System_Array_o *)pSVar6,iVar19 * iVar7,
                     count,(MethodInfo *)0x0);
        }
        (*(__this->klass->vtable)._14_unknown.methodPtr)
                  (__this,pSVar6,(ulong)(uint)(__this->fields).writeSamplePos,
                   (__this->klass->vtable)._14_unknown.method);
        (__this->fields).writeSamplePos =
             (iVar17 + (__this->fields).writeSamplePos) % (__this->fields).bufferSamples;
        (__this->fields).catchingUp = false;
        cVar1 = (__this->fields).debugInfo;
      }
      else {
        (__this->fields).catchingUp = false;
        cVar1 = (__this->fields).debugInfo;
      }
      if (cVar1 != '\0') {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        local_40 = method;
        local_38 = frame;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444cf32;
        pSVar2 = (__this->fields).logPrefix;
        if ((pSVar2 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar2,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((int)pSVar9->max_length == 0) goto label_0444cf1e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        local_50 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444cf1e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        local_54 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 3) goto label_0444cf1e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        local_58 = (undefined4)local_48;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444cf1e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        local_5c = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 5) goto label_0444cf1e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        local_60 = (int)local_48 + (__this->fields).targetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&local_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444cf23;
        if ((uint)pSVar9->max_length < 6) goto label_0444cf1e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar2 = "{0} stream sync finished {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444cf32;
        pIVar3 = pIVar13->klass;
        uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 3);
              goto label_0444ce05;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444ce05:
        (*pVVar12->methodPtr)(pIVar13,pSVar2,pSVar9,pVVar12->method);
        method = local_40;
        frame = local_38;
      }
      if (local_49 == '\0') {
        return;
      }
    }
    if ((__this->fields).catchingUp == false) {
      (*(__this->klass->vtable)._14_unknown.methodPtr)
                (__this,frame,(ulong)(uint)(__this->fields).writeSamplePos,
                 (__this->klass->vtable)._14_unknown.method);
      iVar19 = (int)frame->max_length / (__this->fields).channels + (__this->fields).writeSamplePos;
    }
    else {
      if ((__this->fields).tempoChangeHQ != false) {
        return;
      }
      pPVar5 = (__this->fields).tempoUp;
      if (pPVar5 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) {
label_0444cf32:
        ThrowNullReferenceException();
      }
      iVar8 = Photon_Voice_AudioUtil_TempoUp_float___Process
                        (pPVar5,frame,(__this->fields).resampledFrame,
                         (MethodInfo_41E5410 *)
                         method->klass->rgctx_data->_20_Photon_Voice_AudioUtil_TempoUp_T__Process);
      pSVar6 = (__this->fields).resampledFrame;
      if (pSVar6 == (System_Single_array *)0x0) goto label_0444cf32;
      iVar19 = (__this->fields).sizeofT;
      iVar18 = (__this->fields).channels * iVar8;
      iVar17 = ((int)pSVar6->max_length - iVar18) * iVar19;
      if (0 < iVar17) {
        System_Buffer__BlockCopy
                  ((System_Array_o *)(__this->fields).zeroFrame,0,(System_Array_o *)pSVar6,iVar19 * iVar18,
                   iVar17,(MethodInfo *)0x0);
      }
      (*(__this->klass->vtable)._14_unknown.methodPtr)
                (__this,pSVar6,(ulong)(uint)(__this->fields).writeSamplePos,
                 (__this->klass->vtable)._14_unknown.method);
      iVar19 = iVar8 + (__this->fields).writeSamplePos;
    }
    (__this->fields).writeSamplePos = iVar19 % (__this->fields).bufferSamples;
  }
  return;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$processFrame
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___processFrame (Photon_Voice_AudioOutDelayControl_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* frame, int32_t playSamplePos, const MethodInfo_434DE30* method);
// 0x444de30
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444e15e: nop 
// asm:   0x444e3e9: nop dword ptr [rax]
// asm:   0x444ecac: nop dword ptr [rax]
// asm:   0x444ef5e: nop 
// asm:   0x444f010: test bl, bl
// asm:   0x444f012: jne 0x444f366
// asm:   0x444f018: jmp 0x444f3ff

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___processFrame
               (Photon_Voice_AudioOutDelayControl_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *frame,int32_t playSamplePos,
               MethodInfo_434DE30 *method)

{
  char cVar1;
  char cVar2;
  System_String_o *pSVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Voice_AudioUtil_TempoUp_T__o *pPVar6;
  int iVar7;
  uint uVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  Il2CppObject *pIVar13;
  ulong uVar14;
  undefined4 in_register_00000014;
  int32_t *piVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iStack_64;
  int32_t iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int32_t iStack_54;
  undefined8 uStack_50;
  char cStack_41;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUStack_40;
  MethodInfo_434DE30 *pMStack_38;
  
  uStack_50 = CONCAT44(in_register_00000014,playSamplePos);
  if (Il2CppMethodInitialized_075407bd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream unpause {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} overrun {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync started {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync reset {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} underrun {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream sync finished {1} {2} {3} {4} {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} stream flush pause {1} {2} {3} {4} {5}");
    Il2CppMethodInitialized_075407bd = '\x01';
  }
  iVar17 = (__this->fields).bufferSamplesHalf;
  iVar18 = (__this->fields).writeSamplePos - (int)uStack_50;
  if (iVar17 < iVar18) {
    iVar18 = iVar18 - (__this->fields).bufferSamples;
  }
  else if (iVar18 < -iVar17) {
    iVar18 = iVar18 + (__this->fields).bufferSamples;
  }
  if ((__this->fields).flushed == false) {
    iVar17 = (__this->fields).maxDelaySamples;
    if (iVar17 < iVar18) {
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        pMStack_38 = method;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
        pSVar3 = (__this->fields).logPrefix;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
        pUStack_40 = frame;
        if ((int)pSVar9->max_length == 0) goto label_0444f40e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        pUStack_40 = frame;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        iStack_58 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        uStack_5c = (undefined4)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        iStack_60 = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        iStack_64 = (__this->fields).targetDelaySamples + (int)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar3 = "{0} overrun {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
        pIVar4 = pIVar13->klass;
        uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_0444e425;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444e425:
        piVar15 = &(__this->fields).maxDelaySamples;
        (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
        method = pMStack_38;
        frame = pUStack_40;
label_0444e478:
        iVar17 = *piVar15;
      }
      iVar18 = iVar17;
      (__this->fields).writeSamplePos = ((int)uStack_50 + iVar18) % (__this->fields).bufferSamples;
    }
    else if (iVar18 < 0) {
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        pMStack_38 = method;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
        pSVar3 = (__this->fields).logPrefix;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
        pUStack_40 = frame;
        if ((int)pSVar9->max_length == 0) goto label_0444f40e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        iStack_58 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        uStack_5c = (undefined4)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        iStack_60 = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        iStack_64 = (__this->fields).targetDelaySamples + (int)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar3 = "{0} underrun {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
        pIVar4 = pIVar13->klass;
        uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_0444e45b;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444e45b:
        (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
        method = pMStack_38;
        frame = pUStack_40;
      }
      piVar15 = &(__this->fields).targetDelaySamples;
      goto label_0444e478;
    }
  }
  if (frame == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    (__this->fields).flushed = true;
    if ((__this->fields).debugInfo != false) {
      pIVar13 = (Il2CppObject *)(__this->fields).logger;
      pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
      if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
      pSVar3 = (__this->fields).logPrefix;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((int)pSVar9->max_length == 0) goto label_0444f40e;
      pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
      iStack_54 = (__this->fields).upperTargetDelaySamples;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
      pSVar9->m_Items[1] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
      iStack_58 = iVar18;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
      pSVar9->m_Items[2] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
      uStack_5c = (undefined4)uStack_50;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
      pSVar9->m_Items[3] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
      iStack_60 = (__this->fields).writeSamplePos;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
      pSVar9->m_Items[4] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
      iStack_64 = (__this->fields).targetDelaySamples + (int)uStack_50;
      pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
         pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
      if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
      pSVar9->m_Items[5] = pIVar10;
      Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
      pSVar3 = "{0} stream flush pause {1} {2} {3} {4} {5}";
      if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
      pIVar4 = pIVar13->klass;
      uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar14 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
            goto label_0444ecec;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar14 * 0x10 != lVar16);
      }
      pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444ecec:
      (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
    }
    if (((__this->fields).catchingUp != false) &&
       ((__this->fields).catchingUp = false, (__this->fields).debugInfo != false)) {
      pIVar13 = (Il2CppObject *)(__this->fields).logger;
      pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
      if (pSVar9 == (System_Object_array *)0x0) {
label_0444f422:
        ThrowNullReferenceException();
      }
      pSVar3 = (__this->fields).logPrefix;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
label_0444f413:
        pIVar13 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar13,(MethodInfo *)0x0);
      }
      if ((int)pSVar9->max_length != 0) {
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) != 0) {
          pSVar9->m_Items[1] = pIVar10;
          Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
          iStack_58 = iVar18;
          pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
          if (2 < (uint)pSVar9->max_length) {
            pSVar9->m_Items[2] = pIVar10;
            Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
            uStack_5c = (undefined4)uStack_50;
            pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
               pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
            if ((pSVar9->max_length & 0xfffffffc) != 0) {
              pSVar9->m_Items[3] = pIVar10;
              Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
              iStack_60 = (__this->fields).writeSamplePos;
              pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                 pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
              if (4 < (uint)pSVar9->max_length) {
                pSVar9->m_Items[4] = pIVar10;
                Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
                iStack_64 = (int)uStack_50 + (__this->fields).targetDelaySamples;
                pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                   pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
                if (5 < (uint)pSVar9->max_length) {
                  pSVar9->m_Items[5] = pIVar10;
                  Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
                  pSVar3 = "{0} stream sync reset {1} {2} {3} {4} {5}";
                  if (pIVar13 != (Il2CppObject *)0x0) {
                    pIVar4 = pIVar13->klass;
                    uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
                    if (uVar14 != 0) {
                      pIVar5 = (pIVar4->_1).interfaceOffsets;
                      lVar16 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
                          goto label_0444ef95;
                        }
                        lVar16 = lVar16 + 0x10;
                      } while (uVar14 * 0x10 != lVar16);
                    }
                    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                        (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444ef95:
                    (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
                    return;
                  }
                  goto label_0444f422;
                }
              }
            }
          }
        }
      }
label_0444f40e:
      ThrowIndexOutOfRangeException();
    }
  }
  else {
    if ((__this->fields).flushed != false) {
      iVar18 = (__this->fields).targetDelaySamples;
      (__this->fields).writeSamplePos = ((int)uStack_50 + iVar18) % (__this->fields).bufferSamples;
      (__this->fields).flushed = false;
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        pMStack_38 = method;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
        pSVar3 = (__this->fields).logPrefix;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
        pUStack_40 = frame;
        if ((int)pSVar9->max_length == 0) goto label_0444f40e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        pUStack_40 = frame;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        iStack_58 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        uStack_5c = (undefined4)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        iStack_60 = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        iStack_64 = (__this->fields).targetDelaySamples + (int)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar3 = "{0} stream unpause {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
        pIVar4 = pIVar13->klass;
        uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_0444e9dc;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444e9dc:
        (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
        method = pMStack_38;
        frame = pUStack_40;
      }
    }
    if (((__this->fields).upperTargetDelaySamples < iVar18) && ((__this->fields).catchingUp == false)) {
      if ((__this->fields).tempoChangeHQ == false) {
        pPVar6 = (__this->fields).tempoUp;
        if (pPVar6 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) goto label_0444f422;
        (*method->klass->rgctx_data->_17_Photon_Voice_AudioUtil_TempoUp_T__Begin->methodPointer)
                  (pPVar6,(ulong)(uint)(__this->fields).channels,
                   (ulong)(uint)(__this->fields).playDelayConfig.fields.SpeedUpPerc);
      }
      (__this->fields).catchingUp = true;
      if ((__this->fields).debugInfo != false) {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        pMStack_38 = method;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
        pSVar3 = (__this->fields).logPrefix;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
        pUStack_40 = frame;
        if ((int)pSVar9->max_length == 0) goto label_0444f40e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        iStack_58 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        uStack_5c = (undefined4)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        iStack_60 = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        iStack_64 = (__this->fields).targetDelaySamples + (int)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar3 = "{0} stream sync started {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
        pIVar4 = pIVar13->klass;
        uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_0444efc0;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444efc0:
        (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
        method = pMStack_38;
        frame = pUStack_40;
      }
    }
    if ((iVar18 <= (__this->fields).targetDelaySamples) && ((__this->fields).catchingUp != false)) {
      cVar1 = (__this->fields).tempoChangeHQ;
      if ((bool)cVar1 == false) {
        pPVar6 = (__this->fields).tempoUp;
        if (pPVar6 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) goto label_0444f422;
        iVar7 = (*method->klass->rgctx_data->_18_Photon_Voice_AudioUtil_TempoUp_T__End->methodPointer)
                          (pPVar6,frame);
        iVar17 = (__this->fields).channels;
        uVar8 = (int)frame->max_length / iVar17 - iVar7;
        iVar17 = iVar17 * (__this->fields).sizeofT;
        System_Buffer__BlockCopy
                  ((System_Array_o *)frame,iVar7 * iVar17,(System_Array_o *)(__this->fields).resampledFrame,0,
                   iVar17 * uVar8,(MethodInfo *)0x0);
        (*method->klass->rgctx_data->_19_Photon_Voice_AudioOutDelayControl_T__writeResampled->methodPointer)
                  (__this,(__this->fields).resampledFrame,(ulong)uVar8);
        (__this->fields).catchingUp = false;
        cVar2 = (__this->fields).debugInfo;
      }
      else {
        (__this->fields).catchingUp = false;
        cVar2 = (__this->fields).debugInfo;
      }
      if (cVar2 != '\0') {
        pIVar13 = (Il2CppObject *)(__this->fields).logger;
        cStack_41 = cVar1;
        pMStack_38 = method;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
        if (pSVar9 == (System_Object_array *)0x0) goto label_0444f422;
        pSVar3 = (__this->fields).logPrefix;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pSVar3,(((pSVar9->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_0444f413;
        pUStack_40 = frame;
        if ((int)pSVar9->max_length == 0) goto label_0444f40e;
        pSVar9->m_Items[0] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
        iStack_54 = (__this->fields).upperTargetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_54);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_0444f40e;
        pSVar9->m_Items[1] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
        iStack_58 = iVar18;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_58);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 3) goto label_0444f40e;
        pSVar9->m_Items[2] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
        uStack_5c = (undefined4)uStack_50;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_5c);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_0444f40e;
        pSVar9->m_Items[3] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
        iStack_60 = (__this->fields).writeSamplePos;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_60);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        if ((uint)pSVar9->max_length < 5) goto label_0444f40e;
        pSVar9->m_Items[4] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
        iStack_64 = (int)uStack_50 + (__this->fields).targetDelaySamples;
        pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
           pIVar11 == (Il2CppObject *)0x0)) goto label_0444f413;
        frame = pUStack_40;
        if ((uint)pSVar9->max_length < 6) goto label_0444f40e;
        pSVar9->m_Items[5] = pIVar10;
        Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
        pSVar3 = "{0} stream sync finished {1} {2} {3} {4} {5}";
        if (pIVar13 == (Il2CppObject *)0x0) goto label_0444f422;
        pIVar4 = pIVar13->klass;
        uVar14 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar14 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_0444f345;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar14 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0444f345:
        (*pVVar12->methodPtr)(pIVar13,pSVar3,pSVar9,pVVar12->method);
        method = pMStack_38;
        cVar1 = cStack_41;
      }
      if (cVar1 == '\0') {
        return;
      }
    }
    if ((__this->fields).catchingUp == false) {
      (*(__this->klass->vtable)._14_unknown.methodPtr)
                (__this,frame,(ulong)(uint)(__this->fields).writeSamplePos,
                 (__this->klass->vtable)._14_unknown.method);
      (__this->fields).writeSamplePos =
           ((int)frame->max_length / (__this->fields).channels + (__this->fields).writeSamplePos) %
           (__this->fields).bufferSamples;
    }
    else if ((__this->fields).tempoChangeHQ == false) {
      pPVar6 = (__this->fields).tempoUp;
      if (pPVar6 == (Photon_Voice_AudioUtil_TempoUp_T__o *)0x0) goto label_0444f422;
      uVar8 = (*method->klass->rgctx_data->_20_Photon_Voice_AudioUtil_TempoUp_T__Process->methodPointer)
                        (pPVar6,frame,(__this->fields).resampledFrame);
      (*method->klass->rgctx_data->_19_Photon_Voice_AudioOutDelayControl_T__writeResampled->methodPointer)
                (__this,(__this->fields).resampledFrame,(ulong)uVar8);
    }
  }
  return;
}


// Photon.Voice.AudioOutDelayControl<float>$$Service
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___Service (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434CF40* method);
// 0x444cf40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444cfa6: nop word ptr cs:[rax + rax]
// asm:   0x444d098: jmp 0x444cf9d

void Photon_Voice_AudioOutDelayControl_float___Service
               (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434CF40 *method)

{
  char cVar1;
  uint uVar2;
  Photon_Voice_PrimitiveArrayPool_T__o *pPVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  System_Collections_Concurrent_ConcurrentQueue_T____o *__this_00;
  System_Single_array *pSStack_20;
  
  pSStack_20 = (System_Single_array *)0x0;
  if ((__this->fields).started != false) {
    uVar6 = (*(__this->klass->vtable)._11_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._11_unknown.method);
    uVar2 = (__this->fields).bufferSamples;
    if ((uVar6 | (long)(int)uVar2) >> 0x20 == 0) {
      iVar7 = (int)((uVar6 & 0xffffffff) % (ulong)uVar2);
      (__this->fields).playSamplePos = iVar7;
      cVar1 = (__this->fields).processInService;
    }
    else {
      iVar7 = (int)((long)uVar6 % (long)(int)uVar2);
      (__this->fields).playSamplePos = iVar7;
      cVar1 = (__this->fields).processInService;
    }
    if (cVar1 != '\0') {
      __this_00 = (__this->fields).frameQueue;
      if (__this_00 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
        do {
          bVar4 = System_Collections_Concurrent_ConcurrentQueue_object___TryDequeue
                            ((System_Collections_Concurrent_ConcurrentQueue_T__o *)__this_00,
                             (Il2CppObject **)&pSStack_20,
                             (MethodInfo_4906830 *)
                             method->klass->rgctx_data->
                             _23_System_Collections_Concurrent_ConcurrentQueue_T____TryDequeue);
          if ((!bVar4) ||
             (Photon_Voice_AudioOutDelayControl_float___processFrame
                        (__this,pSStack_20,(__this->fields).playSamplePos,
                         (MethodInfo_434B8A0 *)
                         method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame),
             pSStack_20 == (System_Single_array *)0x0)) {
            iVar7 = (__this->fields).playSamplePos;
            iVar5 = (__this->fields).clearSamplePos;
            if (iVar5 <= iVar7) goto label_0444cf9d;
            goto label_0444cf97;
          }
          pPVar3 = (__this->fields).framePool;
          if (pPVar3 == (Photon_Voice_PrimitiveArrayPool_T__o *)0x0) break;
          (*(pPVar3->klass->vtable)._8_Release.methodPtr)
                    (pPVar3,pSStack_20,(ulong)(uint)pSStack_20->max_length,
                     (pPVar3->klass->vtable)._8_Release.method);
          __this_00 = (__this->fields).frameQueue;
        } while (__this_00 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0);
      }
      ThrowNullReferenceException();
    }
    iVar5 = (__this->fields).clearSamplePos;
    if (iVar7 < iVar5) {
label_0444cf97:
      iVar5 = iVar5 - (__this->fields).bufferSamples;
      (__this->fields).clearSamplePos = iVar5;
    }
label_0444cf9d:
    if ((__this->fields).frameSamples + iVar5 < iVar7) {
      do {
        uVar2 = (__this->fields).bufferSamples;
        iVar5 = iVar5 % (int)uVar2;
        (*(__this->klass->vtable)._14_unknown.methodPtr)
                  (__this,(__this->fields).zeroFrame,(ulong)(iVar5 + (iVar5 >> 0x1f & uVar2)),
                   (__this->klass->vtable)._14_unknown.method);
        iVar7 = (__this->fields).frameSamples;
        iVar5 = (__this->fields).clearSamplePos + iVar7;
        (__this->fields).clearSamplePos = iVar5;
      } while (iVar7 + iVar5 < (__this->fields).playSamplePos);
    }
  }
  return;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Service
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Service (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434F430* method);
// 0x444f430
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x444f49b: nop dword ptr [rax + rax]
// asm:   0x444f5bb: jmp 0x444f492

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Service
               (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434F430 *method)

{
  uint uVar1;
  Photon_Voice_PrimitiveArrayPool_T__o *pPVar2;
  MethodInfo *pMVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  System_Collections_Concurrent_ConcurrentQueue_T____o *pSVar8;
  undefined1 uStack_59;
  void *pvStack_58;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 *puStack_40;
  
  pvStack_58 = (void *)0x0;
  if ((__this->fields).started != false) {
    uVar6 = (*(__this->klass->vtable)._11_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._11_unknown.method);
    uVar1 = (__this->fields).bufferSamples;
    if ((uVar6 | (long)(int)uVar1) >> 0x20 == 0) {
      iVar7 = (int)((uVar6 & 0xffffffff) % (ulong)uVar1);
      (__this->fields).playSamplePos = iVar7;
      cVar4 = (__this->fields).processInService;
    }
    else {
      iVar7 = (int)((long)uVar6 % (long)(int)uVar1);
      (__this->fields).playSamplePos = iVar7;
      cVar4 = (__this->fields).processInService;
    }
    if (cVar4 != '\0') {
      pSVar8 = (__this->fields).frameQueue;
      if (pSVar8 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
        do {
          cVar4 = (*method->klass->rgctx_data->
                    _23_System_Collections_Concurrent_ConcurrentQueue_T____TryDequeue->methodPointer)
                            (pSVar8,&pvStack_58);
          if ((cVar4 == '\0') ||
             ((*method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame->
                methodPointer)(__this,pvStack_58,(ulong)(uint)(__this->fields).playSamplePos),
             pvStack_58 == (void *)0x0)) {
            iVar7 = (__this->fields).playSamplePos;
            iVar5 = (__this->fields).clearSamplePos;
            if (iVar5 <= iVar7) goto label_0444f492;
            goto label_0444f48c;
          }
          pPVar2 = (__this->fields).framePool;
          if (pPVar2 == (Photon_Voice_PrimitiveArrayPool_T__o *)0x0) break;
          uStack_4c = *(undefined4 *)((long)pvStack_58 + 0x18);
          pvStack_48 = pvStack_58;
          pMVar3 = (pPVar2->klass->vtable)._8_Release.method;
          puStack_40 = &uStack_4c;
          (*pMVar3->invoker_method)(pMVar3->virtualMethodPointer,pMVar3,pPVar2,&pvStack_48,&uStack_59);
          pSVar8 = (__this->fields).frameQueue;
        } while (pSVar8 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0);
      }
      ThrowNullReferenceException();
    }
    iVar5 = (__this->fields).clearSamplePos;
    if (iVar7 < iVar5) {
label_0444f48c:
      iVar5 = iVar5 - (__this->fields).bufferSamples;
      (__this->fields).clearSamplePos = iVar5;
    }
label_0444f492:
    if ((__this->fields).frameSamples + iVar5 < iVar7) {
      do {
        uVar1 = (__this->fields).bufferSamples;
        iVar5 = iVar5 % (int)uVar1;
        (*(__this->klass->vtable)._14_unknown.methodPtr)
                  (__this,(__this->fields).zeroFrame,(ulong)(iVar5 + (iVar5 >> 0x1f & uVar1)),
                   (__this->klass->vtable)._14_unknown.method);
        iVar7 = (__this->fields).frameSamples;
        iVar5 = (__this->fields).clearSamplePos + iVar7;
        (__this->fields).clearSamplePos = iVar5;
      } while (iVar7 + iVar5 < (__this->fields).playSamplePos);
    }
  }
  return;
}


// Photon.Voice.AudioOutDelayControl<float>$$writeResampled
// il2cpp: int32_t Photon_Voice_AudioOutDelayControl_float___writeResampled (Photon_Voice_AudioOutDelayControl_float__o* __this, System_Single_array* f, int32_t resampledLenSamples, const MethodInfo_434D0A0* method);
// 0x444d0a0

int32_t Photon_Voice_AudioOutDelayControl_float___writeResampled
                  (Photon_Voice_AudioOutDelayControl_float__o *__this,System_Single_array *f,
                  int32_t resampledLenSamples,MethodInfo_434D0A0 *method)

{
  int iVar1;
  int iVar2;
  int count;
  
  if (f == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (__this->fields).sizeofT;
  iVar2 = (__this->fields).channels * resampledLenSamples;
  count = ((int)f->max_length - iVar2) * iVar1;
  if (0 < count) {
    System_Buffer__BlockCopy
              ((System_Array_o *)(__this->fields).zeroFrame,0,(System_Array_o *)f,iVar1 * iVar2,count,
               (MethodInfo *)0x0);
  }
  (*(__this->klass->vtable)._14_unknown.methodPtr)
            (__this,f,(ulong)(uint)(__this->fields).writeSamplePos,(__this->klass->vtable)._14_unknown.method)
  ;
  (__this->fields).writeSamplePos =
       ((__this->fields).writeSamplePos + resampledLenSamples) % (__this->fields).bufferSamples;
  return resampledLenSamples;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$writeResampled
// il2cpp: int32_t Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___writeResampled (Photon_Voice_AudioOutDelayControl_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* f, int32_t resampledLenSamples, const MethodInfo_434F5C0* method);
// 0x444f5c0

int32_t Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___writeResampled
                  (Photon_Voice_AudioOutDelayControl_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *f,int32_t resampledLenSamples,
                  MethodInfo_434F5C0 *method)

{
  int iVar1;
  int iVar2;
  int count;
  
  if (f == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (__this->fields).sizeofT;
  iVar2 = (__this->fields).channels * resampledLenSamples;
  count = ((int)f->max_length - iVar2) * iVar1;
  if (0 < count) {
    System_Buffer__BlockCopy
              ((System_Array_o *)(__this->fields).zeroFrame,0,(System_Array_o *)f,iVar1 * iVar2,count,
               (MethodInfo *)0x0);
  }
  (*(__this->klass->vtable)._14_unknown.methodPtr)
            (__this,f,(ulong)(uint)(__this->fields).writeSamplePos,(__this->klass->vtable)._14_unknown.method)
  ;
  (__this->fields).writeSamplePos =
       ((__this->fields).writeSamplePos + resampledLenSamples) % (__this->fields).bufferSamples;
  return resampledLenSamples;
}


// Photon.Voice.AudioOutDelayControl<float>$$Push
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___Push (Photon_Voice_AudioOutDelayControl_float__o* __this, System_Single_array* frame, const MethodInfo_434D120* method);
// 0x444d120

void Photon_Voice_AudioOutDelayControl_float___Push
               (Photon_Voice_AudioOutDelayControl_float__o *__this,System_Single_array *frame,
               MethodInfo_434D120 *method)

{
  Photon_Voice_ObjectPool_TType__TInfo__o *__this_00;
  System_Collections_Concurrent_ConcurrentQueue_T____o *__this_01;
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  System_String_o *tag;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *message;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  int32_t local_30;
  undefined4 local_2c;
  
  if (Il2CppMethodInitialized_075407ba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} audio frames are not of size: {1} != {2}");
    Il2CppMethodInitialized_075407ba = '\x01';
  }
  if ((__this->fields).started == false) {
    return;
  }
  if (frame != (System_Single_array *)0x0) {
    if (frame->max_length == 0) {
      return;
    }
    if ((__this->fields).frameSize == (int)frame->max_length) {
      if ((__this->fields).processInService == false) {
        Photon_Voice_AudioOutDelayControl_float___processFrame
                  (__this,frame,(__this->fields).playSamplePos,
                   (MethodInfo_434B8A0 *)
                   method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame);
label_0444d3ad:
        iVar2 = System_Environment__get_TickCount((MethodInfo *)0x0);
        (__this->fields).lastPushTime = iVar2;
        return;
      }
      __this_00 = (Photon_Voice_ObjectPool_TType__TInfo__o *)(__this->fields).framePool;
      if (__this_00 != (Photon_Voice_ObjectPool_TType__TInfo__o *)0x0) {
        pIVar3 = Photon_Voice_ObjectPool_object__int___AcquireOrCreate
                           (__this_00,
                            (MethodInfo_3D99320 *)
                            method->klass->rgctx_data->_27_Photon_Voice_ObjectPool_T____int__AcquireOrCreate);
        System_Buffer__BlockCopy
                  ((System_Array_o *)frame,0,(System_Array_o *)pIVar3,0,
                   (__this->fields).sizeofT * (int)frame->max_length,(MethodInfo *)0x0);
        __this_01 = (__this->fields).frameQueue;
        if (__this_01 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
          System_Collections_Concurrent_ConcurrentQueue_object___Enqueue
                    ((System_Collections_Concurrent_ConcurrentQueue_T__o *)__this_01,pIVar3,
                     (MethodInfo_4906560 *)
                     method->klass->rgctx_data->_28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue
                    );
          goto label_0444d3ad;
        }
      }
    }
    else {
      pIVar3 = (Il2CppObject *)(__this->fields).logger;
      message = SZArrayNew(TypeInfo_object_array,3);
      if (message != (Il2CppObject *)0x0) {
        pIVar6 = (Il2CppClass *)(__this->fields).logPrefix;
        if ((pIVar6 != (Il2CppClass *)0x0) &&
           (pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar6,(message->klass->_1).element_class),
           pIVar4 == (Il2CppObject *)0x0)) {
label_0444d3f4:
          pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
        }
        if (*(int *)&message[1].monitor != 0) {
          message[2].klass = pIVar6;
          Il2CppCodeGenWriteBarrier(&message[2].klass);
          local_2c = (undefined4)frame->max_length;
          pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(message->klass->_1).element_class),
             pIVar5 == (Il2CppObject *)0x0)) goto label_0444d3f4;
          if (((ulong)message[1].monitor & 0xfffffffe) != 0) {
            message[2].monitor = pIVar4;
            Il2CppCodeGenWriteBarrier(&message[2].monitor);
            local_30 = (__this->fields).frameSize;
            pIVar6 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_30);
            if ((pIVar6 != (Il2CppClass *)0x0) &&
               (pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar6,(message->klass->_1).element_class),
               pIVar4 == (Il2CppObject *)0x0)) goto label_0444d3f4;
            if (2 < *(uint *)&message[1].monitor) {
              message[3].klass = pIVar6;
              Il2CppCodeGenWriteBarrier(&message[3].klass);
              tag = "{0} audio frames are not of size: {1} != {2}";
              if (pIVar3 != (Il2CppObject *)0x0) {
                pIVar6 = pIVar3->klass;
                uVar8 = (ulong)(pIVar6->_2).interface_offsets_count;
                if (uVar8 != 0) {
                  pIVar1 = (pIVar6->_1).interfaceOffsets;
                  lVar9 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar1->interfaceType + lVar9) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar7 = pIVar6->vtable + *(int *)((long)&pIVar1->offset + lVar9);
                      goto label_0444d3cd;
                    }
                    lVar9 = lVar9 + 0x10;
                  } while (uVar8 * 0x10 != lVar9);
                }
                pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                                   (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0444d3cd:
                (*pVVar7->methodPtr)(pIVar3,tag,message,pVVar7->method);
                return;
              }
              goto label_0444d3ea;
            }
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_0444d3ea:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Push
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Push (Photon_Voice_AudioOutDelayControl_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* frame, const MethodInfo_434F640* method);
// 0x444f640

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Push
               (Photon_Voice_AudioOutDelayControl_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *frame,MethodInfo_434F640 *method)

{
  Photon_Voice_PrimitiveArrayPool_T__o *pPVar1;
  MethodInfo *pMVar2;
  System_Collections_Concurrent_ConcurrentQueue_T____o *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *tag;
  System_Array_o *pSVar5;
  int32_t iVar6;
  Il2CppObject *message;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  ulong uVar12;
  long lVar13;
  System_Array_o *local_38;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_075407be == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} audio frames are not of size: {1} != {2}");
    Il2CppMethodInitialized_075407be = '\x01';
  }
  if ((__this->fields).started == false) {
    return;
  }
  if (frame != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    if (frame->max_length == 0) {
      return;
    }
    if ((__this->fields).frameSize == (int)frame->max_length) {
      if ((__this->fields).processInService == false) {
        (*method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame->methodPointer)
                  (__this,frame,(ulong)(uint)(__this->fields).playSamplePos);
label_0444f8ca:
        iVar6 = System_Environment__get_TickCount((MethodInfo *)0x0);
        (__this->fields).lastPushTime = iVar6;
        return;
      }
      pPVar1 = (__this->fields).framePool;
      if (pPVar1 != (Photon_Voice_PrimitiveArrayPool_T__o *)0x0) {
        pMVar2 = method->klass->rgctx_data->_27_Photon_Voice_ObjectPool_T____int__AcquireOrCreate;
        (*pMVar2->invoker_method)(pMVar2->methodPointer,pMVar2,pPVar1,(void **)0x0,&local_38);
        pSVar5 = local_38;
        System_Buffer__BlockCopy
                  ((System_Array_o *)frame,0,local_38,0,(__this->fields).sizeofT * (int)frame->max_length,
                   (MethodInfo *)0x0);
        pSVar3 = (__this->fields).frameQueue;
        if (pSVar3 != (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
          pMVar2 = method->klass->rgctx_data->_28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue;
          (*pMVar2->invoker_method)(pMVar2->methodPointer,pMVar2,pSVar3,&local_38,pSVar5);
          goto label_0444f8ca;
        }
      }
    }
    else {
      pIVar11 = (Il2CppObject *)(__this->fields).logger;
      message = SZArrayNew(TypeInfo_object_array,3);
      if (message != (Il2CppObject *)0x0) {
        pIVar9 = (Il2CppClass *)(__this->fields).logPrefix;
        if ((pIVar9 != (Il2CppClass *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar9,(message->klass->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) {
label_0444f911:
          pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
        }
        if (*(int *)&message[1].monitor != 0) {
          message[2].klass = pIVar9;
          Il2CppCodeGenWriteBarrier(&message[2].klass);
          local_38 = (System_Array_o *)CONCAT44(local_38._4_4_,(int)frame->max_length);
          pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst(pIVar7,(message->klass->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0444f911;
          if (((ulong)message[1].monitor & 0xfffffffe) != 0) {
            message[2].monitor = pIVar7;
            Il2CppCodeGenWriteBarrier(&message[2].monitor);
            local_2c = (__this->fields).frameSize;
            pIVar9 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
            if ((pIVar9 != (Il2CppClass *)0x0) &&
               (pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar9,(message->klass->_1).element_class),
               pIVar7 == (Il2CppObject *)0x0)) goto label_0444f911;
            if (2 < *(uint *)&message[1].monitor) {
              message[3].klass = pIVar9;
              Il2CppCodeGenWriteBarrier(&message[3].klass);
              tag = "{0} audio frames are not of size: {1} != {2}";
              if (pIVar11 != (Il2CppObject *)0x0) {
                pIVar9 = pIVar11->klass;
                uVar12 = (ulong)(pIVar9->_2).interface_offsets_count;
                if (uVar12 != 0) {
                  pIVar4 = (pIVar9->_1).interfaceOffsets;
                  lVar13 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar13) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar10 = pIVar9->vtable + *(int *)((long)&pIVar4->offset + lVar13);
                      goto label_0444f8ea;
                    }
                    lVar13 = lVar13 + 0x10;
                  } while (uVar12 * 0x10 != lVar13);
                }
                pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                    (pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0444f8ea:
                (*pVVar10->methodPtr)(pIVar11,tag,message,pVVar10->method);
                return;
              }
              goto label_0444f907;
            }
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_0444f907:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioOutDelayControl<float>$$Flush
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___Flush (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434D410* method);
// 0x444d410

void Photon_Voice_AudioOutDelayControl_float___Flush
               (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434D410 *method)

{
  System_Collections_Concurrent_ConcurrentQueue_T____o *__this_00;
  
  if ((__this->fields).processInService == false) {
    Photon_Voice_AudioOutDelayControl_float___processFrame
              (__this,(System_Single_array *)0x0,(__this->fields).playSamplePos,
               (MethodInfo_434B8A0 *)
               method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame);
    return;
  }
  __this_00 = (__this->fields).frameQueue;
  if (__this_00 == (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Concurrent_ConcurrentQueue_object___Enqueue
            ((System_Collections_Concurrent_ConcurrentQueue_T__o *)__this_00,(Il2CppObject *)0x0,
             (MethodInfo_4906560 *)
             method->klass->rgctx_data->_28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue);
  return;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Flush
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Flush (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434F920* method);
// 0x444f920

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Flush
               (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434F920 *method)

{
  System_Collections_Concurrent_ConcurrentQueue_T____o *pSVar1;
  MethodInfo *pMVar2;
  undefined8 in_RAX;
  void *pvStack_8;
  
  if ((__this->fields).processInService == false) {
    pMVar2 = method->klass->rgctx_data->_25_Photon_Voice_AudioOutDelayControl_T__processFrame;
    (*pMVar2->methodPointer)(__this,0,(ulong)(uint)(__this->fields).playSamplePos,pMVar2,in_RAX);
    return;
  }
  pSVar1 = (__this->fields).frameQueue;
  if (pSVar1 == (System_Collections_Concurrent_ConcurrentQueue_T____o *)0x0) {
    ThrowNullReferenceException();
  }
  pMVar2 = method->klass->rgctx_data->_28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue;
  pvStack_8 = (void *)0x0;
  (*pMVar2->invoker_method)(pMVar2->methodPointer,pMVar2,pSVar1,&pvStack_8,(void *)0x0);
  return;
}


// Photon.Voice.AudioOutDelayControl<float>$$Stop
// il2cpp: void Photon_Voice_AudioOutDelayControl_float___Stop (Photon_Voice_AudioOutDelayControl_float__o* __this, const MethodInfo_434D460* method);
// 0x444d460

void Photon_Voice_AudioOutDelayControl_float___Stop
               (Photon_Voice_AudioOutDelayControl_float__o *__this,MethodInfo_434D460 *method)

{
  (__this->fields).started = false;
  return;
}


// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Stop
// il2cpp: void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Stop (Photon_Voice_AudioOutDelayControl_T__o* __this, const MethodInfo_434F980* method);
// 0x444f980

void Photon_Voice_AudioOutDelayControl___Il2CppFullySharedGenericType___Stop
               (Photon_Voice_AudioOutDelayControl_T__o *__this,MethodInfo_434F980 *method)

{
  (__this->fields).started = false;
  return;
}


