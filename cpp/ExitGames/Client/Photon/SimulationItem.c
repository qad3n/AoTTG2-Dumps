// Type: ExitGames.Client.Photon.SimulationItem
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SimulationItem.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SimulationItem$$.ctor
// il2cpp: void ExitGames_Client_Photon_SimulationItem___ctor (ExitGames_Client_Photon_SimulationItem_o* __this, const MethodInfo* method);
// 0x575d510

void ExitGames_Client_Photon_SimulationItem___ctor
               (ExitGames_Client_Photon_SimulationItem_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544913 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544913 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  System_Diagnostics_Stopwatch___ctor(pSVar1,(MethodInfo *)0x0);
  (__this->fields).stopw = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).stopw);
  pSVar1 = (__this->fields).stopw;
  if (pSVar1 == (System_Diagnostics_Stopwatch_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Diagnostics_Stopwatch__Start(pSVar1,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SimulationItem$$get_Delay
// il2cpp: int32_t ExitGames_Client_Photon_SimulationItem__get_Delay (ExitGames_Client_Photon_SimulationItem_o* __this, const MethodInfo* method);
// 0x575d590

int32_t ExitGames_Client_Photon_SimulationItem__get_Delay
                  (ExitGames_Client_Photon_SimulationItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._Delay_k__BackingField;
}


// ExitGames.Client.Photon.SimulationItem$$set_Delay
// il2cpp: void ExitGames_Client_Photon_SimulationItem__set_Delay (ExitGames_Client_Photon_SimulationItem_o* __this, int32_t value, const MethodInfo* method);
// 0x575d5a0

void ExitGames_Client_Photon_SimulationItem__set_Delay
               (ExitGames_Client_Photon_SimulationItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Delay_k__BackingField = value;
  return;
}


