// Type: Photon.Realtime.ConnectionHandler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/ConnectionHandler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/ConnectionHandler.cs
// --------------------------------

// Photon.Realtime.ConnectionHandler$$get_Client
// il2cpp: Photon_Realtime_LoadBalancingClient_o* Photon_Realtime_ConnectionHandler__get_Client (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6d10

Photon_Realtime_LoadBalancingClient_o *
Photon_Realtime_ConnectionHandler__get_Client(Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields)._Client_k__BackingField;
}


// Photon.Realtime.ConnectionHandler$$set_Client
// il2cpp: void Photon_Realtime_ConnectionHandler__set_Client (Photon_Realtime_ConnectionHandler_o* __this, Photon_Realtime_LoadBalancingClient_o* value, const MethodInfo* method);
// 0x57a6d20

void Photon_Realtime_ConnectionHandler__set_Client
               (Photon_Realtime_ConnectionHandler_o *__this,Photon_Realtime_LoadBalancingClient_o *value,
               MethodInfo *method)

{
  (__this->fields)._Client_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Client_k__BackingField);
  return;
}


// Photon.Realtime.ConnectionHandler$$get_CountSendAcksOnly
// il2cpp: int32_t Photon_Realtime_ConnectionHandler__get_CountSendAcksOnly (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6d30

int32_t Photon_Realtime_ConnectionHandler__get_CountSendAcksOnly
                  (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields)._CountSendAcksOnly_k__BackingField;
}


// Photon.Realtime.ConnectionHandler$$set_CountSendAcksOnly
// il2cpp: void Photon_Realtime_ConnectionHandler__set_CountSendAcksOnly (Photon_Realtime_ConnectionHandler_o* __this, int32_t value, const MethodInfo* method);
// 0x57a6d40

void Photon_Realtime_ConnectionHandler__set_CountSendAcksOnly
               (Photon_Realtime_ConnectionHandler_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CountSendAcksOnly_k__BackingField = value;
  return;
}


// Photon.Realtime.ConnectionHandler$$get_FallbackThreadRunning
// il2cpp: bool Photon_Realtime_ConnectionHandler__get_FallbackThreadRunning (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6d50

bool Photon_Realtime_ConnectionHandler__get_FallbackThreadRunning
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields).fallbackThreadId != 0xff;
}


// Photon.Realtime.ConnectionHandler$$StaticReset
// il2cpp: void Photon_Realtime_ConnectionHandler__StaticReset (const MethodInfo* method);
// 0x57a6d60

void Photon_Realtime_ConnectionHandler__StaticReset(MethodInfo *method)

{
  Photon_Realtime_ConnectionHandler_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544aa9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    Il2CppMethodInitialized_07544aa9 = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Realtime_ConnectionHandler->static_fields;
  pPVar1->AppOutOfFocusRecent = false;
  pPVar1->AppQuits = false;
  pPVar1->AppPause = false;
  pPVar1->AppPauseRecent = false;
  pPVar1->AppOutOfFocus = false;
  return;
}


// Photon.Realtime.ConnectionHandler$$OnApplicationQuit
// il2cpp: void Photon_Realtime_ConnectionHandler__OnApplicationQuit (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6da0

void Photon_Realtime_ConnectionHandler__OnApplicationQuit
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544aaa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    Il2CppMethodInitialized_07544aaa = '\x01';
  }
  TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits = true;
  return;
}


// Photon.Realtime.ConnectionHandler$$OnApplicationPause
// il2cpp: void Photon_Realtime_ConnectionHandler__OnApplicationPause (Photon_Realtime_ConnectionHandler_o* __this, bool pause, const MethodInfo* method);
// 0x57a6de0

void Photon_Realtime_ConnectionHandler__OnApplicationPause
               (Photon_Realtime_ConnectionHandler_o *__this,bool pause,MethodInfo *method)

{
  Photon_Realtime_ConnectionHandler_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544aab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&"ResetAppPauseRecent");
    Il2CppMethodInitialized_07544aab = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Realtime_ConnectionHandler->static_fields;
  pPVar1->AppPause = pause;
  if (pause) {
    pPVar1->AppPauseRecent = true;
    UnityEngine_MonoBehaviour__CancelInvoke_691bc80
              ((UnityEngine_MonoBehaviour_o *)__this,"ResetAppPauseRecent",(MethodInfo *)0x0);
    return;
  }
  UnityEngine_MonoBehaviour__Invoke
            ((UnityEngine_MonoBehaviour_o *)__this,"ResetAppPauseRecent",5.0,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.ConnectionHandler$$ResetAppPauseRecent
// il2cpp: void Photon_Realtime_ConnectionHandler__ResetAppPauseRecent (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6e70

void Photon_Realtime_ConnectionHandler__ResetAppPauseRecent
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544aac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    Il2CppMethodInitialized_07544aac = '\x01';
  }
  TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppPauseRecent = false;
  return;
}


// Photon.Realtime.ConnectionHandler$$OnApplicationFocus
// il2cpp: void Photon_Realtime_ConnectionHandler__OnApplicationFocus (Photon_Realtime_ConnectionHandler_o* __this, bool focus, const MethodInfo* method);
// 0x57a6eb0

void Photon_Realtime_ConnectionHandler__OnApplicationFocus
               (Photon_Realtime_ConnectionHandler_o *__this,bool focus,MethodInfo *method)

{
  Photon_Realtime_ConnectionHandler_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544aad == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&"ResetAppOutOfFocusRecent");
    Il2CppMethodInitialized_07544aad = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Realtime_ConnectionHandler->static_fields;
  pPVar1->AppOutOfFocus = !focus;
  if (focus) {
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,"ResetAppOutOfFocusRecent",5.0,(MethodInfo *)0x0);
    return;
  }
  pPVar1->AppOutOfFocusRecent = true;
  UnityEngine_MonoBehaviour__CancelInvoke_691bc80
            ((UnityEngine_MonoBehaviour_o *)__this,"ResetAppOutOfFocusRecent",(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.ConnectionHandler$$ResetAppOutOfFocusRecent
// il2cpp: void Photon_Realtime_ConnectionHandler__ResetAppOutOfFocusRecent (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6f40

void Photon_Realtime_ConnectionHandler__ResetAppOutOfFocusRecent
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544aae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    Il2CppMethodInitialized_07544aae = '\x01';
  }
  TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppOutOfFocusRecent = false;
  return;
}


// Photon.Realtime.ConnectionHandler$$Awake
// il2cpp: void Photon_Realtime_ConnectionHandler__Awake (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6f80

void Photon_Realtime_ConnectionHandler__Awake(Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *target;
  
  if (Il2CppMethodInitialized_07544aaf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544aaf = '\x01';
  }
  if ((__this->fields).ApplyDontDestroyOnLoad == false) {
    return;
  }
  target = (UnityEngine_Object_o *)
           UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.ConnectionHandler$$OnDisable
// il2cpp: void Photon_Realtime_ConnectionHandler__OnDisable (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a6ff0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a7000: cmp byte ptr [rip + 0x1d9daac], 0
// asm:   0x57a7007: je 0x57a703d
// asm:   0x57a7013: jmp 0x57a7081

void Photon_Realtime_ConnectionHandler__OnDisable
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  uint8_t id;
  int iVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  
  if (Il2CppMethodInitialized_07544ab0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544ab0 = '\x01';
    in_RDX = extraout_RDX;
  }
  if (Il2CppMethodInitialized_07544ab3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544ab3 = '\x01';
    id = (__this->fields).fallbackThreadId;
    in_RDX = extraout_RDX_00;
  }
  else {
    id = (__this->fields).fallbackThreadId;
  }
  if (id != 0xff) {
    if ((((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->_2).cctor_finished_or_no_cctor == 0)
    {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    ExitGames_Client_Photon_SupportClass__StopBackgroundCalls(id,(MethodInfo *)0x0);
    (__this->fields).fallbackThreadId = 0xff;
    in_RDX = extraout_RDX_01;
  }
  if (TypeInfo_Photon_Realtime_ConnectionHandler->static_fields->AppQuits == false) {
    return;
  }
  pPVar2 = (__this->fields)._Client_k__BackingField;
  if ((((pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       ((pPVar2->fields)._LoadBalancingPeer_k__BackingField != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) &&
      (iVar1 = (pPVar2->fields).state, iVar1 != 0)) && (iVar1 != 0xe)) {
    Photon_Realtime_LoadBalancingClient__Disconnect(pPVar2,0x14,in_RDX);
    pPVar2 = (__this->fields)._Client_k__BackingField;
    if ((pPVar2 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
      ThrowNullReferenceException();
    }
    (*(pPVar3->klass->vtable)._9_StopThread.methodPtr)(pPVar3,(pPVar3->klass->vtable)._9_StopThread.method);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls((MethodInfo *)0x0);
  return;
}


// Photon.Realtime.ConnectionHandler$$IsNetworkReachableUnity
// il2cpp: bool Photon_Realtime_ConnectionHandler__IsNetworkReachableUnity (const MethodInfo* method);
// 0x57a7410

bool Photon_Realtime_ConnectionHandler__IsNetworkReachableUnity(MethodInfo *method)

{
  int32_t iVar1;
  
  if (Il2CppMethodInitialized_07544ab1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    Il2CppMethodInitialized_07544ab1 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
  }
  iVar1 = UnityEngine_Application__get_internetReachability((MethodInfo *)0x0);
  return iVar1 != 0;
}


// Photon.Realtime.ConnectionHandler$$StartFallbackSendAckThread
// il2cpp: void Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a7460

void Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  System_Func_bool__o *__this_00;
  
  if (Il2CppMethodInitialized_07544ab2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_ConnectionHandler_RealtimeFallbackThread);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_bool);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"RealtimeFallbackThread");
    Il2CppMethodInitialized_07544ab2 = '\x01';
    uVar1 = (__this->fields).fallbackThreadId;
  }
  else {
    uVar1 = (__this->fields).fallbackThreadId;
  }
  if (uVar1 != 0xff) {
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_bool);
  System_Func_bool____ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Realtime_ConnectionHandler_RealtimeFallbackThread,
             (MethodInfo_4F0BCE0 *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  uVar1 = ExitGames_Client_Photon_SupportClass__StartBackgroundCalls
                    (__this_00,0x32,"RealtimeFallbackThread",(MethodInfo *)0x0);
  (__this->fields).fallbackThreadId = uVar1;
  return;
}


// Photon.Realtime.ConnectionHandler$$StopFallbackSendAckThread
// il2cpp: void Photon_Realtime_ConnectionHandler__StopFallbackSendAckThread (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a7120

void Photon_Realtime_ConnectionHandler__StopFallbackSendAckThread
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  uint8_t id;
  
  if (Il2CppMethodInitialized_07544ab3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544ab3 = '\x01';
  }
  id = (__this->fields).fallbackThreadId;
  if (id != 0xff) {
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    ExitGames_Client_Photon_SupportClass__StopBackgroundCalls(id,(MethodInfo *)0x0);
    (__this->fields).fallbackThreadId = 0xff;
  }
  return;
}


// Photon.Realtime.ConnectionHandler$$RealtimeFallbackThread
// il2cpp: bool Photon_Realtime_ConnectionHandler__RealtimeFallbackThread (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a7520
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a75d3: mov esi, 0x11
// asm:   0x57a75d8: call 0x57a71a0  ; Photon_Realtime_LoadBalancingClient__Disconnect()
// asm:   0x57a75dd: jmp 0x57a757c
// asm:   0x57a75f8: mov rax, qword ptr [rdi]
// asm:   0x57a75fb: mov rsi, qword ptr [rax + 0x210]
// asm:   0x57a7602: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x57a7608: jmp 0x57a757c

bool Photon_Realtime_ConnectionHandler__RealtimeFallbackThread
               (Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  System_Diagnostics_Stopwatch_o *pSVar5;
  int32_t iVar6;
  int32_t iVar7;
  int64_t iVar8;
  MethodInfo *method_00;
  
  pPVar3 = (__this->fields)._Client_k__BackingField;
  if (pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    return true;
  }
  pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField;
  if (((pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) ||
      (iVar2 = (pPVar3->fields).state, iVar2 == 0xe)) || (iVar2 == 0)) {
label_057a7578:
    (__this->fields).didSendAcks = false;
    return true;
  }
  iVar6 = ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
  pPVar3 = (__this->fields)._Client_k__BackingField;
  if ((pPVar3 == (Photon_Realtime_LoadBalancingClient_o *)0x0) ||
     (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
     pPVar4 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_057a760d;
  iVar7 = ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar4,(MethodInfo *)0x0);
  if (iVar6 - iVar7 < 0x65) goto label_057a7578;
  if ((__this->fields).didSendAcks == false) {
    pSVar5 = (__this->fields).backgroundStopwatch;
    if (pSVar5 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057a760d;
    System_Diagnostics_Stopwatch__Reset(pSVar5,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).backgroundStopwatch;
    if (pSVar5 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057a760d;
    System_Diagnostics_Stopwatch__Start(pSVar5,(MethodInfo *)0x0);
  }
  pSVar5 = (__this->fields).backgroundStopwatch;
  if (pSVar5 != (System_Diagnostics_Stopwatch_o *)0x0) {
    iVar8 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar5,(MethodInfo *)0x0);
    if ((__this->fields).KeepAliveInBackground < iVar8) {
      if ((__this->fields).DisconnectAfterKeepAlive == false) {
        return true;
      }
      pPVar3 = (__this->fields)._Client_k__BackingField;
      if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
        Photon_Realtime_LoadBalancingClient__Disconnect(pPVar3,0x11,method_00);
        return true;
      }
    }
    else {
      (__this->fields).didSendAcks = true;
      piVar1 = &(__this->fields)._CountSendAcksOnly_k__BackingField;
      *piVar1 = *piVar1 + 1;
      pPVar3 = (__this->fields)._Client_k__BackingField;
      if ((pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
         (pPVar4 = (pPVar3->fields)._LoadBalancingPeer_k__BackingField,
         pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
        (*(pPVar4->klass->vtable)._13_SendAcksOnly.methodPtr)
                  (pPVar4,(pPVar4->klass->vtable)._13_SendAcksOnly.method);
        return true;
      }
    }
  }
label_057a760d:
  ThrowNullReferenceException();
}


// Photon.Realtime.ConnectionHandler$$.ctor
// il2cpp: void Photon_Realtime_ConnectionHandler___ctor (Photon_Realtime_ConnectionHandler_o* __this, const MethodInfo* method);
// 0x57a7620

void Photon_Realtime_ConnectionHandler___ctor(Photon_Realtime_ConnectionHandler_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *__this_00;
  
  if (Il2CppMethodInitialized_07544ab4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544ab4 = '\x01';
  }
  (__this->fields).KeepAliveInBackground = 60000;
  (__this->fields).ApplyDontDestroyOnLoad = true;
  (__this->fields).fallbackThreadId = 0xff;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  System_Diagnostics_Stopwatch___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).backgroundStopwatch = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).backgroundStopwatch);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


