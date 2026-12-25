// Type: Photon.Voice.Unity.RemoteVoiceLink
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/RemoteVoiceLink.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/RemoteVoiceLink.cs
// --------------------------------

// Photon.Voice.Unity.RemoteVoiceLink$$add_FloatFrameDecoded
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__add_FloatFrameDecoded (Photon_Voice_Unity_RemoteVoiceLink_o* __this, System_Action_FrameOut_float___o* value, const MethodInfo* method);
// 0x5831080

void Photon_Voice_Unity_RemoteVoiceLink__add_FloatFrameDecoded
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,System_Action_FrameOut_float___o *value,
               MethodInfo *method)

{
  System_Action_FrameOut_float___c *pSVar1;
  System_Action_FrameOut_float___o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_FrameOut_float___o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    Il2CppMethodInitialized_07544f63 = '\x01';
  }
  a = (__this->fields).FloatFrameDecoded;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_FrameOut_float;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).FloatFrameDecoded,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.RemoteVoiceLink$$remove_FloatFrameDecoded
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__remove_FloatFrameDecoded (Photon_Voice_Unity_RemoteVoiceLink_o* __this, System_Action_FrameOut_float___o* value, const MethodInfo* method);
// 0x5831120

void Photon_Voice_Unity_RemoteVoiceLink__remove_FloatFrameDecoded
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,System_Action_FrameOut_float___o *value,
               MethodInfo *method)

{
  System_Action_FrameOut_float___c *pSVar1;
  System_Action_FrameOut_float___o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_FrameOut_float___o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    Il2CppMethodInitialized_07544f64 = '\x01';
  }
  source = (__this->fields).FloatFrameDecoded;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_FrameOut_float;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(__this->fields).FloatFrameDecoded,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.RemoteVoiceLink$$add_RemoteVoiceRemoved
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved (Photon_Voice_Unity_RemoteVoiceLink_o* __this, System_Action_o* value, const MethodInfo* method);
// 0x58311c0

void Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,System_Action_o *value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544f65 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_07544f65 = '\x01';
  }
  a = (__this->fields).RemoteVoiceRemoved;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).RemoteVoiceRemoved,value_00,a);
    bVar2 = pSVar1 == a;
    a = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.Unity.RemoteVoiceLink$$remove_RemoteVoiceRemoved
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__remove_RemoteVoiceRemoved (Photon_Voice_Unity_RemoteVoiceLink_o* __this, System_Action_o* value, const MethodInfo* method);
// 0x5831250

void Photon_Voice_Unity_RemoteVoiceLink__remove_RemoteVoiceRemoved
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,System_Action_o *value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  System_Delegate_o *value_00;
  System_Action_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544f66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_07544f66 = '\x01';
  }
  source = (__this->fields).RemoteVoiceRemoved;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((System_Action_c *)value_00->klass != TypeInfo_System_Action)) break;
    pSVar1 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(__this->fields).RemoteVoiceRemoved,value_00,source);
    bVar2 = pSVar1 == source;
    source = pSVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Voice.Unity.RemoteVoiceLink$$.ctor
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink___ctor (Photon_Voice_Unity_RemoteVoiceLink_o* __this, Photon_Voice_VoiceInfo_o info, int32_t playerId, uint8_t voiceId, int32_t channelId, Photon_Voice_RemoteVoiceOptions_o* options, const MethodInfo* method);
// 0x58312e0

void Photon_Voice_Unity_RemoteVoiceLink___ctor
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,Photon_Voice_VoiceInfo_o info,int32_t playerId,
               uint8_t voiceId,int32_t channelId,Photon_Voice_RemoteVoiceOptions_o *options,MethodInfo *method
               )

{
  System_Action_FrameOut_float___o *__this_00;
  System_Action_o *__this_01;
  
  if (Il2CppMethodInitialized_07544f67 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnDecodedFrameFloatAction);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnRemoteVoiceRemoveAction);
    Il2CppMethodInitialized_07544f67 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).VoiceInfo.fields._KeyFrameInt_k__BackingField = info.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this->fields).VoiceInfo.fields.field_0x24 = info.fields._36_4_;
  (__this->fields).VoiceInfo.fields._UserData_k__BackingField = info.fields._UserData_k__BackingField;
  (__this->fields).VoiceInfo.fields._Bitrate_k__BackingField = info.fields._Bitrate_k__BackingField;
  (__this->fields).VoiceInfo.fields._Width_k__BackingField = info.fields._Width_k__BackingField;
  (__this->fields).VoiceInfo.fields._Height_k__BackingField = info.fields._Height_k__BackingField;
  (__this->fields).VoiceInfo.fields._FPS_k__BackingField = info.fields._FPS_k__BackingField;
  (__this->fields).VoiceInfo.fields._Codec_k__BackingField = info.fields._Codec_k__BackingField;
  (__this->fields).VoiceInfo.fields._SamplingRate_k__BackingField = info.fields._SamplingRate_k__BackingField;
  (__this->fields).VoiceInfo.fields._Channels_k__BackingField = info.fields._Channels_k__BackingField;
  (__this->fields).VoiceInfo.fields._FrameDurationUs_k__BackingField =
       info.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields).VoiceInfo.fields._UserData_k__BackingField);
  (__this->fields).PlayerId = playerId;
  (__this->fields).VoiceId = voiceId;
  (__this->fields).ChannelId = channelId;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnDecodedFrameFloatAction,
             (MethodInfo_4A81BE0 *)0x0);
  Photon_Voice_RemoteVoiceOptions__SetOutput(options,__this_00,(MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
  System_Action___ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_RemoteVoiceLink_OnRemoteVoiceRemoveAction,
             (MethodInfo *)0x0);
  (options->fields)._OnRemoteVoiceRemoveAction_k__BackingField = __this_01;
  Il2CppCodeGenWriteBarrier((void **)options);
  return;
}


// Photon.Voice.Unity.RemoteVoiceLink$$OnRemoteVoiceRemoveAction
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__OnRemoteVoiceRemoveAction (Photon_Voice_Unity_RemoteVoiceLink_o* __this, const MethodInfo* method);
// 0x5831400

void Photon_Voice_Unity_RemoteVoiceLink__OnRemoteVoiceRemoveAction
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *vtableDispatch;
  undefined8 in_RDX;
  
  pSVar1 = (__this->fields).RemoteVoiceRemoved;
  if (pSVar1 == (System_Action_o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,(pSVar1->fields).method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.Unity.RemoteVoiceLink$$OnDecodedFrameFloatAction
// il2cpp: void Photon_Voice_Unity_RemoteVoiceLink__OnDecodedFrameFloatAction (Photon_Voice_Unity_RemoteVoiceLink_o* __this, Photon_Voice_FrameOut_float__o* floats, const MethodInfo* method);
// 0x5831420

void Photon_Voice_Unity_RemoteVoiceLink__OnDecodedFrameFloatAction
               (Photon_Voice_Unity_RemoteVoiceLink_o *__this,Photon_Voice_FrameOut_float__o *floats,
               MethodInfo *method)

{
  System_Action_FrameOut_float___o *pSVar1;
  code *vtableDispatch;
  
  pSVar1 = (__this->fields).FloatFrameDecoded;
  if (pSVar1 == (System_Action_FrameOut_float___o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,floats,(pSVar1->fields).method,vtableDispatch);
  return;
}


// Photon.Voice.Unity.RemoteVoiceLink$$ToString
// il2cpp: System_String_o* Photon_Voice_Unity_RemoteVoiceLink__ToString (Photon_Voice_Unity_RemoteVoiceLink_o* __this, const MethodInfo* method);
// 0x5831440

System_String_o *
Photon_Voice_Unity_RemoteVoiceLink__ToString(Photon_Voice_Unity_RemoteVoiceLink_o *__this,MethodInfo *method)

{
  System_String_o **targetAddress;
  bool bVar1;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  uint8_t uStack_71;
  int32_t iStack_70;
  int32_t iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Il2CppObject *pIStack_40;
  
  if (Il2CppMethodInitialized_07544f68 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"[p#{0} v#{1} c#{2} i:{{{3}}}]");
    Il2CppMethodInitialized_07544f68 = '\x01';
  }
  targetAddress = &(__this->fields).cached;
  bVar1 = System_String__IsNullOrEmpty((__this->fields).cached,(MethodInfo *)0x0);
  if (!bVar1) {
label_0583164b:
    return *targetAddress;
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  iStack_6c = (__this->fields).PlayerId;
  pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_6c);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) goto label_05831662;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    uStack_71 = (__this->fields).VoiceId;
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_71);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_05831662;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0583165d;
    args->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    iStack_70 = (__this->fields).ChannelId;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_70);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_05831662;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar2;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      uStack_68._0_4_ = (__this->fields).VoiceInfo.fields._Codec_k__BackingField;
      uStack_68._4_4_ = (__this->fields).VoiceInfo.fields._SamplingRate_k__BackingField;
      uStack_60._0_4_ = (__this->fields).VoiceInfo.fields._Channels_k__BackingField;
      uStack_60._4_4_ = (__this->fields).VoiceInfo.fields._FrameDurationUs_k__BackingField;
      uStack_58._0_4_ = (__this->fields).VoiceInfo.fields._Bitrate_k__BackingField;
      uStack_58._4_4_ = (__this->fields).VoiceInfo.fields._Width_k__BackingField;
      uStack_50._0_4_ = (__this->fields).VoiceInfo.fields._Height_k__BackingField;
      uStack_50._4_4_ = (__this->fields).VoiceInfo.fields._FPS_k__BackingField;
      uStack_48 = *(undefined8 *)&(__this->fields).VoiceInfo.fields._KeyFrameInt_k__BackingField;
      pIStack_40 = (__this->fields).VoiceInfo.fields._UserData_k__BackingField;
      pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&uStack_68);
      if (pIVar2 != (Il2CppObject *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_05831662:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = pIVar2;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar4 = System_String__Format_5302cf0("[p#{0} v#{1} c#{2} i:{{{3}}}]",args,(MethodInfo *)0x0);
        *targetAddress = pSVar4;
        Il2CppCodeGenWriteBarrier(targetAddress);
        goto label_0583164b;
      }
    }
  }
label_0583165d:
  ThrowIndexOutOfRangeException();
}


