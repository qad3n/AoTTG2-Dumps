// Type: Photon.Voice.PhotonAppSettings
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice/PhotonAppSettings.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PhotonAppSettings.cs
// --------------------------------

// Photon.Voice.PhotonAppSettings$$UseCloud
// il2cpp: void Photon_Voice_PhotonAppSettings__UseCloud (Photon_Voice_PhotonAppSettings_o* __this, System_String_o* cloudAppid, System_String_o* code, const MethodInfo* method);
// 0x5824e10

void Photon_Voice_PhotonAppSettings__UseCloud
               (Photon_Voice_PhotonAppSettings_o *__this,System_String_o *cloudAppid,System_String_o *code,
               MethodInfo *method)

{
  Photon_Realtime_AppSettings_o *pPVar1;
  bool bVar2;
  
  pPVar1 = (__this->fields).AppSettings;
  if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
    (pPVar1->fields).AppIdRealtime = cloudAppid;
    Il2CppCodeGenWriteBarrier(&(pPVar1->fields).AppIdRealtime);
    pPVar1 = (__this->fields).AppSettings;
    if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
      (pPVar1->fields).Server = (System_String_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar1->fields).Server);
      pPVar1 = (__this->fields).AppSettings;
      bVar2 = System_String__IsNullOrEmpty(code,(MethodInfo *)0x0);
      if (pPVar1 != (Photon_Realtime_AppSettings_o *)0x0) {
        if (bVar2) {
          code = (System_String_o *)0x0;
        }
        (pPVar1->fields).FixedRegion = code;
        Il2CppCodeGenWriteBarrier(&(pPVar1->fields).FixedRegion);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.PhotonAppSettings$$get_Instance
// il2cpp: Photon_Voice_PhotonAppSettings_o* Photon_Voice_PhotonAppSettings__get_Instance (const MethodInfo* method);
// 0x5824e90

Photon_Voice_PhotonAppSettings_o * Photon_Voice_PhotonAppSettings__get_Instance(MethodInfo *method)

{
  bool bVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544f29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonAppSettings);
    Il2CppMethodInitialized_07544f29 = '\x01';
  }
  method_00 = (MethodInfo *)TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)method_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    Photon_Voice_PhotonAppSettings__LoadOrCreateSettings(method_00);
  }
  return TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
}


// Photon.Voice.PhotonAppSettings$$LoadOrCreateSettings
// il2cpp: void Photon_Voice_PhotonAppSettings__LoadOrCreateSettings (const MethodInfo* method);
// 0x5824f20
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582502e: jmp 0x5825142

void Photon_Voice_PhotonAppSettings__LoadOrCreateSettings(MethodInfo *method)

{
  byte bVar1;
  Il2CppType *pIVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  Photon_Voice_PhotonAppSettings_o *pPVar5;
  
  if (Il2CppMethodInitialized_07544f2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Voice_PhotonAppSettings);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_PhotonAppSettings);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.");
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceAppSettings");
    Il2CppMethodInitialized_07544f2a = '\x01';
  }
  pIVar2 = TypeRef_Photon_Voice_PhotonAppSettings;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
  pPVar5 = (Photon_Voice_PhotonAppSettings_o *)
           UnityEngine_Resources__Load_690e850("VoiceAppSettings",pSVar4,(MethodInfo *)0x0);
  if (pPVar5 == (Photon_Voice_PhotonAppSettings_o *)0x0) {
    TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance = (Photon_Voice_PhotonAppSettings_o *)0x0
    ;
  }
  else {
    bVar1 = (TypeInfo_Photon_Voice_PhotonAppSettings->_2).typeHierarchyDepth;
    if (((pPVar5->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Voice_PhotonAppSettings)) goto label_05825142;
    TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance = pPVar5;
    bVar1 = (TypeInfo_Photon_Voice_PhotonAppSettings->_2).typeHierarchyDepth;
    if (((pPVar5->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_Voice_PhotonAppSettings)) goto label_05825142;
  }
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance);
  pPVar5 = TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pPVar5 = TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pIVar2 = TypeRef_Photon_Voice_PhotonAppSettings;
    if (bVar3) {
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
      pPVar5 = (Photon_Voice_PhotonAppSettings_o *)
               UnityEngine_ScriptableObject__CreateInstance_691d6a0(pSVar4,(MethodInfo *)0x0);
      if (pPVar5 == (Photon_Voice_PhotonAppSettings_o *)0x0) {
        TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance =
             (Photon_Voice_PhotonAppSettings_o *)0x0;
      }
      else {
        bVar1 = (TypeInfo_Photon_Voice_PhotonAppSettings->_2).typeHierarchyDepth;
        if (((pPVar5->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
            (Il2CppClass *)TypeInfo_Photon_Voice_PhotonAppSettings)) {
label_05825142:
          il2cpp_codegen_raise_invalid_cast_exception(pPVar5);
        }
        TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance = pPVar5;
        bVar1 = (TypeInfo_Photon_Voice_PhotonAppSettings->_2).typeHierarchyDepth;
        if (((pPVar5->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pPVar5->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
            (Il2CppClass *)TypeInfo_Photon_Voice_PhotonAppSettings)) goto label_05825142;
      }
      Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance);
      pPVar5 = TypeInfo_Photon_Voice_PhotonAppSettings->static_fields->instance;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        }
        UnityEngine_Debug__LogError((Il2CppObject *)"Failed to create ServerSettings. PUN is unable to run this way. If you deleted it from the project, reload the Editor.",(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// Photon.Voice.PhotonAppSettings$$ToString
// il2cpp: System_String_o* Photon_Voice_PhotonAppSettings__ToString (Photon_Voice_PhotonAppSettings_o* __this, const MethodInfo* method);
// 0x58251e0

System_String_o *
Photon_Voice_PhotonAppSettings__ToString(Photon_Voice_PhotonAppSettings_o *__this,MethodInfo *method)

{
  Photon_Realtime_AppSettings_o *__this_00;
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544f2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceAppSettings: ");
    Il2CppMethodInitialized_07544f2b = '\x01';
  }
  __this_00 = (__this->fields).AppSettings;
  if (__this_00 == (Photon_Realtime_AppSettings_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Realtime_AppSettings__ToStringFull(__this_00,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_52f0320("VoiceAppSettings: ",pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.PhotonAppSettings$$.ctor
// il2cpp: void Photon_Voice_PhotonAppSettings___ctor (Photon_Voice_PhotonAppSettings_o* __this, const MethodInfo* method);
// 0x5825230

void Photon_Voice_PhotonAppSettings___ctor(Photon_Voice_PhotonAppSettings_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}


