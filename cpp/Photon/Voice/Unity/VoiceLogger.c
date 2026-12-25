// Type: Photon.Voice.Unity.VoiceLogger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/VoiceLogger.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceLogger.cs
// --------------------------------

// Photon.Voice.Unity.VoiceLogger$$Start
// il2cpp: void Photon_Voice_Unity_VoiceLogger__Start (Photon_Voice_Unity_VoiceLogger_o* __this, const MethodInfo* method);
// 0x5837290

void Photon_Voice_Unity_VoiceLogger__Start(Photon_Voice_Unity_VoiceLogger_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.VoiceLogger$$FindLogger
// il2cpp: Photon_Voice_Unity_VoiceLogger_o* Photon_Voice_Unity_VoiceLogger__FindLogger (UnityEngine_GameObject_o* gameObject, const MethodInfo* method);
// 0x58369b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5836d17: jmp 0x5836c8e

Photon_Voice_Unity_VoiceLogger_o *
Photon_Voice_Unity_VoiceLogger__FindLogger(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceLogger_o *obj;
  MethodInfo *pMVar2;
  bool bVar3;
  uint uVar4;
  Photon_Voice_Unity_VoiceLogger_o *pPVar5;
  System_Object_array *pSVar6;
  UnityEngine_Transform_o *pUVar7;
  System_String_o *objName;
  Il2CppClass *pIVar8;
  uint uVar9;
  UnityEngine_Object_o *x;
  MethodInfo *in_stack_ffffffffffffffb8;
  
  if (Il2CppMethodInitialized_07544f96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_GetComponent_VoiceLogger);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectsOfType_VoiceLogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"LOGGER");
    il2cpp_codegen_initialize_runtime_metadata(&"Disabling VoiceLogger duplicates at the scene root.");
    Il2CppMethodInitialized_07544f96 = '\x01';
  }
  while( true ) {
    x = (UnityEngine_Object_o *)gameObject;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) break;
    if (x == (UnityEngine_Object_o *)0x0) goto label_05836d1c;
    pPVar5 = UnityEngine_GameObject__GetComponent_object_
                       ((UnityEngine_GameObject_o *)x,
                        (MethodInfo_353B730 *)MethodInfo_UnityEngine_GameObject_GetComponent_VoiceLogger);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (pPVar5 == (Photon_Voice_Unity_VoiceLogger_o *)0x0) goto label_05836d1c;
      bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pPVar5,(MethodInfo *)0x0);
      if (bVar3) {
        return pPVar5;
      }
    }
    pUVar7 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)x,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto label_05836d1c;
    pUVar7 = UnityEngine_Transform__get_parent(pUVar7,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    gameObject = (UnityEngine_GameObject_o *)(UnityEngine_Object_o *)0x0;
    if (!bVar3) {
      pUVar7 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)x,(MethodInfo *)0x0);
      if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar7 = UnityEngine_Transform__get_parent(pUVar7,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_Transform_o *)0x0)) goto label_05836d1c;
      gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
    }
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  pSVar6 = UnityEngine_Object__FindObjectsOfType_object_
                     ((MethodInfo_35A4050 *)MethodInfo_UnityEngine_Object_FindObjectsOfType_VoiceLogger);
  if (pSVar6 != (System_Object_array *)0x0) {
    uVar4 = (uint)pSVar6->max_length;
    uVar9 = 0;
    pPVar5 = (Photon_Voice_Unity_VoiceLogger_o *)0x0;
    if ((int)uVar4 < 1) {
      return (Photon_Voice_Unity_VoiceLogger_o *)0x0;
    }
    goto label_05836b9c;
  }
label_05836d1c:
  ThrowNullReferenceException();
label_05836b9c:
  if (uVar4 <= uVar9) {
    ThrowIndexOutOfRangeException();
  }
  obj = (Photon_Voice_Unity_VoiceLogger_o *)pSVar6->m_Items[(int)uVar9];
  if ((obj == (Photon_Voice_Unity_VoiceLogger_o *)0x0) ||
     (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)obj,(MethodInfo *)0x0),
     pUVar7 == (UnityEngine_Transform_o *)0x0)) goto label_05836d1c;
  pUVar7 = UnityEngine_Transform__get_parent(pUVar7,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar3) &&
     (bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)obj,(MethodInfo *)0x0), bVar3)) {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (pPVar5 == (Photon_Voice_Unity_VoiceLogger_o *)0x0) goto label_05836d1c;
      objName = UnityEngine_Object__get_name((UnityEngine_Object_o *)pPVar5,(MethodInfo *)0x0);
      pMVar2 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar8 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05836c68;
label_05836ce8:
        pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
        if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05836c75;
label_05836cfd:
        il2cpp_codegen_runtime_class_init(pIVar8);
        pIVar8 = (pMVar2->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar8->_2).bitflags1;
      }
      else {
        pIVar8 = *(Il2CppClass **)
                  ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05836ce8;
label_05836c68:
        if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05836cfd;
label_05836c75:
        pIVar8 = (pMVar2->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar8->_2).bitflags1;
      }
      if ((bVar1 & 1) == 0) {
        pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      }
      Photon_Voice_Unity_UnityLogger__Log
                (3,(UnityEngine_Object_o *)obj,"LOGGER",objName,"Disabling VoiceLogger duplicates at the scene root.",
                 *(System_Object_array **)pIVar8->static_fields,in_stack_ffffffffffffffb8);
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)obj,false,(MethodInfo *)0x0);
    }
    else {
      pPVar5 = obj;
    }
  }
  uVar9 = uVar9 + 1;
  uVar4 = (uint)pSVar6->max_length;
  if ((int)uVar4 <= (int)uVar9) {
    return pPVar5;
  }
  goto label_05836b9c;
}


// Photon.Voice.Unity.VoiceLogger$$CreateRootLogger
// il2cpp: Photon_Voice_Unity_VoiceLogger_o* Photon_Voice_Unity_VoiceLogger__CreateRootLogger (const MethodInfo* method);
// 0x5836dd0

Photon_Voice_Unity_VoiceLogger_o * Photon_Voice_Unity_VoiceLogger__CreateRootLogger(MethodInfo *method)

{
  UnityEngine_GameObject_o *__this;
  Photon_Voice_Unity_VoiceLogger_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544f97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_VoiceLogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceLogger");
    Il2CppMethodInitialized_07544f97 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
  UnityEngine_GameObject___ctor(__this,"VoiceLogger",(MethodInfo *)0x0);
  if (__this == (UnityEngine_GameObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = UnityEngine_GameObject__AddComponent_object_
                     (__this,(MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_VoiceLogger)
  ;
  return pPVar1;
}


// Photon.Voice.Unity.VoiceLogger$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceLogger___ctor (Photon_Voice_Unity_VoiceLogger_o* __this, const MethodInfo* method);
// 0x58372a0

void Photon_Voice_Unity_VoiceLogger___ctor(Photon_Voice_Unity_VoiceLogger_o *__this,MethodInfo *method)

{
  (__this->fields).LogLevel = 2;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


