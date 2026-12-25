// Type: Photon.Voice.SpacingProfile
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/SpacingProfile.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// --------------------------------

// Photon.Voice.SpacingProfile.<>c$$.cctor
// il2cpp: void Photon_Voice_SpacingProfile___c___cctor (const MethodInfo* method);
// 0x5806b10

void Photon_Voice_SpacingProfile___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544e5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_SpacingProfile_c);
    Il2CppMethodInitialized_07544e5d = '\x01';
  }
  __this = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Voice_SpacingProfile_c->static_fields->__9 = (Photon_Voice_SpacingProfile___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_SpacingProfile_c->static_fields->__9);
  return;
}


// Photon.Voice.SpacingProfile.<>c$$.ctor
// il2cpp: void Photon_Voice_SpacingProfile___c___ctor (Photon_Voice_SpacingProfile___c_o* __this, const MethodInfo* method);
// 0x5806b80

void Photon_Voice_SpacingProfile___c___ctor(Photon_Voice_SpacingProfile___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.SpacingProfile.<>c$$<get_Max>b__13_0
// il2cpp: int16_t Photon_Voice_SpacingProfile___c___get_Max_b__13_0 (Photon_Voice_SpacingProfile___c_o* __this, int16_t v, const MethodInfo* method);
// 0x5806b90
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5806bb2: cmp byte ptr [rip + 0x1d3e349], 0
// asm:   0x5806bb9: je 0x5806bf6
// asm:   0x5806bbb: test bx, bx
// asm:   0x5806bbe: jns 0x5806c2f
// asm:   0x5806bc0: jmp 0x5806c0e

int16_t Photon_Voice_SpacingProfile___c___get_Max_b__13_0
                  (Photon_Voice_SpacingProfile___c_o *__this,int16_t v,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544e5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_07544e5e = '\x01';
    uVar1 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
  }
  if (Il2CppMethodInitialized_07544f02 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_07544f02 = '\x01';
  }
  if ((v < 0) && (v = -v, v < 0)) {
    if ((((Il2CppClass *)TypeInfo_System_Math)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    }
    System_Math__ThrowAbsOverflow((MethodInfo *)0x0);
    v = -0x8000;
  }
  return v;
}


// Photon.Voice.SpacingProfile$$.ctor
// il2cpp: void Photon_Voice_SpacingProfile___ctor (Photon_Voice_SpacingProfile_o* __this, int32_t capacity, const MethodInfo* method);
// 0x5806570

void Photon_Voice_SpacingProfile___ctor
               (Photon_Voice_SpacingProfile_o *__this,int32_t capacity,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).capacity = capacity;
  return;
}


// Photon.Voice.SpacingProfile$$Start
// il2cpp: void Photon_Voice_SpacingProfile__Start (Photon_Voice_SpacingProfile_o* __this, const MethodInfo* method);
// 0x5806590

void Photon_Voice_SpacingProfile__Start(Photon_Voice_SpacingProfile_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o **targetAddress;
  System_Int16_array *pSVar1;
  System_Boolean_array *pSVar2;
  System_Diagnostics_Stopwatch_o *pSVar3;
  
  if (Il2CppMethodInitialized_07544e59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_07544e59 = '\x01';
  }
  if ((__this->fields).watch != (System_Diagnostics_Stopwatch_o *)0x0) {
    return;
  }
  targetAddress = &(__this->fields).watch;
  pSVar1 = (System_Int16_array *)SZArrayNew(TypeInfo_short_array,(__this->fields).capacity);
  (__this->fields).buf = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buf);
  pSVar2 = (System_Boolean_array *)SZArrayNew(TypeInfo_bool_array,(__this->fields).capacity);
  (__this->fields).info = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).info);
  if ((TypeInfo_System_Diagnostics_Stopwatch->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  }
  pSVar3 = System_Diagnostics_Stopwatch__StartNew((MethodInfo *)0x0);
  *targetAddress = pSVar3;
  Il2CppCodeGenWriteBarrier(targetAddress);
  return;
}


// Photon.Voice.SpacingProfile$$Update
// il2cpp: void Photon_Voice_SpacingProfile__Update (Photon_Voice_SpacingProfile_o* __this, bool lost, bool flush, const MethodInfo* method);
// 0x5806660

void Photon_Voice_SpacingProfile__Update
               (Photon_Voice_SpacingProfile_o *__this,bool lost,bool flush,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Int16_array *pSVar3;
  System_Boolean_array *pSVar4;
  int64_t iVar5;
  uint uVar6;
  System_Diagnostics_Stopwatch_o *__this_00;
  
  __this_00 = (__this->fields).watch;
  if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
    return;
  }
  if ((__this->fields).flushed != false) {
    iVar5 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
    (__this->fields).watchLast = iVar5;
    __this_00 = (__this->fields).watch;
    if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_058066ed;
  }
  iVar5 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).buf;
  if (pSVar3 == (System_Int16_array *)0x0) {
label_058066ed:
    ThrowNullReferenceException();
  }
  uVar1 = (__this->fields).ptr;
  uVar2 = (uint)pSVar3->max_length;
  if (uVar1 < uVar2) {
    pSVar3->m_Items[(int)uVar1] = (short)iVar5 - (short)(__this->fields).watchLast;
    pSVar4 = (__this->fields).info;
    if (pSVar4 == (System_Boolean_array *)0x0) goto label_058066ed;
    if (uVar1 < (uint)pSVar4->max_length) {
      pSVar4->m_Items[(int)uVar1] = lost;
      (__this->fields).watchLast = iVar5;
      uVar6 = 0;
      if (uVar1 + 1 != uVar2) {
        uVar6 = uVar1 + 1;
      }
      (__this->fields).ptr = uVar6;
      (__this->fields).flushed = flush;
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.SpacingProfile$$get_Dump
// il2cpp: System_String_o* Photon_Voice_SpacingProfile__get_Dump (Photon_Voice_SpacingProfile_o* __this, const MethodInfo* method);
// 0x5806700

System_String_o *
Photon_Voice_SpacingProfile__get_Dump(Photon_Voice_SpacingProfile_o *__this,MethodInfo *method)

{
  int startIndex;
  System_Int16_array *pSVar1;
  int32_t iVar2;
  undefined8 in_RAX;
  System_Func_short__int__string__o *__this_00;
  System_Collections_Generic_IEnumerable_TResult__o *source;
  System_String_array *value;
  System_String_array *values;
  System_String_o *pSVar3;
  MethodInfo *method_00;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544e5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Select_short_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_short_int_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_SpacingProfile_get_Dump_b__11_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"max=");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    il2cpp_codegen_initialize_runtime_metadata(&"Error: Profiler not started.");
    Il2CppMethodInitialized_07544e5a = '\x01';
  }
  if ((__this->fields).watch == (System_Diagnostics_Stopwatch_o *)0x0) {
    return "Error: Profiler not started.";
  }
  pSVar1 = (__this->fields).buf;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_short_int_string);
  System_Func_short__int__object____ctor
            ((System_Func_short__int__object__o *)__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_SpacingProfile_get_Dump_b__11_0,(MethodInfo_4F1EA10 *)0x0);
  source = System_Linq_Enumerable__Select_short__object_
                     ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar1,
                      (System_Func_TSource__int__TResult__o *)__this_00,
                      (MethodInfo_34F4580 *)MethodInfo_System_Linq_Enumerable_Select_short_string);
  value = (System_String_array *)
          System_Linq_Enumerable__ToArray_object_
                    ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                     (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_string);
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  method_00 = (MethodInfo *)"max=";
  if (values == (System_String_array *)0x0) {
label_05806943:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "max=";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    iVar2 = Photon_Voice_SpacingProfile__get_Max(__this,method_00);
    uStack_28 = CONCAT44(iVar2,(undefined4)uStack_28);
    pSVar3 = System_Int32__ToString((int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar3;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = " ";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        pSVar1 = (__this->fields).buf;
        if (pSVar1 == (System_Int16_array *)0x0) goto label_05806943;
        startIndex = (__this->fields).ptr;
        pSVar3 = System_String__Join_5303130
                           (",",value,startIndex,(int)pSVar1->max_length - startIndex,
                            (MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar3;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = ", ";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            pSVar3 = System_String__Join_5303130
                               (",",value,0,(__this->fields).ptr,(MethodInfo *)0x0);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = pSVar3;
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar3 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              return pSVar3;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.SpacingProfile$$get_Max
// il2cpp: int32_t Photon_Voice_SpacingProfile__get_Max (Photon_Voice_SpacingProfile_o* __this, const MethodInfo* method);
// 0x5806950
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58069cf: jmp 0x58069ea

int32_t Photon_Voice_SpacingProfile__get_Max(Photon_Voice_SpacingProfile_o *__this,MethodInfo *method)

{
  System_Int16_array *source;
  Il2CppObject *object;
  int16_t iVar1;
  Photon_Voice_SpacingProfile___c_StaticFields *pPVar2;
  System_Func_short__short__o *__this_00;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  
  if (Il2CppMethodInitialized_07544e5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Max_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Select_short_short);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_short_short);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_SpacingProfile_c_get_Max_b__13_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_SpacingProfile_c);
    Il2CppMethodInitialized_07544e5b = '\x01';
  }
  source = (__this->fields).buf;
  if ((TypeInfo_Photon_Voice_SpacingProfile_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile_c);
    pPVar2 = TypeInfo_Photon_Voice_SpacingProfile_c->static_fields;
    __this_00 = pPVar2->__9__13_0;
  }
  else {
    pPVar2 = TypeInfo_Photon_Voice_SpacingProfile_c->static_fields;
    __this_00 = pPVar2->__9__13_0;
  }
  if (__this_00 == (System_Func_short__short__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile_c)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile_c);
      pPVar2 = TypeInfo_Photon_Voice_SpacingProfile_c->static_fields;
    }
    object = (Il2CppObject *)pPVar2->__9;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_short_short);
    System_Func_short__short____ctor
              (__this_00,object,(intptr_t)MethodInfo_Photon_Voice_SpacingProfile_c_get_Max_b__13_0,
               (MethodInfo_4F12940 *)0x0);
    pPVar2 = TypeInfo_Photon_Voice_SpacingProfile_c->static_fields;
    pPVar2->__9__13_0 = __this_00;
    Il2CppCodeGenWriteBarrier(&pPVar2->__9__13_0);
  }
  source_00 = System_Linq_Enumerable__Select_short__short_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TResult__o *)__this_00,
                         (MethodInfo_34F4280 *)MethodInfo_System_Linq_Enumerable_Select_short_short);
  iVar1 = System_Linq_Enumerable__Max_short_
                    ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                     (MethodInfo_34F0900 *)MethodInfo_System_Linq_Enumerable_Max_short);
  return (int)iVar1;
}


// Photon.Voice.SpacingProfile$$<get_Dump>b__11_0
// il2cpp: System_String_o* Photon_Voice_SpacingProfile___get_Dump_b__11_0 (Photon_Voice_SpacingProfile_o* __this, int16_t v, int32_t i, const MethodInfo* method);
// 0x5806a80

System_String_o *
Photon_Voice_SpacingProfile___get_Dump_b__11_0
          (Photon_Voice_SpacingProfile_o *__this,int16_t v,int32_t i,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  System_String_o **ppSVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  int16_t iStack_12;
  
  if (Il2CppMethodInitialized_07544e5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544e5c = '\x01';
  }
  pSVar1 = (__this->fields).info;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar1->max_length <= (uint)i) {
    ThrowIndexOutOfRangeException();
  }
  if (pSVar1->m_Items[i] == false) {
    ppSVar2 = &"";
  }
  else {
    ppSVar2 = &"-";
  }
  pSVar3 = *ppSVar2;
  str1 = System_Int16__ToString(&iStack_12,(MethodInfo *)0x0);
  pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
  return pSVar3;
}


