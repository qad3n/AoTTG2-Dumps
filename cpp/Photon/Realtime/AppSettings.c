// Type: Photon.Realtime.AppSettings
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/AppSettings.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/AppSettings.cs
// --------------------------------

// Photon.Realtime.AppSettings$$get_IsMasterServerAddress
// il2cpp: bool Photon_Realtime_AppSettings__get_IsMasterServerAddress (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a61f0

bool Photon_Realtime_AppSettings__get_IsMasterServerAddress
               (Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  return (__this->fields).UseNameServer == false;
}


// Photon.Realtime.AppSettings$$get_IsBestRegion
// il2cpp: bool Photon_Realtime_AppSettings__get_IsBestRegion (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a6200

bool Photon_Realtime_AppSettings__get_IsBestRegion(Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if ((__this->fields).UseNameServer == false) {
    return false;
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields).FixedRegion,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Realtime.AppSettings$$get_IsDefaultNameServer
// il2cpp: bool Photon_Realtime_AppSettings__get_IsDefaultNameServer (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a6220

bool Photon_Realtime_AppSettings__get_IsDefaultNameServer
               (Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if ((__this->fields).UseNameServer == false) {
    return false;
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields).Server,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Realtime.AppSettings$$get_IsDefaultPort
// il2cpp: bool Photon_Realtime_AppSettings__get_IsDefaultPort (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a6240

bool Photon_Realtime_AppSettings__get_IsDefaultPort(Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  return (__this->fields).Port < 1;
}


// Photon.Realtime.AppSettings$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_AppSettings__ToStringFull (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a6250
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a646d: jmp 0x57a6518
// asm:   0x57a6566: jmp 0x57a6611
// asm:   0x57a665c: jmp 0x57a6707
// asm:   0x57a6751: jmp 0x57a6793
// asm:   0x57a68ac: jmp 0x57a68e8
// asm:   0x57a6938: jmp 0x57a696a
// asm:   0x57a69ab: jmp 0x57a69e7

System_String_o *
Photon_Realtime_AppSettings__ToStringFull(Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544aa7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthModeOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Chat: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Port: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Realtime/PUN: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Fusion: ");
    il2cpp_codegen_initialize_runtime_metadata(&"AppVersion: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Server: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Voice: ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"UseNameServer: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Fixed Region: ");
    il2cpp_codegen_initialize_runtime_metadata(&"appId {0}{1}{2}{3}use ns: {4}, reg: {5}, {9}, {6}{7}{8}auth: {10}");
    il2cpp_codegen_initialize_runtime_metadata(&"Proxy: ");
    Il2CppMethodInitialized_07544aa7 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,0xc);
  bVar1 = System_String__IsNullOrEmpty((__this->fields).AppIdRealtime,(MethodInfo *)0x0);
  pSVar5 = "appId {0}{1}{2}{3}use ns: {4}, reg: {5}, {9}, {6}{7}{8}auth: {10}";
  if (bVar1) {
    pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  else {
    pSVar3 = (__this->fields).AppIdRealtime;
    if (Il2CppMethodInitialized_07544aa8 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&"***");
      Il2CppMethodInitialized_07544aa8 = '\x01';
    }
    bVar1 = System_String__IsNullOrEmpty(pSVar3,(MethodInfo *)0x0);
    if (!bVar1) {
      if (pSVar3 == (System_String_o *)0x0) goto label_057a6ada;
      if (7 < (pSVar3->fields)._stringLength) {
        pSVar3 = System_String__Substring_53042f0(pSVar3,0,8,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat_52f0320(pSVar3,"***",(MethodInfo *)0x0);
      }
    }
    pSVar3 = System_String__Concat_5301f10
                       ("Realtime/PUN: ",pSVar3,", ",(MethodInfo *)0x0);
  }
  if (args == (System_Object_array *)0x0) {
label_057a6ada:
    ThrowNullReferenceException();
  }
  if ((pSVar3 != (System_String_o *)0x0) &&
     (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
     pIVar2 == (Il2CppObject *)0x0)) {
label_057a6acb:
    pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    bVar1 = System_String__IsNullOrEmpty((__this->fields).AppIdFusion,(MethodInfo *)0x0);
    if (bVar1) {
      pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    }
    else {
      pSVar3 = (__this->fields).AppIdFusion;
      if (Il2CppMethodInitialized_07544aa8 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&"***");
        Il2CppMethodInitialized_07544aa8 = '\x01';
      }
      bVar1 = System_String__IsNullOrEmpty(pSVar3,(MethodInfo *)0x0);
      if (!bVar1) {
        if (pSVar3 == (System_String_o *)0x0) goto label_057a6ada;
        if (7 < (pSVar3->fields)._stringLength) {
          pSVar3 = System_String__Substring_53042f0(pSVar3,0,8,(MethodInfo *)0x0);
          pSVar3 = System_String__Concat_52f0320(pSVar3,"***",(MethodInfo *)0x0);
        }
      }
      pSVar3 = System_String__Concat_5301f10
                         ("Fusion: ",pSVar3,", ",(MethodInfo *)0x0);
    }
    if ((pSVar3 != (System_String_o *)0x0) &&
       (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
       pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      bVar1 = System_String__IsNullOrEmpty((__this->fields).AppIdChat,(MethodInfo *)0x0);
      if (bVar1) {
        pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
      }
      else {
        pSVar3 = (__this->fields).AppIdChat;
        if (Il2CppMethodInitialized_07544aa8 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&"***");
          Il2CppMethodInitialized_07544aa8 = '\x01';
        }
        bVar1 = System_String__IsNullOrEmpty(pSVar3,(MethodInfo *)0x0);
        if (!bVar1) {
          if (pSVar3 == (System_String_o *)0x0) goto label_057a6ada;
          if (7 < (pSVar3->fields)._stringLength) {
            pSVar3 = System_String__Substring_53042f0(pSVar3,0,8,(MethodInfo *)0x0);
            pSVar3 = System_String__Concat_52f0320(pSVar3,"***",(MethodInfo *)0x0);
          }
        }
        pSVar3 = System_String__Concat_5301f10
                           ("Chat: ",pSVar3,", ",(MethodInfo *)0x0);
      }
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        bVar1 = System_String__IsNullOrEmpty((__this->fields).AppIdVoice,(MethodInfo *)0x0);
        if (bVar1) {
          pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
        }
        else {
          pSVar3 = (__this->fields).AppIdVoice;
          if (Il2CppMethodInitialized_07544aa8 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&"***");
            Il2CppMethodInitialized_07544aa8 = '\x01';
          }
          bVar1 = System_String__IsNullOrEmpty(pSVar3,(MethodInfo *)0x0);
          if (!bVar1) {
            if (pSVar3 == (System_String_o *)0x0) goto label_057a6ada;
            if (7 < (pSVar3->fields)._stringLength) {
              pSVar3 = System_String__Substring_53042f0(pSVar3,0,8,(MethodInfo *)0x0);
              pSVar3 = System_String__Concat_52f0320(pSVar3,"***",(MethodInfo *)0x0);
            }
          }
          pSVar3 = System_String__Concat_5301f10
                             ("Voice: ",pSVar3,", ",(MethodInfo *)0x0);
        }
        if ((pSVar3 != (System_String_o *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = (Il2CppObject *)pSVar3;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          bVar1 = System_String__IsNullOrEmpty((__this->fields).AppVersion,(MethodInfo *)0x0);
          if (bVar1) {
            pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
          }
          else {
            pSVar3 = System_String__Concat_5301f10
                               ("AppVersion: ",(__this->fields).AppVersion,", ",
                                (MethodInfo *)0x0);
          }
          if ((pSVar3 != (System_String_o *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class)
             , pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = (Il2CppObject *)pSVar3;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075566f0);
            }
            pSVar3 = System_Boolean__ToString(&(__this->fields).UseNameServer,(MethodInfo *)0x0);
            pSVar3 = System_String__Concat_5301f10
                               ("UseNameServer: ",pSVar3,", ",(MethodInfo *)0x0);
            if ((pSVar3 != (System_String_o *)0x0) &&
               (pIVar2 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
               pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
            if (5 < (uint)args->max_length) {
              args->m_Items[5] = (Il2CppObject *)pSVar3;
              Il2CppCodeGenWriteBarrier(args->m_Items + 5);
              pSVar3 = System_String__Concat_5301f10
                                 ("Fixed Region: ",(__this->fields).FixedRegion,", ",
                                  (MethodInfo *)0x0);
              if ((pSVar3 != (System_String_o *)0x0) &&
                 (pIVar2 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                 pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
              if (6 < (uint)args->max_length) {
                args->m_Items[6] = (Il2CppObject *)pSVar3;
                Il2CppCodeGenWriteBarrier(args->m_Items + 6);
                bVar1 = System_String__IsNullOrEmpty((__this->fields).Server,(MethodInfo *)0x0);
                if (bVar1) {
                  pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
                }
                else {
                  pSVar3 = System_String__Concat_5301f10
                                     ("Server: ",(__this->fields).Server,", ",
                                      (MethodInfo *)0x0);
                }
                if ((pSVar3 != (System_String_o *)0x0) &&
                   (pIVar2 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                   pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
                if ((args->max_length & 0xfffffff8) != 0) {
                  args->m_Items[7] = (Il2CppObject *)pSVar3;
                  Il2CppCodeGenWriteBarrier(args->m_Items + 7);
                  if ((__this->fields).Port < 1) {
                    pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
                  }
                  else {
                    pSVar3 = System_Int32__ToString(&(__this->fields).Port,(MethodInfo *)0x0);
                    pSVar3 = System_String__Concat_5301f10
                                       ("Port: ",pSVar3,", ",(MethodInfo *)0x0);
                  }
                  if ((pSVar3 != (System_String_o *)0x0) &&
                     (pIVar2 = il2cpp_vm_Object_IsInst
                                         ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                     pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
                  if (8 < (uint)args->max_length) {
                    args->m_Items[8] = (Il2CppObject *)pSVar3;
                    Il2CppCodeGenWriteBarrier(args->m_Items + 8);
                    bVar1 = System_String__IsNullOrEmpty((__this->fields).ProxyServer,(MethodInfo *)0x0);
                    if (bVar1) {
                      pSVar3 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
                    }
                    else {
                      pSVar3 = System_String__Concat_5301f10
                                         ("Proxy: ",(__this->fields).ProxyServer,
                                          ", ",(MethodInfo *)0x0);
                    }
                    if ((pSVar3 != (System_String_o *)0x0) &&
                       (pIVar2 = il2cpp_vm_Object_IsInst
                                           ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
                       pIVar2 == (Il2CppObject *)0x0)) goto label_057a6acb;
                    if (9 < (uint)args->max_length) {
                      args->m_Items[9] = (Il2CppObject *)pSVar3;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 9);
                      uStack_38._0_4_ = CONCAT13((__this->fields).Protocol,(undefined3)uStack_38);
                      pIVar2 = il2cpp_vm_Object_Box
                                         ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ConnectionProtocol,
                                          (void *)((long)&uStack_38 + 3));
                      if ((pIVar2 != (Il2CppObject *)0x0) &&
                         (pIVar4 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class),
                         pIVar4 == (Il2CppObject *)0x0)) goto label_057a6acb;
                      if (10 < (uint)args->max_length) {
                        args->m_Items[10] = pIVar2;
                        Il2CppCodeGenWriteBarrier(args->m_Items + 10);
                        uStack_38 = CONCAT44((__this->fields).AuthMode,(undefined4)uStack_38);
                        pIVar2 = il2cpp_vm_Object_Box
                                           ((Il2CppClass *)TypeInfo_Photon_Realtime_AuthModeOption,
                                            (void *)((long)&uStack_38 + 4));
                        if ((pIVar2 != (Il2CppObject *)0x0) &&
                           (pIVar4 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class),
                           pIVar4 == (Il2CppObject *)0x0)) goto label_057a6acb;
                        if (0xb < (uint)args->max_length) {
                          args->m_Items[0xb] = pIVar2;
                          Il2CppCodeGenWriteBarrier(args->m_Items + 0xb);
                          pSVar5 = System_String__Format_5302cf0(pSVar5,args,(MethodInfo *)0x0);
                          return pSVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.AppSettings$$IsAppId
// il2cpp: bool Photon_Realtime_AppSettings__IsAppId (System_String_o* val, const MethodInfo* method);
// 0x57a6b50
// eh: try 0x57a6b5f..0x57a6b69 -> pad 0x57a6b71 catch Il2CppExceptionWrapper, cleanup [managed catch: runtime default class]
// eh: try 0x57a6b95..0x57a6bcc -> pad 0x57a6bcc (+1 call sites) cleanup
// eh: try 0x57a6bcf..0x57a6bd4 -> pad 0x57a6bdc catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a6b71: mov rbx, rax
// asm:   0x57a6b74: cmp edx, 1
// asm:   0x57a6b77: jne 0x57a6bd4
// asm:   0x57a6b79: mov rdi, rbx
// asm:   0x57a6b7c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a6b81: mov rbx, rax
// asm:   0x57a6b84: lea rax, [rip + 0x1dafb3d]
// asm:   0x57a6b8b: mov rdi, qword ptr [rax + 0x10]
// asm:   0x57a6b8f: mov rax, qword ptr [rbx]
// asm:   0x57a6b92: mov rsi, qword ptr [rax]
// asm:   0x57a6b95: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57a6b9a: test al, al
// asm:   0x57a6b9c: je 0x57a6bab
// asm:   0x57a6b9e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a6ba3: xor eax, eax
// asm:   0x57a6ba5: add rsp, 0x10
// asm:   0x57a6ba9: pop rbx
// asm:   0x57a6baa: ret 
// asm:   0x57a6bab: mov edi, 8
// asm:   0x57a6bb0: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57a6bb5: mov rcx, qword ptr [rbx]
// asm:   0x57a6bb8: mov qword ptr [rax], rcx
// asm:   0x57a6bbb: lea rsi, [rip + 0x168693e]
// asm:   0x57a6bc2: mov rdi, rax
// asm:   0x57a6bc5: xor edx, edx
// asm:   0x57a6bc7: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57a6bcc: mov rbx, rax
// asm:   0x57a6bcf: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a6bd4: mov rdi, rbx
// asm:   0x57a6bd7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a6bdc: mov rdi, rax
// asm:   0x57a6bdf: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_AppSettings__IsAppId(System_String_o *val,MethodInfo *method)

{
  System_Guid_Fields local_18;
  
  local_18._a = 0;
  local_18._b = 0;
  local_18._c = 0;
  local_18._d = 0;
  local_18._e = 0;
  local_18._f = 0;
  local_18._g = 0;
  local_18._h = 0;
  local_18._i = 0;
  local_18._j = 0;
  local_18._k = 0;
  System_Guid___ctor_54b19d0((System_Guid_o *)&local_18,val,(MethodInfo *)0x0);
  return true;
}


// Photon.Realtime.AppSettings$$HideAppId
// il2cpp: System_String_o* Photon_Realtime_AppSettings__HideAppId (Photon_Realtime_AppSettings_o* __this, System_String_o* appId, const MethodInfo* method);
// 0x57a6ae0

System_String_o *
Photon_Realtime_AppSettings__HideAppId
          (Photon_Realtime_AppSettings_o *__this,System_String_o *appId,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544aa8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"***");
    Il2CppMethodInitialized_07544aa8 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty(appId,(MethodInfo *)0x0);
  if (!bVar1) {
    if (appId == (System_String_o *)0x0) {
      ThrowNullReferenceException();
    }
    if (7 < (appId->fields)._stringLength) {
      pSVar2 = System_String__Substring_53042f0(appId,0,8,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat_52f0320(pSVar2,"***",(MethodInfo *)0x0);
      return pSVar2;
    }
  }
  return appId;
}


// Photon.Realtime.AppSettings$$CopyTo
// il2cpp: Photon_Realtime_AppSettings_o* Photon_Realtime_AppSettings__CopyTo (Photon_Realtime_AppSettings_o* __this, Photon_Realtime_AppSettings_o* d, const MethodInfo* method);
// 0x57a6bf0

Photon_Realtime_AppSettings_o *
Photon_Realtime_AppSettings__CopyTo
          (Photon_Realtime_AppSettings_o *__this,Photon_Realtime_AppSettings_o *d,MethodInfo *method)

{
  if (d == (Photon_Realtime_AppSettings_o *)0x0) {
    ThrowNullReferenceException();
  }
  (d->fields).AppIdRealtime = (__this->fields).AppIdRealtime;
  Il2CppCodeGenWriteBarrier(&(d->fields).AppIdRealtime);
  (d->fields).AppIdFusion = (__this->fields).AppIdFusion;
  Il2CppCodeGenWriteBarrier(&(d->fields).AppIdFusion);
  (d->fields).AppIdChat = (__this->fields).AppIdChat;
  Il2CppCodeGenWriteBarrier(&(d->fields).AppIdChat);
  (d->fields).AppIdVoice = (__this->fields).AppIdVoice;
  Il2CppCodeGenWriteBarrier(&(d->fields).AppIdVoice);
  (d->fields).AppVersion = (__this->fields).AppVersion;
  Il2CppCodeGenWriteBarrier(&(d->fields).AppVersion);
  (d->fields).UseNameServer = (__this->fields).UseNameServer;
  (d->fields).FixedRegion = (__this->fields).FixedRegion;
  Il2CppCodeGenWriteBarrier(&(d->fields).FixedRegion);
  (d->fields).BestRegionSummaryFromStorage = (__this->fields).BestRegionSummaryFromStorage;
  Il2CppCodeGenWriteBarrier(&(d->fields).BestRegionSummaryFromStorage);
  (d->fields).Server = (__this->fields).Server;
  Il2CppCodeGenWriteBarrier(&(d->fields).Server);
  (d->fields).Port = (__this->fields).Port;
  (d->fields).ProxyServer = (__this->fields).ProxyServer;
  Il2CppCodeGenWriteBarrier(&(d->fields).ProxyServer);
  (d->fields).Protocol = (__this->fields).Protocol;
  (d->fields).AuthMode = (__this->fields).AuthMode;
  (d->fields).EnableLobbyStatistics = (__this->fields).EnableLobbyStatistics;
  (d->fields).NetworkLogging = (__this->fields).NetworkLogging;
  (d->fields).EnableProtocolFallback = (__this->fields).EnableProtocolFallback;
  return d;
}


// Photon.Realtime.AppSettings$$.ctor
// il2cpp: void Photon_Realtime_AppSettings___ctor (Photon_Realtime_AppSettings_o* __this, const MethodInfo* method);
// 0x57a6cf0

void Photon_Realtime_AppSettings___ctor(Photon_Realtime_AppSettings_o *__this,MethodInfo *method)

{
  (__this->fields).UseNameServer = true;
  (__this->fields).EnableProtocolFallback = true;
  (__this->fields).NetworkLogging = 1;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


