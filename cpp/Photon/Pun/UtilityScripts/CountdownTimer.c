// Type: Photon.Pun.UtilityScripts.CountdownTimer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/CountdownTimer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Room/CountdownTimer.cs
// --------------------------------

// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired___ctor (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x57f65c0

void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired___ctor
               (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *__this,
               Il2CppObject *object,intptr_t method,MethodInfo *methodInfo)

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
  else if (cVar1 == '\0') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fcbba0;
    goto label_057f6625;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_057f6625:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fcbb60;
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$Invoke
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__Invoke (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* __this, const MethodInfo* method);
// 0x57f6660

void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__Invoke
               (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *__this,MethodInfo *method
               )

{
  code *vtableDispatch;
  undefined8 in_RDX;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  (*vtableDispatch)((__this->fields).method_code,(__this->fields).method,in_RDX,vtableDispatch);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$BeginInvoke
// il2cpp: System_IAsyncResult_o* Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__BeginInvoke (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x57f6680

System_IAsyncResult_o *
Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__BeginInvoke
          (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *__this,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&uStack_8,callback,object);
  return pSVar1;
}


// Photon.Pun.UtilityScripts.CountdownTimer.CountdownTimerHasExpired$$EndInvoke
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__EndInvoke (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x57f66a0

void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__EndInvoke
               (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *__this,
               System_IAsyncResult_o *result,MethodInfo *method)

{
  il2cpp_runtime_helper_03159300(result,0);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$add_OnCountdownTimerHasExpired
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__add_OnCountdownTimerHasExpired (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* value, const MethodInfo* method);
// 0x57f5a70

void Photon_Pun_UtilityScripts_CountdownTimer__add_OnCountdownTimerHasExpired
               (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *value,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *pPVar1;
  System_Delegate_o *value_00;
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *a;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544d25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer);
    Il2CppMethodInitialized_07544d25 = '\x01';
  }
  a = TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer->static_fields->OnCountdownTimerHasExpired;
  while( true ) {
    value_00 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_c *)value_00->klass !=
        TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired)) break;
    pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer->static_fields->
                         OnCountdownTimerHasExpired,value_00,a);
    bVar2 = pPVar1 == a;
    a = pPVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Pun.UtilityScripts.CountdownTimer$$remove_OnCountdownTimerHasExpired
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__remove_OnCountdownTimerHasExpired (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o* value, const MethodInfo* method);
// 0x57f5b10

void Photon_Pun_UtilityScripts_CountdownTimer__remove_OnCountdownTimerHasExpired
               (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *value,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *pPVar1;
  System_Delegate_o *value_00;
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *source;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544d26 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer);
    Il2CppMethodInitialized_07544d26 = '\x01';
  }
  source = TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer->static_fields->OnCountdownTimerHasExpired;
  while( true ) {
    value_00 = System_Delegate__Remove
                         ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if ((value_00 != (System_Delegate_o *)0x0) &&
       ((Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_c *)value_00->klass !=
        TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired)) break;
    pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer->static_fields->
                         OnCountdownTimerHasExpired,value_00,source);
    bVar2 = pPVar1 == source;
    source = pPVar1;
    if (bVar2) {
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(value_00);
}


// Photon.Pun.UtilityScripts.CountdownTimer$$Start
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__Start (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f5bb0

void Photon_Pun_UtilityScripts_CountdownTimer__Start
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *x;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544d27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Reference to 'Text' is not set. Please set a valid reference.");
    Il2CppMethodInitialized_07544d27 = '\x01';
  }
  x = (__this->fields).Text;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError_68c4df0
              ((Il2CppObject *)"Reference to 'Text' is not set. Please set a valid reference.",(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__OnEnable (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f5c60

void Photon_Pun_UtilityScripts_CountdownTimer__OnEnable
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"OnEnable CountdownTimer");
    Il2CppMethodInitialized_07544d28 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)"OnEnable CountdownTimer",(MethodInfo *)0x0);
  method_00 = (MethodInfo *)0x0;
  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  Photon_Pun_UtilityScripts_CountdownTimer__Initialize(__this,method_00);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__OnDisable (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f5f90

void Photon_Pun_UtilityScripts_CountdownTimer__OnDisable
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544d29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"OnDisable CountdownTimer");
    Il2CppMethodInitialized_07544d29 = '\x01';
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)"OnDisable CountdownTimer",(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$Update
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__Update (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f5ff0

void Photon_Pun_UtilityScripts_CountdownTimer__Update
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  int32_t iVar2;
  System_String_o *arg0;
  MethodInfo *method_00;
  float fStack_14;
  
  if (Il2CppMethodInitialized_07544d2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"n0");
    il2cpp_codegen_initialize_runtime_metadata(&"Game starts in {0} seconds");
    Il2CppMethodInitialized_07544d2a = '\x01';
  }
  if ((__this->fields).isTimerRunning != false) {
    if (Il2CppMethodInitialized_07544d2e == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      Il2CppMethodInitialized_07544d2e = '\x01';
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
    fStack_14 = (float)(iVar2 - (__this->fields).startTime) / -1000.0 + (__this->fields).Countdown;
    pUVar1 = (__this->fields).Text;
    arg0 = System_Single__ToString_54d0a60(&fStack_14,"n0",(MethodInfo *)0x0);
    method_00 = (MethodInfo *)
                System_String__Format("Game starts in {0} seconds",(Il2CppObject *)arg0,(MethodInfo *)0x0);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,(System_String_o *)method_00,(pUVar1->klass->vtable)._75_set_text.method);
    if (fStack_14 <= 0.0) {
      Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds(__this,method_00);
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$OnTimerRuns
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__OnTimerRuns (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f6240

void Photon_Pun_UtilityScripts_CountdownTimer__OnTimerRuns
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  (__this->fields).isTimerRunning = true;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$OnTimerEnds
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f6150

void Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *pPVar2;
  code *vtableDispatch;
  undefined8 extraout_RDX;
  
  if (Il2CppMethodInitialized_07544d2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"Emptying info text.");
    Il2CppMethodInitialized_07544d2b = '\x01';
  }
  (__this->fields).isTimerRunning = false;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Text;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log_68c4420
            ((Il2CppObject *)"Emptying info text.",(UnityEngine_Object_o *)pUVar1,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Text;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,(System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8),
             (pUVar1->klass->vtable)._75_set_text.method);
  pPVar2 = TypeInfo_Photon_Pun_UtilityScripts_CountdownTimer->static_fields->OnCountdownTimerHasExpired;
  if (pPVar2 == (Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pPVar2->fields).invoke_impl;
  (*vtableDispatch)
            ((pPVar2->fields).method_code,(pPVar2->fields).method,extraout_RDX,vtableDispatch);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__OnRoomPropertiesUpdate (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57f6250

void Photon_Pun_UtilityScripts_CountdownTimer__OnRoomPropertiesUpdate
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

{
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&"CountdownTimer.OnRoomPropertiesUpdate ");
    Il2CppMethodInitialized_07544d2c = '\x01';
  }
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  pSVar1 = Photon_Realtime_Extensions__ToStringFull
                     ((System_Collections_IDictionary_o *)propertiesThatChanged,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_52f0320("CountdownTimer.OnRoomPropertiesUpdate ",pSVar1,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  method_00 = (MethodInfo *)0x0;
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  Photon_Pun_UtilityScripts_CountdownTimer__Initialize(__this,method_00);
  return;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$Initialize
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__Initialize (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f5cd0

void Photon_Pun_UtilityScripts_CountdownTimer__Initialize
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  MethodInfo *method_00;
  float fVar4;
  int32_t iStack_24;
  float fStack_20;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544d2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" remain: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Initialize sets StartTime ");
    il2cpp_codegen_initialize_runtime_metadata(&" server time now: ");
    Il2CppMethodInitialized_07544d2d = '\x01';
  }
  iStack_24 = 0;
  bVar1 = Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime(&iStack_24,method);
  if (!bVar1) {
    return;
  }
  (__this->fields).startTime = iStack_24;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "Initialize sets StartTime ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    pSVar3 = System_Int32__ToString(&(__this->fields).startTime,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar3;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = " server time now: ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        iStack_1c = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
        pSVar3 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar3;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = " remain: ";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (Il2CppMethodInitialized_07544d2e == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
              Il2CppMethodInitialized_07544d2e = '\x01';
            }
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
            fStack_20 = (float)(iVar2 - (__this->fields).startTime) / -1000.0 + (__this->fields).Countdown;
            pSVar3 = System_Single__ToString(&fStack_20,(MethodInfo *)0x0);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = pSVar3;
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar3 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              method_00 = (MethodInfo *)0x0;
              UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
              if (Il2CppMethodInitialized_07544d2e == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
                Il2CppMethodInitialized_07544d2e = '\x01';
              }
              if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
              }
              iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
              fVar4 = (float)(iVar2 - (__this->fields).startTime) / -1000.0 + (__this->fields).Countdown;
              (__this->fields).isTimerRunning = 0.0 < fVar4;
              if (0.0 < fVar4) {
                (__this->fields).isTimerRunning = true;
                UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true,(MethodInfo *)0x0);
                return;
              }
              Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds(__this,method_00);
              return;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Pun.UtilityScripts.CountdownTimer$$TimeRemaining
// il2cpp: float Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f60f0

float Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining
                (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if (Il2CppMethodInitialized_07544d2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d2e = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iVar1 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
  return (float)(iVar1 - (__this->fields).startTime) / -1000.0 + (__this->fields).Countdown;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$TryGetStartTime
// il2cpp: bool Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime (int32_t* startTimestamp, const MethodInfo* method);
// 0x57f6300

bool Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime(int32_t *startTimestamp,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  bool bVar1;
  int32_t iVar2;
  Photon_Realtime_Room_o *pPVar3;
  int32_t *piVar4;
  Il2CppObject *local_18;
  
  if (Il2CppMethodInitialized_07544d2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"StartTime");
    Il2CppMethodInitialized_07544d2f = '\x01';
  }
  local_18 = (Il2CppObject *)0x0;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
  *startTimestamp = iVar2;
  pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((pPVar3 == (Photon_Realtime_Room_o *)0x0) ||
     (__this = (pPVar3->fields).customProperties, __this == (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
label_057f63d1:
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                     (Il2CppObject *)"StartTime",&local_18,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  if (bVar1) {
    if (local_18 == (Il2CppObject *)0x0) goto label_057f63d1;
    if ((local_18->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
      il2cpp_codegen_raise_invalid_cast_exception();
    }
    piVar4 = il2cpp_vm_Object_Unbox(local_18);
    *startTimestamp = *piVar4;
  }
  return bVar1;
}


// Photon.Pun.UtilityScripts.CountdownTimer$$SetStartTime
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer__SetStartTime (const MethodInfo* method);
// 0x57f63e0

void Photon_Pun_UtilityScripts_CountdownTimer__SetStartTime(MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  Photon_Realtime_Room_o *pPVar1;
  System_String_o *pSVar2;
  System_String_o *str3;
  MethodInfo *in_RSI;
  bool bStack_21;
  int32_t aiStack_20 [2];
  
  if (Il2CppMethodInitialized_07544d30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"StartTime");
    il2cpp_codegen_initialize_runtime_metadata(&" wasSet: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Set Custom Props for Time: ");
    Il2CppMethodInitialized_07544d30 = '\x01';
  }
  aiStack_20[1] = 0;
  bStack_21 = Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime(aiStack_20 + 1,in_RSI);
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  aiStack_20[0] = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
  value = il2cpp_vm_Object_Box(g_data_07556710,aiStack_20);
  if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    System_Collections_Generic_Dictionary_object__object___Add
              ((System_Collections_Generic_Dictionary_object__object__o *)__this,
               (Il2CppObject *)"StartTime",value,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    pPVar1 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    if (pPVar1 != (Photon_Realtime_Room_o *)0x0) {
      (*(pPVar1->klass->vtable)._5_SetCustomProperties.methodPtr)
                (pPVar1,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (pPVar1->klass->vtable)._5_SetCustomProperties.method);
      if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      }
      pSVar2 = Photon_Realtime_Extensions__ToStringFull
                         ((System_Collections_IDictionary_o *)__this,(MethodInfo *)0x0);
      if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075566f0);
      }
      str3 = System_Boolean__ToString(&bStack_21,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat_5302810
                         ("Set Custom Props for Time: ",pSVar2," wasSet: ",str3,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CountdownTimer$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CountdownTimer___ctor (Photon_Pun_UtilityScripts_CountdownTimer_o* __this, const MethodInfo* method);
// 0x57f65b0

void Photon_Pun_UtilityScripts_CountdownTimer___ctor
               (Photon_Pun_UtilityScripts_CountdownTimer_o *__this,MethodInfo *method)

{
  (__this->fields).Countdown = 5.0;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  return;
}


