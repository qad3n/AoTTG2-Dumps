// Type: Photon.Voice.ImageBufferInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.ImageBufferInfo.StrideSet$$.ctor
// il2cpp: void Photon_Voice_ImageBufferInfo_StrideSet___ctor (Photon_Voice_ImageBufferInfo_StrideSet_o __this, int32_t length, int32_t s0, int32_t s1, int32_t s2, int32_t s3, const MethodInfo* method);
// 0x5819cb0

void Photon_Voice_ImageBufferInfo_StrideSet___ctor
               (Photon_Voice_ImageBufferInfo_StrideSet_o *__this,int32_t length,int32_t s0,int32_t s1,
               int32_t s2,int32_t s3,MethodInfo *method)

{
  (__this->fields)._Length_k__BackingField = length;
  (__this->fields).stride0 = s0;
  (__this->fields).stride1 = s1;
  (__this->fields).stride2 = s2;
  (__this->fields).stride3 = s3;
  return;
}


// Photon.Voice.ImageBufferInfo.StrideSet$$get_Item
// il2cpp: int32_t Photon_Voice_ImageBufferInfo_StrideSet__get_Item (Photon_Voice_ImageBufferInfo_StrideSet_o __this, int32_t key, const MethodInfo* method);
// 0x5819cd0

int32_t Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                  (Photon_Voice_ImageBufferInfo_StrideSet_o *__this,int32_t key,MethodInfo *method)

{
  switch(key) {
  case 0:
    goto switchD_05819ce5_caseD_0;
  case 1:
    return (__this->fields).stride1;
  case 2:
    return (__this->fields).stride2;
  case 3:
    __this = (Photon_Voice_ImageBufferInfo_StrideSet_o *)&(__this->fields).stride3;
switchD_05819ce5_caseD_0:
    return *(int32_t *)__this;
  default:
    return 0;
  }
}


// Photon.Voice.ImageBufferInfo.StrideSet$$set_Item
// il2cpp: void Photon_Voice_ImageBufferInfo_StrideSet__set_Item (Photon_Voice_ImageBufferInfo_StrideSet_o __this, int32_t key, int32_t value, const MethodInfo* method);
// 0x5819d00

void Photon_Voice_ImageBufferInfo_StrideSet__set_Item
               (Photon_Voice_ImageBufferInfo_StrideSet_o *__this,int32_t key,int32_t value,MethodInfo *method)

{
  switch(key) {
  case 0:
    break;
  case 1:
    __this = (Photon_Voice_ImageBufferInfo_StrideSet_o *)&(__this->fields).stride1;
    break;
  case 2:
    __this = (Photon_Voice_ImageBufferInfo_StrideSet_o *)&(__this->fields).stride2;
    break;
  case 3:
    __this = (Photon_Voice_ImageBufferInfo_StrideSet_o *)&(__this->fields).stride3;
    break;
  default:
    goto switchD_05819d15_default;
  }
  *(int32_t *)__this = value;
switchD_05819d15_default:
  return;
}


// Photon.Voice.ImageBufferInfo.StrideSet$$get_Length
// il2cpp: int32_t Photon_Voice_ImageBufferInfo_StrideSet__get_Length (Photon_Voice_ImageBufferInfo_StrideSet_o __this, const MethodInfo* method);
// 0x5819d30

int32_t Photon_Voice_ImageBufferInfo_StrideSet__get_Length
                  (Photon_Voice_ImageBufferInfo_StrideSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._Length_k__BackingField;
}


// Photon.Voice.ImageBufferInfo.StrideSet$$set_Length
// il2cpp: void Photon_Voice_ImageBufferInfo_StrideSet__set_Length (Photon_Voice_ImageBufferInfo_StrideSet_o __this, int32_t value, const MethodInfo* method);
// 0x5819d40

void Photon_Voice_ImageBufferInfo_StrideSet__set_Length
               (Photon_Voice_ImageBufferInfo_StrideSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Length_k__BackingField = value;
  return;
}


// Photon.Voice.ImageBufferInfo$$get_Width
// il2cpp: int32_t Photon_Voice_ImageBufferInfo__get_Width (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819b90

int32_t Photon_Voice_ImageBufferInfo__get_Width(Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Width_k__BackingField;
}


// Photon.Voice.ImageBufferInfo$$get_Height
// il2cpp: int32_t Photon_Voice_ImageBufferInfo__get_Height (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819ba0

int32_t Photon_Voice_ImageBufferInfo__get_Height(Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Height_k__BackingField;
}


// Photon.Voice.ImageBufferInfo$$get_Stride
// il2cpp: Photon_Voice_ImageBufferInfo_StrideSet_o Photon_Voice_ImageBufferInfo__get_Stride (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819bb0

Photon_Voice_ImageBufferInfo_StrideSet_o *
Photon_Voice_ImageBufferInfo__get_Stride
          (Photon_Voice_ImageBufferInfo_StrideSet_o *__return_storage_ptr__,
          Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  
  (__return_storage_ptr__->fields)._Length_k__BackingField =
       (__this->fields)._Stride_k__BackingField.fields._Length_k__BackingField;
  iVar1 = (__this->fields)._Stride_k__BackingField.fields.stride1;
  iVar2 = (__this->fields)._Stride_k__BackingField.fields.stride2;
  iVar3 = (__this->fields)._Stride_k__BackingField.fields.stride3;
  (__return_storage_ptr__->fields).stride0 = (__this->fields)._Stride_k__BackingField.fields.stride0;
  (__return_storage_ptr__->fields).stride1 = iVar1;
  (__return_storage_ptr__->fields).stride2 = iVar2;
  (__return_storage_ptr__->fields).stride3 = iVar3;
  return __return_storage_ptr__;
}


// Photon.Voice.ImageBufferInfo$$get_Format
// il2cpp: int32_t Photon_Voice_ImageBufferInfo__get_Format (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819bd0

int32_t Photon_Voice_ImageBufferInfo__get_Format(Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Format_k__BackingField;
}


// Photon.Voice.ImageBufferInfo$$get_Rotation
// il2cpp: int32_t Photon_Voice_ImageBufferInfo__get_Rotation (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819be0

int32_t Photon_Voice_ImageBufferInfo__get_Rotation(Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Rotation_k__BackingField;
}


// Photon.Voice.ImageBufferInfo$$set_Rotation
// il2cpp: void Photon_Voice_ImageBufferInfo__set_Rotation (Photon_Voice_ImageBufferInfo_o __this, int32_t value, const MethodInfo* method);
// 0x5819bf0

void Photon_Voice_ImageBufferInfo__set_Rotation
               (Photon_Voice_ImageBufferInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Rotation_k__BackingField = value;
  return;
}


// Photon.Voice.ImageBufferInfo$$get_Flip
// il2cpp: Photon_Voice_Flip_o Photon_Voice_ImageBufferInfo__get_Flip (Photon_Voice_ImageBufferInfo_o __this, const MethodInfo* method);
// 0x5819c00

Photon_Voice_Flip_o
Photon_Voice_ImageBufferInfo__get_Flip(Photon_Voice_ImageBufferInfo_o *__this,MethodInfo *method)

{
  return (Photon_Voice_Flip_o)(__this->fields)._Flip_k__BackingField.fields;
}


// Photon.Voice.ImageBufferInfo$$set_Flip
// il2cpp: void Photon_Voice_ImageBufferInfo__set_Flip (Photon_Voice_ImageBufferInfo_o __this, Photon_Voice_Flip_o value, const MethodInfo* method);
// 0x5819c10

void Photon_Voice_ImageBufferInfo__set_Flip
               (Photon_Voice_ImageBufferInfo_o *__this,Photon_Voice_Flip_o value,MethodInfo *method)

{
  (__this->fields)._Flip_k__BackingField.fields = value.fields;
  return;
}


// Photon.Voice.ImageBufferInfo$$.ctor
// il2cpp: void Photon_Voice_ImageBufferInfo___ctor (Photon_Voice_ImageBufferInfo_o __this, int32_t width, int32_t height, Photon_Voice_ImageBufferInfo_StrideSet_o stride, int32_t format, const MethodInfo* method);
// 0x5819c20

void Photon_Voice_ImageBufferInfo___ctor
               (Photon_Voice_ImageBufferInfo_o *__this,int32_t width,int32_t height,
               Photon_Voice_ImageBufferInfo_StrideSet_o stride,int32_t format,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544eb7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb7 = '\x01';
  }
  (__this->fields)._Width_k__BackingField = width;
  (__this->fields)._Height_k__BackingField = height;
  (__this->fields)._Stride_k__BackingField.fields.stride0 = stride.fields.stride0;
  (__this->fields)._Stride_k__BackingField.fields.stride1 = stride.fields.stride1;
  (__this->fields)._Stride_k__BackingField.fields.stride2 = stride.fields.stride2;
  (__this->fields)._Stride_k__BackingField.fields.stride3 = stride.fields.stride3;
  (__this->fields)._Stride_k__BackingField.fields._Length_k__BackingField =
       stride.fields._Length_k__BackingField;
  (__this->fields)._Format_k__BackingField = format;
  (__this->fields)._Rotation_k__BackingField = 0;
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  (__this->fields)._Flip_k__BackingField.fields = (TypeInfo_Photon_Voice_Flip->static_fields->None).fields;
  return;
}


