// Type: Photon.Voice.Unity.AndroidAudioInAEC
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/AndroidAudioInAEC.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Android/UnityAndroidAudioInAEC.cs
// --------------------------------

// Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$.ctor
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback___ctor (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o* __this, const MethodInfo* method);
// 0x58218c0

void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback___ctor
               (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f11 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_AndroidJavaProxy);
    il2cpp_codegen_initialize_runtime_metadata(&"com.exitgames.photon.audioinaec.AudioInAEC$DataCallback");
    Il2CppMethodInitialized_07544f11 = '\x01';
  }
  if ((TypeInfo_UnityEngine_AndroidJavaProxy->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_AndroidJavaProxy);
  }
  UnityEngine_AndroidJavaProxy___ctor
            ((UnityEngine_AndroidJavaProxy_o *)__this,"com.exitgames.photon.audioinaec.AudioInAEC$DataCallback",(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$SetCallback
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__SetCallback (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o* __this, System_Action_short____o* callback, intptr_t javaBuf, const MethodInfo* method);
// 0x5821c30

void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__SetCallback
               (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *__this,System_Action_short____o *callback
               ,intptr_t javaBuf,MethodInfo *method)

{
  (__this->fields).callback = callback;
  Il2CppCodeGenWriteBarrier(&(__this->fields).callback);
  (__this->fields).javaBuf = javaBuf;
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$OnData
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnData (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o* __this, const MethodInfo* method);
// 0x5821e80

void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnData
               (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Action_short____o *pSVar2;
  code *vtableDispatch;
  System_Int16_array *pSVar3;
  
  if ((__this->fields).callback == (System_Action_short____o *)0x0) {
    return;
  }
  pSVar3 = UnityEngine_AndroidJNI__FromShortArray((__this->fields).javaBuf,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).cntFrame;
  *piVar1 = *piVar1 + 1;
  if (pSVar3 != (System_Int16_array *)0x0) {
    piVar1 = &(__this->fields).cntShort;
    *piVar1 = *piVar1 + (int)pSVar3->max_length;
    pSVar2 = (__this->fields).callback;
    if (pSVar2 != (System_Action_short____o *)0x0) {
      vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar2->fields).method_code,pSVar3,(pSVar2->fields).method,pSVar2,vtableDispatch);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AndroidAudioInAEC.DataCallback$$OnStop
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnStop (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o* __this, const MethodInfo* method);
// 0x5821ed0

void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnStop
               (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *__this,MethodInfo *method)

{
  UnityEngine_AndroidJNI__DeleteGlobalRef((__this->fields).javaBuf,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$.ctor
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC___ctor (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, Photon_Voice_ILogger_o* logger, bool enableAEC, bool enableAGC, bool enableNS, const MethodInfo* method);
// 0x5820600
// eh: try 0x5820761..0x582171f -> pad 0x5821769 (+93 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x582178a..0x58218a8 -> pad 0x58218a8 (+1 call sites) cleanup
// eh: try 0x58218ab..0x58218b0 -> pad 0x58218b8 catch (...) [compiler noexcept guard]
// asm: 131 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5820803: jmp 0x582082f
// asm:   0x5820a31: jmp 0x5820a5d
// asm:   0x5820b7b: jmp 0x5820ba7
// asm:   0x5820cc5: jmp 0x5820cf1
// asm:   0x5820e1e: nop 
// asm:   0x58211b5: jmp 0x58212c0
// asm:   0x58214ad: nop dword ptr [rax]
// asm:   0x582171f: jmp 0x5821773
// asm:   0x5821721: jmp 0x5821773
// asm:   0x5821723: jmp 0x5821773
// asm:   0x5821725: jmp 0x5821773
// asm:   0x5821727: jmp 0x5821773
// asm:   0x5821729: jmp 0x5821773
// asm:   0x582172b: jmp 0x5821773
// asm:   0x582172d: jmp 0x5821773
// asm:   0x582172f: jmp 0x5821773
// asm:   0x5821731: jmp 0x5821773
// asm:   0x5821733: jmp 0x5821773
// asm:   0x5821735: jmp 0x5821773
// asm:   0x5821737: jmp 0x5821773
// asm:   0x5821739: jmp 0x5821773
// asm:   0x582173b: jmp 0x5821773
// asm:   0x582173d: jmp 0x5821773
// asm:   0x582173f: jmp 0x5821773
// asm:   0x5821741: jmp 0x5821773
// asm:   0x5821743: jmp 0x5821773
// asm:   0x5821745: jmp 0x5821773
// asm:   0x5821747: jmp 0x5821773
// asm:   0x5821749: jmp 0x5821773
// asm:   0x582174b: jmp 0x5821773
// asm:   0x582174d: jmp 0x5821773
// asm:   0x582174f: jmp 0x5821773
// asm:   0x5821751: jmp 0x5821773
// asm:   0x5821753: jmp 0x5821773
// asm:   0x5821755: jmp 0x5821773
// asm:   0x5821757: jmp 0x5821773
// asm:   0x5821759: jmp 0x5821773
// asm:   0x582175b: jmp 0x5821773
// asm:   0x582175d: jmp 0x5821773
// asm:   0x582175f: jmp 0x5821773
// asm:   0x5821761: jmp 0x5821773
// asm:   0x5821763: jmp 0x5821773
// asm:   0x5821765: jmp 0x5821773
// asm:   0x5821767: jmp 0x5821773
// asm:   0x5821769: jmp 0x5821773
// asm:   0x582176b: jmp 0x5821773
// asm:   0x582176d: jmp 0x5821773
// asm:   0x582176f: jmp 0x5821773
// asm:   0x5821771: jmp 0x5821773
// asm:   0x5821773: mov rbx, rax
// asm:   0x5821776: cmp edx, 1
// asm:   0x5821779: jne 0x58218b0
// asm:   0x582177f: mov rdi, rbx
// asm:   0x5821782: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5821787: mov rbx, rax
// asm:   0x582178a: lea rdi, [rip + 0x1a5692f]  ; TypeInfo_System_Exception
// asm:   0x5821791: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5821796: mov rcx, qword ptr [rbx]
// asm:   0x5821799: mov rsi, qword ptr [rcx]
// asm:   0x582179c: mov rdi, rax
// asm:   0x582179f: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x58217a4: test al, al
// asm:   0x58217a6: je 0x5821887
// asm:   0x58217ac: mov rbx, qword ptr [rbx]
// asm:   0x58217af: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58217b4: test rbx, rbx
// asm:   0x58217b7: je 0x5821882
// asm:   0x58217bd: mov rax, qword ptr [rbx]
// asm:   0x58217c0: mov rsi, qword ptr [rax + 0x170]
// asm:   0x58217c7: mov rdi, rbx
// asm:   0x58217ca: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x58217d0: mov rbp, qword ptr [rsp + 0x48]
// asm:   0x58217d5: lea rbx, [rbp + 0x38]
// asm:   0x58217d9: mov qword ptr [rbp + 0x38], rax
// asm:   0x58217dd: mov rdi, rbx
// asm:   0x58217e0: mov rsi, rax
// asm:   0x58217e3: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x58217e8: cmp qword ptr [rbp + 0x38], 0
// asm:   0x58217ed: jne 0x5821809
// asm:   0x58217ef: lea rdi, [rip + 0x1ab9b3a]  ; "Exception in AndroidAudioInAEC constructor"
// asm:   0x58217f6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x58217fb: mov qword ptr [rbx], rax
// asm:   0x58217fe: mov rdi, rbx
// asm:   0x5821801: mov rsi, rax
// asm:   0x5821804: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x5821809: lea rdi, [rip + 0x1a52e98]  ; TypeInfo_object_array
// asm:   0x5821810: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5821815: mov rdi, rax
// asm:   0x5821818: mov esi, 1
// asm:   0x582181d: call 0x30d6180  ; SZArrayNew()
// asm:   0x5821822: test rax, rax
// asm:   0x5821825: je 0x5821882
// asm:   0x5821827: mov rbp, rax
// asm:   0x582182a: mov rbx, qword ptr [rbx]
// asm:   0x582182d: mov rdi, rax
// asm:   0x5821830: mov rsi, rbx
// asm:   0x5821833: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5821838: mov rdi, rbp
// asm:   0x582183b: xor esi, esi
// asm:   0x582183d: mov rdx, rbx
// asm:   0x5821840: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5821845: mov rbx, qword ptr [rsp + 0x28]
// asm:   0x582184a: test rbx, rbx
// asm:   0x582184d: je 0x5821882
// asm:   0x582184f: lea rdi, [rip + 0x1a57dda]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x5821856: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x582185b: mov r14, rax
// asm:   0x582185e: lea rdi, [rip + 0x1ace14b]  ; "[PV] AndroidAudioInAEC: {0}"
// asm:   0x5821865: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x582186a: xor edi, edi
// asm:   0x582186c: mov rsi, r14
// asm:   0x582186f: mov rdx, rbx
// asm:   0x5821872: mov rcx, rax
// asm:   0x5821875: mov r8, rbp
// asm:   0x5821878: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x582187d: jmp 0x5821517
// asm:   0x5821882: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5821887: mov edi, 8
// asm:   0x582188c: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5821891: mov rcx, qword ptr [rbx]
// asm:   0x5821894: mov qword ptr [rax], rcx
// asm:   0x5821897: lea rsi, [rip + 0x160bc62]
// asm:   0x582189e: mov rdi, rax
// asm:   0x58218a1: xor edx, edx
// asm:   0x58218a3: call 0x6e255c0  ; __cxa_throw()
// asm:   0x58218a8: mov rbx, rax
// asm:   0x58218ab: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x58218b0: mov rdi, rbx
// asm:   0x58218b3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x58218b8: mov rdi, rax
// asm:   0x58218bb: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_Unity_AndroidAudioInAEC___ctor
               (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,Photon_Voice_ILogger_o *logger,bool enableAEC,
               bool enableAGC,bool enableNS,MethodInfo *method)

{
  Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o **targetAddress;
  Photon_Voice_Unity_AndroidAudioInAEC_Fields *targetAddress_00;
  System_String_o **targetAddress_01;
  byte bVar1;
  uint32_t uVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MethodInfo *pMVar4;
  System_String_o *pSVar5;
  Photon_Voice_Unity_AndroidAudioInAEC_o *pPVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *pPVar10;
  Il2CppClass *pIVar11;
  UnityEngine_AndroidJavaObject_o *pUVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  Il2CppObject *pIVar15;
  VirtualInvokeData *pVVar16;
  Il2CppObject *pIVar17;
  undefined7 in_register_00000009;
  ulong uVar18;
  undefined7 in_register_00000011;
  long lVar19;
  undefined3 in_register_00000081;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined4 uStack_70;
  int32_t iStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  Il2CppObject *pIStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  Photon_Voice_Unity_AndroidAudioInAEC_o *pPStack_40;
  Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o **ppPStack_38;
  
  uStack_54 = CONCAT31(in_register_00000081,enableNS);
  uStack_50 = (undefined4)CONCAT71(in_register_00000009,enableAGC);
  uStack_4c = (undefined4)CONCAT71(in_register_00000011,enableAEC);
  if (Il2CppMethodInitialized_07544f0d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_AndroidJavaClass);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_AndroidJavaObject_Call_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_AndroidJavaObject);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AndroidAudioInAEC_DataCallback);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"AGCIsAvailable");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] AndroidAudioInAEC: AndroidJavaObject started: {0}, sampling rate: {1}, channels: {2}, record buffer size: {3}");
    il2cpp_codegen_initialize_runtime_metadata(&"NSIsAvailable");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] AndroidAudioInAEC: AndroidJavaObject created: aec: {0}/{1}, agc: {2}/{3}, ns: {4}/{5} minBufSize: {6}");
    il2cpp_codegen_initialize_runtime_metadata(&"com.unity3d.player.UnityPlayer");
    il2cpp_codegen_initialize_runtime_metadata(&"GetMinBufferSize");
    il2cpp_codegen_initialize_runtime_metadata(&"Start");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] AndroidAudioInAEC constructor: calling Start java method failure");
    il2cpp_codegen_initialize_runtime_metadata(&"AECIsAvailable");
    il2cpp_codegen_initialize_runtime_metadata(&"com.exitgames.photon.audioinaec.AudioInAEC");
    il2cpp_codegen_initialize_runtime_metadata(&"GetSampleRate");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] AndroidAudioInAEC: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"currentActivity");
    Il2CppMethodInitialized_07544f0d = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).logger = logger;
  Il2CppCodeGenWriteBarrier(&(__this->fields).logger);
  pIStack_60 = (Il2CppObject *)logger;
  pPStack_40 = __this;
  pPVar10 = il2cpp_codegen_object_new
                      ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_AndroidAudioInAEC_DataCallback);
  if (Il2CppMethodInitialized_07544f11 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_AndroidJavaProxy);
    il2cpp_codegen_initialize_runtime_metadata(&"com.exitgames.photon.audioinaec.AudioInAEC$DataCallback");
    Il2CppMethodInitialized_07544f11 = '\x01';
  }
  if ((TypeInfo_UnityEngine_AndroidJavaProxy->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_AndroidJavaProxy);
  }
  UnityEngine_AndroidJavaProxy___ctor
            ((UnityEngine_AndroidJavaProxy_o *)pPVar10,"com.exitgames.photon.audioinaec.AudioInAEC$DataCallback",(MethodInfo *)0x0);
  targetAddress = &(__this->fields).callback;
  (__this->fields).callback = pPVar10;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar11 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar11);
  }
  pIVar11 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar11->_2).bitflags1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  pSVar13 = *(System_Object_array **)pIVar11->static_fields;
  pUVar12 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_AndroidJavaObject);
  UnityEngine_AndroidJavaObject___ctor(pUVar12,"com.exitgames.photon.audioinaec.AudioInAEC",pSVar13,(MethodInfo *)0x0);
  targetAddress_00 = &__this->fields;
  (__this->fields).audioIn = pUVar12;
  Il2CppCodeGenWriteBarrier(&targetAddress_00->audioIn);
  pUVar12 = targetAddress_00->audioIn;
  ppPStack_38 = targetAddress;
  pSVar13 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  iStack_64 = 0xac44;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
  if (pSVar13 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((int)pSVar13->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[0] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items);
  iStack_68 = 1;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_68);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[1] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 1);
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar8 = UnityEngine_AndroidJavaObject__Call_int_
                    (pUVar12,"GetMinBufferSize",pSVar13,
                     (MethodInfo_3350380 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_int);
  pSVar13 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
  uStack_71 = (undefined1)uStack_4c;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_71);
  if (pSVar13 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((int)pSVar13->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[0] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  pUVar12 = targetAddress_00->audioIn;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar11 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar11);
  }
  pIVar11 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar11->_2).bitflags1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  uStack_72 = UnityEngine_AndroidJavaObject__Call_bool_
                        (pUVar12,"AECIsAvailable",*(System_Object_array **)pIVar11->static_fields,
                         (MethodInfo_3350240 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_72);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[1] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 1);
  uStack_73 = (undefined1)uStack_50;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_73);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[2] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 2);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  pUVar12 = targetAddress_00->audioIn;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar11 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar11);
  }
  pIVar11 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar11->_2).bitflags1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  uStack_74 = UnityEngine_AndroidJavaObject__Call_bool_
                        (pUVar12,"AGCIsAvailable",*(System_Object_array **)pIVar11->static_fields,
                         (MethodInfo_3350240 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_74);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffc) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[3] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 3);
  uStack_75 = (undefined1)uStack_54;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_75);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 5) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[4] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 4);
  pMVar4 = MethodInfo_System_Array_Empty_object;
  pUVar12 = targetAddress_00->audioIn;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)pIVar11 + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar11);
  }
  pIVar11 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar11->_2).bitflags1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  uStack_76 = UnityEngine_AndroidJavaObject__Call_bool_
                        (pUVar12,"NSIsAvailable",*(System_Object_array **)pIVar11->static_fields,
                         (MethodInfo_3350240 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_76);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 6) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[5] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 5);
  iStack_6c = iVar8;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_6c);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 7) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[6] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 6);
  pSVar5 = "[PV] AndroidAudioInAEC: AndroidJavaObject created: aec: {0}/{1}, agc: {2}/{3}, ns: {4}/{5} minBufSize: {6}";
  if (pIStack_60 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar11 = pIStack_60->klass;
  uVar18 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar18 != 0) {
    pIVar3 = (pIVar11->_1).interfaceOffsets;
    lVar19 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar19) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar16 = pIVar11->vtable + (*(int *)((long)&pIVar3->offset + lVar19) + 2);
        goto label_05820e57;
      }
      lVar19 = lVar19 + 0x10;
    } while (uVar18 * 0x10 != lVar19);
  }
  pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                      (pIStack_60,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05820e57:
  (*pVVar16->methodPtr)(pIStack_60,pSVar5,pSVar13,pVVar16->method);
  pUVar12 = (UnityEngine_AndroidJavaObject_o *)
            il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_AndroidJavaClass);
  UnityEngine_AndroidJavaClass___ctor
            ((UnityEngine_AndroidJavaClass_o *)pUVar12,"com.unity3d.player.UnityPlayer",(MethodInfo *)0x0);
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar14 = UnityEngine_AndroidJavaObject__GetStatic_object_
                      (pUVar12,"currentActivity",
                       (MethodInfo_3351450 *)
                       MethodInfo_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject);
  pUVar12 = targetAddress_00->audioIn;
  pSVar13 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,8);
  if (pSVar13 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((int)pSVar13->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[0] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items);
  pPVar10 = *ppPStack_38;
  if ((pPVar10 != (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *)0x0) &&
     (pIVar14 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar10,(((pSVar13->obj).klass)->_1).element_class),
     pIVar14 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[1] = (Il2CppObject *)pPVar10;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 1);
  uStack_70 = 0xac44;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_70);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[2] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 2);
  iStack_44 = 1;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_44);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffc) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[3] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 3);
  iStack_48 = iVar8 << 2;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_48);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 5) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[4] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 4);
  uStack_77 = (undefined1)uStack_4c;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_77);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 6) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[5] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 5);
  uStack_78 = (undefined1)uStack_50;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_78);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 7) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[6] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 6);
  uStack_79 = (undefined1)uStack_54;
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_79);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffff8) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[7] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 7);
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar7 = UnityEngine_AndroidJavaObject__Call_bool_
                    (pUVar12,"Start",pSVar13,
                     (MethodInfo_3350240 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
  pPVar6 = pPStack_40;
  pMVar4 = MethodInfo_System_Array_Empty_object;
  if (!bVar7) {
    targetAddress_01 = &(pPStack_40->fields)._Error_k__BackingField;
    (pPStack_40->fields)._Error_k__BackingField = "[PV] AndroidAudioInAEC constructor: calling Start java method failure";
    Il2CppCodeGenWriteBarrier(targetAddress_01);
    pIVar14 = pIStack_60;
    pIVar15 = SZArrayNew(TypeInfo_object_array,1);
    if (pIVar15 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar11 = (Il2CppClass *)*targetAddress_01;
    if ((pIVar11 != (Il2CppClass *)0x0) &&
       (pIVar17 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(pIVar15->klass->_1).element_class),
       pIVar17 == (Il2CppObject *)0x0)) {
      pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
    }
    if (*(int *)&pIVar15[1].monitor == 0) {
      ThrowIndexOutOfRangeException();
    }
    pIVar15[2].klass = pIVar11;
    Il2CppCodeGenWriteBarrier(&pIVar15[2].klass);
    pSVar5 = "[PV] AndroidAudioInAEC: {0}";
    pIVar11 = pIVar14->klass;
    uVar18 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar18 != 0) {
      pIVar3 = (pIVar11->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar19) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar16 = pIVar11->vtable + *(int *)((long)&pIVar3->offset + lVar19);
          goto label_058214e0;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar18 * 0x10 != lVar19);
    }
    pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0)
    ;
label_058214e0:
    (*pVVar16->methodPtr)(pIVar14,pSVar5,pIVar15,pVVar16->method);
    return;
  }
  pUVar12 = targetAddress_00->audioIn;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar4->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar11->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar11->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar11);
  }
  pIVar11 = (pMVar4->field7_0x38).rgctx_data[2].klass;
  if (((pIVar11->_2).bitflags1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
  }
  if (pUVar12 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar9 = UnityEngine_AndroidJavaObject__Call_int_
                    (pUVar12,"GetSampleRate",*(System_Object_array **)pIVar11->static_fields,
                     (MethodInfo_3350380 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_int);
  (pPVar6->fields).audioInSampleRate = iVar9;
  pSVar13 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  uStack_70 = CONCAT31(uStack_70._1_3_,bVar7);
  pIVar14 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_70);
  if (pSVar13 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((int)pSVar13->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[0] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items);
  iStack_64 = (pPVar6->fields).audioInSampleRate;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_64);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[1] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 1);
  iStack_68 = 1;
  pIVar14 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_68);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (pIVar15 = il2cpp_vm_Object_IsInst(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
     pIVar15 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((uint)pSVar13->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[2] = pIVar14;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 2);
  pIVar14 = pIStack_60;
  iStack_6c = iVar8 << 2;
  pIVar15 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_6c);
  if ((pIVar15 != (Il2CppObject *)0x0) &&
     (pIVar17 = il2cpp_vm_Object_IsInst(pIVar15,(((pSVar13->obj).klass)->_1).element_class),
     pIVar17 == (Il2CppObject *)0x0)) {
    pIVar14 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar14,(MethodInfo *)0x0);
  }
  if ((pSVar13->max_length & 0xfffffffc) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[3] = pIVar15;
  Il2CppCodeGenWriteBarrier(pSVar13->m_Items + 3);
  pSVar5 = "[PV] AndroidAudioInAEC: AndroidJavaObject started: {0}, sampling rate: {1}, channels: {2}, record buffer size: {3}";
  pIVar11 = pIVar14->klass;
  uVar18 = (ulong)(pIVar11->_2).interface_offsets_count;
  if (uVar18 != 0) {
    pIVar3 = (pIVar11->_1).interfaceOffsets;
    lVar19 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar19) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar16 = pIVar11->vtable + (*(int *)((long)&pIVar3->offset + lVar19) + 2);
        goto label_05821508;
      }
      lVar19 = lVar19 + 0x10;
    } while (uVar18 * 0x10 != lVar19);
  }
  pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05821508:
  (*pVVar16->methodPtr)(pIVar14,pSVar5,pSVar13,pVVar16->method);
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$SetCallback
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC__SetCallback (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, System_Action_short____o* callback, Photon_Voice_ObjectFactory_short____int__o* bufferFactory, const MethodInfo* method);
// 0x5821930
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58219ed: nop dword ptr [rax]
// asm:   0x5821bbc: nop dword ptr [rax]

void Photon_Voice_Unity_AndroidAudioInAEC__SetCallback
               (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,System_Action_short____o *callback,
               Photon_Voice_ObjectFactory_short____int__o *bufferFactory,MethodInfo *method)

{
  System_String_o **targetAddress;
  Photon_Voice_ObjectFactory_short____int__c *pPVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *pPVar3;
  UnityEngine_AndroidJavaObject_o *pUVar4;
  Il2CppClass *pIVar5;
  System_String_o *tag;
  bool bVar6;
  int32_t size;
  VirtualInvokeData *pVVar7;
  intptr_t iVar8;
  intptr_t obj;
  UnityEngine_jvalue_array *args;
  Il2CppObject *message;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f0e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ObjectFactory_short_array_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"([S)Z");
    il2cpp_codegen_initialize_runtime_metadata(&"SetBuffer");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] AndroidAudioInAEC: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"AndroidAudioInAEC.SetCallback(): calling SetBuffer java method failure");
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_jvalue_array);
    Il2CppMethodInitialized_07544f0e = '\x01';
  }
  if ((__this->fields)._Error_k__BackingField == (System_String_o *)0x0) {
    if (bufferFactory == (Photon_Voice_ObjectFactory_short____int__o *)0x0) goto label_05821c13;
    pPVar1 = bufferFactory->klass;
    uVar11 = (ulong)(pPVar1->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar2 = (pPVar1->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Voice_ObjectFactory_short____int__c **)((long)&pIVar2->interfaceType + lVar12) ==
            TypeInfo_Photon_Voice_ObjectFactory_short_array_int) {
          pVVar7 = pPVar1->vtable + *(int *)((long)&pIVar2->offset + lVar12);
          goto label_05821a21;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)bufferFactory,
                        (Il2CppClass *)TypeInfo_Photon_Voice_ObjectFactory_short_array_int,0);
label_05821a21:
    size = (*pVVar7->methodPtr)((Il2CppObject *)bufferFactory,pVVar7->method);
    iVar8 = UnityEngine_AndroidJNI__NewShortArray(size,(MethodInfo *)0x0);
    iVar8 = UnityEngine_AndroidJNI__NewGlobalRef(iVar8,(MethodInfo *)0x0);
    (__this->fields).javaBuf = iVar8;
    pPVar3 = (__this->fields).callback;
    if (pPVar3 == (Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_o *)0x0) goto label_05821c13;
    (pPVar3->fields).callback = callback;
    Il2CppCodeGenWriteBarrier(&(pPVar3->fields).callback);
    (pPVar3->fields).javaBuf = iVar8;
    pUVar4 = (__this->fields).audioIn;
    if (pUVar4 == (UnityEngine_AndroidJavaObject_o *)0x0) goto label_05821c13;
    iVar8 = UnityEngine_AndroidJavaObject__GetRawClass(pUVar4,(MethodInfo *)0x0);
    iVar8 = UnityEngine_AndroidJNI__GetMethodID
                      (iVar8,"SetBuffer","([S)Z",(MethodInfo *)0x0);
    pUVar4 = (__this->fields).audioIn;
    if (pUVar4 == (UnityEngine_AndroidJavaObject_o *)0x0) goto label_05821c13;
    obj = UnityEngine_AndroidJavaObject__GetRawObject(pUVar4,(MethodInfo *)0x0);
    args = (UnityEngine_jvalue_array *)SZArrayNew(TypeInfo_UnityEngine_jvalue_array,1);
    if (args == (UnityEngine_jvalue_array *)0x0) goto label_05821c13;
    if ((int)args->max_length == 0) goto label_05821c18;
    targetAddress = &(__this->fields)._Error_k__BackingField;
    args->m_Items[0].fields._overlap_0._at_j.j = (__this->fields).javaBuf;
    bVar6 = UnityEngine_AndroidJNI__CallBooleanMethod(obj,iVar8,args,(MethodInfo *)0x0);
    if (!bVar6) {
      *targetAddress = "AndroidAudioInAEC.SetCallback(): calling SetBuffer java method failure";
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
    if (*targetAddress == (System_String_o *)0x0) {
      return;
    }
  }
  pIVar10 = (Il2CppObject *)(__this->fields).logger;
  message = SZArrayNew(TypeInfo_object_array,1);
  if (message != (Il2CppObject *)0x0) {
    pIVar5 = (Il2CppClass *)(__this->fields)._Error_k__BackingField;
    if (pIVar5 != (Il2CppClass *)0x0) {
      pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar5,(message->klass->_1).element_class);
      if (pIVar9 == (Il2CppObject *)0x0) {
        pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
      }
    }
    if (*(int *)&message[1].monitor == 0) {
label_05821c18:
      ThrowIndexOutOfRangeException();
    }
    message[2].klass = pIVar5;
    Il2CppCodeGenWriteBarrier(&message[2].klass);
    tag = "[PV] AndroidAudioInAEC: {0}";
    if (pIVar10 != (Il2CppObject *)0x0) {
      pIVar5 = pIVar10->klass;
      uVar11 = (ulong)(pIVar5->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar2 = (pIVar5->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar12) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar7 = pIVar5->vtable + *(int *)((long)&pIVar2->offset + lVar12);
            goto label_05821bed;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar11 * 0x10 != lVar12);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar10,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05821bed:
      (*pVVar7->methodPtr)(pIVar10,tag,message,pVVar7->method);
      return;
    }
  }
label_05821c13:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.AndroidAudioInAEC$$get_Channels
// il2cpp: int32_t Photon_Voice_Unity_AndroidAudioInAEC__get_Channels (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, const MethodInfo* method);
// 0x5821920

int32_t Photon_Voice_Unity_AndroidAudioInAEC__get_Channels
                  (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,MethodInfo *method)

{
  return 1;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_Unity_AndroidAudioInAEC__get_SamplingRate (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, const MethodInfo* method);
// 0x5821c60

int32_t Photon_Voice_Unity_AndroidAudioInAEC__get_SamplingRate
                  (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,MethodInfo *method)

{
  return (__this->fields).audioInSampleRate;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$get_Error
// il2cpp: System_String_o* Photon_Voice_Unity_AndroidAudioInAEC__get_Error (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, const MethodInfo* method);
// 0x5821c70

System_String_o *
Photon_Voice_Unity_AndroidAudioInAEC__get_Error
          (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$set_Error
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC__set_Error (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5821c80

void Photon_Voice_Unity_AndroidAudioInAEC__set_Error
               (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$Reset
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC__Reset (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, const MethodInfo* method);
// 0x5821c90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5821d77: jmp 0x5821d0a

void Photon_Voice_Unity_AndroidAudioInAEC__Reset
               (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  UnityEngine_AndroidJavaObject_o *__this_00;
  MethodInfo *pMVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544f0f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&"Reset");
    Il2CppMethodInitialized_07544f0f = '\x01';
  }
  pMVar3 = MethodInfo_System_Array_Empty_object;
  __this_00 = (__this->fields).audioIn;
  if (__this_00 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    return;
  }
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar4 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar4);
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  UnityEngine_AndroidJavaObject__Call
            (__this_00,"Reset",*(System_Object_array **)pIVar4->static_fields,(MethodInfo *)0x0)
  ;
  return;
}


// Photon.Voice.Unity.AndroidAudioInAEC$$Dispose
// il2cpp: void Photon_Voice_Unity_AndroidAudioInAEC__Dispose (Photon_Voice_Unity_AndroidAudioInAEC_o* __this, const MethodInfo* method);
// 0x5821d80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5821e7b: jmp 0x5821e06

void Photon_Voice_Unity_AndroidAudioInAEC__Dispose
               (Photon_Voice_Unity_AndroidAudioInAEC_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  UnityEngine_AndroidJavaObject_o *__this_00;
  MethodInfo *pMVar3;
  Il2CppClass *pIVar4;
  
  if (Il2CppMethodInitialized_07544f10 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&"Stop");
    Il2CppMethodInitialized_07544f10 = '\x01';
  }
  pMVar3 = MethodInfo_System_Array_Empty_object;
  __this_00 = (__this->fields).audioIn;
  if (__this_00 == (UnityEngine_AndroidJavaObject_o *)0x0) {
    return;
  }
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar4 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (pIVar4->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar4);
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  UnityEngine_AndroidJavaObject__Call_bool_
            (__this_00,"Stop",*(System_Object_array **)pIVar4->static_fields,
             (MethodInfo_3350240 *)MethodInfo_UnityEngine_AndroidJavaObject_Call_bool);
  return;
}


