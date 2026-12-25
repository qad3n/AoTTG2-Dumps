// Type: Photon.Voice.VoiceClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/VoiceClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceClient.cs
// --------------------------------

// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$.ctor
// il2cpp: void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x58187d0

void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor
               (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *__this,Il2CppObject *object,
               intptr_t method,MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar2 = il2cpp_runtime_helper_030d61c0();
  if (cVar2 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar1 == '\x05') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fcd180;
    goto label_05818836;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05818836:
  (__this->fields).extra_arg = (intptr_t)&label_02fcd0f0;
  return;
}


// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$Invoke
// il2cpp: void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__Invoke (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* __this, int32_t channelId, int32_t playerId, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_RemoteVoiceOptions_o* options, const MethodInfo* method);
// 0x5818870

void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__Invoke
               (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *__this,int32_t channelId,int32_t playerId,
               uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_RemoteVoiceOptions_o *options,
               MethodInfo *method)

{
  (*(code *)(__this->fields).invoke_impl)((__this->fields).method_code);
  return;
}


// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$BeginInvoke
// il2cpp: System_IAsyncResult_o* Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__BeginInvoke (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* __this, int32_t channelId, int32_t playerId, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_RemoteVoiceOptions_o* options, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5818890

System_IAsyncResult_o *
Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__BeginInvoke
          (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *__this,int32_t channelId,int32_t playerId,
          uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_RemoteVoiceOptions_o *options,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  uint8_t uStack_71;
  int32_t iStack_70;
  int32_t iStack_6c;
  Il2CppObject *pIStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  
  uStack_71 = voiceId;
  iStack_70 = playerId;
  iStack_6c = channelId;
  if (Il2CppMethodInitialized_07544ea3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoiceOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    Il2CppMethodInitialized_07544ea3 = '\x01';
  }
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40 = 0;
  pIStack_68 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_6c);
  pIStack_60 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_70);
  pIStack_58 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_71);
  pIStack_50 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&voiceInfo);
  pIStack_48 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoiceOptions,options);
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&pIStack_68,callback,object);
  return pSVar1;
}


// Photon.Voice.VoiceClient.RemoteVoiceInfoDelegate$$EndInvoke
// il2cpp: void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__EndInvoke (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* __this, Photon_Voice_RemoteVoiceOptions_o* options, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x5818990

void Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__EndInvoke
               (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *__this,
               Photon_Voice_RemoteVoiceOptions_o *options,System_IAsyncResult_o *result,MethodInfo *method)

{
  Photon_Voice_RemoteVoiceOptions_o *pPStack_8;
  
  pPStack_8 = options;
  il2cpp_runtime_helper_03159300(result,&pPStack_8);
  return;
}


// Photon.Voice.VoiceClient.CreateOptions$$.cctor
// il2cpp: void Photon_Voice_VoiceClient_CreateOptions___cctor (const MethodInfo* method);
// 0x58189b0

void Photon_Voice_VoiceClient_CreateOptions___cctor(MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544ea4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_CreateOptions);
    Il2CppMethodInitialized_07544ea4 = '\x01';
  }
  (TypeInfo_Photon_Voice_VoiceClient_CreateOptions->static_fields->Default).fields =
       (Photon_Voice_VoiceClient_CreateOptions_Fields)0xf01;
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass91_0$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass91_0___ctor (Photon_Voice_VoiceClient___c__DisplayClass91_0_o* __this, const MethodInfo* method);
// 0x5813c70

void Photon_Voice_VoiceClient___c__DisplayClass91_0___ctor
               (Photon_Voice_VoiceClient___c__DisplayClass91_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass91_0$$<CreateLocalVoice>b__0
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient___c__DisplayClass91_0___CreateLocalVoice_b__0 (Photon_Voice_VoiceClient___c__DisplayClass91_0_o* __this, uint8_t vId, int32_t chId, const MethodInfo* method);
// 0x58189f0

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient___c__DisplayClass91_0___CreateLocalVoice_b__0
          (Photon_Voice_VoiceClient___c__DisplayClass91_0_o *__this,uint8_t vId,int32_t chId,
          MethodInfo *method)

{
  int32_t channelId;
  Photon_Voice_VoiceClient_o *voiceClient;
  Photon_Voice_VoiceInfo_Fields voiceInfo;
  Photon_Voice_VoiceCreateOptions_Fields opt;
  Photon_Voice_LocalVoice_o *__this_00;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ea5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoice);
    Il2CppMethodInitialized_07544ea5 = '\x01';
  }
  voiceClient = (__this->fields).__4__this;
  voiceInfo = (__this->fields).voiceInfo.fields;
  channelId = (__this->fields).channelId;
  opt = (__this->fields).options.fields;
  __this_00 = (Photon_Voice_LocalVoice_o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoice);
  Photon_Voice_LocalVoice___ctor_5707ec0
            (__this_00,voiceClient,vId,(Photon_Voice_VoiceInfo_o)voiceInfo,channelId,
             (Photon_Voice_VoiceCreateOptions_o)opt,in_R8);
  return __this_00;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<short>$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass92_0_short____ctor (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, const MethodInfo_38A7970* method);
// 0x39a7970

void Photon_Voice_VoiceClient___c__DisplayClass92_0_short____ctor
               (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,MethodInfo_38A7970 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<float>$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass92_0_float____ctor (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, const MethodInfo_38A79E0* method);
// 0x39a79e0

void Photon_Voice_VoiceClient___c__DisplayClass92_0_float____ctor
               (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,MethodInfo_38A79E0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass92_0___Il2CppFullySharedGenericType____ctor (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, const MethodInfo_38A7A50* method);
// 0x39a7a50

void Photon_Voice_VoiceClient___c__DisplayClass92_0___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,MethodInfo_38A7A50 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<short>$$<CreateLocalVoiceAudio>b__0
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient___c__DisplayClass92_0_short____CreateLocalVoiceAudio_b__0 (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, uint8_t vId, int32_t chId, const MethodInfo_38A7980* method);
// 0x39a7980

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient___c__DisplayClass92_0_short____CreateLocalVoiceAudio_b__0
          (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,uint8_t vId,int32_t chId,
          MethodInfo_38A7980 *method)

{
  Photon_Voice_LocalVoiceAudio_T__o *pPVar1;
  
  pPVar1 = Photon_Voice_LocalVoiceAudio_short___Create
                     ((__this->fields).__4__this,vId,
                      (Photon_Voice_VoiceInfo_o)(__this->fields).voiceInfo.fields,
                      (__this->fields).audioSourceDesc,(__this->fields).channelId,
                      (Photon_Voice_VoiceCreateOptions_o)(__this->fields).options.fields,
                      (MethodInfo_3B47E40 *)
                      method->klass->rgctx_data->_1_Photon_Voice_LocalVoiceAudio_T__Create);
  return (Photon_Voice_LocalVoice_o *)pPVar1;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<float>$$<CreateLocalVoiceAudio>b__0
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient___c__DisplayClass92_0_float____CreateLocalVoiceAudio_b__0 (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, uint8_t vId, int32_t chId, const MethodInfo_38A79F0* method);
// 0x39a79f0

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient___c__DisplayClass92_0_float____CreateLocalVoiceAudio_b__0
          (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,uint8_t vId,int32_t chId,
          MethodInfo_38A79F0 *method)

{
  Photon_Voice_LocalVoiceAudio_T__o *pPVar1;
  
  pPVar1 = Photon_Voice_LocalVoiceAudio_float___Create
                     ((__this->fields).__4__this,vId,
                      (Photon_Voice_VoiceInfo_o)(__this->fields).voiceInfo.fields,
                      (__this->fields).audioSourceDesc,(__this->fields).channelId,
                      (Photon_Voice_VoiceCreateOptions_o)(__this->fields).options.fields,
                      (MethodInfo_3B48520 *)
                      method->klass->rgctx_data->_1_Photon_Voice_LocalVoiceAudio_T__Create);
  return (Photon_Voice_LocalVoice_o *)pPVar1;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass92_0<__Il2CppFullySharedGenericType>$$<CreateLocalVoiceAudio>b__0
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient___c__DisplayClass92_0___Il2CppFullySharedGenericType____CreateLocalVoiceAudio_b__0 (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o* __this, uint8_t vId, int32_t chId, const MethodInfo_38A7A60* method);
// 0x39a7a60

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient___c__DisplayClass92_0___Il2CppFullySharedGenericType____CreateLocalVoiceAudio_b__0
          (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this,uint8_t vId,int32_t chId,
          MethodInfo_38A7A60 *method)

{
  MethodInfo *pMVar1;
  undefined8 uVar2;
  Photon_Voice_LocalVoice_o *pPVar3;
  ulong uVar4;
  
  uVar4 = (ulong)(uint)(__this->fields).channelId;
  pMVar1 = method->klass->rgctx_data->_1_Photon_Voice_LocalVoiceAudio_T__Create;
  uVar2._0_1_ = (__this->fields).options.fields.DebugEchoMode;
  uVar2._1_1_ = (__this->fields).options.fields.Reliable;
  uVar2._2_1_ = (__this->fields).options.fields.Encrypt;
  uVar2._3_1_ = (__this->fields).options.fields.Fragment;
  uVar2._4_4_ = (__this->fields).options.fields.FEC;
  pPVar3 = (Photon_Voice_LocalVoice_o *)
           (*pMVar1->methodPointer)
                     ((__this->fields).__4__this,vId,(__this->fields).audioSourceDesc,uVar4,pMVar1,uVar4,
                      (__this->fields).voiceInfo.fields._Codec_k__BackingField,
                      (__this->fields).voiceInfo.fields._Channels_k__BackingField,
                      (__this->fields).voiceInfo.fields._Bitrate_k__BackingField,
                      (__this->fields).voiceInfo.fields._Height_k__BackingField,
                      (__this->fields).voiceInfo.fields._KeyFrameInt_k__BackingField,
                      *(undefined4 *)&(__this->fields).voiceInfo.fields._UserData_k__BackingField,
                      *(undefined4 *)&(__this->fields).options.fields.Encoder,
                      *(undefined4 *)&(__this->fields).options.fields.InterestGroup,
                      (__this->fields).options.fields.TargetPlayers,uVar2);
  return pPVar3;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_0$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_0___ctor (Photon_Voice_VoiceClient___c__DisplayClass93_0_o* __this, const MethodInfo* method);
// 0x5814dd0

void Photon_Voice_VoiceClient___c__DisplayClass93_0___ctor
               (Photon_Voice_VoiceClient___c__DisplayClass93_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_0$$<CreateLocalVoiceAudioFromSource>b__0
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_0___CreateLocalVoiceAudioFromSource_b__0 (Photon_Voice_VoiceClient___c__DisplayClass93_0_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x5818ad0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5818bbf: movss xmm0, dword ptr [rip - 0x4856a93]
// asm:   0x5818bc7: nop word ptr [rax + rax]

void Photon_Voice_VoiceClient___c__DisplayClass93_0___CreateLocalVoiceAudioFromSource_b__0
               (Photon_Voice_VoiceClient___c__DisplayClass93_0_o *__this,System_Single_array *buf,
               MethodInfo *method)

{
  float *pfVar1;
  Photon_Voice_LocalVoiceAudio_short__o *pPVar2;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *__this_00;
  System_Int16_array *buf_00;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  if (Il2CppMethodInitialized_07544ea6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New_7190928);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_get_BufferFactory);
    Il2CppMethodInitialized_07544ea6 = '\x01';
  }
  pPVar2 = (__this->fields).localVoice;
  if (((pPVar2 != (Photon_Voice_LocalVoiceAudio_short__o *)0x0) && (buf != (System_Single_array *)0x0)) &&
     (__this_00 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)(pPVar2->fields).bufferFactory,
     __this_00 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0)) {
    buf_00 = Photon_Voice_FactoryPrimitiveArrayPool_short___New_4e83ad0
                       (__this_00,(int32_t)buf->max_length,
                        (MethodInfo_4E83AD0 *)
                        MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New_7190928);
    if (0 < (int)buf->max_length) {
      uVar3 = buf->max_length & 0xffffffff;
      if (buf_00 == (System_Int16_array *)0x0) {
        if (uVar3 == 0) {
label_05818c17:
          ThrowIndexOutOfRangeException();
        }
        goto label_05818c1c;
      }
      uVar4 = (ulong)(uint)buf_00->max_length;
      uVar5 = uVar3 - 1;
      if (uVar4 <= uVar3 - 1) {
        uVar5 = uVar4;
      }
      if (uVar5 < 4) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + 1;
        uVar6 = 4;
        if ((uVar5 & 3) != 0) {
          uVar6 = (ulong)((uint)uVar5 & 3);
        }
        uVar5 = uVar5 - uVar6;
        uVar6 = 0;
        do {
          pfVar1 = buf->m_Items + uVar6;
          auVar7._0_4_ = (int)(*pfVar1 * 32767.0);
          auVar7._4_4_ = (int)(pfVar1[1] * 32767.0);
          auVar7._8_4_ = (int)(pfVar1[2] * 32767.0);
          auVar7._12_4_ = (int)(pfVar1[3] * 32767.0);
          auVar7 = packssdw(auVar7,auVar7);
          *(long *)(buf_00->m_Items + uVar6) = auVar7._0_8_;
          uVar6 = uVar6 + 4;
        } while (uVar5 != uVar6);
      }
      do {
        if (uVar4 <= uVar5) goto label_05818c17;
        buf_00->m_Items[uVar5] = (int16_t)(int)(buf->m_Items[uVar5] * 32767.0);
        uVar5 = uVar5 + 1;
      } while (uVar3 != uVar5);
    }
    pPVar2 = (__this->fields).localVoice;
    if (pPVar2 != (Photon_Voice_LocalVoiceAudio_short__o *)0x0) {
      Photon_Voice_LocalVoiceFramed_short___PushDataAsync
                ((Photon_Voice_LocalVoiceFramed_short__o *)pPVar2,buf_00,
                 (MethodInfo_3B4A410 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
      return;
    }
  }
label_05818c1c:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_1$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_1___ctor (Photon_Voice_VoiceClient___c__DisplayClass93_1_o* __this, const MethodInfo* method);
// 0x5814de0

void Photon_Voice_VoiceClient___c__DisplayClass93_1___ctor
               (Photon_Voice_VoiceClient___c__DisplayClass93_1_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_1$$<CreateLocalVoiceAudioFromSource>b__1
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_1___CreateLocalVoiceAudioFromSource_b__1 (Photon_Voice_VoiceClient___c__DisplayClass93_1_o* __this, System_Single_array* buf, const MethodInfo* method);
// 0x5818c30

void Photon_Voice_VoiceClient___c__DisplayClass93_1___CreateLocalVoiceAudioFromSource_b__1
               (Photon_Voice_VoiceClient___c__DisplayClass93_1_o *__this,System_Single_array *buf,
               MethodInfo *method)

{
  Photon_Voice_LocalVoiceAudio_float__o *__this_00;
  
  if (Il2CppMethodInitialized_07544ea7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
    Il2CppMethodInitialized_07544ea7 = '\x01';
  }
  __this_00 = (__this->fields).localVoice;
  if (__this_00 == (Photon_Voice_LocalVoiceAudio_float__o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_LocalVoiceFramed_float___PushDataAsync
            ((Photon_Voice_LocalVoiceFramed_float__o *)__this_00,buf,
             (MethodInfo_3B4CAF0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_2$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_2___ctor (Photon_Voice_VoiceClient___c__DisplayClass93_2_o* __this, const MethodInfo* method);
// 0x5814df0

void Photon_Voice_VoiceClient___c__DisplayClass93_2___ctor
               (Photon_Voice_VoiceClient___c__DisplayClass93_2_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_2$$<CreateLocalVoiceAudioFromSource>b__2
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_2___CreateLocalVoiceAudioFromSource_b__2 (Photon_Voice_VoiceClient___c__DisplayClass93_2_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x5818c80
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5818d73: movss xmm0, dword ptr [rip - 0x4856c47]
// asm:   0x5818d7b: nop dword ptr [rax + rax]

void Photon_Voice_VoiceClient___c__DisplayClass93_2___CreateLocalVoiceAudioFromSource_b__2
               (Photon_Voice_VoiceClient___c__DisplayClass93_2_o *__this,System_Int16_array *buf,
               MethodInfo *method)

{
  ulong uVar1;
  Photon_Voice_LocalVoiceAudio_float__o *pPVar2;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *__this_00;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  System_Single_array *buf_00;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar13;
  undefined1 auVar10 [16];
  undefined1 auVar9 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if (Il2CppMethodInitialized_07544ea8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_New_7190940);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_float_get_BufferFactory);
    Il2CppMethodInitialized_07544ea8 = '\x01';
  }
  pPVar2 = (__this->fields).localVoice;
  if (((pPVar2 != (Photon_Voice_LocalVoiceAudio_float__o *)0x0) && (buf != (System_Int16_array *)0x0)) &&
     (__this_00 = (pPVar2->fields).bufferFactory,
     __this_00 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0)) {
    buf_00 = Photon_Voice_FactoryPrimitiveArrayPool_float___New_4e83cf0
                       (__this_00,(int32_t)buf->max_length,
                        (MethodInfo_4E83CF0 *)
                        MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_New_7190940);
    auVar4 = _DAT_010058b0;
    if (0 < (int)buf->max_length) {
      uVar5 = buf->max_length & 0xffffffff;
      if (buf_00 == (System_Single_array *)0x0) {
        if (uVar5 == 0) {
label_05818dca:
          ThrowIndexOutOfRangeException();
        }
        goto label_05818dcf;
      }
      uVar6 = (ulong)(uint)buf_00->max_length;
      uVar7 = uVar5 - 1;
      if (uVar6 <= uVar5 - 1) {
        uVar7 = uVar6;
      }
      if (uVar7 < 4) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + 1;
        uVar8 = 4;
        if ((uVar7 & 3) != 0) {
          uVar8 = (ulong)((uint)uVar7 & 3);
        }
        uVar7 = uVar7 - uVar8;
        uVar8 = 0;
        do {
          uVar1 = *(ulong *)(buf->m_Items + uVar8);
          uVar13 = (undefined2)(uVar1 >> 0x30);
          auVar10._8_4_ = 0;
          auVar10._0_8_ = uVar1;
          auVar10._12_2_ = uVar13;
          auVar10._14_2_ = uVar13;
          uVar13 = (undefined2)(uVar1 >> 0x20);
          auVar9._12_4_ = auVar10._12_4_;
          auVar9._8_2_ = 0;
          auVar9._0_8_ = uVar1;
          auVar9._10_2_ = uVar13;
          auVar12._10_6_ = auVar9._10_6_;
          auVar12._8_2_ = uVar13;
          auVar12._0_8_ = uVar1;
          uVar13 = (undefined2)(uVar1 >> 0x10);
          auVar3._4_8_ = auVar12._8_8_;
          auVar3._2_2_ = uVar13;
          auVar3._0_2_ = uVar13;
          auVar11._0_4_ = (float)(int)(short)uVar1;
          auVar11._4_4_ = (float)(auVar3._0_4_ >> 0x10);
          auVar11._8_4_ = (float)(auVar12._8_4_ >> 0x10);
          auVar11._12_4_ = (float)(auVar9._12_4_ >> 0x10);
          auVar12 = divps(auVar11,auVar4);
          *(undefined1 (*) [16])(buf_00->m_Items + uVar8) = auVar12;
          uVar8 = uVar8 + 4;
        } while (uVar7 != uVar8);
      }
      do {
        if (uVar6 <= uVar7) goto label_05818dca;
        buf_00->m_Items[uVar7] = (float)(int)buf->m_Items[uVar7] / 32767.0;
        uVar7 = uVar7 + 1;
      } while (uVar5 != uVar7);
    }
    pPVar2 = (__this->fields).localVoice;
    if (pPVar2 != (Photon_Voice_LocalVoiceAudio_float__o *)0x0) {
      Photon_Voice_LocalVoiceFramed_float___PushDataAsync
                ((Photon_Voice_LocalVoiceFramed_float__o *)pPVar2,buf_00,
                 (MethodInfo_3B4CAF0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
      return;
    }
  }
label_05818dcf:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_3$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_3___ctor (Photon_Voice_VoiceClient___c__DisplayClass93_3_o* __this, const MethodInfo* method);
// 0x5814e00

void Photon_Voice_VoiceClient___c__DisplayClass93_3___ctor
               (Photon_Voice_VoiceClient___c__DisplayClass93_3_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.VoiceClient.<>c__DisplayClass93_3$$<CreateLocalVoiceAudioFromSource>b__3
// il2cpp: void Photon_Voice_VoiceClient___c__DisplayClass93_3___CreateLocalVoiceAudioFromSource_b__3 (Photon_Voice_VoiceClient___c__DisplayClass93_3_o* __this, System_Int16_array* buf, const MethodInfo* method);
// 0x5818de0

void Photon_Voice_VoiceClient___c__DisplayClass93_3___CreateLocalVoiceAudioFromSource_b__3
               (Photon_Voice_VoiceClient___c__DisplayClass93_3_o *__this,System_Int16_array *buf,
               MethodInfo *method)

{
  Photon_Voice_LocalVoiceAudio_short__o *__this_00;
  
  if (Il2CppMethodInitialized_07544ea9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
    Il2CppMethodInitialized_07544ea9 = '\x01';
  }
  __this_00 = (__this->fields).localVoice;
  if (__this_00 == (Photon_Voice_LocalVoiceAudio_short__o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_LocalVoiceFramed_short___PushDataAsync
            ((Photon_Voice_LocalVoiceFramed_short__o *)__this_00,buf,
             (MethodInfo_3B4A410 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
  return;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$.ctor
// il2cpp: void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82___ctor (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, int32_t __1__state, const MethodInfo* method);
// 0x5811fd0

void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82___ctor
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_IDisposable_Dispose (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5818e30
// eh: try 0x5818e92..0x5818ec2 -> pad 0x5818f1b catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5818f32..0x5818f37 -> pad 0x5818f39 cleanup
// eh: try 0x5818f3c..0x5818f44 -> pad 0x5818f4c catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5818e63: cmp byte ptr [rip + 0x1d2c042], 0
// asm:   0x5818e6a: jne 0x5818ea5
// asm:   0x5818e6c: jmp 0x5818e92
// asm:   0x5818e77: mov qword ptr [rsp], 0
// asm:   0x5818e7f: lea rax, [rsp + 0x10]
// asm:   0x5818e84: mov qword ptr [rsp + 8], rax
// asm:   0x5818e89: cmp byte ptr [rip + 0x1d2c01c], 0
// asm:   0x5818f13: mov rdi, r14
// asm:   0x5818f16: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5818f1b: mov rbx, rax
// asm:   0x5818f1e: cmp edx, 1
// asm:   0x5818f21: jne 0x5818f3c
// asm:   0x5818f23: mov rdi, rbx
// asm:   0x5818f26: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5818f2b: mov r14, qword ptr [rax]
// asm:   0x5818f2e: mov qword ptr [rsp], r14
// asm:   0x5818f32: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5818f37: jmp 0x5818ec5
// asm:   0x5818f39: mov rbx, rax
// asm:   0x5818f3c: mov rdi, rsp
// asm:   0x5818f3f: call 0x2fcd1a0  ; il2cpp_runtime_helper_02fcd1a0()
// asm:   0x5818f44: mov rdi, rbx
// asm:   0x5818f47: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5818f4c: mov rdi, rax
// asm:   0x5818f4f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_IDisposable_Dispose
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  uint uVar1;
  
  uVar1 = (__this->fields).__1__state;
  if ((uVar1 & 0xfffffffe) == 0xfffffffc) {
    if (uVar1 != 0xfffffffc) goto label_05818ec2;
  }
  else if (uVar1 != 1) {
    return;
  }
  if (Il2CppMethodInitialized_07544eac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    Il2CppMethodInitialized_07544eac = '\x01';
  }
  (__this->fields).__1__state = -3;
  System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(__this->fields).__7__wrap3,
             (MethodInfo_4C94690 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
label_05818ec2:
  if (Il2CppMethodInitialized_07544eab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    Il2CppMethodInitialized_07544eab = '\x01';
  }
  (__this->fields).__1__state = -1;
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(__this->fields).__7__wrap1,
             (MethodInfo_4CA11D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
            );
  return;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$MoveNext
// il2cpp: bool Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__MoveNext (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5818f60
// eh: try 0x5819057..0x5819305 -> pad 0x58190b8 (+13 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581932d..0x5819332 -> pad 0x5819349 cleanup
// eh: try 0x581934c..0x5819356 -> pad 0x581935e catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58190b3: jmp 0x5819315
// asm:   0x58190b8: jmp 0x5819315
// asm:   0x58190bd: jmp 0x5819315
// asm:   0x58190c2: jmp 0x5819315
// asm:   0x5819305: jmp 0x5819315
// asm:   0x5819307: jmp 0x5819315
// asm:   0x5819309: jmp 0x5819315
// asm:   0x581930b: jmp 0x5819315
// asm:   0x581930d: jmp 0x5819315
// asm:   0x581930f: jmp 0x5819315
// asm:   0x5819311: jmp 0x5819315
// asm:   0x5819313: jmp 0x5819315
// asm:   0x5819315: mov rbx, rax
// asm:   0x5819318: cmp edx, 1
// asm:   0x581931b: jne 0x581934c
// asm:   0x581931d: mov rdi, rbx
// asm:   0x5819320: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5819325: mov rbx, qword ptr [rax]
// asm:   0x5819328: mov qword ptr [rsp + 0x40], rbx
// asm:   0x581932d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5819332: test rbx, rbx
// asm:   0x5819335: je 0x58192ee
// asm:   0x5819337: mov rdi, qword ptr [rsp + 8]
// asm:   0x581933c: call 0x2fcdc60  ; il2cpp_runtime_helper_02fcdc60()
// asm:   0x5819341: mov rdi, rbx
// asm:   0x5819344: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5819349: mov rbx, rax
// asm:   0x581934c: lea rdi, [rsp + 0x40]
// asm:   0x5819351: call 0x2fcd200  ; il2cpp_runtime_helper_02fcd200()
// asm:   0x5819356: mov rdi, rbx
// asm:   0x5819359: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581935e: mov rdi, rax
// asm:   0x5819361: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__MoveNext
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  Photon_Voice_VoiceClient_o *pPVar5;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Collections_Generic_Dictionary_byte__RemoteVoice__o *pSVar6;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  Il2CppObject *pIVar7;
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *pPVar8;
  bool bVar9;
  Photon_Voice_RemoteVoiceInfo_o *__this_02;
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *pPStack_90;
  Il2CppClass *pIStack_88;
  void *pvStack_80;
  Il2CppClass *pIStack_78;
  Il2CppObject *pIStack_70;
  Il2CppClass *pIStack_68;
  Il2CppObject *pIStack_60;
  undefined8 uStack_58;
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o **ppPStack_50;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_48;
  
  pPStack_90 = __this;
  if (Il2CppMethodInitialized_07544eaa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoiceInfo);
    Il2CppMethodInitialized_07544eaa = '\x01';
  }
  uStack_58 = 0;
  ppPStack_50 = &pPStack_90;
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 1) goto label_0581916b;
  if (iVar2 == 0) {
    pPVar5 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if (pPVar5 == (Photon_Voice_VoiceClient_o *)0x0) {
      ThrowNullReferenceException();
    }
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar5->fields).remoteVoices;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_int__object___GetEnumerator
              (&SStack_48,__this_00,
               (MethodInfo_4A0FBD0 *)
               MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator)
    ;
    pIStack_68 = (Il2CppClass *)SStack_48.fields._32_8_;
    pIStack_78 = (Il2CppClass *)SStack_48.fields._current.fields.key;
    pIStack_70 = SStack_48.fields._current.fields.value;
    pIStack_88 = (Il2CppClass *)SStack_48.fields._dictionary;
    pvStack_80 = (void *)SStack_48.fields._8_8_;
    (pPStack_90->fields).__7__wrap1.fields._getEnumeratorRetType = SStack_48.fields._getEnumeratorRetType;
    *(undefined4 *)&(pPStack_90->fields).__7__wrap1.fields.field_0x24 = SStack_48.fields._36_4_;
    (pPStack_90->fields).__7__wrap1.fields._current.fields.key = SStack_48.fields._current.fields.key;
    (pPStack_90->fields).__7__wrap1.fields._current.fields.value = SStack_48.fields._current.fields.value;
    (pPStack_90->fields).__7__wrap1.fields._dictionary = SStack_48.fields._dictionary;
    (pPStack_90->fields).__7__wrap1.fields._version = SStack_48.fields._version;
    (pPStack_90->fields).__7__wrap1.fields._index = SStack_48.fields._index;
    Il2CppCodeGenWriteBarrier((void **)&(pPStack_90->fields).__7__wrap1);
    (pPStack_90->fields).__1__state = -3;
    while (bVar9 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                             ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                              &(pPStack_90->fields).__7__wrap1,
                              (MethodInfo_4CA10B0 *)
                              MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                             ), pPVar8 = pPStack_90, bVar9) {
      pSVar6 = (System_Collections_Generic_Dictionary_byte__RemoteVoice__o *)
               (pPStack_90->fields).__7__wrap1.fields._current.fields.value;
      (pPStack_90->fields)._playerVoices_5__3.fields.key =
           *(int32_t *)&(pPStack_90->fields).__7__wrap1.fields._current.fields.key;
      (pPStack_90->fields)._playerVoices_5__3.fields.value = pSVar6;
      Il2CppCodeGenWriteBarrier(&(pPStack_90->fields)._playerVoices_5__3.fields.value);
      __this_01 = (System_Collections_Generic_Dictionary_byte__object__o *)
                  (pPStack_90->fields)._playerVoices_5__3.fields.value;
      if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                (&SStack_48,__this_01,
                 (MethodInfo_49C8940 *)
                 MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
      pIStack_68 = (Il2CppClass *)SStack_48.fields._32_8_;
      pIStack_78 = (Il2CppClass *)SStack_48.fields._current.fields.key;
      pIStack_70 = SStack_48.fields._current.fields.value;
      pIStack_88 = (Il2CppClass *)SStack_48.fields._dictionary;
      pvStack_80 = (void *)SStack_48.fields._8_8_;
      (pPStack_90->fields).__7__wrap3.fields._getEnumeratorRetType = SStack_48.fields._getEnumeratorRetType;
      *(undefined4 *)&(pPStack_90->fields).__7__wrap3.fields.field_0x24 = SStack_48.fields._36_4_;
      (pPStack_90->fields).__7__wrap3.fields._current.fields.key = SStack_48.fields._current.fields.key;
      (pPStack_90->fields).__7__wrap3.fields._current.fields.value = SStack_48.fields._current.fields.value;
      (pPStack_90->fields).__7__wrap3.fields._dictionary = SStack_48.fields._dictionary;
      (pPStack_90->fields).__7__wrap3.fields._version = SStack_48.fields._version;
      (pPStack_90->fields).__7__wrap3.fields._index = SStack_48.fields._index;
      Il2CppCodeGenWriteBarrier((void **)&(pPStack_90->fields).__7__wrap3);
      __this = pPStack_90;
label_0581916b:
      (__this->fields).__1__state = -4;
      bVar9 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &(__this->fields).__7__wrap3,
                         (MethodInfo_4C94560 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                        );
      pPVar8 = pPStack_90;
      if (bVar9) {
        pIVar7 = (pPStack_90->fields).__7__wrap3.fields._current.fields.value;
        if (pIVar7 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        uVar1 = *(uint8_t *)&(pPStack_90->fields).__7__wrap3.fields._current.fields.key;
        iVar3 = *(int32_t *)&pIVar7[9].klass;
        iVar4 = (pPStack_90->fields)._playerVoices_5__3.fields.key;
        pIStack_88 = pIVar7[1].klass;
        pvStack_80 = pIVar7[1].monitor;
        pIStack_78 = pIVar7[2].klass;
        pIStack_70 = pIVar7[2].monitor;
        pIStack_68 = pIVar7[3].klass;
        pIStack_60 = pIVar7[3].monitor;
        __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoiceInfo);
        System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
        (__this_02->fields)._ChannelId_k__BackingField = iVar3;
        (__this_02->fields)._PlayerId_k__BackingField = iVar4;
        (__this_02->fields)._VoiceId_k__BackingField = uVar1;
        *(Il2CppClass **)&(__this_02->fields)._Info_k__BackingField.fields = pIStack_88;
        *(void **)&(__this_02->fields)._Info_k__BackingField.fields._Channels_k__BackingField = pvStack_80;
        *(Il2CppClass **)&(__this_02->fields)._Info_k__BackingField.fields._Bitrate_k__BackingField =
             pIStack_78;
        *(Il2CppObject **)&(__this_02->fields)._Info_k__BackingField.fields._Height_k__BackingField =
             pIStack_70;
        *(Il2CppClass **)&(__this_02->fields)._Info_k__BackingField.fields._KeyFrameInt_k__BackingField =
             pIStack_68;
        (__this_02->fields)._Info_k__BackingField.fields._UserData_k__BackingField = pIStack_60;
        Il2CppCodeGenWriteBarrier(&(__this_02->fields)._Info_k__BackingField.fields._UserData_k__BackingField)
        ;
        (pPStack_90->fields).__2__current = __this_02;
        Il2CppCodeGenWriteBarrier(&(pPStack_90->fields).__2__current);
        (pPStack_90->fields).__1__state = 1;
        return true;
      }
      if (Il2CppMethodInitialized_07544eac == '\0') {
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
        Il2CppMethodInitialized_07544eac = '\x01';
      }
      (pPVar8->fields).__1__state = -3;
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                 &(pPVar8->fields).__7__wrap3,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      (pPStack_90->fields).__7__wrap3.fields._current.fields.key = (Il2CppObject *)0x0;
      (pPStack_90->fields).__7__wrap3.fields._current.fields.value = (Il2CppObject *)0x0;
      (pPStack_90->fields).__7__wrap3.fields._dictionary =
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
      (pPStack_90->fields).__7__wrap3.fields._version = 0;
      (pPStack_90->fields).__7__wrap3.fields._index = 0;
      *(undefined8 *)&(pPStack_90->fields)._playerVoices_5__3.fields = 0;
      (pPStack_90->fields)._playerVoices_5__3.fields.value =
           (System_Collections_Generic_Dictionary_byte__RemoteVoice__o *)0x0;
      *(undefined8 *)&(pPStack_90->fields).__7__wrap3.fields._getEnumeratorRetType = 0;
    }
    if (Il2CppMethodInitialized_07544eab == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
                );
      Il2CppMethodInitialized_07544eab = '\x01';
    }
    (pPVar8->fields).__1__state = -1;
    System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
               &(pPVar8->fields).__7__wrap1,
               (MethodInfo_4CA11D0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    (pPStack_90->fields).__7__wrap1.fields._current.fields.key = (Il2CppObject *)0x0;
    (pPStack_90->fields).__7__wrap1.fields._current.fields.value = (Il2CppObject *)0x0;
    (pPStack_90->fields).__7__wrap1.fields._dictionary =
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    (pPStack_90->fields).__7__wrap1.fields._version = 0;
    (pPStack_90->fields).__7__wrap1.fields._index = 0;
    *(undefined8 *)&(pPStack_90->fields).__7__wrap1.fields._getEnumeratorRetType = 0;
  }
  return false;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$<>m__Finally1
// il2cpp: void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82____m__Finally1 (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5819410

void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82____m__Finally1
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544eab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    Il2CppMethodInitialized_07544eab = '\x01';
  }
  (__this->fields).__1__state = -1;
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(__this->fields).__7__wrap1,
             (MethodInfo_4CA11D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
            );
  return;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$<>m__Finally2
// il2cpp: void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82____m__Finally2 (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x58193d0

void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82____m__Finally2
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544eac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    Il2CppMethodInitialized_07544eac = '\x01';
  }
  (__this->fields).__1__state = -3;
  System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(__this->fields).__7__wrap3,
             (MethodInfo_4C94690 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
  return;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.Generic.IEnumerator<Photon.Voice.RemoteVoiceInfo>.get_Current
// il2cpp: Photon_Voice_RemoteVoiceInfo_o* Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_Generic_IEnumerator_Photon_Voice_RemoteVoiceInfo__get_Current (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5819450

Photon_Voice_RemoteVoiceInfo_o *
Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_Generic_IEnumerator_Photon_Voice_RemoteVoiceInfo__get_Current
          (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerator_Reset (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5819460

void Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerator_Reset
               (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&
                  MethodInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82_System_Collections_IEnumerator_Reset
                 );
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerator_get_Current (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x58194a0

Il2CppObject *
Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerator_get_Current
          (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  return (Il2CppObject *)(__this->fields).__2__current;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.Generic.IEnumerable<Photon.Voice.RemoteVoiceInfo>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_RemoteVoiceInfo__o* Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_Generic_IEnumerable_Photon_Voice_RemoteVoiceInfo__GetEnumerator (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x58194b0

System_Collections_IEnumerator_o *
Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_Generic_IEnumerable_Photon_Voice_RemoteVoiceInfo__GetEnumerator
          (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this_00;
  
  if (Il2CppMethodInitialized_07544ead == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82);
    Il2CppMethodInitialized_07544ead = '\x01';
  }
  if (((__this->fields).__1__state == -2) &&
     (iVar1 = (__this->fields).__l__initialThreadId,
     iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0), iVar1 == iVar2)) {
    (__this->fields).__1__state = 0;
    return (System_Collections_IEnumerator_o *)__this;
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar2;
  (__this_00->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_IEnumerator_o *)__this_00;
}


// Photon.Voice.VoiceClient.<get_RemoteVoiceInfos>d__82$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerable_GetEnumerator (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o* __this, const MethodInfo* method);
// 0x5819550

System_Collections_IEnumerator_o *
Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  
  pSVar1 = Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82__System_Collections_Generic_IEnumerable_Photon_Voice_RemoteVoiceInfo__GetEnumerator
                     (__this,method);
  return pSVar1;
}


// Photon.Voice.VoiceClient$$get_ThreadingEnabled
// il2cpp: bool Photon_Voice_VoiceClient__get_ThreadingEnabled (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58118d0

bool Photon_Voice_VoiceClient__get_ThreadingEnabled(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._ThreadingEnabled_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_ThreadingEnabled
// il2cpp: void Photon_Voice_VoiceClient__set_ThreadingEnabled (Photon_Voice_VoiceClient_o* __this, bool value, const MethodInfo* method);
// 0x58118e0

void Photon_Voice_VoiceClient__set_ThreadingEnabled
               (Photon_Voice_VoiceClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._ThreadingEnabled_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_EventsLost
// il2cpp: int32_t Photon_Voice_VoiceClient__get_EventsLost (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58118f0

int32_t Photon_Voice_VoiceClient__get_EventsLost(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._EventsLost_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_EventsLost
// il2cpp: void Photon_Voice_VoiceClient__set_EventsLost (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811900

void Photon_Voice_VoiceClient__set_EventsLost
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._EventsLost_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesLost
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesLost (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811910

int32_t Photon_Voice_VoiceClient__get_FramesLost(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesLost_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesLost
// il2cpp: void Photon_Voice_VoiceClient__set_FramesLost (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811920

void Photon_Voice_VoiceClient__set_FramesLost
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesLost_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesFragPart
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesFragPart (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811930

int32_t Photon_Voice_VoiceClient__get_FramesFragPart(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesFragPart_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesFragPart
// il2cpp: void Photon_Voice_VoiceClient__set_FramesFragPart (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811940

void Photon_Voice_VoiceClient__set_FramesFragPart
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesFragPart_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesRecovered
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesRecovered (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811950

int32_t Photon_Voice_VoiceClient__get_FramesRecovered(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesRecovered_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesRecovered
// il2cpp: void Photon_Voice_VoiceClient__set_FramesRecovered (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811960

void Photon_Voice_VoiceClient__set_FramesRecovered
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesRecovered_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesMiss
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesMiss (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811970

int32_t Photon_Voice_VoiceClient__get_FramesMiss(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesMiss_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesMiss
// il2cpp: void Photon_Voice_VoiceClient__set_FramesMiss (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811980

void Photon_Voice_VoiceClient__set_FramesMiss
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesMiss_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesLate
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesLate (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811990

int32_t Photon_Voice_VoiceClient__get_FramesLate(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesLate_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesLate
// il2cpp: void Photon_Voice_VoiceClient__set_FramesLate (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x58119a0

void Photon_Voice_VoiceClient__set_FramesLate
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesLate_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesLateUsed
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesLateUsed (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58119b0

int32_t Photon_Voice_VoiceClient__get_FramesLateUsed(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesMiss_k__BackingField - (__this->fields)._FramesLost_k__BackingField;
}


// Photon.Voice.VoiceClient$$get_FramesReceived
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesReceived (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58119c0

int32_t Photon_Voice_VoiceClient__get_FramesReceived(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesReceived_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesReceived
// il2cpp: void Photon_Voice_VoiceClient__set_FramesReceived (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x58119d0

void Photon_Voice_VoiceClient__set_FramesReceived
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesReceived_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesReceivedFEC
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesReceivedFEC (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58119e0

int32_t Photon_Voice_VoiceClient__get_FramesReceivedFEC(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesReceivedFEC_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesReceivedFEC
// il2cpp: void Photon_Voice_VoiceClient__set_FramesReceivedFEC (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x58119f0

void Photon_Voice_VoiceClient__set_FramesReceivedFEC
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesReceivedFEC_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesTryFEC
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesTryFEC (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811a00

int32_t Photon_Voice_VoiceClient__get_FramesTryFEC(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesTryFEC_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesTryFEC
// il2cpp: void Photon_Voice_VoiceClient__set_FramesTryFEC (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811a10

void Photon_Voice_VoiceClient__set_FramesTryFEC
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesTryFEC_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesReceivedFragments
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesReceivedFragments (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811a20

int32_t Photon_Voice_VoiceClient__get_FramesReceivedFragments
                  (Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesReceivedFragments_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesReceivedFragments
// il2cpp: void Photon_Voice_VoiceClient__set_FramesReceivedFragments (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811a30

void Photon_Voice_VoiceClient__set_FramesReceivedFragments
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesReceivedFragments_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesReceivedFragmented
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesReceivedFragmented (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811a40

int32_t Photon_Voice_VoiceClient__get_FramesReceivedFragmented
                  (Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesReceivedFragmented_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_FramesReceivedFragmented
// il2cpp: void Photon_Voice_VoiceClient__set_FramesReceivedFragmented (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811a50

void Photon_Voice_VoiceClient__set_FramesReceivedFragmented
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesReceivedFragmented_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_FramesSent
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesSent (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811a60
// eh: try 0x5811b13..0x5811b53 -> pad 0x5811b5a (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5811b71..0x5811b76 -> pad 0x5811b97 cleanup
// eh: try 0x5811b9a..0x5811ba2 -> pad 0x5811baa catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5811b58: jmp 0x5811b5a
// asm:   0x5811b5a: mov r14, rax
// asm:   0x5811b5d: cmp edx, 1
// asm:   0x5811b60: jne 0x5811b9a
// asm:   0x5811b62: mov rdi, r14
// asm:   0x5811b65: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5811b6a: mov r14, qword ptr [rax]
// asm:   0x5811b6d: mov qword ptr [rsp], r14
// asm:   0x5811b71: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5811b76: lea rax, [rip + 0x1a7da8b]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x5811b7d: mov rsi, qword ptr [rax]
// asm:   0x5811b80: lea rdi, [rsp + 0x10]
// asm:   0x5811b85: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5811b8a: test r14, r14
// asm:   0x5811b8d: je 0x5811b42
// asm:   0x5811b8f: mov rdi, r14
// asm:   0x5811b92: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5811b97: mov r14, rax
// asm:   0x5811b9a: mov rdi, rsp
// asm:   0x5811b9d: call 0x2fccc40  ; il2cpp_runtime_helper_02fccc40()
// asm:   0x5811ba2: mov rdi, r14
// asm:   0x5811ba5: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5811baa: mov rdi, rax
// asm:   0x5811bad: call 0x2ab61e0  ; __clang_call_terminate()

int32_t Photon_Voice_VoiceClient__get_FramesSent(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;
  
  if (Il2CppMethodInitialized_07544e85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e85 = '\x01';
  }
  local_48.fields._current.fields.key = (Il2CppObject *)0x0;
  local_48.fields._current.fields.value = (Il2CppObject *)0x0;
  local_48.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_48.fields._version = 0;
  local_48.fields._index = 0;
  local_48.fields._getEnumeratorRetType = 0;
  local_48.fields._36_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&local_48,__this_00,
             (MethodInfo_49C8940 *)
             MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
  iVar2 = 0;
  while( true ) {
    bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&local_48,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    if (!bVar1) {
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                (&local_48,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
      return iVar2;
    }
    if (local_48.fields._current.fields.value == (Il2CppObject *)0x0) break;
    iVar2 = iVar2 + *(int *)((long)&local_48.fields._current.fields.value[1].klass + 4);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$get_FramesSentBytes
// il2cpp: int32_t Photon_Voice_VoiceClient__get_FramesSentBytes (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811bc0
// eh: try 0x5811c73..0x5811cb3 -> pad 0x5811cba (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5811cd1..0x5811cd6 -> pad 0x5811cf7 cleanup
// eh: try 0x5811cfa..0x5811d02 -> pad 0x5811d0a catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5811cb8: jmp 0x5811cba
// asm:   0x5811cba: mov r14, rax
// asm:   0x5811cbd: cmp edx, 1
// asm:   0x5811cc0: jne 0x5811cfa
// asm:   0x5811cc2: mov rdi, r14
// asm:   0x5811cc5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5811cca: mov r14, qword ptr [rax]
// asm:   0x5811ccd: mov qword ptr [rsp], r14
// asm:   0x5811cd1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5811cd6: lea rax, [rip + 0x1a7d92b]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x5811cdd: mov rsi, qword ptr [rax]
// asm:   0x5811ce0: lea rdi, [rsp + 0x10]
// asm:   0x5811ce5: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5811cea: test r14, r14
// asm:   0x5811ced: je 0x5811ca2
// asm:   0x5811cef: mov rdi, r14
// asm:   0x5811cf2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5811cf7: mov r14, rax
// asm:   0x5811cfa: mov rdi, rsp
// asm:   0x5811cfd: call 0x2fccc70  ; il2cpp_runtime_helper_02fccc70()
// asm:   0x5811d02: mov rdi, r14
// asm:   0x5811d05: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5811d0a: mov rdi, rax
// asm:   0x5811d0d: call 0x2ab61e0  ; __clang_call_terminate()

int32_t Photon_Voice_VoiceClient__get_FramesSentBytes(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;
  
  if (Il2CppMethodInitialized_07544e86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e86 = '\x01';
  }
  local_48.fields._current.fields.key = (Il2CppObject *)0x0;
  local_48.fields._current.fields.value = (Il2CppObject *)0x0;
  local_48.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_48.fields._version = 0;
  local_48.fields._index = 0;
  local_48.fields._getEnumeratorRetType = 0;
  local_48.fields._36_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&local_48,__this_00,
             (MethodInfo_49C8940 *)
             MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
  iVar2 = 0;
  while( true ) {
    bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&local_48,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    if (!bVar1) {
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                (&local_48,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
      return iVar2;
    }
    if (local_48.fields._current.fields.value == (Il2CppObject *)0x0) break;
    iVar2 = iVar2 + *(int *)&local_48.fields._current.fields.value[2].klass;
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$get_RoundTripTime
// il2cpp: int32_t Photon_Voice_VoiceClient__get_RoundTripTime (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811d20

int32_t Photon_Voice_VoiceClient__get_RoundTripTime(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._RoundTripTime_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_RoundTripTime
// il2cpp: void Photon_Voice_VoiceClient__set_RoundTripTime (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811d30

void Photon_Voice_VoiceClient__set_RoundTripTime
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._RoundTripTime_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_RoundTripTimeVariance
// il2cpp: int32_t Photon_Voice_VoiceClient__get_RoundTripTimeVariance (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811d40

int32_t Photon_Voice_VoiceClient__get_RoundTripTimeVariance
                  (Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._RoundTripTimeVariance_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_RoundTripTimeVariance
// il2cpp: void Photon_Voice_VoiceClient__set_RoundTripTimeVariance (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811d50

void Photon_Voice_VoiceClient__set_RoundTripTimeVariance
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._RoundTripTimeVariance_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_SuppressInfoDuplicateWarning
// il2cpp: bool Photon_Voice_VoiceClient__get_SuppressInfoDuplicateWarning (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811d60

bool Photon_Voice_VoiceClient__get_SuppressInfoDuplicateWarning
               (Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._SuppressInfoDuplicateWarning_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_SuppressInfoDuplicateWarning
// il2cpp: void Photon_Voice_VoiceClient__set_SuppressInfoDuplicateWarning (Photon_Voice_VoiceClient_o* __this, bool value, const MethodInfo* method);
// 0x5811d70

void Photon_Voice_VoiceClient__set_SuppressInfoDuplicateWarning
               (Photon_Voice_VoiceClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._SuppressInfoDuplicateWarning_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_OnRemoteVoiceInfoAction
// il2cpp: Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* Photon_Voice_VoiceClient__get_OnRemoteVoiceInfoAction (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811d80

Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *
Photon_Voice_VoiceClient__get_OnRemoteVoiceInfoAction(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._OnRemoteVoiceInfoAction_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_OnRemoteVoiceInfoAction
// il2cpp: void Photon_Voice_VoiceClient__set_OnRemoteVoiceInfoAction (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o* value, const MethodInfo* method);
// 0x5811d90

void Photon_Voice_VoiceClient__set_OnRemoteVoiceInfoAction
               (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *value,
               MethodInfo *method)

{
  (__this->fields)._OnRemoteVoiceInfoAction_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._OnRemoteVoiceInfoAction_k__BackingField);
  return;
}


// Photon.Voice.VoiceClient$$get_DebugLostPercent
// il2cpp: int32_t Photon_Voice_VoiceClient__get_DebugLostPercent (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811da0

int32_t Photon_Voice_VoiceClient__get_DebugLostPercent(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._DebugLostPercent_k__BackingField;
}


// Photon.Voice.VoiceClient$$set_DebugLostPercent
// il2cpp: void Photon_Voice_VoiceClient__set_DebugLostPercent (Photon_Voice_VoiceClient_o* __this, int32_t value, const MethodInfo* method);
// 0x5811db0

void Photon_Voice_VoiceClient__set_DebugLostPercent
               (Photon_Voice_VoiceClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._DebugLostPercent_k__BackingField = value;
  return;
}


// Photon.Voice.VoiceClient$$get_LocalVoices
// il2cpp: System_Collections_Generic_IEnumerable_LocalVoice__o* Photon_Voice_VoiceClient__get_LocalVoices (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811dc0

System_Collections_Generic_IEnumerable_LocalVoice__o *
Photon_Voice_VoiceClient__get_LocalVoices(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *pSVar1;
  uint32_t length;
  System_Object_array *array;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_00;
  
  if (Il2CppMethodInitialized_07544e87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_get_Values);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoice_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_byte_LocalVoice_CopyTo);
    Il2CppMethodInitialized_07544e87 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    length = System_Collections_Generic_Dictionary_byte__object___get_Count
                       (pSVar1,(MethodInfo_49C8080 *)
                               MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_get_Count);
    array = (System_Object_array *)SZArrayNew(TypeInfo_Photon_Voice_LocalVoice_array,length);
    pSVar1 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
    if (pSVar1 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      __this_00 = System_Collections_Generic_Dictionary_byte__object___get_Values
                            (pSVar1,(MethodInfo_49C8240 *)
                                    MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_get_Values
                            );
      if (__this_00 != (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary_ValueCollection_byte__object___CopyTo
                  (__this_00,array,0,
                   (MethodInfo_43E0B90 *)
                   MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_byte_LocalVoice_CopyTo);
        return (System_Collections_Generic_IEnumerable_LocalVoice__o *)array;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$LocalVoicesInChannel
// il2cpp: System_Collections_Generic_IEnumerable_LocalVoice__o* Photon_Voice_VoiceClient__LocalVoicesInChannel (Photon_Voice_VoiceClient_o* __this, int32_t channelId, const MethodInfo* method);
// 0x5811e80

System_Collections_Generic_IEnumerable_LocalVoice__o *
Photon_Voice_VoiceClient__LocalVoicesInChannel
          (Photon_Voice_VoiceClient_o *__this,int32_t channelId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  bool bVar1;
  System_Object_array *array;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_object__o *pSStack_18;
  
  if (Il2CppMethodInitialized_07544e88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_LocalVoice_CopyTo);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_LocalVoice_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoice_array);
    Il2CppMethodInitialized_07544e88 = '\x01';
  }
  pSStack_18 = (System_Collections_Generic_List_object__o *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).localVoicesPerChannel;
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    bVar1 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                      (__this_00,channelId,(Il2CppObject **)&pSStack_18,
                       (MethodInfo_4A114B0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
    if (!bVar1) {
      pIVar2 = SZArrayNew(TypeInfo_Photon_Voice_LocalVoice_array,0);
      return (System_Collections_Generic_IEnumerable_LocalVoice__o *)pIVar2;
    }
    if ((pSStack_18 != (System_Collections_Generic_List_object__o *)0x0) &&
       (array = (System_Object_array *)
                SZArrayNew(TypeInfo_Photon_Voice_LocalVoice_array,(pSStack_18->fields)._size),
       pSStack_18 != (System_Collections_Generic_List_object__o *)0x0)) {
      System_Collections_Generic_List_object___CopyTo_395d980
                (pSStack_18,array,0,
                 (MethodInfo_395D980 *)MethodInfo_System_Collections_Generic_List_LocalVoice_CopyTo);
      return (System_Collections_Generic_IEnumerable_LocalVoice__o *)array;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$get_RemoteVoiceInfos
// il2cpp: System_Collections_Generic_IEnumerable_RemoteVoiceInfo__o* Photon_Voice_VoiceClient__get_RemoteVoiceInfos (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5811f60

System_Collections_Generic_IEnumerable_RemoteVoiceInfo__o *
Photon_Voice_VoiceClient__get_RemoteVoiceInfos(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__82_o *__this_00;
  
  if (Il2CppMethodInitialized_07544e89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82);
    Il2CppMethodInitialized_07544e89 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_get_RemoteVoiceInfos_d__82);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = -2;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar1;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_Generic_IEnumerable_RemoteVoiceInfo__o *)__this_00;
}


// Photon.Voice.VoiceClient$$LogSpacingProfiles
// il2cpp: void Photon_Voice_VoiceClient__LogSpacingProfiles (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5812000
// eh: try 0x58121b0..0x5812765 -> pad 0x58127e9 (+24 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5812770..0x581277a -> pad 0x5812840 catch (...) [compiler noexcept guard]
// eh: try 0x58127a3..0x58127a8 -> pad 0x58127c7 cleanup
// eh: try 0x58127ca..0x58127d7 -> pad 0x5812840 catch (...) [compiler noexcept guard]
// eh: try 0x5812801..0x5812806 -> pad 0x581282b cleanup
// eh: try 0x581282e..0x5812838 -> pad 0x5812840 catch (...) [compiler noexcept guard]
// asm: 88 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581228d: jmp 0x58122b1
// asm:   0x5812319: nop dword ptr [rax]
// asm:   0x581232f: jmp 0x58121b0
// asm:   0x58125c3: jmp 0x58125f1
// asm:   0x581266f: jmp 0x5812460
// asm:   0x58126cb: test ebx, ebx
// asm:   0x58126cd: je 0x58123e0
// asm:   0x58126d3: jmp 0x5812723
// asm:   0x58126f0: jmp 0x58126fe
// asm:   0x58126f2: jmp 0x58126fe
// asm:   0x58126f4: jmp 0x58126fe
// asm:   0x58126f6: jmp 0x58126fe
// asm:   0x58126f8: jmp 0x58126fe
// asm:   0x58126fa: jmp 0x58126fe
// asm:   0x58126fc: jmp 0x58126fe
// asm:   0x58126fe: mov r15, rdx
// asm:   0x5812701: mov rbx, rax
// asm:   0x5812704: cmp r15d, 1
// asm:   0x5812708: jne 0x5812770
// asm:   0x581270a: mov rdi, rbx
// asm:   0x581270d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5812712: mov rbp, qword ptr [rax]
// asm:   0x5812715: mov qword ptr [rsp + 8], rbp
// asm:   0x581271a: xor ebx, ebx
// asm:   0x581271c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5812721: jmp 0x58126a7
// asm:   0x581275d: mov rdi, rbp
// asm:   0x5812760: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581276a: mov r15, rdx
// asm:   0x581276d: mov rbx, rax
// asm:   0x5812770: lea rdi, [rsp + 8]
// asm:   0x5812775: call 0x2fcccd0  ; il2cpp_runtime_helper_02fcccd0()
// asm:   0x581277a: jmp 0x581278a
// asm:   0x581277c: jmp 0x5812784
// asm:   0x581277e: jmp 0x5812784
// asm:   0x5812780: jmp 0x5812784
// asm:   0x5812782: jmp 0x5812784
// asm:   0x5812784: mov r15, rdx
// asm:   0x5812787: mov rbx, rax
// asm:   0x581278a: cmp r15d, 1
// asm:   0x581278e: jne 0x58127ca
// asm:   0x5812790: mov rdi, rbx
// asm:   0x5812793: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5812798: mov rbx, qword ptr [rax]
// asm:   0x581279b: mov qword ptr [rsp + 0x90], rbx
// asm:   0x58127a3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58127a8: lea rax, [rip + 0x1a7cf91]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x58127af: mov rsi, qword ptr [rax]
// asm:   0x58127b2: lea rdi, [rsp + 0x30]
// asm:   0x58127b7: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x58127bc: test rbx, rbx
// asm:   0x58127bf: je 0x5812737
// asm:   0x58127c5: jmp 0x5812823
// asm:   0x58127c7: mov rbx, rax
// asm:   0x58127ca: lea rdi, [rsp + 0x90]
// asm:   0x58127d2: call 0x2fccd00  ; il2cpp_runtime_helper_02fccd00()
// asm:   0x58127d7: jmp 0x5812838
// asm:   0x58127d9: jmp 0x58127e9
// asm:   0x58127db: jmp 0x58127e9
// asm:   0x58127dd: jmp 0x58127e9
// asm:   0x58127df: jmp 0x58127e9
// asm:   0x58127e1: jmp 0x58127e9
// asm:   0x58127e3: jmp 0x58127e9
// asm:   0x58127e5: jmp 0x58127e9
// asm:   0x58127e7: jmp 0x58127e9
// asm:   0x58127e9: mov rbx, rax
// asm:   0x58127ec: cmp edx, 1
// asm:   0x58127ef: jne 0x581282e
// asm:   0x58127f1: mov rdi, rbx
// asm:   0x58127f4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58127f9: mov rbx, qword ptr [rax]
// asm:   0x58127fc: mov qword ptr [rsp + 8], rbx
// asm:   0x5812801: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5812806: lea rax, [rip + 0x1a7cdfb]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x581280d: mov rsi, qword ptr [rax]
// asm:   0x5812810: lea rdi, [rsp + 0x60]
// asm:   0x5812815: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x581281a: test rbx, rbx
// asm:   0x581281d: je 0x5812370
// asm:   0x5812823: mov rdi, rbx
// asm:   0x5812826: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581282b: mov rbx, rax
// asm:   0x581282e: lea rdi, [rsp + 8]
// asm:   0x5812833: call 0x2fccca0  ; il2cpp_runtime_helper_02fccca0()
// asm:   0x5812838: mov rdi, rbx
// asm:   0x581283b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5812840: mov rdi, rax
// asm:   0x5812843: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__LogSpacingProfiles(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Photon_Voice_SpacingProfile_o *pPVar2;
  Il2CppObject *pIVar3;
  System_Object_array *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  Photon_Voice_LocalVoice_o *pPVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  MethodInfo *pMVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  Il2CppClass *pIVar12;
  Il2CppObject *pIVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auStack_f0 [16];
  Il2CppObject *pIStack_e0;
  Photon_Voice_LocalVoice_o *pPStack_d8;
  int32_t iStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  Il2CppObject *pIStack_b8;
  Photon_Voice_LocalVoice_o *pPStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_90;
  Il2CppObject *pIStack_88;
  Photon_Voice_LocalVoice_o *pPStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  undefined1 auStack_58 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_50;
  Il2CppObject *pIStack_48;
  Photon_Voice_LocalVoice_o *pPStack_40;
  undefined8 uStack_38;
  
  if (Il2CppMethodInitialized_07544e8a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&" ev. prof.: ");
    Il2CppMethodInitialized_07544e8a = '\x01';
  }
  pIStack_88 = (Il2CppObject *)0x0;
  pPStack_80 = (Photon_Voice_LocalVoice_o *)0x0;
  auStack_98 = (undefined1  [8])0x0;
  pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  pIStack_b8 = (Il2CppObject *)0x0;
  pPStack_b0 = (Photon_Voice_LocalVoice_o *)0x0;
  auStack_c8 = (undefined1  [8])0x0;
  uStack_c0._0_4_ = 0;
  uStack_c0._4_4_ = 0;
  uStack_a8._0_4_ = 0;
  uStack_a8._4_4_ = 0;
  pIStack_48 = (Il2CppObject *)0x0;
  pPStack_40 = (Photon_Voice_LocalVoice_o *)0x0;
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,__this_00,
               (MethodInfo_49C8940 *)
               MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    uStack_78._0_4_ = iStack_d0;
    uStack_78._4_4_ = uStack_cc;
    pIStack_88 = pIStack_e0;
    pPStack_80 = pPStack_d8;
    auStack_98 = (undefined1  [8])auStack_f0._0_8_;
    pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
    auStack_f0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98;
    while (pMVar9 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext,
          bVar7 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                             (MethodInfo_4C94560 *)
                             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext
                            ), pPVar6 = pPStack_80, bVar7) {
      if ((pPStack_80 == (Photon_Voice_LocalVoice_o *)0x0) ||
         (pPVar2 = (pPStack_80->fields).sendSpacingProfile, pPVar2 == (Photon_Voice_SpacingProfile_o *)0x0)) {
        ThrowNullReferenceException();
      }
      Photon_Voice_SpacingProfile__Start(pPVar2,pMVar9);
      pIVar3 = (Il2CppObject *)(__this->fields).logger;
      if (Il2CppMethodInitialized_07544e69 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
        Il2CppMethodInitialized_07544e69 = '\x01';
      }
      pMVar9 = (MethodInfo *)Photon_Voice_LocalVoice__get_Name(pPVar6,pMVar9);
      pSVar10 = System_String__Concat_52f0320
                          ("[PV] ",(System_String_o *)pMVar9,(MethodInfo *)0x0);
      pPVar2 = (pPVar6->fields).sendSpacingProfile;
      if (pPVar2 == (Photon_Voice_SpacingProfile_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar11 = Photon_Voice_SpacingProfile__get_Dump(pPVar2,pMVar9);
      pSVar10 = System_String__Concat_5301f10(pSVar10," ev. prof.: ",pSVar11,(MethodInfo *)0x0);
      pMVar9 = MethodInfo_System_Array_Empty_object;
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
      }
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar12);
      }
      pIVar12 = (pMVar9->field7_0x38).rgctx_data[2].klass;
      if (((pIVar12->_2).bitflags1 & 1) == 0) {
        pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      }
      if (pIVar3 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar4 = *(System_Object_array **)pIVar12->static_fields;
      pIVar12 = pIVar3->klass;
      uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar14 != 0) {
        pIVar5 = (pIVar12->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar15) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar8 = pIVar12->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 2);
            goto label_058121bd;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar14 * 0x10 != lVar15);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2)
      ;
label_058121bd:
      (*pVVar8->methodPtr)(pIVar3,pSVar10,pSVar4,pVVar8->method);
    }
    System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
               (MethodInfo_4C94690 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
    if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      System_Collections_Generic_Dictionary_int__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,__this_01,
                 (MethodInfo_4A0FBD0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
                );
      uStack_a8._0_4_ = iStack_d0;
      uStack_a8._4_4_ = uStack_cc;
      pIStack_b8 = pIStack_e0;
      pPStack_b0 = pPStack_d8;
      auStack_c8 = (undefined1  [8])auStack_f0._0_8_;
      uStack_c0 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
      uStack_68 = 0;
      puStack_60 = auStack_c8;
      do {
        bVar7 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8,
                           (MethodInfo_4CA10B0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                          );
        if (!bVar7) {
          System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8,
                     (MethodInfo_4CA11D0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
                    );
          return;
        }
        if (pPStack_b0 == (Photon_Voice_LocalVoice_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,
                   (System_Collections_Generic_Dictionary_byte__object__o *)pPStack_b0,
                   (MethodInfo_49C8940 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
        uStack_38._0_4_ = iStack_d0;
        uStack_38._4_4_ = uStack_cc;
        pIStack_48 = pIStack_e0;
        pPStack_40 = pPStack_d8;
        auStack_58 = (undefined1  [8])auStack_f0._0_8_;
        pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
        auStack_f0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58;
        while (pMVar9 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
              bVar7 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                 auStack_58,
                                 (MethodInfo_4C94560 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                ), pPVar6 = pPStack_40, bVar7) {
          if ((pPStack_40 == (Photon_Voice_LocalVoice_o *)0x0) ||
             (pIVar3 = (pPStack_40->fields).disposeLock, pIVar3 == (Il2CppObject *)0x0)) {
            ThrowNullReferenceException();
          }
          if (Il2CppMethodInitialized_07544e59 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
            Il2CppMethodInitialized_07544e59 = '\x01';
          }
          if (pIVar3[2].monitor == (void *)0x0) {
            pIVar12 = (Il2CppClass *)SZArrayNew(TypeInfo_short_array,*(uint32_t *)&pIVar3[2].klass);
            pIVar3[1].klass = pIVar12;
            Il2CppCodeGenWriteBarrier(&pIVar3[1].klass);
            pIVar13 = SZArrayNew(TypeInfo_bool_array,*(uint32_t *)&pIVar3[2].klass);
            pIVar3[1].monitor = pIVar13;
            Il2CppCodeGenWriteBarrier(&pIVar3[1].monitor);
            if ((TypeInfo_System_Diagnostics_Stopwatch->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
            }
            pMVar9 = (MethodInfo *)System_Diagnostics_Stopwatch__StartNew((MethodInfo *)0x0);
            pIVar3[2].monitor = pMVar9;
            Il2CppCodeGenWriteBarrier(&pIVar3[2].monitor);
          }
          pPVar2 = (Photon_Voice_SpacingProfile_o *)(pPVar6->fields).disposeLock;
          if (pPVar2 == (Photon_Voice_SpacingProfile_o *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar3 = (Il2CppObject *)(__this->fields).logger;
          pSVar10 = *(System_String_o **)&(pPVar6->fields).disposed;
          pSVar11 = Photon_Voice_SpacingProfile__get_Dump(pPVar2,pMVar9);
          pSVar10 = System_String__Concat_5301f10(pSVar10," ev. prof.: ",pSVar11,(MethodInfo *)0x0);
          pMVar9 = MethodInfo_System_Array_Empty_object;
          if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
            il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
            pIVar12 = *(Il2CppClass **)((long)(pMVar9->field7_0x38).methodMetadataHandle + 0x10);
            bVar1 = (pIVar12->_2).bitflags1;
          }
          else {
            pIVar12 = *(Il2CppClass **)
                       ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10)
            ;
            bVar1 = (pIVar12->_2).bitflags1;
          }
          if ((bVar1 & 1) == 0) {
            pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
          }
          if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(pIVar12);
          }
          pIVar12 = (pMVar9->field7_0x38).rgctx_data[2].klass;
          if (((pIVar12->_2).bitflags1 & 1) == 0) {
            pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
          }
          if (pIVar3 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pSVar4 = *(System_Object_array **)pIVar12->static_fields;
          pIVar12 = pIVar3->klass;
          uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
          if (uVar14 != 0) {
            pIVar5 = (pIVar12->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar15) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar8 = pIVar12->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 2);
                goto label_0581246d;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar14 * 0x10 != lVar15);
          }
          pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0581246d:
          (*pVVar8->methodPtr)(pIVar3,pSVar10,pSVar4,pVVar8->method);
        }
        System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                   (MethodInfo_4C94690 *)
                   MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      } while( true );
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$LogStats
// il2cpp: void Photon_Voice_VoiceClient__LogStats (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5812850
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5812a7d: test r12, r12
// asm:   0x5812a80: jne 0x5812ad8
// asm:   0x5812a82: jmp 0x5812d6b
// asm:   0x5812b09: nop dword ptr [rax]
// asm:   0x5812cad: test r15, r15
// asm:   0x5812cb0: je 0x5812d6b

void Photon_Voice_VoiceClient__LogStats(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_FrameBuffer_StaticFields *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  System_String_array *pSVar7;
  System_String_o *pSVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  long lVar12;
  int32_t iStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  
  if (Il2CppMethodInitialized_07544e8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] FrameBuffer stats Disposer: ");
    il2cpp_codegen_initialize_runtime_metadata(&" = ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] FrameBuffer stats Pinned: ");
    il2cpp_codegen_initialize_runtime_metadata(&" - ");
    Il2CppMethodInitialized_07544e8b = '\x01';
  }
  iStack_3c = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  pPVar2 = TypeInfo_Photon_Voice_FrameBuffer->static_fields;
  iStack_3c = pPVar2->statDisposerCreated;
  iStack_40 = pPVar2->statDisposerDisposed;
  iStack_34 = pPVar2->statPinned;
  iStack_38 = pPVar2->statUnpinned;
  pIVar3 = (Il2CppObject *)(__this->fields).logger;
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar7 == (System_String_array *)0x0) goto label_05812d6b;
  if ((int)pSVar7->max_length == 0) goto label_05812da5;
  pSVar7->m_Items[0] = "[PV] FrameBuffer stats Disposer: ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  pSVar8 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_05812da5;
  pSVar7->m_Items[1] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  if ((uint)pSVar7->max_length < 3) goto label_05812da5;
  pSVar7->m_Items[2] = " - ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  pSVar8 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_05812da5;
  pSVar7->m_Items[3] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  if ((uint)pSVar7->max_length < 5) goto label_05812da5;
  pSVar7->m_Items[4] = " = ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  iStack_44 = iStack_3c - iStack_40;
  pSVar8 = System_Int32__ToString(&iStack_44,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 6) goto label_05812da5;
  pSVar7->m_Items[5] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 5);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05812aa0;
label_05812a63:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05812a6c;
label_05812ab1:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05812a63;
label_05812aa0:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05812ab1;
label_05812a6c:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (pIVar3 == (Il2CppObject *)0x0) goto label_05812d6b;
  uVar4 = *(undefined8 *)pIVar10->static_fields;
  pIVar10 = pIVar3->klass;
  uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar11 != 0) {
    pIVar5 = (pIVar10->_1).interfaceOffsets;
    lVar12 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar12) + 2);
        goto label_05812b45;
      }
      lVar12 = lVar12 + 0x10;
    } while (uVar11 * 0x10 != lVar12);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05812b45:
  (*pVVar9->methodPtr)(pIVar3,pSVar8,uVar4,pVVar9->method);
  pIVar3 = (Il2CppObject *)(__this->fields).logger;
  pSVar7 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar7 == (System_String_array *)0x0) goto label_05812d6b;
  if ((int)pSVar7->max_length == 0) {
label_05812da5:
    ThrowIndexOutOfRangeException();
  }
  pSVar7->m_Items[0] = "[PV] FrameBuffer stats Pinned: ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items);
  pSVar8 = System_Int32__ToString(&iStack_34,(MethodInfo *)0x0);
  if ((pSVar7->max_length & 0xfffffffe) == 0) goto label_05812da5;
  pSVar7->m_Items[1] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 1);
  if ((uint)pSVar7->max_length < 3) goto label_05812da5;
  pSVar7->m_Items[2] = " - ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 2);
  pSVar8 = System_Int32__ToString(&iStack_38,(MethodInfo *)0x0);
  if ((pSVar7->max_length & 0xfffffffc) == 0) goto label_05812da5;
  pSVar7->m_Items[3] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 3);
  if ((uint)pSVar7->max_length < 5) goto label_05812da5;
  pSVar7->m_Items[4] = " = ";
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 4);
  iStack_44 = iStack_34 - iStack_38;
  pSVar8 = System_Int32__ToString(&iStack_44,(MethodInfo *)0x0);
  if ((uint)pSVar7->max_length < 6) goto label_05812da5;
  pSVar7->m_Items[5] = pSVar8;
  Il2CppCodeGenWriteBarrier(pSVar7->m_Items + 5);
  pSVar8 = System_String__Concat_5302910(pSVar7,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05812d2b;
label_05812c8b:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05812c98;
label_05812d40:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05812c8b;
label_05812d2b:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05812d40;
label_05812c98:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar3->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar12) + 2);
          goto label_05812d87;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05812d87:
    (*pVVar9->methodPtr)(pIVar3,pSVar8,uVar4,pVVar9->method);
    return;
  }
label_05812d6b:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$SetRemoteVoiceDelayFrames
// il2cpp: void Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames (Photon_Voice_VoiceClient_o* __this, int32_t codec, int32_t delayFrames, const MethodInfo* method);
// 0x5812db0
// eh: try 0x5812f0a..0x5812fc5 -> pad 0x5813042 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5812fe1..0x5812fe6 -> pad 0x5813032 catch Il2CppExceptionWrapper, cleanup
// eh: try 0x5813011..0x581301b -> pad 0x581309a catch (...) [compiler noexcept guard]
// eh: try 0x5813020..0x581302d -> pad 0x581303e (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581305a..0x581305f -> pad 0x5813085 cleanup
// eh: try 0x5813088..0x5813092 -> pad 0x581309a catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5812eff: nop 
// asm:   0x5812fbe: jmp 0x5813020
// asm:   0x5812fc7: jmp 0x5812fc9
// asm:   0x5812fc9: mov r13, rax
// asm:   0x5812fcc: cmp edx, 1
// asm:   0x5812fcf: jne 0x581300e
// asm:   0x5812fd1: mov rdi, r13
// asm:   0x5812fd4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5812fd9: mov r13, qword ptr [rax]
// asm:   0x5812fdc: mov qword ptr [rsp + 8], r13
// asm:   0x5812fe1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5812fe6: jmp 0x5812fa3
// asm:   0x581300e: mov rbx, rdx
// asm:   0x5813011: lea rdi, [rsp + 8]
// asm:   0x5813016: call 0x2fccd30  ; il2cpp_runtime_helper_02fccd30()
// asm:   0x581301b: mov rdi, r13
// asm:   0x581301e: jmp 0x5813048
// asm:   0x5813020: mov rdi, r13
// asm:   0x5813023: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5813032: mov rbx, rdx
// asm:   0x5813035: mov r13, rax
// asm:   0x5813038: jmp 0x5813011
// asm:   0x581303a: jmp 0x5813042
// asm:   0x581303c: jmp 0x5813042
// asm:   0x581303e: jmp 0x5813042
// asm:   0x5813040: jmp 0x5813042
// asm:   0x5813042: mov rbx, rdx
// asm:   0x5813045: mov rdi, rax
// asm:   0x5813048: cmp ebx, 1
// asm:   0x581304b: jne 0x5813080
// asm:   0x581304d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5813052: mov rbx, qword ptr [rax]
// asm:   0x5813055: mov qword ptr [rsp + 0x30], rbx
// asm:   0x581305a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581305f: lea rax, [rip + 0x1a7c6da]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x5813066: mov rsi, qword ptr [rax]
// asm:   0x5813069: lea rdi, [rsp + 0x70]
// asm:   0x581306e: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x5813073: test rbx, rbx
// asm:   0x5813076: je 0x5812ffc
// asm:   0x5813078: mov rdi, rbx
// asm:   0x581307b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5813080: mov rbx, rdi
// asm:   0x5813083: jmp 0x5813088
// asm:   0x5813085: mov rbx, rax
// asm:   0x5813088: lea rdi, [rsp + 0x30]
// asm:   0x581308d: call 0x2fccd60  ; il2cpp_runtime_helper_02fccd60()
// asm:   0x5813092: mov rdi, rbx
// asm:   0x5813095: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581309a: mov rdi, rax
// asm:   0x581309d: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames
               (Photon_Voice_VoiceClient_o *__this,int32_t codec,int32_t delayFrames,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Codec__int__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  bool bVar1;
  undefined1 auStack_c0 [16];
  Il2CppObject *pIStack_b0;
  System_Collections_Generic_Dictionary_byte__object__o *pSStack_a8;
  int32_t iStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_90;
  undefined1 auStack_88 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_80;
  Il2CppObject *pIStack_78;
  System_Collections_Generic_Dictionary_byte__object__o *pSStack_70;
  undefined8 uStack_68;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  System_Collections_Generic_Dictionary_byte__object__o *pSStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (Il2CppMethodInitialized_07544e8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Codec_int_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    Il2CppMethodInitialized_07544e8c = '\x01';
  }
  pIStack_78 = (Il2CppObject *)0x0;
  pSStack_70 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
  auStack_88 = (undefined1  [8])0x0;
  pSStack_80 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  __this_00 = (__this->fields).remoteVoiceDelayFramesPerCodec;
  if (__this_00 != (System_Collections_Generic_Dictionary_Codec__int__o *)0x0) {
    System_Collections_Generic_Dictionary_Int32Enum__int___set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,codec,delayFrames,
               (MethodInfo_4A4D4F0 *)MethodInfo_System_Collections_Generic_Dictionary_Codec_int_set_Item);
    __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
    if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      System_Collections_Generic_Dictionary_int__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c0,__this_01,
                 (MethodInfo_4A0FBD0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
                );
      iStack_38 = iStack_a0;
      uStack_34 = uStack_9c;
      pIStack_48 = pIStack_b0;
      pSStack_40 = pSStack_a8;
      auStack_58._0_8_ = auStack_c0._0_8_;
      auStack_58._8_8_ = auStack_c0._8_8_;
      uStack_98 = 0;
      pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58;
      while( true ) {
        bVar1 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                           (MethodInfo_4CA10B0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                          );
        if (!bVar1) {
          System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                     (MethodInfo_4CA11D0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
                    );
          return;
        }
        if (pSStack_40 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
        System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c0,pSStack_40,
                   (MethodInfo_49C8940 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
        uStack_68._0_4_ = iStack_a0;
        uStack_68._4_4_ = uStack_9c;
        pIStack_78 = pIStack_b0;
        pSStack_70 = pSStack_a8;
        auStack_88 = (undefined1  [8])auStack_c0._0_8_;
        pSStack_80 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c0._8_8_;
        auStack_c0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_c0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_88;
        while (bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                 ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                  auStack_88,
                                  (MethodInfo_4C94560 *)
                                  MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                 ), bVar1) {
          if (pSStack_70 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
            ThrowNullReferenceException();
          }
          if (*(int *)&(pSStack_70->fields)._buckets == codec) {
            *(int32_t *)((long)&(*(uint64_t *)((char *)pSStack_70 + 0x90)) + 4) = delayFrames;
          }
        }
        System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_88,
                   (MethodInfo_4C94690 *)
                   MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      }
      ThrowNullReferenceException();
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$.ctor
// il2cpp: void Photon_Voice_VoiceClient___ctor (Photon_Voice_VoiceClient_o* __this, Photon_Voice_IVoiceTransport_o* transport, Photon_Voice_ILogger_o* logger, Photon_Voice_VoiceClient_CreateOptions_o opt, const MethodInfo* method);
// 0x58130b0

void Photon_Voice_VoiceClient___ctor
               (Photon_Voice_VoiceClient_o *__this,Photon_Voice_IVoiceTransport_o *transport,
               Photon_Voice_ILogger_o *logger,Photon_Voice_VoiceClient_CreateOptions_o opt,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_Dictionary_Codec__int__o *__this_00;
  System_Collections_Generic_Dictionary_byte__LocalVoice__o *__this_01;
  System_Collections_Generic_Dictionary_int__List_LocalVoice___o *__this_02;
  System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___o *__this_03;
  System_Random_o *__this_04;
  Il2CppObject *obj;
  undefined2 local_48 [4];
  System_ValueType_o local_40;
  Photon_Voice_VoiceClient_CreateOptions_o local_30;
  
  if (Il2CppMethodInitialized_07544e8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_CreateOptions);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Codec_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_Codec_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_byte_LocalVoice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544e8d = '\x01';
  }
  (__this->fields)._ThreadingEnabled_k__BackingField = true;
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Codec_int);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_4A4C8D0 *)MethodInfo_System_Collections_Generic_Dictionary_Codec_int_ctor);
  (__this->fields).remoteVoiceDelayFramesPerCodec = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).remoteVoiceDelayFramesPerCodec);
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_LocalVoice);
  System_Collections_Generic_Dictionary_byte__object____ctor
            ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
             (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_ctor);
  (__this->fields).localVoices = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).localVoices);
  __this_02 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice);
  System_Collections_Generic_Dictionary_int__object____ctor
            ((System_Collections_Generic_Dictionary_int__object__o *)__this_02,
             (MethodInfo_4A0EB10 *)MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_ctor);
  (__this->fields).localVoicesPerChannel = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).localVoicesPerChannel);
  __this_03 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice);
  System_Collections_Generic_Dictionary_int__object____ctor
            ((System_Collections_Generic_Dictionary_int__object__o *)__this_03,
             (MethodInfo_4A0EB10 *)
             MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_ctor);
  (__this->fields).remoteVoices = __this_03;
  Il2CppCodeGenWriteBarrier(&(__this->fields).remoteVoices);
  __this_04 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this_04,(MethodInfo *)0x0);
  (__this->fields).rnd = __this_04;
  Il2CppCodeGenWriteBarrier(&(__this->fields).rnd);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).transport = transport;
  Il2CppCodeGenWriteBarrier(&(__this->fields).transport);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  local_48[0] = 0;
  obj = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_CreateOptions,local_48);
  local_40.klass = (System_ValueType_c *)TypeInfo_Photon_Voice_VoiceClient_CreateOptions;
  local_40.monitor = (void *)0xffffffffffffffff;
  local_30.fields = opt.fields;
  bVar1 = System_ValueType__Equals(&local_40,obj,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_Photon_Voice_VoiceClient_CreateOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_CreateOptions);
    }
    opt.fields = (TypeInfo_Photon_Voice_VoiceClient_CreateOptions->static_fields->Default).fields;
  }
  (__this->fields).voiceIDMin = opt.fields.VoiceIDMin;
  (__this->fields).voiceIDMax = opt.fields.VoiceIDMax;
  (__this->fields).voiceIdLast = opt.fields.VoiceIDMax;
  return;
}


// Photon.Voice.VoiceClient$$Service
// il2cpp: void Photon_Voice_VoiceClient__Service (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5813320
// eh: try 0x58133d3..0x581341c -> pad 0x5813425 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581343c..0x5813441 -> pad 0x5813462 cleanup
// eh: try 0x5813465..0x581346d -> pad 0x5813475 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5813421: jmp 0x5813425
// asm:   0x5813423: jmp 0x5813425
// asm:   0x5813425: mov rbx, rax
// asm:   0x5813428: cmp edx, 1
// asm:   0x581342b: jne 0x5813465
// asm:   0x581342d: mov rdi, rbx
// asm:   0x5813430: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5813435: mov rbx, qword ptr [rax]
// asm:   0x5813438: mov qword ptr [rsp], rbx
// asm:   0x581343c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5813441: lea rax, [rip + 0x1a7c1c0]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x5813448: mov rsi, qword ptr [rax]
// asm:   0x581344b: lea rdi, [rsp + 0x10]
// asm:   0x5813450: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5813455: test rbx, rbx
// asm:   0x5813458: je 0x581340f
// asm:   0x581345a: mov rdi, rbx
// asm:   0x581345d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5813462: mov rbx, rax
// asm:   0x5813465: mov rdi, rsp
// asm:   0x5813468: call 0x2fccd90  ; il2cpp_runtime_helper_02fccd90()
// asm:   0x581346d: mov rdi, rbx
// asm:   0x5813470: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5813475: mov rdi, rax
// asm:   0x5813478: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__Service(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_38;
  
  if (Il2CppMethodInitialized_07544e8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e8e = '\x01';
  }
  local_38.fields._current.fields.key = (Il2CppObject *)0x0;
  local_38.fields._current.fields.value = (Il2CppObject *)0x0;
  local_38.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_38.fields._version = 0;
  local_38.fields._index = 0;
  local_38.fields._getEnumeratorRetType = 0;
  local_38.fields._36_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&local_38,__this_00,
             (MethodInfo_49C8940 *)
             MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
  while( true ) {
    bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&local_38,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    if (!bVar1) {
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                (&local_38,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
      return;
    }
    if (local_38.fields._current.fields.value == (Il2CppObject *)0x0) break;
    (*(local_38.fields._current.fields.value)->klass->vtable[5].methodPtr)
              (local_38.fields._current.fields.value,
               (local_38.fields._current.fields.value)->klass->vtable[5].method);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$createLocalVoice
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient__createLocalVoice (Photon_Voice_VoiceClient_o* __this, int32_t channelId, System_Func_byte__int__LocalVoice__o* voiceFactory, const MethodInfo* method);
// 0x5813480
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58135e8: test r14, r14
// asm:   0x58135eb: je 0x58136a3

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient__createLocalVoice
          (Photon_Voice_VoiceClient_o *__this,int32_t channelId,
          System_Func_byte__int__LocalVoice__o *voiceFactory,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *obj;
  undefined8 uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  uint8_t newId;
  Photon_Voice_LocalVoice_o *v;
  MethodInfo *pMVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  Il2CppClass *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  undefined4 in_register_00000034;
  long lVar9;
  MethodInfo *in_R8;
  Photon_Voice_VoiceInfo_Fields local_68;
  
  pMVar4 = (MethodInfo *)CONCAT44(in_register_00000034,channelId);
  if (Il2CppMethodInitialized_07544e8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&" added enc: ");
    Il2CppMethodInitialized_07544e8f = '\x01';
  }
  newId = Photon_Voice_VoiceClient__getNewVoiceId(__this,pMVar4);
  if (newId == 0) {
    return (Photon_Voice_LocalVoice_o *)0x0;
  }
  if (voiceFactory == (System_Func_byte__int__LocalVoice__o *)0x0) goto label_058136a3;
  v = (Photon_Voice_LocalVoice_o *)
      (*(code *)(voiceFactory->fields).invoke_impl)
                ((voiceFactory->fields).method_code,(uint)newId,channelId,(voiceFactory->fields).method);
  if (v == (Photon_Voice_LocalVoice_o *)0x0) {
    return (Photon_Voice_LocalVoice_o *)0x0;
  }
  pMVar4 = (MethodInfo *)(ulong)(uint)newId;
  Photon_Voice_VoiceClient__addVoice(__this,newId,channelId,v,in_R8);
  obj = (Il2CppObject *)(__this->fields).logger;
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pMVar4 = (MethodInfo *)Photon_Voice_LocalVoice__get_Name(v,pMVar4);
  pSVar5 = System_String__Concat_52f0320("[PV] ",(System_String_o *)pMVar4,(MethodInfo *)0x0);
  local_68._Codec_k__BackingField = (v->fields).info.fields._Codec_k__BackingField;
  local_68._SamplingRate_k__BackingField = (v->fields).info.fields._SamplingRate_k__BackingField;
  local_68._Channels_k__BackingField = (v->fields).info.fields._Channels_k__BackingField;
  local_68._FrameDurationUs_k__BackingField = (v->fields).info.fields._FrameDurationUs_k__BackingField;
  local_68._Bitrate_k__BackingField = (v->fields).info.fields._Bitrate_k__BackingField;
  local_68._Width_k__BackingField = (v->fields).info.fields._Width_k__BackingField;
  local_68._Height_k__BackingField = (v->fields).info.fields._Height_k__BackingField;
  local_68._FPS_k__BackingField = (v->fields).info.fields._FPS_k__BackingField;
  local_68._KeyFrameInt_k__BackingField = (v->fields).info.fields._KeyFrameInt_k__BackingField;
  local_68._36_4_ = *(undefined4 *)&(v->fields).info.fields.field_0x24;
  local_68._UserData_k__BackingField = (v->fields).info.fields._UserData_k__BackingField;
  str2 = Photon_Voice_VoiceInfo__ToString((Photon_Voice_VoiceInfo_o *)&local_68,pMVar4);
  pSVar5 = System_String__Concat_5301f10(pSVar5," added enc: ",str2,(MethodInfo *)0x0);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar6 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) == 0) goto label_058135b9;
label_05813670:
    if ((pIVar6->_2).cctor_finished_or_no_cctor == 0) goto label_058135ce;
label_0581367d:
    pIVar6 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) != 0) goto label_05813670;
label_058135b9:
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    if ((pIVar6->_2).cctor_finished_or_no_cctor != 0) goto label_0581367d;
label_058135ce:
    il2cpp_codegen_runtime_class_init(pIVar6);
    pIVar6 = (pMVar4->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  if (obj != (Il2CppObject *)0x0) {
    uVar2 = *(undefined8 *)pIVar6->static_fields;
    pIVar6 = obj->klass;
    uVar8 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar6->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar9) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = (VirtualInvokeData *)&pIVar6->vtable[*(int *)((long)&pIVar3->offset + lVar9) + 2].methodPtr
          ;
          goto label_058136bf;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058136bf:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar2,pVVar7->method);
    return v;
  }
label_058136a3:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$CreateLocalVoice
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient__CreateLocalVoice (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceInfo_o voiceInfo, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo* method);
// 0x5813b60

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient__CreateLocalVoice
          (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceInfo_o voiceInfo,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo *method)

{
  int32_t channelId_00;
  Photon_Voice_VoiceClient___c__DisplayClass91_0_o *__this_00;
  System_Func_byte__int__LocalVoice__o *__this_01;
  Photon_Voice_LocalVoice_o *pPVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544e90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_byte_int_LocalVoice);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass91_0_CreateLocalVoice_b__0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass91_0);
    Il2CppMethodInitialized_07544e90 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass91_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Voice_VoiceClient___c__DisplayClass91_0_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).voiceInfo.fields._KeyFrameInt_k__BackingField =
       voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this_00->fields).voiceInfo.fields.field_0x24 = voiceInfo.fields._36_4_;
  (__this_00->fields).voiceInfo.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  (__this_00->fields).voiceInfo.fields._SamplingRate_k__BackingField =
       voiceInfo.fields._SamplingRate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FrameDurationUs_k__BackingField =
       voiceInfo.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).voiceInfo.fields._UserData_k__BackingField);
  (__this_00->fields).channelId = channelId;
  (__this_00->fields).options.fields.Encoder = options.fields.Encoder;
  (__this_00->fields).options.fields.InterestGroup = options.fields.InterestGroup;
  *(undefined7 *)&(__this_00->fields).options.fields.field_0x9 = options.fields._9_7_;
  (__this_00->fields).options.fields.TargetPlayers = options.fields.TargetPlayers;
  (__this_00->fields).options.fields.DebugEchoMode = options.fields.DebugEchoMode;
  (__this_00->fields).options.fields.Reliable = options.fields.Reliable;
  (__this_00->fields).options.fields.Encrypt = options.fields.Encrypt;
  (__this_00->fields).options.fields.Fragment = options.fields.Fragment;
  (__this_00->fields).options.fields.FEC = options.fields.FEC;
  Il2CppCodeGenWriteBarrier((void **)&(__this_00->fields).options);
  channelId_00 = (__this_00->fields).channelId;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_byte_int_LocalVoice);
  method_00 = (MethodInfo *)0x0;
  System_Func_byte__int__object____ctor
            ((System_Func_byte__int__object__o *)__this_01,(Il2CppObject *)__this_00,
             (intptr_t)MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass91_0_CreateLocalVoice_b__0,
             (MethodInfo_4F1D210 *)0x0);
  pPVar1 = Photon_Voice_VoiceClient__createLocalVoice(__this,channelId_00,__this_01,method_00);
  return pPVar1;
}


// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<short>
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_ (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3781920* method);
// 0x3881920
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3881ab3: jmp 0x3881970

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_
          (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3781920 *method)

{
  byte bVar1;
  int32_t channelId_00;
  MethodInfo_3781920_RGCTXs *pMVar2;
  Il2CppClass *pIVar3;
  Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this_00;
  System_Func_byte__int__LocalVoice__o *__this_01;
  Photon_Voice_LocalVoiceAudio_T__o *pPVar4;
  
  pMVar2 = method->rgctx_data;
  if (pMVar2 == (MethodInfo_3781920_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_byte_int_LocalVoice);
    pMVar2 = method->rgctx_data;
    if (pMVar2 == (MethodInfo_3781920_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pIVar3 = method->rgctx_data->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
      bVar1 = (pIVar3->_2).bitflags1;
      goto joined_r0x03881966;
    }
  }
  pIVar3 = pMVar2->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
  bVar1 = (pIVar3->_2).bitflags1;
joined_r0x03881966:
  if ((bVar1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  __this_00 = (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *)il2cpp_codegen_object_new(pIVar3);
  Photon_Voice_VoiceClient___c__DisplayClass92_0_short____ctor
            (__this_00,
             (MethodInfo_38A7970 *)
             method->rgctx_data->_1_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___ctor);
  if (__this_00 == (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).voiceInfo.fields._KeyFrameInt_k__BackingField =
       voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this_00->fields).voiceInfo.fields.field_0x24 = voiceInfo.fields._36_4_;
  (__this_00->fields).voiceInfo.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  (__this_00->fields).voiceInfo.fields._SamplingRate_k__BackingField =
       voiceInfo.fields._SamplingRate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FrameDurationUs_k__BackingField =
       voiceInfo.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).voiceInfo.fields._UserData_k__BackingField);
  (__this_00->fields).audioSourceDesc = audioSourceDesc;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).audioSourceDesc);
  (__this_00->fields).channelId = channelId;
  (__this_00->fields).options.fields.Encoder = options.fields.Encoder;
  (__this_00->fields).options.fields.InterestGroup = options.fields.InterestGroup;
  *(undefined7 *)&(__this_00->fields).options.fields.field_0x9 = options.fields._9_7_;
  (__this_00->fields).options.fields.TargetPlayers = options.fields.TargetPlayers;
  (__this_00->fields).options.fields.DebugEchoMode = options.fields.DebugEchoMode;
  (__this_00->fields).options.fields.Reliable = options.fields.Reliable;
  (__this_00->fields).options.fields.Encrypt = options.fields.Encrypt;
  (__this_00->fields).options.fields.Fragment = options.fields.Fragment;
  (__this_00->fields).options.fields.FEC = options.fields.FEC;
  Il2CppCodeGenWriteBarrier((void **)&(__this_00->fields).options);
  channelId_00 = (__this_00->fields).channelId;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_byte_int_LocalVoice);
  System_Func_byte__int__object____ctor
            ((System_Func_byte__int__object__o *)__this_01,(Il2CppObject *)__this_00,
             (intptr_t)
             method->rgctx_data->
             _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0,
             (MethodInfo_4F1D210 *)0x0);
  pPVar4 = (Photon_Voice_LocalVoiceAudio_T__o *)
           Photon_Voice_VoiceClient__createLocalVoice(__this,channelId_00,__this_01,(MethodInfo *)0x0);
  pIVar3 = method->rgctx_data->_3_Photon_Voice_LocalVoiceAudio_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  if (pPVar4 != (Photon_Voice_LocalVoiceAudio_T__o *)0x0) {
    bVar1 = (pIVar3->_2).typeHierarchyDepth;
    if (((pPVar4->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar4->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
      il2cpp_codegen_raise_invalid_cast_exception(pPVar4,pIVar3);
    }
  }
  return pPVar4;
}


// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<float>
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_ (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3781AD0* method);
// 0x3881ad0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3881c63: jmp 0x3881b20

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_
          (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3781AD0 *method)

{
  byte bVar1;
  int32_t channelId_00;
  MethodInfo_3781AD0_RGCTXs *pMVar2;
  Il2CppClass *pIVar3;
  Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *__this_00;
  System_Func_byte__int__LocalVoice__o *__this_01;
  Photon_Voice_LocalVoiceAudio_T__o *pPVar4;
  
  pMVar2 = method->rgctx_data;
  if (pMVar2 == (MethodInfo_3781AD0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_byte_int_LocalVoice);
    pMVar2 = method->rgctx_data;
    if (pMVar2 == (MethodInfo_3781AD0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pIVar3 = method->rgctx_data->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
      bVar1 = (pIVar3->_2).bitflags1;
      goto joined_r0x03881b16;
    }
  }
  pIVar3 = pMVar2->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
  bVar1 = (pIVar3->_2).bitflags1;
joined_r0x03881b16:
  if ((bVar1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  __this_00 = (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *)il2cpp_codegen_object_new(pIVar3);
  Photon_Voice_VoiceClient___c__DisplayClass92_0_float____ctor
            (__this_00,
             (MethodInfo_38A79E0 *)
             method->rgctx_data->_1_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___ctor);
  if (__this_00 == (Photon_Voice_VoiceClient___c__DisplayClass92_0_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).voiceInfo.fields._KeyFrameInt_k__BackingField =
       voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this_00->fields).voiceInfo.fields.field_0x24 = voiceInfo.fields._36_4_;
  (__this_00->fields).voiceInfo.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  (__this_00->fields).voiceInfo.fields._SamplingRate_k__BackingField =
       voiceInfo.fields._SamplingRate_k__BackingField;
  (__this_00->fields).voiceInfo.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  (__this_00->fields).voiceInfo.fields._FrameDurationUs_k__BackingField =
       voiceInfo.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).voiceInfo.fields._UserData_k__BackingField);
  (__this_00->fields).audioSourceDesc = audioSourceDesc;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).audioSourceDesc);
  (__this_00->fields).channelId = channelId;
  (__this_00->fields).options.fields.Encoder = options.fields.Encoder;
  (__this_00->fields).options.fields.InterestGroup = options.fields.InterestGroup;
  *(undefined7 *)&(__this_00->fields).options.fields.field_0x9 = options.fields._9_7_;
  (__this_00->fields).options.fields.TargetPlayers = options.fields.TargetPlayers;
  (__this_00->fields).options.fields.DebugEchoMode = options.fields.DebugEchoMode;
  (__this_00->fields).options.fields.Reliable = options.fields.Reliable;
  (__this_00->fields).options.fields.Encrypt = options.fields.Encrypt;
  (__this_00->fields).options.fields.Fragment = options.fields.Fragment;
  (__this_00->fields).options.fields.FEC = options.fields.FEC;
  Il2CppCodeGenWriteBarrier((void **)&(__this_00->fields).options);
  channelId_00 = (__this_00->fields).channelId;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_byte_int_LocalVoice);
  System_Func_byte__int__object____ctor
            ((System_Func_byte__int__object__o *)__this_01,(Il2CppObject *)__this_00,
             (intptr_t)
             method->rgctx_data->
             _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0,
             (MethodInfo_4F1D210 *)0x0);
  pPVar4 = (Photon_Voice_LocalVoiceAudio_T__o *)
           Photon_Voice_VoiceClient__createLocalVoice(__this,channelId_00,__this_01,(MethodInfo *)0x0);
  pIVar3 = method->rgctx_data->_3_Photon_Voice_LocalVoiceAudio_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  if (pPVar4 != (Photon_Voice_LocalVoiceAudio_T__o *)0x0) {
    bVar1 = (pIVar3->_2).typeHierarchyDepth;
    if (((pPVar4->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar4->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
      il2cpp_codegen_raise_invalid_cast_exception(pPVar4,pIVar3);
    }
  }
  return pPVar4;
}


// Photon.Voice.VoiceClient$$CreateLocalVoiceAudio<__Il2CppFullySharedGenericType>
// il2cpp: Photon_Voice_LocalVoiceAudio_T__o* Photon_Voice_VoiceClient__CreateLocalVoiceAudio___Il2CppFullySharedGenericType_ (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo_3781C80* method);
// 0x3881c80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3881e10: jmp 0x3881cd0

Photon_Voice_LocalVoiceAudio_T__o *
Photon_Voice_VoiceClient__CreateLocalVoiceAudio___Il2CppFullySharedGenericType_
          (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *audioSourceDesc,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo_3781C80 *method)

{
  byte bVar1;
  int32_t channelId_00;
  MethodInfo_3781C80_RGCTXs *pMVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *object;
  System_Func_byte__int__LocalVoice__o *__this_00;
  Photon_Voice_LocalVoiceAudio_T__o *pPVar4;
  
  pMVar2 = method->rgctx_data;
  if (pMVar2 == (MethodInfo_3781C80_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_byte_int_LocalVoice);
    pMVar2 = method->rgctx_data;
    if (pMVar2 == (MethodInfo_3781C80_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pIVar3 = method->rgctx_data->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
      bVar1 = (pIVar3->_2).bitflags1;
      goto joined_r0x03881cc6;
    }
  }
  pIVar3 = pMVar2->_0_Photon_Voice_VoiceClient___c__DisplayClass92_0_T_;
  bVar1 = (pIVar3->_2).bitflags1;
joined_r0x03881cc6:
  if ((bVar1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  object = il2cpp_codegen_object_new(pIVar3);
  (*method->rgctx_data->_1_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___ctor->methodPointer)(object);
  if (object == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  object[1].klass = (Il2CppClass *)__this;
  Il2CppCodeGenWriteBarrier(&object[1].klass);
  object[3].monitor = (void *)voiceInfo.fields._32_8_;
  object[4].klass = (Il2CppClass *)voiceInfo.fields._UserData_k__BackingField;
  object[2].monitor = (void *)voiceInfo.fields._16_8_;
  object[3].klass = (Il2CppClass *)voiceInfo.fields._24_8_;
  object[1].monitor = (void *)voiceInfo.fields._0_8_;
  object[2].klass = (Il2CppClass *)voiceInfo.fields._8_8_;
  Il2CppCodeGenWriteBarrier(&object[4].klass);
  object[4].monitor = audioSourceDesc;
  Il2CppCodeGenWriteBarrier(&object[4].monitor);
  *(int32_t *)&object[5].klass = channelId;
  object[5].monitor = options.fields.Encoder;
  object[6].klass = (Il2CppClass *)options.fields._8_8_;
  object[6].monitor = options.fields.TargetPlayers;
  object[7].klass = (Il2CppClass *)options.fields._24_8_;
  Il2CppCodeGenWriteBarrier(&object[5].monitor);
  channelId_00 = *(int32_t *)&object[5].klass;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_byte_int_LocalVoice);
  System_Func_byte__int__object____ctor
            ((System_Func_byte__int__object__o *)__this_00,object,
             (intptr_t)
             method->rgctx_data->
             _2_Photon_Voice_VoiceClient___c__DisplayClass92_0_T___CreateLocalVoiceAudio_b__0,
             (MethodInfo_4F1D210 *)0x0);
  pPVar4 = (Photon_Voice_LocalVoiceAudio_T__o *)
           Photon_Voice_VoiceClient__createLocalVoice(__this,channelId_00,__this_00,(MethodInfo *)0x0);
  pIVar3 = method->rgctx_data->_3_Photon_Voice_LocalVoiceAudio_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  if (pPVar4 != (Photon_Voice_LocalVoiceAudio_T__o *)0x0) {
    bVar1 = (pIVar3->_2).typeHierarchyDepth;
    if (((pPVar4->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar4->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar3)) {
      il2cpp_codegen_raise_invalid_cast_exception(pPVar4,pIVar3);
    }
  }
  return pPVar4;
}


// Photon.Voice.VoiceClient$$CreateLocalVoiceAudioFromSource
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource (Photon_Voice_VoiceClient_o* __this, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* source, int32_t sampleType, int32_t channelId, Photon_Voice_VoiceCreateOptions_o options, const MethodInfo* method);
// 0x5813c80
// asm: 16 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5813ef8: lea rbx, [rsp + 0x90]
// asm:   0x5813f00: cmp qword ptr [r15], 0
// asm:   0x5814006: test rbx, rbx
// asm:   0x5814009: jne 0x58142c8
// asm:   0x581400f: jmp 0x5814d98
// asm:   0x58140a2: test rbx, rbx
// asm:   0x58140a5: jne 0x581475c
// asm:   0x58140ab: jmp 0x5814d98
// asm:   0x58141e3: jmp 0x581446f
// asm:   0x5814613: jmp 0x58149af
// asm:   0x5814799: nop dword ptr [rax]
// asm:   0x5814b0e: mov r15, r12
// asm:   0x5814d4b: jmp 0x5813f06
// asm:   0x5814d8c: mov rax, qword ptr [rdi + 0xb8]
// asm:   0x5814d93: mov rbp, qword ptr [rax]
// asm:   0x5814d96: jmp 0x5814d25

Photon_Voice_LocalVoice_o *
Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource
          (Photon_Voice_VoiceClient_o *__this,Photon_Voice_VoiceInfo_o voiceInfo,
          Photon_Voice_IAudioDesc_o *source,int32_t sampleType,int32_t channelId,
          Photon_Voice_VoiceCreateOptions_o options,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_ILogger_o *pPVar2;
  System_Object_array *args;
  Photon_Voice_VoiceCreateOptions_o options_00;
  Photon_Voice_VoiceCreateOptions_o options_01;
  Photon_Voice_VoiceCreateOptions_o options_02;
  Photon_Voice_VoiceCreateOptions_o options_03;
  Photon_Voice_VoiceCreateOptions_o options_04;
  Photon_Voice_VoiceCreateOptions_o options_05;
  Photon_Voice_VoiceCreateOptions_o options_06;
  Photon_Voice_VoiceCreateOptions_o options_07;
  System_String_o *pSVar3;
  MethodInfo *pMVar4;
  Il2CppObject *pIVar5;
  Photon_Voice_VoiceClient___c__DisplayClass93_0_o *__this_00;
  Photon_Voice_VoiceClient___c__DisplayClass93_2_o *__this_01;
  Photon_Voice_VoiceClient___c__DisplayClass93_1_o *__this_02;
  Photon_Voice_LocalVoiceAudio_float__o *pPVar6;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  Photon_Voice_VoiceClient___c__DisplayClass93_3_o *__this_03;
  Photon_Voice_LocalVoiceAudio_short__o *pPVar9;
  Photon_Voice_FactoryReusableArray_float__o *__this_04;
  System_Action_float____o *pSVar10;
  undefined8 uVar11;
  Il2CppClass *pIVar12;
  Il2CppObject *message;
  Il2CppObject *pIVar13;
  Photon_Voice_LocalVoiceAudio_T__o *pPVar14;
  Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *__this_05;
  System_Single_array *pSVar15;
  ulong uVar16;
  MethodInfo *method_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar17;
  Photon_Voice_IAudioPusher_short__c *pPVar18;
  long lVar19;
  Photon_Voice_VoiceClient___c__DisplayClass93_1_Fields *targetAddress;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar20;
  Photon_Voice_VoiceClient___c__DisplayClass93_0_Fields *targetAddress_00;
  
  if (Il2CppMethodInitialized_07544e91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryReusableArray_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryReusableArray_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FactoryReusableArray_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FactoryReusableArray_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioPusher_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioPusher_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioReader_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioReader_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_float_get_BufferFactory);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_get_BufferFactory);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Platform_CreateDefaultAudioEncoder_short);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Platform_CreateDefaultAudioEncoder_float);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_0_CreateLocalVoiceAudioFromSource_b__0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_0);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_1_CreateLocalVoiceAudioFromSource_b__1);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_1);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_2_CreateLocalVoiceAudioFromSource_b__2);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_2);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_3_CreateLocalVoiceAudioFromSource_b__3);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_3);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Creating local voice with source samples type conversion from IAudioReader float to short.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Creating local voice with source samples type conversion from IAudioPusher short to float.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Creating local voice with source samples type conversion from IAudioPusher float to short.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] CreateLocalVoiceAudioFromSource does not support Voice.IAudioDesc of type {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Creating local voice with source samples type conversion from IAudioReader short to float.");
    Il2CppMethodInitialized_07544e91 = '\x01';
  }
  if (sampleType == 0) {
    pIVar5 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float);
    sampleType = 2;
    if ((pIVar5 == (Il2CppObject *)0x0) &&
       (pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_float),
       pIVar5 == (Il2CppObject *)0x0)) {
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short);
      if ((pIVar5 == (Il2CppObject *)0x0) &&
         (pIVar5 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_short),
         pIVar5 == (Il2CppObject *)0x0)) {
        sampleType = 0;
      }
      else {
        sampleType = 1;
      }
    }
  }
  if (options.fields.Encoder == (Photon_Voice_IEncoder_o *)0x0) {
    if (sampleType == 1) {
      options.fields.Encoder =
           Photon_Voice_Platform__CreateDefaultAudioEncoder_short_
                     ((__this->fields).logger,voiceInfo,
                      (MethodInfo_35EAA10 *)MethodInfo_Photon_Voice_Platform_CreateDefaultAudioEncoder_short);
    }
    else {
      if (sampleType != 2) goto label_05813f78;
      options.fields.Encoder =
           Photon_Voice_Platform__CreateDefaultAudioEncoder_float_
                     ((__this->fields).logger,voiceInfo,
                      (MethodInfo_35EAAD0 *)MethodInfo_Photon_Voice_Platform_CreateDefaultAudioEncoder_float);
    }
    Il2CppCodeGenWriteBarrier((void **)&options);
  }
label_05813f78:
  pIVar5 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float);
  if (pIVar5 == (Il2CppObject *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short);
    if (pIVar5 == (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_float);
      pMVar4 = MethodInfo_System_Array_Empty_object;
      if (pIVar5 == (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_short);
        if (pIVar5 == (Il2CppObject *)0x0) {
          pIVar5 = (Il2CppObject *)(__this->fields).logger;
          message = SZArrayNew(TypeInfo_object_array,1);
          if ((source != (Photon_Voice_IAudioDesc_o *)0x0) &&
             (pIVar7 = (Il2CppClass *)System_Object__GetType((Il2CppObject *)source,(MethodInfo *)0x0),
             message != (Il2CppObject *)0x0)) {
            if ((pIVar7 != (Il2CppClass *)0x0) &&
               (pIVar13 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(message->klass->_1).element_class),
               pIVar13 == (Il2CppObject *)0x0)) {
              pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
            }
            if (*(int *)&message[1].monitor == 0) {
              ThrowIndexOutOfRangeException();
            }
            message[2].klass = pIVar7;
            Il2CppCodeGenWriteBarrier(&message[2].klass);
            pSVar3 = "[PV] CreateLocalVoiceAudioFromSource does not support Voice.IAudioDesc of type {0}";
            if (pIVar5 != (Il2CppObject *)0x0) {
              pIVar7 = pIVar5->klass;
              uVar16 = (ulong)(pIVar7->_2).interface_offsets_count;
              if (uVar16 != 0) {
                pIVar17 = (pIVar7->_1).interfaceOffsets;
                lVar19 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar17->interfaceType + lVar19) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar8 = (VirtualInvokeData *)
                             &pIVar7->vtable[*(int *)((long)&pIVar17->offset + lVar19)].methodPtr;
                    goto label_05814d62;
                  }
                  lVar19 = lVar19 + 0x10;
                } while (uVar16 * 0x10 != lVar19);
              }
              pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                                 (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05814d62:
              (*pVVar8->methodPtr)(pIVar5,pSVar3,message,pVVar8->method);
              if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
              }
              return (Photon_Voice_LocalVoice_o *)
                     TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
            }
          }
          goto label_05814d98;
        }
        if (sampleType == 2) {
          pPVar2 = (__this->fields).logger;
          uVar11 = il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
          if (pPVar2 == (Photon_Voice_ILogger_o *)0x0) goto label_05814d98;
          il2cpp_runtime_helper_02aee700(2,TypeInfo_Photon_Voice_ILogger,pPVar2,"[PV] Creating local voice with source samples type conversion from IAudioReader short to float.",uVar11);
          options_03.fields.InterestGroup = options.fields.InterestGroup;
          options_03.fields._9_7_ = options.fields._9_7_;
          options_03.fields.Encoder = options.fields.Encoder;
          options_03.fields.TargetPlayers = options.fields.TargetPlayers;
          options_03.fields.DebugEchoMode = options.fields.DebugEchoMode;
          options_03.fields.Reliable = options.fields.Reliable;
          options_03.fields.Encrypt = options.fields.Encrypt;
          options_03.fields.Fragment = options.fields.Fragment;
          options_03.fields.FEC = options.fields.FEC;
          pPVar14 = Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_
                              (__this,voiceInfo,source,channelId,options_03,
                               (MethodInfo_3781AD0 *)
                               MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float);
          __this_05 = (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *)
                      il2cpp_codegen_object_new
                                ((Il2CppClass *)
                                 TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat);
          pIVar5 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_short);
          Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat___ctor
                    ((Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_o *)__this_05,
                     (Photon_Voice_IDataReader_short__o *)pIVar5,method_00);
        }
        else {
          options_06.fields.InterestGroup = options.fields.InterestGroup;
          options_06.fields._9_7_ = options.fields._9_7_;
          options_06.fields.Encoder = options.fields.Encoder;
          options_06.fields.TargetPlayers = options.fields.TargetPlayers;
          options_06.fields.DebugEchoMode = options.fields.DebugEchoMode;
          options_06.fields.Reliable = options.fields.Reliable;
          options_06.fields.Encrypt = options.fields.Encrypt;
          options_06.fields.Fragment = options.fields.Fragment;
          options_06.fields.FEC = options.fields.FEC;
          pPVar14 = Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_
                              (__this,voiceInfo,source,channelId,options_06,
                               (MethodInfo_3781920 *)
                               MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short);
          __this_05 = (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *)
                      il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_short);
          pIVar5 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_short);
          Photon_Voice_BufferReaderPushAdapterAsyncPool_short____ctor
                    ((Photon_Voice_BufferReaderPushAdapterAsyncPool_short__o *)__this_05,
                     (Photon_Voice_IDataReader_T__o *)pIVar5,
                     (MethodInfo_4829DA0 *)MethodInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_short_ctor
                    );
        }
      }
      else if (sampleType == 1) {
        pIVar5 = (Il2CppObject *)(__this->fields).logger;
        if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
          pIVar7 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_05814adf;
label_05814239:
          if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_05814246;
label_05814af4:
          il2cpp_codegen_runtime_class_init(pIVar7);
          pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
          bVar1 = (pIVar7->_2).bitflags1;
        }
        else {
          pIVar7 = *(Il2CppClass **)
                    ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_05814239;
label_05814adf:
          pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
          if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_05814af4;
label_05814246:
          pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
          bVar1 = (pIVar7->_2).bitflags1;
        }
        if ((bVar1 & 1) == 0) {
          pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
        }
        pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioReader float to short.";
        if (pIVar5 == (Il2CppObject *)0x0) goto label_05814d98;
        args = *(System_Object_array **)pIVar7->static_fields;
        pIVar7 = pIVar5->klass;
        uVar16 = (ulong)(pIVar7->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar17 = (pIVar7->_1).interfaceOffsets;
          lVar19 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar17->interfaceType + lVar19) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar8 = (VirtualInvokeData *)
                       &pIVar7->vtable[*(int *)((long)&pIVar17->offset + lVar19) + 2].methodPtr;
              goto label_05814c23;
            }
            lVar19 = lVar19 + 0x10;
          } while (uVar16 * 0x10 != lVar19);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05814c23:
        (*pVVar8->methodPtr)(pIVar5,pSVar3,args,pVVar8->method);
        options_07.fields.InterestGroup = options.fields.InterestGroup;
        options_07.fields._9_7_ = options.fields._9_7_;
        options_07.fields.Encoder = options.fields.Encoder;
        options_07.fields.TargetPlayers = options.fields.TargetPlayers;
        options_07.fields.DebugEchoMode = options.fields.DebugEchoMode;
        options_07.fields.Reliable = options.fields.Reliable;
        options_07.fields.Encrypt = options.fields.Encrypt;
        options_07.fields.Fragment = options.fields.Fragment;
        options_07.fields.FEC = options.fields.FEC;
        pPVar14 = Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_
                            (__this,voiceInfo,source,channelId,options_07,
                             (MethodInfo_3781920 *)
                             MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short);
        __this_05 = il2cpp_codegen_object_new
                              ((Il2CppClass *)
                               TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort);
        pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_float);
        if (Il2CppMethodInitialized_07544ebd == '\0') {
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_float_ctor);
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
          Il2CppMethodInitialized_07544ebd = '\x01';
        }
        Photon_Voice_BufferReaderPushAdapterBase_float____ctor
                  ((Photon_Voice_BufferReaderPushAdapterBase_float__o *)__this_05,
                   (Photon_Voice_IDataReader_T__o *)pIVar5,
                   (MethodInfo_482A420 *)MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_float_ctor);
        pSVar15 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,0);
        (__this_05->fields).buffer = pSVar15;
        Il2CppCodeGenWriteBarrier(&(__this_05->fields).buffer);
      }
      else {
        options_04.fields.InterestGroup = options.fields.InterestGroup;
        options_04.fields._9_7_ = options.fields._9_7_;
        options_04.fields.Encoder = options.fields.Encoder;
        options_04.fields.TargetPlayers = options.fields.TargetPlayers;
        options_04.fields.DebugEchoMode = options.fields.DebugEchoMode;
        options_04.fields.Reliable = options.fields.Reliable;
        options_04.fields.Encrypt = options.fields.Encrypt;
        options_04.fields.Fragment = options.fields.Fragment;
        options_04.fields.FEC = options.fields.FEC;
        pPVar14 = Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_
                            (__this,voiceInfo,source,channelId,options_04,
                             (MethodInfo_3781AD0 *)
                             MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float);
        __this_05 = (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *)
                    il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_float);
        pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioReader_float);
        Photon_Voice_BufferReaderPushAdapterAsyncPool_float____ctor
                  ((Photon_Voice_BufferReaderPushAdapterAsyncPool_float__o *)__this_05,
                   (Photon_Voice_IDataReader_T__o *)pIVar5,
                   (MethodInfo_4829F80 *)MethodInfo_Photon_Voice_BufferReaderPushAdapterAsyncPool_float_ctor);
      }
      if (pPVar14 != (Photon_Voice_LocalVoiceAudio_T__o *)0x0) {
        (pPVar14->fields)._LocalUserServiceable_k__BackingField = (Photon_Voice_IServiceable_o *)__this_05;
        Il2CppCodeGenWriteBarrier(&(pPVar14->fields)._LocalUserServiceable_k__BackingField);
        return (Photon_Voice_LocalVoice_o *)pPVar14;
      }
      goto label_05814d98;
    }
    if (sampleType != 2) {
      __this_03 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_3);
      System_Object___ctor((Il2CppObject *)__this_03,(MethodInfo *)0x0);
      options_01.fields.InterestGroup = options.fields.InterestGroup;
      options_01.fields._9_7_ = options.fields._9_7_;
      options_01.fields.Encoder = options.fields.Encoder;
      options_01.fields.TargetPlayers = options.fields.TargetPlayers;
      options_01.fields.DebugEchoMode = options.fields.DebugEchoMode;
      options_01.fields.Reliable = options.fields.Reliable;
      options_01.fields.Encrypt = options.fields.Encrypt;
      options_01.fields.Fragment = options.fields.Fragment;
      options_01.fields.FEC = options.fields.FEC;
      pPVar9 = (Photon_Voice_LocalVoiceAudio_short__o *)
               Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_
                         (__this,voiceInfo,source,channelId,options_01,
                          (MethodInfo_3781920 *)
                          MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short);
      if (__this_03 == (Photon_Voice_VoiceClient___c__DisplayClass93_3_o *)0x0) goto label_05814d98;
      targetAddress = (Photon_Voice_VoiceClient___c__DisplayClass93_1_Fields *)&__this_03->fields;
      (__this_03->fields).localVoice = pPVar9;
      Il2CppCodeGenWriteBarrier((void **)targetAddress);
      pSVar10 = (System_Action_float____o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_short_array);
      System_Action_object____ctor
                ((System_Action_object__o *)pSVar10,(Il2CppObject *)__this_03,
                 (intptr_t)
                 MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_3_CreateLocalVoiceAudioFromSource_b__3,
                 (MethodInfo_4A81BE0 *)0x0);
      pPVar18 = TypeInfo_Photon_Voice_IAudioPusher_short;
      pPVar9 = (__this_03->fields).localVoice;
      if ((pPVar9 == (Photon_Voice_LocalVoiceAudio_short__o *)0x0) ||
         (source == (Photon_Voice_IAudioDesc_o *)0x0)) goto label_05814d98;
      pPVar20 = (pPVar9->fields).bufferFactory;
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short);
      pIVar7 = (Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short;
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05814d9d;
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05814da8;
      pIVar12 = pIVar5->klass;
      uVar16 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar17 = (pIVar12->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if ((Il2CppClass *)*(Photon_Voice_IAudioPusher_short__c **)((long)&pIVar17->interfaceType + lVar19)
              == pIVar7) goto label_0581447e;
          lVar19 = lVar19 + 0x10;
        } while (uVar16 * 0x10 != lVar19);
      }
      goto label_0581446f;
    }
    __this_01 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_2);
    System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
    pMVar4 = MethodInfo_System_Array_Empty_object;
    pIVar5 = (Il2CppObject *)(__this->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar7 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0581471c;
label_05814080:
      if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_0581408d;
label_05814731:
      il2cpp_codegen_runtime_class_init(pIVar7);
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    else {
      pIVar7 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_05814080;
label_0581471c:
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_05814731;
label_0581408d:
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher short to float.";
    if ((bVar1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher short to float.";
    }
    "[PV] Creating local voice with source samples type conversion from IAudioPusher short to float." = pSVar3;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_05814d98;
    uVar11 = *(undefined8 *)pIVar7->static_fields;
    pIVar7 = pIVar5->klass;
    uVar16 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar17 = (pIVar7->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar17->interfaceType + lVar19) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = (VirtualInvokeData *)
                   &pIVar7->vtable[*(int *)((long)&pIVar17->offset + lVar19) + 2].methodPtr;
          goto label_05814864;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar16 * 0x10 != lVar19);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05814864:
    (*pVVar8->methodPtr)(pIVar5,pSVar3,uVar11,pVVar8->method);
    options_05.fields.InterestGroup = options.fields.InterestGroup;
    options_05.fields._9_7_ = options.fields._9_7_;
    options_05.fields.Encoder = options.fields.Encoder;
    options_05.fields.TargetPlayers = options.fields.TargetPlayers;
    options_05.fields.DebugEchoMode = options.fields.DebugEchoMode;
    options_05.fields.Reliable = options.fields.Reliable;
    options_05.fields.Encrypt = options.fields.Encrypt;
    options_05.fields.Fragment = options.fields.Fragment;
    options_05.fields.FEC = options.fields.FEC;
    pPVar6 = (Photon_Voice_LocalVoiceAudio_float__o *)
             Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_
                       (__this,voiceInfo,source,channelId,options_05,
                        (MethodInfo_3781AD0 *)MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float)
    ;
    if (__this_01 == (Photon_Voice_VoiceClient___c__DisplayClass93_2_o *)0x0) goto label_05814d98;
    targetAddress_00 = (Photon_Voice_VoiceClient___c__DisplayClass93_0_Fields *)&__this_01->fields;
    (__this_01->fields).localVoice = pPVar6;
    Il2CppCodeGenWriteBarrier((void **)targetAddress_00);
    __this_04 = (Photon_Voice_FactoryReusableArray_float__o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_FactoryReusableArray_short);
    Photon_Voice_FactoryReusableArray_short____ctor
              ((Photon_Voice_FactoryReusableArray_short__o *)__this_04,0,
               (MethodInfo_4E84040 *)MethodInfo_Photon_Voice_FactoryReusableArray_short_ctor);
    pSVar10 = (System_Action_float____o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_short_array);
    System_Action_object____ctor
              ((System_Action_object__o *)pSVar10,(Il2CppObject *)__this_01,
               (intptr_t)
               MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_2_CreateLocalVoiceAudioFromSource_b__2,
               (MethodInfo_4A81BE0 *)0x0);
    pPVar18 = TypeInfo_Photon_Voice_IAudioPusher_short;
    if (source == (Photon_Voice_IAudioDesc_o *)0x0) goto label_05814d98;
    pIVar5 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short);
    pIVar7 = (Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short;
    if ((pIVar5 == (Il2CppObject *)0x0) ||
       (pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_short),
       pPVar18 = (Photon_Voice_IAudioPusher_short__c *)pIVar7, pIVar5 == (Il2CppObject *)0x0))
    goto label_05814d9d;
    pIVar12 = pIVar5->klass;
    uVar16 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar17 = (pIVar12->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if ((Il2CppClass *)*(Photon_Voice_IAudioPusher_short__c **)((long)&pIVar17->interfaceType + lVar19) ==
            pIVar7) goto label_058149be;
        lVar19 = lVar19 + 0x10;
      } while (uVar16 * 0x10 != lVar19);
    }
  }
  else {
    if (sampleType != 1) {
      __this_02 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_1);
      System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
      options_00.fields.InterestGroup = options.fields.InterestGroup;
      options_00.fields._9_7_ = options.fields._9_7_;
      options_00.fields.Encoder = options.fields.Encoder;
      options_00.fields.TargetPlayers = options.fields.TargetPlayers;
      options_00.fields.DebugEchoMode = options.fields.DebugEchoMode;
      options_00.fields.Reliable = options.fields.Reliable;
      options_00.fields.Encrypt = options.fields.Encrypt;
      options_00.fields.Fragment = options.fields.Fragment;
      options_00.fields.FEC = options.fields.FEC;
      pPVar6 = (Photon_Voice_LocalVoiceAudio_float__o *)
               Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_
                         (__this,voiceInfo,source,channelId,options_00,
                          (MethodInfo_3781AD0 *)
                          MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float);
      if (__this_02 == (Photon_Voice_VoiceClient___c__DisplayClass93_1_o *)0x0) goto label_05814d98;
      targetAddress = &__this_02->fields;
      (__this_02->fields).localVoice = pPVar6;
      Il2CppCodeGenWriteBarrier(&targetAddress->localVoice);
      pSVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float_array);
      System_Action_object____ctor
                ((System_Action_object__o *)pSVar10,(Il2CppObject *)__this_02,
                 (intptr_t)
                 MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_1_CreateLocalVoiceAudioFromSource_b__1,
                 (MethodInfo_4A81BE0 *)0x0);
      pPVar18 = (Photon_Voice_IAudioPusher_short__c *)TypeInfo_Photon_Voice_IAudioPusher_float;
      pPVar6 = (__this_02->fields).localVoice;
      if ((pPVar6 == (Photon_Voice_LocalVoiceAudio_float__o *)0x0) ||
         (source == (Photon_Voice_IAudioDesc_o *)0x0)) goto label_05814d98;
      pPVar20 = (pPVar6->fields).bufferFactory;
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float);
      pIVar7 = (Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float;
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05814d9d;
      pIVar5 = il2cpp_vm_Object_IsInst
                         ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float);
      if (pIVar5 == (Il2CppObject *)0x0) {
label_05814da8:
        il2cpp_codegen_raise_invalid_cast_exception(source,pIVar7);
      }
      pIVar12 = pIVar5->klass;
      uVar16 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar17 = (pIVar12->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if ((Il2CppClass *)*(Photon_Voice_IAudioPusher_float__c **)((long)&pIVar17->interfaceType + lVar19)
              == pIVar7) goto label_0581447e;
          lVar19 = lVar19 + 0x10;
        } while (uVar16 * 0x10 != lVar19);
      }
label_0581446f:
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,pIVar7,0);
label_05814490:
      (*pVVar8->methodPtr)(pIVar5,pSVar10,pPVar20,pVVar8->method);
      return (Photon_Voice_LocalVoice_o *)targetAddress->localVoice;
    }
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_c__DisplayClass93_0);
    System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    pMVar4 = MethodInfo_System_Array_Empty_object;
    pIVar5 = (Il2CppObject *)(__this->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar7 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_05814288;
label_05813fe4:
      if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_05813ff1;
label_0581429d:
      il2cpp_codegen_runtime_class_init(pIVar7);
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    else {
      pIVar7 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_05813fe4;
label_05814288:
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_0581429d;
label_05813ff1:
      pIVar7 = (pMVar4->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar7->_2).bitflags1;
    }
    pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher float to short.";
    if ((bVar1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      pSVar3 = "[PV] Creating local voice with source samples type conversion from IAudioPusher float to short.";
    }
    "[PV] Creating local voice with source samples type conversion from IAudioPusher float to short." = pSVar3;
    if (pIVar5 == (Il2CppObject *)0x0) {
label_05814d98:
      ThrowNullReferenceException();
    }
    uVar11 = *(undefined8 *)pIVar7->static_fields;
    pIVar7 = pIVar5->klass;
    uVar16 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar17 = (pIVar7->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar17->interfaceType + lVar19) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = (VirtualInvokeData *)
                   &pIVar7->vtable[*(int *)((long)&pIVar17->offset + lVar19) + 2].methodPtr;
          goto label_058144bf;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar16 * 0x10 != lVar19);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058144bf:
    (*pVVar8->methodPtr)(pIVar5,pSVar3,uVar11,pVVar8->method);
    options_02.fields.InterestGroup = options.fields.InterestGroup;
    options_02.fields._9_7_ = options.fields._9_7_;
    options_02.fields.Encoder = options.fields.Encoder;
    options_02.fields.TargetPlayers = options.fields.TargetPlayers;
    options_02.fields.DebugEchoMode = options.fields.DebugEchoMode;
    options_02.fields.Reliable = options.fields.Reliable;
    options_02.fields.Encrypt = options.fields.Encrypt;
    options_02.fields.Fragment = options.fields.Fragment;
    options_02.fields.FEC = options.fields.FEC;
    pPVar9 = (Photon_Voice_LocalVoiceAudio_short__o *)
             Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_
                       (__this,voiceInfo,source,channelId,options_02,
                        (MethodInfo_3781920 *)MethodInfo_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short)
    ;
    if (__this_00 == (Photon_Voice_VoiceClient___c__DisplayClass93_0_o *)0x0) goto label_05814d98;
    targetAddress_00 = &__this_00->fields;
    (__this_00->fields).localVoice = pPVar9;
    Il2CppCodeGenWriteBarrier(&targetAddress_00->localVoice);
    __this_04 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_FactoryReusableArray_float);
    Photon_Voice_FactoryReusableArray_float____ctor
              (__this_04,0,(MethodInfo_4E84160 *)MethodInfo_Photon_Voice_FactoryReusableArray_float_ctor);
    pSVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float_array);
    System_Action_object____ctor
              ((System_Action_object__o *)pSVar10,(Il2CppObject *)__this_00,
               (intptr_t)
               MethodInfo_Photon_Voice_VoiceClient_c__DisplayClass93_0_CreateLocalVoiceAudioFromSource_b__0,
               (MethodInfo_4A81BE0 *)0x0);
    pPVar18 = (Photon_Voice_IAudioPusher_short__c *)TypeInfo_Photon_Voice_IAudioPusher_float;
    if (source == (Photon_Voice_IAudioDesc_o *)0x0) goto label_05814d98;
    pIVar5 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float);
    pIVar7 = (Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float;
    if ((pIVar5 == (Il2CppObject *)0x0) ||
       (pIVar5 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)source,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioPusher_float),
       pPVar18 = (Photon_Voice_IAudioPusher_short__c *)pIVar7, pIVar5 == (Il2CppObject *)0x0)) {
label_05814d9d:
      il2cpp_codegen_raise_invalid_cast_exception(source,pPVar18);
    }
    pIVar12 = pIVar5->klass;
    uVar16 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar17 = (pIVar12->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if ((Il2CppClass *)*(Photon_Voice_IAudioPusher_float__c **)((long)&pIVar17->interfaceType + lVar19) ==
            pIVar7) goto label_058149be;
        lVar19 = lVar19 + 0x10;
      } while (uVar16 * 0x10 != lVar19);
    }
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,pIVar7,0);
label_058149d0:
  (*pVVar8->methodPtr)(pIVar5,pSVar10,__this_04,pVVar8->method);
  return (Photon_Voice_LocalVoice_o *)targetAddress_00->localVoice;
label_0581447e:
  pVVar8 = (VirtualInvokeData *)&pIVar12->vtable[*(int *)((long)&pIVar17->offset + lVar19)].methodPtr;
  goto label_05814490;
label_058149be:
  pVVar8 = (VirtualInvokeData *)&pIVar12->vtable[*(int *)((long)&pIVar17->offset + lVar19)].methodPtr;
  goto label_058149d0;
}


// Photon.Voice.VoiceClient$$idInc
// il2cpp: uint8_t Photon_Voice_VoiceClient__idInc (Photon_Voice_VoiceClient_o* __this, uint8_t id, const MethodInfo* method);
// 0x5814f00

uint8_t Photon_Voice_VoiceClient__idInc(Photon_Voice_VoiceClient_o *__this,uint8_t id,MethodInfo *method)

{
  if ((__this->fields).voiceIDMax == id) {
    return (__this->fields).voiceIDMin;
  }
  return id + 1;
}


// Photon.Voice.VoiceClient$$getNewVoiceId
// il2cpp: uint8_t Photon_Voice_VoiceClient__getNewVoiceId (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58136e0
// eh: try 0x58137e4..0x58138cb -> pad 0x58138d1 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x58138e9..0x58138ee -> pad 0x5813911 cleanup
// eh: try 0x5813914..0x581391e -> pad 0x5813926 catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58137c9: lea r12, [rip + 0x1a7be40]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext
// asm:   0x58137d0: mov r15, rsp
// asm:   0x58137d3: nop word ptr cs:[rax + rax]
// asm:   0x581385a: jmp 0x5813894
// asm:   0x58138cb: jmp 0x58138d1
// asm:   0x58138cd: jmp 0x58138d1
// asm:   0x58138cf: jmp 0x58138d1
// asm:   0x58138d1: mov r15, rax
// asm:   0x58138d4: cmp edx, 1
// asm:   0x58138d7: jne 0x5813914
// asm:   0x58138d9: mov rdi, r15
// asm:   0x58138dc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58138e1: mov r15, qword ptr [rax]
// asm:   0x58138e4: mov qword ptr [rsp + 0x30], r15
// asm:   0x58138e9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58138ee: lea rax, [rip + 0x1a7bd13]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x58138f5: mov rsi, qword ptr [rax]
// asm:   0x58138f8: mov rdi, rsp
// asm:   0x58138fb: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5813900: test r15, r15
// asm:   0x5813903: je 0x5813841
// asm:   0x5813909: mov rdi, r15
// asm:   0x581390c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5813911: mov r15, rax
// asm:   0x5813914: lea rdi, [rsp + 0x30]
// asm:   0x5813919: call 0x2fccdc0  ; il2cpp_runtime_helper_02fccdc0()
// asm:   0x581391e: mov rdi, r15
// asm:   0x5813921: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5813926: mov rdi, rax
// asm:   0x5813929: call 0x2ab61e0  ; __clang_call_terminate()

uint8_t Photon_Voice_VoiceClient__getNewVoiceId(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar3;
  Il2CppObject *pIVar4;
  byte bVar5;
  undefined1 local_78 [8];
  undefined1 *puStack_70;
  Il2CppObject *local_68;
  Il2CppObject *pIStack_60;
  undefined8 local_58;
  undefined1 local_48 [16];
  Il2CppObject *local_38;
  Il2CppObject *pIStack_30;
  int32_t local_28;
  undefined4 uStack_24;
  
  if (Il2CppMethodInitialized_07544e92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e92 = '\x01';
  }
  local_68 = (Il2CppObject *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  local_78 = (undefined1  [8])0x0;
  puStack_70 = (undefined1 *)0x0;
  local_58._0_4_ = 0;
  local_58._4_4_ = 0;
  pIVar4 = SZArrayNew(TypeInfo_bool_array,0x100);
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_48,__this_00,
               (MethodInfo_49C8940 *)
               MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    local_58._0_4_ = local_28;
    local_58._4_4_ = uStack_24;
    local_68 = local_38;
    pIStack_60 = pIStack_30;
    local_78 = (undefined1  [8])local_48._0_8_;
    puStack_70 = (undefined1 *)local_48._8_8_;
    local_48._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_48._8_8_ = local_78;
    if (pIVar4 == (Il2CppObject *)0x0) {
      local_48._8_8_ = local_78;
      bVar3 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_78,
                         (MethodInfo_4C94560 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext)
      ;
      if (bVar3) {
        if (pIStack_60 != (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
label_058138c1:
        ThrowNullReferenceException();
      }
    }
    else {
      while (bVar3 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_78,
                                (MethodInfo_4C94560 *)
                                MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext
                               ), bVar3) {
        if (pIStack_60 == (Il2CppObject *)0x0) goto label_058138c1;
        if (*(uint *)&pIVar4[1].monitor <= (uint)*(byte *)&pIStack_60[8].klass) {
          ThrowIndexOutOfRangeException();
        }
        *(undefined1 *)((long)&pIVar4[2].klass + (ulong)*(byte *)&pIStack_60[8].klass) = 1;
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_78,
               (MethodInfo_4C94690 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    bVar1 = (__this->fields).voiceIDMax;
    bVar2 = (__this->fields).voiceIdLast;
    if (bVar1 == bVar2) {
      bVar5 = (__this->fields).voiceIDMin;
      if (bVar5 == bVar2) {
        return 0;
      }
    }
    else {
      bVar5 = bVar2 + 1;
    }
    if (pIVar4 != (Il2CppObject *)0x0) {
      while( true ) {
        if (*(uint *)&pIVar4[1].monitor <= (uint)bVar5) {
          ThrowIndexOutOfRangeException();
        }
        if (*(char *)((long)&pIVar4[2].klass + (ulong)bVar5) == '\0') break;
        if (bVar1 == bVar5) {
          bVar5 = (__this->fields).voiceIDMin;
          if (bVar5 == bVar2) {
            return 0;
          }
        }
        else {
          bVar5 = bVar5 + 1;
          if (bVar5 == bVar2) {
            return 0;
          }
        }
      }
      (__this->fields).voiceIdLast = bVar5;
      return bVar5;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$addVoice
// il2cpp: void Photon_Voice_VoiceClient__addVoice (Photon_Voice_VoiceClient_o* __this, uint8_t newId, int32_t channelId, Photon_Voice_LocalVoice_o* v, const MethodInfo* method);
// 0x5813930

void Photon_Voice_VoiceClient__addVoice
               (Photon_Voice_VoiceClient_o *__this,uint8_t newId,int32_t channelId,
               Photon_Voice_LocalVoice_o *v,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *pSVar3;
  Photon_Voice_LocalVoice_array *pPVar4;
  Il2CppObject *obj;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  bool bVar7;
  System_Collections_Generic_List_LocalVoice__o *__this_01;
  MethodInfo *pMVar8;
  ulong uVar9;
  long lVar10;
  System_Collections_Generic_List_LocalVoice__o *local_28;
  
  if (Il2CppMethodInitialized_07544e93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_LocalVoice_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_LocalVoice_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_LocalVoice);
    Il2CppMethodInitialized_07544e93 = '\x01';
  }
  local_28 = (System_Collections_Generic_List_LocalVoice__o *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___set_Item
              (__this_00,newId,(Il2CppObject *)v,
               (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_set_Item
              );
    pSVar3 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).localVoicesPerChannel;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar7 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                        (pSVar3,channelId,(Il2CppObject **)&local_28,
                         (MethodInfo_4A114B0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
      if (!bVar7) {
        __this_01 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_LocalVoice);
        System_Collections_Generic_List_object____ctor
                  ((System_Collections_Generic_List_object__o *)__this_01,
                   (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_LocalVoice_ctor);
        pSVar3 = (System_Collections_Generic_Dictionary_int__object__o *)
                 (__this->fields).localVoicesPerChannel;
        local_28 = __this_01;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_05813b52;
        System_Collections_Generic_Dictionary_int__object___set_Item
                  (pSVar3,channelId,(Il2CppObject *)__this_01,
                   (MethodInfo_4A0F720 *)
                   MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_set_Item);
      }
      pMVar8 = MethodInfo_System_Collections_Generic_List_LocalVoice_Add;
      if (local_28 != (System_Collections_Generic_List_LocalVoice__o *)0x0) {
        piVar1 = &(local_28->fields)._version;
        *piVar1 = *piVar1 + 1;
        pPVar4 = (local_28->fields)._items;
        if (pPVar4 != (Photon_Voice_LocalVoice_array *)0x0) {
          uVar2 = (local_28->fields)._size;
          if (uVar2 < (uint)pPVar4->max_length) {
            (local_28->fields)._size = uVar2 + 1;
            pPVar4->m_Items[(int)uVar2] = v;
            Il2CppCodeGenWriteBarrier(pPVar4->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize
                      ((System_Collections_Generic_List_object__o *)local_28,(Il2CppObject *)v,
                       (MethodInfo_395D230 *)pMVar8->klass->rgctx_data[0xe].method);
          }
          obj = (Il2CppObject *)(__this->fields).transport;
          if (obj != (Il2CppObject *)0x0) {
            pIVar5 = obj->klass;
            uVar9 = (ulong)(pIVar5->_2).interface_offsets_count;
            if (uVar9 != 0) {
              pIVar6 = (pIVar5->_1).interfaceOffsets;
              lVar10 = 0;
              do {
                if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar6->interfaceType + lVar10) ==
                    TypeInfo_Photon_Voice_IVoiceTransport) {
                  pMVar8 = (MethodInfo *)(pIVar5->vtable + *(int *)((long)&pIVar6->offset + lVar10));
                  goto label_05813b21;
                }
                lVar10 = lVar10 + 0x10;
              } while (uVar9 * 0x10 != lVar10);
            }
            pMVar8 = (MethodInfo *)
                     GetInterfaceInvokeDataFromVTableSlowPath
                               (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_05813b21:
            bVar7 = (*pMVar8->methodPointer)(obj,channelId,(MethodInfo *)pMVar8->virtualMethodPointer);
            if (bVar7) {
              if (v == (Photon_Voice_LocalVoice_o *)0x0) goto label_05813b52;
              Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
                        (v,(v->fields).debugEchoMode,(v->fields).targetPlayers_,pMVar8);
            }
            return;
          }
        }
      }
    }
  }
label_05813b52:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$RemoveLocalVoice
// il2cpp: void Photon_Voice_VoiceClient__RemoveLocalVoice (Photon_Voice_VoiceClient_o* __this, Photon_Voice_LocalVoice_o* voice, const MethodInfo* method);
// 0x580a680
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580a79f: nop 
// asm:   0x580a8a1: test r14, r14
// asm:   0x580a8a4: je 0x580a95b

void Photon_Voice_VoiceClient__RemoveLocalVoice
               (Photon_Voice_VoiceClient_o *__this,Photon_Voice_LocalVoice_o *voice,MethodInfo *method)

{
  byte bVar1;
  int32_t channelId;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  Il2CppObject *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  undefined8 uVar4;
  bool bVar5;
  System_Collections_Generic_List_object__o *__this_02;
  MethodInfo *pMVar6;
  System_String_o *pSVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544e94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_LocalVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&" removed");
    Il2CppMethodInitialized_07544e94 = '\x01';
  }
  if ((voice == (Photon_Voice_LocalVoice_o *)0x0) ||
     (__this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices,
     __this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0)) goto label_0580a95b;
  System_Collections_Generic_Dictionary_byte__object___Remove
            (__this_00,(voice->fields).id,
             (MethodInfo_49C9B60 *)MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_Remove);
  __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).localVoicesPerChannel;
  if ((__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) ||
     (__this_02 = (System_Collections_Generic_List_object__o *)
                  System_Collections_Generic_Dictionary_int__object___get_Item
                            (__this_01,(voice->fields).channelId,
                             (MethodInfo_4A0F690 *)
                             MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_get_Item),
     __this_02 == (System_Collections_Generic_List_object__o *)0x0)) goto label_0580a95b;
  System_Collections_Generic_List_object___Remove
            (__this_02,(Il2CppObject *)voice,
             (MethodInfo_395ED70 *)MethodInfo_System_Collections_Generic_List_LocalVoice_Remove);
  pIVar2 = (Il2CppObject *)(__this->fields).transport;
  if (pIVar2 == (Il2CppObject *)0x0) goto label_0580a95b;
  channelId = (voice->fields).channelId;
  pIVar9 = pIVar2->klass;
  uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
  if (uVar10 != 0) {
    pIVar3 = (pIVar9->_1).interfaceOffsets;
    lVar11 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar3->interfaceType + lVar11) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pMVar6 = (MethodInfo *)(pIVar9->vtable + *(int *)((long)&pIVar3->offset + lVar11));
        goto label_0580a7d1;
      }
      lVar11 = lVar11 + 0x10;
    } while (uVar10 * 0x10 != lVar11);
  }
  pMVar6 = (MethodInfo *)
           GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_0580a7d1:
  bVar5 = (*pMVar6->methodPointer)(pIVar2,channelId,(MethodInfo *)pMVar6->virtualMethodPointer);
  if (bVar5) {
    Photon_Voice_LocalVoice__sendVoiceRemove
              (voice,(voice->fields).debugEchoMode,(voice->fields).targetPlayers_,pMVar6);
  }
  pMVar6 = (voice->klass->vtable)._6_Dispose.method;
  (*(voice->klass->vtable)._6_Dispose.methodPtr)(voice,pMVar6);
  pIVar2 = (Il2CppObject *)(__this->fields).logger;
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar7 = Photon_Voice_LocalVoice__get_Name(voice,pMVar6);
  pSVar7 = System_String__Concat_52f0320("[PV] ",pSVar7,(MethodInfo *)0x0);
  pSVar7 = System_String__Concat_52f0320(pSVar7," removed",(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0580a91b;
label_0580a87f:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0580a88c;
label_0580a930:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0580a87f;
label_0580a91b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0580a930;
label_0580a88c:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = pIVar2->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar3->offset + lVar11) + 2);
          goto label_0580a977;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0580a977:
    (*pVVar8->methodPtr)(pIVar2,pSVar7,uVar4,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_0580a95b:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$clearRemoteVoices
// il2cpp: void Photon_Voice_VoiceClient__clearRemoteVoices (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5814f10
// eh: try 0x5815094..0x5815160 -> pad 0x5815347 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5815185..0x581518a -> pad 0x5815337 catch Il2CppExceptionWrapper, cleanup
// eh: try 0x581531b..0x5815325 -> pad 0x58153a3 catch (...) [compiler noexcept guard]
// eh: try 0x581532a..0x5815337 -> pad 0x5815343 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581535f..0x5815364 -> pad 0x581538e cleanup
// eh: try 0x5815391..0x581539b -> pad 0x58153a3 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5815156: jmp 0x581532a
// asm:   0x5815165: jmp 0x5815169
// asm:   0x5815167: jmp 0x5815169
// asm:   0x5815169: mov rbp, rax
// asm:   0x581516c: cmp edx, 1
// asm:   0x581516f: jne 0x5815318
// asm:   0x5815175: mov rdi, rbp
// asm:   0x5815178: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581517d: mov rbp, qword ptr [rax]
// asm:   0x5815180: mov qword ptr [rsp + 8], rbp
// asm:   0x5815185: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581518a: jmp 0x5815142
// asm:   0x5815318: mov rbx, rdx
// asm:   0x581531b: lea rdi, [rsp + 8]
// asm:   0x5815320: call 0x2fccdf0  ; il2cpp_runtime_helper_02fccdf0()
// asm:   0x5815325: mov rdi, rbp
// asm:   0x5815328: jmp 0x581534d
// asm:   0x581532a: mov rdi, rbp
// asm:   0x581532d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815337: mov rbx, rdx
// asm:   0x581533a: mov rbp, rax
// asm:   0x581533d: jmp 0x581531b
// asm:   0x581533f: jmp 0x5815347
// asm:   0x5815341: jmp 0x5815347
// asm:   0x5815343: jmp 0x5815347
// asm:   0x5815345: jmp 0x5815347
// asm:   0x5815347: mov rbx, rdx
// asm:   0x581534a: mov rdi, rax
// asm:   0x581534d: cmp ebx, 1
// asm:   0x5815350: jne 0x5815389
// asm:   0x5815352: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5815357: mov rbx, qword ptr [rax]
// asm:   0x581535a: mov qword ptr [rsp + 0x60], rbx
// asm:   0x581535f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815364: lea rax, [rip + 0x1a7a3d5]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x581536b: mov rsi, qword ptr [rax]
// asm:   0x581536e: lea rdi, [rsp + 0x30]
// asm:   0x5815373: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x5815378: test rbx, rbx
// asm:   0x581537b: je 0x58151a0
// asm:   0x5815381: mov rdi, rbx
// asm:   0x5815384: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815389: mov rbx, rdi
// asm:   0x581538c: jmp 0x5815391
// asm:   0x581538e: mov rbx, rax
// asm:   0x5815391: lea rdi, [rsp + 0x60]
// asm:   0x5815396: call 0x2fcce20  ; il2cpp_runtime_helper_02fcce20()
// asm:   0x581539b: mov rdi, rbx
// asm:   0x581539e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x58153a3: mov rdi, rax
// asm:   0x58153a6: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__clearRemoteVoices(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__object__o *pSVar2;
  System_Action_o *pSVar3;
  Il2CppObject *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  Photon_Voice_VoiceClient_o *pPVar7;
  Photon_Voice_RemoteVoice_o *__this_00;
  bool bVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  MethodInfo *pMVar12;
  long lVar13;
  undefined1 local_c0 [16];
  Il2CppObject *local_b0;
  Photon_Voice_RemoteVoice_o *pPStack_a8;
  int32_t local_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_90;
  Il2CppObject *local_88;
  Photon_Voice_RemoteVoice_o *pPStack_80;
  undefined8 local_78;
  Photon_Voice_VoiceClient_o *local_70;
  undefined8 local_68;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *local_60;
  undefined1 local_58 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_50;
  Il2CppObject *local_48;
  Photon_Voice_RemoteVoice_o *pPStack_40;
  undefined8 local_38;
  
  if (Il2CppMethodInitialized_07544e95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Remote voices cleared");
    Il2CppMethodInitialized_07544e95 = '\x01';
  }
  local_88 = (Il2CppObject *)0x0;
  pPStack_80 = (Photon_Voice_RemoteVoice_o *)0x0;
  local_98 = (undefined1  [8])0x0;
  pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  local_78._0_4_ = 0;
  local_78._4_4_ = 0;
  local_48 = (Il2CppObject *)0x0;
  pPStack_40 = (Photon_Voice_RemoteVoice_o *)0x0;
  local_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  local_38._0_4_ = 0;
  local_38._4_4_ = 0;
  pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  local_70 = __this;
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_058152db;
  System_Collections_Generic_Dictionary_int__object___GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_c0,pSVar2,
             (MethodInfo_4A0FBD0 *)
             MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator);
  local_78._0_4_ = local_a0;
  local_78._4_4_ = uStack_9c;
  local_88 = local_b0;
  pPStack_80 = pPStack_a8;
  local_98 = (undefined1  [8])local_c0._0_8_;
  pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_c0._8_8_;
  local_68 = 0;
  local_60 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98;
  while (bVar8 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                           ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98,
                            (MethodInfo_4CA10B0 *)
                            MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                           ), bVar8) {
    if (pPStack_80 == (Photon_Voice_RemoteVoice_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_c0,
               (System_Collections_Generic_Dictionary_byte__object__o *)pPStack_80,
               (MethodInfo_49C8940 *)
               MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    local_38._0_4_ = local_a0;
    local_38._4_4_ = uStack_9c;
    local_48 = local_b0;
    pPStack_40 = pPStack_a8;
    local_58 = (undefined1  [8])local_c0._0_8_;
    pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_c0._8_8_;
    local_c0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_c0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58;
    while (pMVar12 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
          bVar8 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58,
                             (MethodInfo_4C94560 *)
                             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                            ), __this_00 = pPStack_40, bVar8) {
      if (pPStack_40 == (Photon_Voice_RemoteVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (pPStack_40->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
      if (pSVar3 != (System_Action_o *)0x0) {
        pMVar12 = (MethodInfo *)(pSVar3->fields).method;
        (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code);
      }
      Photon_Voice_RemoteVoice__Dispose(__this_00,pMVar12);
    }
    System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58,
               (MethodInfo_4C94690 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
  }
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98,
             (MethodInfo_4CA11D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
            );
  pPVar7 = local_70;
  pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(local_70->fields).remoteVoices;
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_058152db;
  System_Collections_Generic_Dictionary_int__object___Clear
            (pSVar2,(MethodInfo_4A0F8F0 *)
                    MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_Clear);
  pMVar12 = MethodInfo_System_Array_Empty_object;
  obj = (Il2CppObject *)(pPVar7->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0581529b;
label_058151f0:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_058151fd;
label_058152b0:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_058151f0;
label_0581529b:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_058152b0;
label_058151fd:
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar6 = "[PV] Remote voices cleared";
  }
  else {
    pSVar6 = "[PV] Remote voices cleared";
  }
  "[PV] Remote voices cleared" = pSVar6;
  if (obj != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = obj->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar13) + 2);
          goto label_058152f7;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar11 * 0x10 != lVar13);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058152f7:
    (*pVVar9->methodPtr)(obj,pSVar6,uVar4,pVVar9->method);
    return;
  }
label_058152db:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$clearRemoteVoicesInChannel
// il2cpp: void Photon_Voice_VoiceClient__clearRemoteVoicesInChannel (Photon_Voice_VoiceClient_o* __this, int32_t channelId, const MethodInfo* method);
// 0x58153b0
// eh: try 0x58155ba..0x5815812 -> pad 0x5815a76 (+12 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581583d..0x5815842 -> pad 0x5815a4c catch Il2CppExceptionWrapper, cleanup
// eh: try 0x5815864..0x5815869 -> pad 0x5815a54 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5815a26..0x5815a30 -> pad 0x5815ad9 catch (...) [compiler noexcept guard]
// eh: try 0x5815a32..0x5815a4c -> pad 0x5815a72 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5815a5a..0x5815a64 -> pad 0x5815ad9 catch (...) [compiler noexcept guard]
// eh: try 0x5815a97..0x5815a9c -> pad 0x5815ac1 cleanup
// eh: try 0x5815ac4..0x5815ad1 -> pad 0x5815ad9 catch (...) [compiler noexcept guard]
// asm: 84 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58157fe: jmp 0x5815a3f
// asm:   0x5815817: jmp 0x5815844
// asm:   0x5815819: jmp 0x5815844
// asm:   0x581581b: jmp 0x5815821
// asm:   0x581581d: jmp 0x5815844
// asm:   0x581581f: jmp 0x5815844
// asm:   0x5815821: mov rbp, rax
// asm:   0x5815824: cmp edx, 1
// asm:   0x5815827: jne 0x5815a23
// asm:   0x581582d: mov rdi, rbp
// asm:   0x5815830: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5815835: mov r14, qword ptr [rax]
// asm:   0x5815838: mov qword ptr [rsp + 0x10], r14
// asm:   0x581583d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815842: jmp 0x58157e3
// asm:   0x5815844: mov r13, rdx
// asm:   0x5815847: mov rbp, rax
// asm:   0x581584a: cmp r13d, 1
// asm:   0x581584e: jne 0x5815a5a
// asm:   0x5815854: mov rdi, rbp
// asm:   0x5815857: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x581585c: mov rbp, qword ptr [rax]
// asm:   0x581585f: mov qword ptr [rsp + 0x10], rbp
// asm:   0x5815864: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815869: xor r13d, r13d
// asm:   0x581586c: mov al, 1
// asm:   0x581586e: jmp 0x581571a
// asm:   0x5815907: test rbx, rbx
// asm:   0x5815965: lea rax, [rip + 0x1a79dd4]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x581596c: mov rsi, qword ptr [rax]
// asm:   0x581596f: lea rdi, [rsp + 0x40]
// asm:   0x5815974: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x5815979: cmp byte ptr [rsp + 0x38], 0
// asm:   0x581597e: jne 0x5815887
// asm:   0x5815984: jmp 0x5815a11
// asm:   0x5815a23: mov r13, rdx
// asm:   0x5815a26: lea rdi, [rsp + 0x10]
// asm:   0x5815a2b: call 0x2fcce80  ; il2cpp_runtime_helper_02fcce80()
// asm:   0x5815a30: jmp 0x5815a7e
// asm:   0x5815a37: mov rdi, rbp
// asm:   0x5815a3a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815a3f: mov rdi, r14
// asm:   0x5815a42: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815a4c: mov r13, rdx
// asm:   0x5815a4f: mov rbp, rax
// asm:   0x5815a52: jmp 0x5815a26
// asm:   0x5815a54: mov r13, rdx
// asm:   0x5815a57: mov rbp, rax
// asm:   0x5815a5a: lea rdi, [rsp + 0x10]
// asm:   0x5815a5f: call 0x2fcce50  ; il2cpp_runtime_helper_02fcce50()
// asm:   0x5815a64: jmp 0x5815a7e
// asm:   0x5815a66: jmp 0x5815a78
// asm:   0x5815a68: jmp 0x5815a78
// asm:   0x5815a6a: jmp 0x5815a78
// asm:   0x5815a6c: jmp 0x5815a78
// asm:   0x5815a6e: jmp 0x5815a78
// asm:   0x5815a70: jmp 0x5815a78
// asm:   0x5815a72: jmp 0x5815a78
// asm:   0x5815a74: jmp 0x5815a78
// asm:   0x5815a76: jmp 0x5815a78
// asm:   0x5815a78: mov r13, rdx
// asm:   0x5815a7b: mov rbp, rax
// asm:   0x5815a7e: cmp r13d, 1
// asm:   0x5815a82: jne 0x5815ac4
// asm:   0x5815a84: mov rdi, rbp
// asm:   0x5815a87: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5815a8c: mov rbx, qword ptr [rax]
// asm:   0x5815a8f: mov qword ptr [rsp + 0x90], rbx
// asm:   0x5815a97: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815a9c: lea rax, [rip + 0x1a79c9d]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x5815aa3: mov rsi, qword ptr [rax]
// asm:   0x5815aa6: lea rdi, [rsp + 0x40]
// asm:   0x5815aab: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x5815ab0: test rbx, rbx
// asm:   0x5815ab3: je 0x5815887
// asm:   0x5815ab9: mov rdi, rbx
// asm:   0x5815abc: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815ac1: mov rbp, rax
// asm:   0x5815ac4: lea rdi, [rsp + 0x90]
// asm:   0x5815acc: call 0x2fcceb0  ; il2cpp_runtime_helper_02fcceb0()
// asm:   0x5815ad1: mov rdi, rbp
// asm:   0x5815ad4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5815ad9: mov rdi, rax
// asm:   0x5815adc: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__clearRemoteVoicesInChannel
               (Photon_Voice_VoiceClient_o *__this,int32_t channel,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Action_o *pSVar4;
  System_Byte_array *pSVar5;
  Il2CppObject *obj;
  undefined8 uVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  Photon_Voice_RemoteVoice_o *__this_01;
  uint8_t item;
  Photon_Voice_RemoteVoice_o *__this_02;
  bool bVar8;
  System_Collections_Generic_List_byte__o *__this_03;
  System_String_o *pSVar9;
  VirtualInvokeData *pVVar10;
  Il2CppClass *pIVar11;
  ulong uVar12;
  MethodInfo *method_00;
  MethodInfo *pMVar13;
  long lVar14;
  undefined1 local_e8 [16];
  Il2CppObject *local_d8;
  Photon_Voice_RemoteVoice_o *pPStack_d0;
  int32_t local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined1 local_b8 [8];
  System_Collections_Generic_List_Enumerator_T__o *pSStack_b0;
  Il2CppObject *local_a8;
  Photon_Voice_RemoteVoice_o *pPStack_a0;
  undefined8 local_98;
  undefined1 local_88 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_80;
  Il2CppObject *local_78;
  Photon_Voice_VoiceClient_o *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 local_58 [8];
  System_Collections_Generic_List_Enumerator_T__o *pSStack_50;
  Il2CppObject *local_48;
  Photon_Voice_RemoteVoice_o *pPStack_40;
  undefined8 local_38;
  
  if (Il2CppMethodInitialized_07544e96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    il2cpp_codegen_initialize_runtime_metadata(&" cleared");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Remote voices for channel ");
    Il2CppMethodInitialized_07544e96 = '\x01';
  }
  local_a8 = (Il2CppObject *)0x0;
  pPStack_a0 = (Photon_Voice_RemoteVoice_o *)0x0;
  local_b8 = (undefined1  [8])0x0;
  pSStack_b0 = (System_Collections_Generic_List_Enumerator_T__o *)0x0;
  local_98._0_4_ = 0;
  local_98._4_4_ = 0;
  local_48 = (Il2CppObject *)0x0;
  pPStack_40 = (Photon_Voice_RemoteVoice_o *)0x0;
  local_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_List_Enumerator_T__o *)0x0;
  local_38._0_4_ = 0;
  local_38._4_4_ = 0;
  local_88 = (undefined1  [8])0x0;
  pSStack_80 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  local_78 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  local_70 = __this;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_058159e6;
  System_Collections_Generic_Dictionary_int__object___GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_e8,__this_00,
             (MethodInfo_4A0FBD0 *)
             MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator);
  local_98._0_4_ = local_c8;
  local_98._4_4_ = uStack_c4;
  local_a8 = local_d8;
  pPStack_a0 = pPStack_d0;
  local_b8 = (undefined1  [8])local_e8._0_8_;
  pSStack_b0 = (System_Collections_Generic_List_Enumerator_T__o *)local_e8._8_8_;
  local_68 = 0;
  local_60 = local_b8;
  while( true ) {
    bVar8 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_b8,
                       (MethodInfo_4CA10B0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                      );
    __this_01 = pPStack_a0;
    if (!bVar8) break;
    __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
    System_Collections_Generic_List_byte____ctor
              (__this_03,(MethodInfo_51E1FA0 *)MethodInfo_System_Collections_Generic_List_byte_ctor);
    if (__this_01 == (Photon_Voice_RemoteVoice_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Dictionary_byte__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_e8,
               (System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
               (MethodInfo_49C8940 *)
               MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    local_38._0_4_ = local_c8;
    local_38._4_4_ = uStack_c4;
    local_48 = local_d8;
    pPStack_40 = pPStack_d0;
    local_58 = (undefined1  [8])local_e8._0_8_;
    pSStack_50 = (System_Collections_Generic_List_Enumerator_T__o *)local_e8._8_8_;
    local_e8._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_e8._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58;
label_0581565d:
    pMVar13 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
    bVar8 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    __this_02 = pPStack_40;
    if (bVar8) {
      if (pPStack_40 == (Photon_Voice_RemoteVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((pPStack_40->fields).channelId == channel) {
        item = (uint8_t)local_48;
        pSVar4 = (pPStack_40->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
        if (pSVar4 != (System_Action_o *)0x0) {
          pMVar13 = (MethodInfo *)(pSVar4->fields).method;
          (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code);
        }
        Photon_Voice_RemoteVoice__Dispose(__this_02,pMVar13);
        pMVar13 = MethodInfo_System_Collections_Generic_List_byte_Add;
        if (__this_03 != (System_Collections_Generic_List_byte__o *)0x0) {
          piVar1 = &(__this_03->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar5 = (__this_03->fields)._items;
          if (pSVar5 != (System_Byte_array *)0x0) {
            uVar3 = (__this_03->fields)._size;
            if (uVar3 < (uint)pSVar5->max_length) {
              (__this_03->fields)._size = uVar3 + 1;
              pSVar5->m_Items[(int)uVar3] = item;
            }
            else {
              System_Collections_Generic_List_byte___AddWithResize
                        (__this_03,item,(MethodInfo_51E28B0 *)pMVar13->klass->rgctx_data[0xe].method);
            }
            goto label_0581565d;
          }
        }
        ThrowNullReferenceException();
      }
      goto label_0581565d;
    }
    local_c0 = 0;
    System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58,
               (MethodInfo_4C94690 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    if (__this_03 == (System_Collections_Generic_List_byte__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_byte___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_e8,__this_03,
               (MethodInfo_51E36A0 *)MethodInfo_System_Collections_Generic_List_byte_GetEnumerator);
    local_78 = local_d8;
    local_88 = (undefined1  [8])local_e8._0_8_;
    pSStack_80 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_e8._8_8_;
    local_e8._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_e8._8_8_ = (System_Collections_Generic_List_Enumerator_T__o *)local_88;
    while (bVar8 = System_Collections_Generic_List_Enumerator_byte___MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)local_88,
                              (MethodInfo_4C2BB60 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext), bVar8) {
      System_Collections_Generic_Dictionary_byte__object___Remove
                ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,(uint8_t)local_78,
                 (MethodInfo_49C9B60 *)
                 MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
    }
    System_Collections_Generic_List_Enumerator_byte___Dispose
              ((System_Collections_Generic_List_Enumerator_T__o *)local_88,
               (MethodInfo_4C2BB50 *)MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
  }
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_b8,
             (MethodInfo_4CA11D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
            );
  obj = (Il2CppObject *)(local_70->fields).logger;
  pSVar9 = Photon_Voice_VoiceClient__channelStr(local_70,channel,method_00);
  pSVar9 = System_String__Concat_5301f10("[PV] Remote voices for channel ",pSVar9," cleared",(MethodInfo *)0x0)
  ;
  pMVar13 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar13->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_058159a6;
label_058158e5:
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_058158f2;
label_058159bb:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar13->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_058158e5;
label_058159a6:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_058159bb;
label_058158f2:
    pIVar11 = (pMVar13->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar11->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (obj != (Il2CppObject *)0x0) {
    uVar6 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = obj->klass;
    uVar12 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar7 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar11->vtable + (*(int *)((long)&pIVar7->offset + lVar14) + 2);
          goto label_05815a02;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar12 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05815a02:
    (*pVVar10->methodPtr)(obj,pSVar9,uVar6,pVVar10->method);
    return;
  }
label_058159e6:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$clearRemoteVoicesInChannelForPlayer
// il2cpp: void Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer (Photon_Voice_VoiceClient_o* __this, int32_t channelId, int32_t playerId, const MethodInfo* method);
// 0x5815af0
// eh: try 0x5815cdf..0x5815e65 -> pad 0x5815e6e (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5815e8e..0x5815e93 -> pad 0x5815eb8 cleanup
// eh: try 0x5815ebb..0x5815ec5 -> pad 0x5815f22 catch (...) [compiler noexcept guard]
// eh: try 0x5815ee3..0x5815ee8 -> pad 0x5815f0d cleanup
// eh: try 0x5815f10..0x5815f1a -> pad 0x5815f22 catch (...) [compiler noexcept guard]
// asm: 53 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5815cb7: jmp 0x5815cdb
// asm:   0x5815d3e: nop 
// asm:   0x5815e6a: jmp 0x5815e76
// asm:   0x5815e6c: jmp 0x5815e76
// asm:   0x5815e6e: jmp 0x5815e76
// asm:   0x5815e70: jmp 0x5815e76
// asm:   0x5815e72: jmp 0x5815e76
// asm:   0x5815e74: jmp 0x5815e76
// asm:   0x5815e76: mov rbp, rax
// asm:   0x5815e79: cmp edx, 1
// asm:   0x5815e7c: jne 0x5815ebb
// asm:   0x5815e7e: mov rdi, rbp
// asm:   0x5815e81: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5815e86: mov rbp, qword ptr [rax]
// asm:   0x5815e89: mov qword ptr [rsp + 0x38], rbp
// asm:   0x5815e8e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815e93: lea rax, [rip + 0x1a797b6]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose
// asm:   0x5815e9a: mov rsi, qword ptr [rax]
// asm:   0x5815e9d: lea rdi, [rsp + 0x10]
// asm:   0x5815ea2: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5815ea7: test rbp, rbp
// asm:   0x5815eaa: je 0x5815cff
// asm:   0x5815eb0: mov rdi, rbp
// asm:   0x5815eb3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815eb8: mov rbp, rax
// asm:   0x5815ebb: lea rdi, [rsp + 0x38]
// asm:   0x5815ec0: call 0x2fccee0  ; il2cpp_runtime_helper_02fccee0()
// asm:   0x5815ec5: jmp 0x5815f1a
// asm:   0x5815ec7: jmp 0x5815ecb
// asm:   0x5815ec9: jmp 0x5815ecb
// asm:   0x5815ecb: mov rbp, rax
// asm:   0x5815ece: cmp edx, 1
// asm:   0x5815ed1: jne 0x5815f10
// asm:   0x5815ed3: mov rdi, rbp
// asm:   0x5815ed6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5815edb: mov rbx, qword ptr [rax]
// asm:   0x5815ede: mov qword ptr [rsp + 0x38], rbx
// asm:   0x5815ee3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5815ee8: lea rax, [rip + 0x1a779c1]  ; MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose
// asm:   0x5815eef: mov rsi, qword ptr [rax]
// asm:   0x5815ef2: lea rdi, [rsp + 0x60]
// asm:   0x5815ef7: call 0x4d2bb50  ; System_Collections_Generic_List_Enumerator_byte___Dispose()
// asm:   0x5815efc: test rbx, rbx
// asm:   0x5815eff: je 0x5815e2b
// asm:   0x5815f05: mov rdi, rbx
// asm:   0x5815f08: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5815f0d: mov rbp, rax
// asm:   0x5815f10: lea rdi, [rsp + 0x38]
// asm:   0x5815f15: call 0x2fccf10  ; il2cpp_runtime_helper_02fccf10()
// asm:   0x5815f1a: mov rdi, rbp
// asm:   0x5815f1d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5815f22: mov rdi, rax
// asm:   0x5815f25: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer
               (Photon_Voice_VoiceClient_o *__this,int32_t channelId,int32_t playerId,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Byte_array *pSVar3;
  System_Action_o *pSVar4;
  uint8_t item;
  Photon_Voice_RemoteVoice_o *pPVar5;
  bool bVar6;
  System_Collections_Generic_List_byte__o *__this_01;
  MethodInfo *pMVar7;
  System_Collections_Generic_Dictionary_byte__object__o *local_a0;
  undefined1 local_98 [8];
  undefined1 *puStack_90;
  Il2CppObject *local_88;
  Photon_Voice_RemoteVoice_o *pPStack_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  Il2CppObject *local_60;
  Photon_Voice_RemoteVoice_o *pPStack_58;
  int32_t local_50;
  undefined4 uStack_4c;
  System_Collections_Generic_List_Enumerator_T__o local_48;
  
  if (Il2CppMethodInitialized_07544e97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    Il2CppMethodInitialized_07544e97 = '\x01';
  }
  local_88 = (Il2CppObject *)0x0;
  pPStack_80 = (Photon_Voice_RemoteVoice_o *)0x0;
  local_98 = (undefined1  [8])0x0;
  puStack_90 = (undefined1 *)0x0;
  local_78._0_4_ = 0;
  local_78._4_4_ = 0;
  local_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_48.fields._index = 0;
  local_48.fields._version = 0;
  local_48.fields._current = (Il2CppObject *)0x0;
  local_a0 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    bVar6 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                      (__this_00,playerId,(Il2CppObject **)&local_a0,
                       (MethodInfo_4A114B0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue
                      );
    if (!bVar6) {
      return;
    }
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
    System_Collections_Generic_List_byte____ctor
              (__this_01,(MethodInfo_51E1FA0 *)MethodInfo_System_Collections_Generic_List_byte_ctor);
    if (local_a0 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_70,local_a0,
                 (MethodInfo_49C8940 *)
                 MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
      local_78._0_4_ = local_50;
      local_78._4_4_ = uStack_4c;
      local_88 = local_60;
      pPStack_80 = pPStack_58;
      local_98 = (undefined1  [8])local_70._0_8_;
      puStack_90 = (undefined1 *)local_70._8_8_;
      local_70._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
      local_70._8_8_ = local_98;
      if (__this_01 == (System_Collections_Generic_List_byte__o *)0x0) {
        while (pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
              bVar6 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98,
                                 (MethodInfo_4C94560 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                ), pPVar5 = pPStack_80, bVar6) {
          if (pPStack_80 == (Photon_Voice_RemoteVoice_o *)0x0) {
label_05815e3f:
            ThrowNullReferenceException();
          }
          if ((pPStack_80->fields).channelId == channelId) {
            pSVar4 = (pPStack_80->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
            if (pSVar4 != (System_Action_o *)0x0) {
              pMVar7 = (MethodInfo *)(pSVar4->fields).method;
              (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code);
            }
            Photon_Voice_RemoteVoice__Dispose(pPVar5,pMVar7);
label_05815e60:
            ThrowNullReferenceException();
          }
        }
      }
      else {
        while (pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
              bVar6 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98,
                                 (MethodInfo_4C94560 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                ), pPVar5 = pPStack_80, bVar6) {
          if (pPStack_80 == (Photon_Voice_RemoteVoice_o *)0x0) goto label_05815e3f;
          if ((pPStack_80->fields).channelId == channelId) {
            item = (uint8_t)local_88;
            pSVar4 = (pPStack_80->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
            if (pSVar4 != (System_Action_o *)0x0) {
              pMVar7 = (MethodInfo *)(pSVar4->fields).method;
              (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code);
            }
            Photon_Voice_RemoteVoice__Dispose(pPVar5,pMVar7);
            pMVar7 = MethodInfo_System_Collections_Generic_List_byte_Add;
            piVar1 = &(__this_01->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar3 = (__this_01->fields)._items;
            if (pSVar3 == (System_Byte_array *)0x0) goto label_05815e60;
            uVar2 = (__this_01->fields)._size;
            if (uVar2 < (uint)pSVar3->max_length) {
              (__this_01->fields)._size = uVar2 + 1;
              pSVar3->m_Items[(int)uVar2] = item;
            }
            else {
              System_Collections_Generic_List_byte___AddWithResize
                        (__this_01,item,(MethodInfo_51E28B0 *)pMVar7->klass->rgctx_data[0xe].method);
            }
          }
        }
      }
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_98,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      if (__this_01 != (System_Collections_Generic_List_byte__o *)0x0) {
        System_Collections_Generic_List_byte___GetEnumerator
                  (&local_48,__this_01,
                   (MethodInfo_51E36A0 *)MethodInfo_System_Collections_Generic_List_byte_GetEnumerator);
        local_70._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        local_70._8_8_ = &local_48;
        while( true ) {
          bVar6 = System_Collections_Generic_List_Enumerator_byte___MoveNext
                            (&local_48,
                             (MethodInfo_4C2BB60 *)
                             MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
          if (!bVar6) {
            System_Collections_Generic_List_Enumerator_byte___Dispose
                      (&local_48,
                       (MethodInfo_4C2BB50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
            return;
          }
          if (local_a0 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
          System_Collections_Generic_Dictionary_byte__object___Remove
                    (local_a0,(uint8_t)local_48.fields._current,
                     (MethodInfo_49C9B60 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
        }
        ThrowNullReferenceException();
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onJoinChannel
// il2cpp: void Photon_Voice_VoiceClient__onJoinChannel (Photon_Voice_VoiceClient_o* __this, int32_t channelId, const MethodInfo* method);
// 0x5815f30
// eh: try 0x5816014..0x5816059 -> pad 0x5816062 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x581607a..0x581607f -> pad 0x58160a0 cleanup
// eh: try 0x58160a3..0x58160ad -> pad 0x58160b5 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5816009: nop dword ptr [rax]
// asm:   0x581605e: jmp 0x5816062
// asm:   0x5816060: jmp 0x5816062
// asm:   0x5816062: mov rbx, rax
// asm:   0x5816065: cmp edx, 1
// asm:   0x5816068: jne 0x58160a3
// asm:   0x581606a: mov rdi, rbx
// asm:   0x581606d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5816072: mov rbx, qword ptr [rax]
// asm:   0x5816075: mov qword ptr [rsp + 0x28], rbx
// asm:   0x581607a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581607f: lea rax, [rip + 0x1a782da]  ; MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose
// asm:   0x5816086: mov rsi, qword ptr [rax]
// asm:   0x5816089: lea rdi, [rsp + 0x10]
// asm:   0x581608e: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x5816093: test rbx, rbx
// asm:   0x5816096: je 0x581604d
// asm:   0x5816098: mov rdi, rbx
// asm:   0x581609b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58160a0: mov rbx, rax
// asm:   0x58160a3: lea rdi, [rsp + 0x28]
// asm:   0x58160a8: call 0x2fccf40  ; il2cpp_runtime_helper_02fccf40()
// asm:   0x58160ad: mov rdi, rbx
// asm:   0x58160b0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x58160b5: mov rdi, rax
// asm:   0x58160b8: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__onJoinChannel
               (Photon_Voice_VoiceClient_o *__this,int32_t channelId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  bool bVar1;
  MethodInfo *method_00;
  System_Collections_Generic_List_object__o *pSStack_40;
  System_Collections_Generic_List_Enumerator_T__o SStack_38;
  undefined8 uStack_20;
  System_Collections_Generic_List_Enumerator_T__o *pSStack_18;
  
  if (Il2CppMethodInitialized_07544e98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_LocalVoice_GetEnumerator);
    Il2CppMethodInitialized_07544e98 = '\x01';
  }
  pSStack_40 = (System_Collections_Generic_List_object__o *)0x0;
  SStack_38.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_38.fields._index = 0;
  SStack_38.fields._version = 0;
  SStack_38.fields._current = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).localVoicesPerChannel;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
label_05816059:
    ThrowNullReferenceException();
  }
  method_00 = MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue;
  bVar1 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                    (__this_00,channelId,(Il2CppObject **)&pSStack_40,
                     (MethodInfo_4A114B0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
  if (bVar1) {
    if (pSStack_40 == (System_Collections_Generic_List_object__o *)0x0) goto label_05816059;
    System_Collections_Generic_List_object___GetEnumerator
              (&SStack_38,pSStack_40,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_LocalVoice_GetEnumerator);
    uStack_20 = 0;
    pSStack_18 = &SStack_38;
    while( true ) {
      bVar1 = System_Collections_Generic_List_Enumerator_object___MoveNext
                        ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_38,
                         (MethodInfo_4C45C50 *)
                         MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_MoveNext);
      if (!bVar1) break;
      if ((Photon_Voice_LocalVoice_o *)SStack_38.fields._current == (Photon_Voice_LocalVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
                ((Photon_Voice_LocalVoice_o *)SStack_38.fields._current,
                 ((Photon_Voice_LocalVoice_Fields *)((long)SStack_38.fields._current + 0x10))->debugEchoMode,
                 ((Photon_Voice_LocalVoice_Fields *)((long)SStack_38.fields._current + 0x10))->targetPlayers_,
                 method_00);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_38,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose)
    ;
  }
  return;
}


// Photon.Voice.VoiceClient$$onJoinAllChannels
// il2cpp: void Photon_Voice_VoiceClient__onJoinAllChannels (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x58160c0
// eh: try 0x5816173..0x58161b9 -> pad 0x58161c2 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x58161d9..0x58161de -> pad 0x58161ff cleanup
// eh: try 0x5816202..0x581620a -> pad 0x5816212 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58161be: jmp 0x58161c2
// asm:   0x58161c0: jmp 0x58161c2
// asm:   0x58161c2: mov rbx, rax
// asm:   0x58161c5: cmp edx, 1
// asm:   0x58161c8: jne 0x5816202
// asm:   0x58161ca: mov rdi, rbx
// asm:   0x58161cd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58161d2: mov rbx, qword ptr [rax]
// asm:   0x58161d5: mov qword ptr [rsp], rbx
// asm:   0x58161d9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58161de: lea rax, [rip + 0x1a79423]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x58161e5: mov rsi, qword ptr [rax]
// asm:   0x58161e8: lea rdi, [rsp + 0x10]
// asm:   0x58161ed: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x58161f2: test rbx, rbx
// asm:   0x58161f5: je 0x58161ac
// asm:   0x58161f7: mov rdi, rbx
// asm:   0x58161fa: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58161ff: mov rbx, rax
// asm:   0x5816202: mov rdi, rsp
// asm:   0x5816205: call 0x2fccf70  ; il2cpp_runtime_helper_02fccf70()
// asm:   0x581620a: mov rdi, rbx
// asm:   0x581620d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5816212: mov rdi, rax
// asm:   0x5816215: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__onJoinAllChannels(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  MethodInfo *in_RCX;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_38;
  
  if (Il2CppMethodInitialized_07544e99 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e99 = '\x01';
  }
  SStack_38.fields._current.fields.key = (Il2CppObject *)0x0;
  SStack_38.fields._current.fields.value = (Il2CppObject *)0x0;
  SStack_38.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  SStack_38.fields._version = 0;
  SStack_38.fields._index = 0;
  SStack_38.fields._getEnumeratorRetType = 0;
  SStack_38.fields._36_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&SStack_38,__this_00,
             (MethodInfo_49C8940 *)
             MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
  while( true ) {
    bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&SStack_38,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    if (!bVar1) {
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                (&SStack_38,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
      return;
    }
    if ((Photon_Voice_LocalVoice_o *)SStack_38.fields._current.fields.value ==
        (Photon_Voice_LocalVoice_o *)0x0) break;
    Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
              ((Photon_Voice_LocalVoice_o *)SStack_38.fields._current.fields.value,
               ((Photon_Voice_LocalVoice_Fields *)((long)SStack_38.fields._current.fields.value + 0x10))->
               debugEchoMode,
               ((Photon_Voice_LocalVoice_Fields *)((long)SStack_38.fields._current.fields.value + 0x10))->
               targetPlayers_,in_RCX);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onLeaveChannel
// il2cpp: void Photon_Voice_VoiceClient__onLeaveChannel (Photon_Voice_VoiceClient_o* __this, int32_t channel, const MethodInfo* method);
// 0x5816220

void Photon_Voice_VoiceClient__onLeaveChannel
               (Photon_Voice_VoiceClient_o *__this,int32_t channel,MethodInfo *method)

{
  Photon_Voice_VoiceClient__clearRemoteVoicesInChannel(__this,channel,method);
  return;
}


// Photon.Voice.VoiceClient$$onLeaveAllChannels
// il2cpp: void Photon_Voice_VoiceClient__onLeaveAllChannels (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5816230

void Photon_Voice_VoiceClient__onLeaveAllChannels(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient__clearRemoteVoices(__this,method);
  return;
}


// Photon.Voice.VoiceClient$$onPlayerJoin
// il2cpp: void Photon_Voice_VoiceClient__onPlayerJoin (Photon_Voice_VoiceClient_o* __this, int32_t channelId, int32_t playerId, const MethodInfo* method);
// 0x5816240
// eh: try 0x5816323..0x5816367 -> pad 0x5816370 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5816388..0x581638d -> pad 0x58163ae cleanup
// eh: try 0x58163b1..0x58163bb -> pad 0x58163c3 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581636c: jmp 0x5816370
// asm:   0x581636e: jmp 0x5816370
// asm:   0x5816370: mov rbx, rax
// asm:   0x5816373: cmp edx, 1
// asm:   0x5816376: jne 0x58163b1
// asm:   0x5816378: mov rdi, rbx
// asm:   0x581637b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5816380: mov rbx, qword ptr [rax]
// asm:   0x5816383: mov qword ptr [rsp + 0x28], rbx
// asm:   0x5816388: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581638d: lea rax, [rip + 0x1a77fcc]  ; MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose
// asm:   0x5816394: mov rsi, qword ptr [rax]
// asm:   0x5816397: lea rdi, [rsp + 0x10]
// asm:   0x581639c: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x58163a1: test rbx, rbx
// asm:   0x58163a4: je 0x5816357
// asm:   0x58163a6: mov rdi, rbx
// asm:   0x58163a9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58163ae: mov rbx, rax
// asm:   0x58163b1: lea rdi, [rsp + 0x28]
// asm:   0x58163b6: call 0x2fccfa0  ; il2cpp_runtime_helper_02fccfa0()
// asm:   0x58163bb: mov rdi, rbx
// asm:   0x58163be: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x58163c3: mov rdi, rax
// asm:   0x58163c6: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__onPlayerJoin
               (Photon_Voice_VoiceClient_o *__this,int32_t channelId,int32_t playerId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  bool bVar1;
  MethodInfo *method_00;
  System_Collections_Generic_List_object__o *pSStack_50;
  System_Collections_Generic_List_Enumerator_T__o SStack_48;
  undefined8 uStack_30;
  System_Collections_Generic_List_Enumerator_T__o *pSStack_28;
  
  if (Il2CppMethodInitialized_07544e9a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_LocalVoice_GetEnumerator);
    Il2CppMethodInitialized_07544e9a = '\x01';
  }
  pSStack_50 = (System_Collections_Generic_List_object__o *)0x0;
  SStack_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_48.fields._index = 0;
  SStack_48.fields._version = 0;
  SStack_48.fields._current = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).localVoicesPerChannel;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
label_05816367:
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                    (__this_00,channelId,(Il2CppObject **)&pSStack_50,
                     (MethodInfo_4A114B0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_List_LocalVoice_TryGetValue);
  if (bVar1) {
    if (pSStack_50 == (System_Collections_Generic_List_object__o *)0x0) goto label_05816367;
    System_Collections_Generic_List_object___GetEnumerator
              (&SStack_48,pSStack_50,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_LocalVoice_GetEnumerator);
    uStack_30 = 0;
    pSStack_28 = &SStack_48;
    while( true ) {
      bVar1 = System_Collections_Generic_List_Enumerator_object___MoveNext
                        ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_48,
                         (MethodInfo_4C45C50 *)
                         MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_MoveNext);
      if (!bVar1) break;
      if ((Photon_Voice_LocalVoice_o *)SStack_48.fields._current == (Photon_Voice_LocalVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      Photon_Voice_LocalVoice__onPlayerJoin
                ((Photon_Voice_LocalVoice_o *)SStack_48.fields._current,playerId,method_00);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_48,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_LocalVoice_Dispose)
    ;
  }
  return;
}


// Photon.Voice.VoiceClient$$onPlayerJoin
// il2cpp: void Photon_Voice_VoiceClient__onPlayerJoin (Photon_Voice_VoiceClient_o* __this, int32_t playerId, const MethodInfo* method);
// 0x58163d0
// eh: try 0x5816483..0x58164c5 -> pad 0x58164ce (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x58164e5..0x58164ea -> pad 0x581650b cleanup
// eh: try 0x581650e..0x5816516 -> pad 0x581651e catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58164ca: jmp 0x58164ce
// asm:   0x58164cc: jmp 0x58164ce
// asm:   0x58164ce: mov rbx, rax
// asm:   0x58164d1: cmp edx, 1
// asm:   0x58164d4: jne 0x581650e
// asm:   0x58164d6: mov rdi, rbx
// asm:   0x58164d9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58164de: mov rbx, qword ptr [rax]
// asm:   0x58164e1: mov qword ptr [rsp], rbx
// asm:   0x58164e5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58164ea: lea rax, [rip + 0x1a79117]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x58164f1: mov rsi, qword ptr [rax]
// asm:   0x58164f4: lea rdi, [rsp + 0x10]
// asm:   0x58164f9: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x58164fe: test rbx, rbx
// asm:   0x5816501: je 0x58164b6
// asm:   0x5816503: mov rdi, rbx
// asm:   0x5816506: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x581650b: mov rbx, rax
// asm:   0x581650e: mov rdi, rsp
// asm:   0x5816511: call 0x2fccfd0  ; il2cpp_runtime_helper_02fccfd0()
// asm:   0x5816516: mov rdi, rbx
// asm:   0x5816519: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581651e: mov rdi, rax
// asm:   0x5816521: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__onPlayerJoin_57163d0
               (Photon_Voice_VoiceClient_o *__this,int32_t playerId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  bool bVar1;
  MethodInfo *method_00;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_48;
  
  if (Il2CppMethodInitialized_07544e9b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    Il2CppMethodInitialized_07544e9b = '\x01';
  }
  local_48.fields._current.fields.key = (Il2CppObject *)0x0;
  local_48.fields._current.fields.value = (Il2CppObject *)0x0;
  local_48.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_48.fields._version = 0;
  local_48.fields._index = 0;
  local_48.fields._getEnumeratorRetType = 0;
  local_48.fields._36_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&local_48,__this_00,
             (MethodInfo_49C8940 *)
             MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
  while( true ) {
    bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&local_48,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    if (!bVar1) {
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                (&local_48,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
      return;
    }
    if ((Photon_Voice_LocalVoice_o *)local_48.fields._current.fields.value == (Photon_Voice_LocalVoice_o *)0x0
       ) break;
    Photon_Voice_LocalVoice__onPlayerJoin
              ((Photon_Voice_LocalVoice_o *)local_48.fields._current.fields.value,playerId,method_00);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onPlayerLeave
// il2cpp: void Photon_Voice_VoiceClient__onPlayerLeave (Photon_Voice_VoiceClient_o* __this, int32_t channelId, int32_t playerId, const MethodInfo* method);
// 0x5816530

void Photon_Voice_VoiceClient__onPlayerLeave
               (Photon_Voice_VoiceClient_o *__this,int32_t channelId,int32_t playerId,MethodInfo *method)

{
  Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer(__this,channelId,playerId,method);
  return;
}


// Photon.Voice.VoiceClient$$onPlayerLeave
// il2cpp: void Photon_Voice_VoiceClient__onPlayerLeave (Photon_Voice_VoiceClient_o* __this, int32_t playerId, const MethodInfo* method);
// 0x5816540
// eh: try 0x581671e..0x5816896 -> pad 0x58168a0 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x58168be..0x58168c3 -> pad 0x58168e8 cleanup
// eh: try 0x58168eb..0x58168f5 -> pad 0x581694e catch (...) [compiler noexcept guard]
// eh: try 0x581690f..0x5816914 -> pad 0x5816939 cleanup
// eh: try 0x581693c..0x5816946 -> pad 0x581694e catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5816896: jmp 0x58168a6
// asm:   0x5816898: jmp 0x58168a6
// asm:   0x581689a: jmp 0x58168a6
// asm:   0x581689c: jmp 0x58168a6
// asm:   0x581689e: jmp 0x58168a6
// asm:   0x58168a0: jmp 0x58168a6
// asm:   0x58168a2: jmp 0x58168f7
// asm:   0x58168a4: jmp 0x58168f7
// asm:   0x58168a6: mov r14, rax
// asm:   0x58168a9: cmp edx, 1
// asm:   0x58168ac: jne 0x58168eb
// asm:   0x58168ae: mov rdi, r14
// asm:   0x58168b1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58168b6: mov rbp, qword ptr [rax]
// asm:   0x58168b9: mov qword ptr [rsp + 0x38], rbp
// asm:   0x58168be: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58168c3: lea rax, [rip + 0x1a78d86]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose
// asm:   0x58168ca: mov rsi, qword ptr [rax]
// asm:   0x58168cd: lea rdi, [rsp + 0x10]
// asm:   0x58168d2: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x58168d7: test rbp, rbp
// asm:   0x58168da: je 0x58167c7
// asm:   0x58168e0: mov rdi, rbp
// asm:   0x58168e3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58168e8: mov r14, rax
// asm:   0x58168eb: lea rdi, [rsp + 0x38]
// asm:   0x58168f0: call 0x2fcd000  ; il2cpp_runtime_helper_02fcd000()
// asm:   0x58168f5: jmp 0x5816946
// asm:   0x58168f7: mov r14, rax
// asm:   0x58168fa: cmp edx, 1
// asm:   0x58168fd: jne 0x581693c
// asm:   0x58168ff: mov rdi, r14
// asm:   0x5816902: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5816907: mov rbx, qword ptr [rax]
// asm:   0x581690a: mov qword ptr [rsp + 0x38], rbx
// asm:   0x581690f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5816914: lea rax, [rip + 0x1a76f95]  ; MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose
// asm:   0x581691b: mov rsi, qword ptr [rax]
// asm:   0x581691e: lea rdi, [rsp + 0x60]
// asm:   0x5816923: call 0x4d2bb50  ; System_Collections_Generic_List_Enumerator_byte___Dispose()
// asm:   0x5816928: test rbx, rbx
// asm:   0x581692b: je 0x581684d
// asm:   0x5816931: mov rdi, rbx
// asm:   0x5816934: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5816939: mov r14, rax
// asm:   0x581693c: lea rdi, [rsp + 0x38]
// asm:   0x5816941: call 0x2fcd030  ; il2cpp_runtime_helper_02fcd030()
// asm:   0x5816946: mov rdi, r14
// asm:   0x5816949: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x581694e: mov rdi, rax
// asm:   0x5816951: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__onPlayerLeave_5716540
               (Photon_Voice_VoiceClient_o *__this,int32_t playerId,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Action_o *pSVar3;
  System_Byte_array *pSVar4;
  uint8_t item;
  Photon_Voice_RemoteVoice_o *pPVar5;
  bool bVar6;
  System_Collections_Generic_List_byte__o *__this_01;
  MethodInfo *pMVar7;
  System_Collections_Generic_Dictionary_byte__object__o *pSStack_a0;
  undefined1 auStack_98 [8];
  undefined1 *puStack_90;
  Il2CppObject *pIStack_88;
  Photon_Voice_RemoteVoice_o *pPStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  Photon_Voice_RemoteVoice_o *pPStack_58;
  int32_t iStack_50;
  undefined4 uStack_4c;
  System_Collections_Generic_List_Enumerator_T__o SStack_48;
  
  if (Il2CppMethodInitialized_07544e9c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    Il2CppMethodInitialized_07544e9c = '\x01';
  }
  pSStack_a0 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
  pIStack_88 = (Il2CppObject *)0x0;
  pPStack_80 = (Photon_Voice_RemoteVoice_o *)0x0;
  auStack_98 = (undefined1  [8])0x0;
  puStack_90 = (undefined1 *)0x0;
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  SStack_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_48.fields._index = 0;
  SStack_48.fields._version = 0;
  SStack_48.fields._current = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    bVar6 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                      (__this_00,playerId,(Il2CppObject **)&pSStack_a0,
                       (MethodInfo_4A114B0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue
                      );
    if (!bVar6) {
      return;
    }
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
    System_Collections_Generic_List_byte____ctor
              (__this_01,(MethodInfo_51E1FA0 *)MethodInfo_System_Collections_Generic_List_byte_ctor);
    if (pSStack_a0 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_70,pSStack_a0,
                 (MethodInfo_49C8940 *)
                 MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
      uStack_78._0_4_ = iStack_50;
      uStack_78._4_4_ = uStack_4c;
      pIStack_88 = pIStack_60;
      pPStack_80 = pPStack_58;
      auStack_98 = (undefined1  [8])auStack_70._0_8_;
      puStack_90 = (undefined1 *)auStack_70._8_8_;
      auStack_70._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
      auStack_70._8_8_ = auStack_98;
      if (__this_01 == (System_Collections_Generic_List_byte__o *)0x0) {
        pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext;
        bVar6 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                           (MethodInfo_4C94560 *)
                           MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                          );
        pPVar5 = pPStack_80;
        if (bVar6) {
          if (pPStack_80 != (Photon_Voice_RemoteVoice_o *)0x0) {
            pSVar3 = (pPStack_80->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
            if (pSVar3 != (System_Action_o *)0x0) {
              pMVar7 = (MethodInfo *)(pSVar3->fields).method;
              (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code);
            }
            Photon_Voice_RemoteVoice__Dispose(pPVar5,pMVar7);
label_05816891:
            ThrowNullReferenceException();
          }
label_05816870:
          ThrowNullReferenceException();
        }
      }
      else {
        while (pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
              bVar6 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                 auStack_98,
                                 (MethodInfo_4C94560 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                ), pPVar5 = pPStack_80, bVar6) {
          if (pPStack_80 == (Photon_Voice_RemoteVoice_o *)0x0) goto label_05816870;
          item = (uint8_t)pIStack_88;
          pSVar3 = (pPStack_80->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
          if (pSVar3 != (System_Action_o *)0x0) {
            pMVar7 = (MethodInfo *)(pSVar3->fields).method;
            (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code);
          }
          Photon_Voice_RemoteVoice__Dispose(pPVar5,pMVar7);
          pMVar7 = MethodInfo_System_Collections_Generic_List_byte_Add;
          piVar1 = &(__this_01->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar4 = (__this_01->fields)._items;
          if (pSVar4 == (System_Byte_array *)0x0) goto label_05816891;
          uVar2 = (__this_01->fields)._size;
          if (uVar2 < (uint)pSVar4->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            pSVar4->m_Items[(int)uVar2] = item;
          }
          else {
            System_Collections_Generic_List_byte___AddWithResize
                      (__this_01,item,(MethodInfo_51E28B0 *)pMVar7->klass->rgctx_data[0xe].method);
          }
        }
      }
      System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                 (MethodInfo_4C94690 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      if (__this_01 != (System_Collections_Generic_List_byte__o *)0x0) {
        System_Collections_Generic_List_byte___GetEnumerator
                  (&SStack_48,__this_01,
                   (MethodInfo_51E36A0 *)MethodInfo_System_Collections_Generic_List_byte_GetEnumerator);
        auStack_70._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_70._8_8_ = &SStack_48;
        while( true ) {
          bVar6 = System_Collections_Generic_List_Enumerator_byte___MoveNext
                            (&SStack_48,
                             (MethodInfo_4C2BB60 *)
                             MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
          if (!bVar6) {
            System_Collections_Generic_List_Enumerator_byte___Dispose
                      (&SStack_48,
                       (MethodInfo_4C2BB50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
            return;
          }
          if (pSStack_a0 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
          System_Collections_Generic_Dictionary_byte__object___Remove
                    (pSStack_a0,(uint8_t)SStack_48.fields._current,
                     (MethodInfo_49C9B60 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
        }
        ThrowNullReferenceException();
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onVoiceInfo
// il2cpp: void Photon_Voice_VoiceClient__onVoiceInfo (Photon_Voice_VoiceClient_o* __this, int32_t channelId, int32_t playerId, uint8_t voiceId, uint8_t eventNumber, Photon_Voice_VoiceInfo_o info, const MethodInfo* method);
// 0x5816960
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5816cfb: test r14, r14
// asm:   0x5816cfe: jne 0x5817366
// asm:   0x5816d04: jmp 0x58173fa
// asm:   0x5816f62: test rbp, rbp
// asm:   0x5816f67: jmp 0x58173fa
// asm:   0x5816fee: nop 

void Photon_Voice_VoiceClient__onVoiceInfo
               (Photon_Voice_VoiceClient_o *__this,int32_t channelId,int32_t playerId,uint8_t voiceId,
               uint8_t eventNumber,Photon_Voice_VoiceInfo_o info,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__object__o *pSVar2;
  Il2CppObject *pIVar3;
  Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *pPVar4;
  System_Collections_Generic_Dictionary_Codec__int__o *__this_00;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Photon_Voice_RemoteVoiceOptions_o options;
  Photon_Voice_VoiceInfo_o info_00;
  uint8_t voiceId_00;
  int32_t playerId_00;
  int32_t channelId_00;
  bool bVar7;
  System_Collections_Generic_Dictionary_byte__RemoteVoice__o *__this_01;
  System_String_array *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  Photon_Voice_RemoteVoice_o *__this_02;
  Il2CppClass *pIVar11;
  VirtualInvokeData *pVVar12;
  ulong uVar13;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *pMVar14;
  long lVar15;
  MethodInfo *in_stack_fffffffffffffea8;
  uint8_t local_146;
  uint8_t local_145;
  int32_t local_144;
  System_Collections_Generic_Dictionary_byte__RemoteVoice__o *local_140;
  int32_t local_134;
  int32_t local_130;
  int32_t local_12c;
  void *local_128;
  void *pvStack_120;
  Photon_Voice_ILogger_o *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  void *local_e8;
  System_String_o *apSStack_e0 [2];
  System_Enum_o local_d0;
  int32_t local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  Il2CppObject *pIStack_90;
  void *local_88;
  void *pvStack_80;
  Photon_Voice_ILogger_o *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  void *local_48;
  System_String_o *pSStack_40;
  
  local_146 = voiceId;
  local_145 = eventNumber;
  if (Il2CppMethodInitialized_07544e9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Codec_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_RemoteVoice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    il2cpp_codegen_initialize_runtime_metadata(&" v#");
    il2cpp_codegen_initialize_runtime_metadata(&" Info received: ");
    il2cpp_codegen_initialize_runtime_metadata(&" p#");
    il2cpp_codegen_initialize_runtime_metadata(&" of player ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Remote ");
    il2cpp_codegen_initialize_runtime_metadata(&" ch#");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Info duplicate for voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" at channel ");
    il2cpp_codegen_initialize_runtime_metadata(&" ev=");
    Il2CppMethodInitialized_07544e9d = '\x01';
  }
  local_e8 = (void *)0x0;
  apSStack_e0[0] = (System_String_o *)0x0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = (Photon_Voice_ILogger_o *)0x0;
  uStack_110 = 0;
  local_128 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  local_144 = 0;
  local_140 = (System_Collections_Generic_Dictionary_byte__RemoteVoice__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_058173fa;
  bVar7 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                    (pSVar2,playerId,(Il2CppObject **)&local_140,
                     (MethodInfo_4A114B0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue
                    );
  if (!bVar7) {
    __this_01 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice);
    System_Collections_Generic_Dictionary_byte__object____ctor
              ((System_Collections_Generic_Dictionary_byte__object__o *)__this_01,
               (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
    local_140 = __this_01;
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_058173fa;
    System_Collections_Generic_Dictionary_int__object___set_Item
              (pSVar2,playerId,(Il2CppObject *)__this_01,
               (MethodInfo_4A0F720 *)
               MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_set_Item);
  }
  if (local_140 == (System_Collections_Generic_Dictionary_byte__RemoteVoice__o *)0x0) goto label_058173fa;
  bVar7 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                    ((System_Collections_Generic_Dictionary_byte__object__o *)local_140,local_146,
                     (MethodInfo_49C86C0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_ContainsKey);
  if (!bVar7) {
    pSVar8 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
    if (pSVar8 == (System_String_array *)0x0) goto label_058173fa;
    if ((int)pSVar8->max_length == 0) goto label_058173f5;
    pSVar8->m_Items[0] = " p#";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
    pSVar9 = Photon_Voice_VoiceClient__playerStr(__this,playerId,method_02);
    if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_058173f5;
    pSVar8->m_Items[1] = pSVar9;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
    if ((uint)pSVar8->max_length < 3) goto label_058173f5;
    pSVar8->m_Items[2] = " v#";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
    pSVar9 = System_Byte__ToString(&local_146,(MethodInfo *)0x0);
    if ((pSVar8->max_length & 0xfffffffc) == 0) goto label_058173f5;
    pSVar8->m_Items[3] = pSVar9;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 3);
    if ((uint)pSVar8->max_length < 5) goto label_058173f5;
    pSVar8->m_Items[4] = " ch#";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 4);
    local_12c = channelId;
    pSVar9 = Photon_Voice_VoiceClient__channelStr(__this,channelId,method_03);
    if ((uint)pSVar8->max_length < 6) goto label_058173f5;
    pSVar8->m_Items[5] = pSVar9;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 5);
    pSVar9 = System_String__Concat_5302910(pSVar8,(MethodInfo *)0x0);
    pIVar3 = (Il2CppObject *)(__this->fields).logger;
    pSVar8 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
    if (pSVar8 == (System_String_array *)0x0) goto label_058173fa;
    if ((int)pSVar8->max_length == 0) goto label_058173f5;
    pSVar8->m_Items[0] = "[PV] ";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
    if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_058173f5;
    pSVar8->m_Items[1] = pSVar9;
    local_130 = playerId;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
    pMVar14 = (MethodInfo *)" Info received: ";
    if ((uint)pSVar8->max_length < 3) goto label_058173f5;
    pSVar8->m_Items[2] = " Info received: ";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
    pSVar10 = Photon_Voice_VoiceInfo__ToString(&info,pMVar14);
    if ((pSVar8->max_length & 0xfffffffc) == 0) goto label_058173f5;
    pSVar8->m_Items[3] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 3);
    if ((uint)pSVar8->max_length < 5) goto label_058173f5;
    pSVar8->m_Items[4] = " ev=";
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 4);
    pSVar10 = System_Byte__ToString(&local_145,(MethodInfo *)0x0);
    if ((uint)pSVar8->max_length < 6) goto label_058173f5;
    pSVar8->m_Items[5] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 5);
    pSVar10 = System_String__Concat_5302910(pSVar8,(MethodInfo *)0x0);
    pMVar14 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar11 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_05816f48;
label_05816f85:
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_05816f51;
label_05816f96:
      il2cpp_codegen_runtime_class_init(pIVar11);
      pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    else {
      pIVar11 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05816f85;
label_05816f48:
      if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_05816f96;
label_05816f51:
      pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      uVar5 = *(undefined8 *)pIVar11->static_fields;
      pIVar11 = pIVar3->klass;
      uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar6 = (pIVar11->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar15) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar12 = (VirtualInvokeData *)
                      &pIVar11->vtable[*(int *)((long)&pIVar6->offset + lVar15) + 2].methodPtr;
            goto label_05817025;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar13 * 0x10 != lVar15);
      }
      pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05817025:
      (*pVVar12->methodPtr)(pIVar3,pSVar10,uVar5,pVVar12->method);
      local_d0.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
      local_d0.monitor = (void *)0xffffffffffffffff;
      local_134 = info.fields._Codec_k__BackingField;
      local_c0 = info.fields._Codec_k__BackingField;
      pSVar10 = System_Enum__ToString(&local_d0,(MethodInfo *)0x0);
      pSVar9 = System_String__Concat_5301f10("[PV] Remote ",pSVar10,pSVar9,(MethodInfo *)0x0);
      local_118 = (__this->fields).logger;
      Il2CppCodeGenWriteBarrier(&local_118);
      apSStack_e0[0] = pSVar9;
      Il2CppCodeGenWriteBarrier(apSStack_e0);
      uStack_110 = CONCAT44(info.fields._SamplingRate_k__BackingField,info.fields._Codec_k__BackingField);
      local_108 = CONCAT44(info.fields._FrameDurationUs_k__BackingField,info.fields._Channels_k__BackingField)
      ;
      uStack_100 = CONCAT44(info.fields._Width_k__BackingField,info.fields._Bitrate_k__BackingField);
      local_f8 = CONCAT44(info.fields._FPS_k__BackingField,info.fields._Height_k__BackingField);
      uStack_f0 = CONCAT44(info.fields._36_4_,info.fields._KeyFrameInt_k__BackingField);
      local_e8 = (void *)CONCAT44(info.fields._UserData_k__BackingField._4_4_,
                                  info.fields._UserData_k__BackingField._0_4_);
      Il2CppCodeGenWriteBarrier(&local_e8);
      pvStack_120 = (void *)0x0;
      Il2CppCodeGenWriteBarrier(&pvStack_120);
      local_128 = (void *)0x0;
      Il2CppCodeGenWriteBarrier(&local_128);
      channelId_00 = local_12c;
      playerId_00 = local_130;
      pPVar4 = (__this->fields)._OnRemoteVoiceInfoAction_k__BackingField;
      if (pPVar4 != (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *)0x0) {
        (*(code *)(pPVar4->fields).invoke_impl)
                  ((pPVar4->fields).method_code,local_12c,local_130,local_146,&local_128,
                   (pPVar4->fields).method,info.fields._Codec_k__BackingField,
                   info.fields._Channels_k__BackingField,info.fields._Bitrate_k__BackingField,
                   info.fields._Height_k__BackingField,info.fields._KeyFrameInt_k__BackingField,
                   info.fields._UserData_k__BackingField._0_4_);
      }
      voiceId_00 = local_146;
      local_48 = local_e8;
      pSStack_40 = apSStack_e0[0];
      local_58 = local_f8;
      uStack_50 = uStack_f0;
      local_68 = local_108;
      uStack_60 = uStack_100;
      local_78 = local_118;
      uStack_70 = uStack_110;
      local_88 = local_128;
      pvStack_80 = pvStack_120;
      local_b8 = CONCAT44(info.fields._SamplingRate_k__BackingField,info.fields._Codec_k__BackingField);
      uStack_b0 = CONCAT44(info.fields._FrameDurationUs_k__BackingField,info.fields._Channels_k__BackingField)
      ;
      local_a8 = CONCAT44(info.fields._Width_k__BackingField,info.fields._Bitrate_k__BackingField);
      uStack_a0 = CONCAT44(info.fields._FPS_k__BackingField,info.fields._Height_k__BackingField);
      local_98 = CONCAT44(info.fields._36_4_,info.fields._KeyFrameInt_k__BackingField);
      pIStack_90 = (Il2CppObject *)
                   CONCAT44(info.fields._UserData_k__BackingField._4_4_,
                            info.fields._UserData_k__BackingField._0_4_);
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_RemoteVoice);
      options.fields._Decoder_k__BackingField._0_4_ = (int)pvStack_80;
      options.fields._OnRemoteVoiceRemoveAction_k__BackingField = local_88;
      options.fields._Decoder_k__BackingField._4_4_ = (int)((ulong)pvStack_80 >> 0x20);
      options.fields.logger._0_4_ = (int)local_78;
      options.fields.logger._4_4_ = (int)((ulong)local_78 >> 0x20);
      options.fields.voiceInfo.fields._Codec_k__BackingField = (int)uStack_70;
      options.fields.voiceInfo.fields._SamplingRate_k__BackingField = (int)((ulong)uStack_70 >> 0x20);
      options.fields.voiceInfo.fields._Channels_k__BackingField = (int)local_68;
      options.fields.voiceInfo.fields._FrameDurationUs_k__BackingField = (int)((ulong)local_68 >> 0x20);
      options.fields.voiceInfo.fields._Bitrate_k__BackingField = (int)uStack_60;
      options.fields.voiceInfo.fields._Width_k__BackingField = (int)((ulong)uStack_60 >> 0x20);
      options.fields.voiceInfo.fields._Height_k__BackingField = (undefined4)local_58;
      options.fields.voiceInfo.fields._FPS_k__BackingField = local_58._4_4_;
      options.fields.voiceInfo.fields._32_8_ = uStack_50;
      options.fields.voiceInfo.fields._UserData_k__BackingField = local_48;
      options.fields._logPrefix_k__BackingField = pSStack_40;
      info_00.fields._Channels_k__BackingField = (undefined4)uStack_b0;
      info_00.fields._FrameDurationUs_k__BackingField = uStack_b0._4_4_;
      info_00.fields._Codec_k__BackingField = (undefined4)local_b8;
      info_00.fields._SamplingRate_k__BackingField = local_b8._4_4_;
      info_00.fields._Bitrate_k__BackingField = (undefined4)local_a8;
      info_00.fields._Width_k__BackingField = local_a8._4_4_;
      info_00.fields._Height_k__BackingField = (undefined4)uStack_a0;
      info_00.fields._FPS_k__BackingField = uStack_a0._4_4_;
      info_00.fields._32_8_ = local_98;
      info_00.fields._UserData_k__BackingField = pIStack_90;
      Photon_Voice_RemoteVoice___ctor
                (__this_02,__this,options,channelId_00,playerId_00,voiceId_00,info_00,0,
                 in_stack_fffffffffffffea8);
      if (local_140 != (System_Collections_Generic_Dictionary_byte__RemoteVoice__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  ((System_Collections_Generic_Dictionary_byte__object__o *)local_140,local_146,
                   (Il2CppObject *)__this_02,
                   (MethodInfo_49C8480 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_set_Item);
        __this_00 = (__this->fields).remoteVoiceDelayFramesPerCodec;
        if (__this_00 != (System_Collections_Generic_Dictionary_Codec__int__o *)0x0) {
          bVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,local_134,
                             &local_144,
                             (MethodInfo_4A4F1D0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_Codec_int_TryGetValue);
          if (!bVar7) {
            return;
          }
          if (__this_02 != (Photon_Voice_RemoteVoice_o *)0x0) {
            (__this_02->fields)._DelayFrames_k__BackingField = local_144;
            return;
          }
        }
      }
    }
    goto label_058173fa;
  }
  if ((__this->fields)._SuppressInfoDuplicateWarning_k__BackingField != false) {
    return;
  }
  pIVar3 = (Il2CppObject *)(__this->fields).logger;
  pSVar8 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (pSVar8 == (System_String_array *)0x0) goto label_058173fa;
  if ((int)pSVar8->max_length == 0) {
label_058173f5:
    ThrowIndexOutOfRangeException();
  }
  pSVar8->m_Items[0] = "[PV] Info duplicate for voice #";
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
  pSVar9 = System_Byte__ToString(&local_146,(MethodInfo *)0x0);
  if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_058173f5;
  pSVar8->m_Items[1] = pSVar9;
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
  if ((uint)pSVar8->max_length < 3) goto label_058173f5;
  pSVar8->m_Items[2] = " of player ";
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
  pSVar9 = Photon_Voice_VoiceClient__playerStr(__this,playerId,method_00);
  if ((pSVar8->max_length & 0xfffffffc) == 0) goto label_058173f5;
  pSVar8->m_Items[3] = pSVar9;
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 3);
  if ((uint)pSVar8->max_length < 5) goto label_058173f5;
  pSVar8->m_Items[4] = " at channel ";
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 4);
  pSVar9 = Photon_Voice_VoiceClient__channelStr(__this,channelId,method_01);
  if ((uint)pSVar8->max_length < 6) goto label_058173f5;
  pSVar8->m_Items[5] = pSVar9;
  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 5);
  pSVar9 = System_String__Concat_5302910(pSVar8,(MethodInfo *)0x0);
  pMVar14 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_05816cd9;
label_05817326:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_05816ce6;
label_0581733b:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05817326;
label_05816cd9:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0581733b;
label_05816ce6:
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = pIVar3->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar6 = (pIVar11->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar12 = (VirtualInvokeData *)
                    &pIVar11->vtable[*(int *)((long)&pIVar6->offset + lVar15) + 1].methodPtr;
          goto label_058173d4;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar13 * 0x10 != lVar15);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058173d4:
    (*pVVar12->methodPtr)(pIVar3,pSVar9,uVar5,pVVar12->method);
    return;
  }
label_058173fa:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onVoiceRemove
// il2cpp: void Photon_Voice_VoiceClient__onVoiceRemove (Photon_Voice_VoiceClient_o* __this, int32_t playerId, System_Byte_array* voiceIds, const MethodInfo* method);
// 0x5817510
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5817850: test rbp, rbp
// asm:   0x5817859: jmp 0x5817c9b
// asm:   0x5817984: test rbp, rbp
// asm:   0x5817987: jne 0x58179df
// asm:   0x5817989: jmp 0x5817c9b
// asm:   0x5817be3: test rbp, rbp
// asm:   0x5817be6: je 0x5817c9b
// asm:   0x5817c1d: nop dword ptr [rax]

void Photon_Voice_VoiceClient__onVoiceRemove
               (Photon_Voice_VoiceClient_o *__this,int32_t playerId,System_Byte_array *voiceIds,
               MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Action_o *pSVar6;
  MethodInfo *pMVar7;
  Photon_Voice_RemoteVoice_o *__this_01;
  bool bVar8;
  ulong uVar9;
  System_String_array *pSVar10;
  System_String_o *pSVar11;
  MethodInfo *pMVar12;
  Il2CppClass *pIVar13;
  VirtualInvokeData *pVVar14;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  long lVar15;
  ulong uVar16;
  uint8_t uStack_45;
  int32_t iStack_44;
  Photon_Voice_RemoteVoice_o *pPStack_40;
  System_Collections_Generic_Dictionary_byte__object__o *pSStack_38;
  
  if (Il2CppMethodInitialized_07544e9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" not found when trying to remove voice(s)");
    il2cpp_codegen_initialize_runtime_metadata(&" removed");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Remote voice list of player ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Remote voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" of player ");
    il2cpp_codegen_initialize_runtime_metadata(&" not found when trying to remove");
    il2cpp_codegen_initialize_runtime_metadata(&" at channel ");
    Il2CppMethodInitialized_07544e9e = '\x01';
  }
  uStack_45 = 0;
  pPStack_40 = (Photon_Voice_RemoteVoice_o *)0x0;
  pSStack_38 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_05817c9b;
  bVar8 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                    (__this_00,playerId,(Il2CppObject **)&pSStack_38,
                     (MethodInfo_4A114B0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue
                    );
  if (bVar8) {
    iStack_44 = playerId;
    if (voiceIds != (System_Byte_array *)0x0) {
      if ((int)voiceIds->max_length < 1) {
        return;
      }
      uVar9 = voiceIds->max_length & 0xffffffff;
      uVar16 = 0;
      do {
        if (uVar9 <= uVar16) goto label_05817cd4;
        uStack_45 = voiceIds->m_Items[uVar16];
        if (pSStack_38 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
        bVar8 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                          (pSStack_38,uStack_45,(Il2CppObject **)&pPStack_40,
                           (MethodInfo_49CA240 *)
                           MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue);
        if (bVar8) {
          if (pSStack_38 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) break;
          System_Collections_Generic_Dictionary_byte__object___Remove
                    (pSStack_38,uStack_45,
                     (MethodInfo_49C9B60 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_Remove);
          pIVar3 = (Il2CppObject *)(__this->fields).logger;
          pSVar10 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
          if (pSVar10 == (System_String_array *)0x0) break;
          if ((int)pSVar10->max_length == 0) {
label_05817cd4:
            ThrowIndexOutOfRangeException();
          }
          pSVar10->m_Items[0] = "[PV] Remote voice #";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
          pSVar11 = System_Byte__ToString(&uStack_45,(MethodInfo *)0x0);
          if ((pSVar10->max_length & 0xfffffffe) == 0) goto label_05817cd4;
          pSVar10->m_Items[1] = pSVar11;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
          if ((uint)pSVar10->max_length < 3) goto label_05817cd4;
          pSVar10->m_Items[2] = " of player ";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
          pSVar11 = Photon_Voice_VoiceClient__playerStr(__this,iStack_44,method_01);
          if ((pSVar10->max_length & 0xfffffffc) == 0) goto label_05817cd4;
          pSVar10->m_Items[3] = pSVar11;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
          if ((uint)pSVar10->max_length < 5) goto label_05817cd4;
          pSVar10->m_Items[4] = " at channel ";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 4);
          if (pPStack_40 == (Photon_Voice_RemoteVoice_o *)0x0) break;
          pSVar11 = Photon_Voice_VoiceClient__channelStr(__this,(pPStack_40->fields).channelId,method_02);
          if ((uint)pSVar10->max_length < 6) goto label_05817cd4;
          pSVar10->m_Items[5] = pSVar11;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 5);
          if ((uint)pSVar10->max_length < 7) goto label_05817cd4;
          pSVar10->m_Items[6] = " removed";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 6);
          pMVar12 = (MethodInfo *)System_String__Concat_5302910(pSVar10,(MethodInfo *)0x0);
          pMVar7 = MethodInfo_System_Array_Empty_object;
          if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
            il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
            pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
            if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_0581782e;
label_05817a52:
            pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
            if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_0581783b;
label_05817a67:
            il2cpp_codegen_runtime_class_init(pIVar13);
            pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
            bVar1 = (pIVar13->_2).bitflags1;
          }
          else {
            pIVar13 = *(Il2CppClass **)
                       ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10)
            ;
            if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_05817a52;
label_0581782e:
            if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_05817a67;
label_0581783b:
            pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
            bVar1 = (pIVar13->_2).bitflags1;
          }
          if ((bVar1 & 1) == 0) {
            pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
          }
          if (pIVar3 == (Il2CppObject *)0x0) break;
          uVar4 = *(undefined8 *)pIVar13->static_fields;
          pIVar13 = pIVar3->klass;
          uVar9 = (ulong)(pIVar13->_2).interface_offsets_count;
          if (uVar9 != 0) {
            pIVar5 = (pIVar13->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
                  (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
                pVVar14 = (VirtualInvokeData *)
                          &pIVar13->vtable[*(int *)((long)&pIVar5->offset + lVar15) + 2].methodPtr;
                goto label_05817b2f;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar9 * 0x10 != lVar15);
          }
          pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05817b2f:
          (*pVVar14->methodPtr)(pIVar3,pMVar12,uVar4,pVVar14->method);
          __this_01 = pPStack_40;
          if (pPStack_40 == (Photon_Voice_RemoteVoice_o *)0x0) break;
          pSVar6 = (pPStack_40->fields).options.fields._OnRemoteVoiceRemoveAction_k__BackingField;
          if (pSVar6 != (System_Action_o *)0x0) {
            pMVar12 = (MethodInfo *)(pSVar6->fields).method;
            (*(code *)(pSVar6->fields).invoke_impl)((pSVar6->fields).method_code);
          }
          Photon_Voice_RemoteVoice__Dispose(__this_01,pMVar12);
        }
        else {
          pIVar3 = (Il2CppObject *)(__this->fields).logger;
          pSVar10 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
          if (pSVar10 == (System_String_array *)0x0) break;
          if ((int)pSVar10->max_length == 0) goto label_05817cd4;
          pSVar10->m_Items[0] = "[PV] Remote voice #";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
          pSVar11 = System_Byte__ToString(&uStack_45,(MethodInfo *)0x0);
          if ((pSVar10->max_length & 0xfffffffe) == 0) goto label_05817cd4;
          pSVar10->m_Items[1] = pSVar11;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
          if ((uint)pSVar10->max_length < 3) goto label_05817cd4;
          pSVar10->m_Items[2] = " of player ";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
          pSVar11 = Photon_Voice_VoiceClient__playerStr(__this,iStack_44,method_03);
          if ((pSVar10->max_length & 0xfffffffc) == 0) goto label_05817cd4;
          pSVar10->m_Items[3] = pSVar11;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
          if ((uint)pSVar10->max_length < 5) goto label_05817cd4;
          pSVar10->m_Items[4] = " not found when trying to remove";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 4);
          pSVar11 = System_String__Concat_5302910(pSVar10,(MethodInfo *)0x0);
          pMVar12 = MethodInfo_System_Array_Empty_object;
          if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
            il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
            pIVar13 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
            if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_0581796a;
label_058179a7:
            pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
            if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_05817973;
label_058179b8:
            il2cpp_codegen_runtime_class_init(pIVar13);
            pIVar13 = (pMVar12->field7_0x38).rgctx_data[2].klass;
            bVar1 = (pIVar13->_2).bitflags1;
          }
          else {
            pIVar13 = *(Il2CppClass **)
                       ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10)
            ;
            if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_058179a7;
label_0581796a:
            if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_058179b8;
label_05817973:
            pIVar13 = (pMVar12->field7_0x38).rgctx_data[2].klass;
            bVar1 = (pIVar13->_2).bitflags1;
          }
          if ((bVar1 & 1) == 0) {
            pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
          }
          if (pIVar3 == (Il2CppObject *)0x0) break;
          uVar4 = *(undefined8 *)pIVar13->static_fields;
          pIVar13 = pIVar3->klass;
          uVar9 = (ulong)(pIVar13->_2).interface_offsets_count;
          if (uVar9 != 0) {
            pIVar5 = (pIVar13->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
                  (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
                pVVar14 = (VirtualInvokeData *)
                          &pIVar13->vtable[*(int *)((long)&pIVar5->offset + lVar15) + 1].methodPtr;
                goto label_05817b04;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar9 * 0x10 != lVar15);
          }
          pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05817b04:
          (*pVVar14->methodPtr)(pIVar3,pSVar11,uVar4,pVVar14->method);
        }
        uVar16 = uVar16 + 1;
        uVar2 = (uint)voiceIds->max_length;
        uVar9 = (ulong)uVar2;
        if ((long)(int)uVar2 <= (long)uVar16) {
          return;
        }
      } while( true );
    }
    goto label_05817c9b;
  }
  pIVar3 = (Il2CppObject *)(__this->fields).logger;
  pSVar11 = Photon_Voice_VoiceClient__playerStr(__this,playerId,method_00);
  pSVar11 = System_String__Concat_5301f10
                      ("[PV] Remote voice list of player ",pSVar11," not found when trying to remove voice(s)",(MethodInfo *)0x0);
  pMVar12 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar13 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_05817bc1;
label_05817c5b:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_05817bce;
label_05817c70:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_05817c5b;
label_05817bc1:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_05817c70;
label_05817bce:
    pIVar13 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar13->static_fields;
    pIVar13 = pIVar3->klass;
    uVar9 = (ulong)(pIVar13->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar5 = (pIVar13->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar14 = (VirtualInvokeData *)
                    &pIVar13->vtable[*(int *)((long)&pIVar5->offset + lVar15) + 1].methodPtr;
          goto label_05817cb6;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar9 * 0x10 != lVar15);
    }
    pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05817cb6:
    (*pVVar14->methodPtr)(pIVar3,pSVar11,uVar4,pVVar14->method);
    return;
  }
label_05817c9b:
  ThrowNullReferenceException();
}


// Photon.Voice.VoiceClient$$onFrame
// il2cpp: void Photon_Voice_VoiceClient__onFrame (Photon_Voice_VoiceClient_o* __this, int32_t playerId, uint8_t voiceId, uint8_t evNumber, Photon_Voice_FrameBuffer_o* receivedBytes, bool isLocalPlayer, const MethodInfo* method);
// 0x5817ce0
// asm: 11 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5817f19: test rbx, rbx
// asm:   0x5817f1c: jne 0x58181e5
// asm:   0x5817f22: jmp 0x5818352
// asm:   0x581802f: test r15, r15
// asm:   0x5818038: jmp 0x5818352
// asm:   0x58180ca: test r15, r15
// asm:   0x58180cd: jne 0x58182c3
// asm:   0x58180d3: jmp 0x5818352
// asm:   0x5818169: nop dword ptr [rax]
// asm:   0x5818183: jmp 0x581830f
// asm:   0x581821f: nop 

void Photon_Voice_VoiceClient__onFrame
               (Photon_Voice_VoiceClient_o *__this,int32_t playerId,uint8_t voiceId,uint8_t evNumber,
               Photon_Voice_FrameBuffer_o *receivedBytes,bool isLocalPlayer,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_Random_o *pSVar3;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  int iVar11;
  MethodInfo *pMVar12;
  ulong uVar13;
  int iVar14;
  MethodInfo *method_00;
  MethodInfo *method_01;
  Il2CppRuntimeInterfaceOffsetPair *pIVar15;
  System_Object_array *args;
  long lVar16;
  Il2CppObject *obj;
  uint8_t local_4d;
  int32_t local_4c;
  Photon_Voice_RemoteVoice_o *local_48;
  Il2CppObject *local_40;
  System_Collections_Generic_Dictionary_byte__object__o *local_38;
  
  local_4d = voiceId;
  if (Il2CppMethodInitialized_07544e9f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&" of player ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Frame event for voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" of not inited player ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Frame event for not inited voice #");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Debug Lost Sim: 1 packet dropped");
    Il2CppMethodInitialized_07544e9f = '\x01';
  }
  local_38 = (System_Collections_Generic_Dictionary_byte__object__o *)0x0;
  local_40 = (Il2CppObject *)0x0;
  local_4c = 0;
  local_48 = (Photon_Voice_RemoteVoice_o *)0x0;
  if (isLocalPlayer) {
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_05818352;
    bVar4 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (__this_00,voiceId,&local_40,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_TryGetValue);
    if (bVar4) {
      if ((local_40 == (Il2CppObject *)0x0) || (local_40[0xe].klass == (Il2CppClass *)0x0)) goto label_05818352;
      bVar4 = System_Collections_Generic_Dictionary_byte__int___TryGetValue
                        ((System_Collections_Generic_Dictionary_byte__int__o *)local_40[0xe].klass,evNumber,
                         &local_4c,
                         (MethodInfo_49C6400 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_int_TryGetValue);
      if (bVar4) {
        iVar5 = System_Environment__get_TickCount((MethodInfo *)0x0);
        iVar6 = iVar5 - local_4c;
        iVar11 = iVar6 - (__this->fields).prevRtt;
        (__this->fields).prevRtt = iVar6;
        iVar14 = -iVar11;
        if (iVar14 < 0) {
          iVar14 = iVar11;
        }
        (__this->fields)._RoundTripTimeVariance_k__BackingField =
             ((__this->fields)._RoundTripTimeVariance_k__BackingField * 0x13 + iVar14) / 0x14;
        (__this->fields)._RoundTripTime_k__BackingField =
             ((__this->fields)._RoundTripTime_k__BackingField * 0x13 + iVar6) / 0x14;
      }
    }
  }
  if (0 < (__this->fields)._DebugLostPercent_k__BackingField) {
    pSVar3 = (__this->fields).rnd;
    if (pSVar3 == (System_Random_o *)0x0) goto label_05818352;
    iVar5 = (*(pSVar3->klass->vtable)._7_Next.methodPtr)(pSVar3,100,(pSVar3->klass->vtable)._7_Next.method);
    pMVar12 = MethodInfo_System_Array_Empty_object;
    if ((__this->fields)._DebugLostPercent_k__BackingField <= iVar5) goto label_05817f27;
    obj = (Il2CppObject *)(__this->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05817ef7;
label_058181a5:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05817f04;
label_058181ba:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_058181a5;
label_05817ef7:
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_058181ba;
label_05817f04:
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    pSVar7 = "[PV] Debug Lost Sim: 1 packet dropped";
    if ((bVar2 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      pSVar7 = "[PV] Debug Lost Sim: 1 packet dropped";
    }
    "[PV] Debug Lost Sim: 1 packet dropped" = pSVar7;
    if (obj == (Il2CppObject *)0x0) {
label_05818352:
      ThrowNullReferenceException();
    }
    args = *(System_Object_array **)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar13 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar15 = (pIVar9->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar15->interfaceType + lVar16) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar9->vtable + (*(int *)((long)&pIVar15->offset + lVar16) + 1);
          goto label_05818254;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05818254:
    pMVar12 = pVVar10->method;
    goto override_prt_5818341_f7dc6689;
  }
label_05817f27:
  piVar1 = &(__this->fields)._FramesReceived_k__BackingField;
  *piVar1 = *piVar1 + 1;
  __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
  if (__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto label_05818352;
  bVar4 = System_Collections_Generic_Dictionary_int__object___TryGetValue
                    (__this_01,playerId,(Il2CppObject **)&local_38,
                     (MethodInfo_4A114B0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_TryGetValue
                    );
  if (bVar4) {
    if (local_38 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_05818352;
    pMVar12 = MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue;
    bVar4 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (local_38,voiceId,(Il2CppObject **)&local_48,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_TryGetValue);
    if (bVar4) {
      if (local_48 != (Photon_Voice_RemoteVoice_o *)0x0) {
        Photon_Voice_RemoteVoice__receiveBytes(local_48,receivedBytes,evNumber,pMVar12);
        return;
      }
      goto label_05818352;
    }
    obj = (Il2CppObject *)(__this->fields).logger;
    pSVar7 = System_Byte__ToString(&local_4d,(MethodInfo *)0x0);
    pSVar8 = Photon_Voice_VoiceClient__playerStr(__this,playerId,method_01);
    pSVar7 = System_String__Concat_5302810
                       ("[PV] Frame event for not inited voice #",pSVar7," of player ",pSVar8,(MethodInfo *)0x0);
    pMVar12 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_058180a8;
label_05818283:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_058180b5;
label_05818298:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05818283;
label_058180a8:
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05818298;
label_058180b5:
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    }
    if (obj == (Il2CppObject *)0x0) goto label_05818352;
    args = *(System_Object_array **)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar13 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar15 = (pIVar9->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar15->interfaceType + lVar16) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0581831e;
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
  }
  else {
    obj = (Il2CppObject *)(__this->fields).logger;
    pSVar7 = System_Byte__ToString(&local_4d,(MethodInfo *)0x0);
    pSVar8 = Photon_Voice_VoiceClient__playerStr(__this,playerId,method_00);
    pSVar7 = System_String__Concat_5302810
                       ("[PV] Frame event for voice #",pSVar7," of not inited player ",pSVar8,(MethodInfo *)0x0);
    pMVar12 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0581800d;
label_058180f5:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0581801a;
label_0581810a:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_058180f5;
label_0581800d:
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0581810a;
label_0581801a:
      pIVar9 = (pMVar12->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar9->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    }
    if (obj == (Il2CppObject *)0x0) goto label_05818352;
    args = *(System_Object_array **)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar13 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar15 = (pIVar9->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar15->interfaceType + lVar16) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0581831e;
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05818334:
  pMVar12 = pVVar10->method;
override_prt_5818341_f7dc6689:
  (*pVVar10->methodPtr)(obj,pSVar7,args,pMVar12);
  return;
label_0581831e:
  pVVar10 = pIVar9->vtable + (*(int *)((long)&pIVar15->offset + lVar16) + 1);
  goto label_05818334;
}


// Photon.Voice.VoiceClient$$channelStr
// il2cpp: System_String_o* Photon_Voice_VoiceClient__channelStr (Photon_Voice_VoiceClient_o* __this, int32_t channelId, const MethodInfo* method);
// 0x5808340

System_String_o *
Photon_Voice_VoiceClient__channelStr(Photon_Voice_VoiceClient_o *__this,int32_t channelId,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  System_String_o *str2;
  System_String_o *str0;
  ulong uVar4;
  long lVar5;
  int32_t local_14;
  
  if (Il2CppMethodInitialized_07544ea0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&"(");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    Il2CppMethodInitialized_07544ea0 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).transport;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 4);
        goto label_058083f9;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,4);
label_058083f9:
  str2 = (*pVVar3->methodPtr)(obj,channelId,pVVar3->method);
  str0 = System_Int32__ToString(&local_14,(MethodInfo *)0x0);
  if (str2 != (System_String_o *)0x0) {
    str0 = System_String__Concat_5302810
                     (str0,"(",str2,")",(MethodInfo *)0x0);
  }
  return str0;
}


// Photon.Voice.VoiceClient$$playerStr
// il2cpp: System_String_o* Photon_Voice_VoiceClient__playerStr (Photon_Voice_VoiceClient_o* __this, int32_t playerId, const MethodInfo* method);
// 0x5817400

System_String_o *
Photon_Voice_VoiceClient__playerStr(Photon_Voice_VoiceClient_o *__this,int32_t playerId,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  System_String_o *str2;
  System_String_o *str0;
  ulong uVar4;
  long lVar5;
  int32_t local_14;
  
  if (Il2CppMethodInitialized_07544ea1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&"(");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    Il2CppMethodInitialized_07544ea1 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).transport;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 5);
        goto label_058174b9;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,5);
label_058174b9:
  str2 = (*pVVar3->methodPtr)(obj,playerId,pVVar3->method);
  str0 = System_Int32__ToString(&local_14,(MethodInfo *)0x0);
  if (str2 != (System_String_o *)0x0) {
    str0 = System_String__Concat_5302810
                     (str0,"(",str2,")",(MethodInfo *)0x0);
  }
  return str0;
}


// Photon.Voice.VoiceClient$$Dispose
// il2cpp: void Photon_Voice_VoiceClient__Dispose (Photon_Voice_VoiceClient_o* __this, const MethodInfo* method);
// 0x5818360
// fidelity: the machine code has facts this C leaves out:
//   virtual call through vtable slot 6
// eh: try 0x58184f4..0x58186ee -> pad 0x5818762 (+11 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x58186f9..0x5818703 -> pad 0x58187b9 catch (...) [compiler noexcept guard]
// eh: try 0x581872c..0x5818731 -> pad 0x581874c cleanup
// eh: try 0x581874f..0x581875c -> pad 0x58187b9 catch (...) [compiler noexcept guard]
// eh: try 0x581877a..0x581877f -> pad 0x58187a4 cleanup
// eh: try 0x58187a7..0x58187b1 -> pad 0x58187b9 catch (...) [compiler noexcept guard]
// asm: 72 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581867a: test r13d, r13d
// asm:   0x581867d: je 0x58185b0
// asm:   0x5818683: jmp 0x58186b6
// asm:   0x581868c: jmp 0x5818690
// asm:   0x581868e: jmp 0x5818690
// asm:   0x5818690: mov r12, rdx
// asm:   0x5818693: mov r13, rax
// asm:   0x5818696: cmp r12d, 1
// asm:   0x581869a: jne 0x58186f9
// asm:   0x581869c: mov rdi, r13
// asm:   0x581869f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x58186a4: mov r12, qword ptr [rax]
// asm:   0x58186a7: mov qword ptr [rsp + 8], r12
// asm:   0x58186ac: xor r13d, r13d
// asm:   0x58186af: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58186b4: jmp 0x5818659
// asm:   0x58186e1: mov rdi, r12
// asm:   0x58186e4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58186f3: mov r12, rdx
// asm:   0x58186f6: mov r13, rax
// asm:   0x58186f9: lea rdi, [rsp + 8]
// asm:   0x58186fe: call 0x2fcd090  ; il2cpp_runtime_helper_02fcd090()
// asm:   0x5818703: jmp 0x5818713
// asm:   0x5818705: jmp 0x581870d
// asm:   0x5818707: jmp 0x581870d
// asm:   0x5818709: jmp 0x581870d
// asm:   0x581870b: jmp 0x581870d
// asm:   0x581870d: mov r12, rdx
// asm:   0x5818710: mov r13, rax
// asm:   0x5818713: cmp r12d, 1
// asm:   0x5818717: jne 0x581874f
// asm:   0x5818719: mov rdi, r13
// asm:   0x581871c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5818721: mov rbx, qword ptr [rax]
// asm:   0x5818724: mov qword ptr [rsp + 0x90], rbx
// asm:   0x581872c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5818731: lea rax, [rip + 0x1a77008]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
// asm:   0x5818738: mov rsi, qword ptr [rax]
// asm:   0x581873b: lea rdi, [rsp + 0x30]
// asm:   0x5818740: call 0x4da11d0  ; System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose()
// asm:   0x5818745: test rbx, rbx
// asm:   0x5818748: je 0x58186ca
// asm:   0x581874a: jmp 0x581879c
// asm:   0x581874c: mov r13, rax
// asm:   0x581874f: lea rdi, [rsp + 0x90]
// asm:   0x5818757: call 0x2fcd0c0  ; il2cpp_runtime_helper_02fcd0c0()
// asm:   0x581875c: jmp 0x58187b1
// asm:   0x581875e: jmp 0x5818762
// asm:   0x5818760: jmp 0x5818762
// asm:   0x5818762: mov r13, rax
// asm:   0x5818765: cmp edx, 1
// asm:   0x5818768: jne 0x58187a7
// asm:   0x581876a: mov rdi, r13
// asm:   0x581876d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5818772: mov rbx, qword ptr [rax]
// asm:   0x5818775: mov qword ptr [rsp + 8], rbx
// asm:   0x581877a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x581877f: lea rax, [rip + 0x1a76e82]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose
// asm:   0x5818786: mov rsi, qword ptr [rax]
// asm:   0x5818789: lea rdi, [rsp + 0x60]
// asm:   0x581878e: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5818793: test rbx, rbx
// asm:   0x5818796: je 0x5818534
// asm:   0x581879c: mov rdi, rbx
// asm:   0x581879f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x58187a4: mov r13, rax
// asm:   0x58187a7: lea rdi, [rsp + 8]
// asm:   0x58187ac: call 0x2fcd060  ; il2cpp_runtime_helper_02fcd060()
// asm:   0x58187b1: mov rdi, r13
// asm:   0x58187b4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x58187b9: mov rdi, rax
// asm:   0x58187bc: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_VoiceClient__Dispose(Photon_Voice_VoiceClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  bool bVar1;
  MethodInfo *method_00;
  undefined1 auStack_f0 [16];
  Il2CppObject *pIStack_e0;
  Photon_Voice_RemoteVoice_o *pPStack_d8;
  int32_t iStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  Il2CppObject *pIStack_b8;
  Photon_Voice_RemoteVoice_o *pPStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_90;
  Il2CppObject *pIStack_88;
  Photon_Voice_RemoteVoice_o *pPStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_60;
  undefined1 auStack_58 [8];
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *pSStack_50;
  Il2CppObject *pIStack_48;
  Photon_Voice_RemoteVoice_o *pPStack_40;
  undefined8 uStack_38;
  
  if (Il2CppMethodInitialized_07544ea2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_LocalVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_int_Dictionary_byte_RemoteVoice_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_RemoteVoice_get_Value);
    Il2CppMethodInitialized_07544ea2 = '\x01';
  }
  pIStack_88 = (Il2CppObject *)0x0;
  pPStack_80 = (Photon_Voice_RemoteVoice_o *)0x0;
  auStack_98 = (undefined1  [8])0x0;
  pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  pIStack_b8 = (Il2CppObject *)0x0;
  pPStack_b0 = (Photon_Voice_RemoteVoice_o *)0x0;
  auStack_c8 = (undefined1  [8])0x0;
  uStack_c0._0_4_ = 0;
  uStack_c0._4_4_ = 0;
  uStack_a8._0_4_ = 0;
  uStack_a8._4_4_ = 0;
  pIStack_48 = (Il2CppObject *)0x0;
  pPStack_40 = (Photon_Voice_RemoteVoice_o *)0x0;
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)0x0;
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0;
  __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)(__this->fields).localVoices;
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,__this_00,
               (MethodInfo_49C8940 *)
               MethodInfo_System_Collections_Generic_Dictionary_byte_LocalVoice_GetEnumerator);
    uStack_78._0_4_ = iStack_d0;
    uStack_78._4_4_ = uStack_cc;
    pIStack_88 = pIStack_e0;
    pPStack_80 = pPStack_d8;
    auStack_98 = (undefined1  [8])auStack_f0._0_8_;
    pSStack_90 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
    auStack_f0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98;
    while (bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                             ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                              (MethodInfo_4C94560 *)
                              MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_MoveNext
                             ), bVar1) {
      if (pPStack_80 == (Photon_Voice_RemoteVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(((System_Collections_Generic_Dictionary_byte__object__c *)pPStack_80->klass)->vtable).
        _6_System_Collections_Generic_IDictionary_TKey_TValue__get_Keys.methodPtr)
                (pPStack_80,
                 (((System_Collections_Generic_Dictionary_byte__object__c *)pPStack_80->klass)->vtable).
                 _6_System_Collections_Generic_IDictionary_TKey_TValue__get_Keys.method);
    }
    System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
               (MethodInfo_4C94690 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_LocalVoice_Dispose);
    __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).remoteVoices;
    if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      System_Collections_Generic_Dictionary_int__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,__this_01,
                 (MethodInfo_4A0FBD0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_int_Dictionary_byte_RemoteVoice_GetEnumerator
                );
      uStack_a8._0_4_ = iStack_d0;
      uStack_a8._4_4_ = uStack_cc;
      pIStack_b8 = pIStack_e0;
      pPStack_b0 = pPStack_d8;
      auStack_c8 = (undefined1  [8])auStack_f0._0_8_;
      uStack_c0 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
      uStack_68 = 0;
      pSStack_60 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8;
      while( true ) {
        bVar1 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8,
                           (MethodInfo_4CA10B0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_MoveNext
                          );
        if (!bVar1) {
          System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8,
                     (MethodInfo_4CA11D0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Enumerator_int_Dictionary_byte_RemoteVoice_Dispose
                    );
          return;
        }
        if (pPStack_b0 == (Photon_Voice_RemoteVoice_o *)0x0) break;
        System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0,
                   (System_Collections_Generic_Dictionary_byte__object__o *)pPStack_b0,
                   (MethodInfo_49C8940 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_RemoteVoice_GetEnumerator);
        uStack_38._0_4_ = iStack_d0;
        uStack_38._4_4_ = uStack_cc;
        pIStack_48 = pIStack_e0;
        pPStack_40 = pPStack_d8;
        auStack_58 = (undefined1  [8])auStack_f0._0_8_;
        pSStack_50 = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f0._8_8_;
        auStack_f0._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_f0._8_8_ = (System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58;
        while (method_00 = 
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext,
              bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                 auStack_58,
                                 (MethodInfo_4C94560 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_MoveNext
                                ), bVar1) {
          if (pPStack_40 == (Photon_Voice_RemoteVoice_o *)0x0) {
            ThrowNullReferenceException();
          }
          Photon_Voice_RemoteVoice__Dispose(pPStack_40,method_00);
        }
        System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                   (MethodInfo_4C94690 *)
                   MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_RemoteVoice_Dispose);
      }
      ThrowNullReferenceException();
    }
  }
  ThrowNullReferenceException();
}


