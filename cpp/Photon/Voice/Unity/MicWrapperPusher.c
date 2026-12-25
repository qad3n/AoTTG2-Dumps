// Type: Photon.Voice.Unity.MicWrapperPusher
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/MicWrapperPusher.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapperPusher.cs
// --------------------------------

// Photon.Voice.Unity.MicWrapperPusher.<>c__DisplayClass8_0$$.ctor
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___ctor (Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o* __this, const MethodInfo* method);
// 0x5824290

void Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___ctor
               (Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.MicWrapperPusher.<>c__DisplayClass8_0$$<SetCallback>b__0
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___SetCallback_b__0 (Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o* __this, System_Single_array* buf, int32_t ch, const MethodInfo* method);
// 0x58245a0

void Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___SetCallback_b__0
               (Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o *__this,System_Single_array *buf,
               int32_t ch,MethodInfo *method)

{
  System_Action_float____o *pSVar1;
  code *vtableDispatch;
  
  pSVar1 = (__this->fields).callback;
  if (pSVar1 == (System_Action_float____o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,buf,(pSVar1->fields).method,vtableDispatch);
  return;
}


// Photon.Voice.Unity.MicWrapperPusher$$.ctor
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher___ctor (Photon_Voice_Unity_MicWrapperPusher_o* __this, UnityEngine_GameObject_o* parent, System_String_o* device, int32_t suggestedFrequency, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5823790
// eh: try 0x5823876..0x5823fc6 -> pad 0x5824000 (+45 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x582401f..0x5824120 -> pad 0x5824120 (+1 call sites) cleanup
// eh: try 0x5824123..0x5824128 -> pad 0x5824130 catch (...) [compiler noexcept guard]
// asm: 110 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58239ac: jmp 0x5823b3f
// asm:   0x5823a47: jmp 0x5823a73
// asm:   0x5823fc6: jmp 0x5824008
// asm:   0x5823fc8: jmp 0x5824008
// asm:   0x5823fca: jmp 0x5824008
// asm:   0x5823fcc: jmp 0x5824008
// asm:   0x5823fce: jmp 0x5824008
// asm:   0x5823fd0: jmp 0x5824008
// asm:   0x5823fd2: jmp 0x5824008
// asm:   0x5823fd4: jmp 0x5824008
// asm:   0x5823fd6: jmp 0x5824008
// asm:   0x5823fd8: jmp 0x5824008
// asm:   0x5823fda: jmp 0x5824008
// asm:   0x5823fdc: jmp 0x5824008
// asm:   0x5823fde: jmp 0x5824008
// asm:   0x5823fe0: jmp 0x5824008
// asm:   0x5823fe2: jmp 0x5824008
// asm:   0x5823fe4: jmp 0x5824008
// asm:   0x5823fe6: jmp 0x5824008
// asm:   0x5823fe8: jmp 0x5824008
// asm:   0x5823fea: jmp 0x5824008
// asm:   0x5823fec: jmp 0x5824008
// asm:   0x5823fee: jmp 0x5824008
// asm:   0x5823ff0: jmp 0x5824008
// asm:   0x5823ff2: jmp 0x5824008
// asm:   0x5823ff4: jmp 0x5824008
// asm:   0x5823ff6: jmp 0x5824008
// asm:   0x5823ff8: jmp 0x5824008
// asm:   0x5823ffa: jmp 0x5824008
// asm:   0x5823ffc: jmp 0x5824008
// asm:   0x5823ffe: jmp 0x5824008
// asm:   0x5824000: jmp 0x5824008
// asm:   0x5824002: jmp 0x5824008
// asm:   0x5824004: jmp 0x5824008
// asm:   0x5824006: jmp 0x5824008
// asm:   0x5824008: mov rbx, rax
// asm:   0x582400b: cmp edx, 1
// asm:   0x582400e: jne 0x5824128
// asm:   0x5824014: mov rdi, rbx
// asm:   0x5824017: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x582401c: mov rbx, rax
// asm:   0x582401f: lea rdi, [rip + 0x1a5409a]  ; TypeInfo_System_Exception
// asm:   0x5824026: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x582402b: mov rcx, qword ptr [rbx]
// asm:   0x582402e: mov rsi, qword ptr [rcx]
// asm:   0x5824031: mov rdi, rax
// asm:   0x5824034: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5824039: test al, al
// asm:   0x582403b: je 0x58240ff
// asm:   0x5824041: mov rbx, qword ptr [rbx]
// asm:   0x5824044: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5824049: test rbx, rbx
// asm:   0x582404c: je 0x58240fa
// asm:   0x5824052: mov rax, qword ptr [rbx]
// asm:   0x5824055: mov rsi, qword ptr [rax + 0x170]
// asm:   0x582405c: mov rdi, rbx
// asm:   0x582405f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5824065: lea rbx, [r15 + 0x40]
// asm:   0x5824069: mov qword ptr [r15 + 0x40], rax
// asm:   0x582406d: mov rdi, rbx
// asm:   0x5824070: mov rsi, rax
// asm:   0x5824073: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x5824078: mov rbp, qword ptr [r15 + 0x40]
// asm:   0x582407c: test rbp, rbp
// asm:   0x582407f: jne 0x582409e
// asm:   0x5824081: lea rdi, [rip + 0x1ab72d8]  ; "Exception in MicWrapperPusher constructor"
// asm:   0x5824088: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x582408d: mov qword ptr [rbx], rax
// asm:   0x5824090: mov rdi, rbx
// asm:   0x5824093: mov rsi, rax
// asm:   0x5824096: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x582409b: mov rbp, qword ptr [rbx]
// asm:   0x582409e: lea rdi, [rip + 0x1acb9a3]  ; "[PV] MicWrapperPusher: "
// asm:   0x58240a5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58240aa: mov rdi, rax
// asm:   0x58240ad: mov rsi, rbp
// asm:   0x58240b0: xor edx, edx
// asm:   0x58240b2: call 0x53f0320  ; System_String__Concat()
// asm:   0x58240b7: mov rbx, rax
// asm:   0x58240ba: lea rdi, [rip + 0x1a7d39f]  ; MethodInfo_System_Array_Empty_object
// asm:   0x58240c1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58240c6: mov rdi, rax
// asm:   0x58240c9: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x58240ce: test r14, r14
// asm:   0x58240d1: je 0x58240fa
// asm:   0x58240d3: mov rbp, rax
// asm:   0x58240d6: lea rdi, [rip + 0x1a55553]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x58240dd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58240e2: xor edi, edi
// asm:   0x58240e4: mov rsi, rax
// asm:   0x58240e7: mov rdx, r14
// asm:   0x58240ea: mov rcx, rbx
// asm:   0x58240ed: mov r8, rbp
// asm:   0x58240f0: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x58240f5: jmp 0x5823f44
// asm:   0x58240fa: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x58240ff: mov edi, 8
// asm:   0x5824104: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5824109: mov rcx, qword ptr [rbx]
// asm:   0x582410c: mov qword ptr [rax], rcx
// asm:   0x582410f: lea rsi, [rip + 0x16093ea]
// asm:   0x5824116: mov rdi, rax
// asm:   0x5824119: xor edx, edx
// asm:   0x582411b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5824120: mov rbx, rax
// asm:   0x5824123: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5824128: mov rdi, rbx
// asm:   0x582412b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5824130: mov rdi, rax
// asm:   0x5824133: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_Unity_MicWrapperPusher___ctor
               (Photon_Voice_Unity_MicWrapperPusher_o *__this,UnityEngine_GameObject_o *parent,
               System_String_o *device,int32_t suggestedFrequency,Photon_Voice_ILogger_o *logger,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  UnityEngine_AudioClip_o **targetAddress;
  byte bVar2;
  uint32_t uVar3;
  Photon_Voice_ILogger_c *pPVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *parent_00;
  UnityEngine_AudioSource_o *pUVar9;
  Il2CppClass *pIVar10;
  VirtualInvokeData *pVVar11;
  Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *pPVar12;
  UnityEngine_AudioClip_o *pUVar13;
  void *pvVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  Il2CppObject *pIVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  int32_t local_5c;
  Photon_Voice_Unity_MicWrapperPusher_Fields *local_58;
  int32_t local_4c;
  System_Enum_o local_48;
  int32_t local_38;
  
  if (Il2CppMethodInitialized_07544f1b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_AudioSpeakerMode);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_AudioSource);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_AddComponent_MicWrapperPusherOnAudioFilterRead);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Only Mono and Stereo project speaker mode supported. Current mode is ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: AudioSource + AudioOutCapture");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: new AudioSource created.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: microphone '{0}' initialized, frequency = {1}, channels = {2}.");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: microphone start takes too long, Playing audio source without waiting for the microphone. Captured data may be delayed.");
    Il2CppMethodInitialized_07544f1b = '\x01';
  }
  local_5c = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).device = device;
  Il2CppCodeGenWriteBarrier(&(__this->fields).device);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  iVar7 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
  (__this->fields).sampleRate = iVar7;
  iVar7 = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
  if (iVar7 - 1U < 2) {
    (__this->fields).channels = iVar7;
    pSVar8 = Photon_Voice_Unity_UnityMicrophone__CheckDevice
                       (logger,"[PV] MicWrapperPusher: ",device,suggestedFrequency,&local_5c,method);
    ppSVar1 = &(__this->fields)._Error_k__BackingField;
    (__this->fields)._Error_k__BackingField = pSVar8;
    Il2CppCodeGenWriteBarrier(ppSVar1);
    if (*ppSVar1 != (System_String_o *)0x0) {
      return;
    }
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
    UnityEngine_GameObject___ctor(__this_00,"[PV] MicWrapperPusher: AudioSource + AudioOutCapture",(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      ThrowNullReferenceException();
    }
    __this_01 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
    if (parent == (UnityEngine_GameObject_o *)0x0) {
      ThrowNullReferenceException();
    }
    parent_00 = UnityEngine_GameObject__get_transform(parent,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
      ThrowNullReferenceException();
    }
    UnityEngine_Transform__SetParent_692d510(__this_01,parent_00,false,(MethodInfo *)0x0);
    pUVar9 = UnityEngine_GameObject__AddComponent_object_
                       (__this_00,
                        (MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_AudioSource);
    local_58 = &__this->fields;
    (__this->fields).audioSource = pUVar9;
    Il2CppCodeGenWriteBarrier(&local_58->audioSource);
    pMVar6 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      bVar2 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      bVar2 = (pIVar10->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      uVar3 = (pIVar10->_2).cctor_finished_or_no_cctor;
    }
    else {
      uVar3 = (pIVar10->_2).cctor_finished_or_no_cctor;
    }
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init(pIVar10);
    }
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pSVar8 = "[PV] MicWrapperPusher: new AudioSource created.";
    if (logger == (Photon_Voice_ILogger_o *)0x0) {
      ThrowNullReferenceException();
    }
    pSVar15 = *(System_Object_array **)pIVar10->static_fields;
    pPVar4 = logger->klass;
    uVar18 = (ulong)(pPVar4->_2).interface_offsets_count;
    if (uVar18 != 0) {
      pIVar5 = (pPVar4->_1).interfaceOffsets;
      lVar20 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar20) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pPVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar20) + 2);
          goto label_05823bd5;
        }
        lVar20 = lVar20 + 0x10;
      } while (uVar18 * 0x10 != lVar20);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05823bd5:
    (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar8,pSVar15,pVVar11->method);
    pPVar12 = UnityEngine_GameObject__AddComponent_object_
                        (__this_00,
                         (MethodInfo_353B6A0 *)
                         MethodInfo_UnityEngine_GameObject_AddComponent_MicWrapperPusherOnAudioFilterRead);
    (__this->fields).onRead = pPVar12;
    Il2CppCodeGenWriteBarrier(&(__this->fields).onRead);
    pUVar13 = UnityEngine_Microphone__Start(device,true,1,local_5c,(MethodInfo *)0x0);
    targetAddress = &(__this->fields).mic;
    (__this->fields).mic = pUVar13;
    Il2CppCodeGenWriteBarrier(targetAddress);
    if (local_58->audioSource == (UnityEngine_AudioSource_o *)0x0) {
      ThrowNullReferenceException();
    }
    UnityEngine_AudioSource__set_clip(local_58->audioSource,*targetAddress,(MethodInfo *)0x0);
    if (local_58->audioSource == (UnityEngine_AudioSource_o *)0x0) {
      ThrowNullReferenceException();
    }
    UnityEngine_AudioSource__set_loop(local_58->audioSource,true,(MethodInfo *)0x0);
    iVar19 = 1000;
    do {
      iVar7 = UnityEngine_Microphone__GetPosition(device,(MethodInfo *)0x0);
      if (0 < iVar7) break;
      System_Threading_Thread__Sleep(1,(MethodInfo *)0x0);
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    iVar7 = UnityEngine_Microphone__GetPosition(device,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_object;
    if (iVar7 < 1) {
      pvVar14 = (MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle;
      if (pvVar14 == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pvVar14 = (pMVar6->field7_0x38).methodMetadataHandle;
      }
      pIVar10 = *(Il2CppClass **)((long)pvVar14 + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) {
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      }
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(pIVar10);
      }
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      if (((pIVar10->_2).bitflags1 & 1) == 0) {
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      }
      pSVar8 = "[PV] MicWrapperPusher: microphone start takes too long, Playing audio source without waiting for the microphone. Captured data may be delayed.";
      pSVar15 = *(System_Object_array **)pIVar10->static_fields;
      pPVar4 = logger->klass;
      uVar18 = (ulong)(pPVar4->_2).interface_offsets_count;
      if (uVar18 != 0) {
        pIVar5 = (pPVar4->_1).interfaceOffsets;
        lVar20 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar20) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar11 = pPVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar20) + 1);
            goto label_05823d74;
          }
          lVar20 = lVar20 + 0x10;
        } while (uVar18 * 0x10 != lVar20);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05823d74:
      (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar8,pSVar15,pVVar11->method);
    }
    if (local_58->audioSource == (UnityEngine_AudioSource_o *)0x0) {
      ThrowNullReferenceException();
    }
    UnityEngine_AudioSource__Play_68b06a0(local_58->audioSource,(MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if (pSVar15 == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((device != (System_String_o *)0x0) &&
       (pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)device,(((pSVar15->obj).klass)->_1).element_class),
       pIVar16 == (Il2CppObject *)0x0)) {
      pIVar16 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar16,(MethodInfo *)0x0);
    }
    if ((int)pSVar15->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar15->m_Items[0] = (Il2CppObject *)device;
    Il2CppCodeGenWriteBarrier(pSVar15->m_Items);
    if (*targetAddress == (UnityEngine_AudioClip_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar7 = UnityEngine_AudioClip__get_frequency(*targetAddress,(MethodInfo *)0x0);
    local_48.klass = (System_Enum_c *)CONCAT44(local_48.klass._4_4_,iVar7);
    pIVar16 = il2cpp_vm_Object_Box(g_data_07556710,&local_48);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (pIVar17 = il2cpp_vm_Object_IsInst(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
       pIVar17 == (Il2CppObject *)0x0)) {
      pIVar16 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar16,(MethodInfo *)0x0);
    }
    if ((pSVar15->max_length & 0xfffffffe) == 0) {
      ThrowIndexOutOfRangeException();
    }
    pSVar15->m_Items[1] = pIVar16;
    Il2CppCodeGenWriteBarrier(pSVar15->m_Items + 1);
    if (*targetAddress == (UnityEngine_AudioClip_o *)0x0) {
      ThrowNullReferenceException();
    }
    local_4c = UnityEngine_AudioClip__get_channels(*targetAddress,(MethodInfo *)0x0);
    pIVar16 = il2cpp_vm_Object_Box(g_data_07556710,&local_4c);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (pIVar17 = il2cpp_vm_Object_IsInst(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
       pIVar17 == (Il2CppObject *)0x0)) {
      pIVar16 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar16,(MethodInfo *)0x0);
    }
    if ((uint)pSVar15->max_length < 3) {
      ThrowIndexOutOfRangeException();
    }
    pSVar15->m_Items[2] = pIVar16;
    Il2CppCodeGenWriteBarrier(pSVar15->m_Items + 2);
    pSVar8 = "[PV] MicWrapperPusher: microphone '{0}' initialized, frequency = {1}, channels = {2}.";
    pPVar4 = logger->klass;
    uVar18 = (ulong)(pPVar4->_2).interface_offsets_count;
    if (uVar18 != 0) {
      pIVar5 = (pPVar4->_1).interfaceOffsets;
      lVar20 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar20) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pPVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar20) + 2);
          goto label_05823f35;
        }
        lVar20 = lVar20 + 0x10;
      } while (uVar18 * 0x10 != lVar20);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05823f35:
    (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar8,pSVar15,pVVar11->method);
    return;
  }
  local_38 = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
  local_48.klass = (System_Enum_c *)TypeInfo_UnityEngine_AudioSpeakerMode;
  local_48.monitor = (void *)0xffffffffffffffff;
  pSVar8 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_52f0320("Only Mono and Stereo project speaker mode supported. Current mode is ",pSVar8,(MethodInfo *)0x0);
  ppSVar1 = &(__this->fields)._Error_k__BackingField;
  (__this->fields)._Error_k__BackingField = pSVar8;
  Il2CppCodeGenWriteBarrier(ppSVar1);
  pSVar8 = System_String__Concat_52f0320("[PV] MicWrapperPusher: ",*ppSVar1,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    bVar2 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar2 = (pIVar10->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    uVar3 = (pIVar10->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar3 = (pIVar10->_2).cctor_finished_or_no_cctor;
  }
  if (uVar3 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar10);
  }
  pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
  if (((pIVar10->_2).bitflags1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (logger == (Photon_Voice_ILogger_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar16 = *(Il2CppObject **)pIVar10->static_fields;
  pPVar4 = logger->klass;
  uVar18 = (ulong)(pPVar4->_2).interface_offsets_count;
  if (uVar18 != 0) {
    pIVar5 = (pPVar4->_1).interfaceOffsets;
    lVar20 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar20) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar11 = pPVar4->vtable + *(int *)((long)&pIVar5->offset + lVar20);
        goto label_05823afd;
      }
      lVar20 = lVar20 + 0x10;
    } while (uVar18 * 0x10 != lVar20);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05823afd:
  (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar8,pIVar16,pVVar11->method);
  return;
}


// Photon.Voice.Unity.MicWrapperPusher$$SetCallback
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher__SetCallback (Photon_Voice_Unity_MicWrapperPusher_o* __this, System_Action_float____o* callback, Photon_Voice_ObjectFactory_float____int__o* bufferFactory, const MethodInfo* method);
// 0x5824140

void Photon_Voice_Unity_MicWrapperPusher__SetCallback
               (Photon_Voice_Unity_MicWrapperPusher_o *__this,System_Action_float____o *callback,
               Photon_Voice_ObjectFactory_float____int__o *bufferFactory,MethodInfo *method)

{
  Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *pPVar1;
  System_Action_float____int__c *pSVar2;
  Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o *__this_00;
  System_Action_T1__T2__o *__this_01;
  System_Action_float____int__o *pSVar3;
  System_Delegate_o *obj;
  Il2CppObject *value;
  System_Action_float____int__o *a;
  bool bVar4;
  
  if (Il2CppMethodInitialized_07544f1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_MicWrapperPusher_c__DisplayClass8_0_SetCallback_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_MicWrapperPusher_c__DisplayClass8_0);
    Il2CppMethodInitialized_07544f1c = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_MicWrapperPusher_c__DisplayClass8_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 != (Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_o *)0x0) {
    (__this_00->fields).callback = callback;
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).callback);
    pPVar1 = (__this->fields).onRead;
    __this_01 = (System_Action_T1__T2__o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float_array_int);
    System_Action_object__int____ctor
              (__this_01,(Il2CppObject *)__this_00,
               (intptr_t)MethodInfo_Photon_Voice_Unity_MicWrapperPusher_c__DisplayClass8_0_SetCallback_b__0,
               (MethodInfo_4A89C60 *)0x0);
    if (pPVar1 != (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *)0x0) {
      if (Il2CppMethodInitialized_07544f1e == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
        Il2CppMethodInitialized_07544f1e = '\x01';
      }
      a = (pPVar1->fields).OnAudioFrame;
      do {
        obj = System_Delegate__Combine
                        ((System_Delegate_o *)a,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
        pSVar2 = TypeInfo_System_Action_float_array_int;
        value = (Il2CppObject *)0x0;
        if (obj != (System_Delegate_o *)0x0) {
          value = il2cpp_vm_Object_IsInst
                            ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_float_array_int);
          if (value == (Il2CppObject *)0x0) {
            il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar2);
          }
        }
        pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&(pPVar1->fields).OnAudioFrame,value,a);
        bVar4 = pSVar3 != a;
        a = pSVar3;
      } while (bVar4);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.MicWrapperPusher$$Dispose
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher__Dispose (Photon_Voice_Unity_MicWrapperPusher_o* __this, const MethodInfo* method);
// 0x5824340

void Photon_Voice_Unity_MicWrapperPusher__Dispose
               (Photon_Voice_Unity_MicWrapperPusher_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Component_o *__this_00;
  Il2CppObject *obj;
  undefined8 uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f1d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapperPusher: AudioSource removed.");
    Il2CppMethodInitialized_07544f1d = '\x01';
  }
  UnityEngine_Microphone__End((__this->fields).device,(MethodInfo *)0x0);
  pUVar7 = (UnityEngine_Object_o *)(__this->fields).audioSource;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar6 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    return;
  }
  __this_00 = (UnityEngine_Component_o *)(__this->fields).audioSource;
  if (__this_00 == (UnityEngine_Component_o *)0x0) goto label_0582451e;
  pUVar7 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  UnityEngine_Object__Destroy_69214e0(pUVar7,(MethodInfo *)0x0);
  pMVar5 = MethodInfo_System_Array_Empty_object;
  obj = (Il2CppObject *)(__this->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05824424;
label_058244de:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05824431;
label_058244f3:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_058244de;
label_05824424:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_058244f3;
label_05824431:
    pIVar9 = (pMVar5->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar4 = "[PV] MicWrapperPusher: AudioSource removed.";
  }
  else {
    pSVar4 = "[PV] MicWrapperPusher: AudioSource removed.";
  }
  "[PV] MicWrapperPusher: AudioSource removed." = pSVar4;
  if (obj != (Il2CppObject *)0x0) {
    uVar2 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar3->offset + lVar11) + 2);
          goto label_0582453a;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582453a:
    (*pVVar8->methodPtr)(obj,pSVar4,uVar2,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_0582451e:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.MicWrapperPusher$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_Unity_MicWrapperPusher__get_SamplingRate (Photon_Voice_Unity_MicWrapperPusher_o* __this, const MethodInfo* method);
// 0x5824560

int32_t Photon_Voice_Unity_MicWrapperPusher__get_SamplingRate
                  (Photon_Voice_Unity_MicWrapperPusher_o *__this,MethodInfo *method)

{
  if ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0) {
    return (__this->fields).sampleRate;
  }
  return 0;
}


// Photon.Voice.Unity.MicWrapperPusher$$get_Channels
// il2cpp: int32_t Photon_Voice_Unity_MicWrapperPusher__get_Channels (Photon_Voice_Unity_MicWrapperPusher_o* __this, const MethodInfo* method);
// 0x5824570

int32_t Photon_Voice_Unity_MicWrapperPusher__get_Channels
                  (Photon_Voice_Unity_MicWrapperPusher_o *__this,MethodInfo *method)

{
  if ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0) {
    return (__this->fields).channels;
  }
  return 0;
}


// Photon.Voice.Unity.MicWrapperPusher$$get_Error
// il2cpp: System_String_o* Photon_Voice_Unity_MicWrapperPusher__get_Error (Photon_Voice_Unity_MicWrapperPusher_o* __this, const MethodInfo* method);
// 0x5824580

System_String_o *
Photon_Voice_Unity_MicWrapperPusher__get_Error
          (Photon_Voice_Unity_MicWrapperPusher_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.Unity.MicWrapperPusher$$set_Error
// il2cpp: void Photon_Voice_Unity_MicWrapperPusher__set_Error (Photon_Voice_Unity_MicWrapperPusher_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5824590

void Photon_Voice_Unity_MicWrapperPusher__set_Error
               (Photon_Voice_Unity_MicWrapperPusher_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


