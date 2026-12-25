// Type: Photon.Voice.DeviceEnumeratorSingleDevice
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DeviceEnumeratorSingleDevice.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.DeviceEnumeratorSingleDevice$$.ctor
// il2cpp: void Photon_Voice_DeviceEnumeratorSingleDevice___ctor (Photon_Voice_DeviceEnumeratorSingleDevice_o* __this, Photon_Voice_ILogger_o* logger, System_String_o* deviceName, const MethodInfo* method);
// 0x5804b70

void Photon_Voice_DeviceEnumeratorSingleDevice___ctor
               (Photon_Voice_DeviceEnumeratorSingleDevice_o *__this,Photon_Voice_ILogger_o *logger,
               System_String_o *deviceName,MethodInfo *method)

{
  int32_t *piVar1;
  System_String_o **ppSVar2;
  Photon_Voice_DeviceInfo_o *pPVar3;
  uint uVar4;
  Photon_Voice_DeviceInfo_array *pPVar5;
  undefined1 auVar6 [40];
  System_Collections_Generic_List_DeviceInfo__o *__this_00;
  MethodInfo *extraout_RDX;
  MethodInfo *pMVar7;
  System_String_o *pSStack_70;
  System_String_o *local_68;
  Photon_Voice_DeviceFeatures_o *pPStack_60;
  undefined8 local_58;
  undefined8 local_48;
  System_String_o *pSStack_40;
  System_String_o *local_38;
  Photon_Voice_DeviceFeatures_o *pPStack_30;
  undefined8 local_28;
  
  pMVar7 = (MethodInfo *)deviceName;
  if (Il2CppMethodInitialized_07544e42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_DeviceInfo_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_DeviceInfo);
    Il2CppMethodInitialized_07544e42 = '\x01';
    pMVar7 = extraout_RDX;
  }
  Photon_Voice_DeviceEnumeratorBase___ctor((Photon_Voice_DeviceEnumeratorBase_o *)__this,logger,pMVar7);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_DeviceInfo);
  System_Collections_Generic_List_DeviceInfo____ctor
            (__this_00,(MethodInfo_51FE760 *)MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
  local_68 = (System_String_o *)0x0;
  pPStack_60 = (Photon_Voice_DeviceFeatures_o *)0x0;
  pSStack_70 = (System_String_o *)0x0;
  local_58 = 0;
  if (Il2CppMethodInitialized_07544e38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e38 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  pSStack_70 = deviceName;
  Il2CppCodeGenWriteBarrier(&pSStack_70);
  local_68 = deviceName;
  Il2CppCodeGenWriteBarrier(&local_68);
  local_58 = CONCAT71(local_58._1_7_,1);
  pPStack_60 = (Photon_Voice_DeviceFeatures_o *)0x0;
  Il2CppCodeGenWriteBarrier(&pPStack_60);
  pMVar7 = MethodInfo_System_Collections_Generic_List_DeviceInfo_Add;
  if (__this_00 != (System_Collections_Generic_List_DeviceInfo__o *)0x0) {
    local_28 = local_58;
    local_38 = local_68;
    pPStack_30 = pPStack_60;
    local_48 = 0;
    pSStack_40 = pSStack_70;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (__this_00->fields)._items;
    if (pPVar5 != (Photon_Voice_DeviceInfo_array *)0x0) {
      uVar4 = (__this_00->fields)._size;
      if (uVar4 < (uint)pPVar5->max_length) {
        (__this_00->fields)._size = uVar4 + 1;
        *(undefined8 *)&pPVar5->m_Items[(int)uVar4].fields.useStringID = local_58;
        ppSVar2 = &pPVar5->m_Items[(int)uVar4].fields._Name_k__BackingField;
        *ppSVar2 = local_68;
        ppSVar2[1] = (System_String_o *)pPStack_60;
        pPVar3 = pPVar5->m_Items + (int)uVar4;
        (pPVar3->fields)._IsDefault_k__BackingField = false;
        *(undefined3 *)&(pPVar3->fields).field_0x1 = 0;
        (pPVar3->fields)._IDInt_k__BackingField = 0;
        (pPVar3->fields)._IDString_k__BackingField = pSStack_70;
        Il2CppCodeGenWriteBarrier(&pPVar5->m_Items[(int)uVar4].fields._IDString_k__BackingField);
      }
      else {
        auVar6._8_8_ = local_68;
        auVar6._0_8_ = pSStack_70;
        auVar6._16_8_ = pPStack_60;
        auVar6._24_8_ = local_58;
        auVar6._32_8_ = 0;
        System_Collections_Generic_List_DeviceInfo___AddWithResize
                  (__this_00,(Photon_Voice_DeviceInfo_o)(auVar6 << 0x40),
                   (MethodInfo_51FF150 *)pMVar7->klass->rgctx_data[0xe].method);
      }
      (__this->fields).devices = __this_00;
      Il2CppCodeGenWriteBarrier(&(__this->fields).devices);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.DeviceEnumeratorSingleDevice$$Refresh
// il2cpp: void Photon_Voice_DeviceEnumeratorSingleDevice__Refresh (Photon_Voice_DeviceEnumeratorSingleDevice_o* __this, const MethodInfo* method);
// 0x5804d70

void Photon_Voice_DeviceEnumeratorSingleDevice__Refresh
               (Photon_Voice_DeviceEnumeratorSingleDevice_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *vtableDispatch;
  undefined8 in_RDX;
  
  pSVar1 = (__this->fields).onReady;
  if (pSVar1 == (System_Action_o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,(pSVar1->fields).method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.DeviceEnumeratorSingleDevice$$Dispose
// il2cpp: void Photon_Voice_DeviceEnumeratorSingleDevice__Dispose (Photon_Voice_DeviceEnumeratorSingleDevice_o* __this, const MethodInfo* method);
// 0x5804d90

void Photon_Voice_DeviceEnumeratorSingleDevice__Dispose
               (Photon_Voice_DeviceEnumeratorSingleDevice_o *__this,MethodInfo *method)

{
  return;
}


