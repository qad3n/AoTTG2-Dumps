// Type: Photon.Voice.Unity.MicWrapper
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/MicWrapper.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapper.cs
// --------------------------------

// Photon.Voice.Unity.MicWrapper$$.ctor
// il2cpp: void Photon_Voice_Unity_MicWrapper___ctor (Photon_Voice_Unity_MicWrapper_o* __this, System_String_o* device, int32_t suggestedFrequency, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5822670
// eh: try 0x58226e3..0x5822973 -> pad 0x5822981 (+17 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x58229a0..0x5822aa1 -> pad 0x5822aa1 (+1 call sites) cleanup
// eh: try 0x5822aa4..0x5822aa9 -> pad 0x5822ab1 catch (...) [compiler noexcept guard]
// asm: 87 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58228cc: nop dword ptr [rax]
// asm:   0x5822973: jmp 0x5822989
// asm:   0x5822975: jmp 0x5822989
// asm:   0x5822977: jmp 0x5822989
// asm:   0x5822979: jmp 0x5822989
// asm:   0x582297b: jmp 0x5822989
// asm:   0x582297d: jmp 0x5822989
// asm:   0x582297f: jmp 0x5822989
// asm:   0x5822981: jmp 0x5822989
// asm:   0x5822983: jmp 0x5822989
// asm:   0x5822985: jmp 0x5822989
// asm:   0x5822987: jmp 0x5822989
// asm:   0x5822989: mov rbx, rax
// asm:   0x582298c: cmp edx, 1
// asm:   0x582298f: jne 0x5822aa9
// asm:   0x5822995: mov rdi, rbx
// asm:   0x5822998: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x582299d: mov rbx, rax
// asm:   0x58229a0: lea rdi, [rip + 0x1a55719]  ; TypeInfo_System_Exception
// asm:   0x58229a7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58229ac: mov rcx, qword ptr [rbx]
// asm:   0x58229af: mov rsi, qword ptr [rcx]
// asm:   0x58229b2: mov rdi, rax
// asm:   0x58229b5: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x58229ba: test al, al
// asm:   0x58229bc: je 0x5822a80
// asm:   0x58229c2: mov rbx, qword ptr [rbx]
// asm:   0x58229c5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58229ca: test rbx, rbx
// asm:   0x58229cd: je 0x5822a7b
// asm:   0x58229d3: mov rax, qword ptr [rbx]
// asm:   0x58229d6: mov rsi, qword ptr [rax + 0x170]
// asm:   0x58229dd: mov rdi, rbx
// asm:   0x58229e0: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x58229e6: lea rbx, [r15 + 0x28]
// asm:   0x58229ea: mov qword ptr [r15 + 0x28], rax
// asm:   0x58229ee: mov rdi, rbx
// asm:   0x58229f1: mov rsi, rax
// asm:   0x58229f4: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x58229f9: mov rbp, qword ptr [r15 + 0x28]
// asm:   0x58229fd: test rbp, rbp
// asm:   0x5822a00: jne 0x5822a1f
// asm:   0x5822a02: lea rdi, [rip + 0x1ab894f]  ; "Exception in MicWrapper constructor"
// asm:   0x5822a09: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5822a0e: mov qword ptr [rbx], rax
// asm:   0x5822a11: mov rdi, rbx
// asm:   0x5822a14: mov rsi, rax
// asm:   0x5822a17: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x5822a1c: mov rbp, qword ptr [rbx]
// asm:   0x5822a1f: lea rdi, [rip + 0x1acd002]  ; "[PV] MicWrapper: "
// asm:   0x5822a26: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5822a2b: mov rdi, rax
// asm:   0x5822a2e: mov rsi, rbp
// asm:   0x5822a31: xor edx, edx
// asm:   0x5822a33: call 0x53f0320  ; System_String__Concat()
// asm:   0x5822a38: mov rbx, rax
// asm:   0x5822a3b: lea rdi, [rip + 0x1a7ea1e]  ; MethodInfo_System_Array_Empty_object
// asm:   0x5822a42: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5822a47: mov rdi, rax
// asm:   0x5822a4a: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x5822a4f: test r14, r14
// asm:   0x5822a52: je 0x5822a7b
// asm:   0x5822a54: mov rbp, rax
// asm:   0x5822a57: lea rdi, [rip + 0x1a56bd2]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x5822a5e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5822a63: xor edi, edi
// asm:   0x5822a65: mov rsi, rax
// asm:   0x5822a68: mov rdx, r14
// asm:   0x5822a6b: mov rcx, rbx
// asm:   0x5822a6e: mov r8, rbp
// asm:   0x5822a71: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x5822a76: jmp 0x5822914
// asm:   0x5822a7b: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5822a80: mov edi, 8
// asm:   0x5822a85: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5822a8a: mov rcx, qword ptr [rbx]
// asm:   0x5822a8d: mov qword ptr [rax], rcx
// asm:   0x5822a90: lea rsi, [rip + 0x160aa69]
// asm:   0x5822a97: mov rdi, rax
// asm:   0x5822a9a: xor edx, edx
// asm:   0x5822a9c: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5822aa1: mov rbx, rax
// asm:   0x5822aa4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5822aa9: mov rdi, rbx
// asm:   0x5822aac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5822ab1: mov rdi, rax
// asm:   0x5822ab4: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_Unity_MicWrapper___ctor
               (Photon_Voice_Unity_MicWrapper_o *__this,System_String_o *device,int32_t suggestedFrequency,
               Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  System_String_o **targetAddress;
  Photon_Voice_Unity_MicWrapper_Fields *targetAddress_00;
  Photon_Voice_ILogger_c *pPVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *pSVar3;
  UnityEngine_AudioClip_o *pUVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  MethodInfo *in_R9;
  int32_t local_3c;
  int32_t local_38;
  int32_t local_34;
  
  if (Il2CppMethodInitialized_07544f19 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapper: microphone '{0}' initialized, frequency = {1}, channels = {2}.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapper: ");
    Il2CppMethodInitialized_07544f19 = '\x01';
  }
  local_3c = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).device = device;
  Il2CppCodeGenWriteBarrier(&(__this->fields).device);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  pSVar3 = Photon_Voice_Unity_UnityMicrophone__CheckDevice
                     (logger,"[PV] MicWrapper: ",device,suggestedFrequency,&local_3c,in_R9);
  targetAddress = &(__this->fields)._Error_k__BackingField;
  (__this->fields)._Error_k__BackingField = pSVar3;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (*targetAddress == (System_String_o *)0x0) {
    pUVar4 = UnityEngine_Microphone__Start(device,true,1,local_3c,(MethodInfo *)0x0);
    targetAddress_00 = &__this->fields;
    (__this->fields).mic = pUVar4;
    Il2CppCodeGenWriteBarrier(&targetAddress_00->mic);
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (args == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    if (device != (System_String_o *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)device,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
    }
    if ((int)args->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[0] = (Il2CppObject *)device;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (targetAddress_00->mic == (UnityEngine_AudioClip_o *)0x0) {
      ThrowNullReferenceException();
    }
    local_34 = UnityEngine_AudioClip__get_frequency(targetAddress_00->mic,(MethodInfo *)0x0);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class);
      if (pIVar6 == (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) == 0) {
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[1] = pIVar5;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    if (targetAddress_00->mic == (UnityEngine_AudioClip_o *)0x0) {
      ThrowNullReferenceException();
    }
    local_38 = UnityEngine_AudioClip__get_channels(targetAddress_00->mic,(MethodInfo *)0x0);
    pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class);
      if (pIVar6 == (Il2CppObject *)0x0) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
    }
    if ((uint)args->max_length < 3) {
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[2] = pIVar5;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    pSVar3 = "[PV] MicWrapper: microphone '{0}' initialized, frequency = {1}, channels = {2}.";
    if (logger == (Photon_Voice_ILogger_o *)0x0) {
      ThrowNullReferenceException();
    }
    pPVar1 = logger->klass;
    uVar8 = (ulong)(pPVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pPVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pPVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 2);
          goto label_05822905;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05822905:
    (*pVVar7->methodPtr)((Il2CppObject *)logger,pSVar3,args,pVVar7->method);
  }
  return;
}


// Photon.Voice.Unity.MicWrapper$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_Unity_MicWrapper__get_SamplingRate (Photon_Voice_Unity_MicWrapper_o* __this, const MethodInfo* method);
// 0x5823440

int32_t Photon_Voice_Unity_MicWrapper__get_SamplingRate
                  (Photon_Voice_Unity_MicWrapper_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *__this_00;
  int32_t iVar1;
  
  if ((__this->fields)._Error_k__BackingField != (System_String_o *)0x0) {
    return 0;
  }
  __this_00 = (__this->fields).mic;
  if (__this_00 == (UnityEngine_AudioClip_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = UnityEngine_AudioClip__get_frequency(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Unity.MicWrapper$$get_Channels
// il2cpp: int32_t Photon_Voice_Unity_MicWrapper__get_Channels (Photon_Voice_Unity_MicWrapper_o* __this, const MethodInfo* method);
// 0x5823470

int32_t Photon_Voice_Unity_MicWrapper__get_Channels
                  (Photon_Voice_Unity_MicWrapper_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *__this_00;
  int32_t iVar1;
  
  if ((__this->fields)._Error_k__BackingField != (System_String_o *)0x0) {
    return 0;
  }
  __this_00 = (__this->fields).mic;
  if (__this_00 == (UnityEngine_AudioClip_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = UnityEngine_AudioClip__get_channels(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Unity.MicWrapper$$get_Error
// il2cpp: System_String_o* Photon_Voice_Unity_MicWrapper__get_Error (Photon_Voice_Unity_MicWrapper_o* __this, const MethodInfo* method);
// 0x58234a0

System_String_o *
Photon_Voice_Unity_MicWrapper__get_Error(Photon_Voice_Unity_MicWrapper_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.Unity.MicWrapper$$set_Error
// il2cpp: void Photon_Voice_Unity_MicWrapper__set_Error (Photon_Voice_Unity_MicWrapper_o* __this, System_String_o* value, const MethodInfo* method);
// 0x58234b0

void Photon_Voice_Unity_MicWrapper__set_Error
               (Photon_Voice_Unity_MicWrapper_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.Unity.MicWrapper$$Dispose
// il2cpp: void Photon_Voice_Unity_MicWrapper__Dispose (Photon_Voice_Unity_MicWrapper_o* __this, const MethodInfo* method);
// 0x58234c0

void Photon_Voice_Unity_MicWrapper__Dispose(Photon_Voice_Unity_MicWrapper_o *__this,MethodInfo *method)

{
  UnityEngine_Microphone__End((__this->fields).device,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.MicWrapper$$Read
// il2cpp: bool Photon_Voice_Unity_MicWrapper__Read (Photon_Voice_Unity_MicWrapper_o* __this, System_Single_array* buffer, const MethodInfo* method);
// 0x58234e0
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58235e6: mov rdi, rbp
// asm:   0x58235e9: xor esi, esi
// asm:   0x58235eb: call 0x69aec60  ; UnityEngine_AudioClip__get_samples()
// asm:   0x58235f0: mov ecx, eax
// asm:   0x58235f2: mov eax, r13d
// asm:   0x58235f5: cdq 
// asm:   0x58235f6: idiv ecx
// asm:   0x58235f8: mov rdi, rbp
// asm:   0x58235fb: mov rsi, r14
// asm:   0x58235fe: xor ecx, ecx
// asm:   0x5823600: call 0x69aef20  ; UnityEngine_AudioClip__GetData()
// asm:   0x5823605: mov dword ptr [rbx + 0x38], r15d
// asm:   0x5823609: mov bpl, 1
// asm:   0x582360c: jmp 0x582353a
// asm:   0x582369b: test r14, r14
// asm:   0x582369e: je 0x582374b
// asm:   0x5823762: mov rcx, qword ptr [rax + 8]
// asm:   0x5823766: mov rdi, r14
// asm:   0x5823769: mov rsi, r15
// asm:   0x582376c: mov rdx, rbx
// asm:   0x582376f: call qword ptr [rax]
// asm:   0x5823771: jmp 0x5823538

bool Photon_Voice_Unity_MicWrapper__Read
               (Photon_Voice_Unity_MicWrapper_o *__this,System_Single_array *buffer,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_AudioClip_o *pUVar5;
  Il2CppObject *obj;
  undefined8 uVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  MethodInfo *pMVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  System_String_o *pSVar12;
  Il2CppClass *pIVar13;
  VirtualInvokeData *pVVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  
  if (Il2CppMethodInitialized_07544f1a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapper: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Number of channels is 0 in Read()");
    Il2CppMethodInitialized_07544f1a = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField != (System_String_o *)0x0) {
    return false;
  }
  iVar9 = UnityEngine_Microphone__GetPosition((__this->fields).device,(MethodInfo *)0x0);
  if (iVar9 < (__this->fields).micPrevPos) {
    piVar1 = &(__this->fields).micLoopCnt;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).micPrevPos = iVar9;
  pUVar5 = (__this->fields).mic;
  if (pUVar5 == (UnityEngine_AudioClip_o *)0x0) goto label_0582374b;
  iVar3 = (__this->fields).micLoopCnt;
  iVar10 = UnityEngine_AudioClip__get_samples(pUVar5,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).mic;
  if (pUVar5 == (UnityEngine_AudioClip_o *)0x0) goto label_0582374b;
  iVar11 = UnityEngine_AudioClip__get_channels(pUVar5,(MethodInfo *)0x0);
  if (iVar11 != 0) {
    if ((buffer != (System_Single_array *)0x0) &&
       (pUVar5 = (__this->fields).mic, pUVar5 != (UnityEngine_AudioClip_o *)0x0)) {
      iVar11 = UnityEngine_AudioClip__get_channels(pUVar5,(MethodInfo *)0x0);
      iVar4 = (__this->fields).readAbsPos;
      iVar17 = (int)buffer->max_length / iVar11 + iVar4;
      if (iVar10 * iVar3 + iVar9 <= iVar17) {
        return false;
      }
      pUVar5 = (__this->fields).mic;
      if (pUVar5 != (UnityEngine_AudioClip_o *)0x0) {
        iVar9 = UnityEngine_AudioClip__get_samples(pUVar5,(MethodInfo *)0x0);
        UnityEngine_AudioClip__GetData_68aef20(pUVar5,buffer,iVar4 % iVar9,(MethodInfo *)0x0);
        (__this->fields).readAbsPos = iVar17;
        return true;
      }
    }
    goto label_0582374b;
  }
  (__this->fields)._Error_k__BackingField = "Number of channels is 0 in Read()";
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  obj = (Il2CppObject *)(__this->fields).logger;
  pSVar12 = System_String__Concat_52f0320
                      ("[PV] MicWrapper: ",(__this->fields)._Error_k__BackingField,(MethodInfo *)0x0);
  pMVar8 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar13 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_0582366c;
label_05823718:
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_05823681;
label_05823725:
    pIVar13 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_05823718;
label_0582366c:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_05823725;
label_05823681:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar13->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
  }
  if (obj != (Il2CppObject *)0x0) {
    uVar6 = *(undefined8 *)pIVar13->static_fields;
    pIVar13 = obj->klass;
    uVar15 = (ulong)(pIVar13->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar7 = (pIVar13->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar16) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar14 = pIVar13->vtable + *(int *)((long)&pIVar7->offset + lVar16);
          goto label_05823762;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05823762:
    (*pVVar14->methodPtr)(obj,pSVar12,uVar6,pVVar14->method);
    return false;
  }
label_0582374b:
  ThrowNullReferenceException();
}


