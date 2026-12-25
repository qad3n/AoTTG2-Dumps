// Type: Photon.Voice.Unity.VoiceComponentImpl
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/VoiceComponentImpl.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceComponent.cs
// --------------------------------

// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$SetVoiceLogger
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetVoiceLogger (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, Photon_Voice_Unity_VoiceLogger_o* voiceLogger, UnityEngine_Object_o* obj, System_String_o* tag, const MethodInfo* method);
// 0x5836e50

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetVoiceLogger
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,
               Photon_Voice_Unity_VoiceLogger_o *voiceLogger,UnityEngine_Object_o *obj,System_String_o *tag,
               MethodInfo *method)

{
  (__this->fields).voiceLogger = voiceLogger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceLogger);
  (__this->fields).obj = obj;
  Il2CppCodeGenWriteBarrier(&(__this->fields).obj);
  (__this->fields).tag = tag;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tag);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$SetObjName
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetObjName (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, System_String_o* n, const MethodInfo* method);
// 0x5836ef0

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetObjName
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,System_String_o *n,
               MethodInfo *method)

{
  (__this->fields).objName = n;
  Il2CppCodeGenWriteBarrier(&(__this->fields).objName);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$Log
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, uint8_t level, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5836f00

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,uint8_t level,System_String_o *fmt,
               System_Object_array *args,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceLogger_o *pPVar1;
  bool bVar2;
  MethodInfo *in_stack_ffffffffffffffc8;
  
  if (Il2CppMethodInitialized_07544f94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f94 = '\x01';
  }
  if (level < 3) {
    pPVar1 = (__this->fields).voiceLogger;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      pPVar1 = (__this->fields).voiceLogger;
      if (pPVar1 == (Photon_Voice_Unity_VoiceLogger_o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((pPVar1->fields).LogLevel < level) {
        return;
      }
    }
    Photon_Voice_Unity_UnityLogger__Log
              (level,(__this->fields).obj,(__this->fields).tag,(__this->fields).objName,fmt,args,
               in_stack_ffffffffffffffc8);
  }
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogError
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogError (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x58371b0

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogError
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,System_String_o *fmt,
               System_Object_array *args,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceLogger_o *pPVar1;
  bool bVar2;
  MethodInfo *in_RAX;
  
  if (Il2CppMethodInitialized_07544f94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f94 = '\x01';
  }
  pPVar1 = (__this->fields).voiceLogger;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pPVar1 = (__this->fields).voiceLogger;
    if (pPVar1 == (Photon_Voice_Unity_VoiceLogger_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pPVar1->fields).LogLevel == 0) {
      return;
    }
  }
  Photon_Voice_Unity_UnityLogger__Log
            (1,(__this->fields).obj,(__this->fields).tag,(__this->fields).objName,fmt,args,in_RAX);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogWarning
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogWarning (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5836d30

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogWarning
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,System_String_o *fmt,
               System_Object_array *args,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceLogger_o *pPVar1;
  bool bVar2;
  MethodInfo *in_RAX;
  
  if (Il2CppMethodInitialized_07544f94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f94 = '\x01';
  }
  pPVar1 = (__this->fields).voiceLogger;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pPVar1 = (__this->fields).voiceLogger;
    if (pPVar1 == (Photon_Voice_Unity_VoiceLogger_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pPVar1->fields).LogLevel < 2) {
      return;
    }
  }
  Photon_Voice_Unity_UnityLogger__Log
            (2,(__this->fields).obj,(__this->fields).tag,(__this->fields).objName,fmt,args,in_RAX);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogInfo
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogInfo (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5837250

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogInfo
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,System_String_o *fmt,
               System_Object_array *args,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f94 = '\x01';
  }
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$LogDebug
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogDebug (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5837270

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogDebug
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,System_String_o *fmt,
               System_Object_array *args,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f94 = '\x01';
  }
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl.LoggerImpl$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl___ctor (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o* __this, const MethodInfo* method);
// 0x5836ea0

void Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl___ctor
               (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"INIT");
    Il2CppMethodInitialized_07544f95 = '\x01';
  }
  (__this->fields).tag = "INIT";
  Il2CppCodeGenWriteBarrier(&(__this->fields).tag);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl$$get_Logger
// il2cpp: Photon_Voice_ILogger_o* Photon_Voice_Unity_VoiceComponentImpl__get_Logger (Photon_Voice_Unity_VoiceComponentImpl_o* __this, const MethodInfo* method);
// 0x5836990

Photon_Voice_ILogger_o *
Photon_Voice_Unity_VoiceComponentImpl__get_Logger
          (Photon_Voice_Unity_VoiceComponentImpl_o *__this,MethodInfo *method)

{
  return (Photon_Voice_ILogger_o *)(__this->fields).logger;
}


// Photon.Voice.Unity.VoiceComponentImpl$$get_VoiceLogger
// il2cpp: Photon_Voice_Unity_VoiceLogger_o* Photon_Voice_Unity_VoiceComponentImpl__get_VoiceLogger (Photon_Voice_Unity_VoiceComponentImpl_o* __this, const MethodInfo* method);
// 0x58369a0

Photon_Voice_Unity_VoiceLogger_o *
Photon_Voice_Unity_VoiceComponentImpl__get_VoiceLogger
          (Photon_Voice_Unity_VoiceComponentImpl_o *__this,MethodInfo *method)

{
  return (__this->fields).voiceLogger;
}


// Photon.Voice.Unity.VoiceComponentImpl$$set_Name
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl__set_Name (Photon_Voice_Unity_VoiceComponentImpl_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5836970

void Photon_Voice_Unity_VoiceComponentImpl__set_Name
               (Photon_Voice_Unity_VoiceComponentImpl_o *__this,System_String_o *value,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar1;
  
  pPVar1 = (__this->fields).logger;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).objName = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields).objName);
  return;
}


// Photon.Voice.Unity.VoiceComponentImpl$$Awake
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl__Awake (Photon_Voice_Unity_VoiceComponentImpl_o* __this, UnityEngine_MonoBehaviour_o* mb, const MethodInfo* method);
// 0x5835570
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583564f: test r12, r12
// asm:   0x5835654: jmp 0x583576d

void Photon_Voice_Unity_VoiceComponentImpl__Awake
               (Photon_Voice_Unity_VoiceComponentImpl_o *__this,UnityEngine_MonoBehaviour_o *mb,
               MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_Fields *targetAddress;
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar2;
  bool bVar3;
  UnityEngine_GameObject_o *gameObject;
  Photon_Voice_Unity_VoiceLogger_o *pPVar4;
  Il2CppClass *pIVar5;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  MethodInfo *in_RCX;
  MethodInfo *pMVar8;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544f92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceLogger object is not found in the scene. Creating one.");
    Il2CppMethodInitialized_07544f92 = '\x01';
  }
  if (mb == (UnityEngine_MonoBehaviour_o *)0x0) goto label_0583576d;
  pMVar8 = (MethodInfo *)0x0;
  gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)mb,(MethodInfo *)0x0);
  pPVar4 = Photon_Voice_Unity_VoiceLogger__FindLogger(gameObject,pMVar8);
  targetAddress = &__this->fields;
  (__this->fields).voiceLogger = pPVar4;
  Il2CppCodeGenWriteBarrier(&targetAddress->voiceLogger);
  pPVar4 = (__this->fields).voiceLogger;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar8 = MethodInfo_System_Array_Empty_object;
  if (bVar3) {
    method_00 = (MethodInfo *)(__this->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar5 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_05835672;
label_05835635:
      if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_0583563e;
label_05835683:
      il2cpp_codegen_runtime_class_init(pIVar5);
      pIVar5 = (pMVar8->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    else {
      pIVar5 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_05835635;
label_05835672:
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_05835683;
label_0583563e:
      pIVar5 = (pMVar8->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    }
    if (method_00 == (MethodInfo *)0x0) goto label_0583576d;
    Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__LogWarning
              ((Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)method_00,"VoiceLogger object is not found in the scene. Creating one.",
               *(System_Object_array **)pIVar5->static_fields,in_RCX);
    pPVar4 = Photon_Voice_Unity_VoiceLogger__CreateRootLogger(method_00);
    targetAddress->voiceLogger = pPVar4;
    Il2CppCodeGenWriteBarrier(&targetAddress->voiceLogger);
  }
  pPVar4 = (__this->fields).voiceLogger;
  pPVar2 = (__this->fields).logger;
  pSVar6 = System_Object__GetType((Il2CppObject *)mb,(MethodInfo *)0x0);
  if ((pSVar6 != (System_Type_o *)0x0) &&
     (pSVar7 = (System_String_o *)
               (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                         (pSVar6,(pSVar6->klass->vtable)._8_unknown.method),
     pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0)) {
    (pPVar2->fields).voiceLogger = pPVar4;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields).voiceLogger);
    (pPVar2->fields).obj = (UnityEngine_Object_o *)mb;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields).obj);
    (pPVar2->fields).tag = pSVar7;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields).tag);
    pPVar2 = (__this->fields).logger;
    pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)mb,(MethodInfo *)0x0);
    if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      (pPVar2->fields).objName = pSVar7;
      Il2CppCodeGenWriteBarrier(&(pPVar2->fields).objName);
      return;
    }
  }
label_0583576d:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceComponentImpl$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceComponentImpl___ctor (Photon_Voice_Unity_VoiceComponentImpl_o* __this, const MethodInfo* method);
// 0x5836510

void Photon_Voice_Unity_VoiceComponentImpl___ctor
               (Photon_Voice_Unity_VoiceComponentImpl_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *__this_00;
  
  if (Il2CppMethodInitialized_07544f93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl);
    Il2CppMethodInitialized_07544f93 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl);
  if (Il2CppMethodInitialized_07544f95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"INIT");
    Il2CppMethodInitialized_07544f95 = '\x01';
  }
  (__this_00->fields).tag = "INIT";
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).tag);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this->fields).logger = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


