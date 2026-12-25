// Type: Photon.Voice.ImageBufferNativeGCHandleSinglePlane
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferNativeGCHandleSinglePlane.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleSinglePlane___ctor (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o* __this, Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleSinglePlane__o* pool, Photon_Voice_ImageBufferInfo_o info, const MethodInfo* method);
// 0x581a570

void Photon_Voice_ImageBufferNativeGCHandleSinglePlane___ctor
               (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o *__this,
               Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleSinglePlane__o *pool,
               Photon_Voice_ImageBufferInfo_o info,MethodInfo *method)

{
  Photon_Voice_ImageBufferInfo_o *pPVar1;
  System_String_o *pSVar2;
  System_String_o *str0;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  int32_t iStack_1c;
  
  iStack_1c = 0;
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
  (__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField =
       info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  (__this->fields).Info.fields._Format_k__BackingField = info.fields._Format_k__BackingField;
  (__this->fields).Info.fields._Rotation_k__BackingField = info.fields._Rotation_k__BackingField;
  (__this->fields).Info.fields._Flip_k__BackingField =
       (Photon_Voice_Flip_o)info.fields._Flip_k__BackingField.fields;
  *(undefined2 *)&(__this->fields).Info.fields.field_0x26 = info.fields._38_2_;
  (__this->fields).Planes.fields.plane0 = 0;
  (__this->fields).Planes.fields.plane1 = 0;
  (__this->fields).Planes.fields.plane2 = 0;
  (__this->fields).Planes.fields.plane3 = 0;
  (__this->fields).Planes.fields._Length_k__BackingField =
       info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  *(undefined4 *)&(__this->fields).Planes.fields.field_0x24 = 0;
  if (info.fields._Stride_k__BackingField.fields._Length_k__BackingField != 1) {
    iStack_1c = info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
    pSVar2 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"ImageBufferNativeGCHandleSinglePlane wrong plane count ");
    pSVar2 = System_String__Concat_52f0320(str0,pSVar2,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar2,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata
                   (&MethodInfo_Photon_Voice_ImageBufferNativeGCHandleSinglePlane_ctor);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  (__this->fields).pool = pool;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  return;
}


// Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$PinPlane
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__PinPlane (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o* __this, System_Byte_array* plane, const MethodInfo* method);
// 0x581a660

void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__PinPlane
               (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o *__this,System_Byte_array *plane,
               MethodInfo *method)

{
  System_Runtime_InteropServices_GCHandle_o SVar1;
  intptr_t iVar2;
  
  SVar1 = System_Runtime_InteropServices_GCHandle__Alloc_53c5710(&plane->obj,3,(MethodInfo *)0x0);
  (__this->fields).planeHandle.fields.handle = (intptr_t)SVar1.fields.handle;
  iVar2 = System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject
                    (&(__this->fields).planeHandle,(MethodInfo *)0x0);
  (__this->fields).Planes.fields.plane0 = iVar2;
  return;
}


// Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$Release
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Release (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o* __this, const MethodInfo* method);
// 0x581a690

void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Release
               (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o *__this,MethodInfo *method)

{
  Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleSinglePlane__o *pPVar1;
  Il2CppMethodPointer vtableDispatch;
  
  System_Runtime_InteropServices_GCHandle__Free(&(__this->fields).planeHandle,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).pool;
  if (pPVar1 == (Photon_Voice_ImageBufferNativePool_ImageBufferNativeGCHandleSinglePlane__o *)0x0) {
    return;
  }
  vtableDispatch = (pPVar1->klass->vtable)._9_Release.methodPtr;
  (*vtableDispatch)(pPVar1,__this,(pPVar1->klass->vtable)._9_Release.method,vtableDispatch);
  return;
}


// Photon.Voice.ImageBufferNativeGCHandleSinglePlane$$Dispose
// il2cpp: void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Dispose (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o* __this, const MethodInfo* method);
// 0x581a6d0

void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Dispose
               (Photon_Voice_ImageBufferNativeGCHandleSinglePlane_o *__this,MethodInfo *method)

{
  return;
}


