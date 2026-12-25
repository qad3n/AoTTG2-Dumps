// Type: Photon.Voice.OpusCodec
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/OpusCodec.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/OpusCodec.cs
// --------------------------------

// Photon.Voice.OpusCodec.Factory$$CreateEncoder<object>
// il2cpp: Photon_Voice_IEncoder_o* Photon_Voice_OpusCodec_Factory__CreateEncoder_object_ (Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo_379C420* method);
// 0x389c420

Photon_Voice_IEncoder_o *
Photon_Voice_OpusCodec_Factory__CreateEncoder_object_
          (Photon_Voice_VoiceInfo_o i,Photon_Voice_ILogger_o *logger,MethodInfo_379C420 *method)

{
  System_RuntimeTypeHandle_o SVar1;
  bool bVar2;
  MethodInfo_379C420_RGCTXs *pMVar3;
  System_Type_o *pSVar4;
  System_Type_o *pSVar5;
  Photon_Voice_OpusCodec_EncoderFloat_o *__this;
  System_String_o *pSVar6;
  System_String_o *str1;
  System_String_o *str2;
  Il2CppClass *klass;
  Photon_Voice_UnsupportedCodecException_o *__this_00;
  
  pMVar3 = method->rgctx_data;
  if (pMVar3 == (MethodInfo_379C420_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_EncoderFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_EncoderShort);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_float_array);
    pMVar3 = method->rgctx_data;
    if (pMVar3 == (MethodInfo_379C420_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar3 = method->rgctx_data;
    }
  }
  SVar1.fields.value = (System_RuntimeTypeHandle_Fields)pMVar3->_0_B;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)TypeRef_float_array,(MethodInfo *)0x0);
  bVar2 = System_Type__op_Equality(pSVar4,pSVar5,(MethodInfo *)0x0);
  if (bVar2) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_EncoderFloat);
    Photon_Voice_OpusCodec_EncoderFloat___ctor(__this,i,logger,(MethodInfo *)0x0);
  }
  else {
    SVar1.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_B;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
    pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)TypeRef_short_array,(MethodInfo *)0x0)
    ;
    bVar2 = System_Type__op_Equality(pSVar4,pSVar5,(MethodInfo *)0x0);
    if (!bVar2) {
      SVar1.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_B;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      str1 = (System_String_o *)0x0;
      pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Factory.CreateEncoder<");
      if (pSVar4 != (System_Type_o *)0x0) {
        str1 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
      }
      str2 = il2cpp_codegen_get_runtime_metadata(&">");
      pSVar6 = System_String__Concat_5301f10(pSVar6,str1,str2,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedCodecException);
      __this_00 = (Photon_Voice_UnsupportedCodecException_o *)il2cpp_codegen_object_new(klass);
      Photon_Voice_UnsupportedCodecException___ctor
                (__this_00,pSVar6,i.fields._Codec_k__BackingField,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    __this = (Photon_Voice_OpusCodec_EncoderFloat_o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_EncoderShort);
    Photon_Voice_OpusCodec_EncoderShort___ctor
              ((Photon_Voice_OpusCodec_EncoderShort_o *)__this,i,logger,(MethodInfo *)0x0);
  }
  return (Photon_Voice_IEncoder_o *)__this;
}


// Photon.Voice.OpusCodec.Factory$$CreateEncoder<__Il2CppFullySharedGenericType>
// il2cpp: Photon_Voice_IEncoder_o* Photon_Voice_OpusCodec_Factory__CreateEncoder___Il2CppFullySharedGenericType_ (Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo_379C680* method);
// 0x389c680

Photon_Voice_IEncoder_o *
Photon_Voice_OpusCodec_Factory__CreateEncoder___Il2CppFullySharedGenericType_
          (Photon_Voice_VoiceInfo_o i,Photon_Voice_ILogger_o *logger,MethodInfo_379C680 *method)

{
  System_RuntimeTypeHandle_o SVar1;
  bool bVar2;
  MethodInfo_379C680_RGCTXs *pMVar3;
  System_Type_o *pSVar4;
  System_Type_o *pSVar5;
  Photon_Voice_OpusCodec_EncoderFloat_o *__this;
  System_String_o *pSVar6;
  System_String_o *str1;
  System_String_o *str2;
  Il2CppClass *klass;
  Photon_Voice_UnsupportedCodecException_o *__this_00;
  
  pMVar3 = method->rgctx_data;
  if (pMVar3 == (MethodInfo_379C680_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_EncoderFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_EncoderShort);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_float_array);
    pMVar3 = method->rgctx_data;
    if (pMVar3 == (MethodInfo_379C680_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar3 = method->rgctx_data;
    }
  }
  SVar1.fields.value = (System_RuntimeTypeHandle_Fields)pMVar3->_0_B;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)TypeRef_float_array,(MethodInfo *)0x0);
  bVar2 = System_Type__op_Equality(pSVar4,pSVar5,(MethodInfo *)0x0);
  if (bVar2) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_EncoderFloat);
    Photon_Voice_OpusCodec_EncoderFloat___ctor(__this,i,logger,(MethodInfo *)0x0);
  }
  else {
    SVar1.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_B;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
    pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)TypeRef_short_array,(MethodInfo *)0x0)
    ;
    bVar2 = System_Type__op_Equality(pSVar4,pSVar5,(MethodInfo *)0x0);
    if (!bVar2) {
      SVar1.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_B;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      str1 = (System_String_o *)0x0;
      pSVar4 = System_Type__GetTypeFromHandle(SVar1,(MethodInfo *)0x0);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Factory.CreateEncoder<");
      if (pSVar4 != (System_Type_o *)0x0) {
        str1 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
      }
      str2 = il2cpp_codegen_get_runtime_metadata(&">");
      pSVar6 = System_String__Concat_5301f10(pSVar6,str1,str2,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_UnsupportedCodecException);
      __this_00 = (Photon_Voice_UnsupportedCodecException_o *)il2cpp_codegen_object_new(klass);
      Photon_Voice_UnsupportedCodecException___ctor
                (__this_00,pSVar6,i.fields._Codec_k__BackingField,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    __this = (Photon_Voice_OpusCodec_EncoderFloat_o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_EncoderShort);
    Photon_Voice_OpusCodec_EncoderShort___ctor
              ((Photon_Voice_OpusCodec_EncoderShort_o *)__this,i,logger,(MethodInfo *)0x0);
  }
  return (Photon_Voice_IEncoder_o *)__this;
}


// Photon.Voice.OpusCodec.Encoder<short>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short____ctor (Photon_Voice_OpusCodec_Encoder_short__o* __this, Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo_4C0F9D0* method);
// 0x4d0f9d0
// eh: try 0x4d0fa75..0x4d0fc38 -> pad 0x4d0fc3e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4d0fc57..0x4d0fd62 -> pad 0x4d0fd62 (+1 call sites) cleanup
// eh: try 0x4d0fd65..0x4d0fd6a -> pad 0x4d0fd72 catch (...) [compiler noexcept guard]
// asm: 81 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d0fb51: jmp 0x4d0fb7d
// asm:   0x4d0fc38: jmp 0x4d0fc40
// asm:   0x4d0fc3a: jmp 0x4d0fc40
// asm:   0x4d0fc3c: jmp 0x4d0fc40
// asm:   0x4d0fc3e: jmp 0x4d0fc40
// asm:   0x4d0fc40: mov rbx, rax
// asm:   0x4d0fc43: cmp edx, 1
// asm:   0x4d0fc46: jne 0x4d0fd6a
// asm:   0x4d0fc4c: mov rdi, rbx
// asm:   0x4d0fc4f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d0fc54: mov rbx, rax
// asm:   0x4d0fc57: lea rdi, [rip + 0x2568462]  ; TypeInfo_System_Exception
// asm:   0x4d0fc5e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d0fc63: mov rcx, qword ptr [rbx]
// asm:   0x4d0fc66: mov rsi, qword ptr [rcx]
// asm:   0x4d0fc69: mov rdi, rax
// asm:   0x4d0fc6c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4d0fc71: test al, al
// asm:   0x4d0fc73: je 0x4d0fd41
// asm:   0x4d0fc79: mov rbx, qword ptr [rbx]
// asm:   0x4d0fc7c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d0fc81: test rbx, rbx
// asm:   0x4d0fc84: je 0x4d0fd3c
// asm:   0x4d0fc8a: mov rax, qword ptr [rbx]
// asm:   0x4d0fc8d: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4d0fc94: mov rdi, rbx
// asm:   0x4d0fc97: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4d0fc9d: mov rbp, qword ptr [rsp + 0x18]
// asm:   0x4d0fca2: lea rbx, [rbp + 0x20]
// asm:   0x4d0fca6: mov qword ptr [rbp + 0x20], rax
// asm:   0x4d0fcaa: mov rdi, rbx
// asm:   0x4d0fcad: mov rsi, rax
// asm:   0x4d0fcb0: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4d0fcb5: mov rbp, qword ptr [rbp + 0x20]
// asm:   0x4d0fcb9: test rbp, rbp
// asm:   0x4d0fcbc: jne 0x4d0fcdb
// asm:   0x4d0fcbe: lea rdi, [rip + 0x25cb6ab]  ; "Exception in OpusCodec.Encoder constructor"
// asm:   0x4d0fcc5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d0fcca: mov qword ptr [rbx], rax
// asm:   0x4d0fccd: mov rdi, rbx
// asm:   0x4d0fcd0: mov rsi, rax
// asm:   0x4d0fcd3: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4d0fcd8: mov rbp, qword ptr [rbx]
// asm:   0x4d0fcdb: lea rdi, [rip + 0x25dfdae]  ; "[PV] OpusCodec.Encoder: "
// asm:   0x4d0fce2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d0fce7: mov rdi, rax
// asm:   0x4d0fcea: mov rsi, rbp
// asm:   0x4d0fced: xor edx, edx
// asm:   0x4d0fcef: call 0x53f0320  ; System_String__Concat()
// asm:   0x4d0fcf4: mov rbx, rax
// asm:   0x4d0fcf7: lea rdi, [rip + 0x2591762]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4d0fcfe: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d0fd03: mov rdi, rax
// asm:   0x4d0fd06: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4d0fd0b: cmp qword ptr [rsp + 0x10], 0
// asm:   0x4d0fd11: je 0x4d0fd3c
// asm:   0x4d0fd13: mov rbp, rax
// asm:   0x4d0fd16: lea rdi, [rip + 0x2569913]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4d0fd1d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d0fd22: xor edi, edi
// asm:   0x4d0fd24: mov rsi, rax
// asm:   0x4d0fd27: mov rdx, qword ptr [rsp + 0x10]
// asm:   0x4d0fd2c: mov rcx, rbx
// asm:   0x4d0fd2f: mov r8, rbp
// asm:   0x4d0fd32: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4d0fd37: jmp 0x4d0fc24
// asm:   0x4d0fd3c: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4d0fd41: mov edi, 8
// asm:   0x4d0fd46: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4d0fd4b: mov rcx, qword ptr [rbx]
// asm:   0x4d0fd4e: mov qword ptr [rax], rcx
// asm:   0x4d0fd51: lea rsi, [rip + 0x211d7a8]
// asm:   0x4d0fd58: mov rdi, rax
// asm:   0x4d0fd5b: xor edx, edx
// asm:   0x4d0fd5d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4d0fd62: mov rbx, rax
// asm:   0x4d0fd65: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d0fd6a: mov rdi, rbx
// asm:   0x4d0fd6d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d0fd72: mov rdi, rax
// asm:   0x4d0fd75: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_short____ctor
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,Photon_Voice_VoiceInfo_o i,
               Photon_Voice_ILogger_o *logger,MethodInfo_4C0F9D0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Object_array *args;
  Photon_Voice_ILogger_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *pMVar5;
  POpusCodec_OpusEncoder_o *__this_00;
  System_String_o *pSVar6;
  System_String_o *str3;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  Photon_Voice_VoiceInfo_Fields local_68;
  
  if (Il2CppMethodInitialized_07541c90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Encoder created. Opus version ");
    Il2CppMethodInitialized_07541c90 = '\x01';
  }
  local_68._KeyFrameInt_k__BackingField = 0;
  local_68._36_4_ = 0;
  local_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  local_68._Bitrate_k__BackingField = 0;
  local_68._Width_k__BackingField = 0;
  local_68._Height_k__BackingField = 0;
  local_68._FPS_k__BackingField = 0;
  local_68._Codec_k__BackingField = 0;
  local_68._SamplingRate_k__BackingField = 0;
  local_68._Channels_k__BackingField = 0;
  local_68._FrameDurationUs_k__BackingField = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
  POpusCodec_OpusEncoder___ctor
            (__this_00,i.fields._SamplingRate_k__BackingField,i.fields._Channels_k__BackingField,
             i.fields._Bitrate_k__BackingField,0x800,(i.fields._FrameDurationUs_k__BackingField * 2) / 1000,
             (MethodInfo *)0x0);
  (__this->fields).encoder = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).encoder);
  pSVar6 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  local_68._0_8_ = i.fields._0_8_;
  local_68._8_8_ = i.fields._8_8_;
  local_68._16_8_ = i.fields._16_8_;
  local_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  local_68._36_4_ = i.fields._36_4_;
  local_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  local_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  local_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&local_68,(MethodInfo *)0x0);
  pSVar6 = System_String__Concat_5302810
                     ("[PV] OpusCodec.Encoder created. Opus version ",pSVar6,", ",str3,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar7);
  }
  pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (logger == (Photon_Voice_ILogger_o *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar7->static_fields;
  pPVar3 = logger->klass;
  uVar9 = (ulong)(pPVar3->_2).interface_offsets_count;
  if (uVar9 != 0) {
    pIVar4 = (pPVar3->_1).interfaceOffsets;
    lVar10 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar10) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar8 = pPVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
        goto label_04d0fc15;
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar9 * 0x10 != lVar10);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04d0fc15:
  (*pVVar8->methodPtr)((Il2CppObject *)logger,pSVar6,args,pVVar8->method);
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float____ctor (Photon_Voice_OpusCodec_Encoder_float__o* __this, Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo_4C105F0* method);
// 0x4d105f0
// eh: try 0x4d10695..0x4d10858 -> pad 0x4d1085e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4d10877..0x4d10982 -> pad 0x4d10982 (+1 call sites) cleanup
// eh: try 0x4d10985..0x4d1098a -> pad 0x4d10992 catch (...) [compiler noexcept guard]
// asm: 81 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d10771: jmp 0x4d1079d
// asm:   0x4d10858: jmp 0x4d10860
// asm:   0x4d1085a: jmp 0x4d10860
// asm:   0x4d1085c: jmp 0x4d10860
// asm:   0x4d1085e: jmp 0x4d10860
// asm:   0x4d10860: mov rbx, rax
// asm:   0x4d10863: cmp edx, 1
// asm:   0x4d10866: jne 0x4d1098a
// asm:   0x4d1086c: mov rdi, rbx
// asm:   0x4d1086f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10874: mov rbx, rax
// asm:   0x4d10877: lea rdi, [rip + 0x2567842]  ; TypeInfo_System_Exception
// asm:   0x4d1087e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d10883: mov rcx, qword ptr [rbx]
// asm:   0x4d10886: mov rsi, qword ptr [rcx]
// asm:   0x4d10889: mov rdi, rax
// asm:   0x4d1088c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4d10891: test al, al
// asm:   0x4d10893: je 0x4d10961
// asm:   0x4d10899: mov rbx, qword ptr [rbx]
// asm:   0x4d1089c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d108a1: test rbx, rbx
// asm:   0x4d108a4: je 0x4d1095c
// asm:   0x4d108aa: mov rax, qword ptr [rbx]
// asm:   0x4d108ad: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4d108b4: mov rdi, rbx
// asm:   0x4d108b7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4d108bd: mov rbp, qword ptr [rsp + 0x18]
// asm:   0x4d108c2: lea rbx, [rbp + 0x20]
// asm:   0x4d108c6: mov qword ptr [rbp + 0x20], rax
// asm:   0x4d108ca: mov rdi, rbx
// asm:   0x4d108cd: mov rsi, rax
// asm:   0x4d108d0: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4d108d5: mov rbp, qword ptr [rbp + 0x20]
// asm:   0x4d108d9: test rbp, rbp
// asm:   0x4d108dc: jne 0x4d108fb
// asm:   0x4d108de: lea rdi, [rip + 0x25caa8b]  ; "Exception in OpusCodec.Encoder constructor"
// asm:   0x4d108e5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d108ea: mov qword ptr [rbx], rax
// asm:   0x4d108ed: mov rdi, rbx
// asm:   0x4d108f0: mov rsi, rax
// asm:   0x4d108f3: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4d108f8: mov rbp, qword ptr [rbx]
// asm:   0x4d108fb: lea rdi, [rip + 0x25df18e]  ; "[PV] OpusCodec.Encoder: "
// asm:   0x4d10902: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d10907: mov rdi, rax
// asm:   0x4d1090a: mov rsi, rbp
// asm:   0x4d1090d: xor edx, edx
// asm:   0x4d1090f: call 0x53f0320  ; System_String__Concat()
// asm:   0x4d10914: mov rbx, rax
// asm:   0x4d10917: lea rdi, [rip + 0x2590b42]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4d1091e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d10923: mov rdi, rax
// asm:   0x4d10926: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4d1092b: cmp qword ptr [rsp + 0x10], 0
// asm:   0x4d10931: je 0x4d1095c
// asm:   0x4d10933: mov rbp, rax
// asm:   0x4d10936: lea rdi, [rip + 0x2568cf3]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4d1093d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d10942: xor edi, edi
// asm:   0x4d10944: mov rsi, rax
// asm:   0x4d10947: mov rdx, qword ptr [rsp + 0x10]
// asm:   0x4d1094c: mov rcx, rbx
// asm:   0x4d1094f: mov r8, rbp
// asm:   0x4d10952: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4d10957: jmp 0x4d10844
// asm:   0x4d1095c: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4d10961: mov edi, 8
// asm:   0x4d10966: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4d1096b: mov rcx, qword ptr [rbx]
// asm:   0x4d1096e: mov qword ptr [rax], rcx
// asm:   0x4d10971: lea rsi, [rip + 0x211cb88]
// asm:   0x4d10978: mov rdi, rax
// asm:   0x4d1097b: xor edx, edx
// asm:   0x4d1097d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4d10982: mov rbx, rax
// asm:   0x4d10985: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d1098a: mov rdi, rbx
// asm:   0x4d1098d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10992: mov rdi, rax
// asm:   0x4d10995: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_float____ctor
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,Photon_Voice_VoiceInfo_o i,
               Photon_Voice_ILogger_o *logger,MethodInfo_4C105F0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Object_array *args;
  Photon_Voice_ILogger_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *pMVar5;
  POpusCodec_OpusEncoder_o *__this_00;
  System_String_o *pSVar6;
  System_String_o *str3;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  Photon_Voice_VoiceInfo_Fields local_68;
  
  if (Il2CppMethodInitialized_07541c96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Encoder created. Opus version ");
    Il2CppMethodInitialized_07541c96 = '\x01';
  }
  local_68._KeyFrameInt_k__BackingField = 0;
  local_68._36_4_ = 0;
  local_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  local_68._Bitrate_k__BackingField = 0;
  local_68._Width_k__BackingField = 0;
  local_68._Height_k__BackingField = 0;
  local_68._FPS_k__BackingField = 0;
  local_68._Codec_k__BackingField = 0;
  local_68._SamplingRate_k__BackingField = 0;
  local_68._Channels_k__BackingField = 0;
  local_68._FrameDurationUs_k__BackingField = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
  POpusCodec_OpusEncoder___ctor
            (__this_00,i.fields._SamplingRate_k__BackingField,i.fields._Channels_k__BackingField,
             i.fields._Bitrate_k__BackingField,0x800,(i.fields._FrameDurationUs_k__BackingField * 2) / 1000,
             (MethodInfo *)0x0);
  (__this->fields).encoder = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).encoder);
  pSVar6 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  local_68._0_8_ = i.fields._0_8_;
  local_68._8_8_ = i.fields._8_8_;
  local_68._16_8_ = i.fields._16_8_;
  local_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  local_68._36_4_ = i.fields._36_4_;
  local_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  local_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  local_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&local_68,(MethodInfo *)0x0);
  pSVar6 = System_String__Concat_5302810
                     ("[PV] OpusCodec.Encoder created. Opus version ",pSVar6,", ",str3,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar7);
  }
  pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (logger == (Photon_Voice_ILogger_o *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar7->static_fields;
  pPVar3 = logger->klass;
  uVar9 = (ulong)(pPVar3->_2).interface_offsets_count;
  if (uVar9 != 0) {
    pIVar4 = (pPVar3->_1).interfaceOffsets;
    lVar10 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar10) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar8 = pPVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
        goto label_04d10835;
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar9 * 0x10 != lVar10);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04d10835:
  (*pVVar8->methodPtr)((Il2CppObject *)logger,pSVar6,args,pVVar8->method);
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType____ctor (Photon_Voice_OpusCodec_Encoder_T__o* __this, Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo_4C11210* method);
// 0x4d11210
// eh: try 0x4d112b9..0x4d11478 -> pad 0x4d1147e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4d11497..0x4d115f8 -> pad 0x4d115f8 (+1 call sites) cleanup
// eh: try 0x4d115fb..0x4d11600 -> pad 0x4d11608 catch (...) [compiler noexcept guard]
// asm: 101 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d11395: jmp 0x4d113c1
// asm:   0x4d11419: nop dword ptr [rax]
// asm:   0x4d11478: jmp 0x4d11480
// asm:   0x4d1147a: jmp 0x4d11480
// asm:   0x4d1147c: jmp 0x4d11480
// asm:   0x4d1147e: jmp 0x4d11480
// asm:   0x4d11480: mov rbx, rax
// asm:   0x4d11483: cmp edx, 1
// asm:   0x4d11486: jne 0x4d11600
// asm:   0x4d1148c: mov rdi, rbx
// asm:   0x4d1148f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d11494: mov rbx, rax
// asm:   0x4d11497: lea rdi, [rip + 0x2566c22]  ; TypeInfo_System_Exception
// asm:   0x4d1149e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d114a3: mov rcx, qword ptr [rbx]
// asm:   0x4d114a6: mov rsi, qword ptr [rcx]
// asm:   0x4d114a9: mov rdi, rax
// asm:   0x4d114ac: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4d114b1: test al, al
// asm:   0x4d114b3: je 0x4d115d7
// asm:   0x4d114b9: mov rbx, qword ptr [rbx]
// asm:   0x4d114bc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d114c1: test rbx, rbx
// asm:   0x4d114c4: je 0x4d115d2
// asm:   0x4d114ca: mov rax, qword ptr [rbx]
// asm:   0x4d114cd: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4d114d4: mov rdi, rbx
// asm:   0x4d114d7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4d114dd: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x4d114e2: mov rcx, qword ptr [rbp + 0x20]
// asm:   0x4d114e6: mov rcx, qword ptr [rcx + 0xc0]
// asm:   0x4d114ed: mov rdx, qword ptr [rcx + 8]
// asm:   0x4d114f1: mov rbx, qword ptr [rsp + 8]
// asm:   0x4d114f6: mov rdi, rbx
// asm:   0x4d114f9: mov rsi, rax
// asm:   0x4d114fc: call qword ptr [rdx]
// asm:   0x4d114fe: mov rax, qword ptr [rbp + 0x20]
// asm:   0x4d11502: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4d11509: mov rsi, qword ptr [rax + 0x10]
// asm:   0x4d1150d: mov rdi, rbx
// asm:   0x4d11510: call qword ptr [rsi]
// asm:   0x4d11512: test rax, rax
// asm:   0x4d11515: jne 0x4d11553
// asm:   0x4d11517: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x4d1151c: mov rax, qword ptr [rbp + 0x20]
// asm:   0x4d11520: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4d11527: mov rax, qword ptr [rax + 8]
// asm:   0x4d1152b: mov rbx, qword ptr [rax]
// asm:   0x4d1152e: lea rdi, [rip + 0x25c9e3b]  ; "Exception in OpusCodec.Encoder constructor"
// asm:   0x4d11535: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d1153a: mov rcx, qword ptr [rbp + 0x20]
// asm:   0x4d1153e: mov rcx, qword ptr [rcx + 0xc0]
// asm:   0x4d11545: mov rdx, qword ptr [rcx + 8]
// asm:   0x4d11549: mov rdi, qword ptr [rsp + 8]
// asm:   0x4d1154e: mov rsi, rax
// asm:   0x4d11551: call rbx
// asm:   0x4d11553: mov rax, qword ptr [rsp + 0x10]
// asm:   0x4d11558: mov rax, qword ptr [rax + 0x20]
// asm:   0x4d1155c: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4d11563: mov rsi, qword ptr [rax + 0x10]
// asm:   0x4d11567: mov rdi, qword ptr [rsp + 8]
// asm:   0x4d1156c: call qword ptr [rsi]
// asm:   0x4d1156e: mov rbx, rax
// asm:   0x4d11571: lea rdi, [rip + 0x25de518]  ; "[PV] OpusCodec.Encoder: "
// asm:   0x4d11578: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d1157d: mov rdi, rax
// asm:   0x4d11580: mov rsi, rbx
// asm:   0x4d11583: xor edx, edx
// asm:   0x4d11585: call 0x53f0320  ; System_String__Concat()
// asm:   0x4d1158a: mov rbx, rax
// asm:   0x4d1158d: lea rdi, [rip + 0x258fecc]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4d11594: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d11599: mov rdi, rax
// asm:   0x4d1159c: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4d115a1: cmp qword ptr [rsp + 0x18], 0
// asm:   0x4d115a7: je 0x4d115d2
// asm:   0x4d115a9: mov rbp, rax
// asm:   0x4d115ac: lea rdi, [rip + 0x256807d]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4d115b3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4d115b8: xor edi, edi
// asm:   0x4d115ba: mov rsi, rax
// asm:   0x4d115bd: mov rdx, qword ptr [rsp + 0x18]
// asm:   0x4d115c2: mov rcx, rbx
// asm:   0x4d115c5: mov r8, rbp
// asm:   0x4d115c8: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4d115cd: jmp 0x4d11464
// asm:   0x4d115d2: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4d115d7: mov edi, 8
// asm:   0x4d115dc: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4d115e1: mov rcx, qword ptr [rbx]
// asm:   0x4d115e4: mov qword ptr [rax], rcx
// asm:   0x4d115e7: lea rsi, [rip + 0x211bf12]
// asm:   0x4d115ee: mov rdi, rax
// asm:   0x4d115f1: xor edx, edx
// asm:   0x4d115f3: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4d115f8: mov rbx, rax
// asm:   0x4d115fb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d11600: mov rdi, rbx
// asm:   0x4d11603: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d11608: mov rdi, rax
// asm:   0x4d1160b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,Photon_Voice_VoiceInfo_o i,
               Photon_Voice_ILogger_o *logger,MethodInfo_4C11210 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Object_array *args;
  Photon_Voice_ILogger_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *pMVar5;
  POpusCodec_OpusEncoder_o *__this_00;
  System_String_o *pSVar6;
  System_String_o *str3;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  Photon_Voice_VoiceInfo_Fields PStack_68;
  
  if (Il2CppMethodInitialized_07541c9c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_POpusCodec_OpusEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Encoder created. Opus version ");
    Il2CppMethodInitialized_07541c9c = '\x01';
  }
  PStack_68._KeyFrameInt_k__BackingField = 0;
  PStack_68._36_4_ = 0;
  PStack_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  PStack_68._Bitrate_k__BackingField = 0;
  PStack_68._Width_k__BackingField = 0;
  PStack_68._Height_k__BackingField = 0;
  PStack_68._FPS_k__BackingField = 0;
  PStack_68._Codec_k__BackingField = 0;
  PStack_68._SamplingRate_k__BackingField = 0;
  PStack_68._Channels_k__BackingField = 0;
  PStack_68._FrameDurationUs_k__BackingField = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_POpusCodec_OpusEncoder);
  POpusCodec_OpusEncoder___ctor
            (__this_00,i.fields._SamplingRate_k__BackingField,i.fields._Channels_k__BackingField,
             i.fields._Bitrate_k__BackingField,0x800,(i.fields._FrameDurationUs_k__BackingField * 2) / 1000,
             (MethodInfo *)0x0);
  (__this->fields).encoder = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).encoder);
  pSVar6 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  PStack_68._0_8_ = i.fields._0_8_;
  PStack_68._8_8_ = i.fields._8_8_;
  PStack_68._16_8_ = i.fields._16_8_;
  PStack_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  PStack_68._36_4_ = i.fields._36_4_;
  PStack_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  PStack_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  PStack_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&PStack_68,(MethodInfo *)0x0);
  pSVar6 = System_String__Concat_5302810
                     ("[PV] OpusCodec.Encoder created. Opus version ",pSVar6,", ",str3,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar7->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar7);
  }
  pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (logger == (Photon_Voice_ILogger_o *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar7->static_fields;
  pPVar3 = logger->klass;
  uVar9 = (ulong)(pPVar3->_2).interface_offsets_count;
  if (uVar9 != 0) {
    pIVar4 = (pPVar3->_1).interfaceOffsets;
    lVar10 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar10) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar8 = pPVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
        goto label_04d11455;
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar9 * 0x10 != lVar10);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04d11455:
  (*pVVar8->methodPtr)((Il2CppObject *)logger,pSVar6,args,pVVar8->method);
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Encoder_short___get_Error (Photon_Voice_OpusCodec_Encoder_short__o* __this, const MethodInfo_4C0FD80* method);
// 0x4d0fd80

System_String_o *
Photon_Voice_OpusCodec_Encoder_short___get_Error
          (Photon_Voice_OpusCodec_Encoder_short__o *__this,MethodInfo_4C0FD80 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Encoder<float>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Encoder_float___get_Error (Photon_Voice_OpusCodec_Encoder_float__o* __this, const MethodInfo_4C109A0* method);
// 0x4d109a0

System_String_o *
Photon_Voice_OpusCodec_Encoder_float___get_Error
          (Photon_Voice_OpusCodec_Encoder_float__o *__this,MethodInfo_4C109A0 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___get_Error (Photon_Voice_OpusCodec_Encoder_T__o* __this, const MethodInfo_4C11610* method);
// 0x4d11610

System_String_o *
Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___get_Error
          (Photon_Voice_OpusCodec_Encoder_T__o *__this,MethodInfo_4C11610 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Encoder<short>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short___set_Error (Photon_Voice_OpusCodec_Encoder_short__o* __this, System_String_o* value, const MethodInfo_4C0FD90* method);
// 0x4d0fd90

void Photon_Voice_OpusCodec_Encoder_short___set_Error
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,System_String_o *value,
               MethodInfo_4C0FD90 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float___set_Error (Photon_Voice_OpusCodec_Encoder_float__o* __this, System_String_o* value, const MethodInfo_4C109B0* method);
// 0x4d109b0

void Photon_Voice_OpusCodec_Encoder_float___set_Error
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,System_String_o *value,
               MethodInfo_4C109B0 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___set_Error (Photon_Voice_OpusCodec_Encoder_T__o* __this, System_String_o* value, const MethodInfo_4C11620* method);
// 0x4d11620

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___set_Error
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,System_String_o *value,MethodInfo_4C11620 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$set_Output
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short___set_Output (Photon_Voice_OpusCodec_Encoder_short__o* __this, System_Action_ArraySegment_byte___FrameFlags__o* value, const MethodInfo_4C0FDA0* method);
// 0x4d0fda0

void Photon_Voice_OpusCodec_Encoder_short___set_Output
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,
               System_Action_ArraySegment_byte___FrameFlags__o *value,MethodInfo_4C0FDA0 *method)

{
  POpusCodec_OpusEncoder_o *pPVar1;
  
  (__this->fields).output = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  pPVar1 = (__this->fields).encoder;
  if (pPVar1 == (POpusCodec_OpusEncoder_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).Output = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields).Output);
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$set_Output
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float___set_Output (Photon_Voice_OpusCodec_Encoder_float__o* __this, System_Action_ArraySegment_byte___FrameFlags__o* value, const MethodInfo_4C109C0* method);
// 0x4d109c0

void Photon_Voice_OpusCodec_Encoder_float___set_Output
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,
               System_Action_ArraySegment_byte___FrameFlags__o *value,MethodInfo_4C109C0 *method)

{
  POpusCodec_OpusEncoder_o *pPVar1;
  
  (__this->fields).output = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  pPVar1 = (__this->fields).encoder;
  if (pPVar1 == (POpusCodec_OpusEncoder_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).Output = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields).Output);
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Output
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___set_Output (Photon_Voice_OpusCodec_Encoder_T__o* __this, System_Action_ArraySegment_byte___FrameFlags__o* value, const MethodInfo_4C11630* method);
// 0x4d11630

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___set_Output
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,
               System_Action_ArraySegment_byte___FrameFlags__o *value,MethodInfo_4C11630 *method)

{
  POpusCodec_OpusEncoder_o *pPVar1;
  
  (__this->fields).output = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  pPVar1 = (__this->fields).encoder;
  if (pPVar1 == (POpusCodec_OpusEncoder_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).Output = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields).Output);
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$get_Output
// il2cpp: System_Action_ArraySegment_byte___FrameFlags__o* Photon_Voice_OpusCodec_Encoder_short___get_Output (Photon_Voice_OpusCodec_Encoder_short__o* __this, const MethodInfo_4C0FDE0* method);
// 0x4d0fde0

System_Action_ArraySegment_byte___FrameFlags__o *
Photon_Voice_OpusCodec_Encoder_short___get_Output
          (Photon_Voice_OpusCodec_Encoder_short__o *__this,MethodInfo_4C0FDE0 *method)

{
  return (__this->fields).output;
}


// Photon.Voice.OpusCodec.Encoder<float>$$get_Output
// il2cpp: System_Action_ArraySegment_byte___FrameFlags__o* Photon_Voice_OpusCodec_Encoder_float___get_Output (Photon_Voice_OpusCodec_Encoder_float__o* __this, const MethodInfo_4C10A00* method);
// 0x4d10a00

System_Action_ArraySegment_byte___FrameFlags__o *
Photon_Voice_OpusCodec_Encoder_float___get_Output
          (Photon_Voice_OpusCodec_Encoder_float__o *__this,MethodInfo_4C10A00 *method)

{
  return (__this->fields).output;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Output
// il2cpp: System_Action_ArraySegment_byte___FrameFlags__o* Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___get_Output (Photon_Voice_OpusCodec_Encoder_T__o* __this, const MethodInfo_4C11670* method);
// 0x4d11670

System_Action_ArraySegment_byte___FrameFlags__o *
Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___get_Output
          (Photon_Voice_OpusCodec_Encoder_T__o *__this,MethodInfo_4C11670 *method)

{
  return (__this->fields).output;
}


// Photon.Voice.OpusCodec.Encoder<short>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short___Input (Photon_Voice_OpusCodec_Encoder_short__o* __this, System_Int16_array* buf, const MethodInfo_4C0FDF0* method);
// 0x4d0fdf0
// eh: try 0x4d0fe54..0x4d0fe80 -> pad 0x4d0fecc (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d0fee4..0x4d0fee9 -> pad 0x4d0feeb cleanup
// eh: try 0x4d0feee..0x4d0fef8 -> pad 0x4d0ff00 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d0fe95: test rbx, rbx
// asm:   0x4d0fe98: jne 0x4d0fec2
// asm:   0x4d0fec2: mov rdi, rbx
// asm:   0x4d0fec5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d0feca: jmp 0x4d0fecc
// asm:   0x4d0fecc: mov rbx, rax
// asm:   0x4d0fecf: cmp edx, 1
// asm:   0x4d0fed2: jne 0x4d0feee
// asm:   0x4d0fed4: mov rdi, rbx
// asm:   0x4d0fed7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d0fedc: mov rbx, qword ptr [rax]
// asm:   0x4d0fedf: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d0fee4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d0fee9: jmp 0x4d0fe82
// asm:   0x4d0feeb: mov rbx, rax
// asm:   0x4d0feee: lea rdi, [rsp + 0x18]
// asm:   0x4d0fef3: call 0x2c50ad0  ; il2cpp_runtime_helper_02c50ad0()
// asm:   0x4d0fef8: mov rdi, rbx
// asm:   0x4d0fefb: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d0ff00: mov rdi, rax
// asm:   0x4d0ff03: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_short___Input
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,System_Int16_array *buf,
               MethodInfo_4C0FDF0 *method)

{
  System_String_o **targetAddress;
  bool local_39;
  Photon_Voice_OpusCodec_Encoder_short__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_OpusCodec_Encoder_short__o **local_20;
  
  if (Il2CppMethodInitialized_07541c91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"OpusCodec.Encoder: Output action is not set");
    Il2CppMethodInitialized_07541c91 = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0) {
    targetAddress = &(__this->fields)._Error_k__BackingField;
    if ((__this->fields).output == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      *targetAddress = "OpusCodec.Encoder: Output action is not set";
      Il2CppCodeGenWriteBarrier(targetAddress);
      return;
    }
    local_39 = false;
    local_30 = 0;
    local_28 = &local_39;
    local_20 = &local_38;
    local_38 = __this;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
    if (((__this->fields).disposed == false) && (*targetAddress == (System_String_o *)0x0)) {
      (*((Il2CppClass *)__this->klass)->vtable[11].methodPtr)(__this,buf,((Il2CppClass *)__this->klass)->vtable[11].method);
    }
    if (local_39 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
    }
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float___Input (Photon_Voice_OpusCodec_Encoder_float__o* __this, System_Single_array* buf, const MethodInfo_4C10A10* method);
// 0x4d10a10
// eh: try 0x4d10a74..0x4d10aa0 -> pad 0x4d10aec (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d10b04..0x4d10b09 -> pad 0x4d10b0b cleanup
// eh: try 0x4d10b0e..0x4d10b18 -> pad 0x4d10b20 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d10ab5: test rbx, rbx
// asm:   0x4d10ab8: jne 0x4d10ae2
// asm:   0x4d10ae2: mov rdi, rbx
// asm:   0x4d10ae5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d10aea: jmp 0x4d10aec
// asm:   0x4d10aec: mov rbx, rax
// asm:   0x4d10aef: cmp edx, 1
// asm:   0x4d10af2: jne 0x4d10b0e
// asm:   0x4d10af4: mov rdi, rbx
// asm:   0x4d10af7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10afc: mov rbx, qword ptr [rax]
// asm:   0x4d10aff: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d10b04: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d10b09: jmp 0x4d10aa2
// asm:   0x4d10b0b: mov rbx, rax
// asm:   0x4d10b0e: lea rdi, [rsp + 0x18]
// asm:   0x4d10b13: call 0x2c50b60  ; il2cpp_runtime_helper_02c50b60()
// asm:   0x4d10b18: mov rdi, rbx
// asm:   0x4d10b1b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10b20: mov rdi, rax
// asm:   0x4d10b23: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_float___Input
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,System_Single_array *buf,
               MethodInfo_4C10A10 *method)

{
  System_String_o **targetAddress;
  bool local_39;
  Photon_Voice_OpusCodec_Encoder_float__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_OpusCodec_Encoder_float__o **local_20;
  
  if (Il2CppMethodInitialized_07541c97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"OpusCodec.Encoder: Output action is not set");
    Il2CppMethodInitialized_07541c97 = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0) {
    targetAddress = &(__this->fields)._Error_k__BackingField;
    if ((__this->fields).output == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      *targetAddress = "OpusCodec.Encoder: Output action is not set";
      Il2CppCodeGenWriteBarrier(targetAddress);
      return;
    }
    local_39 = false;
    local_30 = 0;
    local_28 = &local_39;
    local_20 = &local_38;
    local_38 = __this;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
    if (((__this->fields).disposed == false) && (*targetAddress == (System_String_o *)0x0)) {
      (*((Il2CppClass *)__this->klass)->vtable[11].methodPtr)(__this,buf,((Il2CppClass *)__this->klass)->vtable[11].method);
    }
    if (local_39 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
    }
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___Input (Photon_Voice_OpusCodec_Encoder_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_4C11680* method);
// 0x4d11680
// eh: try 0x4d1170f..0x4d1174e -> pad 0x4d117a8 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d117c0..0x4d117c5 -> pad 0x4d117c7 cleanup
// eh: try 0x4d117ca..0x4d117d4 -> pad 0x4d117dc catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d11763: test rbx, rbx
// asm:   0x4d11766: jne 0x4d1179c
// asm:   0x4d1179c: mov rdi, rbx
// asm:   0x4d1179f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d117a4: jmp 0x4d117a8
// asm:   0x4d117a6: jmp 0x4d117a8
// asm:   0x4d117a8: mov rbx, rax
// asm:   0x4d117ab: cmp edx, 1
// asm:   0x4d117ae: jne 0x4d117ca
// asm:   0x4d117b0: mov rdi, rbx
// asm:   0x4d117b3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d117b8: mov rbx, qword ptr [rax]
// asm:   0x4d117bb: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d117c0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d117c5: jmp 0x4d11750
// asm:   0x4d117c7: mov rbx, rax
// asm:   0x4d117ca: lea rdi, [rsp + 0x18]
// asm:   0x4d117cf: call 0x2c50bf0  ; il2cpp_runtime_helper_02c50bf0()
// asm:   0x4d117d4: mov rdi, rbx
// asm:   0x4d117d7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d117dc: mov rdi, rax
// asm:   0x4d117df: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___Input
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_4C11680 *method)

{
  long lVar1;
  bool local_39;
  Photon_Voice_OpusCodec_Encoder_T__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_OpusCodec_Encoder_T__o **local_20;
  
  if (Il2CppMethodInitialized_07541c9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"OpusCodec.Encoder: Output action is not set");
    Il2CppMethodInitialized_07541c9d = '\x01';
  }
  lVar1 = (*method->klass->rgctx_data->_2_Photon_Voice_OpusCodec_Encoder_T__get_Error->methodPointer)(__this);
  if (lVar1 == 0) {
    lVar1 = (*method->klass->rgctx_data->_3_Photon_Voice_OpusCodec_Encoder_T__get_Output->methodPointer)
                      (__this);
    if (lVar1 == 0) {
      (*method->klass->rgctx_data->_1_Photon_Voice_OpusCodec_Encoder_T__set_Error->methodPointer)
                (__this,"OpusCodec.Encoder: Output action is not set");
      return;
    }
    local_39 = false;
    local_30 = 0;
    local_28 = &local_39;
    local_20 = &local_38;
    local_38 = __this;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
    if (((__this->fields).disposed == false) &&
       (lVar1 = (*method->klass->rgctx_data->_2_Photon_Voice_OpusCodec_Encoder_T__get_Error->methodPointer)
                          (__this), lVar1 == 0)) {
      (*(__this->klass->vtable)._11_encodeTyped.methodPtr)
                (__this,buf,(__this->klass->vtable)._11_encodeTyped.method);
    }
    if (local_39 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
    }
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$EndOfStream
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short___EndOfStream (Photon_Voice_OpusCodec_Encoder_short__o* __this, const MethodInfo_4C0FF10* method);
// 0x4d0ff10
// eh: try 0x4d0ff44..0x4d0fffc -> pad 0x4d10000 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d10018..0x4d1001d -> pad 0x4d1001f cleanup
// eh: try 0x4d10022..0x4d1002c -> pad 0x4d10034 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d0ffef: mov rdi, rbx
// asm:   0x4d0fff2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d0fffc: jmp 0x4d10000
// asm:   0x4d0fffe: jmp 0x4d10000
// asm:   0x4d10000: mov rbx, rax
// asm:   0x4d10003: cmp edx, 1
// asm:   0x4d10006: jne 0x4d10022
// asm:   0x4d10008: mov rdi, rbx
// asm:   0x4d1000b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10010: mov rbx, qword ptr [rax]
// asm:   0x4d10013: mov qword ptr [rsp + 0x10], rbx
// asm:   0x4d10018: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d1001d: jmp 0x4d0ffcf
// asm:   0x4d1001f: mov rbx, rax
// asm:   0x4d10022: lea rdi, [rsp + 0x10]
// asm:   0x4d10027: call 0x2c50b00  ; il2cpp_runtime_helper_02c50b00()
// asm:   0x4d1002c: mov rdi, rbx
// asm:   0x4d1002f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10034: mov rdi, rax
// asm:   0x4d10037: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_short___EndOfStream
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,MethodInfo_4C0FF10 *method)

{
  System_Action_ArraySegment_byte___FrameFlags__o *pSVar1;
  Il2CppClass *pIVar2;
  bool bStack_31;
  Photon_Voice_OpusCodec_Encoder_short__o *pPStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Photon_Voice_OpusCodec_Encoder_short__o **ppPStack_18;
  
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppPStack_18 = &pPStack_30;
  pPStack_30 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_20,(MethodInfo *)0x0);
  if (((__this->fields).disposed == false) &&
     ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0)) {
    pSVar1 = (__this->fields).output;
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar2);
    }
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if (pSVar1 == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)
              ((pSVar1->fields).method_code,*(undefined8 *)pIVar2->static_fields,
               *(undefined8 *)((long)pIVar2->static_fields + 8),8,(pSVar1->fields).method);
  }
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pPStack_30,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$EndOfStream
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float___EndOfStream (Photon_Voice_OpusCodec_Encoder_float__o* __this, const MethodInfo_4C10B30* method);
// 0x4d10b30
// eh: try 0x4d10b64..0x4d10c1c -> pad 0x4d10c20 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d10c38..0x4d10c3d -> pad 0x4d10c3f cleanup
// eh: try 0x4d10c42..0x4d10c4c -> pad 0x4d10c54 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d10c0f: mov rdi, rbx
// asm:   0x4d10c12: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d10c1c: jmp 0x4d10c20
// asm:   0x4d10c1e: jmp 0x4d10c20
// asm:   0x4d10c20: mov rbx, rax
// asm:   0x4d10c23: cmp edx, 1
// asm:   0x4d10c26: jne 0x4d10c42
// asm:   0x4d10c28: mov rdi, rbx
// asm:   0x4d10c2b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10c30: mov rbx, qword ptr [rax]
// asm:   0x4d10c33: mov qword ptr [rsp + 0x10], rbx
// asm:   0x4d10c38: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d10c3d: jmp 0x4d10bef
// asm:   0x4d10c3f: mov rbx, rax
// asm:   0x4d10c42: lea rdi, [rsp + 0x10]
// asm:   0x4d10c47: call 0x2c50b90  ; il2cpp_runtime_helper_02c50b90()
// asm:   0x4d10c4c: mov rdi, rbx
// asm:   0x4d10c4f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10c54: mov rdi, rax
// asm:   0x4d10c57: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_float___EndOfStream
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,MethodInfo_4C10B30 *method)

{
  System_Action_ArraySegment_byte___FrameFlags__o *pSVar1;
  Il2CppClass *pIVar2;
  bool bStack_31;
  Photon_Voice_OpusCodec_Encoder_float__o *pPStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Photon_Voice_OpusCodec_Encoder_float__o **ppPStack_18;
  
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppPStack_18 = &pPStack_30;
  pPStack_30 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_20,(MethodInfo *)0x0);
  if (((__this->fields).disposed == false) &&
     ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0)) {
    pSVar1 = (__this->fields).output;
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar2);
    }
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if (pSVar1 == (System_Action_ArraySegment_byte___FrameFlags__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)
              ((pSVar1->fields).method_code,*(undefined8 *)pIVar2->static_fields,
               *(undefined8 *)((long)pIVar2->static_fields + 8),8,(pSVar1->fields).method);
  }
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pPStack_30,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$EndOfStream
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___EndOfStream (Photon_Voice_OpusCodec_Encoder_T__o* __this, const MethodInfo_4C117F0* method);
// 0x4d117f0
// eh: try 0x4d11826..0x4d1190e -> pad 0x4d11914 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d1192c..0x4d11931 -> pad 0x4d11933 cleanup
// eh: try 0x4d11936..0x4d11940 -> pad 0x4d11948 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d11901: mov rdi, rbx
// asm:   0x4d11904: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d1190e: jmp 0x4d11914
// asm:   0x4d11910: jmp 0x4d11914
// asm:   0x4d11912: jmp 0x4d11914
// asm:   0x4d11914: mov rbx, rax
// asm:   0x4d11917: cmp edx, 1
// asm:   0x4d1191a: jne 0x4d11936
// asm:   0x4d1191c: mov rdi, rbx
// asm:   0x4d1191f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d11924: mov rbx, qword ptr [rax]
// asm:   0x4d11927: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d1192c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d11931: jmp 0x4d118df
// asm:   0x4d11933: mov rbx, rax
// asm:   0x4d11936: lea rdi, [rsp + 0x18]
// asm:   0x4d1193b: call 0x2c50c20  ; il2cpp_runtime_helper_02c50c20()
// asm:   0x4d11940: mov rdi, rbx
// asm:   0x4d11943: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d11948: mov rdi, rax
// asm:   0x4d1194b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___EndOfStream
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,MethodInfo_4C117F0 *method)

{
  long lVar1;
  Il2CppClass *pIVar2;
  bool local_39;
  Photon_Voice_OpusCodec_Encoder_T__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_OpusCodec_Encoder_T__o **local_20;
  
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  local_38 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
  if (((__this->fields).disposed == false) &&
     (lVar1 = (*method->klass->rgctx_data->_2_Photon_Voice_OpusCodec_Encoder_T__get_Error->methodPointer)
                        (__this), lVar1 == 0)) {
    lVar1 = (*method->klass->rgctx_data->_3_Photon_Voice_OpusCodec_Encoder_T__get_Output->methodPointer)
                      (__this);
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if ((pIVar2->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(pIVar2);
    }
    pIVar2 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
    }
    if (lVar1 == 0) {
      ThrowNullReferenceException();
    }
    (**(code **)(lVar1 + 0x18))
              (*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)pIVar2->static_fields,
               *(undefined8 *)((long)pIVar2->static_fields + 8),8,*(undefined8 *)(lVar1 + 0x28));
  }
  if (local_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$DequeueOutput
// il2cpp: System_ArraySegment_byte__o Photon_Voice_OpusCodec_Encoder_short___DequeueOutput (Photon_Voice_OpusCodec_Encoder_short__o* __this, uint8_t* flags, const MethodInfo_4C10040* method);
// 0x4d10040

System_ArraySegment_byte__o
Photon_Voice_OpusCodec_Encoder_short___DequeueOutput
          (Photon_Voice_OpusCodec_Encoder_short__o *__this,uint8_t *flags,MethodInfo_4C10040 *method)

{
  Il2CppClass *pIVar1;
  
  *flags = 0;
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  if ((pIVar1->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar1);
  }
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  return (System_ArraySegment_byte__o)*pIVar1->static_fields;
}


// Photon.Voice.OpusCodec.Encoder<float>$$DequeueOutput
// il2cpp: System_ArraySegment_byte__o Photon_Voice_OpusCodec_Encoder_float___DequeueOutput (Photon_Voice_OpusCodec_Encoder_float__o* __this, uint8_t* flags, const MethodInfo_4C10C60* method);
// 0x4d10c60

System_ArraySegment_byte__o
Photon_Voice_OpusCodec_Encoder_float___DequeueOutput
          (Photon_Voice_OpusCodec_Encoder_float__o *__this,uint8_t *flags,MethodInfo_4C10C60 *method)

{
  Il2CppClass *pIVar1;
  
  *flags = 0;
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  if ((pIVar1->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar1);
  }
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  return (System_ArraySegment_byte__o)*pIVar1->static_fields;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$DequeueOutput
// il2cpp: System_ArraySegment_byte__o Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___DequeueOutput (Photon_Voice_OpusCodec_Encoder_T__o* __this, uint8_t* flags, const MethodInfo_4C11950* method);
// 0x4d11950

System_ArraySegment_byte__o
Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___DequeueOutput
          (Photon_Voice_OpusCodec_Encoder_T__o *__this,uint8_t *flags,MethodInfo_4C11950 *method)

{
  Il2CppClass *pIVar1;
  
  *flags = 0;
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  if ((pIVar1->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(pIVar1);
  }
  pIVar1 = method->klass->rgctx_data->_6_Photon_Voice_OpusCodec_Encoder_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
  }
  return (System_ArraySegment_byte__o)*pIVar1->static_fields;
}


// Photon.Voice.OpusCodec.Encoder<short>$$GetPlatformAPI<object>
// il2cpp: Il2CppObject* Photon_Voice_OpusCodec_Encoder_short___GetPlatformAPI_object_ (Photon_Voice_OpusCodec_Encoder_short__o* __this, const MethodInfo_31D6550* method);
// 0x32d6550

Il2CppObject *
Photon_Voice_OpusCodec_Encoder_short___GetPlatformAPI_object_
          (Photon_Voice_OpusCodec_Encoder_short__o *__this,MethodInfo_31D6550 *method)

{
  return (Il2CppObject *)0x0;
}


// Photon.Voice.OpusCodec.Encoder<float>$$GetPlatformAPI<object>
// il2cpp: Il2CppObject* Photon_Voice_OpusCodec_Encoder_float___GetPlatformAPI_object_ (Photon_Voice_OpusCodec_Encoder_float__o* __this, const MethodInfo_31D6570* method);
// 0x32d6570

Il2CppObject *
Photon_Voice_OpusCodec_Encoder_float___GetPlatformAPI_object_
          (Photon_Voice_OpusCodec_Encoder_float__o *__this,MethodInfo_31D6570 *method)

{
  return (Il2CppObject *)0x0;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$GetPlatformAPI<object>
// il2cpp: Il2CppObject* Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___GetPlatformAPI_object_ (Photon_Voice_OpusCodec_Encoder_T__o* __this, const MethodInfo_31D6590* method);
// 0x32d6590

Il2CppObject *
Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___GetPlatformAPI_object_
          (Photon_Voice_OpusCodec_Encoder_T__o *__this,MethodInfo_31D6590 *method)

{
  return (Il2CppObject *)0x0;
}


// Photon.Voice.OpusCodec.Encoder<short>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short___Dispose (Photon_Voice_OpusCodec_Encoder_short__o* __this, const MethodInfo_4C100B0* method);
// 0x4d100b0
// eh: try 0x4d100df..0x4d100f6 -> pad 0x4d10124 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d1013c..0x4d10141 -> pad 0x4d10143 cleanup
// eh: try 0x4d10146..0x4d10150 -> pad 0x4d10158 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d1011a: mov rdi, rbx
// asm:   0x4d1011d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d10122: jmp 0x4d10124
// asm:   0x4d10124: mov rbx, rax
// asm:   0x4d10127: cmp edx, 1
// asm:   0x4d1012a: jne 0x4d10146
// asm:   0x4d1012c: mov rdi, rbx
// asm:   0x4d1012f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10134: mov rbx, qword ptr [rax]
// asm:   0x4d10137: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d1013c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d10141: jmp 0x4d100fc
// asm:   0x4d10143: mov rbx, rax
// asm:   0x4d10146: lea rdi, [rsp + 0x18]
// asm:   0x4d1014b: call 0x2c50b30  ; il2cpp_runtime_helper_02c50b30()
// asm:   0x4d10150: mov rdi, rbx
// asm:   0x4d10153: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10158: mov rdi, rax
// asm:   0x4d1015b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_short___Dispose
               (Photon_Voice_OpusCodec_Encoder_short__o *__this,MethodInfo_4C100B0 *method)

{
  POpusCodec_OpusEncoder_o *__this_00;
  bool local_29;
  Photon_Voice_OpusCodec_Encoder_short__o *local_28;
  undefined8 local_20;
  bool *local_18;
  Photon_Voice_OpusCodec_Encoder_short__o **local_10;
  
  local_29 = false;
  local_20 = 0;
  local_18 = &local_29;
  local_10 = &local_28;
  local_28 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_18,(MethodInfo *)0x0);
  __this_00 = (__this->fields).encoder;
  if (__this_00 != (POpusCodec_OpusEncoder_o *)0x0) {
    POpusCodec_OpusEncoder__Dispose(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).disposed = true;
  if (local_29 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_28,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float___Dispose (Photon_Voice_OpusCodec_Encoder_float__o* __this, const MethodInfo_4C10CD0* method);
// 0x4d10cd0
// eh: try 0x4d10cff..0x4d10d16 -> pad 0x4d10d44 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d10d5c..0x4d10d61 -> pad 0x4d10d63 cleanup
// eh: try 0x4d10d66..0x4d10d70 -> pad 0x4d10d78 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d10d3a: mov rdi, rbx
// asm:   0x4d10d3d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d10d42: jmp 0x4d10d44
// asm:   0x4d10d44: mov rbx, rax
// asm:   0x4d10d47: cmp edx, 1
// asm:   0x4d10d4a: jne 0x4d10d66
// asm:   0x4d10d4c: mov rdi, rbx
// asm:   0x4d10d4f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d10d54: mov rbx, qword ptr [rax]
// asm:   0x4d10d57: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d10d5c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d10d61: jmp 0x4d10d1c
// asm:   0x4d10d63: mov rbx, rax
// asm:   0x4d10d66: lea rdi, [rsp + 0x18]
// asm:   0x4d10d6b: call 0x2c50bc0  ; il2cpp_runtime_helper_02c50bc0()
// asm:   0x4d10d70: mov rdi, rbx
// asm:   0x4d10d73: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d10d78: mov rdi, rax
// asm:   0x4d10d7b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder_float___Dispose
               (Photon_Voice_OpusCodec_Encoder_float__o *__this,MethodInfo_4C10CD0 *method)

{
  POpusCodec_OpusEncoder_o *__this_00;
  bool local_29;
  Photon_Voice_OpusCodec_Encoder_float__o *local_28;
  undefined8 local_20;
  bool *local_18;
  Photon_Voice_OpusCodec_Encoder_float__o **local_10;
  
  local_29 = false;
  local_20 = 0;
  local_18 = &local_29;
  local_10 = &local_28;
  local_28 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_18,(MethodInfo *)0x0);
  __this_00 = (__this->fields).encoder;
  if (__this_00 != (POpusCodec_OpusEncoder_o *)0x0) {
    POpusCodec_OpusEncoder__Dispose(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).disposed = true;
  if (local_29 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_28,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___Dispose (Photon_Voice_OpusCodec_Encoder_T__o* __this, const MethodInfo_4C119C0* method);
// 0x4d119c0
// eh: try 0x4d119ef..0x4d11a06 -> pad 0x4d11a34 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x4d11a4c..0x4d11a51 -> pad 0x4d11a53 cleanup
// eh: try 0x4d11a56..0x4d11a60 -> pad 0x4d11a68 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4d11a2a: mov rdi, rbx
// asm:   0x4d11a2d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x4d11a32: jmp 0x4d11a34
// asm:   0x4d11a34: mov rbx, rax
// asm:   0x4d11a37: cmp edx, 1
// asm:   0x4d11a3a: jne 0x4d11a56
// asm:   0x4d11a3c: mov rdi, rbx
// asm:   0x4d11a3f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4d11a44: mov rbx, qword ptr [rax]
// asm:   0x4d11a47: mov qword ptr [rsp + 0x18], rbx
// asm:   0x4d11a4c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4d11a51: jmp 0x4d11a0c
// asm:   0x4d11a53: mov rbx, rax
// asm:   0x4d11a56: lea rdi, [rsp + 0x18]
// asm:   0x4d11a5b: call 0x2c50c50  ; il2cpp_runtime_helper_02c50c50()
// asm:   0x4d11a60: mov rdi, rbx
// asm:   0x4d11a63: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4d11a68: mov rdi, rax
// asm:   0x4d11a6b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_OpusCodec_Encoder_T__o *__this,MethodInfo_4C119C0 *method)

{
  POpusCodec_OpusEncoder_o *__this_00;
  bool local_29;
  Photon_Voice_OpusCodec_Encoder_T__o *local_28;
  undefined8 local_20;
  bool *local_18;
  Photon_Voice_OpusCodec_Encoder_T__o **local_10;
  
  local_29 = false;
  local_20 = 0;
  local_18 = &local_29;
  local_10 = &local_28;
  local_28 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_18,(MethodInfo *)0x0);
  __this_00 = (__this->fields).encoder;
  if (__this_00 != (POpusCodec_OpusEncoder_o *)0x0) {
    POpusCodec_OpusEncoder__Dispose(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).disposed = true;
  if (local_29 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_28,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.OpusCodec.Encoder<short>$$.cctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder_short____cctor (const MethodInfo_4C10160* method);
// 0x4d10160

void Photon_Voice_OpusCodec_Encoder_short____cctor(MethodInfo_4C10160 *method)

{
  undefined8 *puVar1;
  System_Byte_array *array;
  Il2CppClass *pIVar2;
  System_ArraySegment_byte__o local_18;
  
  if (Il2CppMethodInitialized_07541c92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07541c92 = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  local_18.fields._array = (System_Byte_array *)0x0;
  local_18.fields._offset = 0;
  local_18.fields._count = 0;
  System_ArraySegment_byte____ctor
            (&local_18,array,(MethodInfo_4CBD0F0 *)MethodInfo_System_ArraySegment_byte_ctor);
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  puVar1 = pIVar2->static_fields;
  *puVar1 = local_18.fields._array;
  puVar1[1] = local_18.fields._8_8_;
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  Il2CppCodeGenWriteBarrier(pIVar2->static_fields);
  return;
}


// Photon.Voice.OpusCodec.Encoder<float>$$.cctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder_float____cctor (const MethodInfo_4C10D80* method);
// 0x4d10d80

void Photon_Voice_OpusCodec_Encoder_float____cctor(MethodInfo_4C10D80 *method)

{
  undefined8 *puVar1;
  System_Byte_array *array;
  Il2CppClass *pIVar2;
  System_ArraySegment_byte__o local_18;
  
  if (Il2CppMethodInitialized_07541c98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07541c98 = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  local_18.fields._array = (System_Byte_array *)0x0;
  local_18.fields._offset = 0;
  local_18.fields._count = 0;
  System_ArraySegment_byte____ctor
            (&local_18,array,(MethodInfo_4CBD0F0 *)MethodInfo_System_ArraySegment_byte_ctor);
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  puVar1 = pIVar2->static_fields;
  *puVar1 = local_18.fields._array;
  puVar1[1] = local_18.fields._8_8_;
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  Il2CppCodeGenWriteBarrier(pIVar2->static_fields);
  return;
}


// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$.cctor
// il2cpp: void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType____cctor (const MethodInfo_4C11A70* method);
// 0x4d11a70

void Photon_Voice_OpusCodec_Encoder___Il2CppFullySharedGenericType____cctor(MethodInfo_4C11A70 *method)

{
  undefined8 *puVar1;
  System_Byte_array *array;
  Il2CppClass *pIVar2;
  System_ArraySegment_byte__o local_18;
  
  if (Il2CppMethodInitialized_07541c9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07541c9e = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  local_18.fields._array = (System_Byte_array *)0x0;
  local_18.fields._offset = 0;
  local_18.fields._count = 0;
  System_ArraySegment_byte____ctor
            (&local_18,array,(MethodInfo_4CBD0F0 *)MethodInfo_System_ArraySegment_byte_ctor);
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  puVar1 = pIVar2->static_fields;
  *puVar1 = local_18.fields._array;
  puVar1[1] = local_18.fields._8_8_;
  pIVar2 = (Il2CppClass *)method->klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar2 = pIVar2->rgctx_data[6].klass;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  Il2CppCodeGenWriteBarrier(pIVar2->static_fields);
  return;
}


// Photon.Voice.OpusCodec.EncoderFloat$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_EncoderFloat___ctor (Photon_Voice_OpusCodec_EncoderFloat_o* __this, Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5805690

void Photon_Voice_OpusCodec_EncoderFloat___ctor
               (Photon_Voice_OpusCodec_EncoderFloat_o *__this,Photon_Voice_VoiceInfo_o i,
               Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_OpusCodec_Encoder_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_Encoder_float);
    Il2CppMethodInitialized_07544e4f = '\x01';
  }
  if ((TypeInfo_Photon_Voice_OpusCodec_Encoder_float->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_Encoder_float);
  }
  Photon_Voice_OpusCodec_Encoder_float____ctor
            ((Photon_Voice_OpusCodec_Encoder_float__o *)__this,i,logger,
             (MethodInfo_4C105F0 *)MethodInfo_Photon_Voice_OpusCodec_Encoder_float_ctor);
  return;
}


// Photon.Voice.OpusCodec.EncoderFloat$$encodeTyped
// il2cpp: void Photon_Voice_OpusCodec_EncoderFloat__encodeTyped (Photon_Voice_OpusCodec_EncoderFloat_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x5805700

void Photon_Voice_OpusCodec_EncoderFloat__encodeTyped
               (Photon_Voice_OpusCodec_EncoderFloat_o *__this,System_Single_array *buf,MethodInfo *method)

{
  POpusCodec_OpusEncoder_o *__this_00;
  
  __this_00 = (__this->fields).encoder;
  if (__this_00 == (POpusCodec_OpusEncoder_o *)0x0) {
    ThrowNullReferenceException();
  }
  POpusCodec_OpusEncoder__Encode(__this_00,buf,method);
  return;
}


// Photon.Voice.OpusCodec.EncoderShort$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_EncoderShort___ctor (Photon_Voice_OpusCodec_EncoderShort_o* __this, Photon_Voice_VoiceInfo_o i, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5805720

void Photon_Voice_OpusCodec_EncoderShort___ctor
               (Photon_Voice_OpusCodec_EncoderShort_o *__this,Photon_Voice_VoiceInfo_o i,
               Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_OpusCodec_Encoder_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_OpusCodec_Encoder_short);
    Il2CppMethodInitialized_07544e50 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_OpusCodec_Encoder_short->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_OpusCodec_Encoder_short);
  }
  Photon_Voice_OpusCodec_Encoder_short____ctor
            ((Photon_Voice_OpusCodec_Encoder_short__o *)__this,i,logger,
             (MethodInfo_4C0F9D0 *)MethodInfo_Photon_Voice_OpusCodec_Encoder_short_ctor);
  return;
}


// Photon.Voice.OpusCodec.EncoderShort$$encodeTyped
// il2cpp: void Photon_Voice_OpusCodec_EncoderShort__encodeTyped (Photon_Voice_OpusCodec_EncoderShort_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x5805790

void Photon_Voice_OpusCodec_EncoderShort__encodeTyped
               (Photon_Voice_OpusCodec_EncoderShort_o *__this,System_Int16_array *buf,MethodInfo *method)

{
  POpusCodec_OpusEncoder_o *__this_00;
  
  __this_00 = (__this->fields).encoder;
  if (__this_00 == (POpusCodec_OpusEncoder_o *)0x0) {
    ThrowNullReferenceException();
  }
  POpusCodec_OpusEncoder__Encode_57014c0(__this_00,buf,method);
  return;
}


// Photon.Voice.OpusCodec.Decoder<short>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Decoder_short____ctor (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_Action_FrameOut_T___o* output, Photon_Voice_ILogger_o* logger, const MethodInfo_4984A10* method);
// 0x4a84a10

void Photon_Voice_OpusCodec_Decoder_short____ctor
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_Action_FrameOut_T___o *output,
               Photon_Voice_ILogger_o *logger,MethodInfo_4984A10 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  return;
}


// Photon.Voice.OpusCodec.Decoder<float>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Decoder_float____ctor (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_Action_FrameOut_T___o* output, Photon_Voice_ILogger_o* logger, const MethodInfo_49851C0* method);
// 0x4a851c0

void Photon_Voice_OpusCodec_Decoder_float____ctor
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_Action_FrameOut_T___o *output,
               Photon_Voice_ILogger_o *logger,MethodInfo_49851C0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  return;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType____ctor (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_Action_FrameOut_T___o* output, Photon_Voice_ILogger_o* logger, const MethodInfo_4985670* method);
// 0x4a85670

void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_Action_FrameOut_T___o *output,
               Photon_Voice_ILogger_o *logger,MethodInfo_4985670 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).output = output;
  Il2CppCodeGenWriteBarrier(&(__this->fields).output);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  return;
}


// Photon.Voice.OpusCodec.Decoder<short>$$Open
// il2cpp: void Photon_Voice_OpusCodec_Decoder_short___Open (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_VoiceInfo_o i, const MethodInfo_4984A50* method);
// 0x4a84a50
// eh: try 0x4a84ad0..0x4a84ca8 -> pad 0x4a84cae (+5 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4a84cc9..0x4a84dd8 -> pad 0x4a84dd8 (+1 call sites) cleanup
// eh: try 0x4a84ddb..0x4a84de0 -> pad 0x4a84de8 catch (...) [compiler noexcept guard]
// asm: 85 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4a84bc8: jmp 0x4a84bf4
// asm:   0x4a84c4c: nop dword ptr [rax]
// asm:   0x4a84ca8: jmp 0x4a84cb2
// asm:   0x4a84caa: jmp 0x4a84cb2
// asm:   0x4a84cac: jmp 0x4a84cb2
// asm:   0x4a84cae: jmp 0x4a84cb2
// asm:   0x4a84cb0: jmp 0x4a84cb2
// asm:   0x4a84cb2: mov rbx, rax
// asm:   0x4a84cb5: cmp edx, 1
// asm:   0x4a84cb8: jne 0x4a84de0
// asm:   0x4a84cbe: mov rdi, rbx
// asm:   0x4a84cc1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4a84cc6: mov rbx, rax
// asm:   0x4a84cc9: lea rdi, [rip + 0x27f33f0]  ; TypeInfo_System_Exception
// asm:   0x4a84cd0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a84cd5: mov rcx, qword ptr [rbx]
// asm:   0x4a84cd8: mov rsi, qword ptr [rcx]
// asm:   0x4a84cdb: mov rdi, rax
// asm:   0x4a84cde: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4a84ce3: test al, al
// asm:   0x4a84ce5: je 0x4a84db7
// asm:   0x4a84ceb: mov rbx, qword ptr [rbx]
// asm:   0x4a84cee: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a84cf3: test rbx, rbx
// asm:   0x4a84cf6: je 0x4a84db2
// asm:   0x4a84cfc: mov rax, qword ptr [rbx]
// asm:   0x4a84cff: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4a84d06: mov rdi, rbx
// asm:   0x4a84d09: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4a84d0f: mov rbp, qword ptr [rsp + 8]
// asm:   0x4a84d14: lea rbx, [rbp + 0x20]
// asm:   0x4a84d18: mov qword ptr [rbp + 0x20], rax
// asm:   0x4a84d1c: mov rdi, rbx
// asm:   0x4a84d1f: mov rsi, rax
// asm:   0x4a84d22: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4a84d27: mov rbp, qword ptr [rbp + 0x20]
// asm:   0x4a84d2b: test rbp, rbp
// asm:   0x4a84d2e: jne 0x4a84d4d
// asm:   0x4a84d30: lea rdi, [rip + 0x2856631]  ; "Exception in OpusCodec.Decoder constructor"
// asm:   0x4a84d37: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a84d3c: mov qword ptr [rbx], rax
// asm:   0x4a84d3f: mov rdi, rbx
// asm:   0x4a84d42: mov rsi, rax
// asm:   0x4a84d45: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4a84d4a: mov rbp, qword ptr [rbx]
// asm:   0x4a84d4d: mov rax, qword ptr [rsp + 8]
// asm:   0x4a84d52: mov rbx, qword ptr [rax + 0x18]
// asm:   0x4a84d56: lea rdi, [rip + 0x286ad23]  ; "[PV] OpusCodec.Decoder: "
// asm:   0x4a84d5d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a84d62: mov rdi, rax
// asm:   0x4a84d65: mov rsi, rbp
// asm:   0x4a84d68: xor edx, edx
// asm:   0x4a84d6a: call 0x53f0320  ; System_String__Concat()
// asm:   0x4a84d6f: mov r14, rax
// asm:   0x4a84d72: lea rdi, [rip + 0x281c6e7]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4a84d79: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a84d7e: mov rdi, rax
// asm:   0x4a84d81: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4a84d86: test rbx, rbx
// asm:   0x4a84d89: je 0x4a84db2
// asm:   0x4a84d8b: mov rbp, rax
// asm:   0x4a84d8e: lea rdi, [rip + 0x27f489b]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4a84d95: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a84d9a: xor edi, edi
// asm:   0x4a84d9c: mov rsi, rax
// asm:   0x4a84d9f: mov rdx, rbx
// asm:   0x4a84da2: mov rcx, r14
// asm:   0x4a84da5: mov r8, rbp
// asm:   0x4a84da8: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4a84dad: jmp 0x4a84c94
// asm:   0x4a84db2: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4a84db7: mov edi, 8
// asm:   0x4a84dbc: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4a84dc1: mov rcx, qword ptr [rbx]
// asm:   0x4a84dc4: mov qword ptr [rax], rcx
// asm:   0x4a84dc7: lea rsi, [rip + 0x23a8732]
// asm:   0x4a84dce: mov rdi, rax
// asm:   0x4a84dd1: xor edx, edx
// asm:   0x4a84dd3: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4a84dd8: mov rbx, rax
// asm:   0x4a84ddb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a84de0: mov rdi, rbx
// asm:   0x4a84de3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4a84de8: mov rdi, rax
// asm:   0x4a84deb: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Decoder_short___Open
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_VoiceInfo_o i,
               MethodInfo_4984A50 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Action_FrameOut_T___o *output;
  Il2CppObject *obj;
  System_Object_array *args;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MethodInfo *pMVar4;
  int32_t outputSamplingRateHz;
  int32_t channels;
  int32_t frameSamples;
  Il2CppClass *pIVar5;
  POpusCodec_OpusDecoder_T__o *__this_00;
  System_String_o *pSVar6;
  System_String_o *str3;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  Photon_Voice_VoiceInfo_Fields PStack_68;
  
  if (Il2CppMethodInitialized_075416b1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Decoder created. Opus version ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    Il2CppMethodInitialized_075416b1 = '\x01';
  }
  channels = i.fields._Channels_k__BackingField;
  outputSamplingRateHz = i.fields._SamplingRate_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = 0;
  PStack_68._36_4_ = 0;
  PStack_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  PStack_68._Bitrate_k__BackingField = 0;
  PStack_68._Width_k__BackingField = 0;
  PStack_68._Height_k__BackingField = 0;
  PStack_68._FPS_k__BackingField = 0;
  PStack_68._Codec_k__BackingField = 0;
  PStack_68._SamplingRate_k__BackingField = 0;
  PStack_68._Channels_k__BackingField = 0;
  PStack_68._FrameDurationUs_k__BackingField = 0;
  output = (__this->fields).output;
  frameSamples = Photon_Voice_VoiceInfo__get_FrameDurationSamples(&i,(MethodInfo *)0x0);
  pIVar5 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoder_T_;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  __this_00 = (POpusCodec_OpusDecoder_T__o *)il2cpp_codegen_object_new(pIVar5);
  POpusCodec_OpusDecoder_short____ctor
            (__this_00,output,outputSamplingRateHz,channels,frameSamples,
             (MethodInfo_3D9E3F0 *)method->klass->rgctx_data->_3_POpusCodec_OpusDecoder_T___ctor);
  (__this->fields).decoder = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).decoder);
  obj = (Il2CppObject *)(__this->fields).logger;
  pSVar6 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  PStack_68._SamplingRate_k__BackingField = i.fields._SamplingRate_k__BackingField;
  PStack_68._Codec_k__BackingField = i.fields._Codec_k__BackingField;
  PStack_68._FrameDurationUs_k__BackingField = i.fields._FrameDurationUs_k__BackingField;
  PStack_68._Channels_k__BackingField = i.fields._Channels_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  PStack_68._36_4_ = i.fields._36_4_;
  PStack_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  PStack_68._Bitrate_k__BackingField = i.fields._Bitrate_k__BackingField;
  PStack_68._Width_k__BackingField = i.fields._Width_k__BackingField;
  PStack_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  PStack_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&PStack_68,(MethodInfo *)0x0);
  pSVar6 = System_String__Concat_5302810
                     ("[PV] OpusCodec.Decoder created. Opus version ",pSVar6,", ",str3,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar5 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar5->_2).bitflags1;
  }
  else {
    pIVar5 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar5->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    uVar2 = (pIVar5->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar5->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar5);
  }
  pIVar5 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar5->static_fields;
  pIVar5 = obj->klass;
  uVar8 = (ulong)(pIVar5->_2).interface_offsets_count;
  if (uVar8 != 0) {
    pIVar3 = (pIVar5->_1).interfaceOffsets;
    lVar9 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar9) == TypeInfo_Photon_Voice_ILogger)
      {
        pVVar7 = pIVar5->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 2);
        goto label_04a84c85;
      }
      lVar9 = lVar9 + 0x10;
    } while (uVar8 * 0x10 != lVar9);
  }
  pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04a84c85:
  (*pVVar7->methodPtr)(obj,pSVar6,args,pVVar7->method);
  return;
}


// Photon.Voice.OpusCodec.Decoder<float>$$Open
// il2cpp: void Photon_Voice_OpusCodec_Decoder_float___Open (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_VoiceInfo_o i, const MethodInfo_4985200* method);
// 0x4a85200
// eh: try 0x4a85280..0x4a85458 -> pad 0x4a8545e (+5 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4a85479..0x4a85588 -> pad 0x4a85588 (+1 call sites) cleanup
// eh: try 0x4a8558b..0x4a85590 -> pad 0x4a85598 catch (...) [compiler noexcept guard]
// asm: 85 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4a85378: jmp 0x4a853a4
// asm:   0x4a853fc: nop dword ptr [rax]
// asm:   0x4a85458: jmp 0x4a85462
// asm:   0x4a8545a: jmp 0x4a85462
// asm:   0x4a8545c: jmp 0x4a85462
// asm:   0x4a8545e: jmp 0x4a85462
// asm:   0x4a85460: jmp 0x4a85462
// asm:   0x4a85462: mov rbx, rax
// asm:   0x4a85465: cmp edx, 1
// asm:   0x4a85468: jne 0x4a85590
// asm:   0x4a8546e: mov rdi, rbx
// asm:   0x4a85471: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4a85476: mov rbx, rax
// asm:   0x4a85479: lea rdi, [rip + 0x27f2c40]  ; TypeInfo_System_Exception
// asm:   0x4a85480: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85485: mov rcx, qword ptr [rbx]
// asm:   0x4a85488: mov rsi, qword ptr [rcx]
// asm:   0x4a8548b: mov rdi, rax
// asm:   0x4a8548e: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4a85493: test al, al
// asm:   0x4a85495: je 0x4a85567
// asm:   0x4a8549b: mov rbx, qword ptr [rbx]
// asm:   0x4a8549e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a854a3: test rbx, rbx
// asm:   0x4a854a6: je 0x4a85562
// asm:   0x4a854ac: mov rax, qword ptr [rbx]
// asm:   0x4a854af: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4a854b6: mov rdi, rbx
// asm:   0x4a854b9: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4a854bf: mov rbp, qword ptr [rsp + 8]
// asm:   0x4a854c4: lea rbx, [rbp + 0x20]
// asm:   0x4a854c8: mov qword ptr [rbp + 0x20], rax
// asm:   0x4a854cc: mov rdi, rbx
// asm:   0x4a854cf: mov rsi, rax
// asm:   0x4a854d2: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4a854d7: mov rbp, qword ptr [rbp + 0x20]
// asm:   0x4a854db: test rbp, rbp
// asm:   0x4a854de: jne 0x4a854fd
// asm:   0x4a854e0: lea rdi, [rip + 0x2855e81]  ; "Exception in OpusCodec.Decoder constructor"
// asm:   0x4a854e7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a854ec: mov qword ptr [rbx], rax
// asm:   0x4a854ef: mov rdi, rbx
// asm:   0x4a854f2: mov rsi, rax
// asm:   0x4a854f5: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x4a854fa: mov rbp, qword ptr [rbx]
// asm:   0x4a854fd: mov rax, qword ptr [rsp + 8]
// asm:   0x4a85502: mov rbx, qword ptr [rax + 0x18]
// asm:   0x4a85506: lea rdi, [rip + 0x286a573]  ; "[PV] OpusCodec.Decoder: "
// asm:   0x4a8550d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85512: mov rdi, rax
// asm:   0x4a85515: mov rsi, rbp
// asm:   0x4a85518: xor edx, edx
// asm:   0x4a8551a: call 0x53f0320  ; System_String__Concat()
// asm:   0x4a8551f: mov r14, rax
// asm:   0x4a85522: lea rdi, [rip + 0x281bf37]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4a85529: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a8552e: mov rdi, rax
// asm:   0x4a85531: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4a85536: test rbx, rbx
// asm:   0x4a85539: je 0x4a85562
// asm:   0x4a8553b: mov rbp, rax
// asm:   0x4a8553e: lea rdi, [rip + 0x27f40eb]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4a85545: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a8554a: xor edi, edi
// asm:   0x4a8554c: mov rsi, rax
// asm:   0x4a8554f: mov rdx, rbx
// asm:   0x4a85552: mov rcx, r14
// asm:   0x4a85555: mov r8, rbp
// asm:   0x4a85558: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4a8555d: jmp 0x4a85444
// asm:   0x4a85562: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4a85567: mov edi, 8
// asm:   0x4a8556c: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4a85571: mov rcx, qword ptr [rbx]
// asm:   0x4a85574: mov qword ptr [rax], rcx
// asm:   0x4a85577: lea rsi, [rip + 0x23a7f82]
// asm:   0x4a8557e: mov rdi, rax
// asm:   0x4a85581: xor edx, edx
// asm:   0x4a85583: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4a85588: mov rbx, rax
// asm:   0x4a8558b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a85590: mov rdi, rbx
// asm:   0x4a85593: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4a85598: mov rdi, rax
// asm:   0x4a8559b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Decoder_float___Open
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_VoiceInfo_o i,
               MethodInfo_4985200 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Action_FrameOut_T___o *output;
  Il2CppObject *obj;
  System_Object_array *args;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MethodInfo *pMVar4;
  int32_t outputSamplingRateHz;
  int32_t channels;
  int32_t frameSamples;
  Il2CppClass *pIVar5;
  POpusCodec_OpusDecoder_T__o *__this_00;
  System_String_o *pSVar6;
  System_String_o *str3;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  Photon_Voice_VoiceInfo_Fields PStack_68;
  
  if (Il2CppMethodInitialized_075416b5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Decoder created. Opus version ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    Il2CppMethodInitialized_075416b5 = '\x01';
  }
  channels = i.fields._Channels_k__BackingField;
  outputSamplingRateHz = i.fields._SamplingRate_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = 0;
  PStack_68._36_4_ = 0;
  PStack_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  PStack_68._Bitrate_k__BackingField = 0;
  PStack_68._Width_k__BackingField = 0;
  PStack_68._Height_k__BackingField = 0;
  PStack_68._FPS_k__BackingField = 0;
  PStack_68._Codec_k__BackingField = 0;
  PStack_68._SamplingRate_k__BackingField = 0;
  PStack_68._Channels_k__BackingField = 0;
  PStack_68._FrameDurationUs_k__BackingField = 0;
  output = (__this->fields).output;
  frameSamples = Photon_Voice_VoiceInfo__get_FrameDurationSamples(&i,(MethodInfo *)0x0);
  pIVar5 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoder_T_;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  __this_00 = (POpusCodec_OpusDecoder_T__o *)il2cpp_codegen_object_new(pIVar5);
  POpusCodec_OpusDecoder_float____ctor
            (__this_00,output,outputSamplingRateHz,channels,frameSamples,
             (MethodInfo_3D9EBD0 *)method->klass->rgctx_data->_3_POpusCodec_OpusDecoder_T___ctor);
  (__this->fields).decoder = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).decoder);
  obj = (Il2CppObject *)(__this->fields).logger;
  pSVar6 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  PStack_68._SamplingRate_k__BackingField = i.fields._SamplingRate_k__BackingField;
  PStack_68._Codec_k__BackingField = i.fields._Codec_k__BackingField;
  PStack_68._FrameDurationUs_k__BackingField = i.fields._FrameDurationUs_k__BackingField;
  PStack_68._Channels_k__BackingField = i.fields._Channels_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  PStack_68._36_4_ = i.fields._36_4_;
  PStack_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  PStack_68._Bitrate_k__BackingField = i.fields._Bitrate_k__BackingField;
  PStack_68._Width_k__BackingField = i.fields._Width_k__BackingField;
  PStack_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  PStack_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&PStack_68,(MethodInfo *)0x0);
  pSVar6 = System_String__Concat_5302810
                     ("[PV] OpusCodec.Decoder created. Opus version ",pSVar6,", ",str3,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar5 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar5->_2).bitflags1;
  }
  else {
    pIVar5 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar5->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    uVar2 = (pIVar5->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar5->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar5);
  }
  pIVar5 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar5->_2).bitflags1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar5->static_fields;
  pIVar5 = obj->klass;
  uVar8 = (ulong)(pIVar5->_2).interface_offsets_count;
  if (uVar8 != 0) {
    pIVar3 = (pIVar5->_1).interfaceOffsets;
    lVar9 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar9) == TypeInfo_Photon_Voice_ILogger)
      {
        pVVar7 = pIVar5->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 2);
        goto label_04a85435;
      }
      lVar9 = lVar9 + 0x10;
    } while (uVar8 * 0x10 != lVar9);
  }
  pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04a85435:
  (*pVVar7->methodPtr)(obj,pSVar6,args,pVVar7->method);
  return;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Open
// il2cpp: void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Open (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_VoiceInfo_o i, const MethodInfo_49856B0* method);
// 0x4a856b0
// eh: try 0x4a85733..0x4a85918 -> pad 0x4a8591e (+5 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x4a85939..0x4a85a96 -> pad 0x4a85a96 (+1 call sites) cleanup
// eh: try 0x4a85a99..0x4a85a9e -> pad 0x4a85aa6 catch (...) [compiler noexcept guard]
// asm: 102 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4a85832: jmp 0x4a8585e
// asm:   0x4a85918: jmp 0x4a85922
// asm:   0x4a8591a: jmp 0x4a85922
// asm:   0x4a8591c: jmp 0x4a85922
// asm:   0x4a8591e: jmp 0x4a85922
// asm:   0x4a85920: jmp 0x4a85922
// asm:   0x4a85922: mov rbx, rax
// asm:   0x4a85925: cmp edx, 1
// asm:   0x4a85928: jne 0x4a85a9e
// asm:   0x4a8592e: mov rdi, rbx
// asm:   0x4a85931: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x4a85936: mov rbx, rax
// asm:   0x4a85939: lea rdi, [rip + 0x27f2780]  ; TypeInfo_System_Exception
// asm:   0x4a85940: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85945: mov rcx, qword ptr [rbx]
// asm:   0x4a85948: mov rsi, qword ptr [rcx]
// asm:   0x4a8594b: mov rdi, rax
// asm:   0x4a8594e: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x4a85953: test al, al
// asm:   0x4a85955: je 0x4a85a75
// asm:   0x4a8595b: mov rbx, qword ptr [rbx]
// asm:   0x4a8595e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a85963: test rbx, rbx
// asm:   0x4a85966: je 0x4a85a70
// asm:   0x4a8596c: mov rax, qword ptr [rbx]
// asm:   0x4a8596f: mov rsi, qword ptr [rax + 0x170]
// asm:   0x4a85976: mov rdi, rbx
// asm:   0x4a85979: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x4a8597f: mov rbp, qword ptr [rsp + 8]
// asm:   0x4a85984: mov rcx, qword ptr [rbp + 0x20]
// asm:   0x4a85988: mov rcx, qword ptr [rcx + 0xc0]
// asm:   0x4a8598f: mov rdx, qword ptr [rcx + 0x20]
// asm:   0x4a85993: mov rbx, qword ptr [rsp]
// asm:   0x4a85997: mov rdi, rbx
// asm:   0x4a8599a: mov rsi, rax
// asm:   0x4a8599d: call qword ptr [rdx]
// asm:   0x4a8599f: mov rax, qword ptr [rbp + 0x20]
// asm:   0x4a859a3: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4a859aa: mov rsi, qword ptr [rax + 0x28]
// asm:   0x4a859ae: mov rdi, rbx
// asm:   0x4a859b1: call qword ptr [rsi]
// asm:   0x4a859b3: test rax, rax
// asm:   0x4a859b6: jne 0x4a859f3
// asm:   0x4a859b8: mov rbp, qword ptr [rsp + 8]
// asm:   0x4a859bd: mov rax, qword ptr [rbp + 0x20]
// asm:   0x4a859c1: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4a859c8: mov rax, qword ptr [rax + 0x20]
// asm:   0x4a859cc: mov rbx, qword ptr [rax]
// asm:   0x4a859cf: lea rdi, [rip + 0x2855992]  ; "Exception in OpusCodec.Decoder constructor"
// asm:   0x4a859d6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a859db: mov rcx, qword ptr [rbp + 0x20]
// asm:   0x4a859df: mov rcx, qword ptr [rcx + 0xc0]
// asm:   0x4a859e6: mov rdx, qword ptr [rcx + 0x20]
// asm:   0x4a859ea: mov rdi, qword ptr [rsp]
// asm:   0x4a859ee: mov rsi, rax
// asm:   0x4a859f1: call rbx
// asm:   0x4a859f3: mov rdi, qword ptr [rsp]
// asm:   0x4a859f7: mov rbx, qword ptr [rdi + 0x18]
// asm:   0x4a859fb: mov rax, qword ptr [rsp + 8]
// asm:   0x4a85a00: mov rax, qword ptr [rax + 0x20]
// asm:   0x4a85a04: mov rax, qword ptr [rax + 0xc0]
// asm:   0x4a85a0b: mov rsi, qword ptr [rax + 0x28]
// asm:   0x4a85a0f: call qword ptr [rsi]
// asm:   0x4a85a11: mov rbp, rax
// asm:   0x4a85a14: lea rdi, [rip + 0x286a065]  ; "[PV] OpusCodec.Decoder: "
// asm:   0x4a85a1b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85a20: mov rdi, rax
// asm:   0x4a85a23: mov rsi, rbp
// asm:   0x4a85a26: xor edx, edx
// asm:   0x4a85a28: call 0x53f0320  ; System_String__Concat()
// asm:   0x4a85a2d: mov r14, rax
// asm:   0x4a85a30: lea rdi, [rip + 0x281ba29]  ; MethodInfo_System_Array_Empty_object
// asm:   0x4a85a37: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85a3c: mov rdi, rax
// asm:   0x4a85a3f: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x4a85a44: test rbx, rbx
// asm:   0x4a85a47: je 0x4a85a70
// asm:   0x4a85a49: mov rbp, rax
// asm:   0x4a85a4c: lea rdi, [rip + 0x27f3bdd]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x4a85a53: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x4a85a58: xor edi, edi
// asm:   0x4a85a5a: mov rsi, rax
// asm:   0x4a85a5d: mov rdx, rbx
// asm:   0x4a85a60: mov rcx, r14
// asm:   0x4a85a63: mov r8, rbp
// asm:   0x4a85a66: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x4a85a6b: jmp 0x4a85904
// asm:   0x4a85a70: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x4a85a75: mov edi, 8
// asm:   0x4a85a7a: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x4a85a7f: mov rcx, qword ptr [rbx]
// asm:   0x4a85a82: mov qword ptr [rax], rcx
// asm:   0x4a85a85: lea rsi, [rip + 0x23a7a74]
// asm:   0x4a85a8c: mov rdi, rax
// asm:   0x4a85a8f: xor edx, edx
// asm:   0x4a85a91: call 0x6e255c0  ; __cxa_throw()
// asm:   0x4a85a96: mov rbx, rax
// asm:   0x4a85a99: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x4a85a9e: mov rdi, rbx
// asm:   0x4a85aa1: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x4a85aa6: mov rdi, rax
// asm:   0x4a85aa9: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Open
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_VoiceInfo_o i,
               MethodInfo_49856B0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Action_FrameOut_T___o *pSVar3;
  Il2CppObject *obj;
  System_Object_array *args;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MethodInfo *pMVar5;
  int32_t iVar6;
  int32_t iVar7;
  Il2CppClass *pIVar8;
  POpusCodec_OpusDecoder_T__o *pPVar9;
  System_String_o *pSVar10;
  System_String_o *str3;
  VirtualInvokeData *pVVar11;
  ulong uVar12;
  long lVar13;
  Photon_Voice_VoiceInfo_Fields PStack_68;
  
  if (Il2CppMethodInitialized_075416b7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] OpusCodec.Decoder created. Opus version ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    Il2CppMethodInitialized_075416b7 = '\x01';
  }
  iVar7 = i.fields._Channels_k__BackingField;
  iVar6 = i.fields._SamplingRate_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = 0;
  PStack_68._36_4_ = 0;
  PStack_68._UserData_k__BackingField = (Il2CppObject *)0x0;
  PStack_68._Bitrate_k__BackingField = 0;
  PStack_68._Width_k__BackingField = 0;
  PStack_68._Height_k__BackingField = 0;
  PStack_68._FPS_k__BackingField = 0;
  PStack_68._Codec_k__BackingField = 0;
  PStack_68._SamplingRate_k__BackingField = 0;
  PStack_68._Channels_k__BackingField = 0;
  PStack_68._FrameDurationUs_k__BackingField = 0;
  pSVar3 = (__this->fields).output;
  Photon_Voice_VoiceInfo__get_FrameDurationSamples(&i,(MethodInfo *)0x0);
  pIVar8 = method->klass->rgctx_data->_2_POpusCodec_OpusDecoder_T_;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  pPVar9 = (POpusCodec_OpusDecoder_T__o *)il2cpp_codegen_object_new(pIVar8);
  (*method->klass->rgctx_data->_3_POpusCodec_OpusDecoder_T___ctor->methodPointer)
            (pPVar9,pSVar3,(ulong)(uint)iVar6,(ulong)(uint)iVar7);
  (__this->fields).decoder = pPVar9;
  Il2CppCodeGenWriteBarrier(&(__this->fields).decoder);
  obj = (Il2CppObject *)(__this->fields).logger;
  pSVar10 = Photon_Voice_OpusCodec__get_Version((MethodInfo *)0x0);
  PStack_68._SamplingRate_k__BackingField = i.fields._SamplingRate_k__BackingField;
  PStack_68._Codec_k__BackingField = i.fields._Codec_k__BackingField;
  PStack_68._FrameDurationUs_k__BackingField = i.fields._FrameDurationUs_k__BackingField;
  PStack_68._Channels_k__BackingField = i.fields._Channels_k__BackingField;
  PStack_68._KeyFrameInt_k__BackingField = i.fields._KeyFrameInt_k__BackingField;
  PStack_68._36_4_ = i.fields._36_4_;
  PStack_68._UserData_k__BackingField = i.fields._UserData_k__BackingField;
  PStack_68._Bitrate_k__BackingField = i.fields._Bitrate_k__BackingField;
  PStack_68._Width_k__BackingField = i.fields._Width_k__BackingField;
  PStack_68._Height_k__BackingField = i.fields._Height_k__BackingField;
  PStack_68._FPS_k__BackingField = i.fields._FPS_k__BackingField;
  str3 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&PStack_68,(MethodInfo *)0x0);
  pSVar10 = System_String__Concat_5302810
                      ("[PV] OpusCodec.Decoder created. Opus version ",pSVar10,", ",str3,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    uVar2 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar8->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar8);
  }
  pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  args = *(System_Object_array **)pIVar8->static_fields;
  pIVar8 = obj->klass;
  uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar12 != 0) {
    pIVar4 = (pIVar8->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar13) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar13) + 2);
        goto label_04a858f5;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar12 * 0x10 != lVar13);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_04a858f5:
  (*pVVar11->methodPtr)(obj,pSVar10,args,pVVar11->method);
  return;
}


// Photon.Voice.OpusCodec.Decoder<short>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Decoder_short___get_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_4984DF0* method);
// 0x4a84df0

System_String_o *
Photon_Voice_OpusCodec_Decoder_short___get_Error
          (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_4984DF0 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Decoder<float>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Decoder_float___get_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_49855A0* method);
// 0x4a855a0

System_String_o *
Photon_Voice_OpusCodec_Decoder_float___get_Error
          (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_49855A0 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$get_Error
// il2cpp: System_String_o* Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___get_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_4985AB0* method);
// 0x4a85ab0

System_String_o *
Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___get_Error
          (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_4985AB0 *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.OpusCodec.Decoder<short>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Decoder_short___set_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_String_o* value, const MethodInfo_4984E00* method);
// 0x4a84e00

void Photon_Voice_OpusCodec_Decoder_short___set_Error
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_String_o *value,MethodInfo_4984E00 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Decoder<float>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Decoder_float___set_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_String_o* value, const MethodInfo_49855B0* method);
// 0x4a855b0

void Photon_Voice_OpusCodec_Decoder_float___set_Error
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_String_o *value,MethodInfo_49855B0 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$set_Error
// il2cpp: void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___set_Error (Photon_Voice_OpusCodec_Decoder_T__o* __this, System_String_o* value, const MethodInfo_4985AC0* method);
// 0x4a85ac0

void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___set_Error
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,System_String_o *value,MethodInfo_4985AC0 *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.OpusCodec.Decoder<short>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Decoder_short___Dispose (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_4984E10* method);
// 0x4a84e10

void Photon_Voice_OpusCodec_Decoder_short___Dispose
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_4984E10 *method)

{
  POpusCodec_OpusDecoder_T__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  undefined8 in_RDX;
  
  pPVar1 = (__this->fields).decoder;
  if (pPVar1 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._5_Dispose.methodPtr;
  (*vtableDispatch)(pPVar1,(pPVar1->klass->vtable)._5_Dispose.method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.OpusCodec.Decoder<float>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Decoder_float___Dispose (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_49855C0* method);
// 0x4a855c0

void Photon_Voice_OpusCodec_Decoder_float___Dispose
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_49855C0 *method)

{
  POpusCodec_OpusDecoder_T__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  undefined8 in_RDX;
  
  pPVar1 = (__this->fields).decoder;
  if (pPVar1 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._5_Dispose.methodPtr;
  (*vtableDispatch)(pPVar1,(pPVar1->klass->vtable)._5_Dispose.method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Dispose (Photon_Voice_OpusCodec_Decoder_T__o* __this, const MethodInfo_4985AD0* method);
// 0x4a85ad0

void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,MethodInfo_4985AD0 *method)

{
  POpusCodec_OpusDecoder_T__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  undefined8 in_RDX;
  
  pPVar1 = (__this->fields).decoder;
  if (pPVar1 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._5_Dispose.methodPtr;
  (*vtableDispatch)(pPVar1,(pPVar1->klass->vtable)._5_Dispose.method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.OpusCodec.Decoder<short>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Decoder_short___Input (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_FrameBuffer_o* buf, const MethodInfo_4984E30* method);
// 0x4a84e30

void Photon_Voice_OpusCodec_Decoder_short___Input
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_FrameBuffer_o *buf,
               MethodInfo_4984E30 *method)

{
  POpusCodec_OpusDecoder_T__o *__this_00;
  
  if (Il2CppMethodInitialized_075416b2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_075416b2 = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField != (System_String_o *)0x0) {
    return;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  __this_00 = (__this->fields).decoder;
  if (__this_00 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  POpusCodec_OpusDecoder_short___DecodePacket
            (__this_00,buf,(bool)(((buf->fields)._Flags_k__BackingField & 8) >> 3),
             (MethodInfo_3D9E910 *)method->klass->rgctx_data->_7_POpusCodec_OpusDecoder_T__DecodePacket);
  return;
}


// Photon.Voice.OpusCodec.Decoder<float>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Decoder_float___Input (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_FrameBuffer_o* buf, const MethodInfo_49855E0* method);
// 0x4a855e0

void Photon_Voice_OpusCodec_Decoder_float___Input
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_FrameBuffer_o *buf,
               MethodInfo_49855E0 *method)

{
  POpusCodec_OpusDecoder_T__o *__this_00;
  
  if (Il2CppMethodInitialized_075416b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_075416b6 = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField != (System_String_o *)0x0) {
    return;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  __this_00 = (__this->fields).decoder;
  if (__this_00 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  POpusCodec_OpusDecoder_float___DecodePacket
            (__this_00,buf,(bool)(((buf->fields)._Flags_k__BackingField & 8) >> 3),
             (MethodInfo_3D9F0F0 *)method->klass->rgctx_data->_7_POpusCodec_OpusDecoder_T__DecodePacket);
  return;
}


// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Input
// il2cpp: void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Input (Photon_Voice_OpusCodec_Decoder_T__o* __this, Photon_Voice_FrameBuffer_o* buf, const MethodInfo_4985AF0* method);
// 0x4a85af0

void Photon_Voice_OpusCodec_Decoder___Il2CppFullySharedGenericType___Input
               (Photon_Voice_OpusCodec_Decoder_T__o *__this,Photon_Voice_FrameBuffer_o *buf,
               MethodInfo_4985AF0 *method)

{
  POpusCodec_OpusDecoder_T__o *pPVar1;
  MethodInfo *pMVar2;
  Il2CppMethodPointer vtableDispatch;
  long lVar3;
  
  if (Il2CppMethodInitialized_075416b8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_075416b8 = '\x01';
  }
  lVar3 = (*method->klass->rgctx_data->_5_Photon_Voice_OpusCodec_Decoder_T__get_Error->methodPointer)(__this);
  if (lVar3 != 0) {
    return;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  pPVar1 = (__this->fields).decoder;
  if (pPVar1 == (POpusCodec_OpusDecoder_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pMVar2 = method->klass->rgctx_data->_7_POpusCodec_OpusDecoder_T__DecodePacket;
  vtableDispatch = pMVar2->methodPointer;
  (*vtableDispatch)
            (pPVar1,buf,(ulong)(((buf->fields)._Flags_k__BackingField & 8) >> 3),pMVar2,vtableDispatch)
  ;
  return;
}


// Photon.Voice.OpusCodec.Util$$bestEncoderSampleRate
// il2cpp: int32_t Photon_Voice_OpusCodec_Util__bestEncoderSampleRate (int32_t f, const MethodInfo* method);
// 0x58057b0
// eh: try 0x58058ef..0x5805afa -> pad 0x5805b08 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5805b22..0x5805b27 -> pad 0x5805b2c cleanup
// eh: try 0x5805b2f..0x5805b39 -> pad 0x5805b41 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58058ad: nop dword ptr [rax]
// asm:   0x58058de: nop 
// asm:   0x5805aea: mov rdi, r14
// asm:   0x5805aed: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5805afa: jmp 0x5805b0a
// asm:   0x5805afc: jmp 0x5805b0a
// asm:   0x5805afe: jmp 0x5805b0a
// asm:   0x5805b00: jmp 0x5805b0a
// asm:   0x5805b02: jmp 0x5805b0a
// asm:   0x5805b04: jmp 0x5805b0a
// asm:   0x5805b06: jmp 0x5805b0a
// asm:   0x5805b08: jmp 0x5805b0a
// asm:   0x5805b0a: mov rbp, rax
// asm:   0x5805b0d: cmp edx, 1
// asm:   0x5805b10: jne 0x5805b2f
// asm:   0x5805b12: mov rdi, rbp
// asm:   0x5805b15: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5805b1a: mov r14, qword ptr [rax]
// asm:   0x5805b1d: mov qword ptr [rsp + 0x20], r14
// asm:   0x5805b22: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5805b27: jmp 0x5805a3e
// asm:   0x5805b2c: mov rbp, rax
// asm:   0x5805b2f: lea rdi, [rsp + 0x20]
// asm:   0x5805b34: call 0x2fcc590  ; il2cpp_runtime_helper_02fcc590()
// asm:   0x5805b39: mov rdi, rbp
// asm:   0x5805b3c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5805b41: mov rdi, rax
// asm:   0x5805b44: call 0x2ab61e0  ; __clang_call_terminate()

int32_t Photon_Voice_OpusCodec_Util__bestEncoderSampleRate(int32_t f,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *enumType;
  System_Array_o *__this;
  VirtualInvokeData *pVVar4;
  Il2CppObject *pIVar5;
  int *piVar6;
  int32_t *piVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int32_t iStack_5c;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  Il2CppObject **ppIStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_07544e51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_POpusCodec_Enums_SamplingRate);
    Il2CppMethodInitialized_07544e51 = '\x01';
  }
  handle = TypeRef_POpusCodec_Enums_SamplingRate;
  pIStack_50 = (Il2CppObject *)0x0;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_07556760);
  }
  __this = System_Enum__GetValues(enumType,(MethodInfo *)0x0);
  if (__this == (System_Array_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIStack_58 = (Il2CppObject *)System_Array__GetEnumerator(__this,(MethodInfo *)0x0);
  uStack_48 = 0;
  ppIStack_40 = &pIStack_58;
  ppIStack_38 = &pIStack_50;
  iStack_5c = 48000;
  uVar10 = 0x7fffffff;
  do {
    pIVar5 = pIStack_58;
    if (pIStack_58 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIStack_58->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
          goto label_05805913;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_05805913:
    bVar3 = (*pVVar4->methodPtr)(pIVar5,pVVar4->method);
    pIVar5 = pIStack_58;
    if (!bVar3) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIStack_58,(Il2CppClass *)TypeInfo_System_IDisposable);
      if (pIVar5 == (Il2CppObject *)0x0) {
        return iStack_5c;
      }
      pIVar1 = pIVar5->klass;
      uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
      pIStack_50 = pIVar5;
      if (uVar8 == 0) goto label_05805a8f;
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      break;
    }
    if (pIStack_58 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIStack_58->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
          goto label_058059a7;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_058059a7:
    pIVar5 = (*pVVar4->methodPtr)(pIVar5,pVVar4->method);
    if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    }
    if (pIVar5 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar5);
    }
    piVar6 = il2cpp_vm_Object_Unbox(pIVar5);
    uVar11 = -(*piVar6 - f);
    if ((int)uVar11 < 0) {
      uVar11 = *piVar6 - f;
    }
    if (uVar11 < uVar10) {
      if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar5);
      }
      piVar7 = il2cpp_vm_Object_Unbox(pIVar5);
      iStack_5c = *piVar7;
      uVar10 = uVar11;
    }
  } while( true );
  while (lVar9 = lVar9 + 0x10, uVar8 * 0x10 != lVar9) {
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar9) == TypeInfo_System_IDisposable) {
      pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
      goto label_05805aad;
    }
  }
label_05805a8f:
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_05805aad:
  (*pVVar4->methodPtr)(pIVar5,pVVar4->method);
  return iStack_5c;
}


// Photon.Voice.OpusCodec.Util$$.ctor
// il2cpp: void Photon_Voice_OpusCodec_Util___ctor (Photon_Voice_OpusCodec_Util_o* __this, const MethodInfo* method);
// 0x5805b50

void Photon_Voice_OpusCodec_Util___ctor(Photon_Voice_OpusCodec_Util_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.OpusCodec$$get_Version
// il2cpp: System_String_o* Photon_Voice_OpusCodec__get_Version (const MethodInfo* method);
// 0x5805670

System_String_o * Photon_Voice_OpusCodec__get_Version(MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = POpusCodec_OpusLib__get_Version(method);
  return pSVar1;
}


// Photon.Voice.OpusCodec$$.ctor
// il2cpp: void Photon_Voice_OpusCodec___ctor (Photon_Voice_OpusCodec_o* __this, const MethodInfo* method);
// 0x5805680

void Photon_Voice_OpusCodec___ctor(Photon_Voice_OpusCodec_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


