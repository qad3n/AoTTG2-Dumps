// Type: Photon.Realtime.CustomTypesUnity
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/CustomTypesUnity.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/CustomTypesUnity.cs
// --------------------------------

// Photon.Realtime.CustomTypesUnity$$Register
// il2cpp: void Photon_Realtime_CustomTypesUnity__Register (const MethodInfo* method);
// 0x57a7df0

void Photon_Realtime_CustomTypesUnity__Register(MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *pSVar1;
  ExitGames_Client_Photon_SerializeStreamMethod_o *pEVar2;
  ExitGames_Client_Photon_DeserializeStreamMethod_o *pEVar3;
  
  if (Il2CppMethodInitialized_07544aba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeQuaternion);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector2);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector3);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeQuaternion);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector2);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector3);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_UnityEngine_Vector2);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544aba = '\x01';
  }
  handle = TypeRef_UnityEngine_Vector2;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar1 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor
            (pEVar2,(Il2CppObject *)0x0,(intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector2
             ,(MethodInfo *)0x0);
  pEVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor
            (pEVar3,(Il2CppObject *)0x0,
             (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector2,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  ExitGames_Client_Photon_PhotonPeer__RegisterType_5668280(pSVar1,0x57,pEVar2,pEVar3,(MethodInfo *)0x0);
  pSVar1 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)TypeRef_UnityEngine_Vector3,(MethodInfo *)0x0);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor
            (pEVar2,(Il2CppObject *)0x0,(intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeVector3
             ,(MethodInfo *)0x0);
  pEVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor
            (pEVar3,(Il2CppObject *)0x0,
             (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeVector3,(MethodInfo *)0x0);
  ExitGames_Client_Photon_PhotonPeer__RegisterType_5668280(pSVar1,0x56,pEVar2,pEVar3,(MethodInfo *)0x0);
  pSVar1 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)TypeRef_UnityEngine_Quaternion,(MethodInfo *)0x0);
  pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor
            (pEVar2,(Il2CppObject *)0x0,
             (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_SerializeQuaternion,(MethodInfo *)0x0);
  pEVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor
            (pEVar3,(Il2CppObject *)0x0,
             (intptr_t)MethodInfo_Photon_Realtime_CustomTypesUnity_DeserializeQuaternion,(MethodInfo *)0x0);
  ExitGames_Client_Photon_PhotonPeer__RegisterType_5668280(pSVar1,0x51,pEVar2,pEVar3,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.CustomTypesUnity$$SerializeVector3
// il2cpp: int16_t Photon_Realtime_CustomTypesUnity__SerializeVector3 (ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customobject, const MethodInfo* method);
// 0x57a8040
// eh: try 0x57a8123..0x57a81fc -> pad 0x57a8202 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a821c..0x57a8221 -> pad 0x57a8223 cleanup
// eh: try 0x57a8226..0x57a8230 -> pad 0x57a8238 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a81ef: mov rdi, r15
// asm:   0x57a81f2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a81fc: jmp 0x57a8204
// asm:   0x57a81fe: jmp 0x57a8204
// asm:   0x57a8200: jmp 0x57a8204
// asm:   0x57a8202: jmp 0x57a8204
// asm:   0x57a8204: mov rbx, rax
// asm:   0x57a8207: cmp edx, 1
// asm:   0x57a820a: jne 0x57a8226
// asm:   0x57a820c: mov rdi, rbx
// asm:   0x57a820f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a8214: mov r15, qword ptr [rax]
// asm:   0x57a8217: mov qword ptr [rsp + 0x28], r15
// asm:   0x57a821c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a8221: jmp 0x57a81bc
// asm:   0x57a8223: mov rbx, rax
// asm:   0x57a8226: lea rdi, [rsp + 0x28]
// asm:   0x57a822b: call 0x2fca380  ; il2cpp_runtime_helper_02fca380()
// asm:   0x57a8230: mov rdi, rbx
// asm:   0x57a8233: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a8238: mov rdi, rax
// asm:   0x57a823b: call 0x2ab61e0  ; __clang_call_terminate()

int16_t Photon_Realtime_CustomTypesUnity__SerializeVector3
                  (ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customobject,
                  MethodInfo *method)

{
  System_Byte_array *target;
  float *pfVar1;
  bool local_49;
  int32_t local_48;
  float local_44;
  float local_40;
  float local_3c;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  if (Il2CppMethodInitialized_07544abb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544abb = '\x01';
  }
  if (customobject == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((customobject->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(customobject);
  }
  pfVar1 = il2cpp_vm_Object_Unbox(customobject);
  local_3c = *pfVar1;
  local_40 = pfVar1[1];
  local_44 = pfVar1[2];
  local_48 = 0;
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  local_38 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3;
  local_49 = false;
  local_30 = 0;
  local_28 = &local_49;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  target = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_3c,target,&local_48,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_40,target,&local_48,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_44,target,&local_48,(MethodInfo *)0x0);
  if (outStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(outStream,target,0,0xc,(MethodInfo *)0x0);
  if (local_49 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return 0xc;
}


// Photon.Realtime.CustomTypesUnity$$DeserializeVector3
// il2cpp: Il2CppObject* Photon_Realtime_CustomTypesUnity__DeserializeVector3 (ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, const MethodInfo* method);
// 0x57a8240
// eh: try 0x57a82fe..0x57a8435 -> pad 0x57a843f (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a845b..0x57a8460 -> pad 0x57a8465 cleanup
// eh: try 0x57a8468..0x57a8472 -> pad 0x57a847a catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a8428: mov rdi, rbx
// asm:   0x57a842b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a8435: jmp 0x57a8441
// asm:   0x57a8437: jmp 0x57a8441
// asm:   0x57a8439: jmp 0x57a8441
// asm:   0x57a843b: jmp 0x57a8441
// asm:   0x57a843d: jmp 0x57a8441
// asm:   0x57a843f: jmp 0x57a8441
// asm:   0x57a8441: mov rbx, rax
// asm:   0x57a8444: cmp edx, 1
// asm:   0x57a8447: jne 0x57a8468
// asm:   0x57a8449: mov rdi, rbx
// asm:   0x57a844c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a8451: mov rbx, qword ptr [rax]
// asm:   0x57a8454: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57a8459: xor ebp, ebp
// asm:   0x57a845b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a8460: jmp 0x57a83c7
// asm:   0x57a8465: mov rbx, rax
// asm:   0x57a8468: lea rdi, [rsp + 0x20]
// asm:   0x57a846d: call 0x2fca3b0  ; il2cpp_runtime_helper_02fca3b0()
// asm:   0x57a8472: mov rdi, rbx
// asm:   0x57a8475: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a847a: mov rdi, rax
// asm:   0x57a847d: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Realtime_CustomTypesUnity__DeserializeVector3
          (ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,MethodInfo *method)

{
  System_Byte_array *source;
  Il2CppObject *pIVar1;
  bool bStack_45;
  int32_t iStack_44;
  undefined8 uStack_40;
  float afStack_38 [2];
  System_Byte_array *pSStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  System_Byte_array **ppSStack_18;
  
  if (Il2CppMethodInitialized_07544abc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544abc = '\x01';
  }
  pSStack_30 = (System_Byte_array *)0x0;
  bStack_45 = false;
  iStack_44 = 0;
  uStack_40 = 0;
  afStack_38[0] = 0.0;
  if (length == 0xc) {
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    pSStack_30 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3;
    bStack_45 = false;
    uStack_28 = 0;
    uStack_20 = &bStack_45;
    ppSStack_18 = &pSStack_30;
    System_Threading_Monitor__Enter_552d580(&pSStack_30->obj,uStack_20,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    if (inStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__Read
              (inStream,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3,0,0xc,
               (MethodInfo *)0x0);
    iStack_44 = 0;
    source = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)&uStack_40,source,&iStack_44,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)((long)&uStack_40 + 4),
               TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3,&iStack_44,
               (MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              (afStack_38,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3,&iStack_44,
               (MethodInfo *)0x0);
    if (bStack_45 != false) {
      System_Threading_Monitor__Exit(&pSStack_30->obj,(MethodInfo *)0x0);
    }
    uStack_20 = (bool *)CONCAT44(uStack_20._4_4_,afStack_38[0]);
    uStack_28 = uStack_40;
  }
  else {
    uStack_20 = (bool *)((ulong)uStack_20._4_4_ << 0x20);
    uStack_28 = 0;
  }
  uStack_40 = uStack_28;
  pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_28);
  return pIVar1;
}


// Photon.Realtime.CustomTypesUnity$$SerializeVector2
// il2cpp: int16_t Photon_Realtime_CustomTypesUnity__SerializeVector2 (ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customobject, const MethodInfo* method);
// 0x57a8490
// eh: try 0x57a8569..0x57a8636 -> pad 0x57a863a (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a8654..0x57a8659 -> pad 0x57a865b cleanup
// eh: try 0x57a865e..0x57a8668 -> pad 0x57a8670 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a8629: mov rdi, r15
// asm:   0x57a862c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a8636: jmp 0x57a863c
// asm:   0x57a8638: jmp 0x57a863c
// asm:   0x57a863a: jmp 0x57a863c
// asm:   0x57a863c: mov rbx, rax
// asm:   0x57a863f: cmp edx, 1
// asm:   0x57a8642: jne 0x57a865e
// asm:   0x57a8644: mov rdi, rbx
// asm:   0x57a8647: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a864c: mov r15, qword ptr [rax]
// asm:   0x57a864f: mov qword ptr [rsp + 0x18], r15
// asm:   0x57a8654: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a8659: jmp 0x57a85f6
// asm:   0x57a865b: mov rbx, rax
// asm:   0x57a865e: lea rdi, [rsp + 0x18]
// asm:   0x57a8663: call 0x2fca3e0  ; il2cpp_runtime_helper_02fca3e0()
// asm:   0x57a8668: mov rdi, rbx
// asm:   0x57a866b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a8670: mov rdi, rax
// asm:   0x57a8673: call 0x2ab61e0  ; __clang_call_terminate()

int16_t Photon_Realtime_CustomTypesUnity__SerializeVector2
                  (ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customobject,
                  MethodInfo *method)

{
  System_Byte_array *target;
  float *pfVar1;
  bool local_45;
  int32_t local_44;
  float local_40;
  float local_3c;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  if (Il2CppMethodInitialized_07544abd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
    Il2CppMethodInitialized_07544abd = '\x01';
  }
  local_44 = 0;
  if (customobject == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((customobject->klass->_1).element_class != (TypeInfo_UnityEngine_Vector2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(customobject);
  }
  pfVar1 = il2cpp_vm_Object_Unbox(customobject);
  local_3c = *pfVar1;
  local_40 = pfVar1[1];
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  local_38 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2;
  local_45 = false;
  local_30 = 0;
  local_28 = &local_45;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  target = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2;
  local_44 = 0;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_3c,target,&local_44,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_40,target,&local_44,(MethodInfo *)0x0);
  if (outStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(outStream,target,0,8,(MethodInfo *)0x0);
  if (local_45 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return 8;
}


// Photon.Realtime.CustomTypesUnity$$DeserializeVector2
// il2cpp: Il2CppObject* Photon_Realtime_CustomTypesUnity__DeserializeVector2 (ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, const MethodInfo* method);
// 0x57a8680
// eh: try 0x57a8729..0x57a8834 -> pad 0x57a883c (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a8858..0x57a885d -> pad 0x57a8862 cleanup
// eh: try 0x57a8865..0x57a886f -> pad 0x57a8877 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a8827: mov rdi, rbx
// asm:   0x57a882a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a8834: jmp 0x57a883e
// asm:   0x57a8836: jmp 0x57a883e
// asm:   0x57a8838: jmp 0x57a883e
// asm:   0x57a883a: jmp 0x57a883e
// asm:   0x57a883c: jmp 0x57a883e
// asm:   0x57a883e: mov rbx, rax
// asm:   0x57a8841: cmp edx, 1
// asm:   0x57a8844: jne 0x57a8865
// asm:   0x57a8846: mov rdi, rbx
// asm:   0x57a8849: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a884e: mov rbx, qword ptr [rax]
// asm:   0x57a8851: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57a8856: xor ebp, ebp
// asm:   0x57a8858: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a885d: jmp 0x57a87d6
// asm:   0x57a8862: mov rbx, rax
// asm:   0x57a8865: lea rdi, [rsp + 0x18]
// asm:   0x57a886a: call 0x2fca410  ; il2cpp_runtime_helper_02fca410()
// asm:   0x57a886f: mov rdi, rbx
// asm:   0x57a8872: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a8877: mov rdi, rax
// asm:   0x57a887a: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Realtime_CustomTypesUnity__DeserializeVector2
          (ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,MethodInfo *method)

{
  System_Byte_array *source;
  Il2CppObject *pIVar1;
  bool bStack_3d;
  int32_t iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Byte_array **ppSStack_20;
  System_Byte_array *pSStack_18;
  
  if (Il2CppMethodInitialized_07544abe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
    Il2CppMethodInitialized_07544abe = '\x01';
  }
  iStack_3c = 0;
  uStack_38 = 0;
  if (length == 8) {
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    pSStack_18 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2;
    bStack_3d = false;
    uStack_30 = 0;
    pbStack_28 = &bStack_3d;
    ppSStack_20 = &pSStack_18;
    System_Threading_Monitor__Enter_552d580(&pSStack_18->obj,pbStack_28,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    if (inStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__Read
              (inStream,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2,0,8,
               (MethodInfo *)0x0);
    iStack_3c = 0;
    source = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)&uStack_38,source,&iStack_3c,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)((long)&uStack_38 + 4),
               TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector2,&iStack_3c,
               (MethodInfo *)0x0);
    if (bStack_3d != false) {
      System_Threading_Monitor__Exit(&pSStack_18->obj,(MethodInfo *)0x0);
    }
    uStack_30 = uStack_38;
  }
  else {
    uStack_30 = 0;
  }
  uStack_38 = uStack_30;
  pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector2,&uStack_30);
  return pIVar1;
}


// Photon.Realtime.CustomTypesUnity$$SerializeQuaternion
// il2cpp: int16_t Photon_Realtime_CustomTypesUnity__SerializeQuaternion (ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customobject, const MethodInfo* method);
// 0x57a8880
// eh: try 0x57a896f..0x57a8a66 -> pad 0x57a8a6e (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a8a88..0x57a8a8d -> pad 0x57a8a8f cleanup
// eh: try 0x57a8a92..0x57a8a9c -> pad 0x57a8aa4 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a8a59: mov rdi, r15
// asm:   0x57a8a5c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a8a66: jmp 0x57a8a70
// asm:   0x57a8a68: jmp 0x57a8a70
// asm:   0x57a8a6a: jmp 0x57a8a70
// asm:   0x57a8a6c: jmp 0x57a8a70
// asm:   0x57a8a6e: jmp 0x57a8a70
// asm:   0x57a8a70: mov rbx, rax
// asm:   0x57a8a73: cmp edx, 1
// asm:   0x57a8a76: jne 0x57a8a92
// asm:   0x57a8a78: mov rdi, rbx
// asm:   0x57a8a7b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a8a80: mov r15, qword ptr [rax]
// asm:   0x57a8a83: mov qword ptr [rsp + 0x28], r15
// asm:   0x57a8a88: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a8a8d: jmp 0x57a8a26
// asm:   0x57a8a8f: mov rbx, rax
// asm:   0x57a8a92: lea rdi, [rsp + 0x28]
// asm:   0x57a8a97: call 0x2fca440  ; il2cpp_runtime_helper_02fca440()
// asm:   0x57a8a9c: mov rdi, rbx
// asm:   0x57a8a9f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a8aa4: mov rdi, rax
// asm:   0x57a8aa7: call 0x2ab61e0  ; __clang_call_terminate()

int16_t Photon_Realtime_CustomTypesUnity__SerializeQuaternion
                  (ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customobject,
                  MethodInfo *method)

{
  System_Byte_array *target;
  float *pfVar1;
  bool local_4d;
  int32_t local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  if (Il2CppMethodInitialized_07544abf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_07544abf = '\x01';
  }
  local_4c = 0;
  if (customobject == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((customobject->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(customobject);
  }
  pfVar1 = il2cpp_vm_Object_Unbox(customobject);
  local_40 = *pfVar1;
  local_44 = pfVar1[1];
  local_48 = pfVar1[2];
  local_3c = pfVar1[3];
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  local_38 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion;
  local_4d = false;
  local_30 = 0;
  local_28 = &local_4d;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
  }
  target = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion;
  local_4c = 0;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_3c,target,&local_4c,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_40,target,&local_4c,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_44,target,&local_4c,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Serialize_5669800(local_48,target,&local_4c,(MethodInfo *)0x0);
  if (outStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(outStream,target,0,0x10,(MethodInfo *)0x0);
  if (local_4d != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return 0x10;
}


// Photon.Realtime.CustomTypesUnity$$DeserializeQuaternion
// il2cpp: Il2CppObject* Photon_Realtime_CustomTypesUnity__DeserializeQuaternion (ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, const MethodInfo* method);
// 0x57a8ab0
// eh: try 0x57a8b95..0x57a8cdc -> pad 0x57a8ce8 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a8d04..0x57a8d09 -> pad 0x57a8d0e cleanup
// eh: try 0x57a8d11..0x57a8d1b -> pad 0x57a8d23 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a8ccf: mov rdi, rbx
// asm:   0x57a8cd2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a8cdc: jmp 0x57a8cea
// asm:   0x57a8cde: jmp 0x57a8cea
// asm:   0x57a8ce0: jmp 0x57a8cea
// asm:   0x57a8ce2: jmp 0x57a8cea
// asm:   0x57a8ce4: jmp 0x57a8cea
// asm:   0x57a8ce6: jmp 0x57a8cea
// asm:   0x57a8ce8: jmp 0x57a8cea
// asm:   0x57a8cea: mov rbx, rax
// asm:   0x57a8ced: cmp edx, 1
// asm:   0x57a8cf0: jne 0x57a8d11
// asm:   0x57a8cf2: mov rdi, rbx
// asm:   0x57a8cf5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a8cfa: mov rbx, qword ptr [rax]
// asm:   0x57a8cfd: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57a8d02: xor ebp, ebp
// asm:   0x57a8d04: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a8d09: jmp 0x57a8c82
// asm:   0x57a8d0e: mov rbx, rax
// asm:   0x57a8d11: lea rdi, [rsp + 0x20]
// asm:   0x57a8d16: call 0x2fca470  ; il2cpp_runtime_helper_02fca470()
// asm:   0x57a8d1b: mov rdi, rbx
// asm:   0x57a8d1e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a8d23: mov rdi, rax
// asm:   0x57a8d26: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Realtime_CustomTypesUnity__DeserializeQuaternion
          (ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  System_Byte_array *source;
  Il2CppObject *pIVar2;
  bool bStack_55;
  int32_t iStack_54;
  System_Byte_array *pSStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  System_Byte_array **ppSStack_28;
  
  if (Il2CppMethodInitialized_07544ac0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_07544ac0 = '\x01';
  }
  pSStack_50 = (System_Byte_array *)0x0;
  bStack_55 = false;
  iStack_54 = 0;
  if (Il2CppMethodInitialized_0753e72b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_0753e72b = '\x01';
  }
  pUVar1 = TypeInfo_UnityEngine_Quaternion->static_fields;
  uStack_48._0_4_ = (pUVar1->identityQuaternion).fields.x;
  uStack_48._4_4_ = (pUVar1->identityQuaternion).fields.y;
  uStack_40._0_4_ = (pUVar1->identityQuaternion).fields.z;
  uStack_40._4_4_ = (pUVar1->identityQuaternion).fields.w;
  if (length == 0x10) {
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    pSStack_50 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion;
    bStack_55 = false;
    uStack_38 = 0;
    pbStack_30 = &bStack_55;
    ppSStack_28 = &pSStack_50;
    System_Threading_Monitor__Enter_552d580(&pSStack_50->obj,pbStack_30,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
    }
    if (inStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__Read
              (inStream,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion,0,0x10,
               (MethodInfo *)0x0);
    iStack_54 = 0;
    source = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)((long)&uStack_40 + 4),source,&iStack_54,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)&uStack_48,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion,
               &iStack_54,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)((long)&uStack_48 + 4),
               TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion,&iStack_54,
               (MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
              ((float *)&uStack_40,TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memQuarternion,
               &iStack_54,(MethodInfo *)0x0);
    if (bStack_55 != false) {
      System_Threading_Monitor__Exit(&pSStack_50->obj,(MethodInfo *)0x0);
    }
    uStack_38 = uStack_48;
    pbStack_30 = uStack_40;
  }
  else {
    uStack_38 = uStack_48;
    pbStack_30 = uStack_40;
  }
  uStack_48 = uStack_38;
  uStack_40 = pbStack_30;
  pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&uStack_38);
  return pIVar2;
}


// Photon.Realtime.CustomTypesUnity$$.cctor
// il2cpp: void Photon_Realtime_CustomTypesUnity___cctor (const MethodInfo* method);
// 0x57a8d30

void Photon_Realtime_CustomTypesUnity___cctor(MethodInfo *method)

{
  Photon_Realtime_CustomTypesUnity_StaticFields *pPVar1;
  System_Byte_array *pSVar2;
  
  if (Il2CppMethodInitialized_07544ac1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    Il2CppMethodInitialized_07544ac1 = '\x01';
  }
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0xc);
  TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3 = pSVar2;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields->memVector3);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  pPVar1 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields;
  pPVar1->memVector2 = pSVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->memVector2);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x10);
  pPVar1 = TypeInfo_Photon_Realtime_CustomTypesUnity->static_fields;
  pPVar1->memQuarternion = pSVar2;
  Il2CppCodeGenWriteBarrier(&pPVar1->memQuarternion);
  return;
}


