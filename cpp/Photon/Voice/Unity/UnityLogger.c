// Type: Photon.Voice.Unity.UnityLogger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/UnityLogger.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceLogger.cs
// --------------------------------

// Photon.Voice.Unity.UnityLogger$$Log
// il2cpp: void Photon_Voice_Unity_UnityLogger__Log (uint8_t level, UnityEngine_Object_o* obj, System_String_o* tag, System_String_o* objName, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5836fb0

void Photon_Voice_Unity_UnityLogger__Log
               (uint8_t level,UnityEngine_Object_o *obj,System_String_o *tag,System_String_o *objName,
               System_String_o *fmt,System_Object_array *args,MethodInfo *method)

{
  bool bVar1;
  System_String_o *format;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)fmt;
  if (Il2CppMethodInitialized_07544f98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f98 = '\x01';
  }
  format = Photon_Voice_Unity_UnityLogger__GetFormatString(level,tag,objName,fmt,method_00);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality(obj,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    switch(level - 1) {
    case 0:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogErrorFormat(format,args,(MethodInfo *)0x0);
      return;
    case 1:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarningFormat(format,args,(MethodInfo *)0x0);
      return;
    case 2:
    case 4:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogFormat(format,args,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    switch(level - 1) {
    case 0:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogErrorFormat_68c50f0(obj,format,args,(MethodInfo *)0x0);
      return;
    case 1:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarningFormat_68c56f0(obj,format,args,(MethodInfo *)0x0);
      return;
    case 2:
    case 4:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogFormat_68c4720(obj,format,args,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// Photon.Voice.Unity.UnityLogger$$GetFormatString
// il2cpp: System_String_o* Photon_Voice_Unity_UnityLogger__GetFormatString (uint8_t level, System_String_o* tag, System_String_o* objName, System_String_o* fmt, const MethodInfo* method);
// 0x58372b0

System_String_o *
Photon_Voice_Unity_UnityLogger__GetFormatString
          (uint8_t level,System_String_o *tag,System_String_o *objName,System_String_o *fmt,MethodInfo *method
          )

{
  undefined8 in_RAX;
  System_Object_array *args;
  System_String_o *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *method_00;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f99 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DebugLevel);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"[{0}] [{1}] [{2}] [{3}] {4}");
    Il2CppMethodInitialized_07544f99 = '\x01';
  }
  method_00 = TypeInfo_object_array;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
  pSVar1 = Photon_Voice_Unity_UnityLogger__GetTimestamp((MethodInfo *)method_00);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pSVar1 != (System_String_o *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_05837473;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    uStack_38 = CONCAT17(level,(undefined7)uStack_38);
    pIVar2 = il2cpp_vm_Object_Box
                       ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DebugLevel,
                        (void *)((long)&uStack_38 + 7));
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_05837473;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0583746e;
    args->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    if (tag != (System_String_o *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)tag,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_05837473;
    }
    if ((uint)args->max_length < 3) goto label_0583746e;
    args->m_Items[2] = (Il2CppObject *)tag;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    if (objName != (System_String_o *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)objName,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_05837473;
    }
    if ((args->max_length & 0xfffffffc) != 0) {
      args->m_Items[3] = (Il2CppObject *)objName;
      Il2CppCodeGenWriteBarrier(args->m_Items + 3);
      if (fmt != (System_String_o *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)fmt,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_05837473:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if (4 < (uint)args->max_length) {
        args->m_Items[4] = (Il2CppObject *)fmt;
        Il2CppCodeGenWriteBarrier(args->m_Items + 4);
        pSVar1 = System_String__Format_5302cf0("[{0}] [{1}] [{2}] [{3}] {4}",args,(MethodInfo *)0x0);
        return pSVar1;
      }
    }
  }
label_0583746e:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UnityLogger$$GetTimestamp
// il2cpp: System_String_o* Photon_Voice_Unity_UnityLogger__GetTimestamp (const MethodInfo* method);
// 0x5837490

System_String_o * Photon_Voice_Unity_UnityLogger__GetTimestamp(MethodInfo *method)

{
  System_Globalization_CultureInfo_o *__this;
  System_String_o *pSVar1;
  System_DateTime_o local_10;
  
  if (Il2CppMethodInitialized_07544f9a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Globalization_CultureInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    il2cpp_codegen_initialize_runtime_metadata(&"en-US");
    il2cpp_codegen_initialize_runtime_metadata(&"yyyy'-'MM'-'dd'T'HH':'mm':'ss");
    Il2CppMethodInitialized_07544f9a = '\x01';
  }
  if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
  }
  local_10 = System_DateTime__get_UtcNow((MethodInfo *)0x0);
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Globalization_CultureInfo);
  System_Globalization_CultureInfo___ctor_5446950(__this,"en-US",(MethodInfo *)0x0);
  pSVar1 = System_DateTime__ToString_54978c0
                     (&local_10,"yyyy'-'MM'-'dd'T'HH':'mm':'ss",(System_IFormatProvider_o *)__this,(MethodInfo *)0x0);
  return pSVar1;
}


