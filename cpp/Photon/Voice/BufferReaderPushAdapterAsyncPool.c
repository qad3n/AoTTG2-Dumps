// Type: Photon.Voice.BufferReaderPushAdapterAsyncPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/BufferReaderPushAdapterAsyncPool.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// --------------------------------

// Photon.Voice.BufferReaderPushAdapterAsyncPool<short>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool_short____ctor (Photon_Voice_BufferReaderPushAdapterAsyncPool_short__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_4829DA0* method);
// 0x4929da0

void Photon_Voice_BufferReaderPushAdapterAsyncPool_short____ctor
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_short__o *__this,
               Photon_Voice_IDataReader_T__o *reader,MethodInfo_4829DA0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).reader = reader;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reader);
  return;
}


// Photon.Voice.BufferReaderPushAdapterAsyncPool<float>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool_float____ctor (Photon_Voice_BufferReaderPushAdapterAsyncPool_float__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_4829F80* method);
// 0x4929f80

void Photon_Voice_BufferReaderPushAdapterAsyncPool_float____ctor
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_float__o *__this,
               Photon_Voice_IDataReader_T__o *reader,MethodInfo_4829F80 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).reader = reader;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reader);
  return;
}


// Photon.Voice.BufferReaderPushAdapterAsyncPool<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool___Il2CppFullySharedGenericType____ctor (Photon_Voice_BufferReaderPushAdapterAsyncPool_T__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_482A160* method);
// 0x492a160

void Photon_Voice_BufferReaderPushAdapterAsyncPool___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_T__o *__this,
               Photon_Voice_IDataReader_T__o *reader,MethodInfo_482A160 *method)

{
  (*method->klass->rgctx_data->_1_Photon_Voice_BufferReaderPushAdapterBase_T___ctor->methodPointer)();
  return;
}


// Photon.Voice.BufferReaderPushAdapterAsyncPool<short>$$Service
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool_short___Service (Photon_Voice_BufferReaderPushAdapterAsyncPool_short__o* __this, Photon_Voice_LocalVoice_o* localVoice, const MethodInfo_4829DD0* method);
// 0x4929dd0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x4929e65: mov r13, rax
// asm:   0x4929e68: nop dword ptr [rax + rax]
// asm:   0x4929eaf: nop 

void Photon_Voice_BufferReaderPushAdapterAsyncPool_short___Service
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_short__o *__this,
               Photon_Voice_LocalVoice_o *localVoice,MethodInfo_4829DD0 *method)

{
  byte bVar1;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *pPVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_BufferReaderPushAdapterAsyncPool_T__RGCTXs *pPVar5;
  char cVar6;
  Il2CppClass *pIVar7;
  System_Int16_array *obj;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  Il2CppObject *obj_00;
  long lVar10;
  
  pIVar7 = method->klass->rgctx_data->_3_Photon_Voice_LocalVoiceFramed_T_;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (localVoice != (Photon_Voice_LocalVoice_o *)0x0) {
    bVar1 = (pIVar7->_2).typeHierarchyDepth;
    if (((localVoice->klass->_2).typeHierarchyDepth < bVar1) ||
       ((localVoice->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
      il2cpp_codegen_raise_invalid_cast_exception(localVoice,pIVar7);
    }
    pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
             (*(uint64_t *)((char *)localVoice + 0x120));
    if (pPVar2 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
      obj = Photon_Voice_FactoryPrimitiveArrayPool_short___New
                      (pPVar2,(MethodInfo_4E83AA0 *)
                              method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New);
      obj_00 = (Il2CppObject *)(__this->fields).reader;
      if (obj_00 != (Il2CppObject *)0x0) {
        do {
          pIVar7 = method->klass->rgctx_data->_0_Photon_Voice_IDataReader_T_;
          if (((pIVar7->_2).bitflags1 & 1) == 0) {
            pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
          }
          pIVar3 = obj_00->klass;
          uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar9 != 0) {
            pIVar4 = (pIVar3->_1).interfaceOffsets;
            lVar10 = 0;
            do {
              if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) == pIVar7) {
                pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar10);
                goto label_04929ee3;
              }
              lVar10 = lVar10 + 0x10;
            } while (uVar9 * 0x10 != lVar10);
          }
          pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj_00,pIVar7,0);
label_04929ee3:
          cVar6 = (*pVVar8->methodPtr)(obj_00,obj,pVVar8->method);
          pPVar5 = method->klass->rgctx_data;
          if (cVar6 == '\0') {
            if ((obj != (System_Int16_array *)0x0) &&
               (pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
                         (*(uint64_t *)((char *)localVoice + 0x120)),
               pPVar2 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0)) {
              Photon_Voice_FactoryPrimitiveArrayPool_short___Free_4e83b30
                        (pPVar2,obj,(int32_t)obj->max_length,
                         (MethodInfo_4E83B30 *)pPVar5->_11_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
              return;
            }
            break;
          }
          Photon_Voice_LocalVoiceFramed_short___PushDataAsync
                    ((Photon_Voice_LocalVoiceFramed_short__o *)localVoice,obj,
                     (MethodInfo_3B4A410 *)pPVar5->_8_Photon_Voice_LocalVoiceFramed_T__PushDataAsync);
          pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)
                   (*(uint64_t *)((char *)localVoice + 0x120));
          if (pPVar2 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) break;
          obj = Photon_Voice_FactoryPrimitiveArrayPool_short___New
                          (pPVar2,(MethodInfo_4E83AA0 *)
                                  method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New)
          ;
          obj_00 = (Il2CppObject *)(__this->fields).reader;
        } while (obj_00 != (Il2CppObject *)0x0);
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.BufferReaderPushAdapterAsyncPool<float>$$Service
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool_float___Service (Photon_Voice_BufferReaderPushAdapterAsyncPool_float__o* __this, Photon_Voice_LocalVoice_o* localVoice, const MethodInfo_4829FB0* method);
// 0x4929fb0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x492a045: mov r13, rax
// asm:   0x492a048: nop dword ptr [rax + rax]
// asm:   0x492a08f: nop 

void Photon_Voice_BufferReaderPushAdapterAsyncPool_float___Service
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_float__o *__this,
               Photon_Voice_LocalVoice_o *localVoice,MethodInfo_4829FB0 *method)

{
  byte bVar1;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_BufferReaderPushAdapterAsyncPool_T__RGCTXs *pPVar5;
  char cVar6;
  Il2CppClass *pIVar7;
  System_Single_array *obj;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  Il2CppObject *obj_00;
  long lVar10;
  
  pIVar7 = method->klass->rgctx_data->_3_Photon_Voice_LocalVoiceFramed_T_;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (localVoice != (Photon_Voice_LocalVoice_o *)0x0) {
    bVar1 = (pIVar7->_2).typeHierarchyDepth;
    if (((localVoice->klass->_2).typeHierarchyDepth < bVar1) ||
       ((localVoice->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
      il2cpp_codegen_raise_invalid_cast_exception(localVoice,pIVar7);
    }
    pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
             (*(uint64_t *)((char *)localVoice + 0x120));
    if (pPVar2 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) {
      obj = Photon_Voice_FactoryPrimitiveArrayPool_float___New
                      (pPVar2,(MethodInfo_4E83CC0 *)
                              method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New);
      obj_00 = (Il2CppObject *)(__this->fields).reader;
      if (obj_00 != (Il2CppObject *)0x0) {
        do {
          pIVar7 = method->klass->rgctx_data->_0_Photon_Voice_IDataReader_T_;
          if (((pIVar7->_2).bitflags1 & 1) == 0) {
            pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
          }
          pIVar3 = obj_00->klass;
          uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar9 != 0) {
            pIVar4 = (pIVar3->_1).interfaceOffsets;
            lVar10 = 0;
            do {
              if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) == pIVar7) {
                pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar10);
                goto label_0492a0c3;
              }
              lVar10 = lVar10 + 0x10;
            } while (uVar9 * 0x10 != lVar10);
          }
          pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj_00,pIVar7,0);
label_0492a0c3:
          cVar6 = (*pVVar8->methodPtr)(obj_00,obj,pVVar8->method);
          pPVar5 = method->klass->rgctx_data;
          if (cVar6 == '\0') {
            if ((obj != (System_Single_array *)0x0) &&
               (pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
                         (*(uint64_t *)((char *)localVoice + 0x120)),
               pPVar2 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0)) {
              Photon_Voice_FactoryPrimitiveArrayPool_float___Free_4e83d50
                        (pPVar2,obj,(int32_t)obj->max_length,
                         (MethodInfo_4E83D50 *)pPVar5->_11_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
              return;
            }
            break;
          }
          Photon_Voice_LocalVoiceFramed_float___PushDataAsync
                    ((Photon_Voice_LocalVoiceFramed_float__o *)localVoice,obj,
                     (MethodInfo_3B4CAF0 *)pPVar5->_8_Photon_Voice_LocalVoiceFramed_T__PushDataAsync);
          pPVar2 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)
                   (*(uint64_t *)((char *)localVoice + 0x120));
          if (pPVar2 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) break;
          obj = Photon_Voice_FactoryPrimitiveArrayPool_float___New
                          (pPVar2,(MethodInfo_4E83CC0 *)
                                  method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New)
          ;
          obj_00 = (Il2CppObject *)(__this->fields).reader;
        } while (obj_00 != (Il2CppObject *)0x0);
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.BufferReaderPushAdapterAsyncPool<__Il2CppFullySharedGenericType>$$Service
// il2cpp: void Photon_Voice_BufferReaderPushAdapterAsyncPool___Il2CppFullySharedGenericType___Service (Photon_Voice_BufferReaderPushAdapterAsyncPool_T__o* __this, Photon_Voice_LocalVoice_o* localVoice, const MethodInfo_482A180* method);
// 0x492a180
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x492a223: mov r13, rax
// asm:   0x492a226: nop word ptr cs:[rax + rax]
// asm:   0x492a26f: nop 

void Photon_Voice_BufferReaderPushAdapterAsyncPool___Il2CppFullySharedGenericType___Service
               (Photon_Voice_BufferReaderPushAdapterAsyncPool_T__o *__this,
               Photon_Voice_LocalVoice_o *localVoice,MethodInfo_482A180 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Photon_Voice_BufferReaderPushAdapterAsyncPool_T__RGCTXs *pPVar4;
  MethodInfo *pMVar5;
  Il2CppMethodPointer vtableDispatch;
  char cVar6;
  Il2CppClass *pIVar7;
  long lVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  Il2CppObject *obj;
  long lVar11;
  
  pIVar7 = method->klass->rgctx_data->_3_Photon_Voice_LocalVoiceFramed_T_;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (localVoice != (Photon_Voice_LocalVoice_o *)0x0) {
    bVar1 = (pIVar7->_2).typeHierarchyDepth;
    if (((localVoice->klass->_2).typeHierarchyDepth < bVar1) ||
       ((localVoice->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
      il2cpp_codegen_raise_invalid_cast_exception(localVoice,pIVar7);
    }
    lVar8 = (*method->klass->rgctx_data->_4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory->methodPointer)
                      (localVoice);
    if (lVar8 != 0) {
      lVar8 = (*method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New->methodPointer)();
      obj = (Il2CppObject *)(__this->fields).reader;
      if (obj != (Il2CppObject *)0x0) {
        do {
          pIVar7 = method->klass->rgctx_data->_0_Photon_Voice_IDataReader_T_;
          if (((pIVar7->_2).bitflags1 & 1) == 0) {
            pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
          }
          pIVar2 = obj->klass;
          uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar10 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar11 = 0;
            do {
              if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar11) == pIVar7) {
                pVVar9 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
                goto label_0492a2a3;
              }
              lVar11 = lVar11 + 0x10;
            } while (uVar10 * 0x10 != lVar11);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(obj,pIVar7,0);
label_0492a2a3:
          cVar6 = (*pVVar9->methodPtr)(obj,lVar8,pVVar9->method);
          pPVar4 = method->klass->rgctx_data;
          if (cVar6 == '\0') {
            lVar11 = (*pPVar4->_4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory->methodPointer)
                               (localVoice);
            if ((lVar8 != 0) && (lVar11 != 0)) {
              pMVar5 = method->klass->rgctx_data->_11_Photon_Voice_FactoryPrimitiveArrayPool_T__Free;
              vtableDispatch = pMVar5->methodPointer;
              (*vtableDispatch)
                        (lVar11,lVar8,(ulong)*(uint *)(lVar8 + 0x18),pMVar5,vtableDispatch);
              return;
            }
            break;
          }
          (*pPVar4->_8_Photon_Voice_LocalVoiceFramed_T__PushDataAsync->methodPointer)(localVoice,lVar8);
          lVar8 = (*method->klass->rgctx_data->_4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory->
                    methodPointer)(localVoice);
          if (lVar8 == 0) break;
          lVar8 = (*method->klass->rgctx_data->_6_Photon_Voice_FactoryPrimitiveArrayPool_T__New->methodPointer
                  )();
          obj = (Il2CppObject *)(__this->fields).reader;
        } while (obj != (Il2CppObject *)0x0);
      }
    }
  }
  ThrowNullReferenceException();
}


