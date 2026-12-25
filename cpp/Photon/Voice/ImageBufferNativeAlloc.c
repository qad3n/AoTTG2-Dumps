// Type: Photon.Voice.ImageBufferNativeAlloc
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferNativeAlloc.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.ImageBufferNativeAlloc$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativeAlloc___ctor (Photon_Voice_ImageBufferNativeAlloc_o* __this, Photon_Voice_ImageBufferNativePool_ImageBufferNativeAlloc__o* pool, Photon_Voice_ImageBufferInfo_o info, const MethodInfo* method);
// 0x5819f30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581a105: jmp 0x581a0aa

void Photon_Voice_ImageBufferNativeAlloc___ctor
               (Photon_Voice_ImageBufferNativeAlloc_o *__this,
               Photon_Voice_ImageBufferNativePool_ImageBufferNativeAlloc__o *pool,
               Photon_Voice_ImageBufferInfo_o info,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Voice_ImageBufferInfo_o *pPVar2;
  int32_t iVar3;
  int32_t iVar4;
  Photon_Voice_ImageBufferInfo_StrideSet_o *pPVar5;
  intptr_t iVar6;
  Photon_Voice_ImageBufferNative_PlaneSet_o *pPVar7;
  int iVar8;
  int iVar9;
  
  if (Il2CppMethodInitialized_07544eb8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07544eb8 = '\x01';
  }
  iVar4 = info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  iVar8 = 0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pPVar2 = &(__this->fields).Info;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride2 = info.fields._Stride_k__BackingField.fields.stride2
  ;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride3 = info.fields._Stride_k__BackingField.fields.stride3
  ;
  (__this->fields).Info.fields._Width_k__BackingField = info.fields._Width_k__BackingField;
  (__this->fields).Info.fields._Height_k__BackingField = info.fields._Height_k__BackingField;
  pPVar2 = &(__this->fields).Info;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride0 = info.fields._Stride_k__BackingField.fields.stride0
  ;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride1 = info.fields._Stride_k__BackingField.fields.stride1
  ;
  (__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField = iVar4;
  (__this->fields).Info.fields._Format_k__BackingField = info.fields._Format_k__BackingField;
  (__this->fields).Info.fields._Rotation_k__BackingField = info.fields._Rotation_k__BackingField;
  (__this->fields).Info.fields._Flip_k__BackingField =
       (Photon_Voice_Flip_o)info.fields._Flip_k__BackingField.fields;
  *(undefined2 *)&(__this->fields).Info.fields.field_0x26 = info.fields._38_2_;
  (__this->fields).Planes.fields.plane0 = 0;
  (__this->fields).Planes.fields.plane1 = 0;
  (__this->fields).Planes.fields.plane2 = 0;
  (__this->fields).Planes.fields.plane3 = 0;
  (__this->fields).Planes.fields._Length_k__BackingField = iVar4;
  *(undefined4 *)&(__this->fields).Planes.fields.field_0x24 = 0;
  (__this->fields).pool = pool;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  iVar3 = info.fields._Height_k__BackingField;
  if (0 < iVar4) {
    do {
      pPVar5 = &info.fields._Stride_k__BackingField;
      switch(iVar8) {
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
        iVar9 = 0;
        uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
        goto joined_r0x0581a103;
      }
      iVar9 = (pPVar5->fields).stride0;
      uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
joined_r0x0581a103:
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
      }
      iVar6 = System_Runtime_InteropServices_Marshal__AllocHGlobal_53c5910(iVar9 * iVar3,(MethodInfo *)0x0);
      pPVar7 = &(__this->fields).Planes;
      switch(iVar8) {
      case 0:
        break;
      case 1:
        pPVar7 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane1;
        break;
      case 2:
        pPVar7 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane2;
        break;
      case 3:
        pPVar7 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane3;
        break;
      default:
        goto switchD_0581a0d4_default;
      }
      (pPVar7->fields).plane0 = iVar6;
switchD_0581a0d4_default:
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
  }
  return;
}


// Photon.Voice.ImageBufferNativeAlloc$$Release
// il2cpp: void Photon_Voice_ImageBufferNativeAlloc__Release (Photon_Voice_ImageBufferNativeAlloc_o* __this, const MethodInfo* method);
// 0x581a120

void Photon_Voice_ImageBufferNativeAlloc__Release
               (Photon_Voice_ImageBufferNativeAlloc_o *__this,MethodInfo *method)

{
  Photon_Voice_ImageBufferNativePool_ImageBufferNativeAlloc__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  
  pPVar1 = (__this->fields).pool;
  if (pPVar1 == (Photon_Voice_ImageBufferNativePool_ImageBufferNativeAlloc__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._9_Release.methodPtr;
  (*vtableDispatch)(pPVar1,__this,(pPVar1->klass->vtable)._9_Release.method,vtableDispatch);
  return;
}


// Photon.Voice.ImageBufferNativeAlloc$$Dispose
// il2cpp: void Photon_Voice_ImageBufferNativeAlloc__Dispose (Photon_Voice_ImageBufferNativeAlloc_o* __this, const MethodInfo* method);
// 0x581a140
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x581a21f: jmp 0x581a205

void Photon_Voice_ImageBufferNativeAlloc__Dispose
               (Photon_Voice_ImageBufferNativeAlloc_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Voice_ImageBufferNative_PlaneSet_o *pPVar2;
  intptr_t hglobal;
  int iVar3;
  
  if (Il2CppMethodInitialized_07544eb9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Runtime_InteropServices_Marshal);
    Il2CppMethodInitialized_07544eb9 = '\x01';
  }
  if (0 < (__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField) {
    iVar3 = 0;
    do {
      pPVar2 = &(__this->fields).Planes;
      switch(iVar3) {
      case 0:
        break;
      case 1:
        pPVar2 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane1;
        break;
      case 2:
        pPVar2 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane2;
        break;
      case 3:
        pPVar2 = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).Planes.fields.plane3;
        break;
      default:
        hglobal = 0;
        uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
        goto joined_r0x0581a21d;
      }
      hglobal = (pPVar2->fields).plane0;
      uVar1 = (TypeInfo_System_Runtime_InteropServices_Marshal->_2).cctor_finished_or_no_cctor;
joined_r0x0581a21d:
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Runtime_InteropServices_Marshal);
      }
      System_Runtime_InteropServices_Marshal__FreeHGlobal(hglobal,(MethodInfo *)0x0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField);
  }
  return;
}


