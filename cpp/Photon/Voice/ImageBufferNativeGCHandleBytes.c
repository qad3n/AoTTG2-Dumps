// Type: Photon.Voice.ImageBufferNativeGCHandleBytes
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferNativeGCHandleBytes.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.ImageBufferNativeGCHandleBytes$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleBytes___ctor (Photon_Voice_ImageBufferNativeGCHandleBytes_o* __this, Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleBytes__o* pool, Photon_Voice_ImageBufferInfo_o info, const MethodInfo* method);
// 0x581a230

void Photon_Voice_ImageBufferNativeGCHandleBytes___ctor
               (Photon_Voice_ImageBufferNativeGCHandleBytes_o *__this,
               Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleBytes__o *pool,
               Photon_Voice_ImageBufferInfo_o info,MethodInfo *method)

{
  System_Byte_array_array **targetAddress;
  System_Runtime_InteropServices_GCHandle_array **targetAddress_00;
  Photon_Voice_ImageBufferInfo_o *pPVar1;
  int32_t iVar2;
  System_Byte_array_array *pSVar3;
  System_Runtime_InteropServices_GCHandle_array *pSVar4;
  Photon_Voice_ImageBufferInfo_StrideSet_o *pPVar5;
  Il2CppObject *pIVar6;
  System_Runtime_InteropServices_GCHandle_o SVar7;
  intptr_t iVar8;
  Photon_Voice_ImageBufferNative_PlaneSet_o *pPVar9;
  int32_t iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (Il2CppMethodInitialized_07544eba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_GCHandle_array);
    Il2CppMethodInitialized_07544eba = '\x01';
  }
  iVar10 = info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  uVar12 = (ulong)(uint)info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pPVar1 = &(__this->fields).Info;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride2 = info.fields._Stride_k__BackingField.fields.stride2
  ;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride3 = info.fields._Stride_k__BackingField.fields.stride3
  ;
  (__this->fields).Info.fields._Width_k__BackingField = info.fields._Width_k__BackingField;
  (__this->fields).Info.fields._Height_k__BackingField = info.fields._Height_k__BackingField;
  pPVar1 = &(__this->fields).Info;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride0 = info.fields._Stride_k__BackingField.fields.stride0
  ;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride1 = info.fields._Stride_k__BackingField.fields.stride1
  ;
  (__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField = iVar10;
  (__this->fields).Info.fields._Format_k__BackingField = info.fields._Format_k__BackingField;
  (__this->fields).Info.fields._Rotation_k__BackingField = info.fields._Rotation_k__BackingField;
  (__this->fields).Info.fields._Flip_k__BackingField =
       (Photon_Voice_Flip_o)info.fields._Flip_k__BackingField.fields;
  *(undefined2 *)&(__this->fields).Info.fields.field_0x26 = info.fields._38_2_;
  (__this->fields).Planes.fields.plane0 = 0;
  (__this->fields).Planes.fields.plane1 = 0;
  (__this->fields).Planes.fields.plane2 = 0;
  (__this->fields).Planes.fields.plane3 = 0;
  (__this->fields).Planes.fields._Length_k__BackingField = iVar10;
  *(undefined4 *)&(__this->fields).Planes.fields.field_0x24 = 0;
  (__this->fields).pool = pool;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  pSVar3 = (System_Byte_array_array *)SZArrayNew(TypeInfo_byte_array_array,iVar10);
  targetAddress = &(__this->fields).planeBytes;
  (__this->fields).planeBytes = pSVar3;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pSVar4 = (System_Runtime_InteropServices_GCHandle_array *)
           SZArrayNew(TypeInfo_System_Runtime_InteropServices_GCHandle_array,iVar10);
  targetAddress_00 = &(__this->fields).planeHandle;
  (__this->fields).planeHandle = pSVar4;
  Il2CppCodeGenWriteBarrier(targetAddress_00);
  iVar2 = info.fields._Height_k__BackingField;
  if (0 < iVar10) {
    lVar11 = 0x20;
    uVar13 = 0;
    do {
      iVar10 = 0;
      pPVar5 = &info.fields._Stride_k__BackingField;
      switch(uVar13 & 0xffffffff) {
      case 0:
        break;
      case 1:
        pPVar5 = (Photon_Voice_ImageBufferInfo_StrideSet_o *)
                 &info.fields._Stride_k__BackingField.fields.stride1;
        break;
      case 2:
        pPVar5 = (Photon_Voice_ImageBufferInfo_StrideSet_o *)
                 &info.fields._Stride_k__BackingField.fields.stride2;
        break;
      case 3:
        pPVar5 = (Photon_Voice_ImageBufferInfo_StrideSet_o *)
                 &info.fields._Stride_k__BackingField.fields.stride3;
        break;
      default:
        goto switchD_0581a3ce_default;
      }
      iVar10 = (pPVar5->fields).stride0;
switchD_0581a3ce_default:
      pSVar3 = *targetAddress;
      pIVar6 = SZArrayNew(TypeInfo_byte_array,iVar10 * iVar2);
      if (pSVar3 == (System_Byte_array_array *)0x0) {
label_0581a4d1:
        ThrowNullReferenceException();
      }
      if ((uint)pSVar3->max_length <= uVar13) {
label_0581a4d6:
        ThrowIndexOutOfRangeException();
      }
      *(Il2CppObject **)((long)pSVar3->m_Items + lVar11 + -0x20) = pIVar6;
      Il2CppCodeGenWriteBarrier((void **)((long)pSVar3->m_Items + lVar11 + -0x20));
      pSVar3 = *targetAddress;
      if (pSVar3 == (System_Byte_array_array *)0x0) goto label_0581a4d1;
      if ((uint)pSVar3->max_length <= uVar13) goto label_0581a4d6;
      pSVar4 = *targetAddress_00;
      SVar7 = System_Runtime_InteropServices_GCHandle__Alloc_53c5710
                        (*(Il2CppObject **)((long)pSVar3->m_Items + lVar11 + -0x20),3,(MethodInfo *)0x0);
      if (pSVar4 == (System_Runtime_InteropServices_GCHandle_array *)0x0) goto label_0581a4d1;
      if ((uint)pSVar4->max_length <= uVar13) goto label_0581a4d6;
      ((System_Runtime_InteropServices_GCHandle_Fields *)
      ((long)&(((System_Runtime_InteropServices_GCHandle_array *)(pSVar4->m_Items + -4))->obj).klass + lVar11)
      )->handle = (intptr_t)SVar7.fields.handle;
      pSVar4 = *targetAddress_00;
      if (pSVar4 == (System_Runtime_InteropServices_GCHandle_array *)0x0) goto label_0581a4d1;
      if ((uint)pSVar4->max_length <= uVar13) goto label_0581a4d6;
      iVar8 = System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject
                        ((System_Runtime_InteropServices_GCHandle_o *)
                         ((long)&(((System_Runtime_InteropServices_GCHandle_array *)(pSVar4->m_Items + -4))->
                                 obj).klass + lVar11),(MethodInfo *)0x0);
      pPVar9 = &(__this->fields).Planes;
      switch(uVar13 & 0xffffffff) {
      case 0:
        break;
      case 1:
        pPVar9 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane1;
        break;
      case 2:
        pPVar9 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane2;
        break;
      case 3:
        pPVar9 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane3;
        break;
      default:
        goto switchD_0581a4ad_default;
      }
      (pPVar9->fields).plane0 = iVar8;
switchD_0581a4ad_default:
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + 8;
    } while (uVar12 != uVar13);
  }
  return;
}


// Photon.Voice.ImageBufferNativeGCHandleBytes$$get_PlaneBytes
// il2cpp: System_Byte_array_array* Photon_Voice_ImageBufferNativeGCHandleBytes__get_PlaneBytes (Photon_Voice_ImageBufferNativeGCHandleBytes_o* __this, const MethodInfo* method);
// 0x581a4e0

System_Byte_array_array *
Photon_Voice_ImageBufferNativeGCHandleBytes__get_PlaneBytes
          (Photon_Voice_ImageBufferNativeGCHandleBytes_o *__this,MethodInfo *method)

{
  return (__this->fields).planeBytes;
}


// Photon.Voice.ImageBufferNativeGCHandleBytes$$Release
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleBytes__Release (Photon_Voice_ImageBufferNativeGCHandleBytes_o* __this, const MethodInfo* method);
// 0x581a4f0

void Photon_Voice_ImageBufferNativeGCHandleBytes__Release
               (Photon_Voice_ImageBufferNativeGCHandleBytes_o *__this,MethodInfo *method)

{
  Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleBytes__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  
  pPVar1 = (__this->fields).pool;
  if (pPVar1 == (Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleBytes__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._9_Release.methodPtr;
  (*vtableDispatch)(pPVar1,__this,(pPVar1->klass->vtable)._9_Release.method,vtableDispatch);
  return;
}


// Photon.Voice.ImageBufferNativeGCHandleBytes$$Dispose
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleBytes__Dispose (Photon_Voice_ImageBufferNativeGCHandleBytes_o* __this, const MethodInfo* method);
// 0x581a510
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581a529: nop dword ptr [rax]

void Photon_Voice_ImageBufferNativeGCHandleBytes__Dispose
               (Photon_Voice_ImageBufferNativeGCHandleBytes_o *__this,MethodInfo *method)

{
  uint uVar1;
  ulong uVar2;
  System_Runtime_InteropServices_GCHandle_array *pSVar3;
  System_Runtime_InteropServices_GCHandle_o *__this_00;
  long lVar4;
  
  pSVar3 = (__this->fields).planeHandle;
  if (pSVar3 != (System_Runtime_InteropServices_GCHandle_array *)0x0) {
    lVar4 = 0x20;
    uVar2 = 0;
    while (uVar1 = (uint)pSVar3->max_length, (long)uVar2 < (long)(int)uVar1) {
      if (uVar1 <= uVar2) {
        ThrowIndexOutOfRangeException();
      }
      uVar2 = uVar2 + 1;
      __this_00 = (System_Runtime_InteropServices_GCHandle_o *)
                  ((long)&(((System_Runtime_InteropServices_GCHandle_array *)(pSVar3->m_Items + -4))->obj).
                          klass + lVar4);
      lVar4 = lVar4 + 8;
      System_Runtime_InteropServices_GCHandle__Free(__this_00,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).planeHandle;
      if (pSVar3 == (System_Runtime_InteropServices_GCHandle_array *)0x0) {
        ThrowNullReferenceException();
      }
    }
  }
  return;
}


