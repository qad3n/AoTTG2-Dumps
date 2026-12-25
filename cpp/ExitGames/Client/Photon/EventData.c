// Type: ExitGames.Client.Photon.EventData
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/EventData.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.EventData$$.ctor
// il2cpp: void ExitGames_Client_Photon_EventData___ctor (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x5768870

void ExitGames_Client_Photon_EventData___ctor(ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  if (Il2CppMethodInitialized_07544966 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    Il2CppMethodInitialized_07544966 = '\x01';
  }
  (__this->fields).SenderKey = 0xfe;
  (__this->fields).sender = -1;
  (__this->fields).CustomDataKey = 0xf5;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
  ExitGames_Client_Photon_ParameterDictionary___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).Parameters = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Parameters);
  return;
}


// ExitGames.Client.Photon.EventData$$get_Item
// il2cpp: Il2CppObject* ExitGames_Client_Photon_EventData__get_Item (ExitGames_Client_Photon_EventData_o* __this, uint8_t key, const MethodInfo* method);
// 0x57688f0

Il2CppObject *
ExitGames_Client_Photon_EventData__get_Item
          (ExitGames_Client_Photon_EventData_o *__this,uint8_t key,MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  Il2CppObject *local_8;
  
  local_8 = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__TryGetValue(__this_00,key,&local_8,(MethodInfo *)0x0);
  return local_8;
}


// ExitGames.Client.Photon.EventData$$set_Item
// il2cpp: void ExitGames_Client_Photon_EventData__set_Item (ExitGames_Client_Photon_EventData_o* __this, uint8_t key, Il2CppObject* value, const MethodInfo* method);
// 0x5768920

void ExitGames_Client_Photon_EventData__set_Item
               (ExitGames_Client_Photon_EventData_o *__this,uint8_t key,Il2CppObject *value,MethodInfo *method
               )

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__Add_565e650(__this_00,key,value,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.EventData$$get_Sender
// il2cpp: int32_t ExitGames_Client_Photon_EventData__get_Sender (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x5768940

int32_t ExitGames_Client_Photon_EventData__get_Sender
                  (ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  bool bVar2;
  int32_t iVar3;
  int32_t local_c;
  
  if (Il2CppMethodInitialized_07544967 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_ParameterDictionary_TryGetValue_int);
    Il2CppMethodInitialized_07544967 = '\x01';
  }
  local_c = 0;
  iVar1 = (__this->fields).sender;
  if (iVar1 != -1) {
    return iVar1;
  }
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue_int_
                    (__this_00,(__this->fields).SenderKey,&local_c,
                     (MethodInfo_35A5F40 *)
                     MethodInfo_ExitGames_Client_Photon_ParameterDictionary_TryGetValue_int);
  iVar3 = -1;
  if (bVar2) {
    iVar3 = local_c;
  }
  (__this->fields).sender = iVar3;
  return iVar3;
}


// ExitGames.Client.Photon.EventData$$set_Sender
// il2cpp: void ExitGames_Client_Photon_EventData__set_Sender (ExitGames_Client_Photon_EventData_o* __this, int32_t value, const MethodInfo* method);
// 0x57689c0

void ExitGames_Client_Photon_EventData__set_Sender
               (ExitGames_Client_Photon_EventData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).sender = value;
  return;
}


// ExitGames.Client.Photon.EventData$$get_CustomData
// il2cpp: Il2CppObject* ExitGames_Client_Photon_EventData__get_CustomData (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x57689d0

Il2CppObject *
ExitGames_Client_Photon_EventData__get_CustomData
          (ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  pIVar1 = (__this->fields).customData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    return pIVar1;
  }
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__TryGetValue
            (__this_00,(__this->fields).CustomDataKey,&(__this->fields).customData,(MethodInfo *)0x0);
  return (__this->fields).customData;
}


// ExitGames.Client.Photon.EventData$$set_CustomData
// il2cpp: void ExitGames_Client_Photon_EventData__set_CustomData (ExitGames_Client_Photon_EventData_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x5768a10

void ExitGames_Client_Photon_EventData__set_CustomData
               (ExitGames_Client_Photon_EventData_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields).customData = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).customData);
  return;
}


// ExitGames.Client.Photon.EventData$$Reset
// il2cpp: void ExitGames_Client_Photon_EventData__Reset (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x5768a20

void ExitGames_Client_Photon_EventData__Reset(ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  (__this->fields).Code = 0;
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__Clear(__this_00,(MethodInfo *)0x0);
  (__this->fields).sender = -1;
  (__this->fields).customData = (Il2CppObject *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).customData);
  return;
}


// ExitGames.Client.Photon.EventData$$ToString
// il2cpp: System_String_o* ExitGames_Client_Photon_EventData__ToString (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x5768a60

System_String_o *
ExitGames_Client_Photon_EventData__ToString(ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544968 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Event {0}.");
    Il2CppMethodInitialized_07544968 = '\x01';
  }
  pSVar1 = System_Byte__ToString(&(__this->fields).Code,(MethodInfo *)0x0);
  pSVar1 = System_String__Format("Event {0}.",(Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.EventData$$ToStringFull
// il2cpp: System_String_o* ExitGames_Client_Photon_EventData__ToStringFull (ExitGames_Client_Photon_EventData_o* __this, const MethodInfo* method);
// 0x5768ab0

System_String_o *
ExitGames_Client_Photon_EventData__ToStringFull
          (ExitGames_Client_Photon_EventData_o *__this,MethodInfo *method)

{
  undefined8 in_RAX;
  Il2CppObject *arg0;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary;
  System_String_o *pSVar1;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544969 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"Event {0}: {1}");
    Il2CppMethodInitialized_07544969 = '\x01';
  }
  uStack_18 = CONCAT17((__this->fields).Code,(undefined7)uStack_18);
  arg0 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_18 + 7));
  dictionary = ExitGames_Client_Photon_ParameterDictionary__op_Implicit
                         ((__this->fields).Parameters,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  pSVar1 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460(dictionary,true,(MethodInfo *)0x0)
  ;
  pSVar1 = System_String__Format_5302c50("Event {0}: {1}",arg0,(Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


