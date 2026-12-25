// Type: Photon.Realtime.SupportLogger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/SupportLogger.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/SupportLogger.cs
// --------------------------------

// Photon.Realtime.SupportLogger$$get_Client
// il2cpp: Photon_Realtime_LoadBalancingClient_o* Photon_Realtime_SupportLogger__get_Client (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c2650

Photon_Realtime_LoadBalancingClient_o *
Photon_Realtime_SupportLogger__get_Client(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  return (__this->fields).client;
}


// Photon.Realtime.SupportLogger$$set_Client
// il2cpp: void Photon_Realtime_SupportLogger__set_Client (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_LoadBalancingClient_o* value, const MethodInfo* method);
// 0x57c2660

void Photon_Realtime_SupportLogger__set_Client
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_LoadBalancingClient_o *value,
               MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o **targetAddress;
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  
  __this_00 = (__this->fields).client;
  if (__this_00 != value) {
    targetAddress = &(__this->fields).client;
    if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget
                (__this_00,(Il2CppObject *)__this,(MethodInfo *)0x0);
    }
    *targetAddress = value;
    Il2CppCodeGenWriteBarrier(targetAddress);
    if (*targetAddress != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__AddCallbackTarget
                (*targetAddress,(Il2CppObject *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// Photon.Realtime.SupportLogger$$Start
// il2cpp: void Photon_Realtime_SupportLogger__Start (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c26c0

void Photon_Realtime_SupportLogger__Start(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *__this_00;
  System_Diagnostics_Stopwatch_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544b88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544b88 = '\x01';
  }
  Photon_Realtime_SupportLogger__LogBasics(__this,method);
  if ((__this->fields).startStopwatch != (System_Diagnostics_Stopwatch_o *)0x0) {
    return;
  }
  targetAddress = &(__this->fields).startStopwatch;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  System_Diagnostics_Stopwatch___ctor(__this_00,(MethodInfo *)0x0);
  *targetAddress = __this_00;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (*targetAddress == (System_Diagnostics_Stopwatch_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Diagnostics_Stopwatch__Start(*targetAddress,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnDestroy
// il2cpp: void Photon_Realtime_SupportLogger__OnDestroy (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c32a0

void Photon_Realtime_SupportLogger__OnDestroy(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  
  pPVar1 = (__this->fields).client;
  if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(pPVar1,(Il2CppObject *)__this,(MethodInfo *)0x0)
    ;
    (__this->fields).client = (Photon_Realtime_LoadBalancingClient_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).client);
    pPVar1 = (__this->fields).client;
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__AddCallbackTarget(pPVar1,(Il2CppObject *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// Photon.Realtime.SupportLogger$$OnApplicationPause
// il2cpp: void Photon_Realtime_SupportLogger__OnApplicationPause (Photon_Realtime_SupportLogger_o* __this, bool pause, const MethodInfo* method);
// 0x57c3300

void Photon_Realtime_SupportLogger__OnApplicationPause
               (Photon_Realtime_SupportLogger_o *__this,bool pause,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  System_String_o *arg0;
  Il2CppObject *arg1;
  System_String_o *arg2;
  System_String_o *pSVar2;
  undefined7 in_register_00000031;
  MethodInfo *method_00;
  System_Enum_o SStack_30;
  int32_t iStack_20;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000031,pause);
  if (Il2CppMethodInitialized_07544b89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} SupportLogger OnApplicationPause({1}). Client: {2}.");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    Il2CppMethodInitialized_07544b89 = '\x01';
  }
  if ((__this->fields).initialOnApplicationPauseSkipped == false) {
    (__this->fields).initialOnApplicationPauseSkipped = true;
  }
  else {
    arg0 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
    SStack_30.klass = (System_Enum_c *)CONCAT71(SStack_30.klass._1_7_,pause);
    arg1 = il2cpp_vm_Object_Box(g_data_075566f0,&SStack_30);
    pSVar2 = "{0} SupportLogger OnApplicationPause({1}). Client: {2}.";
    pPVar1 = (__this->fields).client;
    if (pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      arg2 = "null";
    }
    else {
      iStack_20 = (pPVar1->fields).state;
      SStack_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      SStack_30.monitor = (void *)0xffffffffffffffff;
      arg2 = System_Enum__ToString(&SStack_30,(MethodInfo *)0x0);
    }
    pSVar2 = System_String__Format_5302ca0
                       (pSVar2,(Il2CppObject *)arg0,arg1,(Il2CppObject *)arg2,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Realtime.SupportLogger$$OnApplicationQuit
// il2cpp: void Photon_Realtime_SupportLogger__OnApplicationQuit (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3600

void Photon_Realtime_SupportLogger__OnApplicationQuit
               (Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour__CancelInvoke((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$StartLogStats
// il2cpp: void Photon_Realtime_SupportLogger__StartLogStats (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3610

void Photon_Realtime_SupportLogger__StartLogStats(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b8a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"LogStats");
    Il2CppMethodInitialized_07544b8a = '\x01';
  }
  UnityEngine_MonoBehaviour__InvokeRepeating
            ((UnityEngine_MonoBehaviour_o *)__this,"LogStats",10.0,10.0,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$StopLogStats
// il2cpp: void Photon_Realtime_SupportLogger__StopLogStats (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3650

void Photon_Realtime_SupportLogger__StopLogStats(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"LogStats");
    Il2CppMethodInitialized_07544b8b = '\x01';
  }
  UnityEngine_MonoBehaviour__CancelInvoke_691bc80
            ((UnityEngine_MonoBehaviour_o *)__this,"LogStats",(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$StartTrackValues
// il2cpp: void Photon_Realtime_SupportLogger__StartTrackValues (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3690

void Photon_Realtime_SupportLogger__StartTrackValues
               (Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"TrackValues");
    Il2CppMethodInitialized_07544b8c = '\x01';
  }
  UnityEngine_MonoBehaviour__InvokeRepeating
            ((UnityEngine_MonoBehaviour_o *)__this,"TrackValues",0.5,0.5,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$StopTrackValues
// il2cpp: void Photon_Realtime_SupportLogger__StopTrackValues (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c36d0

void Photon_Realtime_SupportLogger__StopTrackValues
               (Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"TrackValues");
    Il2CppMethodInitialized_07544b8d = '\x01';
  }
  UnityEngine_MonoBehaviour__CancelInvoke_691bc80
            ((UnityEngine_MonoBehaviour_o *)__this,"TrackValues",(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$GetFormattedTimestamp
// il2cpp: System_String_o* Photon_Realtime_SupportLogger__GetFormattedTimestamp (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3410

System_String_o *
Photon_Realtime_SupportLogger__GetFormattedTimestamp
          (Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  int32_t iVar2;
  System_Diagnostics_Stopwatch_o *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg2;
  System_String_o *pSVar6;
  System_Diagnostics_Stopwatch_o **targetAddress;
  int32_t local_38;
  int32_t local_34;
  System_TimeSpan_o local_30;
  int32_t local_24;
  
  if (Il2CppMethodInitialized_07544b8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_TimeSpan);
    il2cpp_codegen_initialize_runtime_metadata(&"[{0}:{1}.{1}]");
    il2cpp_codegen_initialize_runtime_metadata(&"[{0}.{1}]");
    Il2CppMethodInitialized_07544b8e = '\x01';
  }
  pSVar3 = (__this->fields).startStopwatch;
  if (pSVar3 == (System_Diagnostics_Stopwatch_o *)0x0) {
    targetAddress = &(__this->fields).startStopwatch;
    pSVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
    System_Diagnostics_Stopwatch___ctor(pSVar3,(MethodInfo *)0x0);
    *targetAddress = pSVar3;
    Il2CppCodeGenWriteBarrier(targetAddress);
    if (*targetAddress != (System_Diagnostics_Stopwatch_o *)0x0) {
      System_Diagnostics_Stopwatch__Start(*targetAddress,(MethodInfo *)0x0);
      pSVar3 = *targetAddress;
      if (pSVar3 != (System_Diagnostics_Stopwatch_o *)0x0) goto label_057c34b4;
    }
    ThrowNullReferenceException();
  }
label_057c34b4:
  local_30 = System_Diagnostics_Stopwatch__get_Elapsed(pSVar3,(MethodInfo *)0x0);
  if ((TypeInfo_System_TimeSpan->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_TimeSpan);
  }
  iVar2 = System_TimeSpan__get_Minutes(&local_30,(MethodInfo *)0x0);
  uVar1 = (TypeInfo_System_TimeSpan->_2).cctor_finished_or_no_cctor;
  if (iVar2 < 1) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_TimeSpan);
    }
    local_34 = System_TimeSpan__get_Seconds(&local_30,(MethodInfo *)0x0);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    local_38 = System_TimeSpan__get_Milliseconds(&local_30,(MethodInfo *)0x0);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    pSVar6 = System_String__Format_5302c50("[{0}.{1}]",pIVar4,pIVar5,(MethodInfo *)0x0);
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_TimeSpan);
    }
    local_34 = System_TimeSpan__get_Minutes(&local_30,(MethodInfo *)0x0);
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    local_38 = System_TimeSpan__get_Seconds(&local_30,(MethodInfo *)0x0);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    local_24 = System_TimeSpan__get_Milliseconds(&local_30,(MethodInfo *)0x0);
    arg2 = il2cpp_vm_Object_Box(g_data_07556710,&local_24);
    pSVar6 = System_String__Format_5302ca0("[{0}:{1}.{1}]",pIVar4,pIVar5,arg2,(MethodInfo *)0x0);
  }
  return pSVar6;
}


// Photon.Realtime.SupportLogger$$TrackValues
// il2cpp: void Photon_Realtime_SupportLogger__TrackValues (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3710

void Photon_Realtime_SupportLogger__TrackValues(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  int32_t iVar2;
  
  pPVar1 = (__this->fields).client;
  if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    __this_00 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField;
    if (__this_00 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar2 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime
                      ((ExitGames_Client_Photon_PhotonPeer_o *)__this_00,(MethodInfo *)0x0);
    if ((__this->fields).pingMax < iVar2) {
      (__this->fields).pingMax = iVar2;
    }
    if (iVar2 < (__this->fields).pingMin) {
      (__this->fields).pingMin = iVar2;
    }
  }
  return;
}


// Photon.Realtime.SupportLogger$$LogStats
// il2cpp: void Photon_Realtime_SupportLogger__LogStats (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3750

void Photon_Realtime_SupportLogger__LogStats(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  undefined8 in_RAX;
  System_Object_array *args;
  System_String_o *pSVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  undefined8 local_28;
  
  local_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} SupportLogger {1} Ping min/max: {2}/{3}");
    Il2CppMethodInitialized_07544b8f = '\x01';
  }
  pPVar1 = (__this->fields).client;
  if (((pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) || ((pPVar1->fields).state == 0)) ||
     ((__this->fields).LogTrafficStats == false)) {
    return;
  }
  method_00 = (MethodInfo *)0x4;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  pSVar2 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (args == (System_Object_array *)0x0) {
label_057c3975:
    ThrowNullReferenceException();
  }
  if ((pSVar2 != (System_String_o *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) goto label_057c397a;
  if ((int)args->max_length == 0) goto label_057c3970;
  args->m_Items[0] = (Il2CppObject *)pSVar2;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  pPVar1 = (__this->fields).client;
  if ((pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (__this_00 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
     __this_00 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057c3975;
  pSVar2 = ExitGames_Client_Photon_PhotonPeer__VitalStatsToString
                     ((ExitGames_Client_Photon_PhotonPeer_o *)__this_00,false,(MethodInfo *)0x0);
  if ((pSVar2 != (System_String_o *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) {
label_057c397a:
    pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
  }
  if ((args->max_length & 0xfffffffe) != 0) {
    args->m_Items[1] = (Il2CppObject *)pSVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    local_28 = CONCAT44((__this->fields).pingMin,(undefined4)local_28);
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&local_28 + 4));
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((args->obj).klass)->_1).element_class),
       pIVar4 == (Il2CppObject *)0x0)) goto label_057c397a;
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      local_28 = CONCAT44(local_28._4_4_,(__this->fields).pingMax);
      pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
      if ((pIVar3 != (Il2CppObject *)0x0) &&
         (pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((args->obj).klass)->_1).element_class),
         pIVar4 == (Il2CppObject *)0x0)) goto label_057c397a;
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = pIVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar2 = System_String__Format_5302cf0("{0} SupportLogger {1} Ping min/max: {2}/{3}",args,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
label_057c3970:
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$LogBasics
// il2cpp: void Photon_Realtime_SupportLogger__LogBasics (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c2750
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c2b6d: jmp 0x57c3285
// asm:   0x57c2b9f: jmp 0x57c3285
// asm:   0x57c2f2c: jmp 0x57c2f56
// asm:   0x57c2f2e: lea rax, [rip + 0x1b1fe73]  ; "N/A"
// asm:   0x57c2f35: mov rbx, qword ptr [rax]
// asm:   0x57c2f38: test rbx, rbx

void Photon_Realtime_SupportLogger__LogBasics(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  System_Type_o *pSVar5;
  Photon_Realtime_AuthenticationValues_o *pPVar6;
  bool bVar7;
  System_Collections_Generic_List_string__o *__this_00;
  System_String_o *pSVar8;
  System_Text_StringBuilder_o *__this_01;
  System_String_o *pSVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  System_String_array *pSVar12;
  Il2CppObject *pIVar13;
  MethodInfo *pMVar14;
  System_Enum_o local_50;
  int32_t local_40;
  int32_t local_38;
  int32_t local_34;
  
  if (Il2CppMethodInitialized_07544b90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthModeOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomAuthenticationType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EncryptionMode);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ToArray);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_string_ctor_7196950);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_RuntimePlatform);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TargetFrameworks);
    il2cpp_codegen_initialize_runtime_metadata(&"N/A");
    il2cpp_codegen_initialize_runtime_metadata(&"Socket: {0} ");
    il2cpp_codegen_initialize_runtime_metadata(&"PeerID: {0} ");
    il2cpp_codegen_initialize_runtime_metadata(&"UNITY_64");
    il2cpp_codegen_initialize_runtime_metadata(&"UserId: \"{0}\" AuthType: {1} AuthMode: {2} {3} ");
    il2cpp_codegen_initialize_runtime_metadata(&"State: {0} ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"ENABLE_IL2CPP");
    il2cpp_codegen_initialize_runtime_metadata(&"NET_STANDARD_2_0");
    il2cpp_codegen_initialize_runtime_metadata(&"AppID: \"{0}\" AppVersion: \"{1}\" Client: v{2} ({4}) Build: {3} ");
    il2cpp_codegen_initialize_runtime_metadata(&"***");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} SupportLogger Info: ");
    il2cpp_codegen_initialize_runtime_metadata(&"NameServer: {0} Current Server: {1} IP: {2} Region: {3} ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b90 = '\x01';
  }
  if ((__this->fields).client == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_string);
  System_Collections_Generic_List_object____ctor_395c990
            ((System_Collections_Generic_List_object__o *)__this_00,10,
             (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_string_ctor_7196950);
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
  }
  pSVar8 = UnityEngine_Application__get_unityVersion((MethodInfo *)0x0);
  pMVar14 = MethodInfo_System_Collections_Generic_List_string_Add;
  if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) goto label_057c3285;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this_00->fields)._items;
  if (pSVar12 == (System_String_array *)0x0) goto label_057c3285;
  uVar2 = (__this_00->fields)._size;
  if (uVar2 < (uint)pSVar12->max_length) {
    (__this_00->fields)._size = uVar2 + 1;
    pSVar12->m_Items[(int)uVar2] = pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar12->m_Items + (int)uVar2);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
               (MethodInfo_395D230 *)pMVar14->klass->rgctx_data[0xe].method);
  }
  local_40 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
  local_50.klass = (System_Enum_c *)TypeInfo_UnityEngine_RuntimePlatform;
  local_50.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
  pMVar14 = MethodInfo_System_Collections_Generic_List_string_Add;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this_00->fields)._items;
  if (pSVar12 == (System_String_array *)0x0) goto label_057c3285;
  uVar2 = (__this_00->fields)._size;
  if (uVar2 < (uint)pSVar12->max_length) {
    (__this_00->fields)._size = uVar2 + 1;
    pSVar12->m_Items[(int)uVar2] = pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar12->m_Items + (int)uVar2);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
               (MethodInfo_395D230 *)pMVar14->klass->rgctx_data[0xe].method);
  }
  pSVar8 = "ENABLE_IL2CPP";
  pMVar14 = MethodInfo_System_Collections_Generic_List_string_Add;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this_00->fields)._items;
  if (pSVar12 == (System_String_array *)0x0) goto label_057c3285;
  uVar2 = (__this_00->fields)._size;
  if (uVar2 < (uint)pSVar12->max_length) {
    (__this_00->fields)._size = uVar2 + 1;
    pSVar12->m_Items[(int)uVar2] = pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar12->m_Items + (int)uVar2);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
               (MethodInfo_395D230 *)pMVar14->klass->rgctx_data[0xe].method);
  }
  pSVar8 = "NET_STANDARD_2_0";
  pMVar14 = MethodInfo_System_Collections_Generic_List_string_Add;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this_00->fields)._items;
  if (pSVar12 == (System_String_array *)0x0) goto label_057c3285;
  uVar2 = (__this_00->fields)._size;
  if (uVar2 < (uint)pSVar12->max_length) {
    (__this_00->fields)._size = uVar2 + 1;
    pSVar12->m_Items[(int)uVar2] = pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar12->m_Items + (int)uVar2);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
               (MethodInfo_395D230 *)pMVar14->klass->rgctx_data[0xe].method);
  }
  pSVar8 = "UNITY_64";
  pMVar14 = MethodInfo_System_Collections_Generic_List_string_Add;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this_00->fields)._items;
  if (pSVar12 == (System_String_array *)0x0) goto label_057c3285;
  uVar2 = (__this_00->fields)._size;
  if (uVar2 < (uint)pSVar12->max_length) {
    (__this_00->fields)._size = uVar2 + 1;
    pSVar12->m_Items[(int)uVar2] = pSVar8;
    Il2CppCodeGenWriteBarrier(pSVar12->m_Items + (int)uVar2);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
               (MethodInfo_395D230 *)pMVar14->klass->rgctx_data[0xe].method);
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor(__this_01,(MethodInfo *)0x0);
  pPVar3 = (__this->fields).client;
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c3285;
  pMVar14 = (MethodInfo *)0x0;
  bVar7 = System_String__IsNullOrEmpty((pPVar3->fields)._AppId_k__BackingField,(MethodInfo *)0x0);
  pPVar3 = (__this->fields).client;
  if (bVar7) {
    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c3285;
label_057c2b8e:
    pSVar8 = (pPVar3->fields)._AppId_k__BackingField;
    pSVar9 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,pMVar14);
  }
  else {
    if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pSVar8 = (pPVar3->fields)._AppId_k__BackingField, pSVar8 == (System_String_o *)0x0))
    goto label_057c3285;
    if ((pSVar8->fields)._stringLength < 8) goto label_057c2b8e;
    pSVar8 = System_String__Substring_53042f0(pSVar8,0,8,(MethodInfo *)0x0);
    pMVar14 = (MethodInfo *)"***";
    pSVar8 = System_String__Concat_52f0320(pSVar8,"***",(MethodInfo *)0x0);
    pSVar9 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,pMVar14);
  }
  if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendFormat
              (__this_01,"{0} SupportLogger Info: ",(Il2CppObject *)pSVar9,(MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((pSVar8 != (System_String_o *)0x0) &&
         (pIVar11 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar8,(((pSVar10->obj).klass)->_1).element_class)
         , pIVar11 == (Il2CppObject *)0x0)) {
label_057c328f:
        pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
      }
      if ((int)pSVar10->max_length != 0) {
        pSVar10->m_Items[0] = (Il2CppObject *)pSVar8;
        Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
        if (("" != (System_String_o *)0x0) &&
           (pIVar11 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)"",
                                 (((pSVar10->obj).klass)->_1).element_class), pIVar11 == (Il2CppObject *)0x0))
        goto label_057c328f;
        if ((pSVar10->max_length & 0xfffffffe) != 0) {
          pSVar10->m_Items[1] = (Il2CppObject *)"";
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
          if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
          }
          pSVar8 = ExitGames_Client_Photon_PhotonPeer__get_Version((MethodInfo *)0x0);
          if ((pSVar8 != (System_String_o *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pSVar8,(((pSVar10->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
          if (2 < (uint)pSVar10->max_length) {
            pSVar10->m_Items[2] = (Il2CppObject *)pSVar8;
            Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
            pSVar12 = (System_String_array *)
                      System_Collections_Generic_List_object___ToArray
                                ((System_Collections_Generic_List_object__o *)__this_00,
                                 (MethodInfo_395F5A0 *)
                                 MethodInfo_System_Collections_Generic_List_string_ToArray);
            pSVar8 = System_String__Join(", ",pSVar12,(MethodInfo *)0x0);
            if ((pSVar8 != (System_String_o *)0x0) &&
               (pIVar11 = il2cpp_vm_Object_IsInst
                                    ((Il2CppObject *)pSVar8,(((pSVar10->obj).klass)->_1).element_class),
               pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
            if ((pSVar10->max_length & 0xfffffffc) != 0) {
              pSVar10->m_Items[3] = (Il2CppObject *)pSVar8;
              Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
              pPVar3 = (__this->fields).client;
              if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
                 (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
                 pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
                local_50.klass =
                     (System_Enum_c *)CONCAT44(local_50.klass._4_4_,(pPVar4->fields).TargetFramework);
                pIVar11 = il2cpp_vm_Object_Box
                                    ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TargetFrameworks,
                                     &local_50);
                if ((pIVar11 != (Il2CppObject *)0x0) &&
                   (pIVar13 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                   pIVar13 == (Il2CppObject *)0x0)) goto label_057c328f;
                if ((uint)pSVar10->max_length < 5) goto label_057c328a;
                pSVar10->m_Items[4] = pIVar11;
                Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 4);
                System_Text_StringBuilder__AppendFormat_53106f0
                          (__this_01,"AppID: \"{0}\" AppVersion: \"{1}\" Client: v{2} ({4}) Build: {3} ",pSVar10,(MethodInfo *)0x0);
                pPVar3 = (__this->fields).client;
                if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
                   (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
                   pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
                  pSVar5 = (pPVar4->fields)._SocketImplementation_k__BackingField;
                  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init(g_data_075567a8);
                  }
                  bVar7 = System_Type__op_Inequality(pSVar5,(System_Type_o *)0x0,(MethodInfo *)0x0);
                  if (bVar7) {
                    pPVar3 = (__this->fields).client;
                    if (((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
                        (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
                        pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) ||
                       (pSVar5 = (pPVar4->fields)._SocketImplementation_k__BackingField,
                       pSVar5 == (System_Type_o *)0x0)) goto label_057c3285;
                    pIVar11 = (Il2CppObject *)
                              (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                                        (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
                    System_Text_StringBuilder__AppendFormat
                              (__this_01,"Socket: {0} ",pIVar11,(MethodInfo *)0x0);
                  }
                }
                pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
                pPVar3 = (__this->fields).client;
                if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
                   (pSVar8 = Photon_Realtime_LoadBalancingClient__get_UserId(pPVar3,(MethodInfo *)0x0),
                   pSVar10 != (System_Object_array *)0x0)) {
                  if ((pSVar8 != (System_String_o *)0x0) &&
                     (pIVar11 = il2cpp_vm_Object_IsInst
                                          ((Il2CppObject *)pSVar8,(((pSVar10->obj).klass)->_1).element_class),
                     pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                  if ((int)pSVar10->max_length == 0) goto label_057c328a;
                  pSVar10->m_Items[0] = (Il2CppObject *)pSVar8;
                  Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
                  pSVar8 = "UserId: \"{0}\" AuthType: {1} AuthMode: {2} {3} ";
                  pPVar3 = (__this->fields).client;
                  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                    pPVar6 = (pPVar3->fields)._AuthValues_k__BackingField;
                    pSVar9 = "N/A";
                    if (pPVar6 != (Photon_Realtime_AuthenticationValues_o *)0x0) {
                      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_CustomAuthenticationType;
                      local_50.monitor = (void *)0xffffffffffffffff;
                      local_40 = CONCAT31(local_40._1_3_,(pPVar6->fields).authType);
                      pSVar9 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
                    }
                    if ((pSVar9 != (System_String_o *)0x0) &&
                       (pIVar11 = il2cpp_vm_Object_IsInst
                                            ((Il2CppObject *)pSVar9,(((pSVar10->obj).klass)->_1).element_class
                                            ), pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                    if ((pSVar10->max_length & 0xfffffffe) == 0) goto label_057c328a;
                    pSVar10->m_Items[1] = (Il2CppObject *)pSVar9;
                    Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
                    pPVar3 = (__this->fields).client;
                    if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                      local_50.klass =
                           (System_Enum_c *)CONCAT44(local_50.klass._4_4_,(pPVar3->fields).AuthMode);
                      pIVar11 = il2cpp_vm_Object_Box
                                          ((Il2CppClass *)TypeInfo_Photon_Realtime_AuthModeOption,&local_50);
                      if ((pIVar11 != (Il2CppObject *)0x0) &&
                         (pIVar13 = il2cpp_vm_Object_IsInst
                                              (pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                         pIVar13 == (Il2CppObject *)0x0)) goto label_057c328f;
                      if ((uint)pSVar10->max_length < 3) goto label_057c328a;
                      pSVar10->m_Items[2] = pIVar11;
                      Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
                      pPVar3 = (__this->fields).client;
                      if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                        local_34 = (pPVar3->fields).EncryptionMode;
                        pIVar11 = il2cpp_vm_Object_Box
                                            ((Il2CppClass *)TypeInfo_Photon_Realtime_EncryptionMode,&local_34)
                        ;
                        if ((pIVar11 != (Il2CppObject *)0x0) &&
                           (pIVar13 = il2cpp_vm_Object_IsInst
                                                (pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                           pIVar13 == (Il2CppObject *)0x0)) goto label_057c328f;
                        if ((pSVar10->max_length & 0xfffffffc) == 0) goto label_057c328a;
                        pSVar10->m_Items[3] = pIVar11;
                        Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
                        System_Text_StringBuilder__AppendFormat_53106f0
                                  (__this_01,pSVar8,pSVar10,(MethodInfo *)0x0);
                        pPVar3 = (__this->fields).client;
                        if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
                          local_38 = (pPVar3->fields).state;
                          pIVar11 = il2cpp_vm_Object_Box
                                              ((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
                          System_Text_StringBuilder__AppendFormat
                                    (__this_01,"State: {0} ",pIVar11,(MethodInfo *)0x0);
                          pPVar3 = (__this->fields).client;
                          if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
                             (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
                             pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
                            pSVar8 = ExitGames_Client_Photon_PhotonPeer__get_PeerID
                                               ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,
                                                (MethodInfo *)0x0);
                            System_Text_StringBuilder__AppendFormat
                                      (__this_01,"PeerID: {0} ",(Il2CppObject *)pSVar8,
                                       (MethodInfo *)0x0);
                            pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
                            pPVar3 = (__this->fields).client;
                            if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
                               (pSVar10 != (System_Object_array *)0x0)) {
                              pSVar8 = (pPVar3->fields).NameServerHost;
                              if ((pSVar8 != (System_String_o *)0x0) &&
                                 (pIVar11 = il2cpp_vm_Object_IsInst
                                                      ((Il2CppObject *)pSVar8,
                                                       (((pSVar10->obj).klass)->_1).element_class),
                                 pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                              if ((int)pSVar10->max_length != 0) {
                                pSVar10->m_Items[0] = (Il2CppObject *)pSVar8;
                                Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
                                pPVar3 = (__this->fields).client;
                                if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c3285;
                                pSVar8 = Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress
                                                   (pPVar3,(MethodInfo *)0x0);
                                if ((pSVar8 != (System_String_o *)0x0) &&
                                   (pIVar11 = il2cpp_vm_Object_IsInst
                                                        ((Il2CppObject *)pSVar8,
                                                         (((pSVar10->obj).klass)->_1).element_class),
                                   pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                                if ((pSVar10->max_length & 0xfffffffe) != 0) {
                                  pSVar10->m_Items[1] = (Il2CppObject *)pSVar8;
                                  Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
                                  pPVar3 = (__this->fields).client;
                                  if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
                                     (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
                                     pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057c3285;
                                  pSVar8 = ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress
                                                     ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,
                                                      (MethodInfo *)0x0);
                                  if ((pSVar8 != (System_String_o *)0x0) &&
                                     (pIVar11 = il2cpp_vm_Object_IsInst
                                                          ((Il2CppObject *)pSVar8,
                                                           (((pSVar10->obj).klass)->_1).element_class),
                                     pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                                  if (2 < (uint)pSVar10->max_length) {
                                    pSVar10->m_Items[2] = (Il2CppObject *)pSVar8;
                                    Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
                                    pPVar3 = (__this->fields).client;
                                    if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0)
                                    goto label_057c3285;
                                    pSVar8 = (pPVar3->fields)._CloudRegion_k__BackingField;
                                    if ((pSVar8 != (System_String_o *)0x0) &&
                                       (pIVar11 = il2cpp_vm_Object_IsInst
                                                            ((Il2CppObject *)pSVar8,
                                                             (((pSVar10->obj).klass)->_1).element_class),
                                       pIVar11 == (Il2CppObject *)0x0)) goto label_057c328f;
                                    if ((pSVar10->max_length & 0xfffffffc) != 0) {
                                      pSVar10->m_Items[3] = (Il2CppObject *)pSVar8;
                                      Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
                                      System_Text_StringBuilder__AppendFormat_53106f0
                                                (__this_01,"NameServer: {0} Current Server: {1} IP: {2} Region: {3} ",pSVar10,(MethodInfo *)0x0);
                                      pSVar8 = (*(__this_01->klass->vtable)._3_ToString.methodPtr)
                                                         (__this_01,
                                                          (__this_01->klass->vtable)._3_ToString.method);
                                      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                                        il2cpp_codegen_runtime_class_init
                                                  ((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                                      }
                                      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                                      return;
                                    }
                                  }
                                }
                              }
                              goto label_057c328a;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto label_057c3285;
            }
          }
        }
      }
label_057c328a:
      ThrowIndexOutOfRangeException();
    }
  }
label_057c3285:
  ThrowNullReferenceException();
}


// Photon.Realtime.SupportLogger$$OnConnected
// il2cpp: void Photon_Realtime_SupportLogger__OnConnected (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3990

void Photon_Realtime_SupportLogger__OnConnected(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544b91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnConnected().");
    Il2CppMethodInitialized_07544b91 = '\x01';
  }
  pSVar4 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method);
  pSVar4 = System_String__Concat_52f0320(pSVar4," SupportLogger OnConnected().",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  (__this->fields).pingMax = 0;
  pPVar1 = (__this->fields).client;
  if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
     (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
     pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
    method_00 = (MethodInfo *)0x0;
    iVar3 = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    (__this->fields).pingMin = iVar3;
    Photon_Realtime_SupportLogger__LogBasics(__this,method_00);
    if ((__this->fields).LogTrafficStats == false) {
label_057c3ac1:
      if (Il2CppMethodInitialized_07544b8c == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&"TrackValues");
        Il2CppMethodInitialized_07544b8c = '\x01';
      }
      UnityEngine_MonoBehaviour__InvokeRepeating
                ((UnityEngine_MonoBehaviour_o *)__this,"TrackValues",0.5,0.5,(MethodInfo *)0x0);
      return;
    }
    pPVar1 = (__this->fields).client;
    if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
       pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,false,(MethodInfo *)0x0);
      pPVar1 = (__this->fields).client;
      if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
         pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
        ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
                  ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,true,(MethodInfo *)0x0);
        if (Il2CppMethodInitialized_07544b8a == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&"LogStats");
          Il2CppMethodInitialized_07544b8a = '\x01';
        }
        UnityEngine_MonoBehaviour__InvokeRepeating
                  ((UnityEngine_MonoBehaviour_o *)__this,"LogStats",10.0,10.0,(MethodInfo *)0x0);
        goto label_057c3ac1;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.SupportLogger$$OnConnectedToMaster
// il2cpp: void Photon_Realtime_SupportLogger__OnConnectedToMaster (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3b10

void Photon_Realtime_SupportLogger__OnConnectedToMaster
               (Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnConnectedToMaster().");
    Il2CppMethodInitialized_07544b92 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnConnectedToMaster().",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnFriendListUpdate
// il2cpp: void Photon_Realtime_SupportLogger__OnFriendListUpdate (Photon_Realtime_SupportLogger_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57c3b90

void Photon_Realtime_SupportLogger__OnFriendListUpdate
               (Photon_Realtime_SupportLogger_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnFriendListUpdate(friendList).");
    Il2CppMethodInitialized_07544b93 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,(MethodInfo *)friendList);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnFriendListUpdate(friendList).",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnJoinedLobby
// il2cpp: void Photon_Realtime_SupportLogger__OnJoinedLobby (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3c10

void Photon_Realtime_SupportLogger__OnJoinedLobby(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_TypedLobby_o *pPVar2;
  System_String_o *str0;
  System_String_o *str2;
  System_String_o *pSVar3;
  
  if (Il2CppMethodInitialized_07544b94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnJoinedLobby(");
    Il2CppMethodInitialized_07544b94 = '\x01';
  }
  str0 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method);
  pSVar3 = " SupportLogger OnJoinedLobby(";
  pPVar1 = (__this->fields).client;
  if (pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar2 = (pPVar1->fields)._CurrentLobby_k__BackingField;
  if (pPVar2 == (Photon_Realtime_TypedLobby_o *)0x0) {
    str2 = (System_String_o *)0x0;
  }
  else {
    str2 = (*(pPVar2->klass->vtable)._3_ToString.methodPtr)(pPVar2,(pPVar2->klass->vtable)._3_ToString.method)
    ;
  }
  pSVar3 = System_String__Concat_5302810(str0,pSVar3,str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnLeftLobby
// il2cpp: void Photon_Realtime_SupportLogger__OnLeftLobby (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3ce0

void Photon_Realtime_SupportLogger__OnLeftLobby(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnLeftLobby().");
    Il2CppMethodInitialized_07544b95 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnLeftLobby().",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnCreateRoomFailed
// il2cpp: void Photon_Realtime_SupportLogger__OnCreateRoomFailed (Photon_Realtime_SupportLogger_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c3d60

void Photon_Realtime_SupportLogger__OnCreateRoomFailed
               (Photon_Realtime_SupportLogger_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  System_String_array *values;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  int16_t local_1a;
  
  local_1a = returnCode;
  if (Il2CppMethodInitialized_07544b96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnCreateRoomFailed(");
    Il2CppMethodInitialized_07544b96 = '\x01';
  }
  method_00 = (MethodInfo *)&g_data_00000006;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = pSVar1;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = " SupportLogger OnCreateRoomFailed(";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pSVar1 = System_Int16__ToString(&local_1a,(MethodInfo *)0x0);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = pSVar1;
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = ",";
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = message;
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = ").";
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$OnJoinedRoom
// il2cpp: void Photon_Realtime_SupportLogger__OnJoinedRoom (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c3ef0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c3fdb: jmp 0x57c40e3
// asm:   0x57c404f: jmp 0x57c40e3

void Photon_Realtime_SupportLogger__OnJoinedRoom(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  uint uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_TypedLobby_o *pPVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544b97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnJoinedRoom(");
    il2cpp_codegen_initialize_runtime_metadata(&" GameServer:");
    il2cpp_codegen_initialize_runtime_metadata(&"). ");
    Il2CppMethodInitialized_07544b97 = '\x01';
  }
  method_00 = (MethodInfo *)0x7;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
  pSVar5 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (values == (System_String_array *)0x0) {
label_057c40e8:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = pSVar5;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = " SupportLogger OnJoinedRoom(";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pPVar2 = (__this->fields).client;
      if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c40e8;
      pPVar3 = (pPVar2->fields)._CurrentRoom_k__BackingField;
      if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
        pSVar5 = (System_String_o *)0x0;
        uVar1 = (uint)values->max_length;
      }
      else {
        pSVar5 = (*(pPVar3->klass->vtable)._3_ToString.methodPtr)
                           (pPVar3,(pPVar3->klass->vtable)._3_ToString.method);
        uVar1 = (uint)values->max_length;
      }
      if (2 < uVar1) {
        values->m_Items[2] = pSVar5;
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = "). ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          pPVar2 = (__this->fields).client;
          if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c40e8;
          pPVar4 = (pPVar2->fields)._CurrentLobby_k__BackingField;
          if (pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) {
            pSVar5 = (System_String_o *)0x0;
            uVar1 = (uint)values->max_length;
          }
          else {
            pSVar5 = (*(pPVar4->klass->vtable)._3_ToString.methodPtr)
                               (pPVar4,(pPVar4->klass->vtable)._3_ToString.method);
            uVar1 = (uint)values->max_length;
          }
          if (4 < uVar1) {
            values->m_Items[4] = pSVar5;
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = " GameServer:";
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pPVar2 = (__this->fields).client;
              if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c40e8;
              if (6 < (uint)values->max_length) {
                values->m_Items[6] = (pPVar2->fields)._GameServerAddress_k__BackingField;
                Il2CppCodeGenWriteBarrier(values->m_Items + 6);
                pSVar5 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                }
                UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$OnJoinRoomFailed
// il2cpp: void Photon_Realtime_SupportLogger__OnJoinRoomFailed (Photon_Realtime_SupportLogger_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c40f0

void Photon_Realtime_SupportLogger__OnJoinRoomFailed
               (Photon_Realtime_SupportLogger_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  System_String_array *values;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  int16_t iStack_1a;
  
  iStack_1a = returnCode;
  if (Il2CppMethodInitialized_07544b98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnJoinRoomFailed(");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    Il2CppMethodInitialized_07544b98 = '\x01';
  }
  method_00 = (MethodInfo *)&g_data_00000006;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = pSVar1;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = " SupportLogger OnJoinRoomFailed(";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pSVar1 = System_Int16__ToString(&iStack_1a,(MethodInfo *)0x0);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = pSVar1;
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = ",";
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = message;
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = ").";
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$OnJoinRandomFailed
// il2cpp: void Photon_Realtime_SupportLogger__OnJoinRandomFailed (Photon_Realtime_SupportLogger_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57c4280

void Photon_Realtime_SupportLogger__OnJoinRandomFailed
               (Photon_Realtime_SupportLogger_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  System_String_array *values;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  int16_t iStack_1a;
  
  iStack_1a = returnCode;
  if (Il2CppMethodInitialized_07544b99 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnJoinRandomFailed(");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    Il2CppMethodInitialized_07544b99 = '\x01';
  }
  method_00 = (MethodInfo *)&g_data_00000006;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (values == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = pSVar1;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = " SupportLogger OnJoinRandomFailed(";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pSVar1 = System_Int16__ToString(&iStack_1a,(MethodInfo *)0x0);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = pSVar1;
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = ",";
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = message;
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = ").";
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$OnCreatedRoom
// il2cpp: void Photon_Realtime_SupportLogger__OnCreatedRoom (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c4410
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c44fb: jmp 0x57c4603
// asm:   0x57c456f: jmp 0x57c4603

void Photon_Realtime_SupportLogger__OnCreatedRoom(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  uint uVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_TypedLobby_o *pPVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544b9a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" GameServer:");
    il2cpp_codegen_initialize_runtime_metadata(&"). ");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnCreatedRoom(");
    Il2CppMethodInitialized_07544b9a = '\x01';
  }
  method_00 = (MethodInfo *)0x7;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
  pSVar5 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (values == (System_String_array *)0x0) {
label_057c4608:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = pSVar5;
    Il2CppCodeGenWriteBarrier(values->m_Items);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = " SupportLogger OnCreatedRoom(";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      pPVar2 = (__this->fields).client;
      if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c4608;
      pPVar3 = (pPVar2->fields)._CurrentRoom_k__BackingField;
      if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
        pSVar5 = (System_String_o *)0x0;
        uVar1 = (uint)values->max_length;
      }
      else {
        pSVar5 = (*(pPVar3->klass->vtable)._3_ToString.methodPtr)
                           (pPVar3,(pPVar3->klass->vtable)._3_ToString.method);
        uVar1 = (uint)values->max_length;
      }
      if (2 < uVar1) {
        values->m_Items[2] = pSVar5;
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = "). ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          pPVar2 = (__this->fields).client;
          if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c4608;
          pPVar4 = (pPVar2->fields)._CurrentLobby_k__BackingField;
          if (pPVar4 == (Photon_Realtime_TypedLobby_o *)0x0) {
            pSVar5 = (System_String_o *)0x0;
            uVar1 = (uint)values->max_length;
          }
          else {
            pSVar5 = (*(pPVar4->klass->vtable)._3_ToString.methodPtr)
                               (pPVar4,(pPVar4->klass->vtable)._3_ToString.method);
            uVar1 = (uint)values->max_length;
          }
          if (4 < uVar1) {
            values->m_Items[4] = pSVar5;
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = " GameServer:";
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pPVar2 = (__this->fields).client;
              if (pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c4608;
              if (6 < (uint)values->max_length) {
                values->m_Items[6] = (pPVar2->fields)._GameServerAddress_k__BackingField;
                Il2CppCodeGenWriteBarrier(values->m_Items + 6);
                pSVar5 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                }
                UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.SupportLogger$$OnLeftRoom
// il2cpp: void Photon_Realtime_SupportLogger__OnLeftRoom (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c4610

void Photon_Realtime_SupportLogger__OnLeftRoom(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b9b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnLeftRoom().");
    Il2CppMethodInitialized_07544b9b = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnLeftRoom().",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnDisconnected
// il2cpp: void Photon_Realtime_SupportLogger__OnDisconnected (Photon_Realtime_SupportLogger_o* __this, int32_t cause, const MethodInfo* method);
// 0x57c4690

void Photon_Realtime_SupportLogger__OnDisconnected
               (Photon_Realtime_SupportLogger_o *__this,int32_t cause,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  MethodInfo *pMVar2;
  System_Enum_o SStack_30;
  int32_t iStack_20;
  
  if (Il2CppMethodInitialized_07544b9c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnDisconnected(");
    Il2CppMethodInitialized_07544b9c = '\x01';
  }
  if (Il2CppMethodInitialized_07544b8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"LogStats");
    Il2CppMethodInitialized_07544b8b = '\x01';
  }
  UnityEngine_MonoBehaviour__CancelInvoke_691bc80
            ((UnityEngine_MonoBehaviour_o *)__this,"LogStats",(MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544b8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"TrackValues");
    Il2CppMethodInitialized_07544b8d = '\x01';
  }
  pMVar2 = (MethodInfo *)"TrackValues";
  UnityEngine_MonoBehaviour__CancelInvoke_691bc80
            ((UnityEngine_MonoBehaviour_o *)__this,"TrackValues",(MethodInfo *)0x0);
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,pMVar2);
  SStack_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_DisconnectCause;
  SStack_30.monitor = (void *)0xffffffffffffffff;
  iStack_20 = cause;
  str2 = System_Enum__ToString(&SStack_30,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5302810
                     (pSVar1," SupportLogger OnDisconnected(",str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  pMVar2 = (MethodInfo *)0x0;
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  Photon_Realtime_SupportLogger__LogBasics(__this,pMVar2);
  Photon_Realtime_SupportLogger__LogStats(__this,pMVar2);
  return;
}


// Photon.Realtime.SupportLogger$$OnRegionListReceived
// il2cpp: void Photon_Realtime_SupportLogger__OnRegionListReceived (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x57c47e0

void Photon_Realtime_SupportLogger__OnRegionListReceived
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_RegionHandler_o *regionHandler,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnRegionListReceived(regionHandler).");
    Il2CppMethodInitialized_07544b9d = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,(MethodInfo *)regionHandler);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnRegionListReceived(regionHandler).",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnRoomListUpdate
// il2cpp: void Photon_Realtime_SupportLogger__OnRoomListUpdate (Photon_Realtime_SupportLogger_o* __this, System_Collections_Generic_List_RoomInfo__o* roomList, const MethodInfo* method);
// 0x57c4860

void Photon_Realtime_SupportLogger__OnRoomListUpdate
               (Photon_Realtime_SupportLogger_o *__this,System_Collections_Generic_List_RoomInfo__o *roomList,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  MethodInfo *method_00;
  int32_t iStack_14;
  
  method_00 = (MethodInfo *)roomList;
  if (Il2CppMethodInitialized_07544b9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnRoomListUpdate(roomList). roomList.Count: ");
    Il2CppMethodInitialized_07544b9e = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if (roomList == (System_Collections_Generic_List_RoomInfo__o *)0x0) {
    ThrowNullReferenceException();
  }
  str2 = System_Int32__ToString(&iStack_14,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5301f10(pSVar1," SupportLogger OnRoomListUpdate(roomList). roomList.Count: ",str2,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnPlayerEnteredRoom
// il2cpp: void Photon_Realtime_SupportLogger__OnPlayerEnteredRoom (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57c4910

void Photon_Realtime_SupportLogger__OnPlayerEnteredRoom
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_Player_o *newPlayer,MethodInfo *method
               )

{
  System_String_o *str0;
  System_String_o *str2;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)newPlayer;
  if (Il2CppMethodInitialized_07544b9f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnPlayerEnteredRoom(");
    Il2CppMethodInitialized_07544b9f = '\x01';
  }
  str0 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  pSVar1 = " SupportLogger OnPlayerEnteredRoom(";
  if (newPlayer == (Photon_Realtime_Player_o *)0x0) {
    str2 = (System_String_o *)0x0;
  }
  else {
    str2 = (*(newPlayer->klass->vtable)._3_ToString.methodPtr)
                     (newPlayer,(newPlayer->klass->vtable)._3_ToString.method);
  }
  pSVar1 = System_String__Concat_5302810(str0,pSVar1,str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnPlayerLeftRoom
// il2cpp: void Photon_Realtime_SupportLogger__OnPlayerLeftRoom (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57c49d0

void Photon_Realtime_SupportLogger__OnPlayerLeftRoom
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_Player_o *otherPlayer,
               MethodInfo *method)

{
  System_String_o *str0;
  System_String_o *str2;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)otherPlayer;
  if (Il2CppMethodInitialized_07544ba0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnPlayerLeftRoom(");
    Il2CppMethodInitialized_07544ba0 = '\x01';
  }
  str0 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  pSVar1 = " SupportLogger OnPlayerLeftRoom(";
  if (otherPlayer == (Photon_Realtime_Player_o *)0x0) {
    str2 = (System_String_o *)0x0;
  }
  else {
    str2 = (*(otherPlayer->klass->vtable)._3_ToString.methodPtr)
                     (otherPlayer,(otherPlayer->klass->vtable)._3_ToString.method);
  }
  pSVar1 = System_String__Concat_5302810(str0,pSVar1,str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Realtime_SupportLogger__OnRoomPropertiesUpdate (Photon_Realtime_SupportLogger_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57c4a90

void Photon_Realtime_SupportLogger__OnRoomPropertiesUpdate
               (Photon_Realtime_SupportLogger_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544ba1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnRoomPropertiesUpdate(propertiesThatChanged).");
    Il2CppMethodInitialized_07544ba1 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,(MethodInfo *)propertiesThatChanged);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnRoomPropertiesUpdate(propertiesThatChanged).",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Realtime_SupportLogger__OnPlayerPropertiesUpdate (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57c4b10

void Photon_Realtime_SupportLogger__OnPlayerPropertiesUpdate
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544ba2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnPlayerPropertiesUpdate(targetPlayer,changedProps).");
    Il2CppMethodInitialized_07544ba2 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,(MethodInfo *)targetPlayer);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnPlayerPropertiesUpdate(targetPlayer,changedProps).",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnMasterClientSwitched
// il2cpp: void Photon_Realtime_SupportLogger__OnMasterClientSwitched (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_Player_o* newMasterClient, const MethodInfo* method);
// 0x57c4b90

void Photon_Realtime_SupportLogger__OnMasterClientSwitched
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_Player_o *newMasterClient,
               MethodInfo *method)

{
  System_String_o *str0;
  System_String_o *str2;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)newMasterClient;
  if (Il2CppMethodInitialized_07544ba3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnMasterClientSwitched(");
    Il2CppMethodInitialized_07544ba3 = '\x01';
  }
  str0 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  pSVar1 = " SupportLogger OnMasterClientSwitched(";
  if (newMasterClient == (Photon_Realtime_Player_o *)0x0) {
    str2 = (System_String_o *)0x0;
  }
  else {
    str2 = (*(newMasterClient->klass->vtable)._3_ToString.methodPtr)
                     (newMasterClient,(newMasterClient->klass->vtable)._3_ToString.method);
  }
  pSVar1 = System_String__Concat_5302810(str0,pSVar1,str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnCustomAuthenticationResponse
// il2cpp: void Photon_Realtime_SupportLogger__OnCustomAuthenticationResponse (Photon_Realtime_SupportLogger_o* __this, System_Collections_Generic_Dictionary_string__object__o* data, const MethodInfo* method);
// 0x57c4c50

void Photon_Realtime_SupportLogger__OnCustomAuthenticationResponse
               (Photon_Realtime_SupportLogger_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *data,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)data;
  if (Il2CppMethodInitialized_07544ba4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnCustomAuthenticationResponse(");
    Il2CppMethodInitialized_07544ba4 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  str2 = Photon_Realtime_Extensions__ToStringFull((System_Collections_IDictionary_o *)data,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5302810
                     (pSVar1," SupportLogger OnCustomAuthenticationResponse(",str2,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnCustomAuthenticationFailed
// il2cpp: void Photon_Realtime_SupportLogger__OnCustomAuthenticationFailed (Photon_Realtime_SupportLogger_o* __this, System_String_o* debugMessage, const MethodInfo* method);
// 0x57c4d20

void Photon_Realtime_SupportLogger__OnCustomAuthenticationFailed
               (Photon_Realtime_SupportLogger_o *__this,System_String_o *debugMessage,MethodInfo *method)

{
  System_String_o *pSVar1;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)debugMessage;
  if (Il2CppMethodInitialized_07544ba5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnCustomAuthenticationFailed(");
    Il2CppMethodInitialized_07544ba5 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,method_00);
  pSVar1 = System_String__Concat_5302810
                     (pSVar1," SupportLogger OnCustomAuthenticationFailed(",debugMessage,").",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnLobbyStatisticsUpdate
// il2cpp: void Photon_Realtime_SupportLogger__OnLobbyStatisticsUpdate (Photon_Realtime_SupportLogger_o* __this, System_Collections_Generic_List_TypedLobbyInfo__o* lobbyStatistics, const MethodInfo* method);
// 0x57c4dc0

void Photon_Realtime_SupportLogger__OnLobbyStatisticsUpdate
               (Photon_Realtime_SupportLogger_o *__this,
               System_Collections_Generic_List_TypedLobbyInfo__o *lobbyStatistics,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544ba6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&" SupportLogger OnLobbyStatisticsUpdate(lobbyStatistics).");
    Il2CppMethodInitialized_07544ba6 = '\x01';
  }
  pSVar1 = Photon_Realtime_SupportLogger__GetFormattedTimestamp(__this,(MethodInfo *)lobbyStatistics);
  pSVar1 = System_String__Concat_52f0320(pSVar1," SupportLogger OnLobbyStatisticsUpdate(lobbyStatistics).",(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$OnErrorInfo
// il2cpp: void Photon_Realtime_SupportLogger__OnErrorInfo (Photon_Realtime_SupportLogger_o* __this, Photon_Realtime_ErrorInfo_o* errorInfo, const MethodInfo* method);
// 0x57c4e40

void Photon_Realtime_SupportLogger__OnErrorInfo
               (Photon_Realtime_SupportLogger_o *__this,Photon_Realtime_ErrorInfo_o *errorInfo,
               MethodInfo *method)

{
  System_String_o *message;
  
  if (Il2CppMethodInitialized_07544ba7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544ba7 = '\x01';
  }
  if (errorInfo == (Photon_Realtime_ErrorInfo_o *)0x0) {
    ThrowNullReferenceException();
  }
  message = (*(errorInfo->klass->vtable)._3_ToString.methodPtr)
                      (errorInfo,(errorInfo->klass->vtable)._3_ToString.method);
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.SupportLogger$$.ctor
// il2cpp: void Photon_Realtime_SupportLogger___ctor (Photon_Realtime_SupportLogger_o* __this, const MethodInfo* method);
// 0x57c4eb0

void Photon_Realtime_SupportLogger___ctor(Photon_Realtime_SupportLogger_o *__this,MethodInfo *method)

{
  (__this->fields).LogTrafficStats = true;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


