// Type: Photon.Voice.DeviceInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DeviceInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.DeviceInfo$$.ctor
// il2cpp: void Photon_Voice_DeviceInfo___ctor (Photon_Voice_DeviceInfo_o __this, bool isDefault, int32_t idInt, System_String_o* idString, System_String_o* name, Photon_Voice_DeviceFeatures_o* features, const MethodInfo* method);
// 0x5803f60

void Photon_Voice_DeviceInfo___ctor
               (Photon_Voice_DeviceInfo_o *__this,bool isDefault,int32_t idInt,System_String_o *idString,
               System_String_o *name,Photon_Voice_DeviceFeatures_o *features,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e35 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  (__this->fields)._IsDefault_k__BackingField = isDefault;
  (__this->fields)._IDInt_k__BackingField = idInt;
  (__this->fields)._IDString_k__BackingField = idString;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._IDString_k__BackingField);
  (__this->fields)._Name_k__BackingField = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  (__this->fields).useStringID = false;
  (__this->fields).features = features;
  Il2CppCodeGenWriteBarrier(&(__this->fields).features);
  return;
}


// Photon.Voice.DeviceInfo$$.ctor
// il2cpp: void Photon_Voice_DeviceInfo___ctor (Photon_Voice_DeviceInfo_o __this, int32_t id, System_String_o* name, Photon_Voice_DeviceFeatures_o* features, const MethodInfo* method);
// 0x5804000

void Photon_Voice_DeviceInfo___ctor_5704000
               (Photon_Voice_DeviceInfo_o *__this,int32_t id,System_String_o *name,
               Photon_Voice_DeviceFeatures_o *features,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544e36 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  (__this->fields)._IsDefault_k__BackingField = false;
  (__this->fields)._IDInt_k__BackingField = id;
  (__this->fields)._IDString_k__BackingField = "";
  Il2CppCodeGenWriteBarrier(&(__this->fields)._IDString_k__BackingField);
  (__this->fields)._Name_k__BackingField = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  (__this->fields).useStringID = false;
  (__this->fields).features = features;
  Il2CppCodeGenWriteBarrier(&(__this->fields).features);
  return;
}


// Photon.Voice.DeviceInfo$$.ctor
// il2cpp: void Photon_Voice_DeviceInfo___ctor (Photon_Voice_DeviceInfo_o __this, System_String_o* id, System_String_o* name, Photon_Voice_DeviceFeatures_o* features, const MethodInfo* method);
// 0x58040a0

void Photon_Voice_DeviceInfo___ctor_57040a0
               (Photon_Voice_DeviceInfo_o *__this,System_String_o *id,System_String_o *name,
               Photon_Voice_DeviceFeatures_o *features,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e37 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  (__this->fields)._IsDefault_k__BackingField = false;
  (__this->fields)._IDInt_k__BackingField = 0;
  (__this->fields)._IDString_k__BackingField = id;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._IDString_k__BackingField);
  (__this->fields)._Name_k__BackingField = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  (__this->fields).useStringID = true;
  (__this->fields).features = features;
  Il2CppCodeGenWriteBarrier(&(__this->fields).features);
  return;
}


// Photon.Voice.DeviceInfo$$.ctor
// il2cpp: void Photon_Voice_DeviceInfo___ctor (Photon_Voice_DeviceInfo_o __this, System_String_o* name, Photon_Voice_DeviceFeatures_o* features, const MethodInfo* method);
// 0x5804140

void Photon_Voice_DeviceInfo___ctor_5704140
               (Photon_Voice_DeviceInfo_o *__this,System_String_o *name,
               Photon_Voice_DeviceFeatures_o *features,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e38 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  (__this->fields)._IsDefault_k__BackingField = false;
  (__this->fields)._IDInt_k__BackingField = 0;
  (__this->fields)._IDString_k__BackingField = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._IDString_k__BackingField);
  (__this->fields)._Name_k__BackingField = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  (__this->fields).useStringID = true;
  (__this->fields).features = features;
  Il2CppCodeGenWriteBarrier(&(__this->fields).features);
  return;
}


// Photon.Voice.DeviceInfo$$get_IsDefault
// il2cpp: bool Photon_Voice_DeviceInfo__get_IsDefault (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x58041d0

bool Photon_Voice_DeviceInfo__get_IsDefault(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsDefault_k__BackingField;
}


// Photon.Voice.DeviceInfo$$set_IsDefault
// il2cpp: void Photon_Voice_DeviceInfo__set_IsDefault (Photon_Voice_DeviceInfo_o __this, bool value, const MethodInfo* method);
// 0x58041e0

void Photon_Voice_DeviceInfo__set_IsDefault(Photon_Voice_DeviceInfo_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsDefault_k__BackingField = value;
  return;
}


// Photon.Voice.DeviceInfo$$get_IDInt
// il2cpp: int32_t Photon_Voice_DeviceInfo__get_IDInt (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x58041f0

int32_t Photon_Voice_DeviceInfo__get_IDInt(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._IDInt_k__BackingField;
}


// Photon.Voice.DeviceInfo$$set_IDInt
// il2cpp: void Photon_Voice_DeviceInfo__set_IDInt (Photon_Voice_DeviceInfo_o __this, int32_t value, const MethodInfo* method);
// 0x5804200

void Photon_Voice_DeviceInfo__set_IDInt(Photon_Voice_DeviceInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._IDInt_k__BackingField = value;
  return;
}


// Photon.Voice.DeviceInfo$$get_IDString
// il2cpp: System_String_o* Photon_Voice_DeviceInfo__get_IDString (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x5804210

System_String_o * Photon_Voice_DeviceInfo__get_IDString(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._IDString_k__BackingField;
}


// Photon.Voice.DeviceInfo$$set_IDString
// il2cpp: void Photon_Voice_DeviceInfo__set_IDString (Photon_Voice_DeviceInfo_o __this, System_String_o* value, const MethodInfo* method);
// 0x5804220

void Photon_Voice_DeviceInfo__set_IDString
               (Photon_Voice_DeviceInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._IDString_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._IDString_k__BackingField);
  return;
}


// Photon.Voice.DeviceInfo$$get_Name
// il2cpp: System_String_o* Photon_Voice_DeviceInfo__get_Name (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x5804230

System_String_o * Photon_Voice_DeviceInfo__get_Name(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Name_k__BackingField;
}


// Photon.Voice.DeviceInfo$$set_Name
// il2cpp: void Photon_Voice_DeviceInfo__set_Name (Photon_Voice_DeviceInfo_o __this, System_String_o* value, const MethodInfo* method);
// 0x5804240

void Photon_Voice_DeviceInfo__set_Name
               (Photon_Voice_DeviceInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Name_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  return;
}


// Photon.Voice.DeviceInfo$$get_Features
// il2cpp: Photon_Voice_DeviceFeatures_o* Photon_Voice_DeviceInfo__get_Features (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x5804250

Photon_Voice_DeviceFeatures_o *
Photon_Voice_DeviceInfo__get_Features(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  Photon_Voice_DeviceFeatures_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544e39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceFeatures);
    Il2CppMethodInitialized_07544e39 = '\x01';
    pPVar1 = (__this->fields).features;
  }
  else {
    pPVar1 = (__this->fields).features;
  }
  if (pPVar1 != (Photon_Voice_DeviceFeatures_o *)0x0) {
    return pPVar1;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Voice_DeviceFeatures)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceFeatures);
    return TypeInfo_Photon_Voice_DeviceFeatures->static_fields->Default;
  }
  return *(Photon_Voice_DeviceFeatures_o **)
          ((Il2CppClass *)TypeInfo_Photon_Voice_DeviceFeatures)->static_fields;
}


// Photon.Voice.DeviceInfo$$op_Equality
// il2cpp: bool Photon_Voice_DeviceInfo__op_Equality (Photon_Voice_DeviceInfo_o d1, Photon_Voice_DeviceInfo_o d2, const MethodInfo* method);
// 0x58042c0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5804327: lea rbx, [rsp + 0x80]
// asm:   0x580432f: cmp byte ptr [rip + 0x1d40b06], 0
// asm:   0x5804336: jne 0x580434b
// asm:   0x580439f: jmp 0x580434b

bool Photon_Voice_DeviceInfo__op_Equality
               (Photon_Voice_DeviceInfo_o d1,Photon_Voice_DeviceInfo_o d2,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *obj;
  Il2CppObject *__this;
  Photon_Voice_DeviceInfo_Fields local_78;
  Photon_Voice_DeviceInfo_Fields local_48;
  
  if (Il2CppMethodInitialized_07544e3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3a = '\x01';
  }
  local_78.useStringID = d2.fields.useStringID;
  local_78._33_7_ = d2.fields._33_7_;
  local_78._Name_k__BackingField = d2.fields._Name_k__BackingField;
  local_78.features = d2.fields.features;
  local_78._IsDefault_k__BackingField = d2.fields._IsDefault_k__BackingField;
  local_78._1_3_ = d2.fields._1_3_;
  local_78._IDInt_k__BackingField = d2.fields._IDInt_k__BackingField;
  local_78._IDString_k__BackingField = d2.fields._IDString_k__BackingField;
  obj = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_78);
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  if (Il2CppMethodInitialized_07544e3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3c = '\x01';
  }
  local_48.useStringID = d1.fields.useStringID;
  local_48._33_7_ = d1.fields._33_7_;
  local_48._Name_k__BackingField = d1.fields._Name_k__BackingField;
  local_48.features = d1.fields.features;
  local_48._IsDefault_k__BackingField = d1.fields._IsDefault_k__BackingField;
  local_48._1_3_ = d1.fields._1_3_;
  local_48._IDInt_k__BackingField = d1.fields._IDInt_k__BackingField;
  local_48._IDString_k__BackingField = d1.fields._IDString_k__BackingField;
  __this = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_48);
  bVar1 = System_ValueType__Equals((System_ValueType_o *)__this,obj,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Voice.DeviceInfo$$op_Inequality
// il2cpp: bool Photon_Voice_DeviceInfo__op_Inequality (Photon_Voice_DeviceInfo_o d1, Photon_Voice_DeviceInfo_o d2, const MethodInfo* method);
// 0x5804420
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5804487: lea rbx, [rsp + 0x80]
// asm:   0x580448f: cmp byte ptr [rip + 0x1d409a6], 0
// asm:   0x5804496: jne 0x58044ab
// asm:   0x5804501: jmp 0x58044ab

bool Photon_Voice_DeviceInfo__op_Inequality
               (Photon_Voice_DeviceInfo_o d1,Photon_Voice_DeviceInfo_o d2,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *obj;
  Il2CppObject *__this;
  Photon_Voice_DeviceInfo_Fields local_78;
  Photon_Voice_DeviceInfo_Fields local_48;
  
  if (Il2CppMethodInitialized_07544e3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3b = '\x01';
  }
  local_78.useStringID = d2.fields.useStringID;
  local_78._33_7_ = d2.fields._33_7_;
  local_78._Name_k__BackingField = d2.fields._Name_k__BackingField;
  local_78.features = d2.fields.features;
  local_78._IsDefault_k__BackingField = d2.fields._IsDefault_k__BackingField;
  local_78._1_3_ = d2.fields._1_3_;
  local_78._IDInt_k__BackingField = d2.fields._IDInt_k__BackingField;
  local_78._IDString_k__BackingField = d2.fields._IDString_k__BackingField;
  obj = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_78);
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  if (Il2CppMethodInitialized_07544e3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3c = '\x01';
  }
  local_48.useStringID = d1.fields.useStringID;
  local_48._33_7_ = d1.fields._33_7_;
  local_48._Name_k__BackingField = d1.fields._Name_k__BackingField;
  local_48.features = d1.fields.features;
  local_48._IsDefault_k__BackingField = d1.fields._IsDefault_k__BackingField;
  local_48._1_3_ = d1.fields._1_3_;
  local_48._IDInt_k__BackingField = d1.fields._IDInt_k__BackingField;
  local_48._IDString_k__BackingField = d1.fields._IDString_k__BackingField;
  __this = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_48);
  bVar1 = System_ValueType__Equals((System_ValueType_o *)__this,obj,(MethodInfo *)0x0);
  return !bVar1;
}


// Photon.Voice.DeviceInfo$$Equals
// il2cpp: bool Photon_Voice_DeviceInfo__Equals (Photon_Voice_DeviceInfo_o __this, Il2CppObject* obj, const MethodInfo* method);
// 0x58043b0

bool Photon_Voice_DeviceInfo__Equals(Photon_Voice_DeviceInfo_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *__this_00;
  undefined8 local_38;
  System_String_o *pSStack_30;
  System_String_o *local_28;
  Photon_Voice_DeviceFeatures_o *pPStack_20;
  undefined8 local_18;
  
  if (Il2CppMethodInitialized_07544e3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3c = '\x01';
  }
  local_18 = *(undefined8 *)&(__this->fields).useStringID;
  local_38._0_1_ = (__this->fields)._IsDefault_k__BackingField;
  local_38._1_3_ = *(undefined3 *)&(__this->fields).field_0x1;
  local_38._4_4_ = (__this->fields)._IDInt_k__BackingField;
  pSStack_30 = (__this->fields)._IDString_k__BackingField;
  local_28 = (__this->fields)._Name_k__BackingField;
  pPStack_20 = (__this->fields).features;
  __this_00 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_38);
  bVar1 = System_ValueType__Equals((System_ValueType_o *)__this_00,obj,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Voice.DeviceInfo$$GetHashCode
// il2cpp: int32_t Photon_Voice_DeviceInfo__GetHashCode (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x5804510

int32_t Photon_Voice_DeviceInfo__GetHashCode(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *__this_00;
  undefined8 local_38;
  System_String_o *pSStack_30;
  System_String_o *local_28;
  Photon_Voice_DeviceFeatures_o *pPStack_20;
  undefined8 local_18;
  
  if (Il2CppMethodInitialized_07544e3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e3d = '\x01';
  }
  local_18 = *(undefined8 *)&(__this->fields).useStringID;
  local_38._0_1_ = (__this->fields)._IsDefault_k__BackingField;
  local_38._1_3_ = *(undefined3 *)&(__this->fields).field_0x1;
  local_38._4_4_ = (__this->fields)._IDInt_k__BackingField;
  pSStack_30 = (__this->fields)._IDString_k__BackingField;
  local_28 = (__this->fields)._Name_k__BackingField;
  pPStack_20 = (__this->fields).features;
  __this_00 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,&local_38);
  iVar1 = System_ValueType__GetHashCode((System_ValueType_o *)__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Voice.DeviceInfo$$ToString
// il2cpp: System_String_o* Photon_Voice_DeviceInfo__ToString (Photon_Voice_DeviceInfo_o __this, const MethodInfo* method);
// 0x5804570
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5804632: jmp 0x5804702
// asm:   0x58046b0: jmp 0x58046cd

System_String_o * Photon_Voice_DeviceInfo__ToString(Photon_Voice_DeviceInfo_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  int32_t iVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_o **ppSVar6;
  undefined1 auStack_24 [4];
  
  if (Il2CppMethodInitialized_07544e3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    il2cpp_codegen_initialize_runtime_metadata(&"{0} ({1})");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&" (");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544e3e = '\x01';
  }
  uVar1 = (TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor;
  if ((__this->fields).useStringID == false) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
    }
    pSVar5 = (__this->fields)._Name_k__BackingField;
    arg1 = il2cpp_vm_Object_Box(g_data_07556710,auStack_24);
    pSVar5 = System_String__Format_5302c50
                       ("{0} ({1})",(Il2CppObject *)pSVar5,arg1,(MethodInfo *)0x0);
    return pSVar5;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
    if ((__this->fields)._Name_k__BackingField != (System_String_o *)0x0) goto label_058045ff;
label_05804696:
    uVar1 = (TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor;
    pSVar5 = "";
joined_r0x058046aa:
    if (uVar1 != 0) goto label_05804625;
label_058046cd:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
    pSVar4 = (__this->fields)._IDString_k__BackingField;
  }
  else {
    if ((__this->fields)._Name_k__BackingField == (System_String_o *)0x0) goto label_05804696;
label_058045ff:
    ppSVar6 = &(__this->fields)._Name_k__BackingField;
    if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor != 0) {
      pSVar5 = *ppSVar6;
      uVar1 = (TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor;
      goto joined_r0x058046aa;
    }
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
    pSVar5 = *ppSVar6;
    if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) goto label_058046cd;
label_05804625:
    pSVar4 = (__this->fields)._IDString_k__BackingField;
  }
  if (pSVar4 != (System_String_o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
      pSVar4 = (__this->fields)._IDString_k__BackingField;
    }
    bVar2 = System_String__op_Equality(pSVar4,(__this->fields)._Name_k__BackingField,(MethodInfo *)0x0);
    if (!bVar2) {
      if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
      }
      pSVar4 = (__this->fields)._IDString_k__BackingField;
      if (pSVar4 == (System_String_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar3 = (pSVar4->fields)._stringLength;
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
      }
      iVar3 = System_Math__Min_54baeb0(10,iVar3,(MethodInfo *)0x0);
      pSVar4 = System_String__Substring_53042f0(pSVar4,0,iVar3,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_5301f10
                         (" (",pSVar4,")",(MethodInfo *)0x0);
      goto label_05804780;
    }
  }
  pSVar4 = "";
label_05804780:
  pSVar5 = System_String__Concat_52f0320(pSVar5,pSVar4,(MethodInfo *)0x0);
  return pSVar5;
}


// Photon.Voice.DeviceInfo$$.cctor
// il2cpp: void Photon_Voice_DeviceInfo___cctor (const MethodInfo* method);
// 0x58047a0

void Photon_Voice_DeviceInfo___cctor(MethodInfo *method)

{
  Photon_Voice_DeviceInfo_StaticFields *pPVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSStack_40;
  System_String_o *pSStack_38;
  Photon_Voice_DeviceFeatures_o *pPStack_30;
  ulong uStack_28;
  
  if (Il2CppMethodInitialized_07544e3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"[Default]");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544e3f = '\x01';
  }
  pSVar3 = "[Default]";
  pSVar2 = "";
  pSStack_38 = (System_String_o *)0x0;
  pPStack_30 = (Photon_Voice_DeviceFeatures_o *)0x0;
  pSStack_40 = (System_String_o *)0x0;
  uStack_28 = 0;
  if (Il2CppMethodInitialized_07544e35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    Il2CppMethodInitialized_07544e35 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  pSStack_40 = pSVar2;
  Il2CppCodeGenWriteBarrier(&pSStack_40);
  pSStack_38 = pSVar3;
  Il2CppCodeGenWriteBarrier(&pSStack_38);
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  pPStack_30 = (Photon_Voice_DeviceFeatures_o *)0x0;
  Il2CppCodeGenWriteBarrier(&pPStack_30);
  pPVar1 = TypeInfo_Photon_Voice_DeviceInfo->static_fields;
  *(ulong *)&(pPVar1->Default).fields.useStringID = uStack_28;
  (pPVar1->Default).fields._Name_k__BackingField = pSStack_38;
  (pPVar1->Default).fields.features = pPStack_30;
  (pPVar1->Default).fields._IsDefault_k__BackingField = true;
  *(undefined3 *)&(pPVar1->Default).fields.field_0x1 = 0;
  (pPVar1->Default).fields._IDInt_k__BackingField = -0x80;
  (pPVar1->Default).fields._IDString_k__BackingField = pSStack_40;
  Il2CppCodeGenWriteBarrier
            (&(TypeInfo_Photon_Voice_DeviceInfo->static_fields->Default).fields._IDString_k__BackingField);
  return;
}


