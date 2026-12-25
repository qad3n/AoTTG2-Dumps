// Type: Photon.Realtime.MonoBehaviourEmpty
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/MonoBehaviourEmpty.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// --------------------------------

// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$.ctor
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d___ctor (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, int32_t __1__state, const MethodInfo* method);
// 0x57c0620

void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d___ctor
               (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
                *__this,int32_t __1__state,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  return;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.IDisposable.Dispose
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_IDisposable_Dispose (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, const MethodInfo* method);
// 0x57c0640

void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_IDisposable_Dispose
               (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
                *__this,MethodInfo *method)

{
  return;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$MoveNext
// il2cpp: bool Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__MoveNext (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, const MethodInfo* method);
// 0x57c0650

bool Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__MoveNext
               (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
                *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *pPVar2;
  Photon_Realtime_MonoBehaviourEmpty_o *__this_00;
  UnityEngine_Object_o *obj;
  
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pPVar2 == (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *)0x0) {
label_057c0700:
      ThrowNullReferenceException();
    }
    (__this->fields).__2__current = (Il2CppObject *)(pPVar2->fields).coroutine;
    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
    (__this->fields).__1__state = 1;
  }
  else if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pPVar2 == (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *)0x0) ||
       (__this_00 = (pPVar2->fields).__4__this, __this_00 == (Photon_Realtime_MonoBehaviourEmpty_o *)0x0))
    goto label_057c0700;
    if (Il2CppMethodInitialized_07544b6f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
      Il2CppMethodInitialized_07544b6f = '\x01';
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  }
  return iVar1 == 0;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
// il2cpp: Il2CppObject* Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_Generic_IEnumerator_System_Object__get_Current (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, const MethodInfo* method);
// 0x57c0710

Il2CppObject *
Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_Generic_IEnumerator_System_Object__get_Current
          (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
           *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_Reset (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, const MethodInfo* method);
// 0x57c0720

void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_Reset
               (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
                *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&
                  MethodInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d_Sy
                 );
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0.<<StartCoroutineAndDestroy>g__Routine|0>d$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_get_Current (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o* __this, const MethodInfo* method);
// 0x57c0760

Il2CppObject *
Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_get_Current
          (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
           *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0$$.ctor
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___ctor (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o* __this, const MethodInfo* method);
// 0x57c0590

void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___ctor
               (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.MonoBehaviourEmpty.<>c__DisplayClass6_0$$<StartCoroutineAndDestroy>g__Routine|0
// il2cpp: System_Collections_IEnumerator_o* Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0 (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o* __this, const MethodInfo* method);
// 0x57c05a0

System_Collections_IEnumerator_o *
Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0
          (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
  *__this_00;
  
  if (Il2CppMethodInitialized_07544b71 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d
              );
    Il2CppMethodInitialized_07544b71 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d
                        );
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_IEnumerator_o *)__this_00;
}


// Photon.Realtime.MonoBehaviourEmpty$$BuildInstance
// il2cpp: Photon_Realtime_MonoBehaviourEmpty_o* Photon_Realtime_MonoBehaviourEmpty__BuildInstance (System_String_o* id, const MethodInfo* method);
// 0x57be4a0

Photon_Realtime_MonoBehaviourEmpty_o *
Photon_Realtime_MonoBehaviourEmpty__BuildInstance(System_String_o *id,MethodInfo *method)

{
  UnityEngine_Object_o *target;
  Photon_Realtime_MonoBehaviourEmpty_o *pPVar1;
  
  if (Il2CppMethodInitialized_07544b6e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_AddComponent_MonoBehaviourEmpty);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"MonoBehaviourEmpty");
    Il2CppMethodInitialized_07544b6e = '\x01';
  }
  if (id == (System_String_o *)0x0) {
    id = "MonoBehaviourEmpty";
  }
  target = (UnityEngine_Object_o *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
  UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)target,id,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
  if (target == (UnityEngine_Object_o *)0x0) {
    ThrowNullReferenceException();
  }
  pPVar1 = UnityEngine_GameObject__AddComponent_object_
                     ((UnityEngine_GameObject_o *)target,
                      (MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_MonoBehaviourEmpty)
  ;
  return pPVar1;
}


// Photon.Realtime.MonoBehaviourEmpty$$SelfDestroy
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty__SelfDestroy (Photon_Realtime_MonoBehaviourEmpty_o* __this, const MethodInfo* method);
// 0x57be440

void Photon_Realtime_MonoBehaviourEmpty__SelfDestroy
               (Photon_Realtime_MonoBehaviourEmpty_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *obj;
  
  if (Il2CppMethodInitialized_07544b6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544b6f = '\x01';
  }
  obj = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.MonoBehaviourEmpty$$Update
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty__Update (Photon_Realtime_MonoBehaviourEmpty_o* __this, const MethodInfo* method);
// 0x57c03d0

void Photon_Realtime_MonoBehaviourEmpty__Update
               (Photon_Realtime_MonoBehaviourEmpty_o *__this,MethodInfo *method)

{
  Photon_Realtime_RegionHandler_o **targetAddress;
  System_Action_RegionHandler__o **targetAddress_00;
  Photon_Realtime_RegionHandler_o *pPVar1;
  System_Action_RegionHandler__o *pSVar2;
  UnityEngine_Object_o *obj;
  
  pPVar1 = (__this->fields).obj;
  if (pPVar1 == (Photon_Realtime_RegionHandler_o *)0x0) {
    return;
  }
  pSVar2 = (__this->fields).onCompleteCall;
  if (pSVar2 == (System_Action_RegionHandler__o *)0x0) {
    ThrowNullReferenceException();
  }
  targetAddress = &(__this->fields).obj;
  targetAddress_00 = &(__this->fields).onCompleteCall;
  (*(code *)(pSVar2->fields).invoke_impl)((pSVar2->fields).method_code,pPVar1,(pSVar2->fields).method);
  *targetAddress = (Photon_Realtime_RegionHandler_o *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  *targetAddress_00 = (System_Action_RegionHandler__o *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress_00);
  if (Il2CppMethodInitialized_07544b6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544b6f = '\x01';
  }
  obj = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.MonoBehaviourEmpty$$CompleteOnMainThread
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty__CompleteOnMainThread (Photon_Realtime_MonoBehaviourEmpty_o* __this, Photon_Realtime_RegionHandler_o* obj, const MethodInfo* method);
// 0x57c0490

void Photon_Realtime_MonoBehaviourEmpty__CompleteOnMainThread
               (Photon_Realtime_MonoBehaviourEmpty_o *__this,Photon_Realtime_RegionHandler_o *obj,
               MethodInfo *method)

{
  (__this->fields).obj = obj;
  Il2CppCodeGenWriteBarrier(&(__this->fields).obj);
  return;
}


// Photon.Realtime.MonoBehaviourEmpty$$StartCoroutineAndDestroy
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty__StartCoroutineAndDestroy (Photon_Realtime_MonoBehaviourEmpty_o* __this, System_Collections_IEnumerator_o* coroutine, const MethodInfo* method);
// 0x57c04a0

void Photon_Realtime_MonoBehaviourEmpty__StartCoroutineAndDestroy
               (Photon_Realtime_MonoBehaviourEmpty_o *__this,System_Collections_IEnumerator_o *coroutine,
               MethodInfo *method)

{
  Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *__this_00;
  Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_o
  *__this_01;
  
  if (Il2CppMethodInitialized_07544b70 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0);
    Il2CppMethodInitialized_07544b70 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).coroutine = coroutine;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).coroutine);
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  if (Il2CppMethodInitialized_07544b71 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d
              );
    Il2CppMethodInitialized_07544b71 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_Photon_Realtime_MonoBehaviourEmpty_c__DisplayClass6_0_StartCoroutineAndDestroy_g__Routine_0_d
                        );
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this_01->fields).__1__state = 0;
  (__this_01->fields).__4__this = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).__4__this);
  UnityEngine_MonoBehaviour__StartCoroutine_691c390
            ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)__this_01,
             (MethodInfo *)0x0);
  return;
}


// Photon.Realtime.MonoBehaviourEmpty$$.ctor
// il2cpp: void Photon_Realtime_MonoBehaviourEmpty___ctor (Photon_Realtime_MonoBehaviourEmpty_o* __this, const MethodInfo* method);
// 0x57c0610

void Photon_Realtime_MonoBehaviourEmpty___ctor
               (Photon_Realtime_MonoBehaviourEmpty_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


