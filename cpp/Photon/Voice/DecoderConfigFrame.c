// Type: Photon.Voice.DecoderConfigFrame
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DecoderConfigFrame.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// --------------------------------

// Photon.Voice.DecoderConfigFrame$$.ctor
// il2cpp: void Photon_Voice_DecoderConfigFrame___ctor (Photon_Voice_DecoderConfigFrame_o* __this, Photon_Voice_ILogger_o* logger, Photon_Voice_IDecoder_o* decoder, const MethodInfo* method);
// 0x5805f30

void Photon_Voice_DecoderConfigFrame___ctor
               (Photon_Voice_DecoderConfigFrame_o *__this,Photon_Voice_ILogger_o *logger,
               Photon_Voice_IDecoder_o *decoder,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  (__this->fields).decoder = decoder;
  Il2CppCodeGenWriteBarrier(&(__this->fields).decoder);
  return;
}


// Photon.Voice.DecoderConfigFrame$$TryConfigure
// il2cpp: bool Photon_Voice_DecoderConfigFrame__TryConfigure (Photon_Voice_DecoderConfigFrame_o* __this, Photon_Voice_FrameBuffer_o* buf, bool decoderReady, const MethodInfo* method);
// 0x5805f70
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5806024: test r15b, r15b
// asm:   0x5806027: je 0x58062ce
// asm:   0x580604c: jmp 0x5806483
// asm:   0x5806138: test r12, r12
// asm:   0x580613b: jne 0x5806193
// asm:   0x580613d: jmp 0x58064ad
// asm:   0x580628c: test r12, r12
// asm:   0x5806295: jmp 0x58064ad

bool Photon_Voice_DecoderConfigFrame__TryConfigure
               (Photon_Voice_DecoderConfigFrame_o *__this,Photon_Voice_FrameBuffer_o *buf,bool decoderReady,
               MethodInfo *method)

{
  Photon_Voice_FrameBuffer_o *__this_00;
  int32_t *piVar1;
  byte bVar2;
  System_Byte_array *pSVar3;
  Il2CppObject *pIVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_IDisposable_o *pSVar7;
  intptr_t iVar8;
  intptr_t iVar9;
  uint8_t uVar10;
  uint8_t uVar11;
  undefined5 uVar12;
  bool bVar13;
  undefined3 uVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  int iVar18;
  System_String_o *pSVar19;
  Il2CppClass *pIVar20;
  VirtualInvokeData *pVVar21;
  ulong uVar22;
  MethodInfo *pMVar23;
  long lVar24;
  int32_t iStack_3c;
  System_String_o *pSStack_38;
  
  if (Il2CppMethodInitialized_07544e57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IDecoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] [VD] decoding config frame ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] [VD] storing config frame ");
    Il2CppMethodInitialized_07544e57 = '\x01';
  }
  iStack_3c = 0;
  if ((__this->fields).configFrameDecoded != false) {
    return true;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    if (g_data_07544e4b != '\0') goto label_05806010;
label_0580605f:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    g_data_07544e4b = '\x01';
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580601d;
label_0580607f:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    bVar2 = (buf->fields)._Flags_k__BackingField;
  }
  else {
    if (g_data_07544e4b == '\0') goto label_0580605f;
label_05806010:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_0580607f;
label_0580601d:
    bVar2 = (buf->fields)._Flags_k__BackingField;
  }
  if ((bVar2 & 1) != 0) {
    pSVar3 = (buf->fields).array;
    iVar16 = (buf->fields).offset;
    iVar17 = (buf->fields).count;
    pSVar7 = (buf->fields).disposer;
    bVar13 = (buf->fields).disposed;
    uVar14 = *(undefined3 *)&(buf->fields).field_0x19;
    iVar15 = (buf->fields).refCnt;
    iVar8 = (buf->fields).gcHandle.fields.handle;
    iVar9 = (buf->fields).ptr;
    uVar10 = (buf->fields)._Flags_k__BackingField;
    uVar11 = (buf->fields)._FrameNum_k__BackingField;
    uVar12 = *(undefined5 *)&(buf->fields).field_0x33;
    (__this->fields).configFrame.fields.pinned = (buf->fields).pinned;
    (__this->fields).configFrame.fields._Flags_k__BackingField = uVar10;
    (__this->fields).configFrame.fields._FrameNum_k__BackingField = uVar11;
    *(undefined5 *)&(__this->fields).configFrame.fields.field_0x33 = uVar12;
    (__this->fields).configFrame.fields.gcHandle.fields.handle = iVar8;
    (__this->fields).configFrame.fields.ptr = iVar9;
    (__this->fields).configFrame.fields.disposer = pSVar7;
    (__this->fields).configFrame.fields.disposed = bVar13;
    *(undefined3 *)&(__this->fields).configFrame.fields.field_0x19 = uVar14;
    (__this->fields).configFrame.fields.refCnt = iVar15;
    (__this->fields).configFrame.fields.array = pSVar3;
    (__this->fields).configFrame.fields.offset = iVar16;
    (__this->fields).configFrame.fields.count = iVar17;
    Il2CppCodeGenWriteBarrier((void **)&(__this->fields).configFrame);
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    }
    piVar1 = &(buf->fields).refCnt;
    *piVar1 = *piVar1 + 1;
    pIVar4 = (Il2CppObject *)(__this->fields).logger;
    iStack_3c = (__this->fields).configFrame.fields.count;
    pSVar19 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
    pSStack_38 = System_String__Concat_52f0320("[PV] [VD] storing config frame ",pSVar19,(MethodInfo *)0x0);
    pMVar23 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar20 = *(Il2CppClass **)((long)(pMVar23->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar20->_2).bitflags1 & 1) != 0) goto label_0580611e;
label_0580615b:
      pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
      if ((pIVar20->_2).cctor_finished_or_no_cctor != 0) goto label_05806127;
label_0580616c:
      il2cpp_codegen_runtime_class_init(pIVar20);
      pIVar20 = (pMVar23->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar20->_2).bitflags1;
    }
    else {
      pIVar20 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar20->_2).bitflags1 & 1) == 0) goto label_0580615b;
label_0580611e:
      if ((pIVar20->_2).cctor_finished_or_no_cctor == 0) goto label_0580616c;
label_05806127:
      pIVar20 = (pMVar23->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar20->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
    }
    if (pIVar4 == (Il2CppObject *)0x0) goto label_058064ad;
    uVar5 = *(undefined8 *)pIVar20->static_fields;
    pIVar20 = pIVar4->klass;
    uVar22 = (ulong)(pIVar20->_2).interface_offsets_count;
    if (uVar22 != 0) {
      pIVar6 = (pIVar20->_1).interfaceOffsets;
      lVar24 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar24) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar21 = (VirtualInvokeData *)
                    &pIVar20->vtable[*(int *)((long)&pIVar6->offset + lVar24) + 2].methodPtr;
          goto label_058062b1;
        }
        lVar24 = lVar24 + 0x10;
      } while (uVar22 * 0x10 != lVar24);
    }
    pVVar21 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058062b1:
    (*pVVar21->methodPtr)(pIVar4,pSStack_38,uVar5,pVVar21->method);
  }
  if (!decoderReady) {
    return false;
  }
  __this_00 = &(__this->fields).configFrame;
  if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    pSVar3 = (__this_00->fields).array;
  }
  else {
    pSVar3 = (__this_00->fields).array;
  }
  if (pSVar3 == (System_Byte_array *)0x0) goto label_05806483;
  pIVar4 = (Il2CppObject *)(__this->fields).logger;
  if ((((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  iStack_3c = (__this->fields).configFrame.fields.count;
  pSVar19 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
  pSStack_38 = System_String__Concat_52f0320("[PV] [VD] decoding config frame ",pSVar19,(MethodInfo *)0x0);
  pMVar23 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar20 = *(Il2CppClass **)((long)(pMVar23->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar20->_2).bitflags1 & 1) != 0) goto label_0580626a;
label_058062f2:
    pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
    if ((pIVar20->_2).cctor_finished_or_no_cctor != 0) goto label_05806277;
label_05806307:
    il2cpp_codegen_runtime_class_init(pIVar20);
    pIVar20 = (pMVar23->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar20->_2).bitflags1;
  }
  else {
    pIVar20 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar20->_2).bitflags1 & 1) == 0) goto label_058062f2;
label_0580626a:
    if ((pIVar20->_2).cctor_finished_or_no_cctor == 0) goto label_05806307;
label_05806277:
    pIVar20 = (pMVar23->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar20->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar20 = il2cpp_codegen_class_init_checked(pIVar20);
  }
  if (pIVar4 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar20->static_fields;
    pIVar20 = pIVar4->klass;
    uVar22 = (ulong)(pIVar20->_2).interface_offsets_count;
    if (uVar22 != 0) {
      pIVar6 = (pIVar20->_1).interfaceOffsets;
      lVar24 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar24) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar21 = (VirtualInvokeData *)
                    &pIVar20->vtable[*(int *)((long)&pIVar6->offset + lVar24) + 2].methodPtr;
          goto label_058063a5;
        }
        lVar24 = lVar24 + 0x10;
      } while (uVar22 * 0x10 != lVar24);
    }
    pVVar21 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058063a5:
    (*pVVar21->methodPtr)(pIVar4,pSStack_38,uVar5,pVVar21->method);
    (__this->fields).configFrameDecoded = true;
    pIVar4 = (Il2CppObject *)(__this->fields).decoder;
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar20 = pIVar4->klass;
      uVar22 = (ulong)(pIVar20->_2).interface_offsets_count;
      if (uVar22 != 0) {
        pIVar6 = (pIVar20->_1).interfaceOffsets;
        lVar24 = 0;
        do {
          if (*(Photon_Voice_IDecoder_c **)((long)&pIVar6->interfaceType + lVar24) ==
              TypeInfo_Photon_Voice_IDecoder) {
            pVVar21 = (VirtualInvokeData *)
                      &pIVar20->vtable[*(int *)((long)&pIVar6->offset + lVar24) + 2].methodPtr;
            goto label_05806435;
          }
          lVar24 = lVar24 + 0x10;
        } while (uVar22 * 0x10 != lVar24);
      }
      pVVar21 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_IDecoder,2);
label_05806435:
      pMVar23 = (MethodInfo *)__this_00;
      (*pVVar21->methodPtr)(pIVar4,__this_00,pVVar21->method);
      if (Il2CppMethodInitialized_07544e48 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
        Il2CppMethodInitialized_07544e48 = '\x01';
      }
      iVar18 = (__this->fields).configFrame.fields.refCnt + -1;
      (__this->fields).configFrame.fields.refCnt = iVar18;
      if (iVar18 < 1) {
        if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
        }
        Photon_Voice_FrameBuffer__Dispose(__this_00,pMVar23);
      }
label_05806483:
      if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
      }
      return (buf->fields).array != (__this_00->fields).array;
    }
  }
label_058064ad:
  ThrowNullReferenceException();
}


// Photon.Voice.DecoderConfigFrame$$Dispose
// il2cpp: void Photon_Voice_DecoderConfigFrame__Dispose (Photon_Voice_DecoderConfigFrame_o* __this, const MethodInfo* method);
// 0x58064c0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58064e3: cmp byte ptr [rip + 0x1d3e95e], 0
// asm:   0x5806547: jmp 0x58064ff

void Photon_Voice_DecoderConfigFrame__Dispose(Photon_Voice_DecoderConfigFrame_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  int iVar2;
  
  if (Il2CppMethodInitialized_07544e58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e58 = '\x01';
    uVar1 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  if (Il2CppMethodInitialized_07544e48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e48 = '\x01';
  }
  iVar2 = (__this->fields).configFrame.fields.refCnt + -1;
  (__this->fields).configFrame.fields.refCnt = iVar2;
  if (0 < iVar2) {
    return;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  Photon_Voice_FrameBuffer__Dispose(&(__this->fields).configFrame,method);
  return;
}


