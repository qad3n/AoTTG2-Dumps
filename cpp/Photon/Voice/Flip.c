// Type: Photon.Voice.Flip
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/Flip.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// --------------------------------

// Photon.Voice.Flip$$get_IsVertical
// il2cpp: bool Photon_Voice_Flip__get_IsVertical (Photon_Voice_Flip_o __this, const MethodInfo* method);
// 0x5819850

bool Photon_Voice_Flip__get_IsVertical(Photon_Voice_Flip_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsVertical_k__BackingField;
}


// Photon.Voice.Flip$$set_IsVertical
// il2cpp: void Photon_Voice_Flip__set_IsVertical (Photon_Voice_Flip_o __this, bool value, const MethodInfo* method);
// 0x5819860

void Photon_Voice_Flip__set_IsVertical(Photon_Voice_Flip_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsVertical_k__BackingField = value;
  return;
}


// Photon.Voice.Flip$$get_IsHorizontal
// il2cpp: bool Photon_Voice_Flip__get_IsHorizontal (Photon_Voice_Flip_o __this, const MethodInfo* method);
// 0x5819870

bool Photon_Voice_Flip__get_IsHorizontal(Photon_Voice_Flip_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsHorizontal_k__BackingField;
}


// Photon.Voice.Flip$$set_IsHorizontal
// il2cpp: void Photon_Voice_Flip__set_IsHorizontal (Photon_Voice_Flip_o __this, bool value, const MethodInfo* method);
// 0x5819880

void Photon_Voice_Flip__set_IsHorizontal(Photon_Voice_Flip_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsHorizontal_k__BackingField = value;
  return;
}


// Photon.Voice.Flip$$op_Equality
// il2cpp: bool Photon_Voice_Flip__op_Equality (Photon_Voice_Flip_o f1, Photon_Voice_Flip_o f2, const MethodInfo* method);
// 0x5819890

bool Photon_Voice_Flip__op_Equality(Photon_Voice_Flip_o f1,Photon_Voice_Flip_o f2,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544eb1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb1 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  if ((f2.fields._IsVertical_k__BackingField != false) != (f1.fields._IsVertical_k__BackingField != false)) {
    return false;
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  return 0xff < (ushort)f2.fields != (ushort)f1.fields < 0x100;
}


// Photon.Voice.Flip$$op_Inequality
// il2cpp: bool Photon_Voice_Flip__op_Inequality (Photon_Voice_Flip_o f1, Photon_Voice_Flip_o f2, const MethodInfo* method);
// 0x5819910

bool Photon_Voice_Flip__op_Inequality(Photon_Voice_Flip_o f1,Photon_Voice_Flip_o f2,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544eb2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb2 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  bVar1 = true;
  if ((f2.fields._IsVertical_k__BackingField != false) == (f1.fields._IsVertical_k__BackingField != false)) {
    if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
    }
    bVar1 = 0xff < (ushort)f2.fields != 0xff < (ushort)f1.fields;
  }
  return bVar1;
}


// Photon.Voice.Flip$$Equals
// il2cpp: bool Photon_Voice_Flip__Equals (Photon_Voice_Flip_o __this, Il2CppObject* obj, const MethodInfo* method);
// 0x5819990

bool Photon_Voice_Flip__Equals(Photon_Voice_Flip_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  Il2CppObject *__this_00;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544eb3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb3 = '\x01';
  }
  uStack_18 = CONCAT62(uStack_18._2_6_,__this->fields);
  __this_00 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_Flip,&uStack_18);
  bVar1 = System_ValueType__Equals((System_ValueType_o *)__this_00,obj,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Voice.Flip$$GetHashCode
// il2cpp: int32_t Photon_Voice_Flip__GetHashCode (Photon_Voice_Flip_o __this, const MethodInfo* method);
// 0x58199f0

int32_t Photon_Voice_Flip__GetHashCode(Photon_Voice_Flip_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *__this_00;
  Photon_Voice_Flip_Fields local_10 [4];
  
  if (Il2CppMethodInitialized_07544eb4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb4 = '\x01';
  }
  local_10[0] = __this->fields;
  __this_00 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_Flip,local_10);
  iVar1 = System_ValueType__GetHashCode((System_ValueType_o *)__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.Flip$$op_Multiply
// il2cpp: Photon_Voice_Flip_o Photon_Voice_Flip__op_Multiply (Photon_Voice_Flip_o f1, Photon_Voice_Flip_o f2, const MethodInfo* method);
// 0x5819a40

Photon_Voice_Flip_o
Photon_Voice_Flip__op_Multiply(Photon_Voice_Flip_o f1,Photon_Voice_Flip_o f2,MethodInfo *method)

{
  Photon_Voice_Flip_o PVar1;
  
  if (Il2CppMethodInitialized_07544eb5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb5 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  PVar1.fields._IsHorizontal_k__BackingField = 0xff < (ushort)f2.fields != 0xff < (ushort)f1.fields;
  PVar1.fields._IsVertical_k__BackingField =
       (f2.fields._IsVertical_k__BackingField != false) != (f1.fields._IsVertical_k__BackingField != false);
  return (Photon_Voice_Flip_o)PVar1.fields;
}


// Photon.Voice.Flip$$.cctor
// il2cpp: void Photon_Voice_Flip___cctor (const MethodInfo* method);
// 0x5819ac0

void Photon_Voice_Flip___cctor(MethodInfo *method)

{
  Photon_Voice_Flip_Fields PVar1;
  Photon_Voice_Flip_Fields PVar2;
  Photon_Voice_Flip_Fields PVar3;
  
  if (Il2CppMethodInitialized_07544eb6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb6 = '\x01';
  }
  (TypeInfo_Photon_Voice_Flip->static_fields->Vertical).fields = (Photon_Voice_Flip_Fields)0x1;
  (TypeInfo_Photon_Voice_Flip->static_fields->Horizontal).fields = (Photon_Voice_Flip_Fields)0x100;
  PVar1 = (TypeInfo_Photon_Voice_Flip->static_fields->Vertical).fields;
  PVar2 = (TypeInfo_Photon_Voice_Flip->static_fields->Horizontal).fields;
  if (Il2CppMethodInitialized_07544eb5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Flip);
    Il2CppMethodInitialized_07544eb5 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_Flip->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Flip);
  }
  PVar3._IsVertical_k__BackingField =
       (PVar2._IsVertical_k__BackingField != false) != (PVar1._IsVertical_k__BackingField != false);
  PVar3._IsHorizontal_k__BackingField = 0xff < (ushort)PVar2 != 0xff < (ushort)PVar1;
  (TypeInfo_Photon_Voice_Flip->static_fields->Both).fields = PVar3;
  return;
}


