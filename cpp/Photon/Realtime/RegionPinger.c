// Type: Photon.Realtime.RegionPinger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/RegionPinger.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// --------------------------------

// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$.ctor
// il2cpp: void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22___ctor (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, int32_t __1__state, const MethodInfo* method);
// 0x57bfbd0

void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22___ctor
               (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  return;
}


// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.IDisposable.Dispose
// il2cpp: void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_IDisposable_Dispose (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, const MethodInfo* method);
// 0x57bfc50

void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_IDisposable_Dispose
               (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$MoveNext
// il2cpp: bool Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__MoveNext (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, const MethodInfo* method);
// 0x57bfc60
// eh: try 0x57bfe8c..0x57c0104 -> pad 0x57c0104 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57c011f..0x57c0328 -> pad 0x57c0358 (+1 call sites) cleanup
// eh: try 0x57c035b..0x57c0360 -> pad 0x57c0368 catch (...) [compiler noexcept guard]
// asm: 147 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c0104: jmp 0x57c0108
// asm:   0x57c0106: jmp 0x57c0108
// asm:   0x57c0108: mov rbx, rax
// asm:   0x57c010b: cmp edx, 1
// asm:   0x57c010e: jne 0x57c0360
// asm:   0x57c0114: mov rdi, rbx
// asm:   0x57c0117: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c011c: mov rbx, rax
// asm:   0x57c011f: lea rdi, [rip + 0x1ab7f9a]  ; TypeInfo_System_Exception
// asm:   0x57c0126: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c012b: mov rcx, qword ptr [rbx]
// asm:   0x57c012e: mov rsi, qword ptr [rcx]
// asm:   0x57c0131: mov rdi, rax
// asm:   0x57c0134: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57c0139: test al, al
// asm:   0x57c013b: je 0x57c0307
// asm:   0x57c0141: mov r15, qword ptr [rbx]
// asm:   0x57c0144: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c0149: lea rdi, [rip + 0x1ab47e8]  ; TypeInfo_string_array
// asm:   0x57c0150: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c0155: mov rdi, rax
// asm:   0x57c0158: mov esi, 6
// asm:   0x57c015d: call 0x30d6180  ; SZArrayNew()
// asm:   0x57c0162: test rax, rax
// asm:   0x57c0165: je 0x57c0302
// asm:   0x57c016b: mov r14, rax
// asm:   0x57c016e: lea rdi, [rip + 0x1b2681b]  ; "RegionPinger.RegionPingCoroutine() caught exception for ping.StartPing(). Exception: "
// asm:   0x57c0175: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c017a: mov rdi, r14
// asm:   0x57c017d: xor esi, esi
// asm:   0x57c017f: mov rdx, rax
// asm:   0x57c0182: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c0187: test r15, r15
// asm:   0x57c018a: je 0x57c0328
// asm:   0x57c0190: mov rax, qword ptr [r15]
// asm:   0x57c0193: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57c019a: mov rdi, r15
// asm:   0x57c019d: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57c01a3: mov esi, 1
// asm:   0x57c01a8: mov rdi, r14
// asm:   0x57c01ab: mov rdx, rax
// asm:   0x57c01ae: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c01b3: lea rdi, [rip + 0x1b0e0f6]  ; " Source: "
// asm:   0x57c01ba: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c01bf: mov esi, 2
// asm:   0x57c01c4: mov rdi, r14
// asm:   0x57c01c7: mov rdx, rax
// asm:   0x57c01ca: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c01cf: mov rax, qword ptr [r15]
// asm:   0x57c01d2: mov rsi, qword ptr [rax + 0x1e0]
// asm:   0x57c01d9: mov rdi, r15
// asm:   0x57c01dc: call qword ptr [rax + 0x1d8]  ; vtable slot 10
// asm:   0x57c01e2: mov esi, 3
// asm:   0x57c01e7: mov rdi, r14
// asm:   0x57c01ea: mov rdx, rax
// asm:   0x57c01ed: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c01f2: lea rdi, [rip + 0x1b0dfcf]  ; " Message: "
// asm:   0x57c01f9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c01fe: mov esi, 4
// asm:   0x57c0203: mov rdi, r14
// asm:   0x57c0206: mov rdx, rax
// asm:   0x57c0209: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c020e: mov rax, qword ptr [r15]
// asm:   0x57c0211: mov rsi, qword ptr [rax + 0x190]
// asm:   0x57c0218: mov rdi, r15
// asm:   0x57c021b: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x57c0221: mov esi, 5
// asm:   0x57c0226: mov rdi, r14
// asm:   0x57c0229: mov rdx, rax
// asm:   0x57c022c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c0231: mov rdi, r14
// asm:   0x57c0234: xor esi, esi
// asm:   0x57c0236: call 0x5402910  ; System_String__Concat()
// asm:   0x57c023b: mov rbx, rax
// asm:   0x57c023e: lea rdi, [rip + 0x1ab7403]  ; TypeInfo_UnityEngine_Debug
// asm:   0x57c0245: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c024a: cmp dword ptr [rax + 0xe4], 0
// asm:   0x57c0251: jne 0x57c025b
// asm:   0x57c0253: mov rdi, rax
// asm:   0x57c0256: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x57c025b: mov rdi, rbx
// asm:   0x57c025e: xor esi, esi
// asm:   0x57c0260: call 0x69c42a0  ; UnityEngine_Debug__Log()
// asm:   0x57c0265: test r13, r13
// asm:   0x57c0268: je 0x57c0302
// asm:   0x57c026e: mov byte ptr [r13 + 0x14], 1
// asm:   0x57c0273: mov rdi, qword ptr [r13 + 0x20]
// asm:   0x57c0277: test rdi, rdi
// asm:   0x57c027a: je 0x57c0302
// asm:   0x57c0280: mov rax, qword ptr [rdi]
// asm:   0x57c0283: mov rsi, qword ptr [rax + 0x1b0]
// asm:   0x57c028a: call qword ptr [rax + 0x1a8]  ; vtable slot 7
// asm:   0x57c0290: mov rdi, qword ptr [r13 + 0x28]
// asm:   0x57c0294: xor esi, esi
// asm:   0x57c0296: call 0x5ea7cc0  ; System_Linq_Enumerable__Min()
// asm:   0x57c029b: mov ebx, eax
// asm:   0x57c029d: mov rdi, qword ptr [r13 + 0x28]
// asm:   0x57c02a1: xor esi, esi
// asm:   0x57c02a3: call 0x5ea7ff0  ; System_Linq_Enumerable__Max()
// asm:   0x57c02a8: mov rsi, qword ptr [r13 + 0x30]
// asm:   0x57c02ac: test rsi, rsi
// asm:   0x57c02af: je 0x57c0302
// asm:   0x57c02b1: sub ebx, eax
// asm:   0x57c02b3: add ebx, dword ptr [r12 + 0x28]
// asm:   0x57c02b8: mov eax, ebx
// asm:   0x57c02ba: cdq 
// asm:   0x57c02bb: idiv dword ptr [r12 + 0x2c]
// asm:   0x57c02c0: mov dword ptr [rsi + 0x28], eax
// asm:   0x57c02c3: mov rax, qword ptr [r13 + 0x18]
// asm:   0x57c02c7: test rax, rax
// asm:   0x57c02ca: je 0x57c0302
// asm:   0x57c02cc: mov rdx, qword ptr [rax + 0x28]
// asm:   0x57c02d0: mov rdi, qword ptr [rax + 0x40]
// asm:   0x57c02d4: call qword ptr [rax + 0x18]
// asm:   0x57c02d7: lea rdi, [r12 + 0x18]
// asm:   0x57c02dc: mov qword ptr [r12 + 0x18], 0
// asm:   0x57c02e5: xor esi, esi
// asm:   0x57c02e7: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57c02ec: mov al, 1
// asm:   0x57c02ee: mov ecx, 5
// asm:   0x57c02f3: mov dword ptr [r12 + 0x10], ecx
// asm:   0x57c0302: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x57c0307: mov edi, 8
// asm:   0x57c030c: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57c0311: mov rcx, qword ptr [rbx]
// asm:   0x57c0314: mov qword ptr [rax], rcx
// asm:   0x57c0317: lea rsi, [rip + 0x166d1e2]
// asm:   0x57c031e: mov rdi, rax
// asm:   0x57c0321: xor edx, edx
// asm:   0x57c0323: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57c0328: mov esi, 1
// asm:   0x57c032d: mov rdi, r14
// asm:   0x57c0330: xor edx, edx
// asm:   0x57c0332: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c0337: lea rdi, [rip + 0x1b0df72]  ; " Source: "
// asm:   0x57c033e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57c0343: mov esi, 2
// asm:   0x57c0348: mov rdi, r14
// asm:   0x57c034b: mov rdx, rax
// asm:   0x57c034e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57c0353: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x57c0358: mov rbx, rax
// asm:   0x57c035b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c0360: mov rdi, rbx
// asm:   0x57c0363: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c0368: mov rdi, rax
// asm:   0x57c036b: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__MoveNext
               (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Realtime_RegionPinger_o *pPVar3;
  System_Collections_Generic_List_int__o *__this_00;
  System_Int32_array *pSVar4;
  Photon_Realtime_PhotonPing_o *pPVar5;
  Photon_Realtime_Region_o *pPVar6;
  System_Action_Region__o *pSVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int32_t iVar10;
  int32_t iVar11;
  System_Diagnostics_Stopwatch_o *pSVar12;
  int64_t iVar13;
  UnityEngine_WaitForSecondsRealtime_o *__this_01;
  UnityEngine_WaitForSeconds_o *pUVar14;
  int iVar15;
  int iVar16;
  
  if (Il2CppMethodInitialized_07544b6d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_WaitForSecondsRealtime);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_WaitForSeconds);
    Il2CppMethodInitialized_07544b6d = '\x01';
  }
  uVar2 = (__this->fields).__1__state;
  bVar9 = false;
  if (5 < uVar2) {
    return false;
  }
  pPVar3 = (__this->fields).__4__this;
  iVar10 = -1;
  switch(uVar2) {
  case 0:
    (__this->fields).__1__state = -1;
    if (pPVar3 == (Photon_Realtime_RegionPinger_o *)0x0) goto label_057c0302;
    pPVar6 = (pPVar3->fields).region;
    if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
    }
    if (pPVar6 == (Photon_Realtime_Region_o *)0x0) goto label_057c0302;
    (pPVar6->fields)._Ping_k__BackingField =
         TypeInfo_Photon_Realtime_RegionPinger->static_fields->PingWhenFailed;
    (__this->fields)._rttSum_5__2 = 0;
    (__this->fields)._replyCount_5__3 = 0;
    pSVar12 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
    iVar16 = 0;
    System_Diagnostics_Stopwatch___ctor(pSVar12,(MethodInfo *)0x0);
    (__this->fields)._sw_5__4 = pSVar12;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._sw_5__4);
    (pPVar3->fields).CurrentAttempt = 0;
    if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor != 0) goto label_057bfded;
label_057bfdfe:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
    if (TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts <= iVar16) {
label_057c026e:
      (pPVar3->fields)._Done_k__BackingField = true;
      pPVar5 = (pPVar3->fields).ping;
      if (pPVar5 == (Photon_Realtime_PhotonPing_o *)0x0) goto label_057c0302;
      (*(pPVar5->klass->vtable)._7_Dispose.methodPtr)(pPVar5,(pPVar5->klass->vtable)._7_Dispose.method);
      iVar10 = System_Linq_Enumerable__Min
                         ((System_Collections_Generic_IEnumerable_int__o *)(pPVar3->fields).rttResults,
                          (MethodInfo *)0x0);
      iVar11 = System_Linq_Enumerable__Max
                         ((System_Collections_Generic_IEnumerable_int__o *)(pPVar3->fields).rttResults,
                          (MethodInfo *)0x0);
      pPVar6 = (pPVar3->fields).region;
      if (pPVar6 == (Photon_Realtime_Region_o *)0x0) goto label_057c0302;
      (pPVar6->fields)._Ping_k__BackingField =
           ((iVar10 - iVar11) + (__this->fields)._rttSum_5__2) / (__this->fields)._replyCount_5__3;
      pSVar7 = (pPVar3->fields).onDoneCall;
      if (pSVar7 == (System_Action_Region__o *)0x0) goto label_057c0302;
      (*(code *)(pSVar7->fields).invoke_impl)((pSVar7->fields).method_code,pPVar6,(pSVar7->fields).method);
      (__this->fields).__2__current = (Il2CppObject *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      bVar9 = true;
      iVar10 = 5;
      goto switchD_057bfce1_caseD_5;
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    goto label_057bfe3e;
  case 2:
    (__this->fields).__1__state = -1;
    if (pPVar3 == (Photon_Realtime_RegionPinger_o *)0x0) goto label_057c0302;
    goto label_057bfe92;
  case 3:
    (__this->fields).__1__state = -1;
    if (pPVar3 == (Photon_Realtime_RegionPinger_o *)0x0) goto label_057c0302;
    goto label_057c0045;
  case 4:
    (__this->fields).__1__state = -1;
    if (pPVar3 == (Photon_Realtime_RegionPinger_o *)0x0) goto label_057c0302;
    iVar16 = (pPVar3->fields).CurrentAttempt + 1;
    (pPVar3->fields).CurrentAttempt = iVar16;
    if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) goto label_057bfdfe;
label_057bfded:
    if (TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts <= iVar16) goto label_057c026e;
    break;
  case 5:
    goto switchD_057bfce1_caseD_5;
  }
  if ((pPVar3->fields)._Aborted_k__BackingField != false) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
    bVar9 = true;
    iVar10 = 1;
switchD_057bfce1_caseD_5:
    (__this->fields).__1__state = iVar10;
    return bVar9;
  }
label_057bfe3e:
  pSVar12 = (__this->fields)._sw_5__4;
  if (pSVar12 != (System_Diagnostics_Stopwatch_o *)0x0) {
    System_Diagnostics_Stopwatch__Reset(pSVar12,(MethodInfo *)0x0);
    pSVar12 = (__this->fields)._sw_5__4;
    if (pSVar12 != (System_Diagnostics_Stopwatch_o *)0x0) {
      System_Diagnostics_Stopwatch__Start(pSVar12,(MethodInfo *)0x0);
      if (pPVar3 == (Photon_Realtime_RegionPinger_o *)0x0) {
        ThrowNullReferenceException();
      }
      pPVar5 = (pPVar3->fields).ping;
      if (pPVar5 == (Photon_Realtime_PhotonPing_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pPVar5->klass->vtable)._5_StartPing.methodPtr)
                (pPVar5,(pPVar3->fields).regionAddress,(pPVar5->klass->vtable)._5_StartPing.method);
label_057bfe92:
      pPVar5 = (pPVar3->fields).ping;
      if (pPVar5 != (Photon_Realtime_PhotonPing_o *)0x0) {
        bVar9 = (*(pPVar5->klass->vtable)._6_Done.methodPtr)(pPVar5,(pPVar5->klass->vtable)._6_Done.method);
        if (!bVar9) {
          pSVar12 = (__this->fields)._sw_5__4;
          if (pSVar12 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057c0302;
          iVar13 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar12,(MethodInfo *)0x0);
          if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
            iVar16 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
          }
          else {
            iVar16 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
          }
          if (iVar13 < iVar16) {
            __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_WaitForSecondsRealtime);
            UnityEngine_WaitForSecondsRealtime___ctor(__this_01,0.01,(MethodInfo *)0x0);
            (__this->fields).__2__current = (Il2CppObject *)__this_01;
            Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
            bVar9 = true;
            iVar10 = 2;
            goto switchD_057bfce1_caseD_5;
          }
        }
        pSVar12 = (__this->fields)._sw_5__4;
        if (pSVar12 != (System_Diagnostics_Stopwatch_o *)0x0) {
          System_Diagnostics_Stopwatch__Stop(pSVar12,(MethodInfo *)0x0);
          pPVar5 = (pPVar3->fields).ping;
          if (pPVar5 != (Photon_Realtime_PhotonPing_o *)0x0) {
            if ((pPVar5->fields).Successful == false) {
              if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
              }
              iVar16 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
              __this_00 = (pPVar3->fields).rttResults;
              pMVar8 = MethodInfo_System_Collections_Generic_List_int_Add;
            }
            else {
              pSVar12 = (__this->fields)._sw_5__4;
              if (pSVar12 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_057c0302;
              iVar13 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar12,(MethodInfo *)0x0);
              iVar16 = (int)iVar13;
              __this_00 = (pPVar3->fields).rttResults;
              pMVar8 = MethodInfo_System_Collections_Generic_List_int_Add;
            }
            MethodInfo_System_Collections_Generic_List_int_Add = pMVar8;
            if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar4 = (__this_00->fields)._items;
              if (pSVar4 != (System_Int32_array *)0x0) {
                uVar2 = (__this_00->fields)._size;
                if (uVar2 < (uint)pSVar4->max_length) {
                  (__this_00->fields)._size = uVar2 + 1;
                  pSVar4->m_Items[(int)uVar2] = iVar16;
                }
                else {
                  System_Collections_Generic_List_int___AddWithResize
                            (__this_00,iVar16,(MethodInfo_3916AC0 *)pMVar8->klass->rgctx_data[0xe].method);
                }
                iVar16 = iVar16 + (__this->fields)._rttSum_5__2;
                (__this->fields)._rttSum_5__2 = iVar16;
                iVar15 = (__this->fields)._replyCount_5__3 + 1;
                (__this->fields)._replyCount_5__3 = iVar15;
                pPVar6 = (pPVar3->fields).region;
                if (pPVar6 != (Photon_Realtime_Region_o *)0x0) {
                  (pPVar6->fields)._Ping_k__BackingField = iVar16 / iVar15;
                  (__this->fields)._i_5__5 = 4;
label_057c0045:
                  pPVar5 = (pPVar3->fields).ping;
                  if (pPVar5 != (Photon_Realtime_PhotonPing_o *)0x0) {
                    bVar9 = (*(pPVar5->klass->vtable)._6_Done.methodPtr)
                                      (pPVar5,(pPVar5->klass->vtable)._6_Done.method);
                    if ((bVar9) || (iVar16 = (__this->fields)._i_5__5, iVar16 < 1)) {
                      pUVar14 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_WaitForSeconds);
                      UnityEngine_WaitForSeconds___ctor(pUVar14,0.1,(MethodInfo *)0x0);
                      (__this->fields).__2__current = (Il2CppObject *)pUVar14;
                      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                      bVar9 = true;
                      iVar10 = 4;
                    }
                    else {
                      (__this->fields)._i_5__5 = iVar16 + -1;
                      pUVar14 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_WaitForSeconds);
                      UnityEngine_WaitForSeconds___ctor(pUVar14,0.1,(MethodInfo *)0x0);
                      (__this->fields).__2__current = (Il2CppObject *)pUVar14;
                      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
                      bVar9 = true;
                      iVar10 = 3;
                    }
                    goto switchD_057bfce1_caseD_5;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
label_057c0302:
  ThrowNullReferenceException();
}


// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
// il2cpp: Il2CppObject* Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, const MethodInfo* method);
// 0x57c0370

Il2CppObject *
Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current
          (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_IEnumerator_Reset (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, const MethodInfo* method);
// 0x57c0380

void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_IEnumerator_Reset
               (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&
                  MethodInfo_Photon_Realtime_RegionPinger_RegionPingCoroutine_d__22_System_Collections_IEnumerator_Reset
                 );
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Realtime.RegionPinger.<RegionPingCoroutine>d__22$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_IEnumerator_get_Current (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o* __this, const MethodInfo* method);
// 0x57c03c0

Il2CppObject *
Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22__System_Collections_IEnumerator_get_Current
          (Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Realtime.RegionPinger$$get_Done
// il2cpp: bool Photon_Realtime_RegionPinger__get_Done (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bf300

bool Photon_Realtime_RegionPinger__get_Done(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  return (__this->fields)._Done_k__BackingField;
}


// Photon.Realtime.RegionPinger$$set_Done
// il2cpp: void Photon_Realtime_RegionPinger__set_Done (Photon_Realtime_RegionPinger_o* __this, bool value, const MethodInfo* method);
// 0x57bf310

void Photon_Realtime_RegionPinger__set_Done
               (Photon_Realtime_RegionPinger_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Done_k__BackingField = value;
  return;
}


// Photon.Realtime.RegionPinger$$get_Aborted
// il2cpp: bool Photon_Realtime_RegionPinger__get_Aborted (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bf320

bool Photon_Realtime_RegionPinger__get_Aborted(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  return (__this->fields)._Aborted_k__BackingField;
}


// Photon.Realtime.RegionPinger$$set_Aborted
// il2cpp: void Photon_Realtime_RegionPinger__set_Aborted (Photon_Realtime_RegionPinger_o* __this, bool value, const MethodInfo* method);
// 0x57bf330

void Photon_Realtime_RegionPinger__set_Aborted
               (Photon_Realtime_RegionPinger_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Aborted_k__BackingField = value;
  return;
}


// Photon.Realtime.RegionPinger$$.ctor
// il2cpp: void Photon_Realtime_RegionPinger___ctor (Photon_Realtime_RegionPinger_o* __this, Photon_Realtime_Region_o* region, System_Action_Region__o* onDoneCallback, const MethodInfo* method);
// 0x57be8d0

void Photon_Realtime_RegionPinger___ctor
               (Photon_Realtime_RegionPinger_o *__this,Photon_Realtime_Region_o *region,
               System_Action_Region__o *onDoneCallback,MethodInfo *method)

{
  Photon_Realtime_Region_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544b65 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    Il2CppMethodInitialized_07544b65 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).region = region;
  Il2CppCodeGenWriteBarrier(&(__this->fields).region);
  pPVar1 = (__this->fields).region;
  if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
  }
  if (pPVar1 == (Photon_Realtime_Region_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._Ping_k__BackingField =
       TypeInfo_Photon_Realtime_RegionPinger->static_fields->PingWhenFailed;
  (__this->fields)._Done_k__BackingField = false;
  (__this->fields).onDoneCall = onDoneCallback;
  Il2CppCodeGenWriteBarrier(&(__this->fields).onDoneCall);
  return;
}


// Photon.Realtime.RegionPinger$$GetPingImplementation
// il2cpp: Photon_Realtime_PhotonPing_o* Photon_Realtime_RegionPinger__GetPingImplementation (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bf340

Photon_Realtime_PhotonPing_o *
Photon_Realtime_RegionPinger__GetPingImplementation(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Type_o *pSVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *right;
  Photon_Realtime_PingMono_o *__this_00;
  Photon_Realtime_PhotonPing_o *pPVar4;
  Photon_Realtime_PhotonPing_o *pPVar5;
  
  if (Il2CppMethodInitialized_07544b66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPing);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Realtime_PingMono);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PingMono);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    Il2CppMethodInitialized_07544b66 = '\x01';
  }
  pSVar2 = TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar3 = System_Type__op_Equality(pSVar2,(System_Type_o *)0x0,(MethodInfo *)0x0);
  handle = TypeRef_Photon_Realtime_PingMono;
  if (!bVar3) {
    pSVar2 = TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    right = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    bVar3 = System_Type__op_Equality(pSVar2,right,(MethodInfo *)0x0);
    if (!bVar3) goto label_057bf432;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_PingMono);
  Photon_Realtime_PingMono___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (Photon_Realtime_PingMono_o *)0x0) {
    return (Photon_Realtime_PhotonPing_o *)__this_00;
  }
label_057bf432:
  pSVar2 = TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar3 = System_Type__op_Inequality(pSVar2,(System_Type_o *)0x0,(MethodInfo *)0x0);
  pPVar5 = (Photon_Realtime_PhotonPing_o *)0x0;
  if (bVar3) {
    pPVar4 = (Photon_Realtime_PhotonPing_o *)
             System_Activator__CreateInstance_54ec050
                       (TypeInfo_Photon_Realtime_RegionHandler->static_fields->PingImplementation,
                        (MethodInfo *)0x0);
    pPVar5 = (Photon_Realtime_PhotonPing_o *)0x0;
    if (pPVar4 != (Photon_Realtime_PhotonPing_o *)0x0) {
      bVar1 = (TypeInfo_Photon_Realtime_PhotonPing->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)pPVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((Il2CppClass *)pPVar4->klass)->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_Photon_Realtime_PhotonPing)) {
        il2cpp_codegen_raise_invalid_cast_exception(pPVar4);
      }
      pPVar5 = pPVar4;
    }
  }
  return pPVar5;
}


// Photon.Realtime.RegionPinger$$Start
// il2cpp: bool Photon_Realtime_RegionPinger__Start (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57be980
// eh: try 0x57beaff..0x57beb28 -> pad 0x57bebc8 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: runtime default class]
// eh: try 0x57bebec..0x57bec20 -> pad 0x57bec20 (+1 call sites) cleanup
// eh: try 0x57bec23..0x57bec28 -> pad 0x57bec30 catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bebc6: jmp 0x57bebc8
// asm:   0x57bebc8: mov rbx, rax
// asm:   0x57bebcb: cmp edx, 1
// asm:   0x57bebce: jne 0x57bec28
// asm:   0x57bebd0: mov rdi, rbx
// asm:   0x57bebd3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bebd8: mov rbx, rax
// asm:   0x57bebdb: lea rax, [rip + 0x1d97ae6]
// asm:   0x57bebe2: mov rdi, qword ptr [rax + 0x10]
// asm:   0x57bebe6: mov rax, qword ptr [rbx]
// asm:   0x57bebe9: mov rsi, qword ptr [rax]
// asm:   0x57bebec: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bebf1: test al, al
// asm:   0x57bebf3: je 0x57bebff
// asm:   0x57bebf5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bebfa: jmp 0x57beb30
// asm:   0x57bebff: mov edi, 8
// asm:   0x57bec04: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bec09: mov rcx, qword ptr [rbx]
// asm:   0x57bec0c: mov qword ptr [rax], rcx
// asm:   0x57bec0f: lea rsi, [rip + 0x166e8ea]
// asm:   0x57bec16: mov rdi, rax
// asm:   0x57bec19: xor edx, edx
// asm:   0x57bec1b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bec20: mov rbx, rax
// asm:   0x57bec23: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bec28: mov rdi, rbx
// asm:   0x57bec2b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bec30: mov rdi, rax
// asm:   0x57bec33: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_RegionPinger__Start(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  bool bVar1;
  Photon_Realtime_Region_o *pPVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  Photon_Realtime_PhotonPing_o *pPVar6;
  System_Collections_Generic_List_int__o *__this_00;
  System_Threading_WaitCallback_o *__this_01;
  System_Func_bool__o *__this_02;
  MethodInfo *pMVar7;
  Photon_Realtime_RegionPinger_o *__this_03;
  
  if (Il2CppMethodInitialized_07544b67 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_ctor_71950c8);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_RegionPinger_RegionPingThreaded);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_RegionPinger_Start_b__19_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_WaitCallback);
    il2cpp_codegen_initialize_runtime_metadata(&"RegionPing_");
    il2cpp_codegen_initialize_runtime_metadata(&"_");
    Il2CppMethodInitialized_07544b67 = '\x01';
  }
  pPVar2 = (__this->fields).region;
  if ((pPVar2 == (Photon_Realtime_Region_o *)0x0) ||
     (pSVar5 = (pPVar2->fields)._HostAndPort_k__BackingField, pSVar5 == (System_String_o *)0x0)) {
label_057bebc1:
    ThrowNullReferenceException();
  }
  pMVar7 = (MethodInfo *)&g_data_0000003a;
  iVar4 = System_String__LastIndexOf(pSVar5,0x3a,(MethodInfo *)0x0);
  if (1 < iVar4) {
    pMVar7 = (MethodInfo *)0x0;
    pSVar5 = System_String__Substring_53042f0(pSVar5,0,iVar4,(MethodInfo *)0x0);
  }
  if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
  }
  pMVar7 = (MethodInfo *)Photon_Realtime_RegionPinger__ResolveHost(pSVar5,pMVar7);
  __this_03 = (Photon_Realtime_RegionPinger_o *)&(__this->fields).regionAddress;
  (__this->fields).regionAddress = (System_String_o *)pMVar7;
  Il2CppCodeGenWriteBarrier((void **)__this_03);
  pPVar6 = Photon_Realtime_RegionPinger__GetPingImplementation(__this_03,pMVar7);
  (__this->fields).ping = pPVar6;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ping);
  (__this->fields)._Done_k__BackingField = false;
  (__this->fields).CurrentAttempt = 0;
  iVar4 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_int);
  System_Collections_Generic_List_int____ctor_3916240
            (__this_00,iVar4,(MethodInfo_3916240 *)MethodInfo_System_Collections_Generic_List_int_ctor_71950c8
            );
  (__this->fields).rttResults = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).rttResults);
  bVar1 = (__this->fields)._Aborted_k__BackingField;
  if (bVar1 == false) {
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_WaitCallback);
    System_Threading_WaitCallback___ctor
              (__this_01,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_Photon_Realtime_RegionPinger_Start_b__19_0,(MethodInfo *)0x0);
    bVar3 = System_Threading_ThreadPool__QueueUserWorkItem_553cc30(__this_01,(MethodInfo *)0x0);
    if (!bVar3) {
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_bool);
      System_Func_bool____ctor
                (__this_02,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Realtime_RegionPinger_RegionPingThreaded,
                 (MethodInfo_4F0BCE0 *)0x0);
      pPVar2 = (__this->fields).region;
      if (pPVar2 == (Photon_Realtime_Region_o *)0x0) goto label_057bebc1;
      pSVar5 = System_String__Concat_5302810
                         ("RegionPing_",(pPVar2->fields)._Code_k__BackingField,"_",
                          (pPVar2->fields)._Cluster_k__BackingField,(MethodInfo *)0x0);
      if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      }
      ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(__this_02,0,pSVar5,(MethodInfo *)0x0);
    }
  }
  return bVar1 == false;
}


// Photon.Realtime.RegionPinger$$Abort
// il2cpp: void Photon_Realtime_RegionPinger__Abort (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bef20

void Photon_Realtime_RegionPinger__Abort(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  Photon_Realtime_PhotonPing_o *pPVar1;
  
  (__this->fields)._Aborted_k__BackingField = true;
  pPVar1 = (__this->fields).ping;
  if (pPVar1 == (Photon_Realtime_PhotonPing_o *)0x0) {
    return;
  }
  (*(pPVar1->klass->vtable)._7_Dispose.methodPtr)(pPVar1,(pPVar1->klass->vtable)._7_Dispose.method);
  return;
}


// Photon.Realtime.RegionPinger$$RegionPingThreaded
// il2cpp: bool Photon_Realtime_RegionPinger__RegionPingThreaded (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bf730
// eh: try 0x57bf852..0x57bfad6 -> pad 0x57bfad6 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57bfaeb..0x57bfb47 -> pad 0x57bfb47 (+1 call sites) cleanup
// eh: try 0x57bfb4a..0x57bfb4f -> pad 0x57bfb57 catch (...) [compiler noexcept guard]
// asm: 40 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bf8c9: jmp 0x57bfa07
// asm:   0x57bf906: jmp 0x57bfa07
// asm:   0x57bf91d: mov ebp, r15d
// asm:   0x57bf920: jmp 0x57bf92e
// asm:   0x57bfa3b: jmp 0x57bfa07
// asm:   0x57bfad6: jmp 0x57bfad8
// asm:   0x57bfad8: mov rbp, rax
// asm:   0x57bfadb: cmp edx, 1
// asm:   0x57bfade: jne 0x57bfb4f
// asm:   0x57bfae0: mov rdi, rbp
// asm:   0x57bfae3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bfae8: mov rbp, rax
// asm:   0x57bfaeb: lea rdi, [rip + 0x1ab85ce]  ; TypeInfo_System_Exception
// asm:   0x57bfaf2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bfaf7: mov rcx, qword ptr [rbp]
// asm:   0x57bfafb: mov rsi, qword ptr [rcx]
// asm:   0x57bfafe: mov rdi, rax
// asm:   0x57bfb01: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bfb06: test al, al
// asm:   0x57bfb08: je 0x57bfb25
// asm:   0x57bfb0a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bfb0f: mov byte ptr [rbx + 0x14], 1
// asm:   0x57bfb13: mov rdi, qword ptr [rbx + 0x20]
// asm:   0x57bfb17: test rdi, rdi
// asm:   0x57bfb1a: jne 0x57bfa65
// asm:   0x57bfb20: jmp 0x57bfa07
// asm:   0x57bfb25: mov edi, 8
// asm:   0x57bfb2a: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bfb2f: mov rcx, qword ptr [rbp]
// asm:   0x57bfb33: mov qword ptr [rax], rcx
// asm:   0x57bfb36: lea rsi, [rip + 0x166d9c3]
// asm:   0x57bfb3d: mov rdi, rax
// asm:   0x57bfb40: xor edx, edx
// asm:   0x57bfb42: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bfb47: mov rbp, rax
// asm:   0x57bfb4a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bfb4f: mov rdi, rbp
// asm:   0x57bfb52: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bfb57: mov rdi, rax
// asm:   0x57bfb5a: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_RegionPinger__RegionPingThreaded
               (Photon_Realtime_RegionPinger_o *__this,Il2CppObject *o,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Realtime_Region_o *pPVar3;
  System_Collections_Generic_List_int__o *__this_00;
  System_Int32_array *pSVar4;
  System_Action_Region__o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  System_Diagnostics_Stopwatch_o *__this_01;
  int64_t iVar10;
  int iVar11;
  Photon_Realtime_PhotonPing_o *pPVar12;
  int iVar13;
  int iVar14;
  
  if (Il2CppMethodInitialized_07544b68 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544b68 = '\x01';
  }
  pPVar3 = (__this->fields).region;
  if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
  }
  if (pPVar3 == (Photon_Realtime_Region_o *)0x0) goto label_057bfa07;
  (pPVar3->fields)._Ping_k__BackingField =
       TypeInfo_Photon_Realtime_RegionPinger->static_fields->PingWhenFailed;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  iVar11 = 0;
  System_Diagnostics_Stopwatch___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (System_Diagnostics_Stopwatch_o *)0x0) {
    iVar14 = 0;
    iVar13 = 0;
    do {
      (__this->fields).CurrentAttempt = iVar11;
      if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
      }
      if ((TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts <= iVar11) ||
         ((__this->fields)._Aborted_k__BackingField != false)) goto label_057bfa58;
      System_Diagnostics_Stopwatch__Reset(__this_01,(MethodInfo *)0x0);
      System_Diagnostics_Stopwatch__Start(__this_01,(MethodInfo *)0x0);
      pPVar12 = (__this->fields).ping;
      if (pPVar12 == (Photon_Realtime_PhotonPing_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pPVar12->klass->vtable)._5_StartPing.methodPtr)
                (pPVar12,(__this->fields).regionAddress,(pPVar12->klass->vtable)._5_StartPing.method);
      pPVar12 = (__this->fields).ping;
      while( true ) {
        if (pPVar12 == (Photon_Realtime_PhotonPing_o *)0x0) goto label_057bfa07;
        bVar7 = (*(pPVar12->klass->vtable)._6_Done.methodPtr)(pPVar12,(pPVar12->klass->vtable)._6_Done.method)
        ;
        if (bVar7) break;
        iVar10 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_01,(MethodInfo *)0x0);
        if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
        }
        if (TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing <= iVar10) break;
        System_Threading_Thread__Sleep(1,(MethodInfo *)0x0);
        pPVar12 = (__this->fields).ping;
      }
      System_Diagnostics_Stopwatch__Stop(__this_01,(MethodInfo *)0x0);
      pPVar12 = (__this->fields).ping;
      if (pPVar12 == (Photon_Realtime_PhotonPing_o *)0x0) goto label_057bfa07;
      if ((pPVar12->fields).Successful == false) {
        if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
        }
        iVar11 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
        __this_00 = (__this->fields).rttResults;
        pMVar6 = MethodInfo_System_Collections_Generic_List_int_Add;
      }
      else {
        iVar10 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_01,(MethodInfo *)0x0);
        iVar11 = (int)iVar10;
        __this_00 = (__this->fields).rttResults;
        pMVar6 = MethodInfo_System_Collections_Generic_List_int_Add;
      }
      MethodInfo_System_Collections_Generic_List_int_Add = pMVar6;
      if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto label_057bfa07;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 == (System_Int32_array *)0x0) goto label_057bfa07;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar4->m_Items[(int)uVar2] = iVar11;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize
                  (__this_00,iVar11,(MethodInfo_3916AC0 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pPVar3 = (__this->fields).region;
      if (pPVar3 == (Photon_Realtime_Region_o *)0x0) goto label_057bfa07;
      iVar13 = iVar13 + iVar11;
      iVar14 = iVar14 + 1;
      (pPVar3->fields)._Ping_k__BackingField = iVar13 / iVar14;
      pPVar12 = (__this->fields).ping;
      if (pPVar12 == (Photon_Realtime_PhotonPing_o *)0x0) goto label_057bfa07;
      iVar11 = -4;
      while ((bVar7 = (*(pPVar12->klass->vtable)._6_Done.methodPtr)
                                (pPVar12,(pPVar12->klass->vtable)._6_Done.method), iVar11 != 0 && (!bVar7))) {
        System_Threading_Thread__Sleep(100,(MethodInfo *)0x0);
        pPVar12 = (__this->fields).ping;
        iVar11 = iVar11 + 1;
        if (pPVar12 == (Photon_Realtime_PhotonPing_o *)0x0) goto label_057bfa07;
      }
      System_Threading_Thread__Sleep(10,(MethodInfo *)0x0);
      iVar11 = (__this->fields).CurrentAttempt + 1;
    } while( true );
  }
  (__this->fields).CurrentAttempt = 0;
  if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
    if (TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts < 1) goto label_057bfa55;
label_057bfa2f:
    iVar14 = 0;
    iVar13 = 0;
    if ((__this->fields)._Aborted_k__BackingField == false) goto label_057bfa07;
  }
  else {
    if (0 < TypeInfo_Photon_Realtime_RegionPinger->static_fields->Attempts) goto label_057bfa2f;
label_057bfa55:
    iVar14 = 0;
    iVar13 = 0;
  }
label_057bfa58:
  (__this->fields)._Done_k__BackingField = true;
  pPVar12 = (__this->fields).ping;
  if (pPVar12 != (Photon_Realtime_PhotonPing_o *)0x0) {
    (*(pPVar12->klass->vtable)._7_Dispose.methodPtr)(pPVar12,(pPVar12->klass->vtable)._7_Dispose.method);
    iVar8 = System_Linq_Enumerable__Min
                      ((System_Collections_Generic_IEnumerable_int__o *)(__this->fields).rttResults,
                       (MethodInfo *)0x0);
    iVar9 = System_Linq_Enumerable__Max
                      ((System_Collections_Generic_IEnumerable_int__o *)(__this->fields).rttResults,
                       (MethodInfo *)0x0);
    pPVar3 = (__this->fields).region;
    if (pPVar3 != (Photon_Realtime_Region_o *)0x0) {
      (pPVar3->fields)._Ping_k__BackingField = ((iVar8 + iVar13) - iVar9) / iVar14;
      pSVar5 = (__this->fields).onDoneCall;
      if (pSVar5 != (System_Action_Region__o *)0x0) {
        (*(code *)(pSVar5->fields).invoke_impl)((pSVar5->fields).method_code,pPVar3,(pSVar5->fields).method);
        return;
      }
    }
  }
label_057bfa07:
  ThrowNullReferenceException();
}


// Photon.Realtime.RegionPinger$$RegionPingCoroutine
// il2cpp: System_Collections_IEnumerator_o* Photon_Realtime_RegionPinger__RegionPingCoroutine (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bfb60

System_Collections_IEnumerator_o *
Photon_Realtime_RegionPinger__RegionPingCoroutine(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  Photon_Realtime_RegionPinger__RegionPingCoroutine_d__22_o *__this_00;
  
  if (Il2CppMethodInitialized_07544b69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Realtime_RegionPinger_RegionPingCoroutine_d__22);
    Il2CppMethodInitialized_07544b69 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger_RegionPingCoroutine_d__22);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_IEnumerator_o *)__this_00;
}


// Photon.Realtime.RegionPinger$$GetResults
// il2cpp: System_String_o* Photon_Realtime_RegionPinger__GetResults (Photon_Realtime_RegionPinger_o* __this, const MethodInfo* method);
// 0x57bda90

System_String_o *
Photon_Realtime_RegionPinger__GetResults(Photon_Realtime_RegionPinger_o *__this,MethodInfo *method)

{
  Photon_Realtime_Region_o *pPVar1;
  System_Collections_Generic_List_T__o *data;
  Il2CppObject *arg1;
  System_String_o *arg2;
  System_String_o *pSVar2;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544b6a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_Extensions_ToStringFull_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}: {1} ({2})");
    Il2CppMethodInitialized_07544b6a = '\x01';
  }
  pPVar1 = (__this->fields).region;
  if (pPVar1 == (Photon_Realtime_Region_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = (pPVar1->fields)._Code_k__BackingField;
  local_1c = (pPVar1->fields)._Ping_k__BackingField;
  arg1 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
  data = (System_Collections_Generic_List_T__o *)(__this->fields).rttResults;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  arg2 = Photon_Realtime_Extensions__ToStringFull_int_
                   (data,(MethodInfo_3517420 *)MethodInfo_Photon_Realtime_Extensions_ToStringFull_int);
  pSVar2 = System_String__Format_5302ca0
                     ("{0}: {1} ({2})",(Il2CppObject *)pSVar2,arg1,(Il2CppObject *)arg2,(MethodInfo *)0x0
                     );
  return pSVar2;
}


// Photon.Realtime.RegionPinger$$ResolveHost
// il2cpp: System_String_o* Photon_Realtime_RegionPinger__ResolveHost (System_String_o* hostName, const MethodInfo* method);
// 0x57bf4d0
// eh: try 0x57bf58e..0x57bf697 -> pad 0x57bf69f (+10 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57bf6be..0x57bf70f -> pad 0x57bf70f (+1 call sites) cleanup
// eh: try 0x57bf712..0x57bf717 -> pad 0x57bf71f catch (...) [compiler noexcept guard]
// asm: 46 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bf5cb: mov r14, rax
// asm:   0x57bf5ce: jmp 0x57bf6e1
// asm:   0x57bf650: mov rax, qword ptr [r15]
// asm:   0x57bf653: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57bf65a: mov rdi, r15
// asm:   0x57bf65d: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57bf663: jmp 0x57bf5f0
// asm:   0x57bf697: jmp 0x57bf6ab
// asm:   0x57bf699: jmp 0x57bf6ab
// asm:   0x57bf69b: jmp 0x57bf6ab
// asm:   0x57bf69d: jmp 0x57bf6ab
// asm:   0x57bf69f: jmp 0x57bf6ab
// asm:   0x57bf6a1: jmp 0x57bf6ab
// asm:   0x57bf6a3: jmp 0x57bf6ab
// asm:   0x57bf6a5: jmp 0x57bf6ab
// asm:   0x57bf6a7: jmp 0x57bf6ab
// asm:   0x57bf6a9: jmp 0x57bf6ab
// asm:   0x57bf6ab: mov rbx, rax
// asm:   0x57bf6ae: cmp edx, 1
// asm:   0x57bf6b1: jne 0x57bf717
// asm:   0x57bf6b3: mov rdi, rbx
// asm:   0x57bf6b6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bf6bb: mov rbx, rax
// asm:   0x57bf6be: lea rdi, [rip + 0x1ab89fb]  ; TypeInfo_System_Exception
// asm:   0x57bf6c5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bf6ca: mov rcx, qword ptr [rbx]
// asm:   0x57bf6cd: mov rsi, qword ptr [rcx]
// asm:   0x57bf6d0: mov rdi, rax
// asm:   0x57bf6d3: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bf6d8: test al, al
// asm:   0x57bf6da: je 0x57bf6ee
// asm:   0x57bf6dc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bf6ee: mov edi, 8
// asm:   0x57bf6f3: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bf6f8: mov rcx, qword ptr [rbx]
// asm:   0x57bf6fb: mov qword ptr [rax], rcx
// asm:   0x57bf6fe: lea rsi, [rip + 0x166ddfb]
// asm:   0x57bf705: mov rdi, rax
// asm:   0x57bf708: xor edx, edx
// asm:   0x57bf70a: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bf70f: mov rbx, rax
// asm:   0x57bf712: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bf717: mov rdi, rbx
// asm:   0x57bf71a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bf71f: mov rdi, rax
// asm:   0x57bf722: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o * Photon_Realtime_RegionPinger__ResolveHost(System_String_o *hostName,MethodInfo *method)

{
  uint uVar1;
  System_Net_IPAddress_o *pSVar2;
  Il2CppClass *pIVar3;
  bool bVar4;
  System_Net_IPAddress_array *pSVar5;
  System_String_o *value;
  System_String_o *__this;
  ulong uVar6;
  ulong uVar7;
  
  if (Il2CppMethodInitialized_07544b6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"wss://");
    il2cpp_codegen_initialize_runtime_metadata(&"ws://");
    il2cpp_codegen_initialize_runtime_metadata(&":");
    Il2CppMethodInitialized_07544b6b = '\x01';
  }
  if ((hostName == (System_String_o *)0x0) ||
     ((bVar4 = System_String__StartsWith(hostName,"wss://",(MethodInfo *)0x0), bVar4 &&
      (hostName = System_String__Substring(hostName,6,(MethodInfo *)0x0), hostName == (System_String_o *)0x0))
     )) {
    ThrowNullReferenceException();
  }
  bVar4 = System_String__StartsWith(hostName,"ws://",(MethodInfo *)0x0);
  if (bVar4) {
    hostName = System_String__Substring(hostName,5,(MethodInfo *)0x0);
  }
  value = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  pSVar5 = System_Net_Dns__GetHostAddresses(hostName,(MethodInfo *)0x0);
  if (pSVar5 == (System_Net_IPAddress_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (uint)pSVar5->max_length;
  uVar6 = (ulong)uVar1;
  if (uVar6 == 1) {
    pSVar2 = pSVar5->m_Items[0];
    if (pSVar2 == (System_Net_IPAddress_o *)0x0) {
      ThrowNullReferenceException();
    }
    value = (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
  }
  else if (0 < (int)uVar1) {
    uVar7 = 0;
    do {
      if (uVar6 <= uVar7) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2 = pSVar5->m_Items[uVar7];
      if (pSVar2 != (System_Net_IPAddress_o *)0x0) {
        __this = (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
        if (__this == (System_String_o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar4 = System_String__Contains(__this,":",(MethodInfo *)0x0);
        if (bVar4) {
          value = (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                            (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
          break;
        }
        bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar3 = (pSVar5->obj).klass;
          value = (System_String_o *)(*pIVar3->vtable[3].methodPtr)(pSVar5,pIVar3->vtable[3].method);
        }
      }
      uVar7 = uVar7 + 1;
      uVar1 = (uint)pSVar5->max_length;
      uVar6 = (ulong)uVar1;
    } while ((long)uVar7 < (long)(int)uVar1);
  }
  return value;
}


// Photon.Realtime.RegionPinger$$.cctor
// il2cpp: void Photon_Realtime_RegionPinger___cctor (const MethodInfo* method);
// 0x57bfbf0

void Photon_Realtime_RegionPinger___cctor(MethodInfo *method)

{
  Photon_Realtime_RegionPinger_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544b6c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    Il2CppMethodInitialized_07544b6c = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Realtime_RegionPinger->static_fields;
  pPVar1->Attempts = 5;
  pPVar1->MaxMillisecondsPerPing = 800;
  pPVar1->PingWhenFailed = 4000;
  return;
}


// Photon.Realtime.RegionPinger$$<Start>b__19_0
// il2cpp: void Photon_Realtime_RegionPinger___Start_b__19_0 (Photon_Realtime_RegionPinger_o* __this, Il2CppObject* o, const MethodInfo* method);
// 0x57bfc40

void Photon_Realtime_RegionPinger___Start_b__19_0
               (Photon_Realtime_RegionPinger_o *__this,Il2CppObject *o,MethodInfo *method)

{
  Photon_Realtime_RegionPinger__RegionPingThreaded(__this,o,method);
  return;
}


