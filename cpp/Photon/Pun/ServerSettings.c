// Type: Photon.Pun.ServerSettings
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/ServerSettings.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/ServerSettings.cs
// --------------------------------

// Photon.Pun.ServerSettings$$UseCloud
// il2cpp: void Photon_Pun_ServerSettings__UseCloud (Photon_Pun_ServerSettings_o* __this, System_String_o* cloudAppid, System_String_o* code, const MethodInfo* method);
// 0x57f97e0

void Photon_Pun_ServerSettings__UseCloud
               (Photon_Pun_ServerSettings_o *__this,System_String_o *cloudAppid,System_String_o *code,
               MethodInfo *method)

{
  Photon_Realtime_AppSettings_o *pPVar1;
  bool bVar2;
  
  pPVar1 = (__this->fields).AppSettings;
  if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
    (pPVar1->fields).AppIdRealtime = cloudAppid;
    Il2CppCodeGenWriteBarrier(&(pPVar1->fields).AppIdRealtime);
    pPVar1 = (__this->fields).AppSettings;
    if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
      (pPVar1->fields).Server = (System_String_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar1->fields).Server);
      pPVar1 = (__this->fields).AppSettings;
      bVar2 = System_String__IsNullOrEmpty(code,(MethodInfo *)0x0);
      if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
        if (bVar2) {
          code = (System_String_o *)0x0;
        }
        (pPVar1->fields).FixedRegion = code;
        Il2CppCodeGenWriteBarrier(&(pPVar1->fields).FixedRegion);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.ServerSettings$$IsAppId
// il2cpp: bool Photon_Pun_ServerSettings__IsAppId (System_String_o* val, const MethodInfo* method);
// 0x57f9860
// eh: try 0x57f986f..0x57f9879 -> pad 0x57f9881 catch Il2CppExceptionWrapper, cleanup [managed catch: runtime default class]
// eh: try 0x57f98a5..0x57f98dc -> pad 0x57f98dc (+1 call sites) cleanup
// eh: try 0x57f98df..0x57f98e4 -> pad 0x57f98ec catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f9881: mov rbx, rax
// asm:   0x57f9884: cmp edx, 1
// asm:   0x57f9887: jne 0x57f98e4
// asm:   0x57f9889: mov rdi, rbx
// asm:   0x57f988c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f9891: mov rbx, rax
// asm:   0x57f9894: lea rax, [rip + 0x1d5ce2d]
// asm:   0x57f989b: mov rdi, qword ptr [rax + 0x10]
// asm:   0x57f989f: mov rax, qword ptr [rbx]
// asm:   0x57f98a2: mov rsi, qword ptr [rax]
// asm:   0x57f98a5: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57f98aa: test al, al
// asm:   0x57f98ac: je 0x57f98bb
// asm:   0x57f98ae: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f98b3: xor eax, eax
// asm:   0x57f98b5: add rsp, 0x10
// asm:   0x57f98b9: pop rbx
// asm:   0x57f98ba: ret 
// asm:   0x57f98bb: mov edi, 8
// asm:   0x57f98c0: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57f98c5: mov rcx, qword ptr [rbx]
// asm:   0x57f98c8: mov qword ptr [rax], rcx
// asm:   0x57f98cb: lea rsi, [rip + 0x1633c2e]
// asm:   0x57f98d2: mov rdi, rax
// asm:   0x57f98d5: xor edx, edx
// asm:   0x57f98d7: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57f98dc: mov rbx, rax
// asm:   0x57f98df: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f98e4: mov rdi, rbx
// asm:   0x57f98e7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f98ec: mov rdi, rax
// asm:   0x57f98ef: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Pun_ServerSettings__IsAppId(System_String_o *val,MethodInfo *method)

{
  System_Guid_Fields local_18;
  
  local_18._a = 0;
  local_18._b = 0;
  local_18._c = 0;
  local_18._d = 0;
  local_18._e = 0;
  local_18._f = 0;
  local_18._g = 0;
  local_18._h = 0;
  local_18._i = 0;
  local_18._j = 0;
  local_18._k = 0;
  System_Guid___ctor_54b19d0((System_Guid_o *)&local_18,val,(MethodInfo *)0x0);
  return true;
}


// Photon.Pun.ServerSettings$$get_BestRegionSummaryInPreferences
// il2cpp: System_String_o* Photon_Pun_ServerSettings__get_BestRegionSummaryInPreferences (const MethodInfo* method);
// 0x57f9900

System_String_o * Photon_Pun_ServerSettings__get_BestRegionSummaryInPreferences(MethodInfo *method)

{
  uint32_t uVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544d60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d60 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pSVar2 = Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences((MethodInfo *)0x0);
    return pSVar2;
  }
  pSVar2 = Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences((MethodInfo *)0x0);
  return pSVar2;
}


// Photon.Pun.ServerSettings$$ResetBestRegionCodeInPreferences
// il2cpp: void Photon_Pun_ServerSettings__ResetBestRegionCodeInPreferences (const MethodInfo* method);
// 0x57f9960

void Photon_Pun_ServerSettings__ResetBestRegionCodeInPreferences(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544d61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d61 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences((System_String_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences((System_String_o *)0x0,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.ServerSettings$$ToString
// il2cpp: System_String_o* Photon_Pun_ServerSettings__ToString (Photon_Pun_ServerSettings_o* __this, const MethodInfo* method);
// 0x57f99c0

System_String_o * Photon_Pun_ServerSettings__ToString(Photon_Pun_ServerSettings_o *__this,MethodInfo *method)

{
  Photon_Realtime_AppSettings_o *__this_00;
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544d62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"ServerSettings: ");
    Il2CppMethodInitialized_07544d62 = '\x01';
  }
  __this_00 = (__this->fields).AppSettings;
  if (__this_00 == (Photon_Realtime_AppSettings_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Realtime_AppSettings__ToStringFull(__this_00,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_52f0320("ServerSettings: ",pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Pun.ServerSettings$$.ctor
// il2cpp: void Photon_Pun_ServerSettings___ctor (Photon_Pun_ServerSettings_o* __this, const MethodInfo* method);
// 0x57f9a10

void Photon_Pun_ServerSettings___ctor(Photon_Pun_ServerSettings_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  
  if (Il2CppMethodInitialized_07544d63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_string);
    Il2CppMethodInitialized_07544d63 = '\x01';
  }
  (__this->fields).RunInBackground = true;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_string);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_string_ctor);
  (__this->fields).RpcList = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).RpcList);
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}


