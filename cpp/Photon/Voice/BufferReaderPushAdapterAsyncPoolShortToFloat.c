// Type: Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/BufferReaderPushAdapterAsyncPoolShortToFloat.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// --------------------------------

// Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat___ctor (Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_o* __this, Photon_Voice_IDataReader_short__o* reader, const MethodInfo* method);
// 0x5814e90

void Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat___ctor
               (Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_o *__this,
               Photon_Voice_IDataReader_short__o *reader,MethodInfo *method)

{
  System_Int16_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544ebf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    Il2CppMethodInitialized_07544ebf = '\x01';
  }
  pSVar1 = (System_Int16_array *)SZArrayNew(TypeInfo_short_array,0);
  (__this->fields).buffer = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buffer);
  Photon_Voice_BufferReaderPushAdapterBase_short____ctor
            ((Photon_Voice_BufferReaderPushAdapterBase_short__o *)__this,
             (Photon_Voice_IDataReader_T__o *)reader,
             (MethodInfo_482A360 *)MethodInfo_Photon_Voice_BufferReaderPushAdapterBase_short_ctor);
  return;
}


// Photon.Voice.BufferReaderPushAdapterAsyncPoolShortToFloat$$Service
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat__Service (Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_o* __this, Photon_Voice_LocalVoice_o* localVoice, const MethodInfo* method);
// 0x581acf0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581aeb3: nop word ptr cs:[rax + rax]
// asm:   0x581af5f: nop 

void Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat__Service
               (Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_o *__this,
               Photon_Voice_LocalVoice_o *localVoice,MethodInfo *method)

{
  System_Int16_array **targetAddress;
  ulong uVar1;
  byte bVar2;
  uint32_t length;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar3;
  Il2CppObject *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  bool bVar8;
  System_Single_array *buf;
  System_Int16_array *pSVar9;
  VirtualInvokeData *pVVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined2 uVar20;
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if (Il2CppMethodInitialized_07544ec0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_Free);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_New);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDataReader_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_float_get_BufferFactory);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceFramed_float);
    Il2CppMethodInitialized_07544ec0 = '\x01';
  }
  if (localVoice != (Photon_Voice_LocalVoice_o *)0x0) {
    bVar2 = (TypeInfo_Photon_Voice_LocalVoiceFramed_float->_2).typeHierarchyDepth;
    if (((localVoice->klass->_2).typeHierarchyDepth < bVar2) ||
       ((localVoice->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceFramed_float)) {
      il2cpp_codegen_raise_invalid_cast_exception(localVoice);
    }
    pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
             (*(uint64_t *)((char *)localVoice + 0x120));
    if (pPVar3 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) {
      buf = Photon_Voice_FactoryPrimitiveArrayPool_float___New
                      (pPVar3,(MethodInfo_4E83CC0 *)
                              MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_New);
      pSVar9 = (__this->fields).buffer;
      if ((pSVar9 != (System_Int16_array *)0x0) && (buf != (System_Single_array *)0x0)) {
        targetAddress = &(__this->fields).buffer;
        length = (uint32_t)buf->max_length;
        if ((uint32_t)pSVar9->max_length != length) {
          pSVar9 = (System_Int16_array *)SZArrayNew(TypeInfo_short_array,length);
          *targetAddress = pSVar9;
          Il2CppCodeGenWriteBarrier(targetAddress);
        }
        while (obj = (Il2CppObject *)(__this->fields).reader, obj != (Il2CppObject *)0x0) {
          pSVar9 = *targetAddress;
          pIVar4 = obj->klass;
          uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar13 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Voice_IDataReader_short__c **)((long)&pIVar5->interfaceType + lVar15) ==
                  TypeInfo_Photon_Voice_IDataReader_short) {
                pVVar10 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar15);
                goto label_0581af93;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar13 * 0x10 != lVar15);
          }
          pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                              (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IDataReader_short,0);
label_0581af93:
          bVar8 = (*pVVar10->methodPtr)(obj,&pSVar9->obj,pVVar10->method);
          auVar7 = _DAT_010058b0;
          if (!bVar8) {
            if ((buf != (System_Single_array *)0x0) &&
               (pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
                         (*(uint64_t *)((char *)localVoice + 0x120)),
               pPVar3 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0)) {
              Photon_Voice_FactoryPrimitiveArrayPool_float___Free_4e83d50
                        (pPVar3,buf,(int32_t)buf->max_length,
                         (MethodInfo_4E83D50 *)MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_Free);
              return;
            }
            break;
          }
          if (buf == (System_Single_array *)0x0) break;
          if (0 < (int)buf->max_length) {
            pSVar9 = *targetAddress;
            if (pSVar9 == (System_Int16_array *)0x0) break;
            uVar11 = buf->max_length & 0xffffffff;
            uVar12 = (ulong)(uint)pSVar9->max_length;
            uVar13 = uVar11 - 1;
            if (uVar11 <= uVar11 - 1) {
              uVar13 = uVar11;
            }
            if (uVar12 <= uVar13) {
              uVar13 = uVar12;
            }
            if (uVar13 < 4) {
              uVar13 = 0;
            }
            else {
              uVar13 = uVar13 + 1;
              uVar14 = (ulong)((uint)uVar13 & 3);
              if ((uVar13 & 3) == 0) {
                uVar14 = 4;
              }
              uVar13 = uVar13 - uVar14;
              uVar14 = 0;
              do {
                uVar1 = *(ulong *)(pSVar9->m_Items + uVar14);
                uVar20 = (undefined2)(uVar1 >> 0x30);
                auVar17._8_4_ = 0;
                auVar17._0_8_ = uVar1;
                auVar17._12_2_ = uVar20;
                auVar17._14_2_ = uVar20;
                uVar20 = (undefined2)(uVar1 >> 0x20);
                auVar16._12_4_ = auVar17._12_4_;
                auVar16._8_2_ = 0;
                auVar16._0_8_ = uVar1;
                auVar16._10_2_ = uVar20;
                auVar19._10_6_ = auVar16._10_6_;
                auVar19._8_2_ = uVar20;
                auVar19._0_8_ = uVar1;
                uVar20 = (undefined2)(uVar1 >> 0x10);
                auVar6._4_8_ = auVar19._8_8_;
                auVar6._2_2_ = uVar20;
                auVar6._0_2_ = uVar20;
                auVar18._0_4_ = (float)(int)(short)uVar1;
                auVar18._4_4_ = (float)(auVar6._0_4_ >> 0x10);
                auVar18._8_4_ = (float)(auVar19._8_4_ >> 0x10);
                auVar18._12_4_ = (float)(auVar16._12_4_ >> 0x10);
                auVar19 = divps(auVar18,auVar7);
                *(undefined1 (*) [16])(buf->m_Items + uVar14) = auVar19;
                uVar14 = uVar14 + 4;
              } while (uVar13 != uVar14);
            }
            do {
              if ((uVar12 == uVar13) || (uVar11 == uVar13)) {
                ThrowIndexOutOfRangeException();
              }
              buf->m_Items[uVar13] = (float)(int)pSVar9->m_Items[uVar13] / 32767.0;
              uVar13 = uVar13 + 1;
            } while (uVar11 != uVar13);
          }
          Photon_Voice_LocalVoiceFramed_float___PushDataAsync
                    ((Photon_Voice_LocalVoiceFramed_float__o *)localVoice,buf,
                     (MethodInfo_3B4CAF0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_float_PushDataAsync);
          pPVar3 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
                   (*(uint64_t *)((char *)localVoice + 0x120));
          if (pPVar3 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) break;
          buf = Photon_Voice_FactoryPrimitiveArrayPool_float___New
                          (pPVar3,(MethodInfo_4E83CC0 *)
                                  MethodInfo_Photon_Voice_FactoryPrimitiveArrayPool_float_New);
        }
      }
    }
  }
  ThrowNullReferenceException();
}


