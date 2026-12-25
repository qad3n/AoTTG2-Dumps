// Type: Photon.Voice.DeviceEnumeratorBase
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DeviceEnumeratorBase.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.DeviceEnumeratorBase$$.ctor
// il2cpp: void Photon_Voice_DeviceEnumeratorBase___ctor (Photon_Voice_DeviceEnumeratorBase_o* __this, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x58048d0

void Photon_Voice_DeviceEnumeratorBase___ctor
               (Photon_Voice_DeviceEnumeratorBase_o *__this,Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  System_Collections_Generic_List_DeviceInfo__o *__this_00;
  
  if (Il2CppMethodInitialized_07544e40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_DeviceInfo);
    Il2CppMethodInitialized_07544e40 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_DeviceInfo);
  System_Collections_Generic_List_DeviceInfo____ctor
            (__this_00,(MethodInfo_51FE760 *)MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
  (__this->fields).devices = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).devices);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  return;
}


// Photon.Voice.DeviceEnumeratorBase$$get_IsSupported
// il2cpp: bool Photon_Voice_DeviceEnumeratorBase__get_IsSupported (Photon_Voice_DeviceEnumeratorBase_o* __this, const MethodInfo* method);
// 0x5804960

bool Photon_Voice_DeviceEnumeratorBase__get_IsSupported
               (Photon_Voice_DeviceEnumeratorBase_o *__this,MethodInfo *method)

{
  return true;
}


// Photon.Voice.DeviceEnumeratorBase$$get_Error
// il2cpp: System_String_o* Photon_Voice_DeviceEnumeratorBase__get_Error (Photon_Voice_DeviceEnumeratorBase_o* __this, const MethodInfo* method);
// 0x5804970

System_String_o *
Photon_Voice_DeviceEnumeratorBase__get_Error(Photon_Voice_DeviceEnumeratorBase_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.DeviceEnumeratorBase$$set_Error
// il2cpp: void Photon_Voice_DeviceEnumeratorBase__set_Error (Photon_Voice_DeviceEnumeratorBase_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5804980

void Photon_Voice_DeviceEnumeratorBase__set_Error
               (Photon_Voice_DeviceEnumeratorBase_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.DeviceEnumeratorBase$$GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_DeviceInfo__o* Photon_Voice_DeviceEnumeratorBase__GetEnumerator (Photon_Voice_DeviceEnumeratorBase_o* __this, const MethodInfo* method);
// 0x5804990

System_Collections_IEnumerator_o *
Photon_Voice_DeviceEnumeratorBase__GetEnumerator
          (Photon_Voice_DeviceEnumeratorBase_o *__this,MethodInfo *method)

{
  byte bVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  MethodInfo *pMVar3;
  VirtualInvokeData *pVVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  ulong uVar7;
  System_Collections_Generic_List_DeviceInfo__o *obj;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544e41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_IEnumerable_DeviceInfo);
    Il2CppMethodInitialized_07544e41 = '\x01';
  }
  pMVar3 = MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo;
  obj = (__this->fields).devices;
  if (obj != (System_Collections_Generic_List_DeviceInfo__o *)0x0) goto label_05804a22;
  if ((MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo);
    pIVar6 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) != 0) goto label_058049ed;
label_05804aa7:
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    if ((pIVar6->_2).cctor_finished_or_no_cctor != 0) goto label_058049fa;
label_05804abc:
    il2cpp_codegen_runtime_class_init(pIVar6);
    pIVar6 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Linq_Enumerable_Empty_DeviceInfo->field7_0x38).methodMetadataHandle +
              0x10);
    if (((pIVar6->_2).bitflags1 & 1) == 0) goto label_05804aa7;
label_058049ed:
    if ((pIVar6->_2).cctor_finished_or_no_cctor == 0) goto label_05804abc;
label_058049fa:
    pIVar6 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    obj = *(System_Collections_Generic_List_DeviceInfo__o **)pIVar6->static_fields;
  }
  else {
    obj = *(System_Collections_Generic_List_DeviceInfo__o **)pIVar6->static_fields;
  }
  if (obj == (System_Collections_Generic_List_DeviceInfo__o *)0x0) {
    ThrowNullReferenceException();
  }
label_05804a22:
  pIVar6 = (Il2CppClass *)obj->klass;
  uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
  if (uVar7 != 0) {
    pIVar2 = (pIVar6->_1).interfaceOffsets;
    lVar8 = 0;
    do {
      if (*(System_Collections_Generic_IEnumerable_DeviceInfo__c **)((long)&pIVar2->interfaceType + lVar8) ==
          TypeInfo_System_Collections_Generic_IEnumerable_DeviceInfo) {
        pVVar4 = pIVar6->vtable + *(int *)((long)&pIVar2->offset + lVar8);
        goto label_05804a7d;
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,
                      (Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerable_DeviceInfo,0);
label_05804a7d:
  pIVar5 = (*pVVar4->methodPtr)((Il2CppObject *)obj,pVVar4->method);
  return (System_Collections_IEnumerator_o *)pIVar5;
}


// Photon.Voice.DeviceEnumeratorBase$$get_OnReady
// il2cpp: System_Action_o* Photon_Voice_DeviceEnumeratorBase__get_OnReady (Photon_Voice_DeviceEnumeratorBase_o* __this, const MethodInfo* method);
// 0x5804b00

System_Action_o *
Photon_Voice_DeviceEnumeratorBase__get_OnReady(Photon_Voice_DeviceEnumeratorBase_o *__this,MethodInfo *method)

{
  return (__this->fields).onReady;
}


// Photon.Voice.DeviceEnumeratorBase$$set_OnReady
// il2cpp: void Photon_Voice_DeviceEnumeratorBase__set_OnReady (Photon_Voice_DeviceEnumeratorBase_o* __this, System_Action_o* value, const MethodInfo* method);
// 0x5804b10

void Photon_Voice_DeviceEnumeratorBase__set_OnReady
               (Photon_Voice_DeviceEnumeratorBase_o *__this,System_Action_o *value,MethodInfo *method)

{
  System_Action_o **targetAddress;
  System_Action_o *pSVar1;
  
  targetAddress = &(__this->fields).onReady;
  (__this->fields).onReady = value;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (((__this->fields).devices == (System_Collections_Generic_List_DeviceInfo__o *)0x0) ||
     (pSVar1 = *targetAddress, pSVar1 == (System_Action_o *)0x0)) {
    return;
  }
  (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,(pSVar1->fields).method);
  return;
}


// Photon.Voice.DeviceEnumeratorBase$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_DeviceEnumeratorBase__System_Collections_IEnumerable_GetEnumerator (Photon_Voice_DeviceEnumeratorBase_o* __this, const MethodInfo* method);
// 0x5804b60

System_Collections_IEnumerator_o *
Photon_Voice_DeviceEnumeratorBase__System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_DeviceEnumeratorBase_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  
  pSVar1 = Photon_Voice_DeviceEnumeratorBase__GetEnumerator(__this,method);
  return pSVar1;
}


