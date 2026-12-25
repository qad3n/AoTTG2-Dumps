// Type: Photon.Voice.Framer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/Framer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Framer.cs
// --------------------------------

// Photon.Voice.Framer.<Frame>d__4<short>$$.ctor
// il2cpp: void Photon_Voice_Framer__Frame_d__4_short____ctor (Photon_Voice_Framer__Frame_d__4_T__o* __this, int32_t __1__state, const MethodInfo_4655B70* method);
// 0x4755b70

void Photon_Voice_Framer__Frame_d__4_short____ctor
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,int32_t __1__state,MethodInfo_4655B70 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$.ctor
// il2cpp: void Photon_Voice_Framer__Frame_d__4_float____ctor (Photon_Voice_Framer__Frame_d__4_T__o* __this, int32_t __1__state, const MethodInfo_4655E20* method);
// 0x4755e20

void Photon_Voice_Framer__Frame_d__4_float____ctor
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,int32_t __1__state,MethodInfo_4655E20 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType____ctor (Photon_Voice_Framer__Frame_d__4_T__o* __this, int32_t __1__state, const MethodInfo_46560D0* method);
// 0x47560d0

void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,int32_t __1__state,MethodInfo_46560D0 *method)

{
  int32_t iVar1;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_Framer__Frame_d__4_short___System_IDisposable_Dispose (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655BA0* method);
// 0x4755ba0

void Photon_Voice_Framer__Frame_d__4_short___System_IDisposable_Dispose
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655BA0 *method)

{
  return;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_Framer__Frame_d__4_float___System_IDisposable_Dispose (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655E50* method);
// 0x4755e50

void Photon_Voice_Framer__Frame_d__4_float___System_IDisposable_Dispose
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655E50 *method)

{
  return;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.IDisposable.Dispose
// il2cpp: void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_IDisposable_Dispose (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656100* method);
// 0x4756100

void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_IDisposable_Dispose
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656100 *method)

{
  return;
}


// Photon.Voice.Framer.<Frame>d__4<short>$$MoveNext
// il2cpp: bool Photon_Voice_Framer__Frame_d__4_short___MoveNext (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655BB0* method);
// 0x4755bb0

bool Photon_Voice_Framer__Frame_d__4_short___MoveNext
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655BB0 *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Photon_Voice_Framer_T__o *pPVar5;
  System_Object_array *pSVar6;
  System_Object_array *dst;
  int iVar7;
  int iVar8;
  
  iVar2 = (__this->fields).__1__state;
  pPVar5 = (__this->fields).__4__this;
  if (iVar2 == 2) {
    (__this->fields).__1__state = -1;
    if ((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
       (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) goto label_04755cf0;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      return false;
    }
    if (iVar2 != 0) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
        (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) ||
       (pSVar6 = (__this->fields).buf, pSVar6 == (System_Object_array *)0x0)) goto label_04755cf0;
    if (((int)dst->max_length == (int)pSVar6->max_length) && ((pPVar5->fields).framePos == 0)) {
      (__this->fields).__2__current = pSVar6;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this->fields)._bufPos_5__2 = 0;
  }
  pSVar6 = (__this->fields).buf;
  if (pSVar6 != (System_Object_array *)0x0) {
    iVar2 = (pPVar5->fields).framePos;
    iVar3 = (__this->fields)._bufPos_5__2;
    iVar7 = (int)dst->max_length - iVar2;
    iVar4 = (int)pSVar6->max_length;
    iVar8 = iVar4 - iVar3;
    if (iVar7 <= iVar8) {
      iVar4 = (pPVar5->fields).sizeofT;
      System_Buffer__BlockCopy
                ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar7,
                 (MethodInfo *)0x0);
      piVar1 = &(__this->fields)._bufPos_5__2;
      *piVar1 = *piVar1 + iVar7;
      (pPVar5->fields).framePos = 0;
      (__this->fields).__2__current = (pPVar5->fields).frame;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 2;
      return true;
    }
    if (iVar3 == iVar4) {
      return false;
    }
    iVar4 = (pPVar5->fields).sizeofT;
    System_Buffer__BlockCopy
              ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar8,
               (MethodInfo *)0x0);
    piVar1 = &(pPVar5->fields).framePos;
    *piVar1 = *piVar1 + iVar8;
    return false;
  }
label_04755cf0:
  ThrowNullReferenceException();
}


// Photon.Voice.Framer.<Frame>d__4<float>$$MoveNext
// il2cpp: bool Photon_Voice_Framer__Frame_d__4_float___MoveNext (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655E60* method);
// 0x4755e60

bool Photon_Voice_Framer__Frame_d__4_float___MoveNext
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655E60 *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Photon_Voice_Framer_T__o *pPVar5;
  System_Object_array *pSVar6;
  System_Object_array *dst;
  int iVar7;
  int iVar8;
  
  iVar2 = (__this->fields).__1__state;
  pPVar5 = (__this->fields).__4__this;
  if (iVar2 == 2) {
    (__this->fields).__1__state = -1;
    if ((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
       (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) goto label_04755fa0;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      return false;
    }
    if (iVar2 != 0) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
        (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) ||
       (pSVar6 = (__this->fields).buf, pSVar6 == (System_Object_array *)0x0)) goto label_04755fa0;
    if (((int)dst->max_length == (int)pSVar6->max_length) && ((pPVar5->fields).framePos == 0)) {
      (__this->fields).__2__current = pSVar6;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this->fields)._bufPos_5__2 = 0;
  }
  pSVar6 = (__this->fields).buf;
  if (pSVar6 != (System_Object_array *)0x0) {
    iVar2 = (pPVar5->fields).framePos;
    iVar3 = (__this->fields)._bufPos_5__2;
    iVar7 = (int)dst->max_length - iVar2;
    iVar4 = (int)pSVar6->max_length;
    iVar8 = iVar4 - iVar3;
    if (iVar7 <= iVar8) {
      iVar4 = (pPVar5->fields).sizeofT;
      System_Buffer__BlockCopy
                ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar7,
                 (MethodInfo *)0x0);
      piVar1 = &(__this->fields)._bufPos_5__2;
      *piVar1 = *piVar1 + iVar7;
      (pPVar5->fields).framePos = 0;
      (__this->fields).__2__current = (pPVar5->fields).frame;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 2;
      return true;
    }
    if (iVar3 == iVar4) {
      return false;
    }
    iVar4 = (pPVar5->fields).sizeofT;
    System_Buffer__BlockCopy
              ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar8,
               (MethodInfo *)0x0);
    piVar1 = &(pPVar5->fields).framePos;
    *piVar1 = *piVar1 + iVar8;
    return false;
  }
label_04755fa0:
  ThrowNullReferenceException();
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$MoveNext
// il2cpp: bool Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___MoveNext (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656110* method);
// 0x4756110

bool Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___MoveNext
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656110 *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Photon_Voice_Framer_T__o *pPVar5;
  System_Object_array *pSVar6;
  System_Object_array *dst;
  int iVar7;
  int iVar8;
  
  iVar2 = (__this->fields).__1__state;
  pPVar5 = (__this->fields).__4__this;
  if (iVar2 == 2) {
    (__this->fields).__1__state = -1;
    if ((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
       (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) goto label_04756250;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      return false;
    }
    if (iVar2 != 0) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pPVar5 == (Photon_Voice_Framer_T__o *)0x0) ||
        (dst = (pPVar5->fields).frame, dst == (System_Object_array *)0x0)) ||
       (pSVar6 = (__this->fields).buf, pSVar6 == (System_Object_array *)0x0)) goto label_04756250;
    if (((int)dst->max_length == (int)pSVar6->max_length) && ((pPVar5->fields).framePos == 0)) {
      (__this->fields).__2__current = pSVar6;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this->fields)._bufPos_5__2 = 0;
  }
  pSVar6 = (__this->fields).buf;
  if (pSVar6 != (System_Object_array *)0x0) {
    iVar2 = (pPVar5->fields).framePos;
    iVar3 = (__this->fields)._bufPos_5__2;
    iVar7 = (int)dst->max_length - iVar2;
    iVar4 = (int)pSVar6->max_length;
    iVar8 = iVar4 - iVar3;
    if (iVar7 <= iVar8) {
      iVar4 = (pPVar5->fields).sizeofT;
      System_Buffer__BlockCopy
                ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar7,
                 (MethodInfo *)0x0);
      piVar1 = &(__this->fields)._bufPos_5__2;
      *piVar1 = *piVar1 + iVar7;
      (pPVar5->fields).framePos = 0;
      (__this->fields).__2__current = (pPVar5->fields).frame;
      Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
      (__this->fields).__1__state = 2;
      return true;
    }
    if (iVar3 == iVar4) {
      return false;
    }
    iVar4 = (pPVar5->fields).sizeofT;
    System_Buffer__BlockCopy
              ((System_Array_o *)pSVar6,iVar3 * iVar4,(System_Array_o *)dst,iVar2 * iVar4,iVar4 * iVar8,
               (MethodInfo *)0x0);
    piVar1 = &(pPVar5->fields).framePos;
    *piVar1 = *piVar1 + iVar8;
    return false;
  }
label_04756250:
  ThrowNullReferenceException();
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: System_Int16_array* Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655D00* method);
// 0x4755d00

System_Int16_array *
Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655D00 *method)

{
  return (System_Int16_array *)(__this->fields).__2__current;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: System_Single_array* Photon_Voice_Framer__Frame_d__4_float___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655FB0* method);
// 0x4755fb0

System_Single_array *
Photon_Voice_Framer__Frame_d__4_float___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655FB0 *method)

{
  return (System_Single_array *)(__this->fields).__2__current;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerator<T[]>.get_Current
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerator_T____get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656260* method);
// 0x4756260

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerator_T____get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656260 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields).__2__current;
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_Reset (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655D10* method);
// 0x4755d10

void Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_Reset
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655D10 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerator_Reset (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655FC0* method);
// 0x4755fc0

void Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerator_Reset
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655FC0 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerator_Reset (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656270* method);
// 0x4756270

void Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerator_Reset
               (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656270 *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655D50* method);
// 0x4755d50

Il2CppObject *
Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655D50 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerator_get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656000* method);
// 0x4756000

Il2CppObject *
Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerator_get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656000 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerator_get_Current (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_46562B0* method);
// 0x47562b0

Il2CppObject *
Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerator_get_Current
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_46562B0 *method)

{
  return &((__this->fields).__2__current)->obj;
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655D60* method);
// 0x4755d60

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655D60 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_Framer__Frame_d__4_T__o *__this_00;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      __this_00 = __this;
      goto label_04755de2;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_Framer__Frame_d__4_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_Framer__Frame_d__4_T__o *)il2cpp_codegen_object_new(klass);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar2;
  (__this_00->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
label_04755de2:
  (__this_00->fields).buf = (__this->fields).__3__buf;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).buf);
  return (System_Collections_Generic_IEnumerator_T____o *)__this_00;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_Framer__Frame_d__4_float___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656010* method);
// 0x4756010

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_Framer__Frame_d__4_float___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656010 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_Framer__Frame_d__4_T__o *__this_00;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      __this_00 = __this;
      goto label_04756092;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_Framer__Frame_d__4_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_Framer__Frame_d__4_T__o *)il2cpp_codegen_object_new(klass);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this_00->fields).__l__initialThreadId = iVar2;
  (__this_00->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
label_04756092:
  (__this_00->fields).buf = (__this->fields).__3__buf;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).buf);
  return (System_Collections_Generic_IEnumerator_T____o *)__this_00;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.Generic.IEnumerable<T[]>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_T____o* Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerable_T____GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_46562C0* method);
// 0x47562c0

System_Collections_Generic_IEnumerator_T____o *
Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_Generic_IEnumerable_T____GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_46562C0 *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppClass *klass;
  Photon_Voice_Framer__Frame_d__4_T__o *pPVar3;
  
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      pPVar3 = __this;
      goto label_04756343;
    }
  }
  klass = method->klass->rgctx_data->_0_Photon_Voice_Framer__Frame_d__4_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pPVar3 = (Photon_Voice_Framer__Frame_d__4_T__o *)il2cpp_codegen_object_new(klass);
  (*method->klass->rgctx_data->_3_Photon_Voice_Framer__Frame_d__4_T___ctor->methodPointer)(pPVar3,0);
  if (pPVar3 == (Photon_Voice_Framer__Frame_d__4_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar3->fields).__4__this = (__this->fields).__4__this;
  Il2CppCodeGenWriteBarrier(&(pPVar3->fields).__4__this);
label_04756343:
  (pPVar3->fields).buf = (__this->fields).__3__buf;
  Il2CppCodeGenWriteBarrier(&(pPVar3->fields).buf);
  return (System_Collections_Generic_IEnumerator_T____o *)pPVar3;
}


// Photon.Voice.Framer.<Frame>d__4<short>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4655E00* method);
// 0x4755e00

System_Collections_IEnumerator_o *
Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4655E00 *method)

{
  System_Collections_Generic_IEnumerator_T____o *pSVar1;
  
  pSVar1 = Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerable_T____GetEnumerator
                     (__this,(MethodInfo_4655D60 *)
                             method->klass->rgctx_data->
                             _5_Photon_Voice_Framer__Frame_d__4_T__System_Collections_Generic_IEnumerable_T____GetEnumerator
                     );
  return (System_Collections_IEnumerator_o *)pSVar1;
}


// Photon.Voice.Framer.<Frame>d__4<float>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_46560B0* method);
// 0x47560b0

System_Collections_IEnumerator_o *
Photon_Voice_Framer__Frame_d__4_float___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_46560B0 *method)

{
  System_Collections_Generic_IEnumerator_T____o *pSVar1;
  
  pSVar1 = Photon_Voice_Framer__Frame_d__4_float___System_Collections_Generic_IEnumerable_T____GetEnumerator
                     (__this,(MethodInfo_4656010 *)
                             method->klass->rgctx_data->
                             _5_Photon_Voice_Framer__Frame_d__4_T__System_Collections_Generic_IEnumerable_T____GetEnumerator
                     );
  return (System_Collections_IEnumerator_o *)pSVar1;
}


// Photon.Voice.Framer.<Frame>d__4<__Il2CppFullySharedGenericType>$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerable_GetEnumerator (Photon_Voice_Framer__Frame_d__4_T__o* __this, const MethodInfo_4656370* method);
// 0x4756370

System_Collections_IEnumerator_o *
Photon_Voice_Framer__Frame_d__4___Il2CppFullySharedGenericType___System_Collections_IEnumerable_GetEnumerator
          (Photon_Voice_Framer__Frame_d__4_T__o *__this,MethodInfo_4656370 *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  
  pSVar1 = (System_Collections_IEnumerator_o *)
           (*method->klass->rgctx_data->
             _5_Photon_Voice_Framer__Frame_d__4_T__System_Collections_Generic_IEnumerable_T____GetEnumerator->
             methodPointer)();
  return pSVar1;
}


// Photon.Voice.Framer<short>$$.ctor
// il2cpp: void Photon_Voice_Framer_short____ctor (Photon_Voice_Framer_T__o* __this, int32_t frameSize, const MethodInfo_4F051A0* method);
// 0x50051a0

void Photon_Voice_Framer_short____ctor
               (Photon_Voice_Framer_T__o *__this,int32_t frameSize,MethodInfo_4F051A0 *method)

{
  int32_t iVar1;
  Il2CppClass *pIVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str1;
  System_Exception_o *__this_00;
  Il2CppObject local_38;
  undefined2 local_28;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pIVar2 = method->klass->rgctx_data->_0_T__;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pSVar3 = (System_Object_array *)SZArrayNew(pIVar2,frameSize);
  (__this->fields).frame = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frame);
  pIVar2 = method->klass->rgctx_data->_0_T__;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar4 = SZArrayNew(pIVar2,1);
  if (pIVar4 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if (*(int *)&pIVar4[1].monitor != 0) {
    local_38.klass = (Il2CppClass *)CONCAT62(local_38.klass._2_6_,*(undefined2 *)&pIVar4[2].klass);
    pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
    if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_075566e0)) {
      iVar1 = 1;
label_050052ee:
      (__this->fields).sizeofT = iVar1;
      return;
    }
    if (*(int *)&pIVar4[1].monitor != 0) {
      local_38.klass = (Il2CppClass *)CONCAT62(local_38.klass._2_6_,*(undefined2 *)&pIVar4[2].klass);
      pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
      if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_07556700)) {
        iVar1 = 2;
        goto label_050052ee;
      }
      if (*(int *)&pIVar4[1].monitor != 0) {
        local_38.klass = (Il2CppClass *)CONCAT62(local_38.klass._2_6_,*(undefined2 *)&pIVar4[2].klass);
        pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
        if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_07556740)) {
          iVar1 = 4;
          goto label_050052ee;
        }
        pIVar2 = method->klass->rgctx_data->_3_T;
        if (((pIVar2->_2).bitflags1 & 1) == 0) {
          pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
        }
        if (*(int *)&pIVar4[1].monitor != 0) {
          local_38.monitor = (void *)0xffffffffffffffff;
          local_28 = *(undefined2 *)&pIVar4[2].klass;
          str1 = (System_String_o *)0x0;
          local_38.klass = pIVar2;
          pSVar6 = System_Object__GetType(&local_38,(MethodInfo *)0x0);
          pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
          if (pSVar6 != (System_Type_o *)0x0) {
            str1 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                             (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
          }
          pSVar7 = System_String__Concat_52f0320(pSVar7,str1,(MethodInfo *)0x0);
          pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
          __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar2);
          System_Exception___ctor_54fa440(__this_00,pSVar7,(MethodInfo *)0x0);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Framer<float>$$.ctor
// il2cpp: void Photon_Voice_Framer_float____ctor (Photon_Voice_Framer_float__o* __this, int32_t frameSize, const MethodInfo_4F05460* method);
// 0x5005460

void Photon_Voice_Framer_float____ctor
               (Photon_Voice_Framer_float__o *__this,int32_t frameSize,MethodInfo_4F05460 *method)

{
  int32_t iVar1;
  Il2CppClass *pIVar2;
  System_Single_array *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str1;
  System_Exception_o *__this_00;
  Il2CppObject local_38;
  undefined4 local_28;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pIVar2 = method->klass->rgctx_data->_0_T__;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pSVar3 = (System_Single_array *)SZArrayNew(pIVar2,frameSize);
  (__this->fields).frame = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frame);
  pIVar2 = method->klass->rgctx_data->_0_T__;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar4 = SZArrayNew(pIVar2,1);
  if (pIVar4 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if (*(int *)&pIVar4[1].monitor != 0) {
    local_38.klass = (Il2CppClass *)CONCAT44(local_38.klass._4_4_,*(undefined4 *)&pIVar4[2].klass);
    pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
    if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_075566e0)) {
      iVar1 = 1;
label_050055b8:
      (__this->fields).sizeofT = iVar1;
      return;
    }
    if (*(int *)&pIVar4[1].monitor != 0) {
      local_38.klass = (Il2CppClass *)CONCAT44(local_38.klass._4_4_,*(undefined4 *)&pIVar4[2].klass);
      pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
      if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_07556700)) {
        iVar1 = 2;
        goto label_050055b8;
      }
      if (*(int *)&pIVar4[1].monitor != 0) {
        local_38.klass = (Il2CppClass *)CONCAT44(local_38.klass._4_4_,*(undefined4 *)&pIVar4[2].klass);
        pIVar5 = il2cpp_vm_Object_Box(method->klass->rgctx_data->_3_T,&local_38);
        if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == g_data_07556740)) {
          iVar1 = 4;
          goto label_050055b8;
        }
        pIVar2 = method->klass->rgctx_data->_3_T;
        if (((pIVar2->_2).bitflags1 & 1) == 0) {
          pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
        }
        if (*(int *)&pIVar4[1].monitor != 0) {
          local_38.monitor = (void *)0xffffffffffffffff;
          local_28 = *(undefined4 *)&pIVar4[2].klass;
          str1 = (System_String_o *)0x0;
          local_38.klass = pIVar2;
          pSVar6 = System_Object__GetType(&local_38,(MethodInfo *)0x0);
          pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
          if (pSVar6 != (System_Type_o *)0x0) {
            str1 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                             (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
          }
          pSVar7 = System_String__Concat_52f0320(pSVar7,str1,(MethodInfo *)0x0);
          pIVar2 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
          __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar2);
          System_Exception___ctor_54fa440(__this_00,pSVar7,(MethodInfo *)0x0);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Framer<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_Framer___Il2CppFullySharedGenericType____ctor (Photon_Voice_Framer_T__o* __this, int32_t frameSize, const MethodInfo_4F05730* method);
// 0x5005730
// fidelity: the machine code has facts this C leaves out:
//   virtual call through vtable slot 3

void Photon_Voice_Framer___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_Framer_T__o *__this,int32_t frameSize,MethodInfo_4F05730 *method)

{
  Il2CppClass *pIVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo *lastManagedFrame;
  uint uVar5;
  int32_t iVar6;
  Il2CppClass *pIVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_String_o *str1;
  System_Exception_o *__this_00;
  void *__dest;
  ulong __n;
  Il2CppObject *__src;
  undefined8 uStack_50;
  long *local_48;
  long local_40;
  MethodInfo *local_38;
  
  pIVar7 = method->klass->rgctx_data->_3_T;
  uVar5 = (pIVar7->_2).stack_slot_size;
  __n = (ulong)uVar5;
  local_38 = (MethodInfo *)method;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    uStack_50 = 0x5005772;
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    uVar5 = (pIVar7->_2).stack_slot_size;
  }
  local_40 = (long)&local_48 - ((ulong)(uVar5 + 0x10) + 0xf & 0xfffffffffffffff0);
  __dest = (void *)(local_40 - (__n + 0xf & 0xfffffffffffffff0));
  *(undefined8 *)((long)__dest + -8) = 0x50057ab;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pIVar7 = local_38->klass->rgctx_data->klass;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)__dest + -8) = 0x50057cb;
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  *(undefined8 *)((long)__dest + -8) = 0x50057d6;
  pSVar8 = (System_Object_array *)SZArrayNew(pIVar7,frameSize);
  (__this->fields).frame = pSVar8;
  *(undefined8 *)((long)__dest + -8) = 0x50057e8;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frame);
  pIVar7 = local_38->klass->rgctx_data->klass;
  if (((pIVar7->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)__dest + -8) = 0x5005808;
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  *(undefined8 *)((long)__dest + -8) = 0x5005815;
  pIVar9 = SZArrayNew(pIVar7,1);
  if (pIVar9 == (Il2CppObject *)0x0) {
    *(undefined8 *)((long)__dest + -8) = 0x5005960;
    ThrowNullReferenceException();
  }
  if (*(int *)&pIVar9[1].monitor != 0) {
    __src = pIVar9 + 2;
    *(undefined8 *)((long)__dest + -8) = 0x5005840;
    memcpy(__dest,__src,__n);
    pIVar7 = local_38->klass->rgctx_data[3].klass;
    *(undefined8 *)((long)__dest + -8) = 0x500585b;
    pIVar10 = il2cpp_vm_Object_Box(pIVar7,__dest);
    if ((pIVar10 != (Il2CppObject *)0x0) && (pIVar10->klass == g_data_075566e0)) {
      iVar6 = 1;
label_05005947:
      (__this->fields).sizeofT = iVar6;
      return;
    }
    if (*(int *)&pIVar9[1].monitor != 0) {
      *(undefined8 *)((long)__dest + -8) = 0x500588d;
      memcpy(__dest,__src,__n);
      pIVar7 = local_38->klass->rgctx_data[3].klass;
      *(undefined8 *)((long)__dest + -8) = 0x50058a8;
      pIVar10 = il2cpp_vm_Object_Box(pIVar7,__dest);
      if ((pIVar10 != (Il2CppObject *)0x0) && (pIVar10->klass == g_data_07556700)) {
        iVar6 = 2;
        goto label_05005947;
      }
      if (*(int *)&pIVar9[1].monitor != 0) {
        *(undefined8 *)((long)__dest + -8) = 0x50058d6;
        memcpy(__dest,__src,__n);
        pIVar7 = local_38->klass->rgctx_data[3].klass;
        *(undefined8 *)((long)__dest + -8) = 0x50058f1;
        pIVar10 = il2cpp_vm_Object_Box(pIVar7,__dest);
        if ((pIVar10 != (Il2CppObject *)0x0) && (iVar6 = 4, pIVar10->klass == g_data_07556740))
        goto label_05005947;
        pIVar7 = local_38->klass->rgctx_data[3].klass;
        if (((pIVar7->_2).bitflags1 & 1) == 0) {
          *(undefined8 *)((long)__dest + -8) = 0x500592c;
          pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
        }
        lVar4 = local_40;
        if (*(int *)&pIVar9[1].monitor != 0) {
          pIVar1 = local_38->klass->rgctx_data[4].rgctxDataDummy;
          str1 = (System_String_o *)0x0;
          *(undefined8 *)((long)__dest + -8) = 0x5005989;
          il2cpp_runtime_helper_030d6e00(pIVar7,pIVar1,lVar4,__src,0,&local_48);
          *(undefined8 *)((long)__dest + -8) = 0x5005999;
          pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Input data type is not supported: ");
          if (local_48 != (long *)0x0) {
            uVar2 = *(undefined8 *)(*local_48 + 0x170);
            pcVar3 = *(code **)(*local_48 + 0x168);
            *(undefined8 *)((long)__dest + -8) = 0x50059b4;
            str1 = (System_String_o *)(*pcVar3)(local_48,uVar2);
          }
          *(undefined8 *)((long)__dest + -8) = 0x50059c4;
          pSVar11 = System_String__Concat_52f0320(pSVar11,str1,(MethodInfo *)0x0);
          *(undefined8 *)((long)__dest + -8) = 0x50059d3;
          pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
          *(undefined8 *)((long)__dest + -8) = 0x50059db;
          __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar7);
          *(undefined8 *)((long)__dest + -8) = 0x50059eb;
          System_Exception___ctor_54fa440(__this_00,pSVar11,(MethodInfo *)0x0);
          lastManagedFrame = local_38;
          *(undefined8 *)((long)__dest + -8) = 0x50059f7;
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
        }
      }
    }
  }
  *(undefined8 *)((long)__dest + -8) = 0x500593b;
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Framer<short>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_Framer_short___Frame (Photon_Voice_Framer_T__o* __this, System_Int16_array* buf, const MethodInfo_4F053C0* method);
// 0x50053c0

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_Framer_short___Frame
          (Photon_Voice_Framer_T__o *__this,System_Int16_array *buf,MethodInfo_4F053C0 *method)

{
  Il2CppClass *klass;
  Photon_Voice_Framer__Frame_d__4_T__o *__this_00;
  
  klass = (Il2CppClass *)method->klass->rgctx_data->_6_Photon_Voice_Framer__Frame_d__4_T___ctor;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_Framer__Frame_d__4_T__o *)il2cpp_codegen_object_new(klass);
  Photon_Voice_Framer__Frame_d__4_short____ctor
            (__this_00,-2,
             (MethodInfo_4655B70 *)method->klass->rgctx_data->_7_System_Collections_Generic_IEnumerable_T___);
  if (__this_00 == (Photon_Voice_Framer__Frame_d__4_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).__3__buf = (System_Object_array *)buf;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__3__buf);
  return (System_Collections_Generic_IEnumerable_T____o *)__this_00;
}


// Photon.Voice.Framer<float>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_Framer_float___Frame (Photon_Voice_Framer_float__o* __this, System_Single_array* buf, const MethodInfo_4F05690* method);
// 0x5005690

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_Framer_float___Frame
          (Photon_Voice_Framer_float__o *__this,System_Single_array *buf,MethodInfo_4F05690 *method)

{
  Il2CppClass *klass;
  Photon_Voice_Framer__Frame_d__4_T__o *__this_00;
  
  klass = (Il2CppClass *)method->klass->rgctx_data->_6_Photon_Voice_Framer__Frame_d__4_T___ctor;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (Photon_Voice_Framer__Frame_d__4_T__o *)il2cpp_codegen_object_new(klass);
  Photon_Voice_Framer__Frame_d__4_float____ctor
            (__this_00,-2,
             (MethodInfo_4655E20 *)method->klass->rgctx_data->_7_System_Collections_Generic_IEnumerable_T___);
  if (__this_00 == (Photon_Voice_Framer__Frame_d__4_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).__4__this = (Photon_Voice_Framer_T__o *)__this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).__3__buf = (System_Object_array *)buf;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__3__buf);
  return (System_Collections_Generic_IEnumerable_T____o *)__this_00;
}


// Photon.Voice.Framer<__Il2CppFullySharedGenericType>$$Frame
// il2cpp: System_Collections_Generic_IEnumerable_T____o* Photon_Voice_Framer___Il2CppFullySharedGenericType___Frame (Photon_Voice_Framer_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_4F05A00* method);
// 0x5005a00

System_Collections_Generic_IEnumerable_T____o *
Photon_Voice_Framer___Il2CppFullySharedGenericType___Frame
          (Photon_Voice_Framer_T__o *__this,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,
          MethodInfo_4F05A00 *method)

{
  Il2CppClass *klass;
  Il2CppObject *pIVar1;
  
  klass = (Il2CppClass *)method->klass->rgctx_data->_6_Photon_Voice_Framer__Frame_d__4_T___ctor;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar1 = il2cpp_codegen_object_new(klass);
  (*(method->klass->rgctx_data->_7_System_Collections_Generic_IEnumerable_T___->_1).image)(pIVar1,0xfffffffe);
  if (pIVar1 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1[2].monitor = __this;
  Il2CppCodeGenWriteBarrier(&pIVar1[2].monitor);
  pIVar1[3].monitor = buf;
  Il2CppCodeGenWriteBarrier(&pIVar1[3].monitor);
  return (System_Collections_Generic_IEnumerable_T____o *)pIVar1;
}


