// Type: Photon.Pun.CustomTypes
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/CustomTypes.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/CustomTypes.cs
// --------------------------------

// Photon.Pun.CustomTypes$$Register
// il2cpp: void Photon_Pun_CustomTypes__Register (const MethodInfo* method);
// 0x57c5430

void Photon_Pun_CustomTypes__Register(MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *customType;
  ExitGames_Client_Photon_SerializeStreamMethod_o *__this;
  ExitGames_Client_Photon_DeserializeStreamMethod_o *__this_00;
  
  if (Il2CppMethodInitialized_07544bab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_CustomTypes_DeserializePhotonPlayer);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Pun_CustomTypes_SerializePhotonPlayer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Realtime_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
    Il2CppMethodInitialized_07544bab = '\x01';
  }
  handle = TypeRef_Photon_Realtime_Player;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  customType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SerializeStreamMethod);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor
            (__this,(Il2CppObject *)0x0,(intptr_t)MethodInfo_Photon_Pun_CustomTypes_SerializePhotonPlayer,
             (MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DeserializeStreamMethod);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor
            (__this_00,(Il2CppObject *)0x0,(intptr_t)MethodInfo_Photon_Pun_CustomTypes_DeserializePhotonPlayer
             ,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  ExitGames_Client_Photon_PhotonPeer__RegisterType_5668280(customType,0x50,__this,__this_00,(MethodInfo *)0x0)
  ;
  return;
}


// Photon.Pun.CustomTypes$$SerializePhotonPlayer
// il2cpp: int16_t Photon_Pun_CustomTypes__SerializePhotonPlayer (ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customobject, const MethodInfo* method);
// 0x57c5550
// eh: try 0x57c5627..0x57c56dd -> pad 0x57c56df (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57c56f9..0x57c56fe -> pad 0x57c5709 cleanup
// eh: try 0x57c570c..0x57c5716 -> pad 0x57c571e catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c56d0: mov rdi, r15
// asm:   0x57c56d3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c56dd: jmp 0x57c56e1
// asm:   0x57c56df: jmp 0x57c56e1
// asm:   0x57c56e1: mov rbx, rax
// asm:   0x57c56e4: cmp edx, 1
// asm:   0x57c56e7: jne 0x57c570c
// asm:   0x57c56e9: mov rdi, rbx
// asm:   0x57c56ec: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c56f1: mov r15, qword ptr [rax]
// asm:   0x57c56f4: mov qword ptr [rsp + 0x10], r15
// asm:   0x57c56f9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c56fe: xor ebp, ebp
// asm:   0x57c5700: cmp byte ptr [rsp + 3], 0
// asm:   0x57c5705: jne 0x57c56a5
// asm:   0x57c5707: jmp 0x57c56b1
// asm:   0x57c5709: mov rbx, rax
// asm:   0x57c570c: lea rdi, [rsp + 0x10]
// asm:   0x57c5711: call 0x2fcaf40  ; il2cpp_runtime_helper_02fcaf40()
// asm:   0x57c5716: mov rdi, rbx
// asm:   0x57c5719: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c571e: mov rdi, rax
// asm:   0x57c5721: call 0x2ab61e0  ; __clang_call_terminate()

int16_t Photon_Pun_CustomTypes__SerializePhotonPlayer
                  (ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customobject,
                  MethodInfo *method)

{
  byte bVar1;
  int32_t value;
  System_Byte_array *target;
  bool bStack_45;
  int32_t iStack_44;
  Photon_Pun_CustomTypes_StaticFields PStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Photon_Pun_CustomTypes_StaticFields *pPStack_28;
  
  if (Il2CppMethodInitialized_07544bac == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_CustomTypes);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544bac = '\x01';
  }
  iStack_44 = 0;
  if (customobject == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (TypeInfo_Photon_Realtime_Player->_2).typeHierarchyDepth;
  if (((customobject->klass->_2).typeHierarchyDepth < bVar1) ||
     ((customobject->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
      (Il2CppClass *)TypeInfo_Photon_Realtime_Player)) {
    il2cpp_codegen_raise_invalid_cast_exception(customobject);
  }
  value = *(int32_t *)&customobject[1].monitor;
  if ((TypeInfo_Photon_Pun_CustomTypes->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_CustomTypes);
  }
  PStack_40.memPlayer = TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer;
  bStack_45 = false;
  uStack_38 = 0;
  pbStack_30 = &bStack_45;
  pPStack_28 = &PStack_40;
  System_Threading_Monitor__Enter_552d580(&(PStack_40.memPlayer)->obj,pbStack_30,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_CustomTypes->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_CustomTypes);
  }
  target = TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer;
  iStack_44 = 0;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669790(value,target,&iStack_44,(MethodInfo *)0x0);
  if (outStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(outStream,target,0,4,(MethodInfo *)0x0);
  if (bStack_45 != false) {
    System_Threading_Monitor__Exit(&(PStack_40.memPlayer)->obj,(MethodInfo *)0x0);
  }
  return 4;
}


// Photon.Pun.CustomTypes$$DeserializePhotonPlayer
// il2cpp: Il2CppObject* Photon_Pun_CustomTypes__DeserializePhotonPlayer (ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, const MethodInfo* method);
// 0x57c5730
// eh: try 0x57c57e0..0x57c5902 -> pad 0x57c590d (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57c5929..0x57c592e -> pad 0x57c5933 cleanup
// eh: try 0x57c5936..0x57c5940 -> pad 0x57c5948 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c58f5: mov rdi, r14
// asm:   0x57c58f8: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57c5907: jmp 0x57c590f
// asm:   0x57c5909: jmp 0x57c590f
// asm:   0x57c590b: jmp 0x57c590f
// asm:   0x57c590d: jmp 0x57c590f
// asm:   0x57c590f: mov rbx, rax
// asm:   0x57c5912: cmp edx, 1
// asm:   0x57c5915: jne 0x57c5936
// asm:   0x57c5917: mov rdi, rbx
// asm:   0x57c591a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57c591f: mov r14, qword ptr [rax]
// asm:   0x57c5922: mov qword ptr [rsp + 0x18], r14
// asm:   0x57c5927: xor ebx, ebx
// asm:   0x57c5929: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57c592e: jmp 0x57c5867
// asm:   0x57c5933: mov rbx, rax
// asm:   0x57c5936: lea rdi, [rsp + 0x18]
// asm:   0x57c593b: call 0x2fcaf70  ; il2cpp_runtime_helper_02fcaf70()
// asm:   0x57c5940: mov rdi, rbx
// asm:   0x57c5943: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57c5948: mov rdi, rax
// asm:   0x57c594b: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Pun_CustomTypes__DeserializePhotonPlayer
          (ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,MethodInfo *method)

{
  System_Byte_array *source;
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_Player_o *pPVar2;
  Il2CppClass *klass;
  Photon_Pun_PhotonNetwork_c *method_00;
  bool bStack_41;
  int32_t iStack_40;
  int32_t iStack_3c;
  Photon_Pun_CustomTypes_StaticFields PStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  Photon_Pun_CustomTypes_StaticFields *pPStack_20;
  
  if (Il2CppMethodInitialized_07544bad == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_CustomTypes);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544bad = '\x01';
  }
  iStack_3c = 0;
  PStack_38.memPlayer = (System_Byte_array *)0x0;
  iStack_40 = 0;
  if (length == 4) {
    if ((TypeInfo_Photon_Pun_CustomTypes->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_CustomTypes);
    }
    PStack_38.memPlayer = TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer;
    bStack_41 = false;
    uStack_30 = 0;
    pbStack_28 = &bStack_41;
    pPStack_20 = &PStack_38;
    System_Threading_Monitor__Enter_552d580(&(PStack_38.memPlayer)->obj,pbStack_28,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_CustomTypes->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_CustomTypes);
    }
    if (inStream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__Read
              (inStream,TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer,0,4,(MethodInfo *)0x0);
    iStack_40 = 0;
    source = TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0(&iStack_3c,source,&iStack_40,(MethodInfo *)0x0);
    if (bStack_41 != false) {
      System_Threading_Monitor__Exit(&(PStack_38.memPlayer)->obj,(MethodInfo *)0x0);
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      method_00 = TypeInfo_Photon_Pun_PhotonNetwork;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      pPVar1 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)method_00);
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    else {
      pPVar1 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)TypeInfo_Photon_Pun_PhotonNetwork);
      klass = (Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork;
    }
    TypeInfo_Photon_Pun_PhotonNetwork = (Photon_Pun_PhotonNetwork_c *)klass;
    if (pPVar1 != (Photon_Realtime_Room_o *)0x0) {
      if ((klass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(klass);
      }
      pPVar1 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)klass);
      if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
        ThrowNullReferenceException();
      }
      pPVar2 = (*(pPVar1->klass->vtable)._10_GetPlayer.methodPtr)
                         (pPVar1,iStack_3c,false,(pPVar1->klass->vtable)._10_GetPlayer.method);
      return (Il2CppObject *)pPVar2;
    }
  }
  return (Il2CppObject *)0x0;
}


// Photon.Pun.CustomTypes$$.cctor
// il2cpp: void Photon_Pun_CustomTypes___cctor (const MethodInfo* method);
// 0x57c5a40

void Photon_Pun_CustomTypes___cctor(MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544bae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_CustomTypes);
    Il2CppMethodInitialized_07544bae = '\x01';
  }
  pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer = pSVar1;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_CustomTypes->static_fields->memPlayer);
  return;
}


