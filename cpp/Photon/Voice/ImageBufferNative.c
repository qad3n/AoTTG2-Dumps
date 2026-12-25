// Type: Photon.Voice.ImageBufferNative
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferNative.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.ImageBufferNative.PlaneSet$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNative_PlaneSet___ctor (Photon_Voice_ImageBufferNative_PlaneSet_o __this, int32_t length, intptr_t p0, intptr_t p1, intptr_t p2, intptr_t p3, const MethodInfo* method);
// 0x5819da0

void Photon_Voice_ImageBufferNative_PlaneSet___ctor
               (Photon_Voice_ImageBufferNative_PlaneSet_o *__this,int32_t length,intptr_t p0,intptr_t p1,
               intptr_t p2,intptr_t p3,MethodInfo *method)

{
  (__this->fields)._Length_k__BackingField = length;
  (__this->fields).plane0 = p0;
  (__this->fields).plane1 = p1;
  (__this->fields).plane2 = p2;
  (__this->fields).plane3 = p3;
  return;
}


// Photon.Voice.ImageBufferNative.PlaneSet$$get_Item
// il2cpp: intptr_t Photon_Voice_ImageBufferNative_PlaneSet__get_Item (Photon_Voice_ImageBufferNative_PlaneSet_o __this, int32_t key, const MethodInfo* method);
// 0x5819ea0

intptr_t Photon_Voice_ImageBufferNative_PlaneSet__get_Item
                   (Photon_Voice_ImageBufferNative_PlaneSet_o *__this,int32_t key,MethodInfo *method)

{
  switch(key) {
  case 0:
    goto switchD_05819eb5_caseD_0;
  case 1:
    return (__this->fields).plane1;
  case 2:
    return (__this->fields).plane2;
  case 3:
    __this = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).plane3;
switchD_05819eb5_caseD_0:
    return *(intptr_t *)__this;
  default:
    return 0;
  }
}


// Photon.Voice.ImageBufferNative.PlaneSet$$set_Item
// il2cpp: void Photon_Voice_ImageBufferNative_PlaneSet__set_Item (Photon_Voice_ImageBufferNative_PlaneSet_o __this, int32_t key, intptr_t value, const MethodInfo* method);
// 0x5819ee0

void Photon_Voice_ImageBufferNative_PlaneSet__set_Item
               (Photon_Voice_ImageBufferNative_PlaneSet_o *__this,int32_t key,intptr_t value,
               MethodInfo *method)

{
  switch(key) {
  case 0:
    break;
  case 1:
    __this = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).plane1;
    break;
  case 2:
    __this = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).plane2;
    break;
  case 3:
    __this = (Photon_Voice_ImageBufferNative_PlaneSet_o *)&(__this->fields).plane3;
    break;
  default:
    goto switchD_05819ef5_default;
  }
  *(intptr_t *)__this = value;
switchD_05819ef5_default:
  return;
}


// Photon.Voice.ImageBufferNative.PlaneSet$$get_Length
// il2cpp: int32_t Photon_Voice_ImageBufferNative_PlaneSet__get_Length (Photon_Voice_ImageBufferNative_PlaneSet_o __this, const MethodInfo* method);
// 0x5819f10

int32_t Photon_Voice_ImageBufferNative_PlaneSet__get_Length
                  (Photon_Voice_ImageBufferNative_PlaneSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._Length_k__BackingField;
}


// Photon.Voice.ImageBufferNative.PlaneSet$$set_Length
// il2cpp: void Photon_Voice_ImageBufferNative_PlaneSet__set_Length (Photon_Voice_ImageBufferNative_PlaneSet_o __this, int32_t value, const MethodInfo* method);
// 0x5819f20

void Photon_Voice_ImageBufferNative_PlaneSet__set_Length
               (Photon_Voice_ImageBufferNative_PlaneSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Length_k__BackingField = value;
  return;
}


// Photon.Voice.ImageBufferNative$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNative___ctor (Photon_Voice_ImageBufferNative_o* __this, Photon_Voice_ImageBufferInfo_o info, const MethodInfo* method);
// 0x5819d50

void Photon_Voice_ImageBufferNative___ctor
               (Photon_Voice_ImageBufferNative_o *__this,Photon_Voice_ImageBufferInfo_o info,
               MethodInfo *method)

{
  Photon_Voice_ImageBufferInfo_o *pPVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Info.fields._Rotation_k__BackingField = info.fields._Rotation_k__BackingField;
  (__this->fields).Info.fields._Flip_k__BackingField =
       (Photon_Voice_Flip_o)info.fields._Flip_k__BackingField.fields;
  *(undefined2 *)&(__this->fields).Info.fields.field_0x26 = info.fields._38_2_;
  pPVar1 = &(__this->fields).Info;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride2 = info.fields._Stride_k__BackingField.fields.stride2
  ;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride3 = info.fields._Stride_k__BackingField.fields.stride3
  ;
  *(long *)&(__this->fields).Info.fields._Stride_k__BackingField.fields._Length_k__BackingField =
       info.fields._24_8_;
  (__this->fields).Info.fields._Width_k__BackingField = info.fields._Width_k__BackingField;
  (__this->fields).Info.fields._Height_k__BackingField = info.fields._Height_k__BackingField;
  pPVar1 = &(__this->fields).Info;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride0 = info.fields._Stride_k__BackingField.fields.stride0
  ;
  (pPVar1->fields)._Stride_k__BackingField.fields.stride1 = info.fields._Stride_k__BackingField.fields.stride1
  ;
  (__this->fields).Planes.fields.plane0 = 0;
  (__this->fields).Planes.fields.plane1 = 0;
  (__this->fields).Planes.fields.plane2 = 0;
  (__this->fields).Planes.fields.plane3 = 0;
  (__this->fields).Planes.fields._Length_k__BackingField =
       info.fields._Stride_k__BackingField.fields._Length_k__BackingField;
  *(undefined4 *)&(__this->fields).Planes.fields.field_0x24 = 0;
  return;
}


// Photon.Voice.ImageBufferNative$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNative___ctor (Photon_Voice_ImageBufferNative_o* __this, intptr_t buf, int32_t width, int32_t height, int32_t stride, int32_t imageFormat, const MethodInfo* method);
// 0x5819dc0

void Photon_Voice_ImageBufferNative___ctor_5719dc0
               (Photon_Voice_ImageBufferNative_o *__this,intptr_t buf,int32_t width,int32_t height,
               int32_t stride,int32_t imageFormat,MethodInfo *method)

{
  Photon_Voice_Flip_Fields PVar1;
  Photon_Voice_ImageBufferInfo_o *pPVar2;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544eb7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb7 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  PVar1 = (TypeInfo_Photon_Voice_Flip->static_fields->None).fields;
  (__this->fields).Info.fields._Width_k__BackingField = width;
  (__this->fields).Info.fields._Height_k__BackingField = height;
  (__this->fields).Info.fields._Stride_k__BackingField.fields.stride0 = stride;
  pPVar2 = &(__this->fields).Info;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride1 = 0;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride2 = 0;
  pPVar2 = &(__this->fields).Info;
  (pPVar2->fields)._Stride_k__BackingField.fields.stride3 = 0;
  (pPVar2->fields)._Stride_k__BackingField.fields._Length_k__BackingField = 1;
  (__this->fields).Info.fields._Format_k__BackingField = imageFormat;
  (__this->fields).Info.fields._Rotation_k__BackingField = 0;
  (__this->fields).Info.fields._Flip_k__BackingField.fields = PVar1;
  *(undefined2 *)&(__this->fields).Info.fields.field_0x26 = 0;
  (__this->fields).Planes.fields.plane0 = buf;
  (__this->fields).Planes.fields.plane1 = 0;
  (__this->fields).Planes.fields.plane2 = 0;
  (__this->fields).Planes.fields.plane3 = 0;
  *(undefined8 *)&(__this->fields).Planes.fields._Length_k__BackingField = 1;
  return;
}


// Photon.Voice.ImageBufferNative$$Release
// il2cpp: void Photon_Voice_ImageBufferNative__Release (Photon_Voice_ImageBufferNative_o* __this, const MethodInfo* method);
// 0x5819e80

void Photon_Voice_ImageBufferNative__Release(Photon_Voice_ImageBufferNative_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.ImageBufferNative$$Dispose
// il2cpp: void Photon_Voice_ImageBufferNative__Dispose (Photon_Voice_ImageBufferNative_o* __this, const MethodInfo* method);
// 0x5819e90

void Photon_Voice_ImageBufferNative__Dispose(Photon_Voice_ImageBufferNative_o *__this,MethodInfo *method)

{
  return;
}


