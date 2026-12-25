// Type: Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/BufferReaderPushAdapterAsyncPoolFloatToShort.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// --------------------------------

// Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort___ctor (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o* __this, Photon_Voice_IDataReader_float__o* reader, const MethodInfo* method);
// 0x5814e10

void Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort___ctor
               (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *__this,
               Photon_Voice_IDataReader_float__o *reader,MethodInfo *method)

{
  System_Single_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544ebd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544ebd = '\x01';
  }
  Photon_Voice_BufferReaderPushAdapterBase_float____ctor
            ((Photon_Voice_BufferReaderPushAdapterBase_float__o *)__this,
             (Photon_Voice_IDataReader_T__o *)reader,
             (MethodInfo_482A420 *)MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_float_ctor);
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,0);
  (__this->fields).buffer = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
  return;
}


// Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort$$Service
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort__Service (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o* __this, Photon_Voice_LocalVoice_o* localVoice, const MethodInfo* method);
// 0x581aa00
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581abbf: nop 
// asm:   0x581ac5c: nop dword ptr [rax]

void Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort__Service
               (Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_o *__this,
               Photon_Voice_LocalVoice_o *localVoice,MethodInfo *method)

{
  System_Single_array **targetAddress;
  float *pfVar1;
  byte bVar2;
  uint32_t length;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *pPVar3;
  Il2CppObject *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  bool bVar6;
  System_Int16_array *buf;
  System_Single_array *pSVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
  if (Il2CppMethodInitialized_07544ebe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free_7190918);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDataReader_float);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_get_BufferFactory);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceFramed_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544ebe = '\x01';
  }
  if (localVoice != (Photon_Voice_LocalVoice_o *)0x0) {
    bVar2 = (TypeInfo_Photon_Voice_LocalVoiceFramed_short->_2).typeHierarchyDepth;
    if (((localVoice->klass->_2).typeHierarchyDepth < bVar2) ||
       ((localVoice->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceFramed_short)) {
      il2cpp_codegen_raise_invalid_cast_exception(localVoice);
    }
    pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
             (*(uint64_t *)((char *)localVoice + 0x120));
    if (pPVar3 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
      buf = Photon_Voice_FactoryPrimitiveArrayPool_short___New
                      (pPVar3,(MethodInfo_4E83AA0 *)
                              MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New);
      pSVar7 = (__this->fields).buffer;
      if ((pSVar7 != (System_Single_array *)0x0) && (buf != (System_Int16_array *)0x0)) {
        targetAddress = &(__this->fields).buffer;
        length = (uint32_t)buf->max_length;
        if ((uint32_t)pSVar7->max_length != length) {
          pSVar7 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
          *targetAddress = pSVar7;
          Il2CppCodeGenWriteBarrier(targetAddress);
        }
        while (obj = (Il2CppObject *)(__this->fields).reader, obj != (Il2CppObject *)0x0) {
          pSVar7 = *targetAddress;
          pIVar4 = obj->klass;
          uVar11 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar11 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar13 = 0;
            do {
              if (*(Photon_Voice_IDataReader_float__c **)((long)&pIVar5->interfaceType + lVar13) ==
                  TypeInfo_Photon_Voice_IDataReader_float) {
                pVVar8 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar13);
                goto label_0581ac93;
              }
              lVar13 = lVar13 + 0x10;
            } while (uVar11 * 0x10 != lVar13);
          }
          pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                             (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IDataReader_float,0);
label_0581ac93:
          bVar6 = (*pVVar8->methodPtr)(obj,&pSVar7->obj,pVVar8->method);
          if (!bVar6) {
            if ((buf != (System_Int16_array *)0x0) &&
               (pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
                         (*(uint64_t *)((char *)localVoice + 0x120)),
               pPVar3 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0)) {
              Photon_Voice_FactoryPrimitiveArrayPool_short___Free_4e83b30
                        (pPVar3,buf,(int32_t)buf->max_length,
                         (MethodInfo_4E83B30 *)
                         MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_Free_7190918);
              return;
            }
            break;
          }
          if (buf == (System_Int16_array *)0x0) break;
          if (0 < (int)buf->max_length) {
            pSVar7 = *targetAddress;
            if (pSVar7 == (System_Single_array *)0x0) break;
            uVar9 = buf->max_length & 0xffffffff;
            uVar10 = (ulong)(uint)pSVar7->max_length;
            uVar11 = uVar9 - 1;
            if (uVar9 <= uVar9 - 1) {
              uVar11 = uVar9;
            }
            if (uVar10 <= uVar11) {
              uVar11 = uVar10;
            }
            if (uVar11 < 4) {
              uVar11 = 0;
            }
            else {
              uVar11 = uVar11 + 1;
              uVar12 = (ulong)((uint)uVar11 & 3);
              if ((uVar11 & 3) == 0) {
                uVar12 = 4;
              }
              uVar11 = uVar11 - uVar12;
              uVar12 = 0;
              do {
                pfVar1 = pSVar7->m_Items + uVar12;
                auVar14._0_4_ = (int)(*pfVar1 * 32767.0);
                auVar14._4_4_ = (int)(pfVar1[1] * 32767.0);
                auVar14._8_4_ = (int)(pfVar1[2] * 32767.0);
                auVar14._12_4_ = (int)(pfVar1[3] * 32767.0);
                auVar14 = packssdw(auVar14,auVar14);
                *(long *)(buf->m_Items + uVar12) = auVar14._0_8_;
                uVar12 = uVar12 + 4;
              } while (uVar11 != uVar12);
            }
            do {
              if ((uVar10 == uVar11) || (uVar9 == uVar11)) {
                ThrowIndexOutOfRangeException();
              }
              buf->m_Items[uVar11] = (int16_t)(int)(pSVar7->m_Items[uVar11] * 32767.0);
              uVar11 = uVar11 + 1;
            } while (uVar9 != uVar11);
          }
          Photon_Voice_LocalVoiceFramed_short___PushDataAsync
                    ((Photon_Voice_LocalVoiceFramed_short__o *)localVoice,buf,
                     (MethodInfo_3B4A410 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_PushDataAsync);
          pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
                   (*(uint64_t *)((char *)localVoice + 0x120));
          if (pPVar3 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) break;
          buf = Photon_Voice_FactoryPrimitiveArrayPool_short___New
                          (pPVar3,(MethodInfo_4E83AA0 *)
                                  MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_short_New);
        }
      }
    }
  }
  ThrowNullReferenceException();
}


