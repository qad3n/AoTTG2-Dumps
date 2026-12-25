// Type: Photon.Realtime.ErrorInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/ErrorInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.ErrorInfo$$.ctor
// il2cpp: void Photon_Realtime_ErrorInfo___ctor (Photon_Realtime_ErrorInfo_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57b7260
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b72b5: jmp 0x57b72c5

void Photon_Realtime_ErrorInfo___ctor
               (Photon_Realtime_ErrorInfo_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (eventData == (ExitGames_Client_Photon_EventData_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = (System_String_o *)ExitGames_Client_Photon_EventData__get_Item(eventData,0xda,(MethodInfo *)0x0);
  if (pSVar1 == (System_String_o *)0x0) {
    (__this->fields).Info = (System_String_o *)0x0;
  }
  else {
    pSVar2 = (System_String_o *)0x0;
    if ((Il2CppClass *)pSVar1->klass == g_data_07556758) {
      pSVar2 = pSVar1;
    }
    (__this->fields).Info = pSVar2;
  }
  Il2CppCodeGenWriteBarrier(&(__this->fields).Info);
  return;
}


// Photon.Realtime.ErrorInfo$$ToString
// il2cpp: System_String_o* Photon_Realtime_ErrorInfo__ToString (Photon_Realtime_ErrorInfo_o* __this, const MethodInfo* method);
// 0x57b7f60

System_String_o * Photon_Realtime_ErrorInfo__ToString(Photon_Realtime_ErrorInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544b25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"ErrorInfo: {0}");
    Il2CppMethodInitialized_07544b25 = '\x01';
  }
  pSVar1 = System_String__Format
                     ("ErrorInfo: {0}",(Il2CppObject *)(__this->fields).Info,(MethodInfo *)0x0);
  return pSVar1;
}


