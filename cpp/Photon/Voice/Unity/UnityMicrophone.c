// Type: Photon.Voice.Unity.UnityMicrophone
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/UnityMicrophone.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/UnityMicrophone.cs
// --------------------------------

// Photon.Voice.Unity.UnityMicrophone$$get_devices
// il2cpp: System_String_array* Photon_Voice_Unity_UnityMicrophone__get_devices (const MethodInfo* method);
// 0x58224b0

System_String_array * Photon_Voice_Unity_UnityMicrophone__get_devices(MethodInfo *method)

{
  System_String_array *pSVar1;
  
  pSVar1 = UnityEngine_Microphone__get_devices((MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.Unity.UnityMicrophone$$End
// il2cpp: void Photon_Voice_Unity_UnityMicrophone__End (System_String_o* deviceName, const MethodInfo* method);
// 0x58234d0

void Photon_Voice_Unity_UnityMicrophone__End(System_String_o *deviceName,MethodInfo *method)

{
  UnityEngine_Microphone__End(deviceName,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UnityMicrophone$$GetDeviceCaps
// il2cpp: void Photon_Voice_Unity_UnityMicrophone__GetDeviceCaps (System_String_o* deviceName, int32_t* minFreq, int32_t* maxFreq, const MethodInfo* method);
// 0x5824a60

void Photon_Voice_Unity_UnityMicrophone__GetDeviceCaps
               (System_String_o *deviceName,int32_t *minFreq,int32_t *maxFreq,MethodInfo *method)

{
  UnityEngine_Microphone__GetDeviceCaps_68b17f0(deviceName,minFreq,maxFreq,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UnityMicrophone$$GetPosition
// il2cpp: int32_t Photon_Voice_Unity_UnityMicrophone__GetPosition (System_String_o* deviceName, const MethodInfo* method);
// 0x5823780

int32_t Photon_Voice_Unity_UnityMicrophone__GetPosition(System_String_o *deviceName,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Microphone__GetPosition(deviceName,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Unity.UnityMicrophone$$IsRecording
// il2cpp: bool Photon_Voice_Unity_UnityMicrophone__IsRecording (System_String_o* deviceName, const MethodInfo* method);
// 0x5824a70

bool Photon_Voice_Unity_UnityMicrophone__IsRecording(System_String_o *deviceName,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Microphone__IsRecording_68b1770(deviceName,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Voice.Unity.UnityMicrophone$$Start
// il2cpp: UnityEngine_AudioClip_o* Photon_Voice_Unity_UnityMicrophone__Start (System_String_o* deviceName, bool loop, int32_t lengthSec, int32_t frequency, const MethodInfo* method);
// 0x5823430

UnityEngine_AudioClip_o *
Photon_Voice_Unity_UnityMicrophone__Start
          (System_String_o *deviceName,bool loop,int32_t lengthSec,int32_t frequency,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  
  pUVar1 = UnityEngine_Microphone__Start(deviceName,loop,lengthSec,frequency,(MethodInfo *)0x0);
  return pUVar1;
}


// Photon.Voice.Unity.UnityMicrophone$$CheckDevice
// il2cpp: System_String_o* Photon_Voice_Unity_UnityMicrophone__CheckDevice (Photon_Voice_ILogger_o* logger, System_String_o* logPref, System_String_o* device, int32_t suggestedFrequency, int32_t* frequency, const MethodInfo* method);
// 0x5822ac0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5822d49: test r12, r12
// asm:   0x5822d52: jmp 0x5823414
// asm:   0x5822dc8: test r12, r12
// asm:   0x5822dcb: jne 0x5823322
// asm:   0x5822dd1: jmp 0x5823414
// asm:   0x582302d: nop dword ptr [rax]
// asm:   0x5823103: jmp 0x582336f

System_String_o *
Photon_Voice_Unity_UnityMicrophone__CheckDevice
          (Photon_Voice_ILogger_o *logger,System_String_o *logPref,System_String_o *device,
          int32_t suggestedFrequency,int32_t *frequency,MethodInfo *method)

{
  byte bVar1;
  MethodInfo *pMVar2;
  int *piVar3;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  System_String_array *pSVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  System_String_o *tag;
  System_String_o *pSVar12;
  Il2CppClass *pIVar13;
  Photon_Voice_ILogger_c *pPVar14;
  ulong uVar15;
  Il2CppRuntimeInterfaceOffsetPair *pIVar16;
  long lVar17;
  int32_t local_5c;
  int32_t local_58;
  int32_t local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int local_3c;
  System_String_o *local_38;
  
  if (Il2CppMethodInitialized_07544f25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Contains_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"No microphones found (Microphone.devices is empty)");
    il2cpp_codegen_initialize_runtime_metadata(&"microphone does not support suggested frequency {0} (min: {1}, max: {2}). Setting to {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapper: \"{0}\" is not a valid Unity microphone device, falling back to default one");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] MicWrapper: initializing microphone '{0}', suggested frequency = {1}).");
    il2cpp_codegen_initialize_runtime_metadata(&"microphone does not support suggested frequency {0} (supported frequencies are: {1} and {2}). Setting to {3}");
    Il2CppMethodInitialized_07544f25 = '\x01';
  }
  local_54 = 0;
  local_5c = 0;
  pSVar7 = UnityEngine_Microphone__get_devices((MethodInfo *)0x0);
  pSVar12 = "No microphones found (Microphone.devices is empty)";
  if (pSVar7 == (System_String_array *)0x0) goto label_05823414;
  if ((int)pSVar7->max_length < 1) {
    tag = System_String__Concat_52f0320(logPref,"No microphones found (Microphone.devices is empty)",(MethodInfo *)0x0);
    pMVar2 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar13 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_05822d27;
label_05823072:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_05822d34;
label_05823087:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_05823072;
label_05822d27:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_05823087;
label_05822d34:
      pIVar13 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    if (logger == (Photon_Voice_ILogger_o *)0x0) {
label_05823414:
      ThrowNullReferenceException();
    }
    pIVar9 = *(Il2CppObject **)pIVar13->static_fields;
    pPVar14 = logger->klass;
    uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pPVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582337b;
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
  }
  else {
    bVar4 = System_String__IsNullOrEmpty(device,(MethodInfo *)0x0);
    if (bVar4) {
label_05822bc1:
      local_38 = logPref;
      pSVar8 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      if (pSVar8 == (System_Object_array *)0x0) goto label_05823414;
      if ((device != (System_String_o *)0x0) &&
         (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)device,(((pSVar8->obj).klass)->_1).element_class),
         pIVar9 == (Il2CppObject *)0x0)) {
label_0582341e:
        pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
      }
      if ((int)pSVar8->max_length == 0) {
label_05823419:
        ThrowIndexOutOfRangeException();
      }
      pSVar8->m_Items[0] = (Il2CppObject *)device;
      Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
      local_58 = suggestedFrequency;
      pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
      if ((pIVar9 != (Il2CppObject *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
      if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_05823419;
      pSVar8->m_Items[1] = pIVar9;
      local_48 = frequency;
      Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
      pSVar12 = "[PV] MicWrapper: initializing microphone '{0}', suggested frequency = {1}).";
      if (logger != (Photon_Voice_ILogger_o *)0x0) {
        pPVar14 = logger->klass;
        uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
        if (uVar15 != 0) {
          pIVar16 = (pPVar14->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar11 = pPVar14->vtable + (*(int *)((long)&pIVar16->offset + lVar17) + 2);
              goto label_05822ded;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar15 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05822ded:
        (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar12,pSVar8,pVVar11->method);
        UnityEngine_Microphone__GetDeviceCaps_68b17f0(device,&local_54,&local_5c,(MethodInfo *)0x0);
        *local_48 = suggestedFrequency;
        if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
        }
        iVar5 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        pSVar12 = local_38;
        if (iVar5 != 0x19) {
          if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
            iVar6 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
          }
          else {
            iVar6 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
          }
          if (iVar6 != 0x26) {
            if (local_54 <= suggestedFrequency) {
              if (local_5c == 0) {
                return (System_String_o *)0x0;
              }
              if (suggestedFrequency <= local_5c) {
                return (System_String_o *)0x0;
              }
            }
            pSVar12 = System_String__Concat_52f0320(pSVar12,"microphone does not support suggested frequency {0} (min: {1}, max: {2}). Setting to {2}",(MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
            local_58 = suggestedFrequency;
            pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
            if (pSVar8 == (System_Object_array *)0x0) goto label_05823414;
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
               pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
            if ((int)pSVar8->max_length != 0) {
              pSVar8->m_Items[0] = pIVar9;
              Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
              local_4c = local_54;
              pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_4c);
              piVar3 = local_48;
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                 pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
              if ((pSVar8->max_length & 0xfffffffe) != 0) {
                pSVar8->m_Items[1] = pIVar9;
                Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
                local_50 = local_5c;
                pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
                if ((pIVar9 != (Il2CppObject *)0x0) &&
                   (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                   pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
                if (2 < (uint)pSVar8->max_length) {
                  pSVar8->m_Items[2] = pIVar9;
                  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
                  pPVar14 = logger->klass;
                  uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
                  if (uVar15 != 0) {
                    pIVar16 = (pPVar14->_1).interfaceOffsets;
                    lVar17 = 0;
                    do {
                      if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
                          TypeInfo_Photon_Voice_ILogger) {
                        pVVar11 = pPVar14->vtable + (*(int *)((long)&pIVar16->offset + lVar17) + 1);
                        goto label_058233ea;
                      }
                      lVar17 = lVar17 + 0x10;
                    } while (uVar15 * 0x10 != lVar17);
                  }
                  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                      ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058233ea:
                  (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar12,pSVar8,pVVar11->method);
                  *piVar3 = local_5c;
                  return (System_String_o *)0x0;
                }
              }
            }
            goto label_05823419;
          }
        }
        if (local_54 == suggestedFrequency) {
          return (System_String_o *)0x0;
        }
        if (local_5c == suggestedFrequency) {
          return (System_String_o *)0x0;
        }
        iVar5 = local_5c;
        if (suggestedFrequency <= local_54) {
          iVar5 = local_54;
        }
        pSVar12 = System_String__Concat_52f0320(pSVar12,"microphone does not support suggested frequency {0} (supported frequencies are: {1} and {2}). Setting to {3}",(MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
        local_58 = suggestedFrequency;
        pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_58);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
             pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
          if ((int)pSVar8->max_length != 0) {
            pSVar8->m_Items[0] = pIVar9;
            Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
            local_4c = local_54;
            pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_4c);
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
               pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
            if ((pSVar8->max_length & 0xfffffffe) != 0) {
              pSVar8->m_Items[1] = pIVar9;
              Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
              local_50 = local_5c;
              pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_50);
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                 pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
              if (2 < (uint)pSVar8->max_length) {
                pSVar8->m_Items[2] = pIVar9;
                Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 2);
                local_3c = iVar5;
                pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
                if ((pIVar9 != (Il2CppObject *)0x0) &&
                   (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                   pIVar10 == (Il2CppObject *)0x0)) goto label_0582341e;
                if ((pSVar8->max_length & 0xfffffffc) != 0) {
                  pSVar8->m_Items[3] = pIVar9;
                  Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 3);
                  pPVar14 = logger->klass;
                  uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
                  if (uVar15 != 0) {
                    pIVar16 = (pPVar14->_1).interfaceOffsets;
                    lVar17 = 0;
                    do {
                      if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
                          TypeInfo_Photon_Voice_ILogger) {
                        pVVar11 = pPVar14->vtable + (*(int *)((long)&pIVar16->offset + lVar17) + 1);
                        goto label_058233bb;
                      }
                      lVar17 = lVar17 + 0x10;
                    } while (uVar15 * 0x10 != lVar17);
                  }
                  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                      ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058233bb:
                  (*pVVar11->methodPtr)((Il2CppObject *)logger,pSVar12,pSVar8,pVVar11->method);
                  *local_48 = iVar5;
                  return (System_String_o *)0x0;
                }
              }
            }
          }
          goto label_05823419;
        }
      }
      goto label_05823414;
    }
    pSVar7 = UnityEngine_Microphone__get_devices((MethodInfo *)0x0);
    bVar4 = System_Linq_Enumerable__Contains_object_
                      ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,(Il2CppObject *)device,
                       (MethodInfo_34E5FD0 *)MethodInfo_System_Linq_Enumerable_Contains_string);
    if (bVar4) goto label_05822bc1;
    pSVar12 = System_String__Format("[PV] MicWrapper: \"{0}\" is not a valid Unity microphone device, falling back to default one",(Il2CppObject *)device,(MethodInfo *)0x0);
    tag = System_String__Concat_52f0320(logPref,pSVar12,(MethodInfo *)0x0);
    pMVar2 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar13 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_05822da6;
label_058232e2:
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
      if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_05822db3;
label_058232f7:
      il2cpp_codegen_runtime_class_init(pIVar13);
      pIVar13 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    else {
      pIVar13 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_058232e2;
label_05822da6:
      if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_058232f7;
label_05822db3:
      pIVar13 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar13->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    if (logger == (Photon_Voice_ILogger_o *)0x0) goto label_05823414;
    pIVar9 = *(Il2CppObject **)pIVar13->static_fields;
    pPVar14 = logger->klass;
    uVar15 = (ulong)(pPVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar16 = (pPVar14->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582337b;
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)logger,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582338d:
  (*pVVar11->methodPtr)((Il2CppObject *)logger,tag,pIVar9,pVVar11->method);
  *frequency = 0;
  return pSVar12;
label_0582337b:
  pVVar11 = pPVar14->vtable + *(int *)((long)&pIVar16->offset + lVar17);
  goto label_0582338d;
}


