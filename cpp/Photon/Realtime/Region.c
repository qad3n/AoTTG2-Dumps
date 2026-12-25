// Type: Photon.Realtime.Region
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/Region.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Region.cs
// --------------------------------

// Photon.Realtime.Region$$get_Code
// il2cpp: System_String_o* Photon_Realtime_Region__get_Code (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd240

System_String_o * Photon_Realtime_Region__get_Code(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  return (__this->fields)._Code_k__BackingField;
}


// Photon.Realtime.Region$$set_Code
// il2cpp: void Photon_Realtime_Region__set_Code (Photon_Realtime_Region_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bd250

void Photon_Realtime_Region__set_Code
               (Photon_Realtime_Region_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Code_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Code_k__BackingField);
  return;
}


// Photon.Realtime.Region$$get_Cluster
// il2cpp: System_String_o* Photon_Realtime_Region__get_Cluster (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd260

System_String_o * Photon_Realtime_Region__get_Cluster(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  return (__this->fields)._Cluster_k__BackingField;
}


// Photon.Realtime.Region$$set_Cluster
// il2cpp: void Photon_Realtime_Region__set_Cluster (Photon_Realtime_Region_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bd270

void Photon_Realtime_Region__set_Cluster
               (Photon_Realtime_Region_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Cluster_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Cluster_k__BackingField);
  return;
}


// Photon.Realtime.Region$$get_HostAndPort
// il2cpp: System_String_o* Photon_Realtime_Region__get_HostAndPort (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd280

System_String_o * Photon_Realtime_Region__get_HostAndPort(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  return (__this->fields)._HostAndPort_k__BackingField;
}


// Photon.Realtime.Region$$set_HostAndPort
// il2cpp: void Photon_Realtime_Region__set_HostAndPort (Photon_Realtime_Region_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bd290

void Photon_Realtime_Region__set_HostAndPort
               (Photon_Realtime_Region_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._HostAndPort_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._HostAndPort_k__BackingField);
  return;
}


// Photon.Realtime.Region$$get_Ping
// il2cpp: int32_t Photon_Realtime_Region__get_Ping (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd2a0

int32_t Photon_Realtime_Region__get_Ping(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  return (__this->fields)._Ping_k__BackingField;
}


// Photon.Realtime.Region$$set_Ping
// il2cpp: void Photon_Realtime_Region__set_Ping (Photon_Realtime_Region_o* __this, int32_t value, const MethodInfo* method);
// 0x57bd2b0

void Photon_Realtime_Region__set_Ping(Photon_Realtime_Region_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Ping_k__BackingField = value;
  return;
}


// Photon.Realtime.Region$$get_WasPinged
// il2cpp: bool Photon_Realtime_Region__get_WasPinged (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd2c0

bool Photon_Realtime_Region__get_WasPinged(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  return (__this->fields)._Ping_k__BackingField != 0x7fffffff;
}


// Photon.Realtime.Region$$.ctor
// il2cpp: void Photon_Realtime_Region___ctor (Photon_Realtime_Region_o* __this, System_String_o* code, System_String_o* address, const MethodInfo* method);
// 0x57bd2d0

void Photon_Realtime_Region___ctor
               (Photon_Realtime_Region_o *__this,System_String_o *code,System_String_o *address,
               MethodInfo *method)

{
  MethodInfo *method_00;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  Photon_Realtime_Region__SetCodeAndCluster(__this,code,method_00);
  (__this->fields)._HostAndPort_k__BackingField = address;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._HostAndPort_k__BackingField);
  (__this->fields)._Ping_k__BackingField = 0x7fffffff;
  return;
}


// Photon.Realtime.Region$$.ctor
// il2cpp: void Photon_Realtime_Region___ctor (Photon_Realtime_Region_o* __this, System_String_o* code, int32_t ping, const MethodInfo* method);
// 0x57bd420

void Photon_Realtime_Region___ctor_56bd420
               (Photon_Realtime_Region_o *__this,System_String_o *code,int32_t ping,MethodInfo *method)

{
  undefined4 extraout_EDX;
  undefined4 extraout_var;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  Photon_Realtime_Region__SetCodeAndCluster(__this,code,(MethodInfo *)CONCAT44(extraout_var,extraout_EDX));
  (__this->fields)._Ping_k__BackingField = ping;
  return;
}


// Photon.Realtime.Region$$SetCodeAndCluster
// il2cpp: void Photon_Realtime_Region__SetCodeAndCluster (Photon_Realtime_Region_o* __this, System_String_o* codeAsString, const MethodInfo* method);
// 0x57bd310

void Photon_Realtime_Region__SetCodeAndCluster
               (Photon_Realtime_Region_o *__this,System_String_o *codeAsString,MethodInfo *method)

{
  uint length;
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544b59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b59 = '\x01';
  }
  if (codeAsString == (System_String_o *)0x0) {
    (__this->fields)._Code_k__BackingField = "";
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Code_k__BackingField);
    pSVar1 = "";
    goto label_057bd3f4;
  }
  pSVar1 = System_String__ToLower(codeAsString,(MethodInfo *)0x0);
  if (pSVar1 != (System_String_o *)0x0) {
    length = System_String__IndexOf(pSVar1,0x2f,(MethodInfo *)0x0);
    if ((int)length < 1) {
      if (__this != (Photon_Realtime_Region_o *)0x0) {
        (__this->fields)._Code_k__BackingField = pSVar1;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._Code_k__BackingField);
        pSVar1 = "";
label_057bd3f4:
        (__this->fields)._Cluster_k__BackingField = pSVar1;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._Cluster_k__BackingField);
        return;
      }
    }
    else {
      pSVar2 = System_String__Substring_53042f0(pSVar1,0,length,(MethodInfo *)0x0);
      if (__this != (Photon_Realtime_Region_o *)0x0) {
        (__this->fields)._Code_k__BackingField = pSVar2;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._Code_k__BackingField);
        pSVar1 = System_String__Substring_53042f0
                           (pSVar1,length + 1,~length + (pSVar1->fields)._stringLength,(MethodInfo *)0x0);
        goto label_057bd3f4;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Region$$ToString
// il2cpp: System_String_o* Photon_Realtime_Region__ToString (Photon_Realtime_Region_o* __this, const MethodInfo* method);
// 0x57bd450

System_String_o * Photon_Realtime_Region__ToString(Photon_Realtime_Region_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  MethodInfo *in_RDX;
  
  pSVar1 = Photon_Realtime_Region__ToString_56bd460(__this,false,in_RDX);
  return pSVar1;
}


// Photon.Realtime.Region$$ToString
// il2cpp: System_String_o* Photon_Realtime_Region__ToString (Photon_Realtime_Region_o* __this, bool compact, const MethodInfo* method);
// 0x57bd460

System_String_o *
Photon_Realtime_Region__ToString_56bd460(Photon_Realtime_Region_o *__this,bool compact,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  Il2CppObject *pIVar3;
  int32_t local_20;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544b5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"/");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}[{2}]: {1}ms");
    Il2CppMethodInitialized_07544b5a = '\x01';
  }
  pSVar2 = (__this->fields)._Code_k__BackingField;
  bVar1 = System_String__IsNullOrEmpty((__this->fields)._Cluster_k__BackingField,(MethodInfo *)0x0);
  if (!bVar1) {
    pSVar2 = System_String__Concat_5301f10
                       (pSVar2,"/",(__this->fields)._Cluster_k__BackingField,
                        (MethodInfo *)0x0);
  }
  local_20 = (__this->fields)._Ping_k__BackingField;
  if (compact) {
    local_1c = local_20;
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
    pSVar2 = System_String__Format_5302c50
                       ("{0}:{1}",(Il2CppObject *)pSVar2,pIVar3,(MethodInfo *)0x0);
  }
  else {
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
    pSVar2 = System_String__Format_5302ca0
                       ("{0}[{2}]: {1}ms",(Il2CppObject *)pSVar2,pIVar3,
                        (Il2CppObject *)(__this->fields)._HostAndPort_k__BackingField,(MethodInfo *)0x0);
  }
  return pSVar2;
}


