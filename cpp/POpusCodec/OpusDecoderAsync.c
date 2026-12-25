// Type: POpusCodec.OpusDecoderAsync
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/POpusCodec/OpusDecoderAsync.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusDecoder.cs
// --------------------------------

// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$DataCallbackStatic
// il2cpp: void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___DataCallbackStatic (intptr_t handle, intptr_t p, int32_t count, bool endOfStream, const MethodInfo_3D9DD40* method);
// 0x3e9dd40
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9ddc1: jmp 0x3e9df36

void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___DataCallbackStatic
               (intptr_t handle,intptr_t p,int32_t count,bool endOfStream,MethodInfo_3D9DD40 *method)

{
  void *pvVar1;
  Il2CppMethodPointer pIVar2;
  long lVar3;
  Il2CppClass *pIVar4;
  Il2CppClass *pIVar5;
  ushort uVar6;
  ushort uVar7;
  undefined7 in_register_00000009;
  char cStack_5d;
  uint uStack_5c;
  long lStack_58;
  intptr_t iStack_50;
  intptr_t *piStack_48;
  long *plStack_40;
  
  lStack_58 = 0;
  pIVar4 = (Il2CppClass *)method->klass;
  uStack_5c = (uint)CONCAT71(in_register_00000009,endOfStream);
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar4 = pIVar4->rgctx_data[2].klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) goto label_03e9dde2;
label_03e9dd88:
    if ((pIVar4->_2).cctor_finished_or_no_cctor != 0) goto label_03e9dd91;
label_03e9ddf3:
    il2cpp_codegen_runtime_class_init(pIVar4);
    pIVar4 = (Il2CppClass *)method->klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) goto label_03e9de05;
label_03e9dd9e:
    pIVar4 = pIVar4->rgctx_data[2].klass;
    if (((pIVar4->_2).bitflags1 & 1) != 0) goto label_03e9ddb2;
label_03e9de21:
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pvVar1 = *(void **)pIVar4->static_fields;
  }
  else {
    pIVar4 = pIVar4->rgctx_data[2].klass;
    if (((pIVar4->_2).bitflags1 & 1) != 0) goto label_03e9dd88;
label_03e9dde2:
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    if ((pIVar4->_2).cctor_finished_or_no_cctor == 0) goto label_03e9ddf3;
label_03e9dd91:
    pIVar4 = (Il2CppClass *)method->klass;
    if (((pIVar4->_2).bitflags1 & 1) != 0) goto label_03e9dd9e;
label_03e9de05:
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar4 = pIVar4->rgctx_data[2].klass;
    if (((pIVar4->_2).bitflags1 & 1) == 0) goto label_03e9de21;
label_03e9ddb2:
    pvVar1 = *(void **)pIVar4->static_fields;
  }
  if (pvVar1 == (void *)0x0) {
label_03e9df36:
    ThrowNullReferenceException();
  }
  pIVar4 = (Il2CppClass *)method->klass;
  uVar6._0_1_ = (pIVar4->_2).bitflags1;
  uVar6._1_1_ = (pIVar4->_2).bitflags2;
  if ((uVar6 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    pIVar5 = (Il2CppClass *)method->klass;
    uVar6._0_1_ = (pIVar5->_2).bitflags1;
    uVar6._1_1_ = (pIVar5->_2).bitflags2;
  }
  else {
    pIVar5 = pIVar4;
  }
  pIVar2 = (pIVar4->rgctx_data[4].method)->methodPointer;
  if ((uVar6 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  piStack_48 = &iStack_50;
  plStack_40 = &lStack_58;
  iStack_50 = handle;
  (*(pIVar5->rgctx_data[4].method)->invoker_method)
            (pIVar2,pIVar5->rgctx_data[4].method,pvVar1,&piStack_48,&cStack_5d);
  lVar3 = lStack_58;
  if (cStack_5d != '\0') {
    if (lStack_58 == 0) goto label_03e9df36;
    pIVar4 = (Il2CppClass *)method->klass;
    uVar7._0_1_ = (pIVar4->_2).bitflags1;
    uVar7._1_1_ = (pIVar4->_2).bitflags2;
    if ((uVar7 & 1) == 0) {
      pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
      pIVar5 = (Il2CppClass *)method->klass;
      uVar7._0_1_ = (pIVar5->_2).bitflags1;
      uVar7._1_1_ = (pIVar5->_2).bitflags2;
    }
    else {
      pIVar5 = pIVar4;
    }
    pIVar2 = (pIVar4->rgctx_data[6].method)->methodPointer;
    if ((uVar7 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    }
    (*pIVar2)(lVar3,p,(ulong)(uint)count,(ulong)(uStack_5c & 0xff),pIVar5->rgctx_data[6].rgctxDataDummy);
  }
  return;
}


// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____ctor (POpusCodec_OpusDecoderAsync_T__o* __this, System_Action_FrameOut_T___o* output, int32_t outputSamplingRateHz, int32_t numChannels, int32_t frameDurationSamples, const MethodInfo_3D9DF40* method);
// 0x3e9df40

void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____ctor
               (POpusCodec_OpusDecoderAsync_T__o *__this,System_Action_FrameOut_T___o *output,
               int32_t outputSamplingRateHz,int32_t numChannels,int32_t frameDurationSamples,
               MethodInfo_3D9DF40 *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  intptr_t iStack_50;
  intptr_t *piStack_48;
  POpusCodec_OpusDecoderAsync_T__o *pPStack_40;
  
  pIVar2 = method->klass->rgctx_data->_3_POpusCodec_OpusDecoder_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar2);
  }
  (*method->klass->rgctx_data->_8_POpusCodec_OpusDecoder_T___ctor->methodPointer)
            (__this,output,(ulong)(uint)outputSamplingRateHz,(ulong)(uint)numChannels,
             (ulong)(uint)frameDurationSamples);
  pIVar2 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoderAsync_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar2);
  }
  pIVar2 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoderAsync_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (*(void **)pIVar2->static_fields == (void *)0x0) {
    ThrowNullReferenceException();
  }
  iStack_50 = (__this->fields).handle;
  pMVar1 = method->klass->rgctx_data->
           _10_System_Collections_Generic_Dictionary_IntPtr__OpusDecoderAsync_T___set_Item;
  piStack_48 = &iStack_50;
  pPStack_40 = __this;
  (*pMVar1->invoker_method)(pMVar1->methodPointer,pMVar1,*(void **)pIVar2->static_fields,&piStack_48,__this);
  return;
}


// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$dataCallback
// il2cpp: void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___dataCallback (POpusCodec_OpusDecoderAsync_T__o* __this, intptr_t p, int32_t count, bool endOfStream, const MethodInfo_3D9E060* method);
// 0x3e9e060

void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___dataCallback
               (POpusCodec_OpusDecoderAsync_T__o *__this,intptr_t p,int32_t count,bool endOfStream,
               MethodInfo_3D9E060 *method)

{
  System_Single_array **targetAddress;
  System_Int16_array **targetAddress_00;
  POpusCodec_OpusDecoderAsync_T__RGCTXs *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  System_Single_array *pSVar2;
  System_Int16_array *pSVar3;
  Il2CppClass *klass;
  Il2CppObject *pIVar4;
  
  if (Il2CppMethodInitialized_0753efab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_0753efab = '\x01';
  }
  if ((__this->fields).output == (System_Action_FrameOut_T___o *)0x0) {
    return;
  }
  if ((__this->fields).TisFloat == false) {
    targetAddress_00 = &(__this->fields).bufOutShort;
    pSVar3 = (__this->fields).bufOutShort;
    if ((pSVar3 == (System_Int16_array *)0x0) || ((int)pSVar3->max_length < count)) {
      pSVar3 = (System_Int16_array *)SZArrayNew(TypeInfo_short_array,count);
      *targetAddress_00 = pSVar3;
      Il2CppCodeGenWriteBarrier(targetAddress_00);
      pSVar3 = *targetAddress_00;
    }
    if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    }
    System_Runtime_InteropServices_Marshal__Copy_53c5ea0(p,pSVar3,0,count,(MethodInfo *)0x0);
    pSVar2 = (System_Single_array *)*targetAddress_00;
  }
  else {
    targetAddress = &(__this->fields).bufOutFloat;
    pSVar2 = (__this->fields).bufOutFloat;
    if ((pSVar2 == (System_Single_array *)0x0) || ((int)pSVar2->max_length < count)) {
      pSVar2 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,count);
      *targetAddress = pSVar2;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pSVar2 = *targetAddress;
    }
    if ((TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
    }
    System_Runtime_InteropServices_Marshal__Copy_53c5fe0(p,pSVar2,0,count,(MethodInfo *)0x0);
    pSVar2 = *targetAddress;
  }
  pPVar1 = method->klass->rgctx_data;
  klass = pPVar1->_11_T__;
  vtableDispatch = pPVar1->_12_POpusCodec_OpusDecoder_T__procOutput->methodPointer;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar4 = il2cpp_vm_Object_IsInst(&pSVar2->obj,klass);
  (*vtableDispatch)
            (__this,pIVar4,(ulong)endOfStream,
             method->klass->rgctx_data->_12_POpusCodec_OpusDecoder_T__procOutput);
  return;
}


// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___Dispose (POpusCodec_OpusDecoderAsync_T__o* __this, const MethodInfo_3D9E200* method);
// 0x3e9e200

void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___Dispose
               (POpusCodec_OpusDecoderAsync_T__o *__this,MethodInfo_3D9E200 *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  undefined1 uStack_21;
  intptr_t *piStack_20;
  intptr_t iStack_18;
  
  if ((__this->fields).handle != 0) {
    pIVar2 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoderAsync_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar2);
    }
    pIVar2 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoderAsync_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if (*(void **)pIVar2->static_fields == (void *)0x0) {
      ThrowNullReferenceException();
    }
    iStack_18 = (__this->fields).handle;
    pMVar1 = method->klass->rgctx_data->
             _13_System_Collections_Generic_Dictionary_IntPtr__OpusDecoderAsync_T___Remove;
    piStack_20 = &iStack_18;
    (*pMVar1->invoker_method)
              (pMVar1->methodPointer,pMVar1,*(void **)pIVar2->static_fields,&piStack_20,&uStack_21);
  }
  (*method->klass->rgctx_data->_14_POpusCodec_OpusDecoder_T__Dispose->methodPointer)(__this);
  return;
}


// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$.cctor
// il2cpp: void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____cctor (const MethodInfo_3D9E2D0* method);
// 0x3e9e2d0

void POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____cctor(MethodInfo_3D9E2D0 *method)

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
  pIVar2 = pIVar2->rgctx_data[1].klass;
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
  pIVar1 = (pIVar2->rgctx_data[0xf].method)->methodPointer;
  if ((uVar4 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  (*pIVar1)(pIVar3,klass->rgctx_data[0xf].rgctxDataDummy);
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


