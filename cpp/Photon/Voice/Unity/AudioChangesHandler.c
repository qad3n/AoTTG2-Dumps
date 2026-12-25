// Type: Photon.Voice.Unity.AudioChangesHandler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/AudioChangesHandler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/AudioChangesHandler.cs
// --------------------------------

// Photon.Voice.Unity.AudioChangesHandler$$Awake
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler__Awake (Photon_Voice_Unity_AudioChangesHandler_o* __this, const MethodInfo* method);
// 0x58277a0
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5827908: test r13, r13
// asm:   0x582790b: jne 0x5827963
// asm:   0x582790d: jmp 0x5828096
// asm:   0x582799f: nop 
// asm:   0x5827c9f: nop 
// asm:   0x5827d1f: test r12, r12
// asm:   0x5827d28: jmp 0x5828096
// asm:   0x5827dd2: test r12, r12
// asm:   0x5827dd5: jne 0x5827e2d
// asm:   0x5827dd7: jmp 0x5828096

void Photon_Voice_Unity_AudioChangesHandler__Awake
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,MethodInfo *method)

{
  Photon_Voice_IAudioInChangeNotifier_o **targetAddress;
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  char cVar5;
  int32_t iVar6;
  undefined8 in_RAX;
  Photon_Voice_Unity_Recorder_o *pPVar7;
  VirtualInvokeData *pVVar8;
  System_Action_o *__this_00;
  Photon_Voice_IAudioInChangeNotifier_o *pPVar9;
  Il2CppObject *pIVar10;
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *__this_01;
  Il2CppClass *pIVar11;
  Il2CppObject *pIVar12;
  ulong uVar13;
  MethodInfo *pMVar14;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  System_String_o *pSVar15;
  long lVar16;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar17;
  Il2CppMethodPointer vtableDispatch;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_AudioChangesHandler_PhotonMicrophoneChangeDetected);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Recorder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioInChangeNotifier);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_RuntimePlatform);
    il2cpp_codegen_initialize_runtime_metadata(&"Error creating instance of photonMicChangeNotifier: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribing to system (audio) changes.");
    il2cpp_codegen_initialize_runtime_metadata(&"Skipped subscribing to audio change notifications via Photon's AudioInChangeNotifier as not supported on current platform: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribed to audio in change notifications via Photon plugin.");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback.");
    Il2CppMethodInitialized_07544f36 = '\x01';
    in_RDX = extraout_RDX;
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
  Photon_Voice_Unity_VoiceComponentImpl__Awake(pPVar2,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
  pPVar7 = (Photon_Voice_Unity_Recorder_o *)
           UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Recorder);
  (__this->fields).recorder = pPVar7;
  Il2CppCodeGenWriteBarrier(&(__this->fields).recorder);
  pMVar14 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
  pPVar17 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_058278ee;
label_0582792b:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_058278f7;
label_0582793c:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_0582792b;
label_058278ee:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0582793c;
label_058278f7:
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  pSVar15 = "Subscribing to system (audio) changes.";
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    pSVar15 = "Subscribing to system (audio) changes.";
  }
  "Subscribing to system (audio) changes." = pSVar15;
  if (pPVar17 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05828096;
  uVar3 = *(undefined8 *)pIVar11->static_fields;
  pIVar11 = (Il2CppClass *)pPVar17->klass;
  uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar4 = (pIVar11->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 2);
        goto label_058279d5;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar13 * 0x10 != lVar16);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)pPVar17,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058279d5:
  (*pVVar8->methodPtr)(pPVar17,pSVar15,uVar3);
  __this_00 = (System_Action_o *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
  System_Action___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_PhotonMicrophoneChangeDetected,
             (MethodInfo *)0x0);
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
  pPVar9 = Photon_Voice_Platform__CreateAudioInChangeNotifier
                     (__this_00,(Photon_Voice_ILogger_o *)(pPVar2->fields).logger,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).photonMicChangeNotifier;
  (__this->fields).photonMicChangeNotifier = pPVar9;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pIVar12 = (Il2CppObject *)(__this->fields).photonMicChangeNotifier;
  if (pIVar12 == (Il2CppObject *)0x0) goto label_05828096;
  pIVar11 = pIVar12->klass;
  uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar4 = (pIVar11->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Photon_Voice_IAudioInChangeNotifier_c **)((long)&pIVar4->interfaceType + lVar16) ==
          TypeInfo_Photon_Voice_IAudioInChangeNotifier) {
        pVVar8 = pIVar11->vtable + *(int *)((long)&pIVar4->offset + lVar16);
        goto label_05827ab1;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar13 * 0x10 != lVar16);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioInChangeNotifier,0);
label_05827ab1:
  cVar5 = (*pVVar8->methodPtr)(pIVar12,pVVar8->method);
  if (cVar5 == '\0') {
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
    pPVar17 = (pPVar2->fields).logger;
    pIVar12 = SZArrayNew(TypeInfo_object_array,1);
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    }
    iVar6 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    uStack_38 = CONCAT44(iVar6,(undefined4)uStack_38);
    pIVar11 = (Il2CppClass *)
              il2cpp_vm_Object_Box
                        ((Il2CppClass *)TypeInfo_UnityEngine_RuntimePlatform,(void *)((long)&uStack_38 + 4));
    if (pIVar12 == (Il2CppObject *)0x0) goto label_05828096;
    if ((pIVar11 != (Il2CppClass *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(pIVar12->klass->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) {
label_058280a0:
      pIVar12 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar12,(MethodInfo *)0x0);
    }
    if (*(int *)&pIVar12[1].monitor == 0) {
label_0582809b:
      ThrowIndexOutOfRangeException();
    }
    pIVar12[2].klass = pIVar11;
    Il2CppCodeGenWriteBarrier(&pIVar12[2].klass);
    pSVar15 = "Skipped subscribing to audio change notifications via Photon's AudioInChangeNotifier as not supported on current platform: {0}";
    if (pPVar17 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05828096;
    pIVar11 = (Il2CppClass *)pPVar17->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar11->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 2);
          goto label_05827d44;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar17,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05827d44:
    (*pVVar8->methodPtr)(pPVar17,pSVar15,pIVar12);
    __this_01 = (UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *)
                il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
              (__this_01,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged,
               (MethodInfo *)0x0);
    UnityEngine_AudioSettings__add_OnAudioConfigurationChanged(__this_01,(MethodInfo *)0x0);
    pMVar14 = MethodInfo_System_Array_Empty_object;
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
    pPVar17 = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar11 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_05827db8;
label_05827df5:
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_05827dc1;
label_05827e06:
      il2cpp_codegen_runtime_class_init(pIVar11);
      pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    else {
      pIVar11 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05827df5;
label_05827db8:
      if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_05827e06;
label_05827dc1:
      pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar11->_2).bitflags1;
    }
    pSVar15 = "Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback.";
    if ((bVar1 & 1) == 0) {
      pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
      pSVar15 = "Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback.";
    }
    "Subscribed to audio configuration changes via Unity OnAudioConfigurationChanged callback." = pSVar15;
    if (pPVar17 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar3 = *(undefined8 *)pIVar11->static_fields;
      pIVar11 = (Il2CppClass *)pPVar17->klass;
      uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar4 = (pIVar11->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 2);
            goto label_05827ea5;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar13 * 0x10 != lVar16);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)pPVar17,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05827ea5:
      (*pVVar8->methodPtr)(pPVar17,pSVar15,uVar3,pVVar8->method);
      return;
    }
    goto label_05828096;
  }
  pIVar12 = (Il2CppObject *)*targetAddress;
  if (pIVar12 == (Il2CppObject *)0x0) goto label_05828096;
  pIVar11 = pIVar12->klass;
  uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar4 = (pIVar11->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Photon_Voice_IAudioInChangeNotifier_c **)((long)&pIVar4->interfaceType + lVar16) ==
          TypeInfo_Photon_Voice_IAudioInChangeNotifier) {
        pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 1);
        goto label_05827c3c;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar13 * 0x10 != lVar16);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioInChangeNotifier,1);
label_05827c3c:
  lVar16 = (*pVVar8->methodPtr)(pIVar12,pVVar8->method);
  pMVar14 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (lVar16 != 0) {
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
    pPVar17 = (pPVar2->fields).logger;
    pIVar10 = SZArrayNew(TypeInfo_object_array,1);
    pIVar12 = (Il2CppObject *)*targetAddress;
    if (pIVar12 == (Il2CppObject *)0x0) goto label_05828096;
    pIVar11 = pIVar12->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar11->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Voice_IAudioInChangeNotifier_c **)((long)&pIVar4->interfaceType + lVar16) ==
            TypeInfo_Photon_Voice_IAudioInChangeNotifier) {
          pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 1);
          goto label_05827eda;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioInChangeNotifier,1);
label_05827eda:
    pIVar11 = (Il2CppClass *)(*pVVar8->methodPtr)(pIVar12,pVVar8->method);
    if (pIVar10 == (Il2CppObject *)0x0) goto label_05828096;
    if ((pIVar11 != (Il2CppClass *)0x0) &&
       (pIVar12 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(pIVar10->klass->_1).element_class),
       pIVar12 == (Il2CppObject *)0x0)) goto label_058280a0;
    if (*(int *)&pIVar10[1].monitor == 0) goto label_0582809b;
    pIVar10[2].klass = pIVar11;
    Il2CppCodeGenWriteBarrier(&pIVar10[2].klass);
    pSVar15 = "Error creating instance of photonMicChangeNotifier: {0}";
    if (pPVar17 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05828096;
    pIVar11 = (Il2CppClass *)pPVar17->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar11->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar16) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar11->vtable + *(int *)((long)&pIVar4->offset + lVar16);
          goto label_05827f8d;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar17,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05827f8d:
    vtableDispatch = pVVar8->methodPtr;
    pMVar14 = pVVar8->method;
    goto label_05828085;
  }
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05828096;
  pPVar17 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_05827cfd;
label_05827fbf:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_05827d0a;
label_05827fd4:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_05827fbf;
label_05827cfd:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_05827fd4;
label_05827d0a:
    pIVar11 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  pSVar15 = "Subscribed to audio in change notifications via Photon plugin.";
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    pSVar15 = "Subscribed to audio in change notifications via Photon plugin.";
  }
  "Subscribed to audio in change notifications via Photon plugin." = pSVar15;
  if (pPVar17 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    pIVar10 = *(Il2CppObject **)pIVar11->static_fields;
    pIVar11 = (Il2CppClass *)pPVar17->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar11->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar11->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 2);
          goto label_05828075;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar13 * 0x10 != lVar16);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar17,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828075:
    vtableDispatch = pVVar8->methodPtr;
    pMVar14 = pVVar8->method;
label_05828085:
    (*vtableDispatch)(pPVar17,pSVar15,pIVar10,pMVar14,vtableDispatch);
    return;
  }
label_05828096:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AudioChangesHandler$$OnDestroy
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler__OnDestroy (Photon_Voice_Unity_AudioChangesHandler_o* __this, const MethodInfo* method);
// 0x58280f0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5828235: test r14, r14
// asm:   0x5828238: jne 0x5828290
// asm:   0x582823a: jmp 0x582846b

void Photon_Voice_Unity_AudioChangesHandler__OnDestroy
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *obj;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar4;
  undefined8 uVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *__this_00;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Unsubscribed from audio in change notifications via Photon plugin.");
    il2cpp_codegen_initialize_runtime_metadata(&"Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback.");
    Il2CppMethodInitialized_07544f37 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).photonMicChangeNotifier;
  if (obj != (Il2CppObject *)0x0) {
    pIVar9 = obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar11) == TypeInfo_System_IDisposable)
        {
          pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar2->offset + lVar11);
          goto label_058281cd;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_058281cd:
    (*pVVar8->methodPtr)(obj,pVVar8->method);
    (__this->fields).photonMicChangeNotifier = (Photon_Voice_IAudioInChangeNotifier_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).photonMicChangeNotifier);
    pMVar7 = MethodInfo_System_Array_Empty_object;
    pPVar3 = (__this->fields).impl;
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582846b;
    pPVar4 = (pPVar3->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582821b;
label_05828258:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05828224;
label_05828269:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05828258;
label_0582821b:
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05828269;
label_05828224:
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    pSVar6 = "Unsubscribed from audio in change notifications via Photon plugin.";
    if ((bVar1 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      pSVar6 = "Unsubscribed from audio in change notifications via Photon plugin.";
    }
    "Unsubscribed from audio in change notifications via Photon plugin." = pSVar6;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582846b;
    uVar5 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)pPVar4->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 2);
          goto label_05828305;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828305:
    (*pVVar8->methodPtr)(pPVar4,pSVar6,uVar5);
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged,
             (MethodInfo *)0x0);
  UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged(__this_00,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar3 = (__this->fields).impl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582846b;
  pPVar4 = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05828381;
label_0582842b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582838e;
label_05828440:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582842b;
label_05828381:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05828440;
label_0582838e:
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar6 = "Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback.";
  }
  else {
    pSVar6 = "Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback.";
  }
  "Unsubscribed from audio in change notifications via Unity OnAudioConfigurationChanged callback." = pSVar6;
  if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar5 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)pPVar4->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 2);
          goto label_05828487;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828487:
    (*pVVar8->methodPtr)(pPVar4,pSVar6,uVar5,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_0582846b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AudioChangesHandler$$PhotonMicrophoneChangeDetected
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler__PhotonMicrophoneChangeDetected (Photon_Voice_Unity_AudioChangesHandler_o* __this, const MethodInfo* method);
// 0x58284b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582858f: nop 

void Photon_Voice_Unity_AudioChangesHandler__PhotonMicrophoneChangeDetected
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  Il2CppClass *pIVar6;
  ulong uVar7;
  MethodInfo *pMVar8;
  long lVar9;
  
  if (Il2CppMethodInitialized_07544f38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Microphones change detected by Photon native plugin.");
    Il2CppMethodInitialized_07544f38 = '\x01';
  }
  pMVar8 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582860b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar6 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) != 0) goto label_05828529;
label_058285cb:
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    if ((pIVar6->_2).cctor_finished_or_no_cctor != 0) goto label_05828536;
label_058285e0:
    il2cpp_codegen_runtime_class_init(pIVar6);
    pIVar6 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) == 0) goto label_058285cb;
label_05828529:
    if ((pIVar6->_2).cctor_finished_or_no_cctor == 0) goto label_058285e0;
label_05828536:
    pIVar6 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    pMVar8 = (MethodInfo *)"Microphones change detected by Photon native plugin.";
  }
  else {
    pMVar8 = (MethodInfo *)"Microphones change detected by Photon native plugin.";
  }
  "Microphones change detected by Photon native plugin." = (System_String_o *)pMVar8;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar6->static_fields;
    pIVar6 = (Il2CppClass *)obj->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar4 = (pIVar6->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar9) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar5 = pIVar6->vtable + (*(int *)((long)&pIVar4->offset + lVar9) + 2);
          goto label_05828627;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar7 * 0x10 != lVar9);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828627:
    (*pVVar5->methodPtr)(obj,pMVar8,uVar3,pVVar5->method);
    Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange(__this,pMVar8);
    return;
  }
label_0582860b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AudioChangesHandler$$OnDeviceChange
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange (Photon_Voice_Unity_AudioChangesHandler_o* __this, const MethodInfo* method);
// 0x5828650
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5828695: jmp 0x582879b
// asm:   0x5828780: test r12, r12
// asm:   0x5828789: jmp 0x58289a3
// asm:   0x58287f6: test r12, r12
// asm:   0x58287f9: jne 0x5828915
// asm:   0x58287ff: jmp 0x58289a3
// asm:   0x58288b3: jmp 0x582895f

void Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,MethodInfo *method)

{
  char cVar1;
  byte bVar2;
  Photon_Voice_Unity_Recorder_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar4;
  MethodInfo *pMVar5;
  int iVar6;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar9;
  ulong uVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  long lVar12;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar13;
  System_String_o *pSVar14;
  
  if (Il2CppMethodInitialized_07544f39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Device change detected and the recording will be restarted.");
    il2cpp_codegen_initialize_runtime_metadata(&"Device change detected but its handling is disabled.");
    Il2CppMethodInitialized_07544f39 = '\x01';
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor != 0) goto label_05828677;
label_058286f0:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    iVar6 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    if (iVar6 != 0xb) goto label_05828683;
label_05828701:
    cVar1 = (__this->fields).HandleDeviceChangeAndroid;
joined_r0x05828708:
    if (cVar1 != '\0') goto label_0582870e;
label_0582879b:
    pMVar5 = MethodInfo_System_Array_Empty_object;
    pPVar4 = (__this->fields).impl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058289a3;
    obj = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_058287d4;
label_058288d5:
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_058287e1;
label_058288ea:
      il2cpp_codegen_runtime_class_init(pIVar7);
      pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar7->_2).bitflags1;
    }
    else {
      pIVar7 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_058288d5;
label_058287d4:
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_058288ea;
label_058287e1:
      pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar7->_2).bitflags1;
    }
    pSVar14 = "Device change detected but its handling is disabled.";
    if ((bVar2 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      pSVar14 = "Device change detected but its handling is disabled.";
    }
    "Device change detected but its handling is disabled." = pSVar14;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_058289a3;
    uVar13 = *(undefined8 *)pIVar7->static_fields;
    pPVar9 = obj->klass;
    uVar10 = (ulong)(pPVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar11 = (pPVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar12) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582896e;
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
  }
  else {
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) goto label_058286f0;
label_05828677:
    iVar6 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    if (iVar6 == 0xb) goto label_05828701;
label_05828683:
    if (iVar6 != 8) {
      cVar1 = (__this->fields).HandleDeviceChange;
      goto joined_r0x05828708;
    }
    if ((__this->fields).HandleDeviceChangeIOS == false) goto label_0582879b;
label_0582870e:
    pPVar3 = (__this->fields).recorder;
    if (pPVar3 == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_058289a3;
    (pPVar3->fields).microphoneDeviceChangePending = 1;
    pMVar5 = MethodInfo_System_Array_Empty_object;
    pPVar4 = (__this->fields).impl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058289a3;
    obj = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar7 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_0582875e;
label_05828821:
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_0582876b;
label_05828836:
      il2cpp_codegen_runtime_class_init(pIVar7);
      pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar7->_2).bitflags1;
    }
    else {
      pIVar7 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_05828821;
label_0582875e:
      if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_05828836;
label_0582876b:
      pIVar7 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar7->_2).bitflags1;
    }
    pSVar14 = "Device change detected and the recording will be restarted.";
    if ((bVar2 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
      pSVar14 = "Device change detected and the recording will be restarted.";
    }
    "Device change detected and the recording will be restarted." = pSVar14;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_058289a3:
      ThrowNullReferenceException();
    }
    uVar13 = *(undefined8 *)pIVar7->static_fields;
    pPVar9 = obj->klass;
    uVar10 = (ulong)(pPVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar11 = (pPVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar11->interfaceType + lVar12) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582896e;
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828985:
  (*pVVar8->methodPtr)(obj,pSVar14,uVar13,pVVar8->method,pVVar8->methodPtr);
  return;
label_0582896e:
  pVVar8 = (VirtualInvokeData *)
           &(&(pPVar9->vtable)._0_Equals)[*(int *)((long)&pIVar11->offset + lVar12) + 2].methodPtr;
  goto label_05828985;
}


// Photon.Voice.Unity.AudioChangesHandler$$OnAudioConfigChanged
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler__OnAudioConfigChanged (Photon_Voice_Unity_AudioChangesHandler_o* __this, bool deviceWasChanged, const MethodInfo* method);
// 0x58289c0

void Photon_Voice_Unity_AudioChangesHandler__OnAudioConfigChanged
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,bool deviceWasChanged,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  System_String_o *obj_00;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Object_array *args;
  System_String_o **ppSVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *method_00;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544f3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Device was changed.");
    il2cpp_codegen_initialize_runtime_metadata(&"OnAudioConfigurationChanged: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"AudioSettings.Reset was called.");
    Il2CppMethodInitialized_07544f3a = '\x01';
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar1->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    method_00 = (MethodInfo *)"OnAudioConfigurationChanged: {0}";
    if (deviceWasChanged) {
      ppSVar4 = &"Device was changed.";
    }
    else {
      ppSVar4 = &"AudioSettings.Reset was called.";
    }
    if (args != (System_Object_array *)0x0) {
      obj_00 = *ppSVar4;
      if (obj_00 != (System_String_o *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj_00,(((args->obj).klass)->_1).element_class);
        if (pIVar5 == (Il2CppObject *)0x0) {
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)obj_00;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
              goto label_05828b15;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05828b15:
        (*pVVar6->methodPtr)((Il2CppObject *)obj,(System_String_o *)method_00,args,pVVar6->method);
        Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange(__this,method_00);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AudioChangesHandler$$.ctor
// il2cpp: void Photon_Voice_Unity_AudioChangesHandler___ctor (Photon_Voice_Unity_AudioChangesHandler_o* __this, const MethodInfo* method);
// 0x5828b50

void Photon_Voice_Unity_AudioChangesHandler___ctor
               (Photon_Voice_Unity_AudioChangesHandler_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  (__this->fields).HandleDeviceChange = true;
  if (Il2CppMethodInitialized_07544f91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
    Il2CppMethodInitialized_07544f91 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(__this_00,method);
  (__this->fields).impl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).impl);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


