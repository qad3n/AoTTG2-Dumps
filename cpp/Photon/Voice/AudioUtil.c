// Type: Photon.Voice.AudioUtil
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioUtil.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioUtil.cs
// --------------------------------

// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$.cctor
// il2cpp: void Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType____cctor (const MethodInfo_3862D30* method);
// 0x3962d30

void Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType____cctor
               (MethodInfo_3862D30 *method)

{
  Il2CppMethodPointer pIVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *klass;
  ushort uVar4;
  
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar3 = il2cpp_codegen_object_new(pIVar2);
  pIVar2 = (Il2CppClass *)method->klass;
  uVar4._0_1_ = (pIVar2->_2).bitflags1;
  uVar4._1_1_ = (pIVar2->_2).bitflags2;
  if ((uVar4 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    klass = (Il2CppClass *)method->klass;
    uVar4._0_1_ = (klass->_2).bitflags1;
    uVar4._1_1_ = (klass->_2).bitflags2;
  }
  else {
    klass = pIVar2;
  }
  pIVar1 = (pIVar2->rgctx_data[1].method)->methodPointer;
  if ((uVar4 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  (*pIVar1)(pIVar3,klass->rgctx_data[1].rgctxDataDummy);
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[2].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  *(Il2CppObject **)pIVar2->static_fields = pIVar3;
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[2].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  Il2CppCodeGenWriteBarrier(pIVar2->static_fields);
  return;
}


// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_GeneratorReader___c_T__o* __this, const MethodInfo_3862E40* method);
// 0x3962e40

void Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_GeneratorReader___c_T__o *__this,MethodInfo_3862E40 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.GeneratorReader.<>c<__Il2CppFullySharedGenericType>$$<.ctor>b__0_0
// il2cpp: double Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType_____ctor_b__0_0 (Photon_Voice_AudioUtil_GeneratorReader___c_T__o* __this, const MethodInfo_3862E50* method);
// 0x3962e50

double Photon_Voice_AudioUtil_GeneratorReader___c___Il2CppFullySharedGenericType_____ctor_b__0_0
                 (Photon_Voice_AudioUtil_GeneratorReader___c_T__o *__this,MethodInfo_3862E50 *method)

{
  int64_t iVar1;
  System_DateTime_o SStack_8;
  
  if (Il2CppMethodInitialized_0753e8b9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    Il2CppMethodInitialized_0753e8b9 = '\x01';
  }
  if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
  }
  SStack_8 = System_DateTime__get_Now((MethodInfo *)0x0);
  iVar1 = System_DateTime__get_Ticks(&SStack_8,(MethodInfo *)0x0);
  return (double)iVar1 / 10000000.0;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, System_Func_double__o* clockSec, int32_t samplingRate, int32_t channels, const MethodInfo_4F27520* method);
// 0x5027520

void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,System_Func_double__o *clockSec,
               int32_t samplingRate,int32_t channels,MethodInfo_4F27520 *method)

{
  Il2CppObject *object;
  Il2CppClass *pIVar1;
  Photon_Voice_AudioUtil_GeneratorReader_T__c *pPVar2;
  
  if (Il2CppMethodInitialized_07542084 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_double);
    Il2CppMethodInitialized_07542084 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (clockSec == (System_Func_double__o *)0x0) {
    pIVar1 = method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
    }
    if ((pIVar1->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar1);
    }
    pIVar1 = method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
    }
    clockSec = *(System_Func_double__o **)((long)pIVar1->static_fields + 8);
    if (clockSec == (System_Func_double__o *)0x0) {
      pIVar1 = method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
      }
      if ((pIVar1->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar1);
      }
      pIVar1 = method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
      }
      object = *(Il2CppObject **)pIVar1->static_fields;
      clockSec = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_double);
      System_Func_double____ctor
                (clockSec,object,
                 (intptr_t)
                 method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_GeneratorReader___c_T____ctor_b__0_0,
                 (MethodInfo_4F0C220 *)0x0);
      pPVar2 = method->klass;
      pIVar1 = pPVar2->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
        pPVar2 = method->klass;
      }
      *(System_Func_double__o **)((long)pIVar1->static_fields + 8) = clockSec;
      pIVar1 = pPVar2->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorReader___c_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
      }
      Il2CppCodeGenWriteBarrier((void **)((long)pIVar1->static_fields + 8));
    }
  }
  if (__this == (Photon_Voice_AudioUtil_GeneratorReader_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).clockSec = clockSec;
  Il2CppCodeGenWriteBarrier(&(__this->fields).clockSec);
  (__this->fields)._SamplingRate_k__BackingField = samplingRate;
  (__this->fields)._Channels_k__BackingField = channels;
  return;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_Channels
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_Channels (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, const MethodInfo_4F276F0* method);
// 0x50276f0

int32_t Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_Channels
                  (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,MethodInfo_4F276F0 *method)

{
  return (__this->fields)._Channels_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_SamplingRate (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, const MethodInfo_4F27700* method);
// 0x5027700

int32_t Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_SamplingRate
                  (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,MethodInfo_4F27700 *method)

{
  return (__this->fields)._SamplingRate_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$get_Error
// il2cpp: System_String_o* Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_Error (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, const MethodInfo_4F27710* method);
// 0x5027710

System_String_o *
Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___get_Error
          (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,MethodInfo_4F27710 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$set_Error
// il2cpp: void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___set_Error (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, System_String_o* value, const MethodInfo_4F27720* method);
// 0x5027720

void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___set_Error
               (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,System_String_o *value,
               MethodInfo_4F27720 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, const MethodInfo_4F27730* method);
// 0x5027730

void Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,MethodInfo_4F27730 *method)

{
  return;
}


// Photon.Voice.AudioUtil.GeneratorReader<__Il2CppFullySharedGenericType>$$Read
// il2cpp: bool Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___Read (Photon_Voice_AudioUtil_GeneratorReader_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_4F27740* method);
// 0x5027740

bool Photon_Voice_AudioUtil_GeneratorReader___Il2CppFullySharedGenericType___Read
               (Photon_Voice_AudioUtil_GeneratorReader_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_4F27740 *method)

{
  int64_t *piVar1;
  System_Func_double__o *pSVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int64_t iVar9;
  double dVar10;
  
  if (Il2CppMethodInitialized_07542085 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_07542085 = '\x01';
  }
  if (buf != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    iVar3 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels->
              methodPointer)(__this);
    iVar5 = (int)buf->max_length;
    iVar4 = iVar5 / iVar3;
    pSVar2 = (__this->fields).clockSec;
    if (pSVar2 != (System_Func_double__o *)0x0) {
      dVar10 = (double)(*(code *)(pSVar2->fields).invoke_impl)
                                 ((pSVar2->fields).method_code,(pSVar2->fields).method,
                                  (long)iVar5 % (long)iVar3 & 0xffffffff);
      iVar5 = (*method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate->
                methodPointer)(__this);
      lVar8 = (long)((double)iVar5 * dVar10) - (__this->fields).timeSamples;
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
      }
      lVar7 = -lVar8;
      if (-lVar8 < 0) {
        lVar7 = lVar8;
      }
      iVar6 = (*method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate->
                methodPointer)(__this);
      iVar3 = iVar6 + 3;
      if (-1 < iVar6) {
        iVar3 = iVar6;
      }
      if (iVar3 >> 2 < lVar7) {
        iVar9 = (long)((double)iVar5 * dVar10) - (long)iVar4;
        (__this->fields).timeSamples = iVar9;
      }
      else {
        if (lVar8 < iVar4) {
          return false;
        }
        iVar9 = (__this->fields).timeSamples;
      }
      iVar5 = (*(__this->klass->vtable)._9_Gen.methodPtr)
                        (__this,buf,iVar9,(__this->klass->vtable)._9_Gen.method);
      piVar1 = &(__this->fields).timeSamples;
      *piVar1 = *piVar1 + (long)iVar5;
      return iVar5 == iVar4;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher_float____ctor (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, int32_t bufSizeMs, int32_t samplingRate, int32_t channels, const MethodInfo_4F26EB0* method);
// 0x5026eb0

void Photon_Voice_AudioUtil_GeneratorPusher_float____ctor
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,int32_t bufSizeMs,int32_t samplingRate,
               int32_t channels,MethodInfo_4F26EB0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._SamplingRate_k__BackingField = samplingRate;
  (__this->fields)._Channels_k__BackingField = channels;
  (__this->fields).bufSamples = (bufSizeMs * samplingRate) / 1000;
  return;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, int32_t bufSizeMs, int32_t samplingRate, int32_t channels, const MethodInfo_4F271B0* method);
// 0x50271b0

void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,int32_t bufSizeMs,int32_t samplingRate,
               int32_t channels,MethodInfo_4F271B0 *method)

{
  int iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._SamplingRate_k__BackingField = samplingRate;
  (__this->fields)._Channels_k__BackingField = channels;
  iVar1 = (*method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate->
            methodPointer)(__this);
  (__this->fields).bufSamples = (iVar1 * bufSizeMs) / 1000;
  return;
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$SetCallback
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher_float___SetCallback (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, System_Action_T____o* callback, Photon_Voice_ObjectFactory_T____int__o* bufferFactory, const MethodInfo_4F26F00* method);
// 0x5026f00

void Photon_Voice_AudioUtil_GeneratorPusher_float___SetCallback
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,System_Action_T____o *callback,
               Photon_Voice_ObjectFactory_T____int__o *bufferFactory,MethodInfo_4F26F00 *method)

{
  int iVar1;
  int iVar2;
  System_Timers_Timer_o *pSVar3;
  System_Timers_ElapsedEventHandler_o *__this_00;
  
  if (Il2CppMethodInitialized_07542082 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Timers_ElapsedEventHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Timers_Timer);
    Il2CppMethodInitialized_07542082 = '\x01';
  }
  pSVar3 = (__this->fields).timer;
  if (pSVar3 != (System_Timers_Timer_o *)0x0) {
    System_Timers_Timer__Close(pSVar3,(MethodInfo *)0x0);
  }
  (__this->fields).callback = callback;
  Il2CppCodeGenWriteBarrier(&(__this->fields).callback);
  (__this->fields).bufferFactory = bufferFactory;
  Il2CppCodeGenWriteBarrier(&(__this->fields).bufferFactory);
  iVar1 = (__this->fields).bufSamples;
  iVar2 = (__this->fields)._SamplingRate_k__BackingField;
  pSVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Timers_Timer);
  System_Timers_Timer___ctor_61dcf80(pSVar3,((double)iVar1 * 1000.0) / (double)iVar2,(MethodInfo *)0x0);
  (__this->fields).timer = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).timer);
  pSVar3 = (__this->fields).timer;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Timers_ElapsedEventHandler);
  System_Timers_ElapsedEventHandler___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorPusher_T__OnTimedEvent,
             (MethodInfo *)0x0);
  if (pSVar3 != (System_Timers_Timer_o *)0x0) {
    System_Timers_Timer__add_Elapsed(pSVar3,__this_00,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).timer;
    if (pSVar3 != (System_Timers_Timer_o *)0x0) {
      System_Timers_Timer__set_Enabled(pSVar3,true,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$SetCallback
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___SetCallback (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, System_Action_T____o* callback, Photon_Voice_ObjectFactory_T____int__o* bufferFactory, const MethodInfo_4F27210* method);
// 0x5027210

void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___SetCallback
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,System_Action_T____o *callback,
               Photon_Voice_ObjectFactory_T____int__o *bufferFactory,MethodInfo_4F27210 *method)

{
  int iVar1;
  int iVar2;
  System_Timers_Timer_o *pSVar3;
  System_Timers_ElapsedEventHandler_o *__this_00;
  
  if (Il2CppMethodInitialized_07542083 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Timers_ElapsedEventHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Timers_Timer);
    Il2CppMethodInitialized_07542083 = '\x01';
  }
  if ((__this->fields).timer != (System_Timers_Timer_o *)0x0) {
    (*method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_GeneratorPusher_T__Dispose->methodPointer)(__this);
  }
  (__this->fields).callback = callback;
  Il2CppCodeGenWriteBarrier(&(__this->fields).callback);
  (__this->fields).bufferFactory = bufferFactory;
  Il2CppCodeGenWriteBarrier(&(__this->fields).bufferFactory);
  iVar1 = (__this->fields).bufSamples;
  iVar2 = (*method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate->
            methodPointer)(__this);
  pSVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Timers_Timer);
  System_Timers_Timer___ctor_61dcf80(pSVar3,((double)iVar1 * 1000.0) / (double)iVar2,(MethodInfo *)0x0);
  (__this->fields).timer = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).timer);
  pSVar3 = (__this->fields).timer;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Timers_ElapsedEventHandler);
  System_Timers_ElapsedEventHandler___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorPusher_T__OnTimedEvent,
             (MethodInfo *)0x0);
  if (pSVar3 != (System_Timers_Timer_o *)0x0) {
    System_Timers_Timer__add_Elapsed(pSVar3,__this_00,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).timer;
    if (pSVar3 != (System_Timers_Timer_o *)0x0) {
      System_Timers_Timer__set_Enabled(pSVar3,true,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$OnTimedEvent
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher_float___OnTimedEvent (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, Il2CppObject* source, System_Timers_ElapsedEventArgs_o* e, const MethodInfo_4F27040* method);
// 0x5027040

void Photon_Voice_AudioUtil_GeneratorPusher_float___OnTimedEvent
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,Il2CppObject *source,
               System_Timers_ElapsedEventArgs_o *e,MethodInfo_4F27040 *method)

{
  int iVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_T____o *pSVar4;
  code *vtableDispatch;
  int iVar5;
  Il2CppClass *klass;
  VirtualInvokeData *pVVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  
  obj = (Il2CppObject *)(__this->fields).bufferFactory;
  if (obj != (Il2CppObject *)0x0) {
    iVar5 = (__this->fields).bufSamples;
    iVar1 = (__this->fields)._Channels_k__BackingField;
    klass = method->klass->rgctx_data->_4_Photon_Voice_ObjectFactory_T____int_;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pIVar2 = obj->klass;
    uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar9) == klass) {
          pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 2);
          goto label_050270e9;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(obj,klass,2);
label_050270e9:
    uVar7 = (*pVVar6->methodPtr)(obj,(ulong)(uint)(iVar1 * iVar5),pVVar6->method);
    lVar9 = (__this->fields).timeSamples;
    iVar5 = (*(__this->klass->vtable)._9_Gen.methodPtr)
                      (__this,uVar7,lVar9,(__this->klass->vtable)._9_Gen.method);
    (__this->fields).timeSamples = iVar5 + lVar9;
    pSVar4 = (__this->fields).callback;
    if (pSVar4 != (System_Action_T____o *)0x0) {
      vtableDispatch = (code *)(pSVar4->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar4->fields).method_code,uVar7,(pSVar4->fields).method,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$OnTimedEvent
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___OnTimedEvent (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, Il2CppObject* source, System_Timers_ElapsedEventArgs_o* e, const MethodInfo_4F27370* method);
// 0x5027370

void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___OnTimedEvent
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,Il2CppObject *source,
               System_Timers_ElapsedEventArgs_o *e,MethodInfo_4F27370 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  MethodInfo *pMVar3;
  System_Action_T____o *pSVar4;
  int iVar5;
  int iVar6;
  Il2CppClass *klass;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  void *pvStack_40;
  int iStack_34;
  int *piStack_30;
  
  obj = (Il2CppObject *)(__this->fields).bufferFactory;
  iVar6 = (__this->fields).bufSamples;
  iVar5 = (*method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels->
            methodPointer)();
  if (obj != (Il2CppObject *)0x0) {
    klass = method->klass->rgctx_data->_4_Photon_Voice_ObjectFactory_T____int_;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    iStack_34 = iVar5 * iVar6;
    pIVar1 = obj->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar9) == klass) {
          pVVar7 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 2);
          goto label_05027425;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj,klass,2);
label_05027425:
    piStack_30 = &iStack_34;
    pMVar3 = pVVar7->method;
    (*pMVar3->invoker_method)(pMVar3->virtualMethodPointer,pMVar3,obj,&piStack_30,&pvStack_40);
    lVar9 = (__this->fields).timeSamples;
    iVar6 = (*(__this->klass->vtable)._9_Gen.methodPtr)
                      (__this,pvStack_40,lVar9,(__this->klass->vtable)._9_Gen.method);
    (__this->fields).timeSamples = iVar6 + lVar9;
    pSVar4 = (__this->fields).callback;
    if (pSVar4 != (System_Action_T____o *)0x0) {
      pMVar3 = method->klass->rgctx_data->_10_System_Action_T____Invoke;
      (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,pSVar4,&pvStack_40,pvStack_40);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_Channels
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorPusher_float___get_Channels (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F27150* method);
// 0x5027150

int32_t Photon_Voice_AudioUtil_GeneratorPusher_float___get_Channels
                  (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F27150 *method)

{
  return (__this->fields)._Channels_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_Channels
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_Channels (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F274C0* method);
// 0x50274c0

int32_t Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_Channels
                  (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F274C0 *method)

{
  return (__this->fields)._Channels_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorPusher_float___get_SamplingRate (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F27160* method);
// 0x5027160

int32_t Photon_Voice_AudioUtil_GeneratorPusher_float___get_SamplingRate
                  (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F27160 *method)

{
  return (__this->fields)._SamplingRate_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_SamplingRate (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F274D0* method);
// 0x50274d0

int32_t Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_SamplingRate
                  (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F274D0 *method)

{
  return (__this->fields)._SamplingRate_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$get_Error
// il2cpp: System_String_o* Photon_Voice_AudioUtil_GeneratorPusher_float___get_Error (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F27170* method);
// 0x5027170

System_String_o *
Photon_Voice_AudioUtil_GeneratorPusher_float___get_Error
          (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F27170 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$get_Error
// il2cpp: System_String_o* Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_Error (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F274E0* method);
// 0x50274e0

System_String_o *
Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___get_Error
          (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F274E0 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$set_Error
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher_float___set_Error (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, System_String_o* value, const MethodInfo_4F27180* method);
// 0x5027180

void Photon_Voice_AudioUtil_GeneratorPusher_float___set_Error
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,System_String_o *value,
               MethodInfo_4F27180 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$set_Error
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___set_Error (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, System_String_o* value, const MethodInfo_4F274F0* method);
// 0x50274f0

void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___set_Error
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,System_String_o *value,
               MethodInfo_4F274F0 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.GeneratorPusher<float>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher_float___Dispose (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F27190* method);
// 0x5027190

void Photon_Voice_AudioUtil_GeneratorPusher_float___Dispose
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F27190 *method)

{
  System_Timers_Timer_o *__this_00;
  
  __this_00 = (__this->fields).timer;
  if (__this_00 == (System_Timers_Timer_o *)0x0) {
    return;
  }
  System_Timers_Timer__Close(__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.GeneratorPusher<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_GeneratorPusher_T__o* __this, const MethodInfo_4F27500* method);
// 0x5027500

void Photon_Voice_AudioUtil_GeneratorPusher___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_GeneratorPusher_T__o *__this,MethodInfo_4F27500 *method)

{
  System_Timers_Timer_o *__this_00;
  
  __this_00 = (__this->fields).timer;
  if (__this_00 == (System_Timers_Timer_o *)0x0) {
    return;
  }
  System_Timers_Timer__Close(__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.ToneAudioReader<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_ToneAudioReader___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_ToneAudioReader_T__o* __this, System_Func_double__o* clockSec, double frequency, int32_t samplingRate, int32_t channels, const MethodInfo_4266930* method);
// 0x4366930

void Photon_Voice_AudioUtil_ToneAudioReader___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_ToneAudioReader_T__o *__this,System_Func_double__o *clockSec,
               double frequency,int32_t samplingRate,int32_t channels,MethodInfo_4266930 *method)

{
  int iVar1;
  
  (*method->klass->rgctx_data->_0_Photon_Voice_AudioUtil_GeneratorReader_T___ctor->methodPointer)();
  if (__this == (Photon_Voice_AudioUtil_ToneAudioReader_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_GeneratorReader_T__get_SamplingRate->
            methodPointer)(__this);
  (__this->fields).k = (frequency * 6.283185307179586) / (double)iVar1;
  return;
}


// Photon.Voice.AudioUtil.ToneAudioReader<__Il2CppFullySharedGenericType>$$Gen
// il2cpp: int32_t Photon_Voice_AudioUtil_ToneAudioReader___Il2CppFullySharedGenericType___Gen (Photon_Voice_AudioUtil_ToneAudioReader_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int64_t timeSamples, const MethodInfo_42669A0* method);
// 0x43669a0

int32_t Photon_Voice_AudioUtil_ToneAudioReader___Il2CppFullySharedGenericType___Gen
                  (Photon_Voice_AudioUtil_ToneAudioReader_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int64_t timeSamples,
                  MethodInfo_42669A0 *method)

{
  MethodInfo *pMVar1;
  Il2CppMethodPointer vtableDispatch;
  uint uVar2;
  int32_t iVar3;
  
  if (__this == (Photon_Voice_AudioUtil_ToneAudioReader_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels->
            methodPointer)();
  pMVar1 = method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_ToneToBuf_T_;
  vtableDispatch = pMVar1->methodPointer;
  iVar3 = (*vtableDispatch)
                    (0x3fc999999999999a,(__this->fields).k,0,buf,timeSamples,(ulong)uVar2,pMVar1,
                     vtableDispatch);
  return iVar3;
}


// Photon.Voice.AudioUtil.ToneAudioPusher<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor (Photon_Voice_AudioUtil_ToneAudioPusher_float__o* __this, int32_t frequency, int32_t bufSizeMs, int32_t samplingRate, int32_t channels, const MethodInfo_42667C0* method);
// 0x43667c0

void Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor
               (Photon_Voice_AudioUtil_ToneAudioPusher_float__o *__this,int32_t frequency,int32_t bufSizeMs,
               int32_t samplingRate,int32_t channels,MethodInfo_42667C0 *method)

{
  Photon_Voice_AudioUtil_GeneratorPusher_float____ctor
            ((Photon_Voice_AudioUtil_GeneratorPusher_T__o *)__this,bufSizeMs,samplingRate,channels,
             (MethodInfo_4F26EB0 *)
             method->klass->rgctx_data->_0_Photon_Voice_AudioUtil_GeneratorPusher_T___ctor);
  if (__this == (Photon_Voice_AudioUtil_ToneAudioPusher_float__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).k =
       ((double)frequency * 6.283185307179586) / (double)(__this->fields)._SamplingRate_k__BackingField;
  return;
}


// Photon.Voice.AudioUtil.ToneAudioPusher<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_ToneAudioPusher___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_ToneAudioPusher_T__o* __this, int32_t frequency, int32_t bufSizeMs, int32_t samplingRate, int32_t channels, const MethodInfo_4266850* method);
// 0x4366850

void Photon_Voice_AudioUtil_ToneAudioPusher___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_ToneAudioPusher_T__o *__this,int32_t frequency,int32_t bufSizeMs,
               int32_t samplingRate,int32_t channels,MethodInfo_4266850 *method)

{
  int iVar1;
  
  (*method->klass->rgctx_data->_0_Photon_Voice_AudioUtil_GeneratorPusher_T___ctor->methodPointer)
            (__this,(ulong)(uint)bufSizeMs,(ulong)(uint)samplingRate,channels);
  if (__this == (Photon_Voice_AudioUtil_ToneAudioPusher_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_GeneratorPusher_T__get_SamplingRate->
            methodPointer)(__this);
  (__this->fields).k = ((double)frequency * 6.283185307179586) / (double)iVar1;
  return;
}


// Photon.Voice.AudioUtil.ToneAudioPusher<float>$$Gen
// il2cpp: int32_t Photon_Voice_AudioUtil_ToneAudioPusher_float___Gen (Photon_Voice_AudioUtil_ToneAudioPusher_float__o* __this, System_Single_array* buf, int64_t timeSamples, const MethodInfo_4266810* method);
// 0x4366810

int32_t Photon_Voice_AudioUtil_ToneAudioPusher_float___Gen
                  (Photon_Voice_AudioUtil_ToneAudioPusher_float__o *__this,System_Single_array *buf,
                  int64_t timeSamples,MethodInfo_4266810 *method)

{
  int32_t iVar1;
  
  if (__this == (Photon_Voice_AudioUtil_ToneAudioPusher_float__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = Photon_Voice_AudioUtil__ToneToBuf_float_
                    (buf,timeSamples,(__this->fields)._Channels_k__BackingField,0.2,(__this->fields).k,0.0,
                     (MethodInfo_34156F0 *)method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_ToneToBuf_T_);
  return iVar1;
}


// Photon.Voice.AudioUtil.ToneAudioPusher<__Il2CppFullySharedGenericType>$$Gen
// il2cpp: int32_t Photon_Voice_AudioUtil_ToneAudioPusher___Il2CppFullySharedGenericType___Gen (Photon_Voice_AudioUtil_ToneAudioPusher_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int64_t timeSamples, const MethodInfo_42668C0* method);
// 0x43668c0

int32_t Photon_Voice_AudioUtil_ToneAudioPusher___Il2CppFullySharedGenericType___Gen
                  (Photon_Voice_AudioUtil_ToneAudioPusher_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int64_t timeSamples,
                  MethodInfo_42668C0 *method)

{
  MethodInfo *pMVar1;
  Il2CppMethodPointer vtableDispatch;
  uint uVar2;
  int32_t iVar3;
  
  if (__this == (Photon_Voice_AudioUtil_ToneAudioPusher_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels->
            methodPointer)();
  pMVar1 = method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_ToneToBuf_T_;
  vtableDispatch = pMVar1->methodPointer;
  iVar3 = (*vtableDispatch)
                    (0x3fc999999999999a,(__this->fields).k,0,buf,timeSamples,(ulong)uVar2,pMVar1,
                     vtableDispatch);
  return iVar3;
}


// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_WaveformAudioReader_T__o* __this, System_Func_double__o* clockSec, int32_t samplingRate, int32_t channels, const MethodInfo_46B4C10* method);
// 0x47b4c10

void Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_WaveformAudioReader_T__o *__this,System_Func_double__o *clockSec,
               int32_t samplingRate,int32_t channels,MethodInfo_46B4C10 *method)

{
  (*method->klass->rgctx_data->_0_Photon_Voice_AudioUtil_GeneratorReader_T___ctor->methodPointer)();
  return;
}


// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$Gen
// il2cpp: int32_t Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___Gen (Photon_Voice_AudioUtil_WaveformAudioReader_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int64_t timeSamples, const MethodInfo_46B4C30* method);
// 0x47b4c30

int32_t Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___Gen
                  (Photon_Voice_AudioUtil_WaveformAudioReader_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int64_t timeSamples,
                  MethodInfo_46B4C30 *method)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = (*method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_WaveformAudioReader_T__get_Waveform->
            methodPointer)();
  iVar1 = 0;
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
    if (__this == (Photon_Voice_AudioUtil_WaveformAudioReader_T__o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar1 = (*method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels->
              methodPointer)(__this);
    iVar1 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_WaveformToBuf_T_->methodPointer)
                      (buf,lVar3,iVar1 * timeSamples);
    iVar2 = (*method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_GeneratorReader_T__get_Channels->
              methodPointer)(__this);
    iVar1 = iVar1 / iVar2;
  }
  return iVar1;
}


// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$get_Waveform
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___get_Waveform (Photon_Voice_AudioUtil_WaveformAudioReader_T__o* __this, const MethodInfo_46B4CD0* method);
// 0x47b4cd0

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___get_Waveform
          (Photon_Voice_AudioUtil_WaveformAudioReader_T__o *__this,MethodInfo_46B4CD0 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
         (__this->fields)._Waveform_k__BackingField;
}


// Photon.Voice.AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>$$set_Waveform
// il2cpp: void Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___set_Waveform (Photon_Voice_AudioUtil_WaveformAudioReader_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* value, const MethodInfo_46B4CE0* method);
// 0x47b4ce0

void Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___set_Waveform
               (Photon_Voice_AudioUtil_WaveformAudioReader_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *value,MethodInfo_46B4CE0 *method)

{
  (__this->fields)._Waveform_k__BackingField = (System_Object_array *)value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Waveform_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o* __this, int32_t bufSizeMs, int32_t samplingRate, int32_t channels, const MethodInfo_46B4B30* method);
// 0x47b4b30

void Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o *__this,int32_t bufSizeMs,int32_t samplingRate
               ,int32_t channels,MethodInfo_46B4B30 *method)

{
  (*method->klass->rgctx_data->_0_Photon_Voice_AudioUtil_GeneratorPusher_T___ctor->methodPointer)();
  return;
}


// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$get_Waveform
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___get_Waveform (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o* __this, const MethodInfo_46B4B50* method);
// 0x47b4b50

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___get_Waveform
          (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o *__this,MethodInfo_46B4B50 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
         (__this->fields)._Waveform_k__BackingField;
}


// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$set_Waveform
// il2cpp: void Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___set_Waveform (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* value, const MethodInfo_46B4B60* method);
// 0x47b4b60

void Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___set_Waveform
               (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *value,MethodInfo_46B4B60 *method)

{
  (__this->fields)._Waveform_k__BackingField = (System_Object_array *)value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Waveform_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>$$Gen
// il2cpp: int32_t Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___Gen (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int64_t timeSamples, const MethodInfo_46B4B70* method);
// 0x47b4b70

int32_t Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___Gen
                  (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int64_t timeSamples,
                  MethodInfo_46B4B70 *method)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = (*method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_WaveformAudioPusher_T__get_Waveform->
            methodPointer)();
  iVar1 = 0;
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
    if (__this == (Photon_Voice_AudioUtil_WaveformAudioPusher_T__o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar1 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels->
              methodPointer)(__this);
    iVar1 = (*method->klass->rgctx_data->_6_Photon_Voice_AudioUtil_WaveformToBuf_T_->methodPointer)
                      (buf,lVar3,iVar1 * timeSamples);
    iVar2 = (*method->klass->rgctx_data->_5_Photon_Voice_AudioUtil_GeneratorPusher_T__get_Channels->
              methodPointer)(__this);
    iVar1 = iVar1 / iVar2;
  }
  return iVar1;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$Begin
// il2cpp: void Photon_Voice_AudioUtil_TempoUp_float___Begin (Photon_Voice_AudioUtil_TempoUp_T__o* __this, int32_t channels, int32_t changePerc, int32_t skipGroup, const MethodInfo_41E53E0* method);
// 0x42e53e0

void Photon_Voice_AudioUtil_TempoUp_float___Begin
               (Photon_Voice_AudioUtil_TempoUp_T__o *__this,int32_t channels,int32_t changePerc,
               int32_t skipGroup,MethodInfo_41E53E0 *method)

{
  (__this->fields).channels = channels;
  (__this->fields).skipFactor = (int32_t)(100 / (long)changePerc);
  (__this->fields).skipGroup = skipGroup;
  (__this->fields).sign = 0;
  (__this->fields).waveCnt = 0;
  (__this->fields).skipping = false;
  return;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$Begin
// il2cpp: void Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___Begin (Photon_Voice_AudioUtil_TempoUp_T__o* __this, int32_t channels, int32_t changePerc, int32_t skipGroup, const MethodInfo_41E6090* method);
// 0x42e6090

void Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___Begin
               (Photon_Voice_AudioUtil_TempoUp_T__o *__this,int32_t channels,int32_t changePerc,
               int32_t skipGroup,MethodInfo_41E6090 *method)

{
  (__this->fields).channels = channels;
  (__this->fields).skipFactor = (int32_t)(100 / (long)changePerc);
  (__this->fields).skipGroup = skipGroup;
  (__this->fields).sign = 0;
  (__this->fields).waveCnt = 0;
  (__this->fields).skipping = false;
  return;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$Process
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___Process (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, System_Single_array* d, const MethodInfo_41E5410* method);
// 0x42e5410

int32_t Photon_Voice_AudioUtil_TempoUp_float___Process
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,System_Single_array *d,
                  MethodInfo_41E5410 *method)

{
  int32_t iVar1;
  System_Int16_array *s_00;
  System_Int16_array *d_00;
  System_Single_array *s_01;
  System_Single_array *d_01;
  
  if (Il2CppMethodInitialized_0754008f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0754008f = '\x01';
  }
  if ((__this->fields).sizeofT == 2) {
    s_00 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&s->obj,TypeInfo_short_array);
    d_00 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&d->obj,TypeInfo_short_array);
    iVar1 = Photon_Voice_AudioUtil_TempoUp_float___processShort(__this,s_00,d_00,(MethodInfo_41E5AD0 *)method)
    ;
    return iVar1;
  }
  s_01 = (System_Single_array *)il2cpp_vm_Object_IsInst(&s->obj,TypeInfo_float_array);
  d_01 = (System_Single_array *)il2cpp_vm_Object_IsInst(&d->obj,TypeInfo_float_array);
  iVar1 = Photon_Voice_AudioUtil_TempoUp_float___processFloat(__this,s_01,d_01,(MethodInfo_41E5560 *)method);
  return iVar1;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$Process
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___Process (Photon_Voice_AudioUtil_TempoUp_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* s, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* d, const MethodInfo_41E60C0* method);
// 0x42e60c0

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___Process
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *s,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *d,MethodInfo_41E60C0 *method)

{
  Il2CppMethodPointer vtableDispatch;
  int32_t iVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppClass **ppIVar4;
  bool bVar5;
  
  if (Il2CppMethodInitialized_07540092 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07540092 = '\x01';
  }
  bVar5 = (__this->fields).sizeofT != 2;
  if (bVar5) {
    ppIVar4 = &TypeInfo_float_array;
  }
  else {
    ppIVar4 = &TypeInfo_short_array;
  }
  vtableDispatch =
       (&method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_TempoUp_T__processShort)[bVar5]->methodPointer;
  pIVar2 = il2cpp_vm_Object_IsInst(&s->obj,*ppIVar4);
  pIVar3 = il2cpp_vm_Object_IsInst(&d->obj,*ppIVar4);
  iVar1 = (*vtableDispatch)
                    (__this,pIVar2,pIVar3,
                     (&method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_TempoUp_T__processShort)[bVar5]);
  return iVar1;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$End
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___End (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, const MethodInfo_41E54D0* method);
// 0x42e54d0

int32_t Photon_Voice_AudioUtil_TempoUp_float___End
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,
                  MethodInfo_41E54D0 *method)

{
  int32_t iVar1;
  System_Int16_array *s_00;
  System_Single_array *s_01;
  MethodInfo_41E5E60 *method_00;
  MethodInfo_41E58F0 *method_01;
  
  if (Il2CppMethodInitialized_07540090 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07540090 = '\x01';
  }
  if ((__this->fields).skipping == false) {
    return 0;
  }
  if ((__this->fields).sizeofT == 2) {
    s_00 = (System_Int16_array *)il2cpp_vm_Object_IsInst(&s->obj,TypeInfo_short_array);
    iVar1 = Photon_Voice_AudioUtil_TempoUp_float___endShort(__this,s_00,method_00);
    return iVar1;
  }
  s_01 = (System_Single_array *)il2cpp_vm_Object_IsInst(&s->obj,TypeInfo_float_array);
  iVar1 = Photon_Voice_AudioUtil_TempoUp_float___endFloat(__this,s_01,method_01);
  return iVar1;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$End
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___End (Photon_Voice_AudioUtil_TempoUp_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* s, const MethodInfo_41E6180* method);
// 0x42e6180

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___End
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *s,MethodInfo_41E6180 *method)

{
  Il2CppMethodPointer vtableDispatch;
  int32_t iVar1;
  Il2CppClass **ppIVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  
  if (Il2CppMethodInitialized_07540093 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07540093 = '\x01';
  }
  if ((__this->fields).skipping == false) {
    return 0;
  }
  bVar4 = (__this->fields).sizeofT != 2;
  vtableDispatch =
       (&method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_TempoUp_T__endShort)[bVar4]->methodPointer;
  if (bVar4) {
    ppIVar2 = &TypeInfo_float_array;
  }
  else {
    ppIVar2 = &TypeInfo_short_array;
  }
  pIVar3 = il2cpp_vm_Object_IsInst(&s->obj,*ppIVar2);
  iVar1 = (*vtableDispatch)
                    (__this,pIVar3,
                     (&method->klass->rgctx_data->_4_Photon_Voice_AudioUtil_TempoUp_T__endShort)[bVar4]);
  return iVar1;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$processFloat
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___processFloat (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, System_Single_array* d, const MethodInfo_41E5560* method);
// 0x42e5560
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x42e5654: jmp 0x42e58ce
// asm:   0x42e5688: jmp 0x42e560e
// asm:   0x42e5724: jmp 0x42e58ce
// asm:   0x42e57fe: jmp 0x42e58ce
// asm:   0x42e5832: jmp 0x42e57b2
// asm:   0x42e5899: jmp 0x42e58c6

int32_t Photon_Voice_AudioUtil_TempoUp_float___processFloat
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,System_Single_array *d,
                  MethodInfo_41E5560 *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  int32_t iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  
  iVar5 = (__this->fields).channels;
  if (iVar5 == 1) {
    if (s == (System_Single_array *)0x0) goto label_042e58c6;
    if (0 < (int)s->max_length) {
      uVar14 = s->max_length & 0xffffffff;
      cVar7 = (__this->fields).skipping;
      uVar10 = 0;
      uVar15 = 0;
      do {
        while( true ) {
          fVar4 = s->m_Items[uVar10];
          iVar11 = -1;
          if (fVar4 < 0.0) break;
          if ((__this->fields).sign < 0) {
            iVar13 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
            cVar7 = iVar8 < iVar13;
            (__this->fields).skipping = iVar8 < iVar13;
            iVar11 = 0;
            break;
          }
          if (cVar7 != '\0') goto label_042e56d6;
label_042e56fc:
          if (d == (System_Single_array *)0x0) goto label_042e58c6;
          if ((uint)d->max_length <= uVar15) goto label_042e58e0;
          lVar12 = (long)(int)uVar15;
          uVar15 = uVar15 + 1;
          d->m_Items[lVar12] = fVar4;
          uVar10 = uVar10 + 1;
          if (uVar14 == uVar10) goto label_042e58ce;
        }
        (__this->fields).sign = iVar11;
        if (cVar7 == '\0') goto label_042e56fc;
label_042e56d6:
        uVar10 = uVar10 + 1;
      } while (uVar14 != uVar10);
      goto label_042e58ce;
    }
  }
  else if (iVar5 == 2) {
    if (s == (System_Single_array *)0x0) {
label_042e58c6:
      ThrowNullReferenceException();
    }
    uVar6 = (uint)s->max_length;
    if (d != (System_Single_array *)0x0) {
      uVar15 = 0;
      if (0 < (int)uVar6) {
        uVar9 = 1;
        do {
          while( true ) {
            if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e58e0;
            fVar4 = s->m_Items[(int)(uVar9 - 1)];
            if (0.0 <= s->m_Items[(int)uVar9] + fVar4) break;
            (__this->fields).sign = -1;
            if ((__this->fields).skipping == false) goto label_042e560e;
label_042e55bf:
            iVar13 = uVar9 + 1;
            uVar9 = uVar9 + 2;
            if ((int)uVar6 <= iVar13) goto label_042e58ce;
          }
          if ((__this->fields).sign < 0) {
            iVar13 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
            (__this->fields).skipping = iVar8 < iVar13;
            (__this->fields).sign = 0;
            if (iVar13 <= iVar8) goto label_042e560e;
            goto label_042e55bf;
          }
          if ((__this->fields).skipping != false) goto label_042e55bf;
label_042e560e:
          uVar2 = (uint)d->max_length;
          if (uVar2 <= uVar15) goto label_042e58e0;
          uVar1 = uVar15 + 1;
          d->m_Items[(int)uVar15] = fVar4;
          if (uVar2 <= uVar1) goto label_042e58e0;
          uVar15 = uVar15 + 2;
          d->m_Items[(int)uVar1] = s->m_Items[(int)uVar9];
          iVar13 = uVar9 + 1;
          uVar9 = uVar9 + 2;
        } while (iVar13 < (int)uVar6);
      }
      goto label_042e58ce;
    }
    if (0 < (int)uVar6) {
      uVar15 = 0;
      do {
        if ((uVar6 <= uVar15) || (uVar6 <= uVar15 + 1)) {
label_042e58e0:
          ThrowIndexOutOfRangeException();
        }
        if (0.0 <= s->m_Items[(int)uVar15] + s->m_Items[(int)(uVar15 + 1)]) {
          if (-1 < (__this->fields).sign) {
            cVar7 = (__this->fields).skipping;
            goto joined_r0x042e585c;
          }
          iVar13 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
          (__this->fields).skipping = iVar8 < iVar13;
          (__this->fields).sign = 0;
          if (iVar13 <= iVar8) goto label_042e58c6;
        }
        else {
          (__this->fields).sign = -1;
          cVar7 = (__this->fields).skipping;
joined_r0x042e585c:
          if (cVar7 == '\0') goto label_042e58c6;
        }
        uVar15 = uVar15 + 2;
      } while ((int)uVar15 < (int)uVar6);
    }
  }
  else {
    if (s == (System_Single_array *)0x0) goto label_042e58c6;
    uVar6 = (uint)s->max_length;
    if (0 < (int)uVar6) {
      uVar9 = 0;
      uVar15 = 0;
      do {
        while( true ) {
          if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5))
          goto label_042e58e0;
          fVar4 = s->m_Items[(int)uVar9];
          if (0.0 <= s->m_Items[(int)uVar2] + fVar4) break;
          (__this->fields).sign = -1;
          if ((__this->fields).skipping != false) goto label_042e575f;
label_042e57b2:
          if (d == (System_Single_array *)0x0) goto label_042e58c6;
          uVar1 = (uint)d->max_length;
          if (uVar1 <= uVar15) goto label_042e58e0;
          uVar3 = uVar15 + 1;
          d->m_Items[(int)uVar15] = fVar4;
          if (uVar1 <= uVar3) goto label_042e58e0;
          uVar15 = uVar15 + 2;
          d->m_Items[(int)uVar3] = s->m_Items[(int)uVar2];
          uVar9 = uVar9 + iVar5;
          if ((int)uVar6 <= (int)uVar9) goto label_042e58ce;
        }
        if ((__this->fields).sign < 0) {
          iVar13 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
          (__this->fields).skipping = iVar8 < iVar13;
          (__this->fields).sign = 0;
          if (iVar8 < iVar13) goto label_042e575f;
          goto label_042e57b2;
        }
        if ((__this->fields).skipping == false) goto label_042e57b2;
label_042e575f:
        uVar9 = uVar9 + iVar5;
      } while ((int)uVar9 < (int)uVar6);
      goto label_042e58ce;
    }
  }
  uVar15 = 0;
label_042e58ce:
  return (int)uVar15 / iVar5;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$processFloat
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___processFloat (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, System_Single_array* d, const MethodInfo_41E6230* method);
// 0x42e6230
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x42e6324: jmp 0x42e659e
// asm:   0x42e6358: jmp 0x42e62de
// asm:   0x42e63f4: jmp 0x42e659e
// asm:   0x42e64ce: jmp 0x42e659e
// asm:   0x42e6502: jmp 0x42e6482
// asm:   0x42e6569: jmp 0x42e6596

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___processFloat
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,System_Single_array *d,
                  MethodInfo_41E6230 *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  int32_t iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  
  iVar5 = (__this->fields).channels;
  if (iVar5 == 1) {
    if (s == (System_Single_array *)0x0) goto label_042e6596;
    if (0 < (int)s->max_length) {
      uVar14 = s->max_length & 0xffffffff;
      cVar7 = (__this->fields).skipping;
      uVar10 = 0;
      uVar15 = 0;
      do {
        while( true ) {
          fVar4 = s->m_Items[uVar10];
          iVar11 = -1;
          if (fVar4 < 0.0) break;
          if ((__this->fields).sign < 0) {
            iVar13 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
            cVar7 = iVar8 < iVar13;
            (__this->fields).skipping = iVar8 < iVar13;
            iVar11 = 0;
            break;
          }
          if (cVar7 != '\0') goto label_042e63a6;
label_042e63cc:
          if (d == (System_Single_array *)0x0) goto label_042e6596;
          if ((uint)d->max_length <= uVar15) goto label_042e65b0;
          lVar12 = (long)(int)uVar15;
          uVar15 = uVar15 + 1;
          d->m_Items[lVar12] = fVar4;
          uVar10 = uVar10 + 1;
          if (uVar14 == uVar10) goto label_042e659e;
        }
        (__this->fields).sign = iVar11;
        if (cVar7 == '\0') goto label_042e63cc;
label_042e63a6:
        uVar10 = uVar10 + 1;
      } while (uVar14 != uVar10);
      goto label_042e659e;
    }
  }
  else if (iVar5 == 2) {
    if (s == (System_Single_array *)0x0) {
label_042e6596:
      ThrowNullReferenceException();
    }
    uVar6 = (uint)s->max_length;
    if (d != (System_Single_array *)0x0) {
      uVar15 = 0;
      if (0 < (int)uVar6) {
        uVar9 = 1;
        do {
          while( true ) {
            if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e65b0;
            fVar4 = s->m_Items[(int)(uVar9 - 1)];
            if (0.0 <= s->m_Items[(int)uVar9] + fVar4) break;
            (__this->fields).sign = -1;
            if ((__this->fields).skipping == false) goto label_042e62de;
label_042e628f:
            iVar13 = uVar9 + 1;
            uVar9 = uVar9 + 2;
            if ((int)uVar6 <= iVar13) goto label_042e659e;
          }
          if ((__this->fields).sign < 0) {
            iVar13 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
            (__this->fields).skipping = iVar8 < iVar13;
            (__this->fields).sign = 0;
            if (iVar13 <= iVar8) goto label_042e62de;
            goto label_042e628f;
          }
          if ((__this->fields).skipping != false) goto label_042e628f;
label_042e62de:
          uVar2 = (uint)d->max_length;
          if (uVar2 <= uVar15) goto label_042e65b0;
          uVar1 = uVar15 + 1;
          d->m_Items[(int)uVar15] = fVar4;
          if (uVar2 <= uVar1) goto label_042e65b0;
          uVar15 = uVar15 + 2;
          d->m_Items[(int)uVar1] = s->m_Items[(int)uVar9];
          iVar13 = uVar9 + 1;
          uVar9 = uVar9 + 2;
        } while (iVar13 < (int)uVar6);
      }
      goto label_042e659e;
    }
    if (0 < (int)uVar6) {
      uVar15 = 0;
      do {
        if ((uVar6 <= uVar15) || (uVar6 <= uVar15 + 1)) {
label_042e65b0:
          ThrowIndexOutOfRangeException();
        }
        if (0.0 <= s->m_Items[(int)uVar15] + s->m_Items[(int)(uVar15 + 1)]) {
          if (-1 < (__this->fields).sign) {
            cVar7 = (__this->fields).skipping;
            goto joined_r0x042e652c;
          }
          iVar13 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
          (__this->fields).skipping = iVar8 < iVar13;
          (__this->fields).sign = 0;
          if (iVar13 <= iVar8) goto label_042e6596;
        }
        else {
          (__this->fields).sign = -1;
          cVar7 = (__this->fields).skipping;
joined_r0x042e652c:
          if (cVar7 == '\0') goto label_042e6596;
        }
        uVar15 = uVar15 + 2;
      } while ((int)uVar15 < (int)uVar6);
    }
  }
  else {
    if (s == (System_Single_array *)0x0) goto label_042e6596;
    uVar6 = (uint)s->max_length;
    if (0 < (int)uVar6) {
      uVar9 = 0;
      uVar15 = 0;
      do {
        while( true ) {
          if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5))
          goto label_042e65b0;
          fVar4 = s->m_Items[(int)uVar9];
          if (0.0 <= s->m_Items[(int)uVar2] + fVar4) break;
          (__this->fields).sign = -1;
          if ((__this->fields).skipping != false) goto label_042e642f;
label_042e6482:
          if (d == (System_Single_array *)0x0) goto label_042e6596;
          uVar1 = (uint)d->max_length;
          if (uVar1 <= uVar15) goto label_042e65b0;
          uVar3 = uVar15 + 1;
          d->m_Items[(int)uVar15] = fVar4;
          if (uVar1 <= uVar3) goto label_042e65b0;
          uVar15 = uVar15 + 2;
          d->m_Items[(int)uVar3] = s->m_Items[(int)uVar2];
          uVar9 = uVar9 + iVar5;
          if ((int)uVar6 <= (int)uVar9) goto label_042e659e;
        }
        if ((__this->fields).sign < 0) {
          iVar13 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar13);
          (__this->fields).skipping = iVar8 < iVar13;
          (__this->fields).sign = 0;
          if (iVar8 < iVar13) goto label_042e642f;
          goto label_042e6482;
        }
        if ((__this->fields).skipping == false) goto label_042e6482;
label_042e642f:
        uVar9 = uVar9 + iVar5;
      } while ((int)uVar9 < (int)uVar6);
      goto label_042e659e;
    }
  }
  uVar15 = 0;
label_042e659e:
  return (int)uVar15 / iVar5;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$endFloat
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___endFloat (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, const MethodInfo_41E58F0* method);
// 0x42e58f0

int32_t Photon_Voice_AudioUtil_TempoUp_float___endFloat
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,
                  MethodInfo_41E58F0 *method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int32_t iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar1 = (__this->fields).channels;
  if (iVar1 == 1) {
    if (s == (System_Single_array *)0x0) goto label_042e5abc;
    uVar3 = s->max_length;
    if (0 < (int)uVar3) {
      uVar8 = 0;
      do {
        iVar4 = -1;
        if (s->m_Items[uVar8] <= 0.0 && s->m_Items[uVar8] != 0.0) {
label_042e59d0:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar5 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar5;
          iVar5 = iVar5 % ((__this->fields).skipFactor * iVar1);
          iVar4 = 0;
          (__this->fields).skipping = iVar5 < iVar1;
          if (iVar5 < iVar1) goto label_042e59d0;
          goto label_042e5a13;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar3 & 0xffffffff) != uVar8);
    }
  }
  else if (iVar1 == 2) {
    if (s == (System_Single_array *)0x0) {
label_042e5abc:
      ThrowNullReferenceException();
    }
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
label_042e5ab7:
          ThrowIndexOutOfRangeException();
        }
        iVar4 = -1;
        if (s->m_Items[(int)uVar7] + s->m_Items[(int)(uVar7 + 1)] < 0.0) {
label_042e5930:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar5 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar5;
          iVar5 = iVar5 % ((__this->fields).skipFactor * iVar1);
          iVar4 = 0;
          (__this->fields).skipping = iVar5 < iVar1;
          if (iVar1 <= iVar5) {
            uVar8 = (ulong)(uint)((int)uVar7 / 2);
label_042e5a13:
            return (int32_t)uVar8;
          }
          goto label_042e5930;
        }
        uVar7 = uVar7 + 2;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  else {
    if (s == (System_Single_array *)0x0) goto label_042e5abc;
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e5ab7;
        iVar4 = -1;
        if (s->m_Items[(int)uVar7] + s->m_Items[(int)(uVar7 + 1)] < 0.0) {
label_042e5a40:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar5 = (__this->fields).skipGroup;
          iVar6 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar6;
          iVar6 = iVar6 % ((__this->fields).skipFactor * iVar5);
          iVar4 = 0;
          (__this->fields).skipping = iVar6 < iVar5;
          if (iVar5 <= iVar6) {
            return (int)uVar7 / iVar1;
          }
          goto label_042e5a40;
        }
        uVar7 = uVar7 + iVar1;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  return 0;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$endFloat
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___endFloat (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Single_array* s, const MethodInfo_41E65C0* method);
// 0x42e65c0

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___endFloat
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Single_array *s,
                  MethodInfo_41E65C0 *method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int32_t iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar1 = (__this->fields).channels;
  if (iVar1 == 1) {
    if (s == (System_Single_array *)0x0) goto label_042e678c;
    uVar3 = s->max_length;
    if (0 < (int)uVar3) {
      uVar8 = 0;
      do {
        iVar4 = -1;
        if (s->m_Items[uVar8] <= 0.0 && s->m_Items[uVar8] != 0.0) {
label_042e66a0:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar5 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar5;
          iVar5 = iVar5 % ((__this->fields).skipFactor * iVar1);
          iVar4 = 0;
          (__this->fields).skipping = iVar5 < iVar1;
          if (iVar5 < iVar1) goto label_042e66a0;
          goto label_042e66e3;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar3 & 0xffffffff) != uVar8);
    }
  }
  else if (iVar1 == 2) {
    if (s == (System_Single_array *)0x0) {
label_042e678c:
      ThrowNullReferenceException();
    }
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
label_042e6787:
          ThrowIndexOutOfRangeException();
        }
        iVar4 = -1;
        if (s->m_Items[(int)uVar7] + s->m_Items[(int)(uVar7 + 1)] < 0.0) {
label_042e6600:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar5 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar5;
          iVar5 = iVar5 % ((__this->fields).skipFactor * iVar1);
          iVar4 = 0;
          (__this->fields).skipping = iVar5 < iVar1;
          if (iVar1 <= iVar5) {
            uVar8 = (ulong)(uint)((int)uVar7 / 2);
label_042e66e3:
            return (int32_t)uVar8;
          }
          goto label_042e6600;
        }
        uVar7 = uVar7 + 2;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  else {
    if (s == (System_Single_array *)0x0) goto label_042e678c;
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6787;
        iVar4 = -1;
        if (s->m_Items[(int)uVar7] + s->m_Items[(int)(uVar7 + 1)] < 0.0) {
label_042e6710:
          (__this->fields).sign = iVar4;
        }
        else if ((__this->fields).sign < 0) {
          iVar5 = (__this->fields).skipGroup;
          iVar6 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar6;
          iVar6 = iVar6 % ((__this->fields).skipFactor * iVar5);
          iVar4 = 0;
          (__this->fields).skipping = iVar6 < iVar5;
          if (iVar5 <= iVar6) {
            return (int)uVar7 / iVar1;
          }
          goto label_042e6710;
        }
        uVar7 = uVar7 + iVar1;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  return 0;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$processShort
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___processShort (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Int16_array* s, System_Int16_array* d, const MethodInfo_41E5AD0* method);
// 0x42e5ad0
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x42e5b4d: nop dword ptr [rax]
// asm:   0x42e5b9d: jmp 0x42e5baf
// asm:   0x42e5bf2: jmp 0x42e5e3b
// asm:   0x42e5c20: test al, al
// asm:   0x42e5c22: je 0x42e5c7c
// asm:   0x42e5c69: jmp 0x42e5c7c
// asm:   0x42e5ca3: jmp 0x42e5e3b
// asm:   0x42e5cfb: nop dword ptr [rax + rax]
// asm:   0x42e5d50: jmp 0x42e5d6f
// asm:   0x42e5db9: jmp 0x42e5e3b

int32_t Photon_Voice_AudioUtil_TempoUp_float___processShort
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Int16_array *s,System_Int16_array *d,
                  MethodInfo_41E5AD0 *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  
  iVar5 = (__this->fields).channels;
  if (iVar5 == 1) {
    if (s == (System_Int16_array *)0x0) goto label_042e5e56;
    if (0 < (int)s->max_length) {
      uVar14 = s->max_length & 0xffffffff;
      cVar7 = (__this->fields).skipping;
      uVar10 = 0;
      uVar13 = 0;
      do {
        while (sVar4 = s->m_Items[uVar10], -1 < sVar4) {
          if (-1 < (__this->fields).sign) goto joined_r0x042e5c7a;
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          cVar7 = iVar8 < iVar12;
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
          if ((bool)cVar7) goto label_042e5c24;
label_042e5c7c:
          if (d == (System_Int16_array *)0x0) goto label_042e5e56;
          if ((uint)d->max_length <= uVar13) goto label_042e5e51;
          lVar11 = (long)(int)uVar13;
          uVar13 = uVar13 + 1;
          d->m_Items[lVar11] = sVar4;
          uVar10 = uVar10 + 1;
          if (uVar14 == uVar10) goto label_042e5e3b;
        }
        (__this->fields).sign = -1;
joined_r0x042e5c7a:
        if (cVar7 == '\0') goto label_042e5c7c;
label_042e5c24:
        uVar10 = uVar10 + 1;
      } while (uVar14 != uVar10);
      goto label_042e5e3b;
    }
  }
  else if (iVar5 == 2) {
    if (s == (System_Int16_array *)0x0) {
label_042e5e56:
      ThrowNullReferenceException();
    }
    uVar6 = (uint)s->max_length;
    if (d != (System_Int16_array *)0x0) {
      uVar13 = 0;
      if (0 < (int)uVar6) {
        uVar9 = 1;
        do {
          while( true ) {
            if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e5e51;
            sVar4 = s->m_Items[(int)(uVar9 - 1)];
            if (-1 < (int)s->m_Items[(int)uVar9] + (int)sVar4) break;
            (__this->fields).sign = -1;
            if ((__this->fields).skipping == false) goto label_042e5baf;
label_042e5b50:
            iVar12 = uVar9 + 1;
            uVar9 = uVar9 + 2;
            if ((int)uVar6 <= iVar12) goto label_042e5e3b;
          }
          if ((__this->fields).sign < 0) {
            iVar12 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
            (__this->fields).skipping = iVar8 < iVar12;
            (__this->fields).sign = 0;
            if (iVar12 <= iVar8) goto label_042e5baf;
            goto label_042e5b50;
          }
          if ((__this->fields).skipping != false) goto label_042e5b50;
label_042e5baf:
          uVar2 = (uint)d->max_length;
          if (uVar2 <= uVar13) goto label_042e5e51;
          uVar1 = uVar13 + 1;
          d->m_Items[(int)uVar13] = sVar4;
          if (uVar2 <= uVar1) goto label_042e5e51;
          uVar13 = uVar13 + 2;
          d->m_Items[(int)uVar1] = s->m_Items[(int)uVar9];
          iVar12 = uVar9 + 1;
          uVar9 = uVar9 + 2;
        } while (iVar12 < (int)uVar6);
      }
      goto label_042e5e3b;
    }
    if (0 < (int)uVar6) {
      uVar13 = 0;
      do {
        if ((uVar6 <= uVar13) || (uVar6 <= uVar13 + 1)) {
label_042e5e51:
          ThrowIndexOutOfRangeException();
        }
        if ((int)s->m_Items[(int)(uVar13 + 1)] + (int)s->m_Items[(int)uVar13] < 0) {
          (__this->fields).sign = -1;
label_042e5e27:
          cVar7 = (__this->fields).skipping;
        }
        else {
          if (-1 < (__this->fields).sign) goto label_042e5e27;
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          cVar7 = iVar8 < iVar12;
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
        }
        if (cVar7 == '\0') goto label_042e5e56;
        uVar13 = uVar13 + 2;
      } while ((int)uVar13 < (int)uVar6);
    }
  }
  else {
    if (s == (System_Int16_array *)0x0) goto label_042e5e56;
    uVar6 = (uint)s->max_length;
    if (0 < (int)uVar6) {
      uVar9 = 0;
      uVar13 = 0;
      do {
        while( true ) {
          if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5))
          goto label_042e5e51;
          sVar4 = s->m_Items[(int)uVar9];
          if (-1 < (int)s->m_Items[(int)uVar2] + (int)sVar4) break;
          (__this->fields).sign = -1;
          if ((__this->fields).skipping != false) goto label_042e5d00;
label_042e5d6f:
          if (d == (System_Int16_array *)0x0) goto label_042e5e56;
          uVar1 = (uint)d->max_length;
          if (uVar1 <= uVar13) goto label_042e5e51;
          uVar3 = uVar13 + 1;
          d->m_Items[(int)uVar13] = sVar4;
          if (uVar1 <= uVar3) goto label_042e5e51;
          uVar13 = uVar13 + 2;
          d->m_Items[(int)uVar3] = s->m_Items[(int)uVar2];
          uVar9 = uVar9 + iVar5;
          if ((int)uVar6 <= (int)uVar9) goto label_042e5e3b;
        }
        if ((__this->fields).sign < 0) {
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
          if (iVar8 < iVar12) goto label_042e5d00;
          goto label_042e5d6f;
        }
        if ((__this->fields).skipping == false) goto label_042e5d6f;
label_042e5d00:
        uVar9 = uVar9 + iVar5;
      } while ((int)uVar9 < (int)uVar6);
      goto label_042e5e3b;
    }
  }
  uVar13 = 0;
label_042e5e3b:
  return (int)uVar13 / iVar5;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$processShort
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___processShort (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Int16_array* s, System_Int16_array* d, const MethodInfo_41E67A0* method);
// 0x42e67a0
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x42e681d: nop dword ptr [rax]
// asm:   0x42e686d: jmp 0x42e687f
// asm:   0x42e68c2: jmp 0x42e6b0b
// asm:   0x42e68f0: test al, al
// asm:   0x42e68f2: je 0x42e694c
// asm:   0x42e6939: jmp 0x42e694c
// asm:   0x42e6973: jmp 0x42e6b0b
// asm:   0x42e69cb: nop dword ptr [rax + rax]
// asm:   0x42e6a20: jmp 0x42e6a3f
// asm:   0x42e6a89: jmp 0x42e6b0b

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___processShort
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Int16_array *s,System_Int16_array *d,
                  MethodInfo_41E67A0 *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  
  iVar5 = (__this->fields).channels;
  if (iVar5 == 1) {
    if (s == (System_Int16_array *)0x0) goto label_042e6b26;
    if (0 < (int)s->max_length) {
      uVar14 = s->max_length & 0xffffffff;
      cVar7 = (__this->fields).skipping;
      uVar10 = 0;
      uVar13 = 0;
      do {
        while (sVar4 = s->m_Items[uVar10], -1 < sVar4) {
          if (-1 < (__this->fields).sign) goto joined_r0x042e694a;
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          cVar7 = iVar8 < iVar12;
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
          if ((bool)cVar7) goto label_042e68f4;
label_042e694c:
          if (d == (System_Int16_array *)0x0) goto label_042e6b26;
          if ((uint)d->max_length <= uVar13) goto label_042e6b21;
          lVar11 = (long)(int)uVar13;
          uVar13 = uVar13 + 1;
          d->m_Items[lVar11] = sVar4;
          uVar10 = uVar10 + 1;
          if (uVar14 == uVar10) goto label_042e6b0b;
        }
        (__this->fields).sign = -1;
joined_r0x042e694a:
        if (cVar7 == '\0') goto label_042e694c;
label_042e68f4:
        uVar10 = uVar10 + 1;
      } while (uVar14 != uVar10);
      goto label_042e6b0b;
    }
  }
  else if (iVar5 == 2) {
    if (s == (System_Int16_array *)0x0) {
label_042e6b26:
      ThrowNullReferenceException();
    }
    uVar6 = (uint)s->max_length;
    if (d != (System_Int16_array *)0x0) {
      uVar13 = 0;
      if (0 < (int)uVar6) {
        uVar9 = 1;
        do {
          while( true ) {
            if ((uVar6 <= uVar9 - 1) || (uVar6 <= uVar9)) goto label_042e6b21;
            sVar4 = s->m_Items[(int)(uVar9 - 1)];
            if (-1 < (int)s->m_Items[(int)uVar9] + (int)sVar4) break;
            (__this->fields).sign = -1;
            if ((__this->fields).skipping == false) goto label_042e687f;
label_042e6820:
            iVar12 = uVar9 + 1;
            uVar9 = uVar9 + 2;
            if ((int)uVar6 <= iVar12) goto label_042e6b0b;
          }
          if ((__this->fields).sign < 0) {
            iVar12 = (__this->fields).skipGroup;
            iVar8 = (__this->fields).waveCnt + 1;
            (__this->fields).waveCnt = iVar8;
            iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
            (__this->fields).skipping = iVar8 < iVar12;
            (__this->fields).sign = 0;
            if (iVar12 <= iVar8) goto label_042e687f;
            goto label_042e6820;
          }
          if ((__this->fields).skipping != false) goto label_042e6820;
label_042e687f:
          uVar2 = (uint)d->max_length;
          if (uVar2 <= uVar13) goto label_042e6b21;
          uVar1 = uVar13 + 1;
          d->m_Items[(int)uVar13] = sVar4;
          if (uVar2 <= uVar1) goto label_042e6b21;
          uVar13 = uVar13 + 2;
          d->m_Items[(int)uVar1] = s->m_Items[(int)uVar9];
          iVar12 = uVar9 + 1;
          uVar9 = uVar9 + 2;
        } while (iVar12 < (int)uVar6);
      }
      goto label_042e6b0b;
    }
    if (0 < (int)uVar6) {
      uVar13 = 0;
      do {
        if ((uVar6 <= uVar13) || (uVar6 <= uVar13 + 1)) {
label_042e6b21:
          ThrowIndexOutOfRangeException();
        }
        if ((int)s->m_Items[(int)(uVar13 + 1)] + (int)s->m_Items[(int)uVar13] < 0) {
          (__this->fields).sign = -1;
label_042e6af7:
          cVar7 = (__this->fields).skipping;
        }
        else {
          if (-1 < (__this->fields).sign) goto label_042e6af7;
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          cVar7 = iVar8 < iVar12;
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
        }
        if (cVar7 == '\0') goto label_042e6b26;
        uVar13 = uVar13 + 2;
      } while ((int)uVar13 < (int)uVar6);
    }
  }
  else {
    if (s == (System_Int16_array *)0x0) goto label_042e6b26;
    uVar6 = (uint)s->max_length;
    if (0 < (int)uVar6) {
      uVar9 = 0;
      uVar13 = 0;
      do {
        while( true ) {
          if (((uVar6 <= uVar9) || (uVar2 = uVar9 + 1, uVar6 <= uVar2)) || ((int)uVar9 < iVar5))
          goto label_042e6b21;
          sVar4 = s->m_Items[(int)uVar9];
          if (-1 < (int)s->m_Items[(int)uVar2] + (int)sVar4) break;
          (__this->fields).sign = -1;
          if ((__this->fields).skipping != false) goto label_042e69d0;
label_042e6a3f:
          if (d == (System_Int16_array *)0x0) goto label_042e6b26;
          uVar1 = (uint)d->max_length;
          if (uVar1 <= uVar13) goto label_042e6b21;
          uVar3 = uVar13 + 1;
          d->m_Items[(int)uVar13] = sVar4;
          if (uVar1 <= uVar3) goto label_042e6b21;
          uVar13 = uVar13 + 2;
          d->m_Items[(int)uVar3] = s->m_Items[(int)uVar2];
          uVar9 = uVar9 + iVar5;
          if ((int)uVar6 <= (int)uVar9) goto label_042e6b0b;
        }
        if ((__this->fields).sign < 0) {
          iVar12 = (__this->fields).skipGroup;
          iVar8 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar8;
          iVar8 = iVar8 % ((__this->fields).skipFactor * iVar12);
          (__this->fields).skipping = iVar8 < iVar12;
          (__this->fields).sign = 0;
          if (iVar8 < iVar12) goto label_042e69d0;
          goto label_042e6a3f;
        }
        if ((__this->fields).skipping == false) goto label_042e6a3f;
label_042e69d0:
        uVar9 = uVar9 + iVar5;
      } while ((int)uVar9 < (int)uVar6);
      goto label_042e6b0b;
    }
  }
  uVar13 = 0;
label_042e6b0b:
  return (int)uVar13 / iVar5;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$endShort
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp_float___endShort (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Int16_array* s, const MethodInfo_41E5E60* method);
// 0x42e5e60

int32_t Photon_Voice_AudioUtil_TempoUp_float___endShort
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Int16_array *s,
                  MethodInfo_41E5E60 *method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int32_t iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar1 = (__this->fields).channels;
  if (iVar1 == 1) {
    if (s == (System_Int16_array *)0x0) goto label_042e6019;
    uVar3 = s->max_length;
    if (0 < (int)uVar3) {
      uVar8 = 0;
      do {
        if (s->m_Items[uVar8] < 0) {
          iVar5 = -1;
label_042e5f45:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar4 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar4;
          iVar4 = iVar4 % ((__this->fields).skipFactor * iVar1);
          iVar5 = 0;
          (__this->fields).skipping = iVar4 < iVar1;
          if (iVar4 < iVar1) goto label_042e5f45;
          goto label_042e5f84;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar3 & 0xffffffff) != uVar8);
    }
  }
  else if (iVar1 == 2) {
    if (s == (System_Int16_array *)0x0) {
label_042e6019:
      ThrowNullReferenceException();
    }
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
label_042e6014:
          ThrowIndexOutOfRangeException();
        }
        if ((int)s->m_Items[(int)(uVar7 + 1)] + (int)s->m_Items[(int)uVar7] < 0) {
          iVar5 = -1;
label_042e5ea5:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar4 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar4;
          iVar4 = iVar4 % ((__this->fields).skipFactor * iVar1);
          iVar5 = 0;
          (__this->fields).skipping = iVar4 < iVar1;
          if (iVar1 <= iVar4) {
            uVar8 = (ulong)(uint)((int)uVar7 / 2);
label_042e5f84:
            return (int32_t)uVar8;
          }
          goto label_042e5ea5;
        }
        uVar7 = uVar7 + 2;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  else {
    if (s == (System_Int16_array *)0x0) goto label_042e6019;
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6014;
        if ((int)s->m_Items[(int)uVar7] + (int)s->m_Items[(int)(uVar7 + 1)] < 0) {
          iVar5 = -1;
label_042e5fa5:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar4 = (__this->fields).skipGroup;
          iVar6 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar6;
          iVar6 = iVar6 % ((__this->fields).skipFactor * iVar4);
          iVar5 = 0;
          (__this->fields).skipping = iVar6 < iVar4;
          if (iVar4 <= iVar6) {
            return (int)uVar7 / iVar1;
          }
          goto label_042e5fa5;
        }
        uVar7 = uVar7 + iVar1;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  return 0;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$endShort
// il2cpp: int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___endShort (Photon_Voice_AudioUtil_TempoUp_T__o* __this, System_Int16_array* s, const MethodInfo_41E6B30* method);
// 0x42e6b30

int32_t Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType___endShort
                  (Photon_Voice_AudioUtil_TempoUp_T__o *__this,System_Int16_array *s,
                  MethodInfo_41E6B30 *method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int32_t iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar1 = (__this->fields).channels;
  if (iVar1 == 1) {
    if (s == (System_Int16_array *)0x0) goto label_042e6ce9;
    uVar3 = s->max_length;
    if (0 < (int)uVar3) {
      uVar8 = 0;
      do {
        if (s->m_Items[uVar8] < 0) {
          iVar5 = -1;
label_042e6c15:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar4 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar4;
          iVar4 = iVar4 % ((__this->fields).skipFactor * iVar1);
          iVar5 = 0;
          (__this->fields).skipping = iVar4 < iVar1;
          if (iVar4 < iVar1) goto label_042e6c15;
          goto label_042e6c54;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar3 & 0xffffffff) != uVar8);
    }
  }
  else if (iVar1 == 2) {
    if (s == (System_Int16_array *)0x0) {
label_042e6ce9:
      ThrowNullReferenceException();
    }
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if ((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) {
label_042e6ce4:
          ThrowIndexOutOfRangeException();
        }
        if ((int)s->m_Items[(int)(uVar7 + 1)] + (int)s->m_Items[(int)uVar7] < 0) {
          iVar5 = -1;
label_042e6b75:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar1 = (__this->fields).skipGroup;
          iVar4 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar4;
          iVar4 = iVar4 % ((__this->fields).skipFactor * iVar1);
          iVar5 = 0;
          (__this->fields).skipping = iVar4 < iVar1;
          if (iVar1 <= iVar4) {
            uVar8 = (ulong)(uint)((int)uVar7 / 2);
label_042e6c54:
            return (int32_t)uVar8;
          }
          goto label_042e6b75;
        }
        uVar7 = uVar7 + 2;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  else {
    if (s == (System_Int16_array *)0x0) goto label_042e6ce9;
    uVar2 = (uint)s->max_length;
    if (0 < (int)uVar2) {
      uVar7 = 0;
      do {
        if (((uVar2 <= uVar7) || (uVar2 <= uVar7 + 1)) || ((int)uVar7 < iVar1)) goto label_042e6ce4;
        if ((int)s->m_Items[(int)uVar7] + (int)s->m_Items[(int)(uVar7 + 1)] < 0) {
          iVar5 = -1;
label_042e6c75:
          (__this->fields).sign = iVar5;
        }
        else if ((__this->fields).sign < 0) {
          iVar4 = (__this->fields).skipGroup;
          iVar6 = (__this->fields).waveCnt + 1;
          (__this->fields).waveCnt = iVar6;
          iVar6 = iVar6 % ((__this->fields).skipFactor * iVar4);
          iVar5 = 0;
          (__this->fields).skipping = iVar6 < iVar4;
          if (iVar4 <= iVar6) {
            return (int)uVar7 / iVar1;
          }
          goto label_042e6c75;
        }
        uVar7 = uVar7 + iVar1;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  return 0;
}


// Photon.Voice.AudioUtil.TempoUp<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_TempoUp_float____ctor (Photon_Voice_AudioUtil_TempoUp_T__o* __this, const MethodInfo_41E6020* method);
// 0x42e6020

void Photon_Voice_AudioUtil_TempoUp_float____ctor
               (Photon_Voice_AudioUtil_TempoUp_T__o *__this,MethodInfo_41E6020 *method)

{
  int32_t iVar1;
  
  if (Il2CppMethodInitialized_07540091 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07540091 = '\x01';
  }
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
  }
  iVar1 = System_Runtime_InteropServices_Marshal__SizeOf_float__35851a0
                    (0.0,(MethodInfo_35851A0 *)
                         method->klass->rgctx_data->_7_System_Runtime_InteropServices_Marshal_SizeOf_T_);
  (__this->fields).sizeofT = iVar1;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.TempoUp<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_TempoUp_T__o* __this, const MethodInfo_41E6CF0* method);
// 0x42e6cf0

void Photon_Voice_AudioUtil_TempoUp___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_TempoUp_T__o *__this,MethodInfo_41E6CF0 *method)

{
  MethodInfo *pMVar1;
  Il2CppMethodPointer pIVar2;
  InvokerMethod pIVar3;
  long lVar4;
  ulong __n;
  undefined8 *__s;
  undefined1 *puVar5;
  Photon_Voice_AudioUtil_TempoUp_T__c *pPVar6;
  undefined8 uStack_40;
  undefined8 *local_38;
  int32_t local_2c;
  
  if (g_data_07540094 == '\0') {
    uStack_40 = 0x42e6d1a;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    g_data_07540094 = '\x01';
  }
  pPVar6 = method->klass;
  __n = (ulong)(pPVar6->rgctx_data->_6_T->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __s = (undefined8 *)((long)&local_38 + lVar4);
  *(undefined8 *)((long)&uStack_40 + lVar4) = 0x42e6d52;
  memset(__s,0,__n);
  puVar5 = (undefined1 *)((long)&local_38 + lVar4);
  if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
    *(undefined8 *)((long)&uStack_40 + lVar4) = 0x42e6d6a;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    puVar5 = (undefined1 *)((long)&local_38 + lVar4);
    pPVar6 = method->klass;
  }
  pMVar1 = pPVar6->rgctx_data->_7_System_Runtime_InteropServices_Marshal_SizeOf_T_;
  pIVar2 = pMVar1->methodPointer;
  if (-1 < (int)(pPVar6->rgctx_data->_6_T->_1).byval_arg.bits) {
    __s = (undefined8 *)*__s;
  }
  pIVar3 = pMVar1->invoker_method;
  local_38 = __s;
  *(undefined8 *)(puVar5 + -8) = 0x42e6d9b;
  (*pIVar3)(pIVar2,pMVar1,(void *)0x0,&local_38,&local_2c);
  (__this->fields).sizeofT = local_2c;
  *(undefined8 *)(puVar5 + -8) = 0x42e6dac;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_Resampler_T__o* __this, int32_t dstSize, int32_t channels, const MethodInfo_403B600* method);
// 0x413b600

void Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_Resampler_T__o *__this,int32_t dstSize,int32_t channels,
               MethodInfo_403B600 *method)

{
  Il2CppClass *klass;
  System_Object_array *pSVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_0_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar1 = (System_Object_array *)SZArrayNew(klass,dstSize);
  (__this->fields).frameResampled = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frameResampled);
  (__this->fields).channels = channels;
  return;
}


// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$Process
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Process (Photon_Voice_AudioUtil_Resampler_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_403B660* method);
// 0x413b660

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Process
          (Photon_Voice_AudioUtil_Resampler_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_403B660 *method)

{
  System_Object_array *pSVar1;
  
  pSVar1 = (__this->fields).frameResampled;
  if (pSVar1 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  (*method->klass->rgctx_data->_3_Photon_Voice_AudioUtil_Resample_T_->methodPointer)
            (buf,pSVar1,(ulong)(uint)pSVar1->max_length,(ulong)(uint)(__this->fields).channels);
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).frameResampled;
}


// Photon.Voice.AudioUtil.Resampler<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_Resampler_T__o* __this, const MethodInfo_403B6A0* method);
// 0x413b6a0

void Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_Resampler_T__o *__this,MethodInfo_403B6A0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.LevelMeterDummy$$get_CurrentAvgAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentAvgAmp (Photon_Voice_AudioUtil_LevelMeterDummy_o* __this, const MethodInfo* method);
// 0x5803840

float Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentAvgAmp
                (Photon_Voice_AudioUtil_LevelMeterDummy_o *__this,MethodInfo *method)

{
  return 0.0;
}


// Photon.Voice.AudioUtil.LevelMeterDummy$$get_CurrentPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeterDummy_o* __this, const MethodInfo* method);
// 0x5803850

float Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentPeakAmp
                (Photon_Voice_AudioUtil_LevelMeterDummy_o *__this,MethodInfo *method)

{
  return 0.0;
}


// Photon.Voice.AudioUtil.LevelMeterDummy$$get_AccumAvgPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeterDummy__get_AccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeterDummy_o* __this, const MethodInfo* method);
// 0x5803860

float Photon_Voice_AudioUtil_LevelMeterDummy__get_AccumAvgPeakAmp
                (Photon_Voice_AudioUtil_LevelMeterDummy_o *__this,MethodInfo *method)

{
  return 0.0;
}


// Photon.Voice.AudioUtil.LevelMeterDummy$$ResetAccumAvgPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeterDummy__ResetAccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeterDummy_o* __this, const MethodInfo* method);
// 0x5803870

void Photon_Voice_AudioUtil_LevelMeterDummy__ResetAccumAvgPeakAmp
               (Photon_Voice_AudioUtil_LevelMeterDummy_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.LevelMeterDummy$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeterDummy___ctor (Photon_Voice_AudioUtil_LevelMeterDummy_o* __this, const MethodInfo* method);
// 0x5803880

void Photon_Voice_AudioUtil_LevelMeterDummy___ctor
               (Photon_Voice_AudioUtil_LevelMeterDummy_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_short____ctor (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_514A410* method);
// 0x524a410

void Photon_Voice_AudioUtil_LevelMeter_short____ctor
               (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo_514A410 *method)

{
  System_Single_array *pSVar1;
  uint32_t length;
  
  if (Il2CppMethodInitialized_075424d9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_075424d9 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  length = (numChannels * samplingRate) / 2;
  (__this->fields).bufferSize = length;
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
  (__this->fields).prevValues = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).prevValues);
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_float____ctor (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_514A500* method);
// 0x524a500

void Photon_Voice_AudioUtil_LevelMeter_float____ctor
               (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo_514A500 *method)

{
  System_Single_array *pSVar1;
  uint32_t length;
  
  if (Il2CppMethodInitialized_075424da == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_075424da = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  length = (numChannels * samplingRate) / 2;
  (__this->fields).bufferSize = length;
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
  (__this->fields).prevValues = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).prevValues);
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_514A5F0* method);
// 0x524a5f0

void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo_514A5F0 *method)

{
  System_Single_array *pSVar1;
  uint32_t length;
  
  if (Il2CppMethodInitialized_075424db == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_075424db = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  length = (numChannels * samplingRate) / 2;
  (__this->fields).bufferSize = length;
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
  (__this->fields).prevValues = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).prevValues);
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$get_CurrentAvgAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentAvgAmp (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, const MethodInfo_514A480* method);
// 0x524a480

float Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentAvgAmp
                (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,MethodInfo_514A480 *method)

{
  return ((__this->fields).ampSum / (float)(__this->fields).bufferSize) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$get_CurrentAvgAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_float___get_CurrentAvgAmp (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, const MethodInfo_514A570* method);
// 0x524a570

float Photon_Voice_AudioUtil_LevelMeter_float___get_CurrentAvgAmp
                (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,MethodInfo_514A570 *method)

{
  return ((__this->fields).ampSum / (float)(__this->fields).bufferSize) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_CurrentAvgAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_CurrentAvgAmp (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, const MethodInfo_514A660* method);
// 0x524a660

float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_CurrentAvgAmp
                (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,MethodInfo_514A660 *method)

{
  return ((__this->fields).ampSum / (float)(__this->fields).bufferSize) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$get_CurrentPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, const MethodInfo_514A4A0* method);
// 0x524a4a0

float Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,MethodInfo_514A4A0 *method)

{
  return (__this->fields).currentPeakAmp * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$get_CurrentPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_float___get_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, const MethodInfo_514A590* method);
// 0x524a590

float Photon_Voice_AudioUtil_LevelMeter_float___get_CurrentPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,MethodInfo_514A590 *method)

{
  return (__this->fields).currentPeakAmp * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_CurrentPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, const MethodInfo_514A680* method);
// 0x524a680

float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_CurrentPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,MethodInfo_514A680 *method)

{
  return (__this->fields).currentPeakAmp * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$set_CurrentPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_short___set_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, float value, const MethodInfo_514A4B0* method);
// 0x524a4b0

void Photon_Voice_AudioUtil_LevelMeter_short___set_CurrentPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,float value,MethodInfo_514A4B0 *method)

{
  (__this->fields).currentPeakAmp = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$set_CurrentPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_float___set_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, float value, const MethodInfo_514A5A0* method);
// 0x524a5a0

void Photon_Voice_AudioUtil_LevelMeter_float___set_CurrentPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,float value,MethodInfo_514A5A0 *method)

{
  (__this->fields).currentPeakAmp = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$set_CurrentPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___set_CurrentPeakAmp (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, float value, const MethodInfo_514A690* method);
// 0x524a690

void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___set_CurrentPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,float value,MethodInfo_514A690 *method)

{
  (__this->fields).currentPeakAmp = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$get_AccumAvgPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_short___get_AccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, const MethodInfo_514A4C0* method);
// 0x524a4c0

float Photon_Voice_AudioUtil_LevelMeter_short___get_AccumAvgPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,MethodInfo_514A4C0 *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).accumAvgPeakAmpCount;
  if (iVar1 == 0) {
    return 0.0;
  }
  return ((__this->fields).accumAvgPeakAmpSum / (float)iVar1) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$get_AccumAvgPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter_float___get_AccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, const MethodInfo_514A5B0* method);
// 0x524a5b0

float Photon_Voice_AudioUtil_LevelMeter_float___get_AccumAvgPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,MethodInfo_514A5B0 *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).accumAvgPeakAmpCount;
  if (iVar1 == 0) {
    return 0.0;
  }
  return ((__this->fields).accumAvgPeakAmpSum / (float)iVar1) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$get_AccumAvgPeakAmp
// il2cpp: float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_AccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, const MethodInfo_514A6A0* method);
// 0x524a6a0

float Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___get_AccumAvgPeakAmp
                (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,MethodInfo_514A6A0 *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).accumAvgPeakAmpCount;
  if (iVar1 == 0) {
    return 0.0;
  }
  return ((__this->fields).accumAvgPeakAmpSum / (float)iVar1) * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$ResetAccumAvgPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_short___ResetAccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, const MethodInfo_514A4E0* method);
// 0x524a4e0

void Photon_Voice_AudioUtil_LevelMeter_short___ResetAccumAvgPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,MethodInfo_514A4E0 *method)

{
  (__this->fields).accumAvgPeakAmpSum = 0.0;
  (__this->fields).accumAvgPeakAmpCount = 0;
  (__this->fields).ampPeak = 0.0;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$ResetAccumAvgPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_float___ResetAccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, const MethodInfo_514A5D0* method);
// 0x524a5d0

void Photon_Voice_AudioUtil_LevelMeter_float___ResetAccumAvgPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,MethodInfo_514A5D0 *method)

{
  (__this->fields).accumAvgPeakAmpSum = 0.0;
  (__this->fields).accumAvgPeakAmpCount = 0;
  (__this->fields).ampPeak = 0.0;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$ResetAccumAvgPeakAmp
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___ResetAccumAvgPeakAmp (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, const MethodInfo_514A6C0* method);
// 0x524a6c0

void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___ResetAccumAvgPeakAmp
               (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,MethodInfo_514A6C0 *method)

{
  (__this->fields).accumAvgPeakAmpSum = 0.0;
  (__this->fields).accumAvgPeakAmpCount = 0;
  (__this->fields).ampPeak = 0.0;
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<short>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_short___Dispose (Photon_Voice_AudioUtil_LevelMeter_short__o* __this, const MethodInfo_514A4F0* method);
// 0x524a4f0

void Photon_Voice_AudioUtil_LevelMeter_short___Dispose
               (Photon_Voice_AudioUtil_LevelMeter_short__o *__this,MethodInfo_514A4F0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<float>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter_float___Dispose (Photon_Voice_AudioUtil_LevelMeter_float__o* __this, const MethodInfo_514A5E0* method);
// 0x524a5e0

void Photon_Voice_AudioUtil_LevelMeter_float___Dispose
               (Photon_Voice_AudioUtil_LevelMeter_float__o *__this,MethodInfo_514A5E0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.LevelMeter<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_LevelMeter_T__o* __this, const MethodInfo_514A6D0* method);
// 0x524a6d0

void Photon_Voice_AudioUtil_LevelMeter___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_LevelMeter_T__o *__this,MethodInfo_514A6D0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.LevelMeterFloat$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeterFloat___ctor (Photon_Voice_AudioUtil_LevelMeterFloat_o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo* method);
// 0x5803890

void Photon_Voice_AudioUtil_LevelMeterFloat___ctor
               (Photon_Voice_AudioUtil_LevelMeterFloat_o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_LevelMeter_float_ctor);
    Il2CppMethodInitialized_07544e2b = '\x01';
  }
  Photon_Voice_AudioUtil_LevelMeter_float____ctor
            ((Photon_Voice_AudioUtil_LevelMeter_float__o *)__this,samplingRate,numChannels,
             (MethodInfo_514A500 *)MethodInfo_Photon_Voice_AudioUtil_LevelMeter_float_ctor);
  (__this->fields).norm = 1.0;
  return;
}


// Photon.Voice.AudioUtil.LevelMeterFloat$$Process
// il2cpp: System_Single_array* Photon_Voice_AudioUtil_LevelMeterFloat__Process (Photon_Voice_AudioUtil_LevelMeterFloat_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x58038e0

System_Single_array *
Photon_Voice_AudioUtil_LevelMeterFloat__Process
          (Photon_Voice_AudioUtil_LevelMeterFloat_o *__this,System_Single_array *buf,MethodInfo *method)

{
  int32_t *piVar1;
  ulong uVar2;
  System_Single_array *pSVar3;
  il2cpp_array_size_t iVar4;
  ulong uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if (buf == (System_Single_array *)0x0) {
label_058039a5:
    ThrowNullReferenceException();
  }
  uVar2 = buf->max_length;
  if (0 < (int)uVar2) {
    pSVar3 = (__this->fields).prevValues;
    if (pSVar3 == (System_Single_array *)0x0) goto label_058039a5;
    uVar6 = (__this->fields).prevValuesHead;
    iVar4 = pSVar3->max_length;
    uVar5 = 0;
    do {
      if ((uint)iVar4 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      fVar8 = buf->m_Items[uVar5];
      fVar7 = -fVar8;
      if (-fVar8 <= fVar8) {
        fVar7 = fVar8;
      }
      (__this->fields).ampSum = ((__this->fields).ampSum + fVar7) - pSVar3->m_Items[(int)uVar6];
      pSVar3->m_Items[(int)uVar6] = fVar7;
      fVar8 = (__this->fields).ampPeak;
      if (fVar8 < fVar7) {
        (__this->fields).ampPeak = fVar7;
        fVar8 = fVar7;
      }
      if (uVar6 == 0) {
        (__this->fields).currentPeakAmp = fVar8;
        (__this->fields).ampPeak = 0.0;
        (__this->fields).accumAvgPeakAmpSum = fVar8 + (__this->fields).accumAvgPeakAmpSum;
        piVar1 = &(__this->fields).accumAvgPeakAmpCount;
        *piVar1 = *piVar1 + 1;
      }
      uVar6 = (int)(uVar6 + 1) % (__this->fields).bufferSize;
      (__this->fields).prevValuesHead = uVar6;
      uVar5 = uVar5 + 1;
    } while ((uVar2 & 0xffffffff) != uVar5);
  }
  return buf;
}


// Photon.Voice.AudioUtil.LevelMeterShort$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_LevelMeterShort___ctor (Photon_Voice_AudioUtil_LevelMeterShort_o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo* method);
// 0x58039b0

void Photon_Voice_AudioUtil_LevelMeterShort___ctor
               (Photon_Voice_AudioUtil_LevelMeterShort_o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_LevelMeter_short_ctor);
    Il2CppMethodInitialized_07544e2c = '\x01';
  }
  Photon_Voice_AudioUtil_LevelMeter_short____ctor
            ((Photon_Voice_AudioUtil_LevelMeter_short__o *)__this,samplingRate,numChannels,
             (MethodInfo_514A410 *)MethodInfo_Photon_Voice_AudioUtil_LevelMeter_short_ctor);
  (__this->fields).norm = 3.051851e-05;
  return;
}


// Photon.Voice.AudioUtil.LevelMeterShort$$Process
// il2cpp: System_Int16_array* Photon_Voice_AudioUtil_LevelMeterShort__Process (Photon_Voice_AudioUtil_LevelMeterShort_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x5803a00

System_Int16_array *
Photon_Voice_AudioUtil_LevelMeterShort__Process
          (Photon_Voice_AudioUtil_LevelMeterShort_o *__this,System_Int16_array *buf,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  ulong uVar3;
  System_Single_array *pSVar4;
  short sVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  if (buf == (System_Int16_array *)0x0) {
label_05803ad8:
    ThrowNullReferenceException();
  }
  uVar3 = buf->max_length;
  if (0 < (int)uVar3) {
    uVar6 = 0;
    do {
      if ((uVar3 & 0xffffffff) == uVar6) {
label_05803ad3:
        ThrowIndexOutOfRangeException();
      }
      sVar5 = -buf->m_Items[uVar6];
      if (sVar5 < 0) {
        sVar5 = buf->m_Items[uVar6];
      }
      pSVar4 = (__this->fields).prevValues;
      if (pSVar4 == (System_Single_array *)0x0) goto label_05803ad8;
      uVar2 = (__this->fields).prevValuesHead;
      if ((uint)pSVar4->max_length <= uVar2) goto label_05803ad3;
      fVar8 = (float)(int)sVar5;
      (__this->fields).ampSum = ((__this->fields).ampSum + fVar8) - pSVar4->m_Items[(int)uVar2];
      pSVar4->m_Items[(int)uVar2] = fVar8;
      fVar7 = (__this->fields).ampPeak;
      if (fVar7 < fVar8) {
        (__this->fields).ampPeak = fVar8;
        fVar7 = fVar8;
      }
      if (uVar2 == 0) {
        (__this->fields).currentPeakAmp = fVar7;
        (__this->fields).ampPeak = 0.0;
        (__this->fields).accumAvgPeakAmpSum = fVar7 + (__this->fields).accumAvgPeakAmpSum;
        piVar1 = &(__this->fields).accumAvgPeakAmpCount;
        *piVar1 = *piVar1 + 1;
      }
      (__this->fields).prevValuesHead = (int)(uVar2 + 1) % (__this->fields).bufferSize;
      uVar6 = uVar6 + 1;
    } while ((uVar3 & 0xffffffff) != uVar6);
  }
  return buf;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$get_IsCalibrating
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___get_IsCalibrating (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A0A00* method);
// 0x47a0a00

bool Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___get_IsCalibrating
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A0A00 *method)

{
  return 0 < (__this->fields).calibrateCount;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$get_IsCalibrating
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___get_IsCalibrating (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A0D50* method);
// 0x47a0d50

bool Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___get_IsCalibrating
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A0D50 *method)

{
  return 0 < (__this->fields).calibrateCount;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$get_IsCalibrating
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___get_IsCalibrating (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A10A0* method);
// 0x47a10a0

bool Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___get_IsCalibrating
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A10A0 *method)

{
  return 0 < (__this->fields).calibrateCount;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short____ctor (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, Photon_Voice_AudioUtil_IVoiceDetector_o* voiceDetector, Photon_Voice_AudioUtil_ILevelMeter_o* levelMeter, int32_t samplingRate, int32_t channels, const MethodInfo_46A0A10* method);
// 0x47a0a10

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short____ctor
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,
               Photon_Voice_AudioUtil_IVoiceDetector_o *voiceDetector,
               Photon_Voice_AudioUtil_ILevelMeter_o *levelMeter,int32_t samplingRate,int32_t channels,
               MethodInfo_46A0A10 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesPerSec = samplingRate * channels;
  (__this->fields).voiceDetector = voiceDetector;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  (__this->fields).levelMeter = levelMeter;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float____ctor (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, Photon_Voice_AudioUtil_IVoiceDetector_o* voiceDetector, Photon_Voice_AudioUtil_ILevelMeter_o* levelMeter, int32_t samplingRate, int32_t channels, const MethodInfo_46A0D60* method);
// 0x47a0d60

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float____ctor
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,
               Photon_Voice_AudioUtil_IVoiceDetector_o *voiceDetector,
               Photon_Voice_AudioUtil_ILevelMeter_o *levelMeter,int32_t samplingRate,int32_t channels,
               MethodInfo_46A0D60 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesPerSec = samplingRate * channels;
  (__this->fields).voiceDetector = voiceDetector;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  (__this->fields).levelMeter = levelMeter;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, Photon_Voice_AudioUtil_IVoiceDetector_o* voiceDetector, Photon_Voice_AudioUtil_ILevelMeter_o* levelMeter, int32_t samplingRate, int32_t channels, const MethodInfo_46A10B0* method);
// 0x47a10b0

void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,
               Photon_Voice_AudioUtil_IVoiceDetector_o *voiceDetector,
               Photon_Voice_AudioUtil_ILevelMeter_o *levelMeter,int32_t samplingRate,int32_t channels,
               MethodInfo_46A10B0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesPerSec = samplingRate * channels;
  (__this->fields).voiceDetector = voiceDetector;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  (__this->fields).levelMeter = levelMeter;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Calibrate
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Calibrate (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_46A0A60* method);
// 0x47a0a60

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Calibrate
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_46A0A60 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541134 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    Il2CppMethodInitialized_07541134 = '\x01';
  }
  (__this->fields).calibrateCount = (durationMs * (__this->fields).valuesPerSec) / 1000;
  (__this->fields).onCalibrated = onCalibrated;
  Il2CppCodeGenWriteBarrier(&(__this->fields).onCalibrated);
  obj = (Il2CppObject *)(__this->fields).levelMeter;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
        pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 3);
        goto label_047a0b25;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,3);
label_047a0b25:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Calibrate
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Calibrate (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_46A0DB0* method);
// 0x47a0db0

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Calibrate
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_46A0DB0 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541136 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    Il2CppMethodInitialized_07541136 = '\x01';
  }
  (__this->fields).calibrateCount = (durationMs * (__this->fields).valuesPerSec) / 1000;
  (__this->fields).onCalibrated = onCalibrated;
  Il2CppCodeGenWriteBarrier(&(__this->fields).onCalibrated);
  obj = (Il2CppObject *)(__this->fields).levelMeter;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
        pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 3);
        goto label_047a0e75;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,3);
label_047a0e75:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Calibrate
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Calibrate (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_46A1100* method);
// 0x47a1100

void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Calibrate
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_46A1100 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541138 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    Il2CppMethodInitialized_07541138 = '\x01';
  }
  (__this->fields).calibrateCount = (durationMs * (__this->fields).valuesPerSec) / 1000;
  (__this->fields).onCalibrated = onCalibrated;
  Il2CppCodeGenWriteBarrier(&(__this->fields).onCalibrated);
  obj = (Il2CppObject *)(__this->fields).levelMeter;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
        pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 3);
        goto label_047a11c5;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,3);
label_047a11c5:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Process
// il2cpp: System_Int16_array* Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Process (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, System_Int16_array* buf, const MethodInfo_46A0B40* method);
// 0x47a0b40
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a0cdc: nop dword ptr [rax]

System_Int16_array *
Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Process
          (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,System_Int16_array *buf,
          MethodInfo_46A0B40 *method)

{
  Il2CppObject *pIVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_float__o *pSVar4;
  int iVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  
  if (Il2CppMethodInitialized_07541135 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07541135 = '\x01';
  }
  iVar5 = (__this->fields).calibrateCount;
  if (iVar5 == 0) {
    return buf;
  }
  if (buf != (System_Int16_array *)0x0) {
    iVar5 = iVar5 - (int)buf->max_length;
    (__this->fields).calibrateCount = iVar5;
    if (0 < iVar5) {
      return buf;
    }
    (__this->fields).calibrateCount = 0;
    pIVar1 = (Il2CppObject *)(__this->fields).levelMeter;
    if (pIVar1 != (Il2CppObject *)0x0) {
      obj = (Il2CppObject *)(__this->fields).voiceDetector;
      pIVar2 = pIVar1->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar3->interfaceType + lVar8) ==
              TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
            pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
            goto label_047a0c15;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,2);
label_047a0c15:
      fVar9 = (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
      if (obj != (Il2CppObject *)0x0) {
        pIVar2 = obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 3);
              goto label_047a0ca1;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,3);
label_047a0ca1:
        (*pVVar6->methodPtr)(obj,fVar9 + fVar9,pVVar6->method);
        pSVar4 = (__this->fields).onCalibrated;
        if (pSVar4 == (System_Action_float__o *)0x0) {
          return buf;
        }
        pIVar1 = (Il2CppObject *)(__this->fields).voiceDetector;
        if (pIVar1 != (Il2CppObject *)0x0) {
          pIVar2 = pIVar1->klass;
          uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar7 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar8 = 0;
            do {
              if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                  TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
                pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
                goto label_047a0d15;
              }
              lVar8 = lVar8 + 0x10;
            } while (uVar7 * 0x10 != lVar8);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,2);
label_047a0d15:
          (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
          (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code,(pSVar4->fields).method);
          return buf;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Process
// il2cpp: System_Single_array* Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Process (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, System_Single_array* buf, const MethodInfo_46A0E90* method);
// 0x47a0e90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a102c: nop dword ptr [rax]

System_Single_array *
Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Process
          (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,System_Single_array *buf,
          MethodInfo_46A0E90 *method)

{
  Il2CppObject *pIVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_float__o *pSVar4;
  int iVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  
  if (Il2CppMethodInitialized_07541137 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07541137 = '\x01';
  }
  iVar5 = (__this->fields).calibrateCount;
  if (iVar5 == 0) {
    return buf;
  }
  if (buf != (System_Single_array *)0x0) {
    iVar5 = iVar5 - (int)buf->max_length;
    (__this->fields).calibrateCount = iVar5;
    if (0 < iVar5) {
      return buf;
    }
    (__this->fields).calibrateCount = 0;
    pIVar1 = (Il2CppObject *)(__this->fields).levelMeter;
    if (pIVar1 != (Il2CppObject *)0x0) {
      obj = (Il2CppObject *)(__this->fields).voiceDetector;
      pIVar2 = pIVar1->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar3->interfaceType + lVar8) ==
              TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
            pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
            goto label_047a0f65;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,2);
label_047a0f65:
      fVar9 = (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
      if (obj != (Il2CppObject *)0x0) {
        pIVar2 = obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 3);
              goto label_047a0ff1;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,3);
label_047a0ff1:
        (*pVVar6->methodPtr)(obj,fVar9 + fVar9,pVVar6->method);
        pSVar4 = (__this->fields).onCalibrated;
        if (pSVar4 == (System_Action_float__o *)0x0) {
          return buf;
        }
        pIVar1 = (Il2CppObject *)(__this->fields).voiceDetector;
        if (pIVar1 != (Il2CppObject *)0x0) {
          pIVar2 = pIVar1->klass;
          uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar7 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar8 = 0;
            do {
              if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                  TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
                pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
                goto label_047a1065;
              }
              lVar8 = lVar8 + 0x10;
            } while (uVar7 * 0x10 != lVar8);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,2);
label_047a1065:
          (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
          (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code,(pSVar4->fields).method);
          return buf;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Process
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Process (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_46A11E0* method);
// 0x47a11e0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a137c: nop dword ptr [rax]

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Process
          (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_46A11E0 *method)

{
  Il2CppObject *pIVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_float__o *pSVar4;
  int iVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  
  if (Il2CppMethodInitialized_07541139 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ILevelMeter);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07541139 = '\x01';
  }
  iVar5 = (__this->fields).calibrateCount;
  if (iVar5 == 0) {
    return buf;
  }
  if (buf != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    iVar5 = iVar5 - (int)buf->max_length;
    (__this->fields).calibrateCount = iVar5;
    if (0 < iVar5) {
      return buf;
    }
    (__this->fields).calibrateCount = 0;
    pIVar1 = (Il2CppObject *)(__this->fields).levelMeter;
    if (pIVar1 != (Il2CppObject *)0x0) {
      obj = (Il2CppObject *)(__this->fields).voiceDetector;
      pIVar2 = pIVar1->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_ILevelMeter_c **)((long)&pIVar3->interfaceType + lVar8) ==
              TypeInfo_Photon_Voice_AudioUtil_ILevelMeter) {
            pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
            goto label_047a12b5;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ILevelMeter,2);
label_047a12b5:
      fVar9 = (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
      if (obj != (Il2CppObject *)0x0) {
        pIVar2 = obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 3);
              goto label_047a1341;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,3);
label_047a1341:
        (*pVVar6->methodPtr)(obj,fVar9 + fVar9,pVVar6->method);
        pSVar4 = (__this->fields).onCalibrated;
        if (pSVar4 == (System_Action_float__o *)0x0) {
          return buf;
        }
        pIVar1 = (Il2CppObject *)(__this->fields).voiceDetector;
        if (pIVar1 != (Il2CppObject *)0x0) {
          pIVar2 = pIVar1->klass;
          uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar7 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar8 = 0;
            do {
              if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar8) ==
                  TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
                pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
                goto label_047a13b5;
              }
              lVar8 = lVar8 + 0x10;
            } while (uVar7 * 0x10 != lVar8);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,2);
label_047a13b5:
          (*pVVar6->methodPtr)(pIVar1,pVVar6->method);
          (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code,(pSVar4->fields).method);
          return buf;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<short>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Dispose (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A0D40* method);
// 0x47a0d40

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Dispose
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A0D40 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<float>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Dispose (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A1090* method);
// 0x47a1090

void Photon_Voice_AudioUtil_VoiceDetectorCalibration_float___Dispose
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A1090 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorCalibration<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o* __this, const MethodInfo_46A13E0* method);
// 0x47a13e0

void Photon_Voice_AudioUtil_VoiceDetectorCalibration___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *__this,MethodInfo_46A13E0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_On
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetectorDummy__get_On (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803ae0

bool Photon_Voice_AudioUtil_VoiceDetectorDummy__get_On
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_On
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_On (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, bool value, const MethodInfo* method);
// 0x5803af0

void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_On
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,bool value,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_Threshold
// il2cpp: float Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Threshold (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803b00

float Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Threshold
                (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  return 0.0;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_Threshold
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_Threshold (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, float value, const MethodInfo* method);
// 0x5803b10

void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_Threshold
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,float value,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_Detected
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Detected (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803b20

bool Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Detected
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_ActivityDelayMs
// il2cpp: int32_t Photon_Voice_AudioUtil_VoiceDetectorDummy__get_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803b30

int32_t Photon_Voice_AudioUtil_VoiceDetectorDummy__get_ActivityDelayMs
                  (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  return 0;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_ActivityDelayMs
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, int32_t value, const MethodInfo* method);
// 0x5803b40

void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_ActivityDelayMs
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,int32_t value,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$get_DetectedTime
// il2cpp: System_DateTime_o Photon_Voice_AudioUtil_VoiceDetectorDummy__get_DetectedTime (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803b50

System_DateTime_o
Photon_Voice_AudioUtil_VoiceDetectorDummy__get_DetectedTime
          (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  return (System_DateTime_o)
         (System_DateTime_Fields)(__this->fields)._DetectedTime_k__BackingField.fields._dateData;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$set_DetectedTime
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_DetectedTime (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, System_DateTime_o value, const MethodInfo* method);
// 0x5803b60

void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_DetectedTime
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,System_DateTime_o value,MethodInfo *method
               )

{
  (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)value.fields._dateData;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$add_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__add_OnDetected (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, System_Action_o* value, const MethodInfo* method);
// 0x5803b70

void Photon_Voice_AudioUtil_VoiceDetectorDummy__add_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,System_Action_o *value,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$remove_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy__remove_OnDetected (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, System_Action_o* value, const MethodInfo* method);
// 0x5803b80

void Photon_Voice_AudioUtil_VoiceDetectorDummy__remove_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,System_Action_o *value,MethodInfo *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorDummy$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorDummy___ctor (Photon_Voice_AudioUtil_VoiceDetectorDummy_o* __this, const MethodInfo* method);
// 0x5803b90

void Photon_Voice_AudioUtil_VoiceDetectorDummy___ctor
               (Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_On
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector_short___get_On (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A13F0* method);
// 0x47a13f0

bool Photon_Voice_AudioUtil_VoiceDetector_short___get_On
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A13F0 *method)

{
  return (__this->fields)._On_k__BackingField;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_On
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector_float___get_On (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A16B0* method);
// 0x47a16b0

bool Photon_Voice_AudioUtil_VoiceDetector_float___get_On
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A16B0 *method)

{
  return (__this->fields)._On_k__BackingField;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_On
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_On (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A1970* method);
// 0x47a1970

bool Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_On
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A1970 *method)

{
  return (__this->fields)._On_k__BackingField;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_On
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___set_On (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, bool value, const MethodInfo_46A1400* method);
// 0x47a1400

void Photon_Voice_AudioUtil_VoiceDetector_short___set_On
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,bool value,MethodInfo_46A1400 *method)

{
  (__this->fields)._On_k__BackingField = value;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_On
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___set_On (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, bool value, const MethodInfo_46A16C0* method);
// 0x47a16c0

void Photon_Voice_AudioUtil_VoiceDetector_float___set_On
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,bool value,MethodInfo_46A16C0 *method)

{
  (__this->fields)._On_k__BackingField = value;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_On
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_On (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, bool value, const MethodInfo_46A1980* method);
// 0x47a1980

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_On
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,bool value,MethodInfo_46A1980 *method)

{
  (__this->fields)._On_k__BackingField = value;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_Threshold
// il2cpp: float Photon_Voice_AudioUtil_VoiceDetector_short___get_Threshold (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A1410* method);
// 0x47a1410

float Photon_Voice_AudioUtil_VoiceDetector_short___get_Threshold
                (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A1410 *method)

{
  return (__this->fields).threshold * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_Threshold
// il2cpp: float Photon_Voice_AudioUtil_VoiceDetector_float___get_Threshold (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A16D0* method);
// 0x47a16d0

float Photon_Voice_AudioUtil_VoiceDetector_float___get_Threshold
                (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A16D0 *method)

{
  return (__this->fields).threshold * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_Threshold
// il2cpp: float Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_Threshold (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A1990* method);
// 0x47a1990

float Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_Threshold
                (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A1990 *method)

{
  return (__this->fields).threshold * (__this->fields).norm;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_Threshold
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___set_Threshold (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, float value, const MethodInfo_46A1420* method);
// 0x47a1420

void Photon_Voice_AudioUtil_VoiceDetector_short___set_Threshold
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,float value,MethodInfo_46A1420 *method)

{
  (__this->fields).threshold = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_Threshold
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___set_Threshold (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, float value, const MethodInfo_46A16E0* method);
// 0x47a16e0

void Photon_Voice_AudioUtil_VoiceDetector_float___set_Threshold
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,float value,MethodInfo_46A16E0 *method)

{
  (__this->fields).threshold = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_Threshold
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_Threshold (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, float value, const MethodInfo_46A19A0* method);
// 0x47a19a0

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_Threshold
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,float value,MethodInfo_46A19A0 *method)

{
  (__this->fields).threshold = value / (__this->fields).norm;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_Detected
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector_short___get_Detected (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A1430* method);
// 0x47a1430

bool Photon_Voice_AudioUtil_VoiceDetector_short___get_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A1430 *method)

{
  return (__this->fields).detected;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_Detected
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector_float___get_Detected (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A16F0* method);
// 0x47a16f0

bool Photon_Voice_AudioUtil_VoiceDetector_float___get_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A16F0 *method)

{
  return (__this->fields).detected;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_Detected
// il2cpp: bool Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_Detected (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A19B0* method);
// 0x47a19b0

bool Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A19B0 *method)

{
  return (__this->fields).detected;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_Detected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, bool value, const MethodInfo_46A1440* method);
// 0x47a1440
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a1457: jmp 0x47a14bc

void Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,bool value,MethodInfo_46A1440 *method)

{
  char cVar1;
  System_Action_o *pSVar2;
  System_DateTime_o SVar3;
  
  if (Il2CppMethodInitialized_0754113a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    Il2CppMethodInitialized_0754113a = '\x01';
    cVar1 = (__this->fields).detected;
  }
  else {
    cVar1 = (__this->fields).detected;
  }
  if ((bool)cVar1 != value) {
    (__this->fields).detected = value;
    if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
    }
    SVar3 = System_DateTime__get_Now((MethodInfo *)0x0);
    (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)SVar3.fields._dateData;
    if (((__this->fields).detected != false) &&
       (pSVar2 = (__this->fields).OnDetected, pSVar2 != (System_Action_o *)0x0)) {
      (*(code *)(pSVar2->fields).invoke_impl)((pSVar2->fields).method_code,(pSVar2->fields).method);
      return;
    }
  }
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_Detected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, bool value, const MethodInfo_46A1700* method);
// 0x47a1700
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a1717: jmp 0x47a177c

void Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,bool value,MethodInfo_46A1700 *method)

{
  char cVar1;
  System_Action_o *pSVar2;
  System_DateTime_o SVar3;
  
  if (Il2CppMethodInitialized_0754113d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    Il2CppMethodInitialized_0754113d = '\x01';
    cVar1 = (__this->fields).detected;
  }
  else {
    cVar1 = (__this->fields).detected;
  }
  if ((bool)cVar1 != value) {
    (__this->fields).detected = value;
    if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
    }
    SVar3 = System_DateTime__get_Now((MethodInfo *)0x0);
    (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)SVar3.fields._dateData;
    if (((__this->fields).detected != false) &&
       (pSVar2 = (__this->fields).OnDetected, pSVar2 != (System_Action_o *)0x0)) {
      (*(code *)(pSVar2->fields).invoke_impl)((pSVar2->fields).method_code,(pSVar2->fields).method);
      return;
    }
  }
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_Detected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_Detected (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, bool value, const MethodInfo_46A19C0* method);
// 0x47a19c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a19db: jmp 0x47a1a51

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_Detected
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,bool value,MethodInfo_46A19C0 *method)

{
  char cVar1;
  System_Action_o *pSVar2;
  code *vtableDispatch;
  System_DateTime_o SVar3;
  undefined8 extraout_RDX;
  
  if (Il2CppMethodInitialized_07541140 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    Il2CppMethodInitialized_07541140 = '\x01';
    cVar1 = (__this->fields).detected;
  }
  else {
    cVar1 = (__this->fields).detected;
  }
  if ((bool)cVar1 != value) {
    (__this->fields).detected = value;
    if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
    }
    SVar3 = System_DateTime__get_Now((MethodInfo *)0x0);
    (*method->klass->rgctx_data->_1_Photon_Voice_AudioUtil_VoiceDetector_T__set_DetectedTime->methodPointer)
              (__this,SVar3.fields._dateData);
    if (((__this->fields).detected != false) &&
       (pSVar2 = (__this->fields).OnDetected, pSVar2 != (System_Action_o *)0x0)) {
      vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar2->fields).method_code,(pSVar2->fields).method,extraout_RDX,vtableDispatch);
      return;
    }
  }
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_DetectedTime
// il2cpp: System_DateTime_o Photon_Voice_AudioUtil_VoiceDetector_short___get_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A14D0* method);
// 0x47a14d0

System_DateTime_o
Photon_Voice_AudioUtil_VoiceDetector_short___get_DetectedTime
          (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A14D0 *method)

{
  return (System_DateTime_o)
         (System_DateTime_Fields)(__this->fields)._DetectedTime_k__BackingField.fields._dateData;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_DetectedTime
// il2cpp: System_DateTime_o Photon_Voice_AudioUtil_VoiceDetector_float___get_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A1790* method);
// 0x47a1790

System_DateTime_o
Photon_Voice_AudioUtil_VoiceDetector_float___get_DetectedTime
          (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A1790 *method)

{
  return (System_DateTime_o)
         (System_DateTime_Fields)(__this->fields)._DetectedTime_k__BackingField.fields._dateData;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_DetectedTime
// il2cpp: System_DateTime_o Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A1A60* method);
// 0x47a1a60

System_DateTime_o
Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_DetectedTime
          (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A1A60 *method)

{
  return (System_DateTime_o)
         (System_DateTime_Fields)(__this->fields)._DetectedTime_k__BackingField.fields._dateData;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_DetectedTime
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___set_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, System_DateTime_o value, const MethodInfo_46A14E0* method);
// 0x47a14e0

void Photon_Voice_AudioUtil_VoiceDetector_short___set_DetectedTime
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,System_DateTime_o value,
               MethodInfo_46A14E0 *method)

{
  (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)value.fields._dateData;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_DetectedTime
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___set_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, System_DateTime_o value, const MethodInfo_46A17A0* method);
// 0x47a17a0

void Photon_Voice_AudioUtil_VoiceDetector_float___set_DetectedTime
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,System_DateTime_o value,
               MethodInfo_46A17A0 *method)

{
  (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)value.fields._dateData;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_DetectedTime
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_DetectedTime (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, System_DateTime_o value, const MethodInfo_46A1A70* method);
// 0x47a1a70

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_DetectedTime
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,System_DateTime_o value,
               MethodInfo_46A1A70 *method)

{
  (__this->fields)._DetectedTime_k__BackingField.fields._dateData = (uint64_t)value.fields._dateData;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$get_ActivityDelayMs
// il2cpp: int32_t Photon_Voice_AudioUtil_VoiceDetector_short___get_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A14F0* method);
// 0x47a14f0

int32_t Photon_Voice_AudioUtil_VoiceDetector_short___get_ActivityDelayMs
                  (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A14F0 *method)

{
  return (__this->fields).activityDelay;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$get_ActivityDelayMs
// il2cpp: int32_t Photon_Voice_AudioUtil_VoiceDetector_float___get_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A17B0* method);
// 0x47a17b0

int32_t Photon_Voice_AudioUtil_VoiceDetector_float___get_ActivityDelayMs
                  (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A17B0 *method)

{
  return (__this->fields).activityDelay;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$get_ActivityDelayMs
// il2cpp: int32_t Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A1A80* method);
// 0x47a1a80

int32_t Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___get_ActivityDelayMs
                  (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A1A80 *method)

{
  return (__this->fields).activityDelay;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$set_ActivityDelayMs
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___set_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, int32_t value, const MethodInfo_46A1500* method);
// 0x47a1500

void Photon_Voice_AudioUtil_VoiceDetector_short___set_ActivityDelayMs
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,int32_t value,MethodInfo_46A1500 *method
               )

{
  (__this->fields).activityDelay = value;
  (__this->fields).activityDelayValuesCount = (value * (__this->fields).valuesCountPerSec) / 1000;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$set_ActivityDelayMs
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___set_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, int32_t value, const MethodInfo_46A17C0* method);
// 0x47a17c0

void Photon_Voice_AudioUtil_VoiceDetector_float___set_ActivityDelayMs
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,int32_t value,MethodInfo_46A17C0 *method
               )

{
  (__this->fields).activityDelay = value;
  (__this->fields).activityDelayValuesCount = (value * (__this->fields).valuesCountPerSec) / 1000;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$set_ActivityDelayMs
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_ActivityDelayMs (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, int32_t value, const MethodInfo_46A1A90* method);
// 0x47a1a90

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___set_ActivityDelayMs
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,int32_t value,MethodInfo_46A1A90 *method)

{
  (__this->fields).activityDelay = value;
  (__this->fields).activityDelayValuesCount = (value * (__this->fields).valuesCountPerSec) / 1000;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$add_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___add_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, System_Action_o* value, const MethodInfo_46A1530* method);
// 0x47a1530

void Photon_Voice_AudioUtil_VoiceDetector_short___add_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,System_Action_o *value,
               MethodInfo_46A1530 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_0754113b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_0754113b = '\x01';
  }
  a = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,a);
    bVar2 = pSVar1 == a;
    a = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$add_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___add_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, System_Action_o* value, const MethodInfo_46A17F0* method);
// 0x47a17f0

void Photon_Voice_AudioUtil_VoiceDetector_float___add_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,System_Action_o *value,
               MethodInfo_46A17F0 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_0754113e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_0754113e = '\x01';
  }
  a = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,a);
    bVar2 = pSVar1 == a;
    a = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$add_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___add_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, System_Action_o* value, const MethodInfo_46A1AC0* method);
// 0x47a1ac0

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___add_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,System_Action_o *value,
               MethodInfo_46A1AC0 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07541141 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_07541141 = '\x01';
  }
  a = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,a);
    bVar2 = pSVar1 == a;
    a = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$remove_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___remove_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, System_Action_o* value, const MethodInfo_46A15C0* method);
// 0x47a15c0

void Photon_Voice_AudioUtil_VoiceDetector_short___remove_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,System_Action_o *value,
               MethodInfo_46A15C0 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_0754113c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_0754113c = '\x01';
  }
  source = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,source);
    bVar2 = pSVar1 == source;
    source = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$remove_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___remove_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, System_Action_o* value, const MethodInfo_46A1880* method);
// 0x47a1880

void Photon_Voice_AudioUtil_VoiceDetector_float___remove_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,System_Action_o *value,
               MethodInfo_46A1880 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_0754113f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_0754113f = '\x01';
  }
  source = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,source);
    bVar2 = pSVar1 == source;
    source = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$remove_OnDetected
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___remove_OnDetected (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, System_Action_o* value, const MethodInfo_46A1B50* method);
// 0x47a1b50

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___remove_OnDetected
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,System_Action_o *value,
               MethodInfo_46A1B50 *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07541142 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_07541142 = '\x01';
  }
  source = (__this->fields).OnDetected;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDetected,value_00,source);
    bVar2 = pSVar1 == source;
    source = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short____ctor (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_46A1650* method);
// 0x47a1650

void Photon_Voice_AudioUtil_VoiceDetector_short____ctor
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,int32_t samplingRate,int32_t numChannels
               ,MethodInfo_46A1650 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesCountPerSec = samplingRate * numChannels;
  (__this->fields).activityDelay = 500;
  (__this->fields).activityDelayValuesCount = (samplingRate * numChannels * 500) / 1000;
  (__this->fields)._On_k__BackingField = true;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float____ctor (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_46A1910* method);
// 0x47a1910

void Photon_Voice_AudioUtil_VoiceDetector_float____ctor
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,int32_t samplingRate,int32_t numChannels
               ,MethodInfo_46A1910 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesCountPerSec = samplingRate * numChannels;
  (__this->fields).activityDelay = 500;
  (__this->fields).activityDelayValuesCount = (samplingRate * numChannels * 500) / 1000;
  (__this->fields)._On_k__BackingField = true;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo_46A1BE0* method);
// 0x47a1be0

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo_46A1BE0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).valuesCountPerSec = samplingRate * numChannels;
  (*method->klass->rgctx_data->_2_Photon_Voice_AudioUtil_VoiceDetector_T__set_ActivityDelayMs->methodPointer)
            (__this,500);
  (*method->klass->rgctx_data->_3_Photon_Voice_AudioUtil_VoiceDetector_T__set_On->methodPointer)(__this,1);
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<short>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_short___Dispose (Photon_Voice_AudioUtil_VoiceDetector_short__o* __this, const MethodInfo_46A16A0* method);
// 0x47a16a0

void Photon_Voice_AudioUtil_VoiceDetector_short___Dispose
               (Photon_Voice_AudioUtil_VoiceDetector_short__o *__this,MethodInfo_46A16A0 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<float>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector_float___Dispose (Photon_Voice_AudioUtil_VoiceDetector_float__o* __this, const MethodInfo_46A1960* method);
// 0x47a1960

void Photon_Voice_AudioUtil_VoiceDetector_float___Dispose
               (Photon_Voice_AudioUtil_VoiceDetector_float__o *__this,MethodInfo_46A1960 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetector<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_VoiceDetector_T__o* __this, const MethodInfo_46A1C40* method);
// 0x47a1c40

void Photon_Voice_AudioUtil_VoiceDetector___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_VoiceDetector_T__o *__this,MethodInfo_46A1C40 *method)

{
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorFloat$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorFloat___ctor (Photon_Voice_AudioUtil_VoiceDetectorFloat_o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo* method);
// 0x5803ba0

void Photon_Voice_AudioUtil_VoiceDetectorFloat___ctor
               (Photon_Voice_AudioUtil_VoiceDetectorFloat_o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_ctor);
    Il2CppMethodInitialized_07544e2d = '\x01';
  }
  Photon_Voice_AudioUtil_VoiceDetector_float____ctor
            ((Photon_Voice_AudioUtil_VoiceDetector_float__o *)__this,samplingRate,numChannels,
             (MethodInfo_46A1910 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_ctor);
  (__this->fields).norm = 1.0;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorFloat$$Process
// il2cpp: System_Single_array* Photon_Voice_AudioUtil_VoiceDetectorFloat__Process (Photon_Voice_AudioUtil_VoiceDetectorFloat_o* __this, System_Single_array* buffer, const MethodInfo* method);
// 0x5803bf0

System_Single_array *
Photon_Voice_AudioUtil_VoiceDetectorFloat__Process
          (Photon_Voice_AudioUtil_VoiceDetectorFloat_o *__this,System_Single_array *buffer,MethodInfo *method)

{
  float *pfVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  if (Il2CppMethodInitialized_07544e2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_get_Detected);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_get_On);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_set_Detected);
    Il2CppMethodInitialized_07544e2e = '\x01';
  }
  if ((__this->fields)._On_k__BackingField != false) {
    if (buffer == (System_Single_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((int)buffer->max_length < 1) {
      iVar3 = (__this->fields).autoSilenceCounter;
    }
    else {
      uVar2 = buffer->max_length & 0xffffffff;
      uVar4 = 0;
      do {
        if (uVar2 <= uVar4) {
          ThrowIndexOutOfRangeException();
        }
        pfVar1 = &(__this->fields).threshold;
        if (buffer->m_Items[uVar4] < *pfVar1 || buffer->m_Items[uVar4] == *pfVar1) {
          iVar3 = (__this->fields).autoSilenceCounter + 1;
          (__this->fields).autoSilenceCounter = iVar3;
        }
        else {
          Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected
                    ((Photon_Voice_AudioUtil_VoiceDetector_float__o *)__this,true,
                     (MethodInfo_46A1700 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_set_Detected)
          ;
          (__this->fields).autoSilenceCounter = 0;
          uVar2 = (ulong)(uint)buffer->max_length;
          iVar3 = 0;
        }
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < (long)(int)uVar2);
    }
    if ((__this->fields).activityDelayValuesCount < iVar3) {
      Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected
                ((Photon_Voice_AudioUtil_VoiceDetector_float__o *)__this,false,
                 (MethodInfo_46A1700 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_set_Detected);
    }
    if ((__this->fields).detected == false) {
      buffer = (System_Single_array *)0x0;
    }
  }
  return buffer;
}


// Photon.Voice.AudioUtil.VoiceDetectorShort$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceDetectorShort___ctor (Photon_Voice_AudioUtil_VoiceDetectorShort_o* __this, int32_t samplingRate, int32_t numChannels, const MethodInfo* method);
// 0x5803cf0

void Photon_Voice_AudioUtil_VoiceDetectorShort___ctor
               (Photon_Voice_AudioUtil_VoiceDetectorShort_o *__this,int32_t samplingRate,int32_t numChannels,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_ctor);
    Il2CppMethodInitialized_07544e2f = '\x01';
  }
  Photon_Voice_AudioUtil_VoiceDetector_short____ctor
            ((Photon_Voice_AudioUtil_VoiceDetector_short__o *)__this,samplingRate,numChannels,
             (MethodInfo_46A1650 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_ctor);
  (__this->fields).norm = 3.051851e-05;
  return;
}


// Photon.Voice.AudioUtil.VoiceDetectorShort$$Process
// il2cpp: System_Int16_array* Photon_Voice_AudioUtil_VoiceDetectorShort__Process (Photon_Voice_AudioUtil_VoiceDetectorShort_o* __this, System_Int16_array* buffer, const MethodInfo* method);
// 0x5803d40

System_Int16_array *
Photon_Voice_AudioUtil_VoiceDetectorShort__Process
          (Photon_Voice_AudioUtil_VoiceDetectorShort_o *__this,System_Int16_array *buffer,MethodInfo *method)

{
  float *pfVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  if (Il2CppMethodInitialized_07544e30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_get_Detected);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_get_On);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_set_Detected);
    Il2CppMethodInitialized_07544e30 = '\x01';
  }
  if ((__this->fields)._On_k__BackingField != false) {
    if (buffer == (System_Int16_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((int)buffer->max_length < 1) {
      iVar3 = (__this->fields).autoSilenceCounter;
    }
    else {
      uVar2 = buffer->max_length & 0xffffffff;
      uVar4 = 0;
      do {
        if (uVar2 <= uVar4) {
          ThrowIndexOutOfRangeException();
        }
        pfVar1 = &(__this->fields).threshold;
        if ((float)(int)buffer->m_Items[uVar4] < *pfVar1 || (float)(int)buffer->m_Items[uVar4] == *pfVar1) {
          iVar3 = (__this->fields).autoSilenceCounter + 1;
          (__this->fields).autoSilenceCounter = iVar3;
        }
        else {
          Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected
                    ((Photon_Voice_AudioUtil_VoiceDetector_short__o *)__this,true,
                     (MethodInfo_46A1440 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_set_Detected)
          ;
          (__this->fields).autoSilenceCounter = 0;
          uVar2 = (ulong)(uint)buffer->max_length;
          iVar3 = 0;
        }
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < (long)(int)uVar2);
    }
    if ((__this->fields).activityDelayValuesCount < iVar3) {
      Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected
                ((Photon_Voice_AudioUtil_VoiceDetector_short__o *)__this,false,
                 (MethodInfo_46A1440 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_set_Detected);
    }
    if ((__this->fields).detected == false) {
      buffer = (System_Int16_array *)0x0;
    }
  }
  return buffer;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_LevelMeter (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, const MethodInfo_46A1C50* method);
// 0x47a1c50

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_LevelMeter
          (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,MethodInfo_46A1C50 *method)

{
  return (__this->fields)._LevelMeter_k__BackingField;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$set_LevelMeter
// il2cpp: void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_LevelMeter (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, Photon_Voice_AudioUtil_ILevelMeter_o* value, const MethodInfo_46A1C60* method);
// 0x47a1c60

void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_LevelMeter
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,
               Photon_Voice_AudioUtil_ILevelMeter_o *value,MethodInfo_46A1C60 *method)

{
  (__this->fields)._LevelMeter_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LevelMeter_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_VoiceDetector (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, const MethodInfo_46A1C70* method);
// 0x47a1c70

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_VoiceDetector
          (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,MethodInfo_46A1C70 *method)

{
  return (__this->fields)._VoiceDetector_k__BackingField;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$set_VoiceDetector
// il2cpp: void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_VoiceDetector (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, Photon_Voice_AudioUtil_IVoiceDetector_o* value, const MethodInfo_46A1C80* method);
// 0x47a1c80

void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_VoiceDetector
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,
               Photon_Voice_AudioUtil_IVoiceDetector_o *value,MethodInfo_46A1C80 *method)

{
  (__this->fields)._VoiceDetector_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._VoiceDetector_k__BackingField);
  return;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType____ctor (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, int32_t samplingRate, int32_t channels, const MethodInfo_46A1C90* method);
// 0x47a1c90
// fidelity: the machine code has facts this C leaves out:
//   virtual call through vtable slot 3

void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,int32_t samplingRate,
               int32_t channels,MethodInfo_46A1C90 *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  uint uVar5;
  Il2CppClass *pIVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  Photon_Voice_AudioUtil_LevelMeterShort_o *__this_00;
  Photon_Voice_AudioUtil_VoiceDetectorFloat_o *__this_01;
  Photon_Voice_AudioUtil_LevelMeterFloat_o *__this_02;
  undefined8 uVar9;
  undefined8 uVar10;
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *pPVar11;
  System_String_o *pSVar12;
  System_String_o *str1;
  System_Exception_o *__this_03;
  MethodInfo *pMVar13;
  undefined1 *__dest;
  Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *pPVar14;
  Il2CppObject *__src;
  ulong __n;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  long *local_50;
  Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *local_48;
  int32_t local_40;
  int32_t local_3c;
  MethodInfo *local_38;
  
  local_40 = channels;
  local_3c = samplingRate;
  if (g_data_07541143 == '\0') {
    uStack_60 = 0x47a1cc2;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_LevelMeterFloat);
    uStack_60 = 0x47a1cce;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_LevelMeterShort);
    uStack_60 = 0x47a1cda;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorFloat);
    uStack_60 = 0x47a1ce6;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorShort);
    g_data_07541143 = '\x01';
  }
  pIVar6 = method->klass->rgctx_data->_2_T;
  uVar5 = (pIVar6->_2).stack_slot_size;
  __n = (ulong)uVar5;
  local_48 = __this;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    uStack_60 = 0x47a1d18;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    uVar5 = (pIVar6->_2).stack_slot_size;
  }
  pPVar14 = local_48;
  __dest = auStack_58 + -((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0) +
           -(__n + 0xf & 0xfffffffffffffff0);
  *(undefined8 *)(__dest + -8) = 0x47a1d4e;
  System_Object___ctor((Il2CppObject *)pPVar14,(MethodInfo *)0x0);
  pIVar6 = method->klass->rgctx_data->_1_T__;
  local_38 = (MethodInfo *)method;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(__dest + -8) = 0x47a1d6f;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  *(undefined8 *)(__dest + -8) = 0x47a1d7c;
  pIVar7 = SZArrayNew(pIVar6,1);
  if (pIVar7 == (Il2CppObject *)0x0) {
    *(undefined8 *)(__dest + -8) = 0x47a1ff3;
    ThrowNullReferenceException();
  }
  if (*(int *)&pIVar7[1].monitor != 0) {
    __src = pIVar7 + 2;
    *(undefined8 *)(__dest + -8) = 0x47a1da7;
    memcpy(__dest,__src,__n);
    pIVar6 = local_38->klass->rgctx_data[2].klass;
    *(undefined8 *)(__dest + -8) = 0x47a1dc2;
    pIVar8 = il2cpp_vm_Object_Box(pIVar6,__dest);
    if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass == g_data_07556740)) {
      *(undefined8 *)(__dest + -8) = 0x47a1eaa;
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_LevelMeterFloat);
      iVar4 = local_3c;
      iVar3 = local_40;
      *(undefined8 *)(__dest + -8) = 0x47a1ec5;
      Photon_Voice_AudioUtil_LevelMeterFloat___ctor(__this_02,iVar4,iVar3,(MethodInfo *)0x0);
      pMVar13 = local_38;
      pPVar14 = local_48;
      pIVar1 = (local_38->klass->rgctx_data[3].method)->methodPointer;
      *(undefined8 *)(__dest + -8) = 0x47a1ee5;
      (*pIVar1)(pPVar14,__this_02);
      *(undefined8 *)(__dest + -8) = 0x47a1ef4;
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorFloat)
      ;
      *(undefined8 *)(__dest + -8) = 0x47a1f07;
      Photon_Voice_AudioUtil_VoiceDetectorFloat___ctor(__this_01,iVar4,iVar3,(MethodInfo *)0x0);
label_047a1f07:
      pIVar1 = (pMVar13->klass->rgctx_data[4].method)->methodPointer;
      *(undefined8 *)(__dest + -8) = 0x47a1f1f;
      (*pIVar1)(pPVar14,__this_01);
      pIVar1 = (pMVar13->klass->rgctx_data[6].method)->methodPointer;
      *(undefined8 *)(__dest + -8) = 0x47a1f34;
      uVar9 = (*pIVar1)(pPVar14);
      pcVar2 = (((Il2CppClass *)pMVar13->klass->rgctx_data[7].method)->_1).image;
      *(undefined8 *)(__dest + -8) = 0x47a1f4c;
      uVar10 = (*pcVar2)(pPVar14);
      pIVar6 = pMVar13->klass->rgctx_data[8].klass;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)(__dest + -8) = 0x47a1f6d;
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      *(undefined8 *)(__dest + -8) = 0x47a1f75;
      pPVar11 = (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)il2cpp_codegen_object_new(pIVar6);
      iVar4 = local_3c;
      iVar3 = local_40;
      pcVar2 = (((Il2CppClass *)pMVar13->klass->rgctx_data[9].method)->_1).image;
      *(undefined8 *)(__dest + -8) = 0x47a1f9b;
      (*pcVar2)(pPVar11,uVar9,uVar10,iVar4,iVar3);
      (pPVar14->fields).calibration = pPVar11;
      *(undefined8 *)(__dest + -8) = 0x47a1fae;
      Il2CppCodeGenWriteBarrier(&(pPVar14->fields).calibration);
      return;
    }
    if (*(int *)&pIVar7[1].monitor != 0) {
      *(undefined8 *)(__dest + -8) = 0x47a1df5;
      memcpy(__dest,__src,__n);
      pIVar6 = local_38->klass->rgctx_data[2].klass;
      *(undefined8 *)(__dest + -8) = 0x47a1e10;
      pIVar8 = il2cpp_vm_Object_Box(pIVar6,__dest);
      if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass == g_data_07556700)) {
        *(undefined8 *)(__dest + -8) = 0x47a1e3c;
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_LevelMeterShort);
        iVar4 = local_3c;
        iVar3 = local_40;
        *(undefined8 *)(__dest + -8) = 0x47a1e57;
        Photon_Voice_AudioUtil_LevelMeterShort___ctor(__this_00,iVar4,iVar3,(MethodInfo *)0x0);
        pMVar13 = local_38;
        pPVar14 = local_48;
        pIVar1 = (local_38->klass->rgctx_data[3].method)->methodPointer;
        *(undefined8 *)(__dest + -8) = 0x47a1e77;
        (*pIVar1)(pPVar14,__this_00);
        *(undefined8 *)(__dest + -8) = 0x47a1e86;
        __this_01 = (Photon_Voice_AudioUtil_VoiceDetectorFloat_o *)
                    il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorShort);
        *(undefined8 *)(__dest + -8) = 0x47a1e99;
        Photon_Voice_AudioUtil_VoiceDetectorShort___ctor
                  ((Photon_Voice_AudioUtil_VoiceDetectorShort_o *)__this_01,iVar4,iVar3,(MethodInfo *)0x0);
        goto label_047a1f07;
      }
      pIVar6 = local_38->klass->rgctx_data[2].klass;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)(__dest + -8) = 0x47a1fde;
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      if (*(int *)&pIVar7[1].monitor != 0) {
        pMVar13 = local_38->klass->rgctx_data[5].rgctxDataDummy;
        str1 = (System_String_o *)0x0;
        *(undefined8 *)(__dest + -8) = 0x47a201b;
        il2cpp_runtime_helper_030d6e00(pIVar6,pMVar13,auStack_58 + -((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0),__src,0,
                     &local_50);
        *(undefined8 *)(__dest + -8) = 0x47a202b;
        pSVar12 = il2cpp_codegen_get_runtime_metadata(&"VoiceLevelDetectCalibrate: type not supported: ");
        if (local_50 != (long *)0x0) {
          uVar9 = *(undefined8 *)(*local_50 + 0x170);
          pcVar2 = *(code **)(*local_50 + 0x168);
          *(undefined8 *)(__dest + -8) = 0x47a2046;
          str1 = (System_String_o *)(*pcVar2)(local_50,uVar9);
        }
        *(undefined8 *)(__dest + -8) = 0x47a2056;
        pSVar12 = System_String__Concat_52f0320(pSVar12,str1,(MethodInfo *)0x0);
        *(undefined8 *)(__dest + -8) = 0x47a2065;
        pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
        *(undefined8 *)(__dest + -8) = 0x47a206d;
        __this_03 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar6);
        *(undefined8 *)(__dest + -8) = 0x47a207d;
        System_Exception___ctor_54fa440(__this_03,pSVar12,(MethodInfo *)0x0);
        pMVar13 = local_38;
        *(undefined8 *)(__dest + -8) = 0x47a2089;
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_03,pMVar13);
      }
    }
  }
  *(undefined8 *)(__dest + -8) = 0x47a1fee;
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Calibrate
// il2cpp: void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Calibrate (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo_46A2090* method);
// 0x47a2090

void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Calibrate
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo_46A2090 *method)

{
  if ((__this->fields).calibration == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (*method->klass->rgctx_data->_12_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating->
    methodPointer)();
  return;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$get_IsCalibrating
// il2cpp: bool Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_IsCalibrating (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, const MethodInfo_46A20C0* method);
// 0x47a20c0

bool Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_IsCalibrating
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,MethodInfo_46A20C0 *method)

{
  undefined1 uVar1;
  
  if ((__this->fields).calibration == (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (*(method->klass->rgctx_data->_13_Photon_Voice_IProcessor_T_->_1).image)();
  return (bool)uVar1;
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Process
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Process (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_46A20F0* method);
// 0x47a20f0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x47a2189: jmp 0x47a219d
// asm:   0x47a218b: mov rbx, rsi
// asm:   0x47a218e: test al, 1
// asm:   0x47a225f: nop 
// asm:   0x47a232a: jmp 0x47a233e
// asm:   0x47a232c: mov rbx, rsi
// asm:   0x47a232f: test al, 1

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Process
          (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_46A20F0 *method)

{
  ushort uVar1;
  ushort uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *obj;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  undefined8 uVar9;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar10;
  ulong uVar11;
  long lVar12;
  
  pIVar4 = (Il2CppObject *)
           (*(method->klass->rgctx_data->_8_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_->_1).image)();
  pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  pIVar6 = il2cpp_vm_Object_IsInst(pIVar4,pIVar5);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
    uVar1._0_1_ = (pIVar5->_2).bitflags1;
    uVar1._1_1_ = (pIVar5->_2).bitflags2;
    pIVar7 = pIVar5;
    if ((uVar1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar5);
      pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
      uVar1._0_1_ = (pIVar5->_2).bitflags1;
      uVar1._1_1_ = (pIVar5->_2).bitflags2;
    }
    if ((uVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    }
    pIVar4 = il2cpp_vm_Object_IsInst(pIVar4,pIVar5);
    pIVar5 = pIVar4->klass;
    uVar11 = (ulong)(pIVar5->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar3 = (pIVar5->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar12) == pIVar7) {
          pVVar8 = pIVar5->vtable + *(int *)((long)&pIVar3->offset + lVar12);
          goto label_047a2204;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,pIVar7,0);
label_047a2204:
    uVar9 = (*pVVar8->methodPtr)(pIVar4,buf,pVVar8->method);
    obj = (__this->fields).calibration;
    if (obj != (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
      pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
      if (((pIVar5->_2).bitflags1 & 1) == 0) {
        pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      }
      pIVar7 = (Il2CppClass *)obj->klass;
      uVar11 = (ulong)(pIVar7->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar3 = (pIVar7->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar12) == pIVar5) {
            pVVar8 = pIVar7->vtable + *(int *)((long)&pIVar3->offset + lVar12);
            goto label_047a2291;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar11 * 0x10 != lVar12);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath((Il2CppObject *)obj,pIVar5,0);
label_047a2291:
      uVar9 = (*pVVar8->methodPtr)(obj,uVar9,pVVar8->method);
      pIVar4 = (Il2CppObject *)
               (*method->klass->rgctx_data->
                 _7_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__get_LevelMeter->methodPointer)(__this)
      ;
      pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
      if (((pIVar5->_2).bitflags1 & 1) == 0) {
        pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      }
      pIVar6 = il2cpp_vm_Object_IsInst(pIVar4,pIVar5);
      if (pIVar6 != (Il2CppObject *)0x0) {
        pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
        uVar2._0_1_ = (pIVar5->_2).bitflags1;
        uVar2._1_1_ = (pIVar5->_2).bitflags2;
        pIVar7 = pIVar5;
        if ((uVar2 & 1) == 0) {
          pIVar7 = il2cpp_codegen_class_init_checked(pIVar5);
          pIVar5 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
          uVar2._0_1_ = (pIVar5->_2).bitflags1;
          uVar2._1_1_ = (pIVar5->_2).bitflags2;
        }
        if ((uVar2 & 1) == 0) {
          pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
        }
        pIVar4 = il2cpp_vm_Object_IsInst(pIVar4,pIVar5);
        pIVar5 = pIVar4->klass;
        uVar11 = (ulong)(pIVar5->_2).interface_offsets_count;
        if (uVar11 != 0) {
          pIVar3 = (pIVar5->_1).interfaceOffsets;
          lVar12 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar12) == pIVar7) {
              pVVar8 = pIVar5->vtable + *(int *)((long)&pIVar3->offset + lVar12);
              goto label_047a23a0;
            }
            lVar12 = lVar12 + 0x10;
          } while (uVar11 * 0x10 != lVar12);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,pIVar7,0);
label_047a23a0:
        pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
                  (*pVVar8->methodPtr)(pIVar4,uVar9,pVVar8->method,pVVar8->methodPtr);
        return pUVar10;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Dispose (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o* __this, const MethodInfo_46A23C0* method);
// 0x47a23c0

void Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__o *__this,MethodInfo_46A23C0 *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  System_IDisposable_c *pSVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *pIVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_07541144 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07541144 = '\x01';
  }
  pIVar3 = (Il2CppObject *)
           (*(method->klass->rgctx_data->_8_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_->_1).image)
                     (__this);
  pIVar4 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  pIVar5 = il2cpp_vm_Object_IsInst(pIVar3,pIVar4);
  pSVar2 = TypeInfo_System_IDisposable;
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar4 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    }
    pIVar3 = il2cpp_vm_Object_IsInst(pIVar3,pIVar4);
    pIVar4 = pIVar3->klass;
    uVar7 = (ulong)(pIVar4->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar1 = (pIVar4->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar1->interfaceType + lVar8) == pSVar2) {
          pVVar6 = pIVar4->vtable + *(int *)((long)&pIVar1->offset + lVar8);
          goto label_047a24c0;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)pSVar2,0);
label_047a24c0:
    (*pVVar6->methodPtr)(pIVar3,pVVar6->method);
    pIVar3 = (Il2CppObject *)
             (*method->klass->rgctx_data->
               _7_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T__get_LevelMeter->methodPointer)(__this);
    pIVar4 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    }
    pIVar5 = il2cpp_vm_Object_IsInst(pIVar3,pIVar4);
    pSVar2 = TypeInfo_System_IDisposable;
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar4 = (Il2CppClass *)method->klass->rgctx_data->_14_Photon_Voice_IProcessor_T__Process;
      if (((pIVar4->_2).bitflags1 & 1) == 0) {
        pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
      }
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar3,pIVar4);
      pIVar4 = pIVar3->klass;
      uVar7 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar1 = (pIVar4->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar1->interfaceType + lVar8) == pSVar2) {
            pVVar6 = pIVar4->vtable + *(int *)((long)&pIVar1->offset + lVar8);
            goto label_047a25a0;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)pSVar2,0);
label_047a25a0:
      (*pVVar6->methodPtr)(pIVar3,pVVar6->method);
      if ((__this->fields).calibration != (Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__o *)0x0) {
        (*((method->klass->rgctx_data[1]._0_Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate_T_)->_1).image)()
        ;
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$ToneToBuf<float>
// il2cpp: int32_t Photon_Voice_AudioUtil__ToneToBuf_float_ (System_Single_array* buf, int64_t timeSamples, int32_t channels, double amp, double k, double phaseMod, const MethodInfo_34156F0* method);
// 0x35156f0

int32_t Photon_Voice_AudioUtil__ToneToBuf_float_
                  (System_Single_array *buf,int64_t timeSamples,int32_t channels,double amp,double k,
                  double phaseMod,MethodInfo_34156F0 *method)

{
  int32_t iVar1;
  MethodInfo_34157E0 *in_R9;
  
  if (method->rgctx_data == (MethodInfo_34156F0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (buf == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = Photon_Voice_AudioUtil__ToneToBuf_float__34157e0
                    (buf,0,(int32_t)buf->max_length,timeSamples,channels,amp,k,phaseMod,in_R9);
  return iVar1;
}


// Photon.Voice.AudioUtil$$ToneToBuf<__Il2CppFullySharedGenericType>
// il2cpp: int32_t Photon_Voice_AudioUtil__ToneToBuf___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int64_t timeSamples, int32_t channels, double amp, double k, double phaseMod, const MethodInfo_3415760* method);
// 0x3515760

int32_t Photon_Voice_AudioUtil__ToneToBuf___Il2CppFullySharedGenericType_
                  (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int64_t timeSamples,
                  int32_t channels,double amp,double k,double phaseMod,MethodInfo_3415760 *method)

{
  int32_t iVar1;
  
  if (method->rgctx_data == (MethodInfo_3415760_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (buf == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*method->rgctx_data->_1_Photon_Voice_AudioUtil_ToneToBuf_T_->methodPointer)
                    (amp,k,phaseMod,buf,0,(ulong)(uint)buf->max_length,timeSamples,(ulong)(uint)channels);
  return iVar1;
}


// Photon.Voice.AudioUtil$$ToneToBuf<float>
// il2cpp: int32_t Photon_Voice_AudioUtil__ToneToBuf_float_ (System_Single_array* buf, int32_t offset, int32_t length, int64_t timeSamples, int32_t channels, double amp, double k, double phaseMod, const MethodInfo_34157E0* method);
// 0x35157e0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x351595e: nop 
// asm:   0x3515975: mov edi, r8d
// asm:   0x351598f: nop 
// asm:   0x35159bd: jmp 0x3515b5c
// asm:   0x3515b07: mov ebp, r8d

int32_t Photon_Voice_AudioUtil__ToneToBuf_float__34157e0
                  (System_Single_array *buf,int32_t offset,int32_t length,int64_t timeSamples,int32_t channels
                  ,double amp,double k,double phaseMod,MethodInfo_34157E0 *method)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  System_Math_c *pSVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  
  if (Il2CppMethodInitialized_0753e835 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753e835 = '\x01';
  }
  iVar9 = length / channels;
  pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_float_array);
  if (pIVar5 == (Il2CppObject *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_short_array);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_short_array), 0 < iVar9)) {
      if (channels < 1) {
        iVar15 = iVar9;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          timeSamples = timeSamples + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      else {
        if (pIVar5 == (Il2CppObject *)0x0) goto label_03515c2d;
        uVar16 = channels - 1;
        iVar15 = 0;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          uVar7 = (uint)(dVar19 * amp * 32767.0);
          uVar3 = *(uint *)&pIVar5[1].monitor;
          iVar4 = 0;
          uVar6 = uVar3 - offset;
          if (uVar3 < (uint)offset) {
            uVar6 = 0;
          }
          uVar12 = uVar16;
          if (uVar6 < uVar16) {
            uVar12 = uVar6;
          }
          uVar8 = uVar12 + 1;
          iVar14 = 0;
          uVar11 = offset;
          if (0x10 < uVar8) {
            if (uVar16 <= uVar6) {
              uVar6 = uVar16;
            }
            iVar14 = 0;
            if (offset <= (int)(uVar6 + offset)) {
              uVar6 = uVar8 & 0xf;
              if (uVar6 == 0) {
                uVar6 = 0x10;
              }
              iVar14 = uVar8 - uVar6;
              uVar11 = offset + iVar14;
              auVar20 = pshuflw(ZEXT416(uVar7),ZEXT416(uVar7),0);
              uVar18 = auVar20._0_4_;
              iVar10 = ~uVar12 + uVar6;
              uVar6 = offset;
              do {
                puVar2 = (undefined4 *)((long)&pIVar5[2].klass + (long)(int)uVar6 * 2);
                *puVar2 = uVar18;
                puVar2[1] = uVar18;
                puVar2[2] = uVar18;
                puVar2[3] = uVar18;
                puVar2 = (undefined4 *)((long)&pIVar5[3].klass + (long)(int)uVar6 * 2);
                *puVar2 = uVar18;
                puVar2[1] = uVar18;
                puVar2[2] = uVar18;
                puVar2[3] = uVar18;
                uVar6 = uVar6 + 0x10;
                iVar10 = iVar10 + 0x10;
              } while (iVar10 != 0);
            }
          }
          timeSamples = timeSamples + 1;
          uVar6 = uVar3;
          if ((uint)offset < uVar3) {
            uVar6 = offset;
          }
          do {
            if ((uVar3 - iVar14) - uVar6 == iVar4) goto label_03515c28;
            *(short *)((long)&pIVar5[2].klass + (long)(int)(uVar11 + iVar4) * 2) = (short)uVar7;
            iVar4 = iVar4 + 1;
          } while (channels - iVar14 != iVar4);
          iVar15 = iVar15 + 1;
          offset = uVar11 + iVar4;
        } while (iVar15 != iVar9);
      }
    }
  }
  else {
    pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_float_array);
    if (0 < iVar9) {
      if (channels < 1) {
        iVar15 = iVar9;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          timeSamples = timeSamples + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      else {
        if (pIVar5 == (Il2CppObject *)0x0) {
label_03515c2d:
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          ThrowNullReferenceException();
        }
        uVar16 = channels - 1;
        iVar15 = 0;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          fVar17 = (float)(dVar19 * amp);
          uVar3 = *(uint *)&pIVar5[1].monitor;
          iVar4 = 0;
          uVar6 = uVar3 - offset;
          if (uVar3 < (uint)offset) {
            uVar6 = 0;
          }
          uVar7 = uVar16;
          if (uVar6 < uVar16) {
            uVar7 = uVar6;
          }
          uVar12 = uVar7 + 1;
          iVar14 = 0;
          uVar8 = offset;
          if (8 < uVar12) {
            if (uVar16 <= uVar6) {
              uVar6 = uVar16;
            }
            iVar14 = 0;
            if (offset <= (int)(uVar6 + offset)) {
              uVar6 = uVar12 & 7;
              if (uVar6 == 0) {
                uVar6 = 8;
              }
              iVar14 = uVar12 - uVar6;
              uVar8 = offset + iVar14;
              iVar10 = ~uVar7 + uVar6;
              uVar6 = offset;
              do {
                pfVar1 = (float *)((long)&pIVar5[2].klass + (long)(int)uVar6 * 4);
                *pfVar1 = fVar17;
                pfVar1[1] = fVar17;
                pfVar1[2] = fVar17;
                pfVar1[3] = fVar17;
                pfVar1 = (float *)((long)&pIVar5[3].klass + (long)(int)uVar6 * 4);
                *pfVar1 = fVar17;
                pfVar1[1] = fVar17;
                pfVar1[2] = fVar17;
                pfVar1[3] = fVar17;
                uVar6 = uVar6 + 8;
                iVar10 = iVar10 + 8;
              } while (iVar10 != 0);
            }
          }
          timeSamples = timeSamples + 1;
          uVar6 = uVar3;
          if ((uint)offset < uVar3) {
            uVar6 = offset;
          }
          do {
            if ((uVar3 - iVar14) - uVar6 == iVar4) {
label_03515c28:
              ThrowIndexOutOfRangeException();
            }
            *(float *)((long)&pIVar5[2].klass + (long)(int)(uVar8 + iVar4) * 4) = fVar17;
            iVar4 = iVar4 + 1;
          } while (channels - iVar14 != iVar4);
          iVar15 = iVar15 + 1;
          offset = uVar8 + iVar4;
        } while (iVar15 != iVar9);
      }
    }
  }
  return iVar9;
}


// Photon.Voice.AudioUtil$$ToneToBuf<__Il2CppFullySharedGenericType>
// il2cpp: int32_t Photon_Voice_AudioUtil__ToneToBuf___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int32_t offset, int32_t length, int64_t timeSamples, int32_t channels, double amp, double k, double phaseMod, const MethodInfo_3415C80* method);
// 0x3515c80
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3515dfe: nop 
// asm:   0x3515e15: mov edi, r8d
// asm:   0x3515e2f: nop 
// asm:   0x3515e5d: jmp 0x3515ffc
// asm:   0x3515fa7: mov ebp, r8d

int32_t Photon_Voice_AudioUtil__ToneToBuf___Il2CppFullySharedGenericType__3415c80
                  (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int32_t offset,
                  int32_t length,int64_t timeSamples,int32_t channels,double amp,double k,double phaseMod,
                  MethodInfo_3415C80 *method)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  System_Math_c *pSVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  
  if (Il2CppMethodInitialized_0753e836 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753e836 = '\x01';
  }
  iVar9 = length / channels;
  pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_float_array);
  if (pIVar5 == (Il2CppObject *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_short_array);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_short_array), 0 < iVar9)) {
      if (channels < 1) {
        iVar15 = iVar9;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          timeSamples = timeSamples + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      else {
        if (pIVar5 == (Il2CppObject *)0x0) goto label_035160cd;
        uVar16 = channels - 1;
        iVar15 = 0;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          uVar7 = (uint)(dVar19 * amp * 32767.0);
          uVar3 = *(uint *)&pIVar5[1].monitor;
          iVar4 = 0;
          uVar6 = uVar3 - offset;
          if (uVar3 < (uint)offset) {
            uVar6 = 0;
          }
          uVar12 = uVar16;
          if (uVar6 < uVar16) {
            uVar12 = uVar6;
          }
          uVar8 = uVar12 + 1;
          iVar14 = 0;
          uVar11 = offset;
          if (0x10 < uVar8) {
            if (uVar16 <= uVar6) {
              uVar6 = uVar16;
            }
            iVar14 = 0;
            if (offset <= (int)(uVar6 + offset)) {
              uVar6 = uVar8 & 0xf;
              if (uVar6 == 0) {
                uVar6 = 0x10;
              }
              iVar14 = uVar8 - uVar6;
              uVar11 = offset + iVar14;
              auVar20 = pshuflw(ZEXT416(uVar7),ZEXT416(uVar7),0);
              uVar18 = auVar20._0_4_;
              iVar10 = ~uVar12 + uVar6;
              uVar6 = offset;
              do {
                puVar2 = (undefined4 *)((long)&pIVar5[2].klass + (long)(int)uVar6 * 2);
                *puVar2 = uVar18;
                puVar2[1] = uVar18;
                puVar2[2] = uVar18;
                puVar2[3] = uVar18;
                puVar2 = (undefined4 *)((long)&pIVar5[3].klass + (long)(int)uVar6 * 2);
                *puVar2 = uVar18;
                puVar2[1] = uVar18;
                puVar2[2] = uVar18;
                puVar2[3] = uVar18;
                uVar6 = uVar6 + 0x10;
                iVar10 = iVar10 + 0x10;
              } while (iVar10 != 0);
            }
          }
          timeSamples = timeSamples + 1;
          uVar6 = uVar3;
          if ((uint)offset < uVar3) {
            uVar6 = offset;
          }
          do {
            if ((uVar3 - iVar14) - uVar6 == iVar4) goto label_035160c8;
            *(short *)((long)&pIVar5[2].klass + (long)(int)(uVar11 + iVar4) * 2) = (short)uVar7;
            iVar4 = iVar4 + 1;
          } while (channels - iVar14 != iVar4);
          iVar15 = iVar15 + 1;
          offset = uVar11 + iVar4;
        } while (iVar15 != iVar9);
      }
    }
  }
  else {
    pIVar5 = il2cpp_vm_Object_IsInst(&buf->obj,TypeInfo_float_array);
    if (0 < iVar9) {
      if (channels < 1) {
        iVar15 = iVar9;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          timeSamples = timeSamples + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      else {
        if (pIVar5 == (Il2CppObject *)0x0) {
label_035160cd:
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          ThrowNullReferenceException();
        }
        uVar16 = channels - 1;
        iVar15 = 0;
        do {
          pSVar13 = TypeInfo_System_Math;
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          dVar19 = sin((double)timeSamples * k,(MethodInfo *)pSVar13);
          dVar19 = sin(dVar19 * phaseMod + (double)timeSamples * k,(MethodInfo *)pSVar13);
          fVar17 = (float)(dVar19 * amp);
          uVar3 = *(uint *)&pIVar5[1].monitor;
          iVar4 = 0;
          uVar6 = uVar3 - offset;
          if (uVar3 < (uint)offset) {
            uVar6 = 0;
          }
          uVar7 = uVar16;
          if (uVar6 < uVar16) {
            uVar7 = uVar6;
          }
          uVar12 = uVar7 + 1;
          iVar14 = 0;
          uVar8 = offset;
          if (8 < uVar12) {
            if (uVar16 <= uVar6) {
              uVar6 = uVar16;
            }
            iVar14 = 0;
            if (offset <= (int)(uVar6 + offset)) {
              uVar6 = uVar12 & 7;
              if (uVar6 == 0) {
                uVar6 = 8;
              }
              iVar14 = uVar12 - uVar6;
              uVar8 = offset + iVar14;
              iVar10 = ~uVar7 + uVar6;
              uVar6 = offset;
              do {
                pfVar1 = (float *)((long)&pIVar5[2].klass + (long)(int)uVar6 * 4);
                *pfVar1 = fVar17;
                pfVar1[1] = fVar17;
                pfVar1[2] = fVar17;
                pfVar1[3] = fVar17;
                pfVar1 = (float *)((long)&pIVar5[3].klass + (long)(int)uVar6 * 4);
                *pfVar1 = fVar17;
                pfVar1[1] = fVar17;
                pfVar1[2] = fVar17;
                pfVar1[3] = fVar17;
                uVar6 = uVar6 + 8;
                iVar10 = iVar10 + 8;
              } while (iVar10 != 0);
            }
          }
          timeSamples = timeSamples + 1;
          uVar6 = uVar3;
          if ((uint)offset < uVar3) {
            uVar6 = offset;
          }
          do {
            if ((uVar3 - iVar14) - uVar6 == iVar4) {
label_035160c8:
              ThrowIndexOutOfRangeException();
            }
            *(float *)((long)&pIVar5[2].klass + (long)(int)(uVar8 + iVar4) * 4) = fVar17;
            iVar4 = iVar4 + 1;
          } while (channels - iVar14 != iVar4);
          iVar15 = iVar15 + 1;
          offset = uVar8 + iVar4;
        } while (iVar15 != iVar9);
      }
    }
  }
  return iVar9;
}


// Photon.Voice.AudioUtil$$WaveformToBuf<__Il2CppFullySharedGenericType>
// il2cpp: int32_t Photon_Voice_AudioUtil__WaveformToBuf___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* waveform, int64_t timePos, const MethodInfo_3416120* method);
// 0x3516120
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x35161dd: nop dword ptr [rax]
// asm:   0x3516209: jmp 0x3516170

int32_t Photon_Voice_AudioUtil__WaveformToBuf___Il2CppFullySharedGenericType_
                  (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *waveform,int64_t timePos,
                  MethodInfo_3416120 *method)

{
  int iVar1;
  int32_t destinationIndex;
  int sourceIndex;
  int length;
  int iVar2;
  
  if (waveform != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    iVar2 = (int)waveform->max_length;
    if ((ulong)(timePos | iVar2) >> 0x20 == 0) {
      sourceIndex = (int)((timePos & 0xffffffffU) % (waveform->max_length & 0xffffffff));
    }
    else {
      sourceIndex = (int)(timePos % (long)iVar2);
    }
    if (buf != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      length = (int)buf->max_length;
      if (iVar2 < length + sourceIndex) {
        destinationIndex = 0;
        if (length < iVar2 - sourceIndex) {
          iVar1 = sourceIndex;
        }
        else {
          iVar1 = 0;
          System_Array__Copy_54e3150
                    ((System_Array_o *)waveform,sourceIndex,(System_Array_o *)buf,0,iVar2 - sourceIndex,
                     (MethodInfo *)0x0);
          iVar2 = (int)waveform->max_length;
          destinationIndex = iVar2 - sourceIndex;
          length = (int)buf->max_length - destinationIndex;
          if (iVar2 <= length) {
            do {
              iVar1 = 0;
              System_Array__Copy_54e3150
                        ((System_Array_o *)waveform,0,(System_Array_o *)buf,destinationIndex,iVar2,
                         (MethodInfo *)0x0);
              iVar2 = (int)waveform->max_length;
              destinationIndex = destinationIndex + iVar2;
              length = (int)buf->max_length - destinationIndex;
            } while (iVar2 <= length);
          }
        }
        sourceIndex = iVar1;
      }
      else {
        destinationIndex = 0;
      }
      System_Array__Copy_54e3150
                ((System_Array_o *)waveform,sourceIndex,(System_Array_o *)buf,destinationIndex,length,
                 (MethodInfo *)0x0);
      return (int32_t)buf->max_length;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>
// il2cpp: void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* src, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* dst, int32_t dstCount, int32_t channels, const MethodInfo_3413F20* method);
// 0x3513f20
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3514187: jmp 0x35143c8
// asm:   0x35141bf: nop 
// asm:   0x3514278: jmp 0x35143c8
// asm:   0x35143fd: mov rdi, qword ptr [rbp - 0x48]
// asm:   0x3514401: mov rsi, qword ptr [rbp - 0x40]
// asm:   0x3514405: jmp 0x351441a
// asm:   0x3514412: mov rdi, qword ptr [rbp - 0x48]
// asm:   0x3514416: mov rsi, qword ptr [rbp - 0x70]

void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType_
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *src,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *dst,int32_t dstCount,
               int32_t channels,MethodInfo_3413F20 *method)

{
  undefined1 *puVar1;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar2;
  size_t sVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar4;
  uint uVar5;
  MethodInfo_3413F20_RGCTXs *pMVar6;
  ulong uVar7;
  Il2CppClass *pIVar8;
  undefined1 *puVar9;
  uint uVar10;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar12;
  long lVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar14;
  uint uVar15;
  undefined1 *puVar16;
  ulong uVar17;
  int iVar18;
  ulong __n;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  ulong local_90;
  ulong local_88;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_80;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_78;
  undefined1 *local_70;
  MethodInfo_3413F20 *local_68;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_60;
  size_t local_58;
  undefined1 *local_50;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_40;
  uint local_34;
  
  pMVar6 = method->rgctx_data;
  local_68 = method;
  local_60 = src;
  local_40 = dst;
  local_34 = dstCount;
  if (pMVar6 == (MethodInfo_3413F20_RGCTXs *)0x0) {
    uStack_a0 = 0x3513f57;
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pMVar6 = method->rgctx_data;
  }
  uVar15 = local_34;
  pUVar4 = local_40;
  __n = (ulong)(pMVar6->_1_T->_2).stack_slot_size;
  uVar7 = __n + 0xf & 0xfffffffffffffff0;
  puVar9 = auStack_98 + -uVar7;
  puVar16 = puVar9 + -uVar7;
  local_50 = puVar9;
  if (channels == 1) {
    if ((int)local_34 < 1) {
      return;
    }
    if (local_60 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto label_035143d7;
    pUVar14 = local_60->m_Items;
    local_48 = pUVar14;
    if (local_40 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      if ((int)local_60->max_length != 0) {
        *(undefined8 *)(puVar16 + -8) = 0x35143f2;
        memcpy(puVar9,pUVar14,__n);
        *(undefined8 *)(puVar16 + -8) = 0x35143f7;
        ThrowNullReferenceException();
      }
    }
    else {
      uVar7 = (ulong)local_34;
      uVar17 = 0;
      while (puVar9 = local_50, uVar10 = (uint)local_60->max_length,
            uVar5 = (int)((int)uVar17 * uVar10) / (int)uVar15, uVar5 < uVar10) {
        ppUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                   ((long)&local_48->klass +
                   (ulong)(((local_60->obj).klass)->_2).element_size * (long)(int)uVar5);
        *(undefined8 *)(puVar16 + -8) = 0x35141f7;
        memcpy(puVar9,ppUVar12,__n);
        if ((uint)local_40->max_length <= uVar17) break;
        uVar10 = (((local_40->obj).klass)->_2).element_size;
        *(undefined8 *)(puVar16 + -8) = 0x3514222;
        memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                ((long)&pUVar4->m_Items[0].klass + uVar10 * uVar17),ppUVar12,__n);
        pIVar8 = local_68->rgctx_data->_1_T;
        if (((pIVar8->_2).bitflags1 & 1) == 0) {
          *(undefined8 *)(puVar16 + -8) = 0x351423c;
          pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
        }
        puVar9 = local_50;
        if ((uint)local_40->max_length <= uVar17) break;
        uVar10 = (((local_40->obj).klass)->_2).element_size;
        *(undefined8 *)(puVar16 + -8) = 0x3514268;
        il2cpp_runtime_helper_030d5fd0(pIVar8,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                            ((long)&pUVar4->m_Items[0].klass + uVar10 * uVar17),puVar9);
        uVar17 = uVar17 + 1;
        if (uVar7 == uVar17) {
          return;
        }
      }
    }
  }
  else {
    local_58 = __n;
    if (channels == 2) {
      if ((int)local_34 < 2) {
        return;
      }
      if (local_60 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
label_035143d7:
        *(undefined8 *)(puVar16 + -8) = 0x35143dc;
        ThrowNullReferenceException();
      }
      local_48 = local_60->m_Items;
      if (local_40 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        pUVar14 = local_40->m_Items;
        local_88 = (ulong)(uint)((int)local_34 / 2);
        pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x1;
        local_90 = 0;
        local_80 = pUVar14;
        local_70 = puVar16;
        while( true ) {
          puVar9 = local_50;
          sVar3 = local_58;
          uVar15 = (uint)local_60->max_length;
          iVar18 = (int)((int)local_90 * uVar15) / (int)local_34;
          uVar10 = iVar18 * 2;
          if (uVar15 <= uVar10) break;
          puVar1 = (undefined1 *)((long)(pUVar11 + -1) + 0xf);
          ppUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                     ((long)&local_48->klass +
                     (ulong)(((local_60->obj).klass)->_2).element_size * (long)(int)uVar10);
          local_78 = pUVar11;
          *(undefined8 *)(puVar16 + -8) = 0x351403f;
          memcpy(puVar9,ppUVar12,sVar3);
          if ((undefined1 *)(ulong)(uint)local_40->max_length <= puVar1) break;
          uVar15 = (((local_40->obj).klass)->_2).element_size;
          *(undefined8 *)(puVar16 + -8) = 0x351406a;
          memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                  ((long)&pUVar14->klass + (ulong)uVar15 * (long)puVar1),ppUVar12,sVar3);
          pIVar8 = local_68->rgctx_data->_1_T;
          if (((pIVar8->_2).bitflags1 & 1) == 0) {
            *(undefined8 *)(puVar16 + -8) = 0x3514084;
            pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
          }
          pUVar4 = local_40;
          puVar9 = local_50;
          if ((undefined1 *)(ulong)(uint)local_40->max_length <= puVar1) break;
          uVar10 = iVar18 * 2 + 1;
          uVar15 = (((local_40->obj).klass)->_2).element_size;
          *(undefined8 *)(puVar16 + -8) = 0x35140bb;
          il2cpp_runtime_helper_030d5fd0(pIVar8,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                              ((long)&pUVar14->klass + (long)puVar1 * (ulong)uVar15),puVar9);
          sVar3 = local_58;
          puVar9 = local_70;
          if ((uint)local_60->max_length <= uVar10) break;
          ppUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                     ((long)&local_48->klass +
                     (ulong)(((local_60->obj).klass)->_2).element_size * (long)(int)uVar10);
          *(undefined8 *)(puVar16 + -8) = 0x35140f2;
          memcpy(puVar9,ppUVar12,sVar3);
          pUVar11 = local_78;
          if ((undefined1 *)(ulong)(uint)pUVar4->max_length <= local_78) break;
          lVar13 = (ulong)(((pUVar4->obj).klass)->_2).element_size * (long)local_78;
          ppUVar2 = &local_80->klass;
          *(undefined8 *)(puVar16 + -8) = 0x351411f;
          memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)ppUVar2 + lVar13),ppUVar12
                  ,sVar3);
          pIVar8 = local_68->rgctx_data->_1_T;
          if (((pIVar8->_2).bitflags1 & 1) == 0) {
            *(undefined8 *)(puVar16 + -8) = 0x351413c;
            pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
          }
          pUVar14 = local_80;
          if ((undefined1 *)(ulong)(uint)local_40->max_length <= pUVar11) break;
          uVar15 = (((local_40->obj).klass)->_2).element_size;
          ppUVar12 = &local_80->klass;
          *(undefined8 *)(puVar16 + -8) = 0x351416b;
          il2cpp_runtime_helper_030d5fd0(pIVar8,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                              ((long)ppUVar12 + (ulong)uVar15 * (long)pUVar11),puVar9);
          local_90 = local_90 + 1;
          pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)&pUVar11->klass + 2);
          if (local_88 == local_90) {
            return;
          }
        }
        goto label_0351440d;
      }
      iVar18 = (int)local_60->max_length;
    }
    else {
      local_70 = (undefined1 *)CONCAT44(local_70._4_4_,channels);
      local_88 = CONCAT44(local_88._4_4_,(int)local_34 / channels);
      if ((int)local_34 / channels < 1) {
        return;
      }
      if (local_60 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto label_035143d7;
      if (channels < 1) {
        return;
      }
      local_78 = local_60->m_Items;
      if (local_40 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        local_48 = local_40->m_Items;
        iVar18 = 0;
        do {
          uVar10 = iVar18 * (int)local_70;
          local_90 = CONCAT44(local_90._4_4_,iVar18);
          uVar15 = (((int)local_60->max_length * iVar18) / (int)local_34) * (int)local_70;
          iVar18 = (int)local_70;
          do {
            puVar9 = local_50;
            if ((uint)local_60->max_length <= uVar15) goto label_0351440d;
            ppUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                       ((long)&local_78->klass +
                       (ulong)(((local_60->obj).klass)->_2).element_size * (long)(int)uVar15);
            *(undefined8 *)(puVar16 + -8) = 0x351432d;
            memcpy(puVar9,ppUVar12,__n);
            if ((uint)local_40->max_length <= uVar10) goto label_0351440d;
            local_80 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(long)(int)uVar10;
            lVar13 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_80;
            ppUVar2 = &local_48->klass;
            *(undefined8 *)(puVar16 + -8) = 0x351435e;
            memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)ppUVar2 + lVar13),
                    ppUVar12,__n);
            pIVar8 = local_68->rgctx_data->_1_T;
            if (((pIVar8->_2).bitflags1 & 1) == 0) {
              *(undefined8 *)(puVar16 + -8) = 0x3514378;
              pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
            }
            puVar9 = local_50;
            if ((uint)local_40->max_length <= uVar10) goto label_0351440d;
            lVar13 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_80;
            ppUVar12 = &local_48->klass;
            *(undefined8 *)(puVar16 + -8) = 0x35143a4;
            il2cpp_runtime_helper_030d5fd0(pIVar8,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                ((long)ppUVar12 + lVar13),puVar9);
            uVar10 = uVar10 + 1;
            uVar15 = uVar15 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          iVar18 = (int)local_90 + 1;
          if (iVar18 == (int)local_88) {
            return;
          }
        } while( true );
      }
      iVar18 = (int)local_60->max_length;
    }
    if (iVar18 != 0) {
      pUVar14 = local_60->m_Items;
      *(undefined8 *)(puVar16 + -8) = 0x3514423;
      memcpy(puVar9,pUVar14,__n);
      *(undefined8 *)(puVar16 + -8) = 0x3514428;
      ThrowNullReferenceException();
    }
  }
label_0351440d:
  *(undefined8 *)(puVar16 + -8) = 0x3514412;
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.AudioUtil$$Resample<float>
// il2cpp: void Photon_Voice_AudioUtil__Resample_float_ (System_Single_array* src, int32_t srcOffset, int32_t srcCount, System_Single_array* dst, int32_t dstOffset, int32_t dstCount, int32_t channels, const MethodInfo_3414430* method);
// 0x3514430
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x35144f9: jmp 0x35145ff
// asm:   0x3514539: nop dword ptr [rax]
// asm:   0x3514585: jmp 0x35145ff
// asm:   0x35145ae: nop 
// asm:   0x3514608: cmp r11d, esi
// asm:   0x351460b: jbe 0x3514617
// asm:   0x3514612: cmp r14d, esi
// asm:   0x3514615: ja 0x351460d
// asm:   0x351461c: cmp r12d, esi
// asm:   0x3514621: jmp 0x3514617

void Photon_Voice_AudioUtil__Resample_float_
               (System_Single_array *src,int32_t srcOffset,int32_t srcCount,System_Single_array *dst,
               int32_t dstOffset,int32_t dstCount,int32_t channels,MethodInfo_3414430 *method)

{
  uint uVar1;
  uint uVar2;
  int32_t iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  if (channels == 1) {
    if (dstCount < 1) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_0351460d;
    uVar1 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      lVar6 = (ulong)(uint)dstOffset << 0x20;
      iVar7 = 0;
      uVar5 = 0;
      while ((uVar4 = iVar7 / dstCount + srcOffset, uVar4 < uVar1 &&
             ((uint)dstOffset + uVar5 < (ulong)(uint)dst->max_length))) {
        *(float *)((long)dst->m_Items + (lVar6 >> 0x1e)) = src->m_Items[(int)uVar4];
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + srcCount;
        lVar6 = lVar6 + 0x100000000;
        if ((uint)dstCount == uVar5) {
          return;
        }
      }
      goto label_03514617;
    }
  }
  else if (channels == 2) {
    if (dstCount < 2) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_0351460d;
    uVar1 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      uVar5 = (ulong)(uint)(dstCount / 2);
      iVar7 = 0;
      while( true ) {
        uVar4 = srcOffset + (iVar7 / dstCount) * 2;
        if ((uVar1 <= uVar4) || (uVar2 = (uint)dst->max_length, uVar2 <= (uint)dstOffset)) break;
        dst->m_Items[dstOffset] = src->m_Items[(int)uVar4];
        uVar4 = (iVar7 / dstCount) * 2 + 1 + srcOffset;
        if ((uVar1 <= uVar4) || (uVar2 <= dstOffset + 1U)) break;
        dst->m_Items[(int)(dstOffset + 1U)] = src->m_Items[(int)uVar4];
        iVar7 = iVar7 + srcCount;
        dstOffset = dstOffset + 2;
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) {
          return;
        }
      }
      goto label_03514617;
    }
  }
  else {
    if (dstCount / channels < 1) {
      return;
    }
    if (channels < 1) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_0351460d;
    uVar1 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      iVar7 = 0;
      do {
        uVar2 = ((iVar7 * srcCount) / dstCount) * channels + srcOffset;
        iVar3 = channels;
        uVar4 = dstOffset;
        do {
          if ((uVar1 <= uVar2) || ((uint)dst->max_length <= uVar4)) goto label_03514617;
          dst->m_Items[(int)uVar4] = src->m_Items[(int)uVar2];
          uVar4 = uVar4 + 1;
          uVar2 = uVar2 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar7 = iVar7 + 1;
        dstOffset = dstOffset + channels;
        if (iVar7 == dstCount / channels) {
          return;
        }
      } while( true );
    }
  }
  if (uVar1 <= (uint)srcOffset) {
label_03514617:
    ThrowIndexOutOfRangeException();
  }
label_0351460d:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>
// il2cpp: void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* src, int32_t srcOffset, int32_t srcCount, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* dst, int32_t dstOffset, int32_t dstCount, int32_t channels, const MethodInfo_3414630* method);
// 0x3514630
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x35148a3: jmp 0x3514b32
// asm:   0x35149eb: jmp 0x3514b32

void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType__3414630
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *src,int32_t srcOffset,
               int32_t srcCount,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *dst,
               int32_t dstOffset,int32_t dstCount,int32_t channels,MethodInfo_3414630 *method)

{
  ulong uVar1;
  uint uVar2;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar5;
  uint uVar6;
  MethodInfo_3414630_RGCTXs *pMVar7;
  ulong uVar8;
  ulong uVar9;
  Il2CppClass *pIVar10;
  void *pvVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar12;
  long lVar13;
  int iVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar15;
  undefined4 in_register_00000034;
  int32_t iVar16;
  uint uVar17;
  ulong uVar18;
  il2cpp_array_size_t iStack_a0;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStack_98;
  ulong local_88;
  ulong local_80;
  int32_t local_74;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_70;
  ulong local_68;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_60;
  void *local_58;
  ulong local_50;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_40;
  undefined8 local_38;
  
  local_38 = CONCAT44(in_register_00000034,srcOffset);
  local_50 = CONCAT44(local_50._4_4_,dstCount);
  uVar18 = (ulong)(uint)dstOffset;
  pMVar7 = method->rgctx_data;
  UStack_98.monitor = src;
  local_74 = srcCount;
  local_48 = dst;
  if (pMVar7 == (MethodInfo_3414630_RGCTXs *)0x0) {
    iStack_a0 = 0x3514677;
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pMVar7 = method->rgctx_data;
  }
  uVar8 = (ulong)(pMVar7->_1_T->_2).stack_slot_size;
  uVar9 = uVar8 + 0xf & 0xfffffffffffffff0;
  pvVar11 = (void *)((long)&UStack_98 - uVar9);
  pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)pvVar11 - uVar9);
  local_80 = uVar8;
  local_70 = pUVar12;
  local_58 = pvVar11;
  if (channels == 1) {
    if ((int)local_50 < 1) {
      return;
    }
    if (UStack_98.monitor == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)
    goto label_03514b41;
    local_60 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)UStack_98.monitor + 0x20);
    if (local_48 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      local_88 = local_50 & 0xffffffff;
      local_40 = local_48->m_Items;
      local_50 = (ulong)(uint)dstOffset;
      uVar9 = local_50 << 0x20;
      local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0;
      uVar18 = 0;
      while( true ) {
        pvVar11 = local_58;
        uVar6 = (int)local_70 / (int)local_88 + (uint)local_38;
        if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= uVar6) break;
        ppUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                   ((long)&local_60->klass +
                   (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)uVar6);
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514936;
        memcpy(pvVar11,ppUVar15,uVar8);
        uVar1 = local_50 + uVar18;
        if ((uint)local_48->max_length <= uVar1) break;
        uVar6 = (((local_48->obj).klass)->_2).element_size;
        ppUVar3 = &local_40->klass;
        local_68 = uVar9;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514972;
        memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                ((long)ppUVar3 + (ulong)uVar6 * ((long)uVar9 >> 0x20)),ppUVar15,uVar8);
        pIVar10 = method->rgctx_data->_1_T;
        if (((pIVar10->_2).bitflags1 & 1) == 0) {
          *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x351498c;
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        }
        pvVar11 = local_58;
        if ((uint)local_48->max_length <= uVar1) break;
        uVar6 = (((local_48->obj).klass)->_2).element_size;
        ppUVar15 = &local_40->klass;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x35149bc;
        il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((long)ppUVar15 + ((long)uVar9 >> 0x20) * (ulong)uVar6),pvVar11);
        uVar18 = uVar18 + 1;
        local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                   (ulong)(uint)((int)local_70 + local_74);
        uVar9 = local_68 + 0x100000000;
        if (local_88 == uVar18) {
          return;
        }
      }
      goto label_03514b99;
    }
  }
  else {
    if (channels != 2) {
      local_88 = CONCAT44(local_88._4_4_,(int)local_50 / channels);
      if ((int)local_50 / channels < 1) {
        return;
      }
      if (channels < 1) {
        return;
      }
      if (UStack_98.monitor == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)
      goto label_03514b41;
      local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)UStack_98.monitor + 0x20);
      if (local_48 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        local_40 = local_48->m_Items;
        iVar14 = 0;
        do {
          local_60 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)CONCAT44(local_60._4_4_,iVar14)
          ;
          uVar6 = ((iVar14 * local_74) / (int)local_50) * channels + (uint)local_38;
          iVar16 = channels;
          local_68 = uVar18;
          do {
            pvVar11 = local_58;
            uVar8 = local_80;
            if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= uVar6) goto label_03514b99;
            ppUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                       ((long)&local_70->klass +
                       (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)uVar6);
            *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514a91;
            memcpy(pvVar11,ppUVar15,uVar8);
            uVar17 = (uint)uVar18;
            if ((uint)local_48->max_length <= uVar17) goto label_03514b99;
            uVar2 = (((local_48->obj).klass)->_2).element_size;
            ppUVar3 = &local_40->klass;
            *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514abe;
            memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((long)ppUVar3 + (ulong)uVar2 * (long)(int)uVar17),ppUVar15,uVar8);
            pIVar10 = method->rgctx_data->_1_T;
            if (((pIVar10->_2).bitflags1 & 1) == 0) {
              *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514ad8;
              pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
            }
            pvVar11 = local_58;
            if ((uint)local_48->max_length <= uVar17) goto label_03514b99;
            uVar2 = (((local_48->obj).klass)->_2).element_size;
            ppUVar15 = &local_40->klass;
            *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514b03;
            il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                 ((long)ppUVar15 + (ulong)uVar2 * (long)(int)uVar17),pvVar11);
            uVar18 = (ulong)(uVar17 + 1);
            uVar6 = uVar6 + 1;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          iVar14 = (int)local_60 + 1;
          uVar18 = (ulong)(uint)((int)local_68 + channels);
          if (iVar14 == (int)local_88) {
            return;
          }
        } while( true );
      }
      if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= (uint)local_38) goto label_03514b99;
      lVar13 = (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)(uint)local_38;
      goto label_03514b84;
    }
    if ((int)local_50 < 2) {
      return;
    }
    if (UStack_98.monitor == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
label_03514b41:
      *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514b46;
      ThrowNullReferenceException();
    }
    local_60 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)UStack_98.monitor + 0x20);
    if (local_48 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      local_40 = local_48->m_Items;
      uVar9 = (ulong)(uint)((int)local_50 / 2);
      iVar14 = 0;
      while( true ) {
        pvVar11 = local_58;
        local_88 = CONCAT44(local_88._4_4_,iVar14);
        iVar14 = iVar14 / (int)local_50;
        uVar6 = (int)local_38 + iVar14 * 2;
        if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= uVar6) break;
        ppUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                   ((long)&local_60->klass +
                   (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)uVar6);
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x351474f;
        memcpy(pvVar11,ppUVar15,uVar8);
        uVar6 = (uint)uVar18;
        if ((uint)local_48->max_length <= uVar6) break;
        uVar17 = (((local_48->obj).klass)->_2).element_size;
        ppUVar3 = &local_40->klass;
        local_68 = uVar18;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514780;
        memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                ((long)ppUVar3 + (ulong)uVar17 * (long)(int)uVar6),ppUVar15,uVar8);
        pIVar10 = method->rgctx_data->_1_T;
        if (((pIVar10->_2).bitflags1 & 1) == 0) {
          *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x351479a;
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        }
        pUVar5 = local_48;
        pvVar11 = local_58;
        if ((uint)local_48->max_length <= (uint)local_68) break;
        uVar17 = (((local_48->obj).klass)->_2).element_size;
        ppUVar15 = &local_40->klass;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x35147d1;
        il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((long)ppUVar15 + (ulong)uVar17 * (long)(int)uVar6),pvVar11);
        pUVar4 = local_70;
        uVar6 = iVar14 * 2 + 1 + (uint)local_38;
        if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= uVar6) break;
        ppUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                   ((long)&local_60->klass +
                   (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)uVar6);
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514807;
        memcpy(pUVar4,ppUVar15,uVar8);
        uVar6 = (int)local_68 + 1;
        if ((uint)pUVar5->max_length <= uVar6) break;
        uVar17 = (((pUVar5->obj).klass)->_2).element_size;
        ppUVar3 = &local_40->klass;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x351483b;
        memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                ((long)ppUVar3 + (ulong)uVar17 * (long)(int)uVar6),ppUVar15,uVar8);
        pIVar10 = method->rgctx_data->_1_T;
        if (((pIVar10->_2).bitflags1 & 1) == 0) {
          *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514855;
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        }
        pUVar4 = local_70;
        if ((uint)local_48->max_length <= uVar6) break;
        iVar14 = (int)local_88 + local_74;
        uVar18 = (ulong)((int)local_68 + 2);
        uVar9 = uVar9 - 1;
        uVar17 = (((local_48->obj).klass)->_2).element_size;
        ppUVar15 = &local_40->klass;
        *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514893;
        il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((long)ppUVar15 + (ulong)uVar17 * (long)(int)uVar6),pUVar4);
        if (uVar9 == 0) {
          return;
        }
      }
      goto label_03514b99;
    }
  }
  local_60 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)UStack_98.monitor + 0x20);
  if ((uint)*(il2cpp_array_size_t *)((long)UStack_98.monitor + 0x18) <= (uint)local_38) {
label_03514b99:
    *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514b9e;
    ThrowIndexOutOfRangeException();
  }
  lVar13 = (ulong)((UStack_98.monitor)->klass->_2).element_size * (long)(int)(uint)local_38;
label_03514b84:
  pUVar4 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)UStack_98.monitor + 0x20);
  *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514b94;
  memcpy(pvVar11,(void *)((long)&pUVar4->klass + lVar13),uVar8);
  *(undefined8 *)((long)(pUVar12 + -1) + 8) = 0x3514b99;
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$Resample<float>
// il2cpp: void Photon_Voice_AudioUtil__Resample_float_ (System_Single_array* src, int32_t srcOffset, int32_t srcCount, int32_t srcChannels, System_Single_array* dst, int32_t dstOffset, int32_t dstCount, int32_t dstChannels, const MethodInfo_3414BA0* method);
// 0x3514ba0
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3514bcd: mov r9d, dword ptr [rsp + 0x60]
// asm:   0x3514bd2: cmp esi, ecx
// asm:   0x3514bd4: jne 0x3514c12
// asm:   0x3514c9f: jmp 0x3514bed
// asm:   0x3514d41: jmp 0x3514bed
// asm:   0x3514e2a: jmp 0x3514bed
// asm:   0x3514ee8: jmp 0x3514bed
// asm:   0x3514eed: cmp esi, r13d
// asm:   0x3514ef0: jbe 0x3514efc
// asm:   0x3514ef7: cmp r10d, r13d
// asm:   0x3514efa: ja 0x3514ef2
// asm:   0x3514f01: cmp edi, r13d
// asm:   0x3514f06: jmp 0x3514efc

void Photon_Voice_AudioUtil__Resample_float__3414ba0
               (System_Single_array *src,int32_t srcOffset,int32_t srcCount,int32_t srcChannels,
               System_Single_array *dst,int32_t dstOffset,int32_t dstCount,int32_t dstChannels,
               MethodInfo_3414BA0 *method)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  MethodInfo_3414430 *in_stack_ffffffffffffffb0;
  
  if (method->rgctx_data == (MethodInfo_3414BA0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (dstChannels == srcChannels) {
    Photon_Voice_AudioUtil__Resample_float_
              (src,srcOffset,srcCount,dst,dstOffset,dstCount,dstChannels,in_stack_ffffffffffffffb0);
    return;
  }
  if ((srcChannels == 1) && (dstChannels == 2)) {
    if (dstCount < 2) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_03514ef2;
    uVar3 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      iVar10 = dstCount / 2;
      iVar6 = 0;
      while ((uVar4 = iVar6 / dstCount + srcOffset, uVar4 < uVar3 &&
             (uVar2 = (uint)dst->max_length, (uint)dstOffset < uVar2))) {
        fVar1 = src->m_Items[(int)uVar4];
        dst->m_Items[dstOffset] = fVar1;
        if (uVar2 <= dstOffset + 1U) break;
        dst->m_Items[(int)(dstOffset + 1U)] = fVar1;
        dstOffset = dstOffset + 2;
        iVar6 = iVar6 + srcCount * 2;
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          return;
        }
      }
      goto label_03514efc;
    }
  }
  else if ((srcChannels == 2) && (dstChannels == 1)) {
    if (dstCount < 1) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_03514ef2;
    uVar3 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      lVar11 = (ulong)(uint)dstOffset << 0x20;
      iVar6 = 0;
      uVar9 = 0;
      while ((uVar4 = (((uint)((ulong)((long)iVar6 / (long)dstCount) >> 0x1f) & 1) +
                       (int)((long)iVar6 / (long)dstCount) & 0xfffffffe) + srcOffset, uVar4 < uVar3 &&
             ((uint)dstOffset + uVar9 < (ulong)(uint)dst->max_length))) {
        *(float *)((long)dst->m_Items + (lVar11 >> 0x1e)) = src->m_Items[(int)uVar4];
        uVar9 = uVar9 + 1;
        iVar6 = iVar6 + srcCount;
        lVar11 = lVar11 + 0x100000000;
        if ((uint)dstCount == uVar9) {
          return;
        }
      }
      goto label_03514efc;
    }
  }
  else {
    iVar6 = dstCount / dstChannels;
    if (iVar6 < 1) {
      return;
    }
    if (srcChannels < dstChannels) {
      if (srcChannels < 1) {
        return;
      }
      if (src == (System_Single_array *)0x0) goto label_03514ef2;
      uVar3 = (uint)src->max_length;
      if (dst != (System_Single_array *)0x0) {
        iVar12 = 0;
        iVar10 = 0;
        do {
          uVar9 = (long)(srcCount * dstChannels * iVar12) / (long)dstCount;
          iVar5 = (int)uVar9;
          uVar8 = (ulong)(uint)((iVar5 - (int)((long)((ulong)(uint)(iVar5 >> 0x1f) << 0x20 |
                                                     uVar9 & 0xffffffff) % (long)srcChannels)) + srcOffset);
          lVar11 = uVar8 << 0x20;
          uVar4 = dstOffset + iVar10;
          uVar9 = (ulong)(uint)srcChannels;
          do {
            if ((uVar3 <= uVar8) || ((uint)dst->max_length <= uVar4)) goto label_03514efc;
            dst->m_Items[(int)uVar4] = *(float *)((long)src->m_Items + (lVar11 >> 0x1e));
            lVar11 = lVar11 + 0x100000000;
            uVar8 = uVar8 + 1;
            uVar4 = uVar4 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
          iVar10 = iVar10 + dstChannels;
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar6) {
            return;
          }
        } while( true );
      }
    }
    else {
      if (dstChannels < 1) {
        return;
      }
      if (src == (System_Single_array *)0x0) goto label_03514ef2;
      uVar3 = (uint)src->max_length;
      if (dst != (System_Single_array *)0x0) {
        iVar12 = 0;
        iVar10 = 0;
        do {
          uVar9 = (long)(srcCount * dstChannels * iVar12) / (long)dstCount;
          iVar5 = (int)uVar9;
          uVar9 = (ulong)(uint)((iVar5 - (int)((long)((ulong)(uint)(iVar5 >> 0x1f) << 0x20 |
                                                     uVar9 & 0xffffffff) % (long)srcChannels)) + srcOffset);
          lVar11 = uVar9 << 0x20;
          uVar4 = dstOffset + iVar10;
          lVar7 = 0;
          do {
            if ((uVar3 <= uVar9) || ((uint)dst->max_length <= uVar4)) goto label_03514efc;
            dst->m_Items[(int)uVar4] = *(float *)((long)src->m_Items + (lVar11 >> 0x1e));
            lVar11 = lVar11 + 0x100000000;
            uVar9 = uVar9 + 1;
            lVar7 = lVar7 + -1;
            uVar4 = uVar4 + 1;
          } while (-lVar7 != (ulong)(uint)dstChannels);
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 - (int)lVar7;
          if (iVar12 == iVar6) {
            return;
          }
        } while( true );
      }
    }
  }
  if ((uint)srcOffset < uVar3) {
label_03514ef2:
    ThrowNullReferenceException();
  }
label_03514efc:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.AudioUtil$$Resample<__Il2CppFullySharedGenericType>
// il2cpp: void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* src, int32_t srcOffset, int32_t srcCount, int32_t srcChannels, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* dst, int32_t dstOffset, int32_t dstCount, int32_t dstChannels, const MethodInfo_3414F10* method);
// 0x3514f10
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x35151ce: jmp 0x3514fce
// asm:   0x3515334: jmp 0x3514fce
// asm:   0x35153ae: nop 
// asm:   0x35154eb: jmp 0x3514fce
// asm:   0x351551f: nop 
// asm:   0x351565f: jmp 0x3514fce

void Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType__3414f10
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *src,int32_t srcOffset,
               int32_t srcCount,int32_t srcChannels,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *dst,int32_t dstOffset,
               int32_t dstCount,int32_t dstChannels,MethodInfo_3414F10 *method)

{
  uint uVar1;
  MethodInfo *pMVar2;
  Il2CppMethodPointer pIVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar5;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__src;
  void *pvVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar8;
  uint uVar9;
  ulong uVar10;
  Il2CppClass *pIVar11;
  ulong uVar12;
  uint uVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar14;
  ulong uVar15;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__s;
  long lVar16;
  long lVar17;
  undefined4 in_register_0000008c;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar18;
  void *__n;
  int iVar19;
  MethodInfo_3414F10_RGCTXs *pMVar20;
  int iVar21;
  void *pvStack_c0;
  Il2CppArrayBounds *pIStack_b8;
  il2cpp_array_size_t iStack_b0;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o local_a8;
  int local_94;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_90;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_88;
  ulong local_80;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_78;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_70;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_68;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_60;
  void *local_58;
  ulong local_50;
  void *local_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_40;
  uint local_38;
  uint local_34;
  
  local_50 = CONCAT44(in_register_0000008c,dstOffset);
  pMVar20 = method->rgctx_data;
  local_88 = src;
  local_40 = dst;
  local_38 = srcCount;
  local_34 = srcOffset;
  if (pMVar20 == (MethodInfo_3414F10_RGCTXs *)0x0) {
    iStack_b0 = 0x3514f53;
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pMVar20 = method->rgctx_data;
  }
  __n = (void *)(ulong)(pMVar20->_2_T->_2).stack_slot_size;
  uVar10 = (long)__n + 0xfU & 0xfffffffffffffff0;
  local_48 = (void *)((long)&local_a8 - uVar10);
  local_58 = (void *)((long)local_48 - uVar10);
  local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)local_58 - uVar10);
  __s = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)((long)local_70 - uVar10);
  local_60 = __s;
  *(undefined8 *)((long)(__s + -1) + 8) = 0x3514fab;
  memset(__s,0,(size_t)__n);
  pUVar8 = local_40;
  pvVar7 = local_48;
  uVar10 = local_50;
  pUVar5 = local_88;
  if (dstChannels == srcChannels) {
    pMVar2 = pMVar20->_1_Photon_Voice_AudioUtil_Resample_T_;
    uVar15 = (ulong)local_34;
    uVar12 = (ulong)local_38;
    *(MethodInfo **)((long)(__s + -1) + 8) = pMVar2;
    *(ulong *)(__s + -1) = (ulong)(uint)dstChannels;
    pIVar3 = pMVar2->methodPointer;
    (((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__s + -2))->obj).monitor =
         (void *)0x3514fce;
    (*pIVar3)(pUVar5,uVar15,uVar12,pUVar8,uVar10,(ulong)(uint)dstCount);
    return;
  }
  if ((srcChannels == 1) && (dstChannels == 2)) {
    if (dstCount < 2) {
      return;
    }
    if (local_88 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      local_90 = local_88->m_Items;
      if (local_40 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        if (local_34 < (uint)local_88->max_length) {
          lVar16 = (long)(int)local_34;
          uVar9 = (((local_88->obj).klass)->_2).element_size;
          ppUVar14 = &local_90->klass;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x3515693;
          memcpy(pvVar7,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                        ((long)ppUVar14 + (ulong)uVar9 * lVar16),(size_t)__n);
          *(undefined8 *)((long)(__s + -1) + 8) = 0x3515698;
          ThrowNullReferenceException();
        }
      }
      else {
        iVar21 = dstCount / 2;
        local_38 = local_38 * 2;
        pUVar18 = local_40->m_Items;
        iVar19 = 0;
        local_78 = pUVar18;
        while( true ) {
          pvVar7 = local_48;
          pUVar6 = local_60;
          local_68 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)CONCAT44(local_68._4_4_,iVar19)
          ;
          uVar9 = iVar19 / dstCount + local_34;
          if ((uint)local_88->max_length <= uVar9) break;
          ppUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                     ((long)&local_90->klass +
                     (ulong)(((local_88->obj).klass)->_2).element_size * (long)(int)uVar9);
          *(undefined8 *)((long)(__s + -1) + 8) = 0x351507f;
          memcpy(pvVar7,ppUVar14,(size_t)__n);
          *(undefined8 *)((long)(__s + -1) + 8) = 0x351508d;
          memcpy(pUVar6,ppUVar14,(size_t)__n);
          pvVar7 = local_58;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x351509c;
          memcpy(pvVar7,ppUVar14,(size_t)__n);
          uVar9 = (uint)local_50;
          if ((uint)local_40->max_length <= uVar9) break;
          uVar13 = (((local_40->obj).klass)->_2).element_size;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x35150cb;
          memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                  ((long)&pUVar18->klass + (ulong)uVar13 * (long)(int)uVar9),ppUVar14,(size_t)__n);
          pIVar11 = method->rgctx_data->_2_T;
          if (((pIVar11->_2).bitflags1 & 1) == 0) {
            *(undefined8 *)((long)(__s + -1) + 8) = 0x35150e5;
            pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
          }
          pvVar7 = local_58;
          pUVar18 = local_78;
          uVar13 = (uint)local_50;
          if ((uint)local_40->max_length <= uVar13) break;
          uVar1 = (((local_40->obj).klass)->_2).element_size;
          ppUVar14 = &local_78->klass;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x3515119;
          il2cpp_runtime_helper_030d5fd0(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                               ((long)ppUVar14 + (ulong)uVar1 * (long)(int)uVar9),pvVar7);
          __src = local_60;
          pUVar6 = local_70;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x351512c;
          memcpy(pUVar6,__src,(size_t)__n);
          uVar13 = uVar13 + 1;
          if ((uint)local_40->max_length <= uVar13) break;
          local_80 = (ulong)(int)uVar13;
          lVar16 = (((local_40->obj).klass)->_2).element_size * local_80;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x351515d;
          memcpy((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)&pUVar18->klass + lVar16),
                 __src,(size_t)__n);
          pIVar11 = method->rgctx_data->_2_T;
          if (((pIVar11->_2).bitflags1 & 1) == 0) {
            *(undefined8 *)((long)(__s + -1) + 8) = 0x3515177;
            pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
          }
          pUVar6 = local_70;
          pUVar18 = local_78;
          if ((uint)local_40->max_length <= uVar13) break;
          local_50 = (ulong)((int)local_50 + 2);
          iVar21 = iVar21 + -1;
          iVar19 = (int)local_68 + local_38;
          lVar16 = (((local_40->obj).klass)->_2).element_size * local_80;
          ppUVar14 = &local_78->klass;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x35151be;
          il2cpp_runtime_helper_030d5fd0(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                               ((long)ppUVar14 + lVar16),pUVar6);
          if (iVar21 == 0) {
            return;
          }
        }
      }
      goto label_035156e9;
    }
  }
  else {
    if ((srcChannels == 2) && (dstChannels == 1)) {
      if (dstCount < 1) {
        return;
      }
      if (local_88 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto label_035156e4;
      local_68 = local_88->m_Items;
      if (local_40 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        local_60 = local_40->m_Items;
        local_80 = local_50 & 0xffffffff;
        pUVar18 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(local_50 << 0x20);
        local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0;
        uVar10 = 0;
        local_58 = __n;
        local_50 = (ulong)(uint)dstCount;
        while (pvVar7 = local_48, uVar12 = (long)(int)local_70 / (long)dstCount,
              uVar9 = (((uint)(uVar12 >> 0x1f) & 1) + (int)uVar12 & 0xfffffffe) + local_34,
              uVar9 < (uint)local_88->max_length) {
          ppUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                     ((long)&local_68->klass +
                     (ulong)(((local_88->obj).klass)->_2).element_size * (long)(int)uVar9);
          *(undefined8 *)((long)(__s + -1) + 8) = 0x3515282;
          memcpy(pvVar7,ppUVar14,(size_t)__n);
          uVar12 = local_80 + uVar10;
          if ((uint)local_40->max_length <= uVar12) break;
          uVar9 = (((local_40->obj).klass)->_2).element_size;
          ppUVar4 = &local_60->klass;
          local_78 = pUVar18;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x35152be;
          memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                  ((long)ppUVar4 + (ulong)uVar9 * ((long)pUVar18 >> 0x20)),ppUVar14,(size_t)__n);
          pIVar11 = method->rgctx_data->_2_T;
          if (((pIVar11->_2).bitflags1 & 1) == 0) {
            *(undefined8 *)((long)(__s + -1) + 8) = 0x35152d8;
            pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
          }
          pvVar7 = local_48;
          if ((uint)local_40->max_length <= uVar12) break;
          uVar9 = (((local_40->obj).klass)->_2).element_size;
          ppUVar14 = &local_60->klass;
          *(undefined8 *)((long)(__s + -1) + 8) = 0x3515308;
          il2cpp_runtime_helper_030d5fd0(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                               ((long)ppUVar14 + ((long)pUVar18 >> 0x20) * (ulong)uVar9),pvVar7);
          uVar10 = uVar10 + 1;
          local_70 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                     (ulong)((int)local_70 + local_38);
          pUVar18 = local_78 + 0x10000000;
          if (local_50 == uVar10) {
            return;
          }
        }
label_035156e9:
        *(undefined8 *)((long)(__s + -1) + 8) = 0x35156ee;
        ThrowIndexOutOfRangeException();
      }
      local_58 = __n;
      if ((uint)local_88->max_length <= local_34) goto label_035156e9;
      lVar16 = (ulong)(((local_88->obj).klass)->_2).element_size * (long)(int)local_34;
    }
    else {
      local_90 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                 CONCAT44(local_90._4_4_,dstCount / dstChannels);
      if (dstCount / dstChannels < 1) {
        return;
      }
      local_38 = local_38 * dstChannels;
      local_70 = local_88->m_Items;
      local_60 = local_40->m_Items;
      local_94 = srcChannels;
      if (srcChannels < dstChannels) {
        if (srcChannels < 1) {
          return;
        }
        local_58 = __n;
        if (local_88 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto label_035156e4;
        if (local_40 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
          local_a8.monitor = (void *)(ulong)(uint)srcChannels;
          iVar19 = 0;
          local_a8.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0;
          do {
            local_80 = CONCAT44(local_80._4_4_,iVar19);
            uVar10 = (long)(int)(local_38 * iVar19) / (long)dstCount;
            iVar19 = (int)uVar10;
            uVar10 = (ulong)((iVar19 - (int)((long)((ulong)(uint)(iVar19 >> 0x1f) << 0x20 |
                                                   uVar10 & 0xffffffff) % (long)local_94)) + local_34);
            lVar16 = uVar10 << 0x20;
            uVar9 = (int)local_50 + (int)local_a8.klass;
            local_78 = local_a8.monitor;
            do {
              pvVar7 = local_48;
              if ((uint)local_88->max_length <= uVar10) goto label_035156e9;
              ppUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                         ((long)&local_70->klass +
                         (ulong)(((local_88->obj).klass)->_2).element_size * (lVar16 >> 0x20));
              *(undefined8 *)((long)(__s + -1) + 8) = 0x3515427;
              memcpy(pvVar7,ppUVar14,(size_t)__n);
              if ((uint)local_40->max_length <= uVar9) goto label_035156e9;
              local_68 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(long)(int)uVar9;
              lVar17 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_68;
              ppUVar4 = &local_60->klass;
              *(undefined8 *)((long)(__s + -1) + 8) = 0x3515458;
              memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)ppUVar4 + lVar17),
                      ppUVar14,(size_t)__n);
              pIVar11 = method->rgctx_data->_2_T;
              if (((pIVar11->_2).bitflags1 & 1) == 0) {
                *(undefined8 *)((long)(__s + -1) + 8) = 0x3515472;
                pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
              }
              pvVar7 = local_48;
              if ((uint)local_40->max_length <= uVar9) goto label_035156e9;
              lVar17 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_68;
              ppUVar14 = &local_60->klass;
              *(undefined8 *)((long)(__s + -1) + 8) = 0x351549e;
              il2cpp_runtime_helper_030d5fd0(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                   ((long)ppUVar14 + lVar17),pvVar7);
              lVar16 = lVar16 + 0x100000000;
              uVar10 = uVar10 + 1;
              uVar9 = uVar9 + 1;
              local_78 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                         ((long)(local_78 + -1) + 0xf);
            } while (local_78 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0);
            local_a8.klass =
                 (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)
                 (ulong)(uint)((int)local_a8.klass + dstChannels);
            iVar19 = (int)local_80 + 1;
            if (iVar19 == (uint)local_90) {
              return;
            }
          } while( true );
        }
      }
      else {
        if (dstChannels < 1) {
          return;
        }
        local_58 = __n;
        if (local_88 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto label_035156e4;
        if (local_40 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
          local_80 = -(ulong)(uint)dstChannels;
          local_a8.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0;
          local_a8.monitor = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0;
          do {
            uVar10 = (long)(int)(local_38 * (int)local_a8.klass) / (long)dstCount;
            iVar19 = (int)uVar10;
            local_78 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                       (ulong)((iVar19 - (int)((long)((ulong)(uint)(iVar19 >> 0x1f) << 0x20 |
                                                     uVar10 & 0xffffffff) % (long)local_94)) + local_34);
            lVar16 = (long)local_78 << 0x20;
            uVar9 = (int)local_50 + (int)local_a8.monitor;
            uVar10 = 0;
            do {
              pvVar7 = local_48;
              if ((undefined1 *)(ulong)(uint)local_88->max_length <= local_78) goto label_035156e9;
              ppUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                         ((long)&local_70->klass +
                         (ulong)(((local_88->obj).klass)->_2).element_size * (lVar16 >> 0x20));
              *(undefined8 *)((long)(__s + -1) + 8) = 0x3515597;
              memcpy(pvVar7,ppUVar14,(size_t)__n);
              if ((uint)local_40->max_length <= uVar9) goto label_035156e9;
              local_68 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(long)(int)uVar9;
              lVar17 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_68;
              ppUVar4 = &local_60->klass;
              *(undefined8 *)((long)(__s + -1) + 8) = 0x35155c8;
              memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)ppUVar4 + lVar17),
                      ppUVar14,(size_t)__n);
              pIVar11 = method->rgctx_data->_2_T;
              if (((pIVar11->_2).bitflags1 & 1) == 0) {
                *(undefined8 *)((long)(__s + -1) + 8) = 0x35155e2;
                pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
              }
              pvVar7 = local_48;
              if ((uint)local_40->max_length <= uVar9) goto label_035156e9;
              lVar17 = (ulong)(((local_40->obj).klass)->_2).element_size * (long)local_68;
              ppUVar14 = &local_60->klass;
              *(undefined8 *)((long)(__s + -1) + 8) = 0x351560e;
              il2cpp_runtime_helper_030d5fd0(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                   ((long)ppUVar14 + lVar17),pvVar7);
              lVar16 = lVar16 + 0x100000000;
              local_78 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                         ((long)&local_78->klass + 1);
              uVar10 = uVar10 - 1;
              uVar9 = uVar9 + 1;
            } while (local_80 != uVar10);
            uVar9 = (int)local_a8.klass + 1;
            local_a8.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)(ulong)uVar9;
            local_a8.monitor = (void *)(ulong)(uint)((int)local_a8.monitor - (int)uVar10);
            if (uVar9 == (uint)local_90) {
              return;
            }
          } while( true );
        }
      }
      local_58 = __n;
      if ((uint)local_88->max_length <= local_34) goto label_035156e9;
      lVar16 = (ulong)(((local_88->obj).klass)->_2).element_size * (long)(int)local_34;
    }
    pUVar18 = local_88->m_Items;
    local_58 = __n;
    *(undefined8 *)((long)(__s + -1) + 8) = 0x35156e4;
    memcpy(pvVar7,(void *)((long)&pUVar18->klass + lVar16),(size_t)__n);
  }
label_035156e4:
  *(undefined8 *)((long)(__s + -1) + 8) = 0x35156e9;
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$ResampleAndConvert
// il2cpp: void Photon_Voice_AudioUtil__ResampleAndConvert (System_Int16_array* src, System_Single_array* dst, int32_t dstCount, int32_t channels, const MethodInfo* method);
// 0x5803370
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5803446: jmp 0x5803556
// asm:   0x5803479: nop dword ptr [rax]
// asm:   0x58034be: jmp 0x5803556
// asm:   0x58034f9: nop dword ptr [rax]

void Photon_Voice_AudioUtil__ResampleAndConvert
               (System_Int16_array *src,System_Single_array *dst,int32_t dstCount,int32_t channels,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int32_t iVar5;
  uint uVar6;
  int iVar7;
  
  if (channels == 1) {
    if (dstCount < 1) {
      return;
    }
    if (src == (System_Int16_array *)0x0) goto label_0580356f;
    uVar6 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      iVar7 = 0;
      uVar3 = 0;
      while (((uint)(iVar7 / dstCount) < uVar6 && (uVar3 < (uint)dst->max_length))) {
        dst->m_Items[uVar3] = (float)(int)src->m_Items[iVar7 / dstCount] / 32767.0;
        uVar3 = uVar3 + 1;
        iVar7 = iVar7 + uVar6;
        if ((uint)dstCount == uVar3) {
          return;
        }
      }
      goto label_05803562;
    }
  }
  else {
    if (channels != 2) {
      if (dstCount / channels < 1) {
        return;
      }
      if (src != (System_Int16_array *)0x0) {
        if (channels < 1) {
          return;
        }
        uVar6 = (uint)src->max_length;
        if (dst != (System_Single_array *)0x0) {
          iVar7 = 0;
          do {
            uVar1 = iVar7 * channels;
            uVar2 = ((int)(iVar7 * uVar6) / dstCount) * channels;
            iVar5 = channels;
            do {
              if ((uVar6 <= uVar2) || ((uint)dst->max_length <= uVar1)) goto label_05803562;
              dst->m_Items[(int)uVar1] = (float)(int)src->m_Items[(int)uVar2] / 32767.0;
              uVar1 = uVar1 + 1;
              uVar2 = uVar2 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            iVar7 = iVar7 + 1;
            if (iVar7 == dstCount / channels) {
              return;
            }
          } while( true );
        }
        if ((src->max_length & 0xffffffff) == 0) goto label_05803562;
      }
      goto label_0580356f;
    }
    if (dstCount < 2) {
      return;
    }
    if (src == (System_Int16_array *)0x0) goto label_0580356f;
    uVar6 = (uint)src->max_length;
    if (dst != (System_Single_array *)0x0) {
      uVar3 = 0;
      iVar7 = 0;
      while( true ) {
        uVar2 = (iVar7 / dstCount) * 2;
        if ((uVar6 <= uVar2) || (uVar4 = (ulong)(uint)dst->max_length, uVar4 <= uVar3)) break;
        uVar1 = (iVar7 / dstCount) * 2 + 1;
        dst->m_Items[uVar3] = (float)(int)src->m_Items[(int)uVar2] / 32767.0;
        if ((uVar6 <= uVar1) || (uVar4 <= uVar3 + 1)) break;
        dst->m_Items[uVar3 + 1] = (float)(int)src->m_Items[(int)uVar1] / 32767.0;
        iVar7 = iVar7 + uVar6;
        uVar3 = uVar3 + 2;
        if ((ulong)(uint)(dstCount / 2) * 2 == uVar3) {
          return;
        }
      }
      goto label_05803562;
    }
  }
  if (uVar6 == 0) {
label_05803562:
    ThrowIndexOutOfRangeException();
  }
label_0580356f:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$ResampleAndConvert
// il2cpp: void Photon_Voice_AudioUtil__ResampleAndConvert (System_Single_array* src, System_Int16_array* dst, int32_t dstCount, int32_t channels, const MethodInfo* method);
// 0x5803580
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5803650: jmp 0x5803755
// asm:   0x58036cb: jmp 0x5803755
// asm:   0x58036fe: nop 

void Photon_Voice_AudioUtil__ResampleAndConvert_5703580
               (System_Single_array *src,System_Int16_array *dst,int32_t dstCount,int32_t channels,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int32_t iVar5;
  uint uVar6;
  int iVar7;
  
  if (channels == 1) {
    if (dstCount < 1) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_0580376c;
    uVar6 = (uint)src->max_length;
    if (dst != (System_Int16_array *)0x0) {
      iVar7 = 0;
      uVar3 = 0;
      while (((uint)(iVar7 / dstCount) < uVar6 && (uVar3 < (uint)dst->max_length))) {
        dst->m_Items[uVar3] = (int16_t)(int)(src->m_Items[iVar7 / dstCount] * 32767.0);
        uVar3 = uVar3 + 1;
        iVar7 = iVar7 + uVar6;
        if ((uint)dstCount == uVar3) {
          return;
        }
      }
      goto label_0580375f;
    }
  }
  else {
    if (channels != 2) {
      if (dstCount / channels < 1) {
        return;
      }
      if (src != (System_Single_array *)0x0) {
        if (channels < 1) {
          return;
        }
        uVar6 = (uint)src->max_length;
        if (dst != (System_Int16_array *)0x0) {
          iVar7 = 0;
          do {
            uVar1 = iVar7 * channels;
            uVar2 = ((int)(iVar7 * uVar6) / dstCount) * channels;
            iVar5 = channels;
            do {
              if ((uVar6 <= uVar2) || ((uint)dst->max_length <= uVar1)) goto label_0580375f;
              dst->m_Items[(int)uVar1] = (int16_t)(int)(src->m_Items[(int)uVar2] * 32767.0);
              uVar1 = uVar1 + 1;
              uVar2 = uVar2 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            iVar7 = iVar7 + 1;
            if (iVar7 == dstCount / channels) {
              return;
            }
          } while( true );
        }
        if ((src->max_length & 0xffffffff) == 0) goto label_0580375f;
      }
      goto label_0580376c;
    }
    if (dstCount < 2) {
      return;
    }
    if (src == (System_Single_array *)0x0) goto label_0580376c;
    uVar6 = (uint)src->max_length;
    if (dst != (System_Int16_array *)0x0) {
      uVar3 = 0;
      iVar7 = 0;
      while( true ) {
        uVar2 = (iVar7 / dstCount) * 2;
        if ((uVar6 <= uVar2) || (uVar4 = (ulong)(uint)dst->max_length, uVar4 <= uVar3)) break;
        uVar1 = (iVar7 / dstCount) * 2 + 1;
        dst->m_Items[uVar3] = (int16_t)(int)(src->m_Items[(int)uVar2] * 32767.0);
        if ((uVar6 <= uVar1) || (uVar4 <= uVar3 + 1)) break;
        dst->m_Items[uVar3 + 1] = (int16_t)(int)(src->m_Items[(int)uVar1] * 32767.0);
        iVar7 = iVar7 + uVar6;
        uVar3 = uVar3 + 2;
        if ((ulong)(uint)(dstCount / 2) * 2 == uVar3) {
          return;
        }
      }
      goto label_0580375f;
    }
  }
  if (uVar6 == 0) {
label_0580375f:
    ThrowIndexOutOfRangeException();
  }
label_0580376c:
  ThrowNullReferenceException();
}


// Photon.Voice.AudioUtil$$Convert
// il2cpp: void Photon_Voice_AudioUtil__Convert (System_Single_array* src, System_Int16_array* dst, int32_t dstCount, const MethodInfo* method);
// 0x5803780
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580379f: nop 

void Photon_Voice_AudioUtil__Convert
               (System_Single_array *src,System_Int16_array *dst,int32_t dstCount,MethodInfo *method)

{
  ulong uVar1;
  ulong uVar2;
  
  if (dstCount < 1) {
    return;
  }
  if (src == (System_Single_array *)0x0) {
label_058037d4:
    ThrowNullReferenceException();
  }
  uVar2 = (ulong)(uint)src->max_length;
  if (dst == (System_Int16_array *)0x0) {
    if (uVar2 != 0) goto label_058037d4;
  }
  else {
    uVar1 = 0;
    while ((uVar2 != uVar1 && (uVar1 < (uint)dst->max_length))) {
      dst->m_Items[uVar1] = (int16_t)(int)(src->m_Items[uVar1] * 32767.0);
      uVar1 = uVar1 + 1;
      if ((uint)dstCount == uVar1) {
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.AudioUtil$$Convert
// il2cpp: void Photon_Voice_AudioUtil__Convert (System_Int16_array* src, System_Single_array* dst, int32_t dstCount, const MethodInfo* method);
// 0x58037e0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58037ff: nop 

void Photon_Voice_AudioUtil__Convert_57037e0
               (System_Int16_array *src,System_Single_array *dst,int32_t dstCount,MethodInfo *method)

{
  ulong uVar1;
  ulong uVar2;
  
  if (dstCount < 1) {
    return;
  }
  if (src == (System_Int16_array *)0x0) {
label_05803837:
    ThrowNullReferenceException();
  }
  uVar2 = (ulong)(uint)src->max_length;
  if (dst == (System_Single_array *)0x0) {
    if (uVar2 != 0) goto label_05803837;
  }
  else {
    uVar1 = 0;
    while ((uVar2 != uVar1 && (uVar1 < (uint)dst->max_length))) {
      dst->m_Items[uVar1] = (float)(int)src->m_Items[uVar1] / 32767.0;
      uVar1 = uVar1 + 1;
      if ((uint)dstCount == uVar1) {
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.AudioUtil$$ForceToStereo<__Il2CppFullySharedGenericType>
// il2cpp: void Photon_Voice_AudioUtil__ForceToStereo___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* src, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* dst, int32_t srcChannels, const MethodInfo_3413C60* method);
// 0x3513c60
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3513efc: jmp 0x3513f02

void Photon_Voice_AudioUtil__ForceToStereo___Il2CppFullySharedGenericType_
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *src,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *dst,int32_t srcChannels,
               MethodInfo_3413C60 *method)

{
  uint uVar1;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar2;
  size_t sVar3;
  void *pvVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar5;
  int32_t iVar6;
  uint uVar7;
  MethodInfo_3413C60_RGCTXs *pMVar8;
  ulong uVar9;
  Il2CppClass *pIVar10;
  long lVar11;
  uint uVar12;
  void *__s;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar13;
  uint uVar14;
  ulong __n;
  undefined8 uStack_a0;
  long local_98;
  MethodInfo_3413C60 *local_90;
  ulong local_88;
  ulong local_80;
  size_t local_78;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_70;
  void *local_68;
  uint local_5c;
  void *local_58;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_50;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *local_40;
  int32_t local_34;
  
  pMVar8 = method->rgctx_data;
  local_48 = src;
  local_34 = srcChannels;
  if (pMVar8 == (MethodInfo_3413C60_RGCTXs *)0x0) {
    uStack_a0 = 0x3513c8f;
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pMVar8 = method->rgctx_data;
  }
  __n = (ulong)(pMVar8->_1_T->_2).stack_slot_size;
  uVar9 = __n + 0xf & 0xfffffffffffffff0;
  local_58 = (void *)((long)&local_98 - uVar9);
  __s = (void *)((long)local_58 - uVar9);
  *(undefined8 *)((long)__s + -8) = 0x3513cca;
  memset(__s,0,__n);
  if (dst == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
label_03513f16:
    *(undefined8 *)((long)__s + -8) = 0x3513f1b;
    ThrowNullReferenceException();
  }
  uVar12 = (uint)dst->max_length;
  local_40 = dst;
  if (local_48 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    if (0 < (int)(uVar12 - 1)) goto label_03513f16;
  }
  else if (0 < (int)(uVar12 - 1)) {
    local_70 = local_48->m_Items;
    local_50 = dst->m_Items;
    local_80 = 1;
    uVar9 = 1;
    local_90 = method;
    local_78 = __n;
    local_68 = __s;
    do {
      pvVar4 = local_58;
      sVar3 = local_78;
      uVar7 = (int)local_80 - 1;
      if ((uint)local_48->max_length <= uVar7) {
label_03513f11:
        *(undefined8 *)((long)__s + -8) = 0x3513f16;
        ThrowIndexOutOfRangeException();
      }
      uVar1 = (uint)uVar9;
      uVar14 = uVar1 - 1;
      local_98 = (long)(int)uVar7;
      ppUVar13 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                 ((long)&local_70->klass + (ulong)(((local_48->obj).klass)->_2).element_size * local_98);
      local_88 = uVar9;
      local_5c = uVar7;
      *(undefined8 *)((long)__s + -8) = 0x3513d7a;
      memcpy(pvVar4,ppUVar13,sVar3);
      if (uVar12 <= uVar14) goto label_03513f11;
      uVar12 = (((local_40->obj).klass)->_2).element_size;
      ppUVar2 = &local_50->klass;
      *(undefined8 *)((long)__s + -8) = 0x3513da6;
      memmove((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
              ((long)ppUVar2 + (ulong)uVar12 * (long)(int)uVar14),ppUVar13,sVar3);
      pIVar10 = method->rgctx_data->_1_T;
      if (((pIVar10->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)((long)__s + -8) = 0x3513dbd;
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      }
      iVar6 = local_34;
      pvVar4 = local_58;
      if ((uint)local_40->max_length <= uVar14) goto label_03513f11;
      uVar12 = (((local_40->obj).klass)->_2).element_size;
      ppUVar13 = &local_50->klass;
      *(undefined8 *)((long)__s + -8) = 0x3513deb;
      il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                           ((long)ppUVar13 + (ulong)uVar12 * (long)(int)uVar14),pvVar4);
      pUVar5 = local_40;
      pvVar4 = local_58;
      sVar3 = local_78;
      if (iVar6 < 2) {
        lVar11 = local_98;
        if ((uint)local_48->max_length <= local_5c) goto label_03513f11;
      }
      else {
        if ((uint)local_48->max_length <= (uint)local_80) goto label_03513f11;
        lVar11 = (long)(int)(uint)local_80;
      }
      ppUVar13 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                 ((long)&local_70->klass + (ulong)(((local_48->obj).klass)->_2).element_size * lVar11);
      *(undefined8 *)((long)__s + -8) = 0x3513e4f;
      memcpy(pvVar4,ppUVar13,sVar3);
      pvVar4 = local_68;
      *(undefined8 *)((long)__s + -8) = 0x3513e61;
      memcpy(pvVar4,ppUVar13,sVar3);
      if ((uint)pUVar5->max_length <= uVar1) goto label_03513f11;
      lVar11 = (long)(int)local_88;
      uVar12 = (((pUVar5->obj).klass)->_2).element_size;
      ppUVar13 = &local_50->klass;
      *(undefined8 *)((long)__s + -8) = 0x3513e8f;
      memcpy((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
             ((long)ppUVar13 + (ulong)uVar12 * lVar11),pvVar4,sVar3);
      method = local_90;
      pIVar10 = local_90->rgctx_data->_1_T;
      if (((pIVar10->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)((long)__s + -8) = 0x3513ead;
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      }
      pvVar4 = local_68;
      if ((uint)pUVar5->max_length <= uVar1) goto label_03513f11;
      uVar12 = (((pUVar5->obj).klass)->_2).element_size;
      ppUVar13 = &local_50->klass;
      *(undefined8 *)((long)__s + -8) = 0x3513ed4;
      il2cpp_runtime_helper_030d5fd0(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                           ((long)ppUVar13 + (ulong)uVar12 * lVar11),pvVar4);
      uVar12 = (uint)pUVar5->max_length;
      uVar9 = (ulong)((int)local_88 + 2);
      local_80 = (ulong)(uint)((int)local_80 + local_34);
    } while ((int)(uVar1 + 1) < (int)(uVar12 - 1));
  }
  return;
}


// Photon.Voice.AudioUtil$$tostr<__Il2CppFullySharedGenericType>
// il2cpp: System_String_o* Photon_Voice_AudioUtil__tostr___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* x, int32_t lim, const MethodInfo_3416210* method);
// 0x3516210
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x351636a: test eax, eax

System_String_o *
Photon_Voice_AudioUtil__tostr___Il2CppFullySharedGenericType_
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *x,int32_t lim,
          MethodInfo_3416210 *method)

{
  uint uVar1;
  Il2CppClass *klass;
  MethodInfo *pMVar2;
  _func_7 *p_Var3;
  long lVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **ppUVar5;
  ulong __n;
  int iVar6;
  MethodInfo_3416210_RGCTXs *pMVar7;
  System_Text_StringBuilder_o *__this;
  Il2CppObject *value;
  System_String_o *pSVar8;
  ulong uVar9;
  undefined8 uStack_50;
  ulong local_48;
  MethodInfo_3416210 *local_40;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *local_38;
  
  pMVar7 = method->rgctx_data;
  if (pMVar7 == (MethodInfo_3416210_RGCTXs *)0x0) {
    uStack_50 = 0x351623f;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    uStack_50 = 0x351624b;
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    pMVar7 = method->rgctx_data;
    if (pMVar7 == (MethodInfo_3416210_RGCTXs *)0x0) {
      uStack_50 = 0x351625d;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar7 = method->rgctx_data;
    }
  }
  local_48 = (ulong)(pMVar7->_1_T->_2).stack_slot_size;
  lVar4 = -(local_48 + 0xf & 0xfffffffffffffff0);
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x3516290;
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x351629d;
  System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
  if (x != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    iVar6 = (int)x->max_length;
    if (lim <= iVar6) {
      iVar6 = lim;
    }
    if (__this != (System_Text_StringBuilder_o *)0x0) {
      if (0 < iVar6) {
        local_38 = x->m_Items;
        uVar9 = 0;
        local_40 = method;
        do {
          *(undefined8 *)((long)&uStack_50 + lVar4) = 0x35162e4;
          System_Text_StringBuilder__Append_530ed80(__this,"-",(MethodInfo *)0x0);
          __n = local_48;
          if ((uint)x->max_length <= uVar9) {
            *(undefined8 *)((long)&uStack_50 + lVar4) = 0x351636a;
            ThrowIndexOutOfRangeException();
          }
          uVar1 = (((x->obj).klass)->_2).element_size;
          ppUVar5 = &local_38->klass;
          *(undefined8 *)((long)&uStack_50 + lVar4) = 0x3516309;
          memcpy((void *)((long)&local_48 + lVar4),
                 (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((long)ppUVar5 + uVar1 * uVar9),
                 __n);
          klass = local_40->rgctx_data->_1_T;
          *(undefined8 *)((long)&uStack_50 + lVar4) = 0x351631d;
          value = il2cpp_vm_Object_Box(klass,(void *)((long)&local_48 + lVar4));
          *(undefined8 *)((long)&uStack_50 + lVar4) = 0x351632a;
          System_Text_StringBuilder__Append_530f7b0(__this,value,(MethodInfo *)0x0);
          uVar9 = uVar9 + 1;
          iVar6 = (int)x->max_length;
          if (lim <= iVar6) {
            iVar6 = lim;
          }
        } while ((long)uVar9 < (long)iVar6);
        if (__this == (System_Text_StringBuilder_o *)0x0) goto label_0351636c;
      }
      pMVar2 = (__this->klass->vtable)._3_ToString.method;
      p_Var3 = (__this->klass->vtable)._3_ToString.methodPtr;
      *(undefined8 *)((long)&uStack_50 + lVar4) = 0x3516356;
      pSVar8 = (*p_Var3)(__this,pMVar2);
      return pSVar8;
    }
  }
label_0351636c:
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x3516371;
  ThrowNullReferenceException();
}


