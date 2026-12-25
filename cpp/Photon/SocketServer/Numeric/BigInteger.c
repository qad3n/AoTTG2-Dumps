// Type: Photon.SocketServer.Numeric.BigInteger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/Photon.SocketServer.Numeric/BigInteger.cs
// Prior real C# source: none
// --------------------------------

// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x57920d0

void Photon_SocketServer_Numeric_BigInteger___ctor
               (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  (__this->fields).dataLength = 1;
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, int64_t value, const MethodInfo* method);
// 0x5792150
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5792227: jmp 0x579229a
// asm:   0x579222e: test r14, r14
// asm:   0x579224a: mov rcx, rdi
// asm:   0x579224d: test r14, r14
// asm:   0x5792250: jns 0x5792233

void Photon_SocketServer_Numeric_BigInteger___ctor_5692150
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int64_t value,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  il2cpp_array_size_t iVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  Il2CppClass *pIVar4;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  System_String_o **metadataPointer;
  
  if (Il2CppMethodInitialized_07544a36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a36 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar3 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar3;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 0;
  if (value != 0) {
    pSVar3 = targetAddress->data;
    if (pSVar3 == (System_UInt32_array *)0x0) {
label_05792295:
      ThrowNullReferenceException();
    }
    iVar1 = pSVar3->max_length;
    uVar2 = 0;
    uVar5 = value;
    do {
      if (0x45 < (int)uVar2) {
        uVar7 = uVar5;
        if (0 < value) goto label_0579229a;
        goto joined_r0x05792231;
      }
      if ((uint)iVar1 <= uVar2) goto label_05792290;
      pSVar3->m_Items[(int)uVar2] = (uint32_t)uVar5;
      uVar7 = (long)uVar5 >> 0x20;
      uVar2 = (__this->fields).dataLength + 1;
      (__this->fields).dataLength = uVar2;
      uVar6 = uVar5 >> 0x20;
      uVar5 = uVar7;
    } while (uVar6 != 0);
    if (value < 1) {
joined_r0x05792231:
      if (value < 0) {
        if (uVar7 == 0xffffffffffffffff) {
          pSVar3 = targetAddress->data;
          if (pSVar3 == (System_UInt32_array *)0x0) goto label_05792295;
          if ((uint)pSVar3->max_length <= uVar2 - 1) goto label_05792290;
          if ((int)pSVar3->m_Items[(int)(uVar2 - 1)] < 0) {
            return;
          }
        }
        pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
        __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar4);
        metadataPointer = &"Negative underflow in constructor.";
label_057922b8:
        message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
        System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
        lastManagedFrame =
             il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ec0);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
      }
    }
    else {
      pSVar3 = targetAddress->data;
      if (pSVar3 == (System_UInt32_array *)0x0) goto label_05792295;
      if ((uint)pSVar3->max_length < 0x46) {
label_05792290:
        ThrowIndexOutOfRangeException();
      }
      if ((int)pSVar3->m_Items[0x45] < 0) {
label_0579229a:
        pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
        __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar4);
        metadataPointer = &"Positive overflow in constructor.";
        goto label_057922b8;
      }
    }
    if (uVar2 != 0) {
      return;
    }
  }
  (__this->fields).dataLength = 1;
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, uint64_t value, const MethodInfo* method);
// 0x57922f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579237e: nop 
// asm:   0x57923a4: jmp 0x57923ab

void Photon_SocketServer_Numeric_BigInteger___ctor_56922f0
               (Photon_SocketServer_Numeric_BigInteger_o *__this,uint64_t value,MethodInfo *method)

{
  il2cpp_array_size_t iVar1;
  System_UInt32_array *pSVar2;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint uVar3;
  
  if (Il2CppMethodInitialized_07544a37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a37 = '\x01';
  }
  (__this->fields).data = (System_UInt32_array *)0x0;
  uVar3 = 0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  (__this->fields).dataLength = 0;
  pSVar2 = (__this->fields).data;
  if (value == 0) {
    if (pSVar2 == (System_UInt32_array *)0x0) goto label_0579241e;
  }
  else {
    if (pSVar2 == (System_UInt32_array *)0x0) {
label_0579241e:
      ThrowNullReferenceException();
    }
    iVar1 = pSVar2->max_length;
    uVar3 = 0;
    do {
      if (0x45 < (int)uVar3) goto label_057923d7;
      if ((uint)iVar1 <= uVar3) goto label_057923d2;
      pSVar2->m_Items[(int)uVar3] = (uint32_t)value;
      value = value >> 0x20;
      uVar3 = (__this->fields).dataLength + 1;
      (__this->fields).dataLength = uVar3;
    } while (value != 0);
  }
  if ((uint)pSVar2->max_length < 0x46) {
label_057923d2:
    ThrowIndexOutOfRangeException();
  }
  if (-1 < (int)pSVar2->m_Items[0x45]) {
    if (uVar3 == 0) {
      (__this->fields).dataLength = 1;
    }
    return;
  }
label_057923d7:
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
  __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
  message = il2cpp_codegen_get_runtime_metadata(&"Positive overflow in constructor.");
  System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ec8);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* bi, const MethodInfo* method);
// 0x5792430

void Photon_SocketServer_Numeric_BigInteger___ctor_5692430
               (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *bi,
               MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  int iVar1;
  System_UInt32_array *pSVar2;
  System_UInt32_array *pSVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (Il2CppMethodInitialized_07544a38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a38 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar3 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar3;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  if (bi != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    iVar1 = (bi->fields).dataLength;
    (__this->fields).dataLength = iVar1;
    if (iVar1 < 1) {
      return;
    }
    pSVar3 = (bi->fields).data;
    if (pSVar3 != (System_UInt32_array *)0x0) {
      pSVar2 = targetAddress->data;
      uVar4 = (ulong)(uint)pSVar3->max_length;
      if (pSVar2 == (System_UInt32_array *)0x0) {
        if (uVar4 != 0) goto label_057924f1;
      }
      else {
        uVar5 = 0;
        while ((uVar4 != uVar5 && (uVar5 < (uint)pSVar2->max_length))) {
          pSVar2->m_Items[uVar5] = pSVar3->m_Items[uVar5];
          uVar5 = uVar5 + 1;
          if ((long)(__this->fields).dataLength <= (long)uVar5) {
            return;
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_057924f1:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, System_String_o* value, int32_t radix, const MethodInfo* method);
// 0x5792500
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57926c1: jmp 0x57926d3
// asm:   0x5792708: mov rbp, r12
// asm:   0x579270b: cmp byte ptr [rip + 0x1db232d], 0
// asm:   0x5792712: jne 0x5792723
// asm:   0x5792770: cmp byte ptr [rip + 0x1db22c8], 0
// asm:   0x5792777: jne 0x5792670
// asm:   0x579277d: jmp 0x57927b2
// asm:   0x5792795: jmp 0x5792723
// asm:   0x57927c6: mov r13, qword ptr [rsp + 0x10]
// asm:   0x57928a9: nop dword ptr [rax]

void Photon_SocketServer_Numeric_BigInteger___ctor_5692500
               (Photon_SocketServer_Numeric_BigInteger_o *__this,System_String_o *value,int32_t radix,
               MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  System_UInt32_array *pSVar1;
  uint16_t uVar2;
  uint16_t uVar3;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  Photon_SocketServer_Numeric_BigInteger_o *bi1;
  System_UInt32_array *pSVar4;
  System_String_o *pSVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  Il2CppClass *pIVar7;
  System_ArithmeticException_o *__this_01;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *method_05;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  System_String_o **metadataPointer;
  int iVar11;
  int32_t index;
  
  if (Il2CppMethodInitialized_07544a39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a39 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this_00,1,method_00);
  bi1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (bi1->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(bi1->fields).data);
  System_Object___ctor((Il2CppObject *)bi1,(MethodInfo *)0x0);
  pSVar4 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (bi1->fields).data = pSVar4;
  Il2CppCodeGenWriteBarrier(&(bi1->fields).data);
  (bi1->fields).dataLength = 1;
  if (((value != (System_String_o *)0x0) &&
      (pSVar5 = System_String__ToUpper(value,(MethodInfo *)0x0), pSVar5 != (System_String_o *)0x0)) &&
     (pSVar5 = System_String__Trim(pSVar5,(MethodInfo *)0x0), pSVar5 != (System_String_o *)0x0)) {
    uVar2 = System_String__get_Chars(pSVar5,0,(MethodInfo *)0x0);
    index = (pSVar5->fields)._stringLength + -1;
    if ((int)(uint)(uVar2 == 0x2d) <= index) {
      while( true ) {
        uVar3 = System_String__get_Chars(pSVar5,index,(MethodInfo *)0x0);
        if ((ushort)(uVar3 - 0x3a) < 0xfff6) {
          iVar9 = uVar3 - 0x37;
          if ((ushort)(uVar3 - 0x5b) < 0xffe6) {
            iVar9 = 9999999;
          }
        }
        else {
          iVar9 = uVar3 - 0x30;
        }
        if (radix <= iVar9) {
          pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
          __this_01 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar7);
          metadataPointer = &"Invalid string in constructor.";
          goto label_0579290b;
        }
        uVar3 = System_String__get_Chars(pSVar5,0,(MethodInfo *)0x0);
        iVar11 = -iVar9;
        if (uVar3 != 0x2d) {
          iVar11 = iVar9;
        }
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar6,(long)iVar11,method_03);
        pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(__this_00,pPVar6,method_04);
        bi1 = Photon_SocketServer_Numeric_BigInteger__op_Addition(bi1,pPVar6,method_05);
        index = index + -1;
        if (index < (int)(uint)(uVar2 == 0x2d)) break;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar6,(long)radix,method_01);
        __this_00 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(__this_00,pPVar6,method_02);
      }
    }
    uVar2 = System_String__get_Chars(pSVar5,0,(MethodInfo *)0x0);
    if (uVar2 == 0x2d) {
      if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar4 = (bi1->fields).data, pSVar4 == (System_UInt32_array *)0x0)) goto label_0579293e;
      if ((uint)pSVar4->max_length < 0x46) goto label_05792939;
      if (-1 < (int)pSVar4->m_Items[0x45]) {
        pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
        __this_01 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar7);
        metadataPointer = &"Negative underflow in constructor.";
label_0579290b:
        pSVar5 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
        System_ArithmeticException___ctor_5419ff0(__this_01,pSVar5,(MethodInfo *)0x0);
        lastManagedFrame =
             il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ed8);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
      }
    }
    else {
      if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar4 = (bi1->fields).data, pSVar4 == (System_UInt32_array *)0x0)) goto label_0579293e;
      if ((uint)pSVar4->max_length < 0x46) goto label_05792939;
      if ((int)pSVar4->m_Items[0x45] < 0) {
        pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
        __this_01 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar7);
        metadataPointer = &"Positive overflow in constructor.";
        goto label_0579290b;
      }
    }
    pSVar4 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
    targetAddress->data = pSVar4;
    Il2CppCodeGenWriteBarrier(&targetAddress->data);
    iVar9 = (bi1->fields).dataLength;
    if (iVar9 < 1) {
label_057928d6:
      (__this->fields).dataLength = iVar9;
      return;
    }
    pSVar4 = (bi1->fields).data;
    if (pSVar4 != (System_UInt32_array *)0x0) {
      pSVar1 = targetAddress->data;
      uVar8 = (ulong)(uint)pSVar4->max_length;
      if (pSVar1 != (System_UInt32_array *)0x0) {
        uVar10 = 0;
        do {
          if ((uVar8 == uVar10) || ((uint)pSVar1->max_length <= uVar10)) goto label_05792939;
          pSVar1->m_Items[uVar10] = pSVar4->m_Items[uVar10];
          uVar10 = uVar10 + 1;
          iVar9 = (bi1->fields).dataLength;
        } while ((long)uVar10 < (long)iVar9);
        goto label_057928d6;
      }
      if (uVar8 == 0) {
label_05792939:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_0579293e:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, System_Byte_array* inData, const MethodInfo* method);
// 0x57931d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57933ef: nop 

void Photon_SocketServer_Numeric_BigInteger___ctor_56931d0
               (Photon_SocketServer_Numeric_BigInteger_o *__this,System_Byte_array *inData,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  il2cpp_array_size_t iVar1;
  System_UInt32_array *pSVar2;
  long lVar3;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  if (Il2CppMethodInitialized_07544a3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a3a = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (inData == (System_Byte_array *)0x0) goto label_05793420;
  uVar5 = (uint)inData->max_length;
  uVar11 = uVar5 & 3;
  iVar4 = (uint)(uVar11 != 0) + ((int)uVar5 >> 2);
  (__this->fields).dataLength = iVar4;
  if (0x46 < iVar4) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
    __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
    System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  targetAddress->data = pSVar2;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  uVar5 = (uint)inData->max_length;
  if (2 < (int)(uVar5 - 1)) {
    pSVar2 = targetAddress->data;
    if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793420;
    uVar6 = uVar5 + 3;
    uVar9 = 0;
    do {
      uVar10 = uVar6 - 7;
      if ((((uVar5 <= uVar10) || (uVar8 = uVar6 - 6, uVar5 <= uVar8)) || (uVar7 = uVar6 - 5, uVar5 <= uVar7))
         || ((uVar6 = uVar6 - 4, uVar5 <= uVar6 || ((uint)pSVar2->max_length <= uVar9)))) goto label_0579341b;
      pSVar2->m_Items[uVar9] =
           (uint)inData->m_Items[uVar10] << 0x18 | (uint)inData->m_Items[uVar8] << 0x10 |
           (uint)inData->m_Items[uVar7] << 8 | (uint)inData->m_Items[uVar6];
      uVar9 = uVar9 + 1;
    } while (6 < (int)uVar6);
  }
  if (uVar11 == 3) {
    if (((uVar5 == 0) || (uVar5 == 1)) || (uVar5 < 3)) {
label_0579341b:
      ThrowIndexOutOfRangeException();
    }
    pSVar2 = (__this->fields).data;
    if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793420;
    uVar5 = (__this->fields).dataLength - 1;
    if ((uint)pSVar2->max_length <= uVar5) goto label_0579341b;
    uVar11 = (uint)inData->m_Items[0] << 0x10 | (uint)inData->m_Items[1] << 8 | (uint)inData->m_Items[2];
label_057933ce:
    pSVar2->m_Items[(int)uVar5] = uVar11;
  }
  else {
    if (uVar11 == 2) {
      if ((uVar5 == 0) || (uVar5 == 1)) goto label_0579341b;
      pSVar2 = (__this->fields).data;
      if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793420;
      uVar5 = (__this->fields).dataLength - 1;
      if ((uint)pSVar2->max_length <= uVar5) goto label_0579341b;
      uVar11 = (uint)CONCAT11(inData->m_Items[0],inData->m_Items[1]);
      goto label_057933ce;
    }
    if (uVar11 == 1) {
      if (uVar5 == 0) goto label_0579341b;
      pSVar2 = (__this->fields).data;
      if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793420;
      uVar5 = (__this->fields).dataLength - 1;
      if ((uint)pSVar2->max_length <= uVar5) goto label_0579341b;
      uVar11 = (uint)inData->m_Items[0];
      goto label_057933ce;
    }
  }
  uVar5 = (__this->fields).dataLength;
  if (1 < (int)uVar5) {
    pSVar2 = targetAddress->data;
    if (pSVar2 == (System_UInt32_array *)0x0) {
label_05793420:
      ThrowNullReferenceException();
    }
    iVar1 = pSVar2->max_length;
    lVar3 = (ulong)uVar5 + 1;
    do {
      uVar5 = uVar5 - 1;
      if ((uint)iVar1 <= uVar5) goto label_0579341b;
      if (pSVar2->m_Items[uVar5] != 0) {
        return;
      }
      (__this->fields).dataLength = uVar5;
      lVar3 = lVar3 + -1;
    } while (2 < lVar3);
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, System_Byte_array* inData, int32_t inLen, const MethodInfo* method);
// 0x5793470
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57936f0: jmp 0x57936fa

void Photon_SocketServer_Numeric_BigInteger___ctor_5693470
               (Photon_SocketServer_Numeric_BigInteger_o *__this,System_Byte_array *inData,int32_t inLen,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  il2cpp_array_size_t iVar4;
  System_UInt32_array *pSVar5;
  long lVar6;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  if (Il2CppMethodInitialized_07544a3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a3b = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  uVar11 = inLen & 3;
  iVar7 = (uint)(uVar11 != 0) + (inLen >> 2);
  (__this->fields).dataLength = iVar7;
  if (0x46 < iVar7) {
label_05793709:
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
    __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
    System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2ed0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  if (inData == (System_Byte_array *)0x0) goto label_05793769;
  if ((int)inData->max_length < inLen) goto label_05793709;
  pSVar5 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  targetAddress->data = pSVar5;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  if (2 < (int)(inLen - 1U)) {
    pSVar5 = targetAddress->data;
    uVar8 = (uint)inData->max_length;
    if (pSVar5 == (System_UInt32_array *)0x0) {
      if ((((inLen - 4U < uVar8) && (inLen - 3U < uVar8)) && (inLen - 2U < uVar8)) && (inLen - 1U < uVar8))
      goto label_05793769;
      goto label_0579376e;
    }
    uVar10 = inLen + 3;
    uVar9 = 0;
    do {
      uVar1 = uVar10 - 7;
      if (((uVar8 <= uVar1) || (uVar2 = uVar10 - 6, uVar8 <= uVar2)) ||
         ((uVar3 = uVar10 - 5, uVar8 <= uVar3 ||
          ((uVar10 = uVar10 - 4, uVar8 <= uVar10 || ((uint)pSVar5->max_length <= uVar9))))))
      goto label_0579376e;
      pSVar5->m_Items[uVar9] =
           (uint)inData->m_Items[uVar1] << 0x18 | (uint)inData->m_Items[uVar2] << 0x10 |
           (uint)inData->m_Items[uVar3] << 8 | (uint)inData->m_Items[uVar10];
      uVar9 = uVar9 + 1;
    } while (6 < (int)uVar10);
  }
  if (uVar11 == 3) {
    uVar11 = (uint)inData->max_length;
    if (((uVar11 == 0) || (uVar11 == 1)) || (uVar11 < 3)) {
label_0579376e:
      ThrowIndexOutOfRangeException();
    }
    pSVar5 = (__this->fields).data;
    if (pSVar5 == (System_UInt32_array *)0x0) goto label_05793769;
    uVar11 = (__this->fields).dataLength - 1;
    if ((uint)pSVar5->max_length <= uVar11) goto label_0579376e;
    uVar8 = (uint)inData->m_Items[0] << 0x10 | (uint)inData->m_Items[1] << 8 | (uint)inData->m_Items[2];
label_0579369e:
    pSVar5->m_Items[(int)uVar11] = uVar8;
  }
  else {
    if (uVar11 == 2) {
      iVar7 = (int)inData->max_length;
      if ((iVar7 == 0) || (iVar7 == 1)) goto label_0579376e;
      pSVar5 = (__this->fields).data;
      if (pSVar5 == (System_UInt32_array *)0x0) goto label_05793769;
      uVar11 = (__this->fields).dataLength - 1;
      if ((uint)pSVar5->max_length <= uVar11) goto label_0579376e;
      uVar8 = (uint)CONCAT11(inData->m_Items[0],inData->m_Items[1]);
      goto label_0579369e;
    }
    if (uVar11 == 1) {
      if ((int)inData->max_length == 0) goto label_0579376e;
      pSVar5 = (__this->fields).data;
      if (pSVar5 == (System_UInt32_array *)0x0) goto label_05793769;
      uVar11 = (__this->fields).dataLength - 1;
      if ((uint)pSVar5->max_length <= uVar11) goto label_0579376e;
      uVar8 = (uint)inData->m_Items[0];
      goto label_0579369e;
    }
  }
  uVar11 = (__this->fields).dataLength;
  if ((ulong)uVar11 == 0) {
    (__this->fields).dataLength = 1;
  }
  else if (1 < (int)uVar11) {
    pSVar5 = targetAddress->data;
    if (pSVar5 == (System_UInt32_array *)0x0) {
label_05793769:
      ThrowNullReferenceException();
    }
    iVar4 = pSVar5->max_length;
    lVar6 = (ulong)uVar11 + 1;
    do {
      uVar11 = uVar11 - 1;
      if ((uint)iVar4 <= uVar11) goto label_0579376e;
      if (pSVar5->m_Items[uVar11] != 0) {
        return;
      }
      (__this->fields).dataLength = uVar11;
      lVar6 = lVar6 + -1;
    } while (2 < lVar6);
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$.ctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___ctor (Photon_SocketServer_Numeric_BigInteger_o* __this, System_UInt32_array* inData, const MethodInfo* method);
// 0x5793780
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5793829: nop dword ptr [rax]

void Photon_SocketServer_Numeric_BigInteger___ctor_5693780
               (Photon_SocketServer_Numeric_BigInteger_o *__this,System_UInt32_array *inData,
               MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  int iVar1;
  uint uVar2;
  il2cpp_array_size_t iVar3;
  uint uVar4;
  System_UInt32_array *pSVar5;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  long lVar6;
  uint uVar7;
  bool bVar8;
  
  if (Il2CppMethodInitialized_07544a3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a3c = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (inData == (System_UInt32_array *)0x0) {
label_057938f3:
    ThrowNullReferenceException();
  }
  iVar1 = (int)inData->max_length;
  (__this->fields).dataLength = iVar1;
  if (0x46 < iVar1) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
    __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"Byte overflow in constructor.");
    System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ctor_71a2eb8);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  pSVar5 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar5;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  uVar4 = (__this->fields).dataLength - 1;
  if (-1 < (int)uVar4) {
    pSVar5 = targetAddress->data;
    uVar2 = (uint)inData->max_length;
    if (pSVar5 == (System_UInt32_array *)0x0) {
      if (uVar2 <= uVar4) {
label_057938f8:
        ThrowIndexOutOfRangeException();
      }
      goto label_057938f3;
    }
    lVar6 = 0;
    uVar7 = uVar4;
    do {
      if ((uVar2 <= uVar4) || ((uint)pSVar5->max_length <= (uint)lVar6)) goto label_057938f8;
      pSVar5->m_Items[lVar6] = inData->m_Items[uVar7];
      lVar6 = lVar6 + 1;
      bVar8 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar8);
    uVar4 = (__this->fields).dataLength;
    if (1 < (int)uVar4) {
      pSVar5 = targetAddress->data;
      if (pSVar5 == (System_UInt32_array *)0x0) goto label_057938f3;
      iVar3 = pSVar5->max_length;
      lVar6 = (ulong)uVar4 + 1;
      do {
        uVar4 = uVar4 - 1;
        if ((uint)iVar3 <= uVar4) goto label_057938f8;
        if (pSVar5->m_Items[uVar4] != 0) {
          return;
        }
        (__this->fields).dataLength = uVar4;
        lVar6 = lVar6 + -1;
      } while (2 < lVar6);
    }
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Implicit
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Implicit (int64_t value, const MethodInfo* method);
// 0x5793900

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Implicit(int64_t value,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3d = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this,value,method_00);
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Implicit
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Implicit (uint64_t value, const MethodInfo* method);
// 0x5793950

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Implicit_5693950(uint64_t value,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3e = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_56922f0(__this,value,method_00);
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Implicit
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Implicit (int32_t value, const MethodInfo* method);
// 0x5792970

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Implicit_5692970(int32_t value,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this,(long)value,method_00);
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Implicit
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Implicit (uint32_t value, const MethodInfo* method);
// 0x57939a0

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Implicit_56939a0(uint32_t value,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a40 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_56922f0(__this,(ulong)value,method_00);
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Addition
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Addition (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5792f80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579311f: nop 

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Addition
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  int iVar1;
  System_UInt32_array *pSVar2;
  System_UInt32_array *pSVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar6;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  MethodInfo *lastManagedFrame;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  if (Il2CppMethodInitialized_07544a41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a41 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar6;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 1;
  if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (bi2 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) {
    iVar1 = (bi1->fields).dataLength;
    iVar7 = (bi2->fields).dataLength;
    if (iVar7 < iVar1) {
      iVar7 = iVar1;
    }
    (__this->fields).dataLength = iVar7;
    if (0 < iVar7) {
      pSVar6 = (bi1->fields).data;
      if (pSVar6 == (System_UInt32_array *)0x0) goto label_05793193;
      iVar4 = pSVar6->max_length;
      uVar10 = 0;
      lVar9 = 0;
      do {
        if ((uint)iVar4 == uVar10) goto label_0579318e;
        pSVar2 = (bi2->fields).data;
        if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793193;
        if ((uint)pSVar2->max_length <= uVar10) goto label_0579318e;
        pSVar3 = targetAddress->data;
        if (pSVar3 == (System_UInt32_array *)0x0) goto label_05793193;
        if ((uint)pSVar3->max_length <= uVar10) goto label_0579318e;
        uVar8 = (ulong)pSVar2->m_Items[uVar10] + lVar9 + (ulong)pSVar6->m_Items[uVar10];
        lVar9 = (long)uVar8 >> 0x20;
        pSVar3->m_Items[uVar10] = (uint32_t)uVar8;
        uVar10 = uVar10 + 1;
        uVar5 = (__this->fields).dataLength;
      } while ((long)uVar10 < (long)(int)uVar5);
      if ((uVar8 >> 0x20 != 0) && ((int)uVar5 < 0x46)) {
        pSVar6 = targetAddress->data;
        if (pSVar6 == (System_UInt32_array *)0x0) goto label_05793193;
        if ((uint)pSVar6->max_length <= uVar5) goto label_0579318e;
        pSVar6->m_Items[(int)uVar5] = (uint32_t)(uVar8 >> 0x20);
        uVar5 = (__this->fields).dataLength + 1;
        (__this->fields).dataLength = uVar5;
      }
      if (1 < (int)uVar5) {
        pSVar6 = targetAddress->data;
        if (pSVar6 == (System_UInt32_array *)0x0) goto label_05793193;
        iVar4 = pSVar6->max_length;
        lVar9 = (ulong)uVar5 + 1;
        do {
          uVar5 = uVar5 - 1;
          if ((uint)iVar4 <= uVar5) goto label_0579318e;
          if (pSVar6->m_Items[uVar5] != 0) break;
          (__this->fields).dataLength = uVar5;
          lVar9 = lVar9 + -1;
        } while (2 < lVar9);
      }
    }
    pSVar6 = (bi1->fields).data;
    if (pSVar6 != (System_UInt32_array *)0x0) {
      if (0x45 < (uint)pSVar6->max_length) {
        pSVar2 = (bi2->fields).data;
        if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793193;
        if (0x45 < (uint)pSVar2->max_length) {
          if (-1 < (int)(pSVar2->m_Items[0x45] ^ pSVar6->m_Items[0x45])) {
            pSVar2 = targetAddress->data;
            if (pSVar2 == (System_UInt32_array *)0x0) goto label_05793193;
            if ((uint)pSVar2->max_length < 0x46) goto label_0579318e;
            if ((int)(pSVar6->m_Items[0x45] ^ pSVar2->m_Items[0x45]) < 0) {
              klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
              __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
              System_ArithmeticException___ctor(__this_00,(MethodInfo *)0x0);
              lastManagedFrame =
                   il2cpp_codegen_get_runtime_metadata
                             (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Addition);
              il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
            }
          }
          return __this;
        }
      }
label_0579318e:
      ThrowIndexOutOfRangeException();
    }
  }
label_05793193:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Increment
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Increment (Photon_SocketServer_Numeric_BigInteger_o* bi1, const MethodInfo* method);
// 0x57939f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5793a4c: nop dword ptr [rax]

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Increment
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,MethodInfo *method)

{
  uint32_t uVar1;
  System_UInt32_array *pSVar2;
  il2cpp_array_size_t iVar3;
  System_UInt32_array *pSVar4;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint uVar5;
  MethodInfo *method_00;
  long lVar6;
  uint uVar7;
  
  if (Il2CppMethodInitialized_07544a42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a42 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if ((__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (pSVar2 = (__this->fields).data, pSVar2 != (System_UInt32_array *)0x0)) {
    iVar3 = pSVar2->max_length;
    lVar6 = 0;
    do {
      uVar5 = (uint)iVar3;
      uVar7 = (uint)lVar6;
      if (uVar5 == uVar7) goto label_05793ae1;
      uVar1 = pSVar2->m_Items[lVar6];
      pSVar2->m_Items[lVar6] = uVar1 + 1;
      lVar6 = lVar6 + 1;
    } while ((uVar1 == 0xffffffff) && (uVar7 < 0x45));
    uVar7 = (__this->fields).dataLength;
    if ((int)uVar7 < (int)lVar6) {
      (__this->fields).dataLength = (int)lVar6;
    }
    else if (1 < (int)uVar7) {
      lVar6 = (ulong)uVar7 + 1;
      do {
        uVar7 = uVar7 - 1;
        if (uVar5 <= uVar7) goto label_05793ae1;
        if (pSVar2->m_Items[uVar7] != 0) break;
        (__this->fields).dataLength = uVar7;
        lVar6 = lVar6 + -1;
      } while (2 < lVar6);
    }
    if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar4 = (bi1->fields).data, pSVar4 != (System_UInt32_array *)0x0)) {
      if ((uint)pSVar4->max_length < 0x46) {
label_05793ae1:
        ThrowIndexOutOfRangeException();
      }
      if (-1 < (int)pSVar4->m_Items[0x45]) {
        if (uVar5 < 0x46) goto label_05793ae1;
        if ((int)(pSVar4->m_Items[0x45] ^ pSVar2->m_Items[0x45]) < 0) {
          klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
          __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
          message = il2cpp_codegen_get_runtime_metadata(&"Overflow in ++.");
          System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
          lastManagedFrame =
               il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Increment);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
        }
      }
      return __this;
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Subtraction
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Subtraction (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5793b40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5793ca5: jmp 0x5793dcc
// asm:   0x5793d54: mov rdx, rax

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Subtraction
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  uint32_t *puVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  System_UInt32_array *pSVar4;
  il2cpp_array_size_t iVar5;
  int iVar6;
  uint uVar7;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar8;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  MethodInfo *lastManagedFrame;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  if (Il2CppMethodInitialized_07544a43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a43 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar8;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 1;
  if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) goto label_05793e23;
  iVar6 = (bi1->fields).dataLength;
  iVar9 = (bi2->fields).dataLength;
  if (iVar9 < iVar6) {
    iVar9 = iVar6;
  }
  (__this->fields).dataLength = iVar9;
  if (0 < iVar9) {
    pSVar8 = (bi1->fields).data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05793e23;
    iVar5 = pSVar8->max_length;
    uVar15 = 0;
    lVar10 = 0;
    do {
      if ((uint)iVar5 == uVar15) goto label_05793e1e;
      pSVar3 = (bi2->fields).data;
      if (pSVar3 == (System_UInt32_array *)0x0) goto label_05793e23;
      if ((uint)pSVar3->max_length <= uVar15) goto label_05793e1e;
      pSVar4 = targetAddress->data;
      if (pSVar4 == (System_UInt32_array *)0x0) goto label_05793e23;
      if ((uint)pSVar4->max_length <= uVar15) goto label_05793e1e;
      lVar12 = (lVar10 + (ulong)pSVar8->m_Items[uVar15]) - (ulong)pSVar3->m_Items[uVar15];
      pSVar4->m_Items[uVar15] = (uint32_t)lVar12;
      lVar10 = lVar12 >> 0x3f;
      uVar15 = uVar15 + 1;
      uVar7 = (__this->fields).dataLength;
      uVar11 = (ulong)(int)uVar7;
    } while ((long)uVar15 < (long)uVar11);
    if (lVar12 < 0) {
      if ((int)uVar7 < 0x46) {
        pSVar8 = targetAddress->data;
        if (pSVar8 == (System_UInt32_array *)0x0) goto label_05793e23;
        uVar2 = (uint)pSVar8->max_length;
        uVar15 = 0x46 - (ulong)(uVar7 + 1);
        uVar13 = (ulong)(uVar2 - uVar7);
        if (uVar2 < uVar7) {
          uVar13 = 0;
        }
        if (uVar13 <= uVar15) {
          uVar15 = uVar13;
        }
        uVar13 = uVar11;
        if (0x17 < uVar15) {
          uVar16 = 0x46 - (ulong)(uVar7 + 1);
          uVar14 = (ulong)(uVar2 - uVar7);
          if (uVar2 < uVar7) {
            uVar14 = 0;
          }
          if (uVar14 <= uVar16) {
            uVar16 = uVar14;
          }
          if ((uint)uVar16 <= -uVar7 - 2) {
            uVar15 = uVar15 + 1;
            uVar16 = 8;
            if ((uVar15 & 7) != 0) {
              uVar16 = (ulong)((uint)uVar15 & 7);
            }
            uVar13 = (uVar15 - uVar16) + uVar11;
            lVar10 = 0;
            do {
              puVar1 = pSVar8->m_Items + uVar11 + lVar10;
              *puVar1 = 0xffffffff;
              puVar1[1] = 0xffffffff;
              puVar1[2] = 0xffffffff;
              puVar1[3] = 0xffffffff;
              puVar1 = pSVar8->m_Items + uVar11 + lVar10 + 4;
              *puVar1 = 0xffffffff;
              puVar1[1] = 0xffffffff;
              puVar1[2] = 0xffffffff;
              puVar1[3] = 0xffffffff;
              lVar10 = lVar10 + 8;
            } while (uVar15 - uVar16 != lVar10);
          }
        }
        lVar10 = uVar13 + 8;
        do {
          if (uVar2 <= (uint)uVar13) goto label_05793e1e;
          pSVar8->m_Items[lVar10 + -8] = 0xffffffff;
          uVar13 = (ulong)((uint)uVar13 + 1);
          iVar6 = (int)lVar10;
          lVar10 = lVar10 + 1;
        } while (iVar6 != 0x4d);
      }
      (__this->fields).dataLength = 0x46;
      uVar7 = 0x46;
    }
    else if ((int)uVar7 < 2) goto label_05793dcc;
    pSVar8 = targetAddress->data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05793e23;
    iVar5 = pSVar8->max_length;
    lVar10 = (ulong)uVar7 + 1;
    do {
      uVar7 = uVar7 - 1;
      if ((uint)iVar5 <= uVar7) goto label_05793e1e;
      if (pSVar8->m_Items[uVar7] != 0) break;
      (__this->fields).dataLength = uVar7;
      lVar10 = lVar10 + -1;
    } while (2 < lVar10);
  }
label_05793dcc:
  pSVar8 = (bi1->fields).data;
  if (pSVar8 == (System_UInt32_array *)0x0) {
label_05793e23:
    ThrowNullReferenceException();
  }
  if (0x45 < (uint)pSVar8->max_length) {
    pSVar3 = (bi2->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) goto label_05793e23;
    if (0x45 < (uint)pSVar3->max_length) {
      if ((int)(pSVar3->m_Items[0x45] ^ pSVar8->m_Items[0x45]) < 0) {
        pSVar3 = targetAddress->data;
        if (pSVar3 == (System_UInt32_array *)0x0) goto label_05793e23;
        if ((uint)pSVar3->max_length < 0x46) goto label_05793e1e;
        if ((int)(pSVar8->m_Items[0x45] ^ pSVar3->m_Items[0x45]) < 0) {
          klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
          __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
          System_ArithmeticException___ctor(__this_00,(MethodInfo *)0x0);
          lastManagedFrame =
               il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Subtraction);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
        }
      }
      return __this;
    }
  }
label_05793e1e:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Decrement
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Decrement (Photon_SocketServer_Numeric_BigInteger_o* bi1, const MethodInfo* method);
// 0x5793e60
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5793ebc: nop dword ptr [rax]
// asm:   0x5793eef: nop 

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Decrement
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,MethodInfo *method)

{
  long lVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  System_UInt32_array *pSVar4;
  il2cpp_array_size_t iVar5;
  System_UInt32_array *pSVar6;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint uVar7;
  uint uVar8;
  MethodInfo *method_00;
  uint uVar9;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544a44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a44 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if ((__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (pSVar4 = (__this->fields).data, pSVar4 != (System_UInt32_array *)0x0)) {
    iVar5 = pSVar4->max_length;
    lVar10 = 0;
    do {
      uVar7 = (uint)iVar5;
      uVar8 = (uint)lVar10;
      if (uVar7 == uVar8) goto label_05793f41;
      lVar1 = lVar10 + 1;
      puVar2 = pSVar4->m_Items + lVar10;
      uVar3 = *puVar2;
      *puVar2 = *puVar2 - 1;
    } while ((uVar3 == 0) && (lVar10 = lVar1, uVar8 < 0x45));
    uVar8 = (__this->fields).dataLength;
    uVar9 = (uint)lVar1;
    if ((int)uVar8 < (int)uVar9) {
      (__this->fields).dataLength = uVar9;
      uVar8 = uVar9;
    }
    if (1 < (int)uVar8) {
      lVar10 = (ulong)uVar8 + 1;
      do {
        uVar8 = uVar8 - 1;
        if (uVar7 <= uVar8) goto label_05793f41;
        if (pSVar4->m_Items[uVar8] != 0) break;
        (__this->fields).dataLength = uVar8;
        lVar10 = lVar10 + -1;
      } while (2 < lVar10);
    }
    if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar6 = (bi1->fields).data, pSVar6 != (System_UInt32_array *)0x0)) {
      if ((uint)pSVar6->max_length < 0x46) {
label_05793f41:
        ThrowIndexOutOfRangeException();
      }
      if ((int)pSVar6->m_Items[0x45] < 0) {
        if (uVar7 < 0x46) goto label_05793f41;
        if ((int)(pSVar6->m_Items[0x45] ^ pSVar4->m_Items[0x45]) < 0) {
          klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
          __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
          message = il2cpp_codegen_get_runtime_metadata(&"Underflow in --.");
          System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
          lastManagedFrame =
               il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Decrement);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
        }
      }
      return __this;
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Multiply
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Multiply (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x57929c0
// eh: try 0x5792a63..0x5792deb -> pad 0x5792ded (+19 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5792e55..0x5792e9e -> pad 0x5792ea3 (+1 call sites) cleanup
// eh: try 0x5792ea6..0x5792eab -> pad 0x5792f70 catch (...) [compiler noexcept guard]
// eh: try 0x5792ed5..0x5792f60 -> pad 0x5792f60 (+1 call sites) cleanup
// eh: try 0x5792f63..0x5792f68 -> pad 0x5792f70 catch (...) [compiler noexcept guard]
// asm: 93 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5792bac: nop dword ptr [rax]
// asm:   0x5792c99: jmp 0x5792dc8
// asm:   0x5792cad: nop dword ptr [rax]
// asm:   0x5792deb: jmp 0x5792def
// asm:   0x5792ded: jmp 0x5792df6
// asm:   0x5792def: mov r15, rax
// asm:   0x5792df2: mov al, 1
// asm:   0x5792df4: jmp 0x5792e0a
// asm:   0x5792df6: mov r15, rax
// asm:   0x5792df9: mov al, 1
// asm:   0x5792dfb: mov dword ptr [rsp + 0xc], eax
// asm:   0x5792dff: jmp 0x5792e08
// asm:   0x5792e01: jmp 0x5792e05
// asm:   0x5792e03: jmp 0x5792e05
// asm:   0x5792e05: mov r15, rax
// asm:   0x5792e08: xor eax, eax
// asm:   0x5792e0a: mov qword ptr [rsp + 0x10], rax
// asm:   0x5792e0f: jmp 0x5792e41
// asm:   0x5792e11: jmp 0x5792e13
// asm:   0x5792e13: mov r15, rax
// asm:   0x5792e16: xor eax, eax
// asm:   0x5792e18: mov qword ptr [rsp + 0x10], rax
// asm:   0x5792e1d: mov dword ptr [rsp + 0xc], 0
// asm:   0x5792e25: jmp 0x5792e41
// asm:   0x5792e27: jmp 0x5792ebe
// asm:   0x5792e2c: mov r15, rax
// asm:   0x5792e2f: xor eax, eax
// asm:   0x5792e31: mov qword ptr [rsp + 0x10], rax
// asm:   0x5792e36: mov dword ptr [rsp + 0xc], 0
// asm:   0x5792e3e: xor r14d, r14d
// asm:   0x5792e41: cmp edx, 1
// asm:   0x5792e44: jne 0x5792f68
// asm:   0x5792e4a: mov rdi, r15
// asm:   0x5792e4d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5792e52: mov rbx, rax
// asm:   0x5792e55: lea rdi, [rip + 0x1ae5264]  ; TypeInfo_System_Exception
// asm:   0x5792e5c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5792e61: mov rcx, qword ptr [rbx]
// asm:   0x5792e64: mov rsi, qword ptr [rcx]
// asm:   0x5792e67: mov rdi, rax
// asm:   0x5792e6a: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5792e6f: test al, al
// asm:   0x5792e71: je 0x5792e7d
// asm:   0x5792e73: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5792e78: jmp 0x5792aad
// asm:   0x5792e7d: mov edi, 8
// asm:   0x5792e82: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5792e87: mov rcx, qword ptr [rbx]
// asm:   0x5792e8a: mov qword ptr [rax], rcx
// asm:   0x5792e8d: lea rsi, [rip + 0x169a66c]
// asm:   0x5792e94: mov rdi, rax
// asm:   0x5792e97: xor edx, edx
// asm:   0x5792e99: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5792e9e: jmp 0x5792f60
// asm:   0x5792ea3: mov r15, rax
// asm:   0x5792ea6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5792eab: jmp 0x5792f68
// asm:   0x5792eb0: jmp 0x5792ebe
// asm:   0x5792eb2: jmp 0x5792ebe
// asm:   0x5792eb4: jmp 0x5792ebe
// asm:   0x5792eb6: jmp 0x5792ebe
// asm:   0x5792eb8: jmp 0x5792ebe
// asm:   0x5792eba: jmp 0x5792ebe
// asm:   0x5792ebc: jmp 0x5792ebe
// asm:   0x5792ebe: mov r15, rax
// asm:   0x5792ec1: cmp edx, 1
// asm:   0x5792ec4: jne 0x5792f68
// asm:   0x5792eca: mov rdi, r15
// asm:   0x5792ecd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5792ed2: mov rbx, rax
// asm:   0x5792ed5: lea rdi, [rip + 0x1ae51e4]  ; TypeInfo_System_Exception
// asm:   0x5792edc: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5792ee1: mov rcx, qword ptr [rbx]
// asm:   0x5792ee4: mov rsi, qword ptr [rcx]
// asm:   0x5792ee7: mov rdi, rax
// asm:   0x5792eea: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5792eef: test al, al
// asm:   0x5792ef1: je 0x5792f3f
// asm:   0x5792ef3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5792f3f: mov edi, 8
// asm:   0x5792f44: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5792f49: mov rcx, qword ptr [rbx]
// asm:   0x5792f4c: mov qword ptr [rax], rcx
// asm:   0x5792f4f: lea rsi, [rip + 0x169a5aa]
// asm:   0x5792f56: mov rdi, rax
// asm:   0x5792f59: xor edx, edx
// asm:   0x5792f5b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5792f60: mov r15, rax
// asm:   0x5792f63: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5792f68: mov rdi, r15
// asm:   0x5792f6b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5792f70: mov rdi, rax
// asm:   0x5792f73: call 0x2ab61e0  ; __clang_call_terminate()

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Multiply
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_UInt32_array *pSVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  il2cpp_array_size_t iVar6;
  uint uVar7;
  int iVar8;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar9;
  System_UInt32_array *pSVar10;
  ulong uVar11;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this;
  System_String_o *message;
  MethodInfo *pMVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  pMVar12 = (MethodInfo *)bi2;
  if (Il2CppMethodInitialized_07544a45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a45 = '\x01';
  }
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar10 = (bi1->fields).data;
  if (pSVar10 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar10->max_length < 0x46) {
    ThrowIndexOutOfRangeException();
  }
  if ((int)pSVar10->m_Items[0x45] < 0) {
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    bi1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi1,pMVar12);
    bVar5 = 1;
  }
  else {
    bVar5 = 0;
  }
  if (bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar10 = (bi2->fields).data;
  if (pSVar10 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar10->max_length < 0x46) {
    ThrowIndexOutOfRangeException();
  }
  if ((int)pSVar10->m_Items[0x45] < 0) {
    if ((((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)->_2).cctor_finished_or_no_cctor == 0
       ) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    bi2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi2,pMVar12);
    bVar4 = 1;
  }
  else {
    bVar4 = 0;
  }
  pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &pPVar9->fields;
  (pPVar9->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
  pSVar10 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar9->fields).data = pSVar10;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (pPVar9->fields).dataLength = 1;
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar8 = (bi1->fields).dataLength;
  if (bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if (iVar8 < 1) goto label_05792dc8;
    pSVar10 = (bi1->fields).data;
    if (pSVar10 == (System_UInt32_array *)0x0) {
label_05792db4:
      ThrowNullReferenceException();
    }
    lVar17 = 0;
    do {
      if ((int)pSVar10->max_length == (int)lVar17) goto label_05792daa;
      if (pSVar10->m_Items[lVar17] != 0) {
        ThrowNullReferenceException();
      }
      lVar17 = lVar17 + 1;
    } while (iVar8 != (int)lVar17);
  }
  else if (0 < iVar8) {
    pSVar10 = (bi1->fields).data;
    uVar16 = 0;
    do {
      if (pSVar10 == (System_UInt32_array *)0x0) goto label_05792db4;
      if ((uint)pSVar10->max_length <= uVar16) {
label_05792daa:
        ThrowIndexOutOfRangeException();
      }
      if ((pSVar10->m_Items[uVar16] != 0) && (0 < (bi2->fields).dataLength)) {
        pSVar1 = (bi2->fields).data;
        if (pSVar1 == (System_UInt32_array *)0x0) {
          ThrowNullReferenceException();
        }
        iVar6 = pSVar1->max_length;
        uVar15 = 0;
        uVar13 = 0;
        do {
          if ((uint)iVar6 == uVar15) {
            ThrowIndexOutOfRangeException();
          }
          pSVar2 = targetAddress->data;
          if (pSVar2 == (System_UInt32_array *)0x0) {
            ThrowNullReferenceException();
          }
          uVar7 = (int)uVar16 + (int)uVar15;
          if ((uint)pSVar2->max_length <= uVar7) {
            ThrowIndexOutOfRangeException();
          }
          uVar11 = (ulong)pSVar2->m_Items[(int)uVar7] +
                   (ulong)pSVar1->m_Items[uVar15] * (ulong)pSVar10->m_Items[uVar16] + uVar13;
          pSVar2->m_Items[(int)uVar7] = (uint32_t)uVar11;
          uVar13 = uVar11 >> 0x20;
          uVar15 = uVar15 + 1;
          iVar8 = (bi2->fields).dataLength;
        } while ((long)uVar15 < (long)iVar8);
        if (uVar11 >> 0x20 != 0) {
          pSVar1 = targetAddress->data;
          if (pSVar1 == (System_UInt32_array *)0x0) {
            ThrowNullReferenceException();
          }
          uVar7 = (int)uVar16 + iVar8;
          if ((uint)pSVar1->max_length <= uVar7) {
            ThrowIndexOutOfRangeException();
          }
          pSVar1->m_Items[(int)uVar7] = (uint32_t)(uVar11 >> 0x20);
        }
      }
      uVar16 = uVar16 + 1;
      iVar8 = (bi1->fields).dataLength;
    } while ((long)uVar16 < (long)iVar8);
  }
  if (bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
label_05792dc8:
    ThrowNullReferenceException();
  }
  uVar7 = iVar8 + (bi2->fields).dataLength;
  uVar16 = 0x46;
  if ((int)uVar7 < 0x46) {
    uVar16 = (ulong)uVar7;
  }
  (pPVar9->fields).dataLength = (int)uVar16;
  pSVar10 = (pPVar9->fields).data;
  if ((int)uVar16 < 2) {
    if (pSVar10 == (System_UInt32_array *)0x0) goto label_05792dc8;
  }
  else {
    if (pSVar10 == (System_UInt32_array *)0x0) goto label_05792dc8;
    do {
      uVar13 = uVar16 - 1;
      if ((uint)pSVar10->max_length <= (uint)uVar13) goto label_05792daf;
      if (pSVar10->m_Items[uVar13 & 0xffffffff] != 0) goto label_05792cd8;
      (pPVar9->fields).dataLength = (uint)uVar13;
      bVar3 = 2 < (long)uVar16;
      uVar16 = uVar13;
    } while (bVar3);
    uVar16 = 1;
  }
label_05792cd8:
  uVar7 = (uint)pSVar10->max_length;
  if (uVar7 < 0x46) {
label_05792daf:
    ThrowIndexOutOfRangeException();
  }
  uVar14 = pSVar10->m_Items[0x45];
  pMVar12 = (MethodInfo *)(ulong)uVar14;
  if ((int)uVar14 < 0) {
    if ((!(bool)(bVar5 ^ bVar4)) || (uVar14 != 0x80000000)) {
label_05792ef8:
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
      __this = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"Multiplication overflow.");
      System_ArithmeticException___ctor_5419ff0(__this,message,(MethodInfo *)0x0);
      pMVar12 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_Multiply);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this,pMVar12);
    }
    if (((int)uVar16 != 1) && (iVar8 = (int)uVar16 + -1, 0 < iVar8)) {
      bVar3 = true;
      uVar14 = 0;
      do {
        if (uVar7 == uVar14) goto label_05792daf;
        if (pSVar10->m_Items[(int)uVar14] != 0) {
          bVar3 = false;
        }
        uVar14 = uVar14 + 1;
      } while ((bool)(bVar3 & (int)uVar14 < iVar8));
      if (!bVar3) goto label_05792ef8;
    }
  }
  else if ((bool)(bVar5 ^ bVar4)) {
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(pPVar9,pMVar12);
    return pPVar9;
  }
  return pPVar9;
}


// Photon.SocketServer.Numeric.BigInteger$$op_LeftShift
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_LeftShift (Photon_SocketServer_Numeric_BigInteger_o* bi1, int32_t shiftVal, const MethodInfo* method);
// 0x5794220

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_LeftShift
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,int32_t shiftVal,MethodInfo *method)

{
  System_UInt32_array *buffer;
  int32_t iVar1;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_01;
  
  if (Il2CppMethodInitialized_07544a46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a46 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).data;
  method_01 = extraout_RDX;
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    method_01 = extraout_RDX_00;
  }
  iVar1 = Photon_SocketServer_Numeric_BigInteger__shiftLeft(buffer,shiftVal,method_01);
  (__this->fields).dataLength = iVar1;
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$shiftLeft
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__shiftLeft (System_UInt32_array* buffer, int32_t shiftVal, const MethodInfo* method);
// 0x57942b0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57942cd: nop dword ptr [rax]
// asm:   0x579438e: mov r9d, eax
// asm:   0x5794391: test esi, esi

int32_t Photon_SocketServer_Numeric_BigInteger__shiftLeft
                  (System_UInt32_array *buffer,int32_t shiftVal,MethodInfo *method)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (buffer == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = buffer->max_length;
  uVar7 = (uint)uVar1;
  uVar5 = uVar1 & 0xffffffff;
  if (1 < (int)uVar7) {
    uVar3 = uVar1 & 0xffffffff;
    do {
      iVar9 = (int)uVar3;
      uVar8 = iVar9 - 1;
      uVar5 = (ulong)uVar8;
      if (uVar7 <= uVar8) goto label_057943a4;
      if (buffer->m_Items[uVar8] != 0) goto joined_r0x05794393;
      uVar3 = uVar5;
    } while (2 < iVar9);
  }
  iVar9 = (int)uVar5;
  uVar3 = uVar5;
joined_r0x05794393:
  if (shiftVal < 1) {
    return iVar9;
  }
  iVar9 = 0x20;
label_0579431d:
  do {
    uVar8 = (uint)uVar3;
    if (shiftVal < iVar9) {
      iVar9 = shiftVal;
    }
    if (0 < (int)uVar8) {
      uVar6 = 0;
      uVar5 = 0;
      do {
        if ((uVar1 & 0xffffffff) == uVar6) goto label_057943a4;
        uVar4 = (ulong)buffer->m_Items[uVar6] << ((byte)iVar9 & 0x3f);
        buffer->m_Items[uVar6] = (uint)uVar5 | (uint)uVar4;
        uVar5 = uVar4 >> 0x20;
        uVar6 = uVar6 + 1;
      } while (uVar3 != uVar6);
      if ((uVar4 >> 0x20 != 0) && (uVar2 = uVar8 + 1, (int)uVar2 <= (int)uVar7)) break;
    }
    shiftVal = shiftVal - iVar9;
    if (shiftVal < 1) {
      return uVar8;
    }
  } while( true );
  if (uVar7 <= uVar8) {
label_057943a4:
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[(int)uVar8] = (uint32_t)(uVar4 >> 0x20);
  shiftVal = shiftVal - iVar9;
  uVar3 = (ulong)uVar2;
  if (shiftVal < 1) {
    return uVar2;
  }
  goto label_0579431d;
}


// Photon.SocketServer.Numeric.BigInteger$$op_RightShift
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_RightShift (Photon_SocketServer_Numeric_BigInteger_o* bi1, int32_t shiftVal, const MethodInfo* method);
// 0x57943b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579445c: jmp 0x57944d8

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_RightShift
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,int32_t shiftVal,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  il2cpp_array_size_t iVar2;
  int32_t iVar3;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  uint uVar4;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_01;
  int iVar5;
  uint uVar6;
  
  if (Il2CppMethodInitialized_07544a47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a47 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if (__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    pSVar1 = (__this->fields).data;
    method_01 = extraout_RDX;
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      method_01 = extraout_RDX_00;
    }
    iVar3 = Photon_SocketServer_Numeric_BigInteger__shiftRight(pSVar1,shiftVal,method_01);
    (__this->fields).dataLength = iVar3;
    if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar1 = (bi1->fields).data, pSVar1 != (System_UInt32_array *)0x0)) {
      if ((uint)pSVar1->max_length < 0x46) {
label_057944d3:
        ThrowIndexOutOfRangeException();
      }
      if ((int)pSVar1->m_Items[0x45] < 0) {
        pSVar1 = (__this->fields).data;
        if (iVar3 < 0x46) {
          if (pSVar1 == (System_UInt32_array *)0x0) goto label_057944d8;
          iVar2 = pSVar1->max_length;
          uVar4 = 0x45;
          do {
            if ((uint)iVar2 <= uVar4) goto label_057944d3;
            pSVar1->m_Items[(int)uVar4] = 0xffffffff;
            uVar4 = uVar4 - 1;
          } while ((__this->fields).dataLength <= (int)uVar4);
        }
        else if (pSVar1 == (System_UInt32_array *)0x0) goto label_057944d8;
        iVar2 = pSVar1->max_length;
        uVar4 = 0x80000000;
        iVar5 = 0x20;
        do {
          uVar6 = (__this->fields).dataLength - 1;
          if ((uint)iVar2 <= uVar6) goto label_057944d3;
          if ((pSVar1->m_Items[(int)uVar6] & uVar4) != 0) break;
          pSVar1->m_Items[(int)uVar6] = pSVar1->m_Items[(int)uVar6] | uVar4;
          uVar4 = uVar4 >> 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        (__this->fields).dataLength = 0x46;
      }
      return __this;
    }
  }
label_057944d8:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$shiftRight
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__shiftRight (System_UInt32_array* buffer, int32_t shiftVal, const MethodInfo* method);
// 0x57944e0
// asm: 14 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794501: mov eax, r9d
// asm:   0x5794504: mov byte ptr [rsp + 7], bl
// asm:   0x5794508: test esi, esi
// asm:   0x579450a: jg 0x5794556
// asm:   0x579450c: jmp 0x57945d2
// asm:   0x5794511: mov ecx, r9d
// asm:   0x5794514: nop word ptr cs:[rax + rax]
// asm:   0x579453f: mov byte ptr [rsp + 7], bl
// asm:   0x5794543: test esi, esi
// asm:   0x5794545: jg 0x5794556
// asm:   0x5794547: jmp 0x57945d2
// asm:   0x579454c: mov eax, ecx
// asm:   0x579454e: mov byte ptr [rsp + 7], bl
// asm:   0x5794552: test esi, esi

int32_t Photon_SocketServer_Numeric_BigInteger__shiftRight
                  (System_UInt32_array *buffer,int32_t shiftVal,MethodInfo *method)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  if (buffer == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = (uint)buffer->max_length;
  bVar4 = (int)uVar2 < 2;
  uVar9 = uVar2;
  if (1 < (int)uVar2) {
    do {
      uVar8 = uVar9 - 1;
      if (uVar2 <= uVar8) goto label_0579460f;
      if (buffer->m_Items[uVar8] != 0) break;
      bVar4 = (int)uVar9 < 3;
      bVar5 = 2 < (int)uVar9;
      uVar9 = uVar8;
    } while (bVar5);
  }
  uVar6 = (ulong)uVar9;
  if ((0 < shiftVal) && (uVar9 = uVar9 - 1, -1 < (int)uVar9)) {
    iVar11 = 0;
    iVar10 = 0x20;
    do {
      if (shiftVal < iVar10) {
        iVar10 = shiftVal;
        iVar11 = 0x20 - shiftVal;
      }
      else {
      }
      lVar7 = 0;
      uVar8 = uVar9;
      do {
        if (uVar2 <= uVar9) goto label_0579460f;
        uVar3 = buffer->m_Items[uVar8];
        buffer->m_Items[uVar8] = (uint)lVar7 | uVar3 >> ((byte)iVar10 & 0x3f);
        uVar8 = uVar8 - 1;
        lVar7 = (ulong)uVar3 << ((byte)iVar11 & 0x3f);
      } while (-1 < (int)uVar8);
      shiftVal = shiftVal - iVar10;
    } while (0 < shiftVal);
  }
  if (!bVar4) {
    do {
      uVar1 = uVar6 - 1;
      if (uVar2 <= (uint)uVar1) {
label_0579460f:
        ThrowIndexOutOfRangeException();
      }
      if (buffer->m_Items[uVar1 & 0xffffffff] != 0) goto label_05794600;
      bVar4 = 2 < (long)uVar6;
      uVar6 = uVar1;
    } while (bVar4);
    uVar6 = 1;
  }
label_05794600:
  return (int32_t)uVar6;
}


// Photon.SocketServer.Numeric.BigInteger$$op_OnesComplement
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_OnesComplement (Photon_SocketServer_Numeric_BigInteger_o* bi1, const MethodInfo* method);
// 0x5794620

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_OnesComplement
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_UInt32_array *pSVar2;
  int iVar3;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  uint uVar4;
  MethodInfo *method_00;
  ulong uVar5;
  ulong uVar6;
  
  if (Il2CppMethodInitialized_07544a48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a48 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if (((__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
      (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) ||
     (pSVar1 = (bi1->fields).data, pSVar1 == (System_UInt32_array *)0x0)) {
label_05794766:
    ThrowNullReferenceException();
  }
  pSVar2 = (__this->fields).data;
  uVar5 = (ulong)(uint)pSVar1->max_length;
  if (pSVar2 == (System_UInt32_array *)0x0) {
    if (uVar5 != 0) goto label_05794766;
  }
  else {
    uVar6 = 0;
    do {
      if ((uVar5 == uVar6) || ((uint)pSVar2->max_length <= uVar6)) goto label_05794761;
      pSVar2->m_Items[uVar6] = ~pSVar1->m_Items[uVar6];
      if ((uVar6 + 1 == uVar5) || ((ulong)(uint)pSVar2->max_length <= uVar6 + 1)) goto label_05794761;
      pSVar2->m_Items[uVar6 + 1] = ~pSVar1->m_Items[uVar6 + 1];
      uVar6 = uVar6 + 2;
    } while (uVar6 != 0x46);
    (__this->fields).dataLength = 0x46;
    uVar4 = (uint)pSVar2->max_length & 0xfffffffe;
    uVar5 = 0x47;
    while (0x45 < uVar4) {
      if (pSVar2->m_Items[uVar5 - 2] != 0) {
        return __this;
      }
      iVar3 = (int)uVar5;
      (__this->fields).dataLength = iVar3 + -2;
      if (uVar4 < 0x46) break;
      if (pSVar2->m_Items[uVar5 - 3] != 0) {
        return __this;
      }
      (__this->fields).dataLength = iVar3 + -3;
      if (uVar4 < 0x46) break;
      if (pSVar2->m_Items[uVar5 - 4] != 0) {
        return __this;
      }
      (__this->fields).dataLength = iVar3 + -4;
      uVar5 = uVar5 - 3;
      if (uVar5 < 3) {
        return __this;
      }
    }
  }
label_05794761:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_UnaryNegation
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation (Photon_SocketServer_Numeric_BigInteger_o* bi1, const MethodInfo* method);
// 0x5793fa0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579403e: nop 
// asm:   0x5794140: jmp 0x57941be

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,MethodInfo *method)

{
  uint32_t uVar1;
  System_UInt32_array *pSVar2;
  il2cpp_array_size_t iVar3;
  int iVar4;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  System_UInt32_array *pSVar6;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  
  if (Il2CppMethodInitialized_07544a49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a49 = '\x01';
  }
  if (bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if ((bi1->fields).dataLength == 1) {
      pSVar6 = (bi1->fields).data;
      if (pSVar6 == (System_UInt32_array *)0x0) goto label_057941d1;
      if ((int)pSVar6->max_length == 0) goto label_057941cc;
      if (pSVar6->m_Items[0] == 0) {
        pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a35 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a35 = '\x01';
        }
        (pPVar5->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar5->fields).data);
        System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
        pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (pPVar5->fields).data = pSVar6;
        Il2CppCodeGenWriteBarrier(&(pPVar5->fields).data);
        (pPVar5->fields).dataLength = 1;
        return pPVar5;
      }
    }
    pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692430(pPVar5,bi1,method_00);
    if ((pPVar5 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar6 = (bi1->fields).data, pSVar6 != (System_UInt32_array *)0x0)) {
      pSVar2 = (pPVar5->fields).data;
      uVar12 = (uint)pSVar6->max_length;
      if (pSVar2 == (System_UInt32_array *)0x0) {
        if (uVar12 != 0) goto label_057941d1;
      }
      else {
        uVar8 = pSVar6->max_length & 0xffffffff;
        uVar10 = 0;
        do {
          if ((uVar8 == uVar10) || ((uint)pSVar2->max_length <= uVar10)) goto label_057941cc;
          pSVar2->m_Items[uVar10] = ~pSVar6->m_Items[uVar10];
          if ((uVar10 + 1 == uVar8) || ((ulong)(uint)pSVar2->max_length <= uVar10 + 1)) goto label_057941cc;
          pSVar2->m_Items[uVar10 + 1] = ~pSVar6->m_Items[uVar10 + 1];
          uVar10 = uVar10 + 2;
        } while (uVar10 != 0x46);
        iVar3 = pSVar2->max_length;
        lVar11 = 0;
        do {
          uVar7 = (uint)iVar3;
          uVar9 = (uint)lVar11;
          if (uVar7 == uVar9) goto label_057941cc;
          uVar1 = pSVar2->m_Items[lVar11];
          pSVar2->m_Items[lVar11] = uVar1 + 1;
        } while ((uVar1 == 0xffffffff) && (lVar11 = lVar11 + 1, uVar9 < 0x45));
        if ((0x45 < uVar12) && (0x45 < uVar7)) {
          if (-1 < (int)(pSVar2->m_Items[0x45] ^ pSVar6->m_Items[0x45])) {
            klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
            __this = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
            message = il2cpp_codegen_get_runtime_metadata(&"Overflow in negation.\n");
            System_ArithmeticException___ctor_5419ff0(__this,message,(MethodInfo *)0x0);
            lastManagedFrame =
                 il2cpp_codegen_get_runtime_metadata
                           (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_op_UnaryNegation);
            il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
          }
          (pPVar5->fields).dataLength = 0x46;
          uVar10 = 0x47;
          do {
            if (pSVar2->m_Items[uVar10 - 2] != 0) {
              return pPVar5;
            }
            iVar4 = (int)uVar10;
            (pPVar5->fields).dataLength = iVar4 + -2;
            if (pSVar2->m_Items[uVar10 - 3] != 0) {
              return pPVar5;
            }
            (pPVar5->fields).dataLength = iVar4 + -3;
            if (pSVar2->m_Items[uVar10 - 4] != 0) {
              return pPVar5;
            }
            (pPVar5->fields).dataLength = iVar4 + -4;
            uVar10 = uVar10 - 3;
          } while (2 < uVar10);
          return pPVar5;
        }
      }
label_057941cc:
      ThrowIndexOutOfRangeException();
    }
  }
label_057941d1:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Equality
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_Equality (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5794770

bool Photon_SocketServer_Numeric_BigInteger__op_Equality
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  bool bVar1;
  
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (*(bi1->klass->vtable)._0_Equals.methodPtr)
                    (bi1,(Il2CppObject *)bi2,(bi1->klass->vtable)._0_Equals.method);
  return bVar1;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Inequality
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_Inequality (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5794790

bool Photon_SocketServer_Numeric_BigInteger__op_Inequality
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  bool bVar1;
  
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (*(bi1->klass->vtable)._0_Equals.methodPtr)
                    (bi1,(Il2CppObject *)bi2,(bi1->klass->vtable)._0_Equals.method);
  return !bVar1;
}


// Photon.SocketServer.Numeric.BigInteger$$Equals
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__Equals (Photon_SocketServer_Numeric_BigInteger_o* __this, Il2CppObject* o, const MethodInfo* method);
// 0x57947b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579486c: nop dword ptr [rax]

bool Photon_SocketServer_Numeric_BigInteger__Equals
               (Photon_SocketServer_Numeric_BigInteger_o *__this,Il2CppObject *o,MethodInfo *method)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  System_UInt32_array *pSVar5;
  Il2CppClass *pIVar6;
  uint uVar7;
  bool bVar8;
  
  if (Il2CppMethodInitialized_07544a4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a4a = '\x01';
  }
  if (o != (Il2CppObject *)0x0) {
    bVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).typeHierarchyDepth;
    if (((o->klass->_2).typeHierarchyDepth < bVar2) ||
       ((o->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
        (Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)) {
      il2cpp_codegen_raise_invalid_cast_exception(o);
    }
    iVar3 = (__this->fields).dataLength;
    if (iVar3 != *(int *)&o[1].monitor) {
      return false;
    }
    if (iVar3 < 1) {
      return true;
    }
    pSVar5 = (__this->fields).data;
    if (pSVar5 != (System_UInt32_array *)0x0) {
      uVar4 = (uint)pSVar5->max_length;
      if (uVar4 != 0) {
        pIVar6 = o[1].klass;
        if (pIVar6 == (Il2CppClass *)0x0) goto label_057948bf;
        if (*(int *)&(pIVar6->_1).namespaze != 0) {
          bVar8 = pSVar5->m_Items[0] == *(uint32_t *)&(pIVar6->_1).byval_arg.data;
          if ((bVar8) && (iVar3 != 1)) {
            uVar7 = 1;
            do {
              if (uVar4 == uVar7) goto label_057948ba;
              pIVar6 = o[1].klass;
              if (pIVar6 == (Il2CppClass *)0x0) goto label_057948bf;
              if (*(uint *)&(pIVar6->_1).namespaze <= uVar7) goto label_057948ba;
              bVar8 = pSVar5->m_Items[(int)uVar7] ==
                      *(uint32_t *)((long)pIVar6->vtable + (long)(int)uVar7 * 4 + -0x118);
            } while ((bVar8) && (iVar1 = (2 - iVar3) + uVar7, uVar7 = uVar7 + 1, iVar1 != 1));
          }
          return bVar8;
        }
      }
label_057948ba:
      ThrowIndexOutOfRangeException();
    }
  }
label_057948bf:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$GetHashCode
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__GetHashCode (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x57948d0

int32_t Photon_SocketServer_Numeric_BigInteger__GetHashCode
                  (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_String_o *pSVar2;
  
  pSVar2 = (*(__this->klass->vtable)._3_ToString.methodPtr)(__this,(__this->klass->vtable)._3_ToString.method)
  ;
  if (pSVar2 == (System_String_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*(pSVar2->klass->vtable)._2_GetHashCode.methodPtr)
                    (pSVar2,(pSVar2->klass->vtable)._2_GetHashCode.method);
  return iVar1;
}


// Photon.SocketServer.Numeric.BigInteger$$op_GreaterThan
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_GreaterThan (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5794910
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794996: nop word ptr cs:[rax + rax]

bool Photon_SocketServer_Numeric_BigInteger__op_GreaterThan
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  uint uVar4;
  System_UInt32_array *pSVar5;
  uint uVar6;
  
  if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar3 = (bi1->fields).data, pSVar3 == (System_UInt32_array *)0x0)) goto label_057949c4;
  uVar1 = (uint)pSVar3->max_length;
  if (0x45 < uVar1) {
    if ((int)pSVar3->m_Items[0x45] < 0) {
      if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar5 = (bi2->fields).data, pSVar5 == (System_UInt32_array *)0x0)) goto label_057949c4;
      uVar4 = (uint)pSVar5->max_length;
      if (uVar4 < 0x46) goto label_057949bf;
      if (-1 < (int)pSVar5->m_Items[0x45]) {
        return false;
      }
    }
    else {
      if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar5 = (bi2->fields).data, pSVar5 == (System_UInt32_array *)0x0)) {
label_057949c4:
        ThrowNullReferenceException();
      }
      uVar4 = (uint)pSVar5->max_length;
      if (uVar4 < 0x46) goto label_057949bf;
      if ((int)pSVar5->m_Items[0x45] < 0) {
        return true;
      }
    }
    uVar2 = (bi1->fields).dataLength;
    uVar6 = (bi2->fields).dataLength;
    if ((int)uVar6 < (int)uVar2) {
      uVar6 = uVar2;
    }
    while( true ) {
      uVar6 = uVar6 - 1;
      if ((int)uVar6 < 0) {
        return false;
      }
      if ((uVar1 <= uVar6) || (uVar4 <= uVar6)) break;
      if (pSVar3->m_Items[uVar6] != pSVar5->m_Items[uVar6]) {
        return pSVar5->m_Items[uVar6] < pSVar3->m_Items[uVar6];
      }
    }
  }
label_057949bf:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_LessThan
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_LessThan (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x57949d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794a56: nop word ptr cs:[rax + rax]

bool Photon_SocketServer_Numeric_BigInteger__op_LessThan
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  uint uVar4;
  uint uVar5;
  System_UInt32_array *pSVar6;
  
  if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar3 = (bi1->fields).data, pSVar3 == (System_UInt32_array *)0x0)) goto label_05794a84;
  uVar1 = (uint)pSVar3->max_length;
  if (0x45 < uVar1) {
    if ((int)pSVar3->m_Items[0x45] < 0) {
      if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar6 = (bi2->fields).data, pSVar6 == (System_UInt32_array *)0x0)) goto label_05794a84;
      uVar5 = (uint)pSVar6->max_length;
      if (uVar5 < 0x46) goto label_05794a7f;
      if (-1 < (int)pSVar6->m_Items[0x45]) {
        return true;
      }
    }
    else {
      if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar6 = (bi2->fields).data, pSVar6 == (System_UInt32_array *)0x0)) {
label_05794a84:
        ThrowNullReferenceException();
      }
      uVar5 = (uint)pSVar6->max_length;
      if (uVar5 < 0x46) goto label_05794a7f;
      if ((int)pSVar6->m_Items[0x45] < 0) {
        return false;
      }
    }
    uVar2 = (bi1->fields).dataLength;
    uVar4 = (bi2->fields).dataLength;
    if ((int)uVar4 < (int)uVar2) {
      uVar4 = uVar2;
    }
    while( true ) {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        return false;
      }
      if ((uVar1 <= uVar4) || (uVar5 <= uVar4)) break;
      if (pSVar3->m_Items[uVar4] != pSVar6->m_Items[uVar4]) {
        return pSVar3->m_Items[uVar4] < pSVar6->m_Items[uVar4];
      }
    }
  }
label_05794a7f:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_GreaterThanOrEqual
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5794a90
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794ab7: test rbx, rbx
// asm:   0x5794aba: je 0x5794b0e

bool Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a4b = '\x01';
    uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = (*(bi1->klass->vtable)._0_Equals.methodPtr)
                    (bi1,(Il2CppObject *)bi2,(bi1->klass->vtable)._0_Equals.method);
  if (!bVar2) {
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      method_00 = extraout_RDX_00;
    }
    bVar2 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(bi1,bi2,method_00);
    return bVar2;
  }
  return true;
}


// Photon.SocketServer.Numeric.BigInteger$$op_LessThanOrEqual
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__op_LessThanOrEqual (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5794b40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794b67: test rbx, rbx
// asm:   0x5794b6a: je 0x5794bbe

bool Photon_SocketServer_Numeric_BigInteger__op_LessThanOrEqual
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a4c = '\x01';
    uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = (*(bi1->klass->vtable)._0_Equals.methodPtr)
                    (bi1,(Il2CppObject *)bi2,(bi1->klass->vtable)._0_Equals.method);
  if (!bVar2) {
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      method_00 = extraout_RDX_00;
    }
    bVar2 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(bi1,bi2,method_00);
    return bVar2;
  }
  return true;
}


// Photon.SocketServer.Numeric.BigInteger$$multiByteDivide
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__multiByteDivide (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, Photon_SocketServer_Numeric_BigInteger_o* outQuotient, Photon_SocketServer_Numeric_BigInteger_o* outRemainder, const MethodInfo* method);
// 0x5794bf0
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5794cac: nop dword ptr [rax]
// asm:   0x5794ee9: jmp 0x5794f25
// asm:   0x5794f3c: nop dword ptr [rax]
// asm:   0x5794f9b: cmp byte ptr [rip + 0x1dafa9b], 0
// asm:   0x5794fa2: jne 0x5794fb3
// asm:   0x5795072: jmp 0x57950e3
// asm:   0x57950b8: nop dword ptr [rax + rax]
// asm:   0x57951fc: jmp 0x5795217
// asm:   0x5795212: jmp 0x5794fb3
// asm:   0x5795217: mov ebp, dword ptr [rsp + 0x1c]
// asm:   0x579521b: mov r9, qword ptr [rsp + 0x48]
// asm:   0x5795220: test r9, r9
// asm:   0x5795225: jmp 0x5795517
// asm:   0x5795248: jmp 0x5794d4b
// asm:   0x57952d4: jmp 0x579538f
// asm:   0x579534d: nop dword ptr [rax]
// asm:   0x5795362: mov rdx, rdi
// asm:   0x5795369: nop dword ptr [rax]
// asm:   0x57953bd: nop dword ptr [rax]
// asm:   0x579542f: nop 
// asm:   0x579545f: jmp 0x57954f6
// asm:   0x57954bd: nop dword ptr [rax]
// asm:   0x57954d2: mov rdx, rdi
// asm:   0x57954d5: nop word ptr cs:[rax + rax]

void Photon_SocketServer_Numeric_BigInteger__multiByteDivide
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               Photon_SocketServer_Numeric_BigInteger_o *outQuotient,
               Photon_SocketServer_Numeric_BigInteger_o *outRemainder,MethodInfo *method)

{
  uint uVar1;
  uint32_t *puVar2;
  uint uVar3;
  System_UInt32_array *pSVar4;
  il2cpp_array_size_t iVar5;
  uint uVar6;
  Il2CppObject *pIVar7;
  System_UInt32_array *pSVar8;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar9;
  ulong uVar10;
  ulong uVar11;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar12;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  MethodInfo *extraout_RDX;
  MethodInfo *pMVar18;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  System_UInt32_array *method_04;
  System_UInt32_array *extraout_RDX_02;
  System_UInt32_array *extraout_RDX_03;
  long lVar19;
  MethodInfo *method_05;
  MethodInfo *pMVar20;
  MethodInfo *extraout_RDX_04;
  uint32_t uVar21;
  int32_t iVar22;
  uint uVar23;
  int iVar24;
  Il2CppMethodPointer *ppIVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  
  if (Il2CppMethodInitialized_07544a4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a4d = '\x01';
  }
  pIVar7 = SZArrayNew(TypeInfo_uint_array,0x46);
  if (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05795517;
  uVar28 = (bi1->fields).dataLength;
  uVar21 = uVar28 + 1;
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,uVar21);
  if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar9 = (bi2->fields).data, pSVar9 == (System_UInt32_array *)0x0)) goto label_05795517;
  uVar15 = (bi2->fields).dataLength - 1;
  if ((uint)pSVar9->max_length <= uVar15) goto label_0579550d;
  iVar22 = 0;
  pMVar18 = extraout_RDX;
  if (-1 < (int)pSVar9->m_Items[(int)uVar15]) {
    uVar16 = 0x80000000;
    do {
      iVar22 = iVar22 + 1;
      if (uVar16 < 2) break;
      uVar16 = uVar16 >> 1;
      uVar17 = uVar16 & pSVar9->m_Items[(int)uVar15];
      pMVar18 = (MethodInfo *)(ulong)uVar17;
    } while (uVar17 == 0);
  }
  if ((bi1->fields).dataLength < 1) {
label_05794d0b:
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger__shiftLeft(pSVar8,iVar22,method_05);
    }
    else {
      Photon_SocketServer_Numeric_BigInteger__shiftLeft(pSVar8,iVar22,pMVar18);
    }
    if (Il2CppMethodInitialized_07544a46 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a46 = '\x01';
    }
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi2,method_00);
    if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05795517;
    pSVar9 = (__this->fields).data;
    pMVar18 = extraout_RDX_00;
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar18 = extraout_RDX_01;
    }
    uVar15 = Photon_SocketServer_Numeric_BigInteger__shiftLeft(pSVar9,iVar22,pMVar18);
    (__this->fields).dataLength = uVar15;
    pSVar9 = (__this->fields).data;
    if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795517;
    uVar16 = (uint)pSVar9->max_length;
    if ((uVar16 <= uVar15 - 1) || (uVar16 <= uVar15 - 2)) goto label_0579550d;
    uVar17 = uVar21 - uVar15;
    uVar27 = (ulong)pSVar9->m_Items[(int)(uVar15 - 1)];
    uVar16 = pSVar9->m_Items[(int)(uVar15 - 2)];
    uVar21 = uVar15 + 1;
    pSVar9 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,uVar21);
    if (0 < (int)uVar17) {
      if (pSVar8 != (System_UInt32_array *)0x0) {
        uVar29 = 1;
        if (1 < (int)uVar21) {
          uVar29 = (ulong)uVar21;
        }
        uVar14 = 0;
label_05794e40:
        uVar23 = (uint)pSVar8->max_length;
        if ((uVar28 < uVar23) && (uVar1 = uVar28 - 1, uVar1 < uVar23)) {
          uVar6 = pSVar8->m_Items[(int)uVar1];
          uVar10 = CONCAT44(pSVar8->m_Items[(int)uVar28],uVar6);
          if (pSVar8->m_Items[(int)uVar28] == 0) {
            uVar11 = uVar6 / uVar27;
            uVar10 = (ulong)uVar6 % uVar27;
            if (uVar28 - 2 < uVar23) goto label_05794e9f;
label_05794eff:
            if ((uVar11 != 0x100000000) || (uVar11 = 0xffffffff, uVar10 + uVar27 >> 0x20 == 0))
            goto label_0579550d;
          }
          else {
            uVar11 = uVar10 / uVar27;
            uVar10 = uVar10 % uVar27;
            if (uVar23 <= uVar28 - 2) goto label_05794eff;
label_05794e9f:
            do {
              if ((uVar11 != 0x100000000) &&
                 (uVar11 * uVar16 <= (uVar10 << 0x20 | (ulong)pSVar8->m_Items[(int)(uVar28 - 2)]))) break;
              uVar11 = uVar11 - 1;
              uVar10 = uVar10 + uVar27;
            } while (uVar10 >> 0x20 == 0);
          }
          if (uVar15 < 0x7fffffff) {
            if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795517;
            uVar10 = 0;
            uVar6 = uVar28;
            do {
              if ((uVar23 <= uVar6) || ((uint)pSVar9->max_length <= uVar10)) goto label_0579550d;
              pSVar9->m_Items[uVar10] = pSVar8->m_Items[(int)uVar6];
              uVar10 = uVar10 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar29 != uVar10);
          }
          pPVar12 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Photon_SocketServer_Numeric_BigInteger___ctor_5693780(pPVar12,pSVar9,method_01);
          if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          if (Il2CppMethodInitialized_07544a3d == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            Il2CppMethodInitialized_07544a3d = '\x01';
          }
          pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar13,uVar11,method_02);
          pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(__this,pPVar13,method_03);
          do {
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if ((pPVar13 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
               (pSVar4 = (pPVar13->fields).data, pSVar4 == (System_UInt32_array *)0x0)) goto label_05795517;
            uVar23 = (uint)pSVar4->max_length;
            if (uVar23 < 0x46) break;
            if ((int)pSVar4->m_Items[0x45] < 0) {
              if ((pPVar12 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
                 (method_04 = (pPVar12->fields).data, method_04 == (System_UInt32_array *)0x0))
              goto label_05795517;
              uVar6 = (uint)method_04->max_length;
              if (uVar6 < 0x46) break;
              if (-1 < (int)method_04->m_Items[0x45]) goto label_05795110;
label_057950ab:
              uVar3 = (pPVar13->fields).dataLength;
              uVar26 = (pPVar12->fields).dataLength;
              if ((int)uVar26 < (int)uVar3) {
                uVar26 = uVar3;
              }
              do {
                uVar26 = uVar26 - 1;
                if ((int)uVar26 < 0) goto label_05795110;
                if ((uVar23 <= uVar26) || (uVar6 <= uVar26)) goto label_0579550d;
              } while (pSVar4->m_Items[uVar26] == method_04->m_Items[uVar26]);
              if (pSVar4->m_Items[uVar26] <= method_04->m_Items[uVar26]) goto label_05795110;
            }
            else {
              if ((pPVar12 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
                 (method_04 = (pPVar12->fields).data, method_04 == (System_UInt32_array *)0x0))
              goto label_05795517;
              uVar6 = (uint)method_04->max_length;
              if (uVar6 < 0x46) break;
              if (-1 < (int)method_04->m_Items[0x45]) goto label_057950ab;
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              method_04 = extraout_RDX_02;
            }
            uVar11 = uVar11 - 1;
            pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction
                                (pPVar13,__this,(MethodInfo *)method_04);
          } while( true );
        }
        goto label_0579550d;
      }
      goto label_05795517;
    }
    uVar17 = 0;
joined_r0x05795223:
    if (outQuotient == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05795517;
    (outQuotient->fields).dataLength = uVar17;
    uVar28 = uVar17 - 1;
    if ((int)uVar28 < 0) {
      uVar28 = 0;
label_057952db:
      pSVar9 = (outQuotient->fields).data;
      if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795517;
      uVar15 = (uint)pSVar9->max_length;
      pMVar20 = (MethodInfo *)(long)(int)uVar28;
      uVar29 = 0x45 - (long)pMVar20;
      uVar27 = (ulong)(uVar15 - uVar17);
      if (uVar15 < uVar17) {
        uVar27 = 0;
      }
      if (uVar29 < uVar27) {
        uVar27 = uVar29;
      }
      pMVar18 = pMVar20;
      if (0x17 < uVar27) {
        uVar14 = (ulong)(uVar15 - uVar17);
        if (uVar15 < uVar17) {
          uVar14 = 0;
        }
        if (uVar29 < uVar14) {
          uVar14 = uVar29;
        }
        if ((uint)uVar14 <= -uVar17 - 2) {
          uVar27 = uVar27 + 1;
          uVar29 = 8;
          if ((uVar27 & 7) != 0) {
            uVar29 = (ulong)((uint)uVar27 & 7);
          }
          pMVar18 = (MethodInfo *)((uVar27 - uVar29) + (long)pMVar20);
          lVar19 = 0;
          do {
            puVar2 = pSVar9->m_Items + (long)&pMVar20->methodPointer + lVar19;
            puVar2[0] = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            puVar2 = pSVar9->m_Items + (long)&pMVar20->methodPointer + lVar19 + 4;
            puVar2[0] = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            lVar19 = lVar19 + 8;
          } while (uVar27 - uVar29 != lVar19);
        }
      }
      ppIVar25 = &pMVar18->virtualMethodPointer;
      do {
        if (uVar15 <= (uint)pMVar18) goto label_0579550d;
        pSVar9->m_Items[(long)(ppIVar25 + -1)] = 0;
        pMVar18 = (MethodInfo *)(ulong)((uint)pMVar18 + 1);
        iVar24 = (int)ppIVar25;
        ppIVar25 = (Il2CppMethodPointer *)((long)ppIVar25 + 1);
      } while (iVar24 != 0x4d);
    }
    else {
      if (pIVar7 == (Il2CppObject *)0x0) goto label_05795517;
      pSVar9 = (outQuotient->fields).data;
      uVar15 = *(uint *)&pIVar7[1].monitor;
      if (pSVar9 == (System_UInt32_array *)0x0) {
        if (uVar15 <= uVar28) goto label_0579550d;
        goto label_05795517;
      }
      uVar27 = 0;
      uVar16 = uVar28;
      do {
        if ((uVar15 <= uVar28) || ((uint)pSVar9->max_length <= uVar27)) goto label_0579550d;
        pSVar9->m_Items[uVar27] = *(uint32_t *)((long)&pIVar7[2].klass + (ulong)uVar16 * 4);
        uVar27 = uVar27 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar27 != uVar17);
      pMVar18 = (MethodInfo *)(ulong)uVar17;
      uVar28 = uVar17;
      if ((int)uVar17 < 0x46) goto label_057952db;
    }
    uVar28 = (outQuotient->fields).dataLength;
    if ((int)uVar28 < 2) {
      if ((ulong)uVar28 == 0) {
        (outQuotient->fields).dataLength = 1;
      }
    }
    else {
      pSVar9 = (outQuotient->fields).data;
      if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795517;
      uVar15 = (uint)pSVar9->max_length;
      pMVar18 = (MethodInfo *)(ulong)uVar15;
      lVar19 = (ulong)uVar28 + 1;
      do {
        uVar28 = uVar28 - 1;
        if (uVar15 <= uVar28) goto label_0579550d;
        if (pSVar9->m_Items[uVar28] != 0) break;
        (outQuotient->fields).dataLength = uVar28;
        lVar19 = lVar19 + -1;
      } while (2 < lVar19);
    }
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar18 = extraout_RDX_04;
    }
    iVar22 = Photon_SocketServer_Numeric_BigInteger__shiftRight(pSVar8,iVar22,pMVar18);
    if (outRemainder == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05795517;
    (outRemainder->fields).dataLength = iVar22;
    if (iVar22 < 1) {
      pMVar18 = (MethodInfo *)0x0;
    }
    else {
      if (pSVar8 == (System_UInt32_array *)0x0) goto label_05795517;
      pSVar9 = (outRemainder->fields).data;
      pMVar20 = (MethodInfo *)(ulong)(uint)pSVar8->max_length;
      if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795508;
      pMVar18 = (MethodInfo *)0x0;
      do {
        if ((pMVar20 == pMVar18) || ((MethodInfo *)(ulong)(uint)pSVar9->max_length <= pMVar18))
        goto label_0579550d;
        pSVar9->m_Items[(long)pMVar18] = pSVar8->m_Items[(long)pMVar18];
        pMVar18 = (MethodInfo *)((long)&pMVar18->methodPointer + 1);
      } while ((long)pMVar18 < (long)(outRemainder->fields).dataLength);
      if (0x45 < (int)pMVar18) {
        return;
      }
    }
    pSVar8 = (outRemainder->fields).data;
    if (pSVar8 != (System_UInt32_array *)0x0) {
      uVar28 = (uint)pSVar8->max_length;
      uVar29 = (ulong)pMVar18 & 0xffffffff;
      uVar27 = (ulong)uVar28;
      if (uVar28 < (uint)pMVar18) {
        uVar27 = (ulong)pMVar18 & 0xffffffff;
      }
      uVar14 = 0x45 - uVar29;
      if (uVar27 - uVar29 < 0x45 - uVar29) {
        uVar14 = uVar27 - uVar29;
      }
      uVar14 = uVar14 + 1;
      uVar10 = uVar29;
      if (8 < uVar14) {
        uVar11 = 8;
        if ((uVar14 & 7) != 0) {
          uVar11 = (ulong)((uint)uVar14 & 7);
        }
        uVar10 = (uVar14 - uVar11) + uVar29;
        lVar19 = 0;
        do {
          puVar2 = pSVar8->m_Items + uVar29 + lVar19;
          puVar2[0] = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2 = pSVar8->m_Items + uVar29 + lVar19 + 4;
          puVar2[0] = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          lVar19 = lVar19 + 8;
        } while (uVar14 - uVar11 != lVar19);
      }
      while (uVar27 != uVar10) {
        pSVar8->m_Items[uVar10] = 0;
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x46) {
          return;
        }
      }
      goto label_0579550d;
    }
  }
  else {
    pSVar9 = (bi1->fields).data;
    if (pSVar9 == (System_UInt32_array *)0x0) goto label_05795517;
    pMVar20 = (MethodInfo *)(ulong)(uint)pSVar9->max_length;
    if (pSVar8 != (System_UInt32_array *)0x0) {
      pMVar18 = (MethodInfo *)0x0;
      do {
        if ((pMVar20 == pMVar18) || ((MethodInfo *)(ulong)(uint)pSVar8->max_length <= pMVar18))
        goto label_0579550d;
        pSVar8->m_Items[(long)pMVar18] = pSVar9->m_Items[(long)pMVar18];
        pMVar18 = (MethodInfo *)((long)&pMVar18->methodPointer + 1);
      } while ((long)pMVar18 < (long)(bi1->fields).dataLength);
      goto label_05794d0b;
    }
label_05795508:
    if (pMVar20 == (MethodInfo *)0x0) {
label_0579550d:
      ThrowIndexOutOfRangeException();
    }
  }
label_05795517:
  ThrowNullReferenceException();
label_05795110:
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    method_04 = extraout_RDX_03;
  }
  pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar12,pPVar13,(MethodInfo *)method_04);
  if (uVar15 < 0x7fffffff) {
    if ((pPVar12 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
       (pSVar4 = (pPVar12->fields).data, pSVar4 == (System_UInt32_array *)0x0)) goto label_05795517;
    iVar5 = pSVar4->max_length;
    lVar19 = 0;
    do {
      uVar23 = (__this->fields).dataLength + (int)lVar19;
      if (((uint)iVar5 <= uVar23) || (uVar6 = uVar28 + (int)lVar19, (uint)pSVar8->max_length <= uVar6))
      goto label_0579550d;
      pSVar8->m_Items[(int)uVar6] = pSVar4->m_Items[(int)uVar23];
      lVar19 = lVar19 + -1;
    } while (-uVar29 != lVar19);
  }
  if (pIVar7 == (Il2CppObject *)0x0) goto label_05795517;
  if (*(uint *)&pIVar7[1].monitor <= uVar14) goto label_0579550d;
  *(int *)((long)&pIVar7[2].klass + uVar14 * 4) = (int)uVar11;
  uVar14 = uVar14 + 1;
  uVar28 = uVar1;
  if (uVar14 == uVar17) goto joined_r0x05795223;
  goto label_05794e40;
}


// Photon.SocketServer.Numeric.BigInteger$$singleByteDivide
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__singleByteDivide (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, Photon_SocketServer_Numeric_BigInteger_o* outQuotient, Photon_SocketServer_Numeric_BigInteger_o* outRemainder, const MethodInfo* method);
// 0x5795520
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57955ff: nop 
// asm:   0x5795717: mov r15d, r11d
// asm:   0x579574e: nop 
// asm:   0x579577d: jmp 0x579586f
// asm:   0x5795842: mov rdx, rsi
// asm:   0x5795849: nop dword ptr [rax]
// asm:   0x5795899: nop dword ptr [rax]
// asm:   0x57958cc: nop dword ptr [rax]

void Photon_SocketServer_Numeric_BigInteger__singleByteDivide
               (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
               Photon_SocketServer_Numeric_BigInteger_o *outQuotient,
               Photon_SocketServer_Numeric_BigInteger_o *outRemainder,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  System_UInt32_array *pSVar4;
  il2cpp_array_size_t iVar5;
  uint uVar6;
  Il2CppObject *pIVar7;
  ulong uVar8;
  uint32_t *puVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  
  if (Il2CppMethodInitialized_07544a4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a4e = '\x01';
  }
  pIVar7 = SZArrayNew(TypeInfo_uint_array,0x46);
  if (((outRemainder == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
      (bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) ||
     (pSVar3 = (bi1->fields).data, pSVar3 == (System_UInt32_array *)0x0)) goto label_05795908;
  pSVar4 = (outRemainder->fields).data;
  uVar8 = (ulong)(uint)pSVar3->max_length;
  if (pSVar4 == (System_UInt32_array *)0x0) {
    if (uVar8 == 0) goto label_057958fe;
    goto label_05795908;
  }
  uVar13 = 0;
  do {
    if ((uVar8 == uVar13) || ((uint)pSVar4->max_length <= uVar13)) goto label_057958fe;
    pSVar4->m_Items[uVar13] = pSVar3->m_Items[uVar13];
    if ((uVar13 + 1 == uVar8) || ((ulong)(uint)pSVar4->max_length <= uVar13 + 1)) goto label_057958fe;
    pSVar4->m_Items[uVar13 + 1] = pSVar3->m_Items[uVar13 + 1];
    uVar13 = uVar13 + 2;
  } while (uVar13 != 0x46);
  uVar1 = (bi1->fields).dataLength;
  uVar8 = (ulong)uVar1;
  (outRemainder->fields).dataLength = uVar1;
  if (1 < (int)uVar1) {
    iVar5 = pSVar4->max_length;
    do {
      uVar13 = uVar8 - 1;
      if ((uint)iVar5 <= (uint)uVar13) goto label_057958fe;
      if (pSVar4->m_Items[uVar13 & 0xffffffff] != 0) goto label_05795629;
      (outRemainder->fields).dataLength = (uint)uVar13;
      bVar18 = 2 < (long)uVar8;
      uVar8 = uVar13;
    } while (bVar18);
    uVar8 = 1;
  }
label_05795629:
  if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar3 = (bi2->fields).data, pSVar3 == (System_UInt32_array *)0x0)) goto label_05795908;
  if ((int)pSVar3->max_length == 0) {
label_057958fe:
    ThrowIndexOutOfRangeException();
  }
  iVar12 = (int)uVar8;
  uVar15 = iVar12 - 1;
  uVar1 = (uint)pSVar4->max_length;
  if (uVar1 <= uVar15) goto label_057958fe;
  uVar2 = pSVar3->m_Items[0];
  uVar16 = pSVar4->m_Items[(int)uVar15];
  uVar17 = 0;
  if (uVar2 <= uVar16) {
    if (pIVar7 == (Il2CppObject *)0x0) goto label_05795908;
    if (*(int *)&pIVar7[1].monitor == 0) goto label_057958fe;
    *(uint *)&pIVar7[2].klass = uVar16 / uVar2;
    pSVar4->m_Items[(int)uVar15] = uVar16 % uVar2;
    uVar17 = 1;
  }
  uVar16 = uVar17;
  if (-1 < (int)(iVar12 - 2U)) {
    if (pIVar7 == (Il2CppObject *)0x0) goto label_05795908;
    uVar16 = (iVar12 + uVar17) - 1;
    puVar9 = pSVar4->m_Items + (iVar12 - 2U);
    do {
      if ((uVar1 <= uVar15) || (*(uint *)&pIVar7[1].monitor <= uVar17)) goto label_057958fe;
      uVar6 = *puVar9;
      uVar8 = CONCAT44(pSVar4->m_Items[(int)uVar15],uVar6);
      if (pSVar4->m_Items[(int)uVar15] == 0) {
        uVar8 = (ulong)uVar6;
        uVar6 = uVar6 / uVar2;
      }
      else {
        uVar6 = (uint)(uVar8 / uVar2);
      }
      lVar11 = (long)(int)uVar17;
      uVar17 = uVar17 + 1;
      *(uint *)((long)&pIVar7[2].klass + lVar11 * 4) = uVar6;
      pSVar4->m_Items[(int)uVar15] = 0;
      *puVar9 = (uint)(uVar8 % (ulong)uVar2);
      puVar9 = puVar9 + -1;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  if (outQuotient == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05795908;
  (outQuotient->fields).dataLength = uVar16;
  uVar15 = uVar16 - 1;
  if ((int)uVar15 < 0) {
    uVar16 = 0;
label_05795785:
    pSVar3 = (outQuotient->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) goto label_05795908;
    uVar2 = (uint)pSVar3->max_length;
    uVar8 = (ulong)(int)uVar16;
    uVar17 = 0xffffffff;
    if (-1 < (int)uVar15) {
      uVar17 = uVar15;
    }
    uVar13 = 0x46 - (ulong)(uVar17 + 2);
    uVar6 = uVar2;
    if (uVar2 < uVar16) {
      uVar6 = uVar16;
    }
    if (~uVar17 + uVar6 <= uVar13) {
      uVar13 = (ulong)(~uVar17 + uVar6);
    }
    uVar10 = uVar8;
    if (0x1b < uVar13) {
      uVar17 = 0xffffffff;
      if (-1 < (int)uVar15) {
        uVar17 = uVar15;
      }
      uVar14 = 0x46 - (ulong)(uVar17 + 2);
      if (uVar16 <= uVar2) {
        uVar16 = uVar2;
      }
      if (~uVar17 + uVar16 <= uVar14) {
        uVar14 = (ulong)(~uVar17 + uVar16);
      }
      if ((uint)uVar14 <= -uVar17 - 3) {
        uVar13 = uVar13 + 1;
        uVar14 = 8;
        if ((uVar13 & 7) != 0) {
          uVar14 = (ulong)((uint)uVar13 & 7);
        }
        uVar10 = (uVar13 - uVar14) + uVar8;
        lVar11 = 0;
        do {
          puVar9 = pSVar3->m_Items + uVar8 + lVar11;
          puVar9[0] = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9 = pSVar3->m_Items + uVar8 + lVar11 + 4;
          puVar9[0] = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          lVar11 = lVar11 + 8;
        } while (uVar13 - uVar14 != lVar11);
      }
    }
    lVar11 = uVar10 + 8;
    do {
      if (uVar2 <= (uint)uVar10) goto label_057958fe;
      pSVar3->m_Items[lVar11 + -8] = 0;
      uVar10 = (ulong)((uint)uVar10 + 1);
      iVar12 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar12 != 0x4d);
  }
  else {
    if (pIVar7 == (Il2CppObject *)0x0) goto label_05795908;
    pSVar3 = (outQuotient->fields).data;
    uVar2 = *(uint *)&pIVar7[1].monitor;
    if (pSVar3 == (System_UInt32_array *)0x0) {
      if (uVar2 <= uVar15) goto label_057958fe;
      goto label_05795908;
    }
    uVar6 = 0;
    uVar17 = uVar15;
    do {
      if ((uVar2 <= uVar15) || ((uint)pSVar3->max_length <= uVar6)) goto label_057958fe;
      pSVar3->m_Items[(int)uVar6] = *(uint32_t *)((long)&pIVar7[2].klass + (ulong)uVar17 * 4);
      uVar6 = uVar6 + 1;
      bVar18 = uVar17 != 0;
      uVar17 = uVar17 - 1;
    } while (bVar18);
    if ((int)uVar16 < 0x46) goto label_05795785;
  }
  uVar15 = (outQuotient->fields).dataLength;
  if ((int)uVar15 < 2) {
    if ((ulong)uVar15 == 0) {
      (outQuotient->fields).dataLength = 1;
    }
  }
  else {
    pSVar3 = (outQuotient->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) {
label_05795908:
      ThrowNullReferenceException();
    }
    iVar5 = pSVar3->max_length;
    lVar11 = (ulong)uVar15 + 1;
    do {
      uVar15 = uVar15 - 1;
      if ((uint)iVar5 <= uVar15) goto label_057958fe;
      if (pSVar3->m_Items[uVar15] != 0) break;
      (outQuotient->fields).dataLength = uVar15;
      lVar11 = lVar11 + -1;
    } while (2 < lVar11);
  }
  uVar15 = (outRemainder->fields).dataLength;
  if (1 < (int)uVar15) {
    lVar11 = (ulong)uVar15 + 1;
    do {
      uVar15 = uVar15 - 1;
      if (uVar1 <= uVar15) goto label_057958fe;
      if (pSVar4->m_Items[uVar15] != 0) {
        return;
      }
      (outRemainder->fields).dataLength = uVar15;
      lVar11 = lVar11 + -1;
    } while (2 < lVar11);
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$op_Division
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Division (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5795910

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Division
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  uint32_t uVar1;
  System_UInt32_array *pSVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  System_UInt32_array *pSVar7;
  Photon_SocketServer_Numeric_BigInteger_o *outRemainder;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544a4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a4f = '\x01';
  }
  pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (pPVar6->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(pPVar6->fields).data);
  System_Object___ctor((Il2CppObject *)pPVar6,(MethodInfo *)0x0);
  pSVar7 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar6->fields).data = pSVar7;
  Il2CppCodeGenWriteBarrier(&(pPVar6->fields).data);
  (pPVar6->fields).dataLength = 1;
  outRemainder = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (outRemainder->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(outRemainder->fields).data);
  System_Object___ctor((Il2CppObject *)outRemainder,(MethodInfo *)0x0);
  pSVar7 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (outRemainder->fields).data = pSVar7;
  Il2CppCodeGenWriteBarrier(&(outRemainder->fields).data);
  (outRemainder->fields).dataLength = 1;
  if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar2 = (bi1->fields).data, pSVar2 == (System_UInt32_array *)0x0)) {
label_05795bc2:
    ThrowNullReferenceException();
  }
  if (0x45 < (uint)pSVar2->max_length) {
    bVar3 = 0;
    method_00 = extraout_RDX;
    if ((int)pSVar2->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      bi1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi1,(MethodInfo *)pSVar7);
      bVar3 = 1;
      method_00 = extraout_RDX_00;
    }
    if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
       (pSVar2 = (bi2->fields).data, pSVar2 == (System_UInt32_array *)0x0)) goto label_05795bc2;
    if (0x45 < (uint)pSVar2->max_length) {
      bVar4 = 0;
      if ((int)pSVar2->m_Items[0x45] < 0) {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        bi2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi2,(MethodInfo *)pSVar7);
        bVar4 = 1;
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        method_00 = extraout_RDX_01;
      }
      else {
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        method_00 = extraout_RDX_02;
      }
      bVar5 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(bi1,bi2,method_00);
      if (!bVar5) {
        if ((MethodInfo *)bi2 == (MethodInfo *)0x0) goto label_05795bc2;
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        if (*(int *)&((MethodInfo *)bi2)->name == 1) {
          if (uVar1 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          Photon_SocketServer_Numeric_BigInteger__singleByteDivide(bi1,bi2,pPVar6,outRemainder,in_R8);
        }
        else {
          if (uVar1 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          Photon_SocketServer_Numeric_BigInteger__multiByteDivide(bi1,bi2,pPVar6,outRemainder,in_R8);
        }
        if ((bool)(bVar4 ^ bVar3)) {
          if ((((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)->_2).
              cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(pPVar6,(MethodInfo *)bi2);
          return pPVar6;
        }
      }
      return pPVar6;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_Modulus
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_Modulus (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5795bd0

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_Modulus
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  uint32_t uVar1;
  uint32_t uVar2;
  bool bVar3;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar4;
  System_UInt32_array *pSVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_02;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544a50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a50 = '\x01';
  }
  pPVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (pPVar4->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(pPVar4->fields).data);
  System_Object___ctor((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
  pSVar5 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar4->fields).data = pSVar5;
  Il2CppCodeGenWriteBarrier(&(pPVar4->fields).data);
  (pPVar4->fields).dataLength = 1;
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  method_02 = (MethodInfo *)bi1;
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this,bi1,method_00);
  if ((bi1 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar5 = (bi1->fields).data, pSVar5 == (System_UInt32_array *)0x0)) {
label_05795de9:
    ThrowNullReferenceException();
  }
  if (0x45 < (uint)pSVar5->max_length) {
    uVar1 = pSVar5->m_Items[0x45];
    method_01 = extraout_RDX;
    if ((int)uVar1 < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      bi1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi1,method_02);
      method_01 = extraout_RDX_00;
    }
    if ((bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
       (pSVar5 = (bi2->fields).data, pSVar5 == (System_UInt32_array *)0x0)) goto label_05795de9;
    if (0x45 < (uint)pSVar5->max_length) {
      if ((int)pSVar5->m_Items[0x45] < 0) {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        bi2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi2,method_02);
        uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        method_01 = extraout_RDX_01;
      }
      else {
        uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        method_01 = extraout_RDX_02;
      }
      bVar3 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(bi1,bi2,method_01);
      if (!bVar3) {
        if ((MethodInfo *)bi2 == (MethodInfo *)0x0) goto label_05795de9;
        uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        if (*(int *)&((MethodInfo *)bi2)->name == 1) {
          if (uVar2 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          Photon_SocketServer_Numeric_BigInteger__singleByteDivide(bi1,bi2,pPVar4,__this,in_R8);
        }
        else {
          if (uVar2 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          Photon_SocketServer_Numeric_BigInteger__multiByteDivide(bi1,bi2,pPVar4,__this,in_R8);
        }
        if ((int)uVar1 < 0) {
          if ((((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)->_2).
              cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          pPVar4 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,(MethodInfo *)bi2);
          return pPVar4;
        }
      }
      return __this;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_BitwiseAnd
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_BitwiseAnd (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5795e00

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_BitwiseAnd
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_UInt32_array *pSVar2;
  int iVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar6;
  uint uVar7;
  ulong uVar8;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  if (Il2CppMethodInitialized_07544a51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a51 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar6;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 1;
  if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (bi2 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) {
    uVar7 = (bi1->fields).dataLength;
    uVar5 = (bi2->fields).dataLength;
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = uVar7;
    }
    if ((int)uVar5 < 1) {
      pSVar6 = (__this->fields).data;
      (__this->fields).dataLength = 0x46;
      if (pSVar6 != (System_UInt32_array *)0x0) goto label_05795f5b;
    }
    else {
      pSVar1 = (bi1->fields).data;
      if (pSVar1 != (System_UInt32_array *)0x0) {
        iVar4 = pSVar1->max_length;
        uVar8 = 0;
        do {
          if ((uint)iVar4 == uVar8) goto label_05795fc0;
          pSVar2 = (bi2->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) goto label_05795fc5;
          if ((uint)pSVar2->max_length <= uVar8) goto label_05795fc0;
          pSVar6 = targetAddress->data;
          if (pSVar6 == (System_UInt32_array *)0x0) goto label_05795fc5;
          if ((uint)pSVar6->max_length <= uVar8) goto label_05795fc0;
          pSVar6->m_Items[uVar8] = pSVar1->m_Items[uVar8] & pSVar2->m_Items[uVar8];
          uVar8 = uVar8 + 1;
        } while (uVar5 != uVar8);
        (__this->fields).dataLength = 0x46;
label_05795f5b:
        uVar7 = (uint)pSVar6->max_length & 0xfffffffe;
        uVar8 = 0x47;
        while (0x45 < uVar7) {
          if (pSVar6->m_Items[uVar8 - 2] != 0) {
            return __this;
          }
          iVar3 = (int)uVar8;
          (__this->fields).dataLength = iVar3 + -2;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 3] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -3;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 4] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -4;
          uVar8 = uVar8 - 3;
          if (uVar8 < 3) {
            return __this;
          }
        }
label_05795fc0:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_05795fc5:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_BitwiseOr
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_BitwiseOr (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x5795fd0

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_BitwiseOr
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_UInt32_array *pSVar2;
  int iVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar6;
  uint uVar7;
  ulong uVar8;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  if (Il2CppMethodInitialized_07544a52 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a52 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar6;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 1;
  if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (bi2 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) {
    uVar7 = (bi1->fields).dataLength;
    uVar5 = (bi2->fields).dataLength;
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = uVar7;
    }
    if ((int)uVar5 < 1) {
      pSVar6 = (__this->fields).data;
      (__this->fields).dataLength = 0x46;
      if (pSVar6 != (System_UInt32_array *)0x0) goto label_0579612b;
    }
    else {
      pSVar1 = (bi1->fields).data;
      if (pSVar1 != (System_UInt32_array *)0x0) {
        iVar4 = pSVar1->max_length;
        uVar8 = 0;
        do {
          if ((uint)iVar4 == uVar8) goto label_05796190;
          pSVar2 = (bi2->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) goto label_05796195;
          if ((uint)pSVar2->max_length <= uVar8) goto label_05796190;
          pSVar6 = targetAddress->data;
          if (pSVar6 == (System_UInt32_array *)0x0) goto label_05796195;
          if ((uint)pSVar6->max_length <= uVar8) goto label_05796190;
          pSVar6->m_Items[uVar8] = pSVar1->m_Items[uVar8] | pSVar2->m_Items[uVar8];
          uVar8 = uVar8 + 1;
        } while (uVar5 != uVar8);
        (__this->fields).dataLength = 0x46;
label_0579612b:
        uVar7 = (uint)pSVar6->max_length & 0xfffffffe;
        uVar8 = 0x47;
        while (0x45 < uVar7) {
          if (pSVar6->m_Items[uVar8 - 2] != 0) {
            return __this;
          }
          iVar3 = (int)uVar8;
          (__this->fields).dataLength = iVar3 + -2;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 3] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -3;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 4] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -4;
          uVar8 = uVar8 - 3;
          if (uVar8 < 3) {
            return __this;
          }
        }
label_05796190:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_05796195:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$op_ExclusiveOr
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__op_ExclusiveOr (Photon_SocketServer_Numeric_BigInteger_o* bi1, Photon_SocketServer_Numeric_BigInteger_o* bi2, const MethodInfo* method);
// 0x57961a0

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__op_ExclusiveOr
          (Photon_SocketServer_Numeric_BigInteger_o *bi1,Photon_SocketServer_Numeric_BigInteger_o *bi2,
          MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_UInt32_array *pSVar2;
  int iVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar6;
  uint uVar7;
  ulong uVar8;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  
  if (Il2CppMethodInitialized_07544a53 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a53 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &__this->fields;
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar6;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  (__this->fields).dataLength = 1;
  if ((bi1 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (bi2 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) {
    uVar7 = (bi1->fields).dataLength;
    uVar5 = (bi2->fields).dataLength;
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = uVar7;
    }
    if ((int)uVar5 < 1) {
      pSVar6 = (__this->fields).data;
      (__this->fields).dataLength = 0x46;
      if (pSVar6 != (System_UInt32_array *)0x0) goto label_057962fb;
    }
    else {
      pSVar1 = (bi1->fields).data;
      if (pSVar1 != (System_UInt32_array *)0x0) {
        iVar4 = pSVar1->max_length;
        uVar8 = 0;
        do {
          if ((uint)iVar4 == uVar8) goto label_05796360;
          pSVar2 = (bi2->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) goto label_05796365;
          if ((uint)pSVar2->max_length <= uVar8) goto label_05796360;
          pSVar6 = targetAddress->data;
          if (pSVar6 == (System_UInt32_array *)0x0) goto label_05796365;
          if ((uint)pSVar6->max_length <= uVar8) goto label_05796360;
          pSVar6->m_Items[uVar8] = pSVar1->m_Items[uVar8] ^ pSVar2->m_Items[uVar8];
          uVar8 = uVar8 + 1;
        } while (uVar5 != uVar8);
        (__this->fields).dataLength = 0x46;
label_057962fb:
        uVar7 = (uint)pSVar6->max_length & 0xfffffffe;
        uVar8 = 0x47;
        while (0x45 < uVar7) {
          if (pSVar6->m_Items[uVar8 - 2] != 0) {
            return __this;
          }
          iVar3 = (int)uVar8;
          (__this->fields).dataLength = iVar3 + -2;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 3] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -3;
          if (uVar7 < 0x46) break;
          if (pSVar6->m_Items[uVar8 - 4] != 0) {
            return __this;
          }
          (__this->fields).dataLength = iVar3 + -4;
          uVar8 = uVar8 - 3;
          if (uVar8 < 3) {
            return __this;
          }
        }
label_05796360:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_05796365:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$max
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__max (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* bi, const MethodInfo* method);
// 0x5796370

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__max
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *bi,
          MethodInfo *method)

{
  bool bVar1;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a54 = '\x01';
    method = extraout_RDX;
  }
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    method = extraout_RDX_00;
  }
  bVar1 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(__this,bi,method);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (bVar1) {
    bi = __this;
  }
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this_00,bi,method_00);
  return __this_00;
}


// Photon.SocketServer.Numeric.BigInteger$$min
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__min (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* bi, const MethodInfo* method);
// 0x57963f0

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__min
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *bi,
          MethodInfo *method)

{
  bool bVar1;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a55 = '\x01';
    method = extraout_RDX;
  }
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    method = extraout_RDX_00;
  }
  bVar1 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(__this,bi,method);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (bVar1) {
    bi = __this;
  }
  Photon_SocketServer_Numeric_BigInteger___ctor_5692430(__this_00,bi,method_00);
  return __this_00;
}


// Photon.SocketServer.Numeric.BigInteger$$abs
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__abs (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x5796470

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__abs
          (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar2;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a56 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a56 = '\x01';
  }
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar1->max_length < 0x46) {
    ThrowIndexOutOfRangeException();
  }
  if (-1 < (int)pSVar1->m_Items[0x45]) {
    pPVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692430(pPVar2,__this,method_00);
    return pPVar2;
  }
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  pPVar2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,method);
  return pPVar2;
}


// Photon.SocketServer.Numeric.BigInteger$$ToString
// il2cpp: System_String_o* Photon_SocketServer_Numeric_BigInteger__ToString (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x5796500

System_String_o *
Photon_SocketServer_Numeric_BigInteger__ToString
          (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  MethodInfo *in_RDX;
  
  pSVar1 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(__this,10,in_RDX);
  return pSVar1;
}


// Photon.SocketServer.Numeric.BigInteger$$ToString
// il2cpp: System_String_o* Photon_SocketServer_Numeric_BigInteger__ToString (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t radix, const MethodInfo* method);
// 0x5796510
// eh: try 0x57965e3..0x57965f0 -> pad 0x579692b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5796940..0x579698b -> pad 0x579698b (+1 call sites) cleanup
// eh: try 0x579698e..0x5796993 -> pad 0x579699b catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5796738: jmp 0x5796897
// asm:   0x579692b: jmp 0x579692d
// asm:   0x579692d: mov rbp, rax
// asm:   0x5796930: cmp edx, 1
// asm:   0x5796933: jne 0x5796993
// asm:   0x5796935: mov rdi, rbp
// asm:   0x5796938: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x579693d: mov rbp, rax
// asm:   0x5796940: lea rdi, [rip + 0x1ae1779]  ; TypeInfo_System_Exception
// asm:   0x5796947: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x579694c: mov rcx, qword ptr [rbp]
// asm:   0x5796950: mov rsi, qword ptr [rcx]
// asm:   0x5796953: mov rdi, rax
// asm:   0x5796956: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x579695b: test al, al
// asm:   0x579695d: je 0x5796969
// asm:   0x579695f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5796964: jmp 0x57965f3
// asm:   0x5796969: mov edi, 8
// asm:   0x579696e: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5796973: mov rcx, qword ptr [rbp]
// asm:   0x5796977: mov qword ptr [rax], rcx
// asm:   0x579697a: lea rsi, [rip + 0x1696b7f]
// asm:   0x5796981: mov rdi, rax
// asm:   0x5796984: xor edx, edx
// asm:   0x5796986: call 0x6e255c0  ; __cxa_throw()
// asm:   0x579698b: mov rbp, rax
// asm:   0x579698e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5796993: mov rdi, rbp
// asm:   0x5796996: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x579699b: mov rdi, rax
// asm:   0x579699e: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
Photon_SocketServer_Numeric_BigInteger__ToString_5696510
          (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t radix,MethodInfo *method)

{
  int iVar1;
  Photon_SocketServer_Numeric_BigInteger_o *outQuotient;
  System_UInt32_array *pSVar2;
  Photon_SocketServer_Numeric_BigInteger_o *outRemainder;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  Il2CppClass *klass;
  System_ArgumentException_o *__this_01;
  MethodInfo *pMVar5;
  MethodInfo *method_00;
  undefined4 in_register_00000034;
  MethodInfo *in_R8;
  ulong uVar6;
  uint16_t local_46;
  uint32_t local_44;
  System_String_o *local_40;
  ulong local_38;
  
  pMVar5 = (MethodInfo *)CONCAT44(in_register_00000034,radix);
  uVar6 = (ulong)(uint)radix;
  if (Il2CppMethodInitialized_07544a57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    il2cpp_codegen_initialize_runtime_metadata(&"ABCDEFGHIJKLMNOPQRSTUVWXYZ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&"0");
    Il2CppMethodInitialized_07544a57 = '\x01';
  }
  pSVar4 = "";
  local_46 = 0;
  if (0x22 < radix - 2U) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
    __this_01 = (System_ArgumentException_o *)il2cpp_codegen_object_new(klass);
    pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Radix must be >= 2 and <= 36");
    System_ArgumentException___ctor_54186d0(__this_01,pSVar4,(MethodInfo *)0x0);
    pMVar5 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ToString);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMVar5);
  }
  if ((__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (pSVar2 = (__this->fields).data, pSVar2 != (System_UInt32_array *)0x0)) {
    if ((uint)pSVar2->max_length < 0x46) {
label_057968df:
      ThrowIndexOutOfRangeException();
    }
    local_40 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    local_44 = pSVar2->m_Items[0x45];
    local_38 = uVar6;
    if ((int)local_44 < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar5);
    }
    outQuotient = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    if (Il2CppMethodInitialized_07544a35 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
      Il2CppMethodInitialized_07544a35 = '\x01';
    }
    (outQuotient->fields).data = (System_UInt32_array *)0x0;
    Il2CppCodeGenWriteBarrier(&(outQuotient->fields).data);
    System_Object___ctor((Il2CppObject *)outQuotient,(MethodInfo *)0x0);
    pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
    (outQuotient->fields).data = pSVar2;
    Il2CppCodeGenWriteBarrier(&(outQuotient->fields).data);
    (outQuotient->fields).dataLength = 1;
    outRemainder = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    if (Il2CppMethodInitialized_07544a35 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
      Il2CppMethodInitialized_07544a35 = '\x01';
    }
    (outRemainder->fields).data = (System_UInt32_array *)0x0;
    Il2CppCodeGenWriteBarrier(&(outRemainder->fields).data);
    System_Object___ctor((Il2CppObject *)outRemainder,(MethodInfo *)0x0);
    pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
    (outRemainder->fields).data = pSVar2;
    Il2CppCodeGenWriteBarrier(&(outRemainder->fields).data);
    (outRemainder->fields).dataLength = 1;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this_00,local_38 & 0xffffffff,method_00);
    if (__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
      iVar1 = (__this->fields).dataLength;
      if (iVar1 == 1) {
        pSVar2 = (__this->fields).data;
        if (pSVar2 == (System_UInt32_array *)0x0) goto label_057968da;
        if ((int)pSVar2->max_length == 0) goto label_057968df;
        if (pSVar2->m_Items[0] == 0) {
          return "0";
        }
      }
      if (local_40 != (System_String_o *)0x0) {
        do {
          iVar1 = (__this->fields).dataLength;
          if (iVar1 < 2) {
            if (iVar1 != 1) goto label_0579689e;
            pSVar2 = (__this->fields).data;
            if (pSVar2 == (System_UInt32_array *)0x0) goto label_057968da;
            if ((int)pSVar2->max_length == 0) goto label_057968df;
            if (pSVar2->m_Items[0] == 0) goto label_0579689e;
          }
          if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          Photon_SocketServer_Numeric_BigInteger__singleByteDivide
                    (__this,__this_00,outQuotient,outRemainder,in_R8);
          pSVar2 = (outRemainder->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) goto label_057968da;
          if ((int)pSVar2->max_length == 0) goto label_057968df;
          if (pSVar2->m_Items[0] < 10) {
            pSVar3 = System_UInt32__ToString(pSVar2->m_Items,(MethodInfo *)0x0);
          }
          else {
            local_46 = System_String__get_Chars(local_40,pSVar2->m_Items[0] - 10,(MethodInfo *)0x0);
            if ((g_data_07556750->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_07556750);
            }
            pSVar3 = System_Char__ToString(&local_46,(MethodInfo *)0x0);
          }
          pSVar4 = System_String__Concat_52f0320(pSVar3,pSVar4,(MethodInfo *)0x0);
          __this = outQuotient;
        } while( true );
      }
      do {
        if (iVar1 < 2) {
          if (iVar1 != 1) {
label_0579689e:
            if ((int)local_44 < 0) {
              pSVar4 = System_String__Concat_52f0320("-",pSVar4,(MethodInfo *)0x0);
            }
            return pSVar4;
          }
          pSVar2 = (__this->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) break;
          if ((int)pSVar2->max_length == 0) goto label_057968df;
          if (pSVar2->m_Items[0] == 0) goto label_0579689e;
        }
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        Photon_SocketServer_Numeric_BigInteger__singleByteDivide
                  (__this,__this_00,outQuotient,outRemainder,in_R8);
        pSVar2 = (outRemainder->fields).data;
        if (pSVar2 == (System_UInt32_array *)0x0) break;
        if ((int)pSVar2->max_length == 0) goto label_057968df;
        if (9 < pSVar2->m_Items[0]) break;
        pSVar3 = System_UInt32__ToString(pSVar2->m_Items,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat_52f0320(pSVar3,pSVar4,(MethodInfo *)0x0);
        iVar1 = (outQuotient->fields).dataLength;
        __this = outQuotient;
      } while( true );
    }
  }
label_057968da:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$ToHexString
// il2cpp: System_String_o* Photon_SocketServer_Numeric_BigInteger__ToHexString (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x57969b0

System_String_o *
Photon_SocketServer_Numeric_BigInteger__ToHexString
          (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  bool bVar2;
  System_String_o *str0;
  System_String_o *str1;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if (Il2CppMethodInitialized_07544a58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"X8");
    il2cpp_codegen_initialize_runtime_metadata(&"X");
    Il2CppMethodInitialized_07544a58 = '\x01';
  }
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (System_UInt32_array *)0x0) {
label_05796a8d:
    ThrowNullReferenceException();
  }
  uVar3 = (__this->fields).dataLength - 1;
  if ((uint)pSVar1->max_length <= uVar3) {
label_05796a92:
    ThrowIndexOutOfRangeException();
  }
  str0 = System_UInt32__ToString_54dc9a0(pSVar1->m_Items + (int)uVar3,"X",(MethodInfo *)0x0)
  ;
  uVar3 = (__this->fields).dataLength - 2;
  if (-1 < (int)uVar3) {
    lVar4 = (ulong)uVar3 * 4 + 0x20;
    uVar5 = (ulong)uVar3;
    do {
      pSVar1 = (__this->fields).data;
      if (pSVar1 == (System_UInt32_array *)0x0) goto label_05796a8d;
      if ((uint)pSVar1->max_length <= uVar5) goto label_05796a92;
      str1 = System_UInt32__ToString_54dc9a0
                       ((uint32_t *)((long)pSVar1->m_Items + lVar4 + -0x20),"X8",
                        (MethodInfo *)0x0);
      str0 = System_String__Concat_52f0320(str0,str1,(MethodInfo *)0x0);
      lVar4 = lVar4 + -4;
      bVar2 = 0 < (long)uVar5;
      uVar5 = uVar5 - 1;
    } while (bVar2);
  }
  return str0;
}


// Photon.SocketServer.Numeric.BigInteger$$ModPow
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__ModPow (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* exp, Photon_SocketServer_Numeric_BigInteger_o* n, const MethodInfo* method);
// 0x5796aa0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5796b13: cmp byte ptr [rip + 0x1dadf25], 0
// asm:   0x5796b1a: jne 0x5796b2f
// asm:   0x5796b88: mov rdi, rbx
// asm:   0x5796b8b: jmp 0x5796bb1
// asm:   0x5796b9b: jmp 0x5796b2f
// asm:   0x5796e43: mov rbx, qword ptr [rsp + 8]
// asm:   0x5796e48: jmp 0x5796e6a

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__ModPow
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *exp,
          Photon_SocketServer_Numeric_BigInteger_o *n,MethodInfo *method)

{
  uint32_t uVar1;
  uint32_t uVar2;
  int32_t iVar3;
  uint uVar4;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  System_UInt32_array *pSVar7;
  MethodInfo *pMVar8;
  Photon_SocketServer_Numeric_BigInteger_o *x;
  MethodInfo *pMVar9;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  ulong uVar10;
  MethodInfo *pMVar11;
  MethodInfo *in_R8;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  Photon_SocketServer_Numeric_BigInteger_o *local_60;
  
  if (Il2CppMethodInitialized_07544a59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a59 = '\x01';
  }
  if ((exp == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar7 = (exp->fields).data, pSVar7 == (System_UInt32_array *)0x0)) {
label_05796eaa:
    ThrowNullReferenceException();
  }
  if (0x45 < (uint)pSVar7->max_length) {
    if ((int)pSVar7->m_Items[0x45] < 0) {
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
      __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"Positive exponents only.");
      System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
      pMVar11 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_ModPow)
      ;
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar11);
    }
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    if (Il2CppMethodInitialized_07544a3f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a3f = '\x01';
    }
    local_60 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    pMVar11 = (MethodInfo *)0x1;
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(local_60,1,method_00);
    pSVar7 = (__this->fields).data;
    if (pSVar7 == (System_UInt32_array *)0x0) goto label_05796eaa;
    if (0x45 < (uint)pSVar7->max_length) {
      uVar1 = pSVar7->m_Items[0x45];
      uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      if ((int)uVar1 < 0) {
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar11);
        pMVar11 = extraout_RDX_01;
      }
      else {
        pMVar11 = extraout_RDX;
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar11 = extraout_RDX_00;
        }
      }
      pMVar9 = (MethodInfo *)n;
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(__this,n,pMVar11);
      if ((n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar7 = (n->fields).data, pSVar7 == (System_UInt32_array *)0x0)) goto label_05796eaa;
      if (0x45 < (uint)pSVar7->max_length) {
        if ((int)pSVar7->m_Items[0x45] < 0) {
          if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          n = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(n,pMVar9);
        }
        pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a35 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a35 = '\x01';
        }
        targetAddress = &pPVar6->fields;
        (pPVar6->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        System_Object___ctor((Il2CppObject *)pPVar6,(MethodInfo *)0x0);
        pSVar7 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (pPVar6->fields).data = pSVar7;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        (pPVar6->fields).dataLength = 1;
        if (((MethodInfo *)n == (MethodInfo *)0x0) ||
           (pSVar7 = targetAddress->data, pSVar7 == (System_UInt32_array *)0x0)) goto label_05796eaa;
        uVar13 = *(int *)&((MethodInfo *)n)->name * 2;
        if (uVar13 < (uint)pSVar7->max_length) {
          pMVar11 = (MethodInfo *)(long)(int)uVar13;
          pSVar7->m_Items[(long)pMVar11] = 1;
          (pPVar6->fields).dataLength = uVar13 | 1;
          if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            pMVar11 = extraout_RDX_02;
          }
          pMVar9 = (MethodInfo *)n;
          pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Division(pPVar6,n,pMVar11);
          iVar3 = Photon_SocketServer_Numeric_BigInteger__bitCount(exp,pMVar9);
          if (0 < (exp->fields).dataLength) {
            uVar10 = 0;
            pMVar8 = (MethodInfo *)0x0;
            pMVar11 = extraout_RDX_03;
            do {
              uVar13 = 1;
              uVar12 = 0;
              do {
                pSVar7 = (exp->fields).data;
                if (pSVar7 == (System_UInt32_array *)0x0) goto label_05796eaa;
                if ((uint)pSVar7->max_length <= uVar10) goto label_05796eaf;
                if ((pSVar7->m_Items[uVar10] & uVar13) != 0) {
                  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                    pMVar11 = extraout_RDX_04;
                  }
                  x = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_60,pPVar5,pMVar11);
                  local_60 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                       (local_60,x,n,pPVar6,in_R8);
                  pMVar11 = extraout_RDX_05;
                }
                if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                  pMVar11 = extraout_RDX_06;
                }
                pMVar9 = (MethodInfo *)
                         Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar5,pPVar5,pMVar11);
                pPVar5 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                   (pPVar5,(Photon_SocketServer_Numeric_BigInteger_o *)pMVar9,n,pPVar6,in_R8);
                if (pPVar5 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05796eaa;
                if ((pPVar5->fields).dataLength == 1) {
                  pSVar7 = (pPVar5->fields).data;
                  if (pSVar7 == (System_UInt32_array *)0x0) goto label_05796eaa;
                  if ((int)pSVar7->max_length == 0) goto label_05796eaf;
                  if (pSVar7->m_Items[0] == 1) {
                    if (-1 < (int)uVar1) goto label_05796e6a;
                    pSVar7 = (exp->fields).data;
                    goto label_05796e53;
                  }
                }
                uVar4 = uVar12 + 1;
                if ((int)pMVar8 + (1 - iVar3) + uVar12 == 0) break;
                uVar13 = uVar13 * 2;
                bVar14 = uVar12 < 0x1f;
                pMVar11 = extraout_RDX_07;
                uVar12 = uVar4;
              } while (bVar14);
              uVar10 = uVar10 + 1;
              pMVar8 = (MethodInfo *)(ulong)((int)pMVar8 + uVar4);
              pMVar11 = pMVar8;
            } while ((long)uVar10 < (long)(exp->fields).dataLength);
          }
          if ((int)uVar1 < 0) {
            pSVar7 = (exp->fields).data;
label_05796e53:
            if (pSVar7 == (System_UInt32_array *)0x0) goto label_05796eaa;
            if ((int)pSVar7->max_length == 0) goto label_05796eaf;
            if ((pSVar7->m_Items[0] & 1) != 0) {
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              }
              pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(local_60,pMVar9);
              return pPVar5;
            }
          }
label_05796e6a:
          return local_60;
        }
      }
    }
  }
label_05796eaf:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$BarrettReduction
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__BarrettReduction (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* x, Photon_SocketServer_Numeric_BigInteger_o* n, Photon_SocketServer_Numeric_BigInteger_o* constant, const MethodInfo* method);
// 0x5796fa0
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57970ad: nop dword ptr [rax]
// asm:   0x57971d9: nop dword ptr [rax]
// asm:   0x5797497: jmp 0x57974a6
// asm:   0x57974fc: nop dword ptr [rax]
// asm:   0x579762e: jmp 0x5797641
// asm:   0x5797635: jmp 0x5797641
// asm:   0x5797662: mov rbp, rax
// asm:   0x5797686: test rbp, rbp
// asm:   0x5797689: jne 0x57976c0
// asm:   0x579768b: jmp 0x5797641

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__BarrettReduction
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *x,
          Photon_SocketServer_Numeric_BigInteger_o *n,Photon_SocketServer_Numeric_BigInteger_o *constant,
          MethodInfo *method)

{
  uint uVar1;
  System_UInt32_array *pSVar2;
  uint uVar3;
  il2cpp_array_size_t iVar4;
  int iVar5;
  int32_t iVar6;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  System_UInt32_array *pSVar8;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar9;
  Photon_SocketServer_Numeric_BigInteger_o *bi2;
  long lVar10;
  int iVar11;
  uint32_t *puVar12;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar13;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  ulong uVar14;
  uint32_t uVar15;
  Photon_SocketServer_Numeric_BigInteger_Fields *pPVar16;
  long lVar17;
  Photon_SocketServer_Numeric_BigInteger_Fields *pPVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  bool bVar24;
  
  if (Il2CppMethodInitialized_07544a5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a5a = '\x01';
  }
  if (n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797641;
  uVar1 = (n->fields).dataLength;
  pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  pPVar16 = &pPVar7->fields;
  (pPVar7->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar16->data);
  System_Object___ctor((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar7->fields).data = pSVar8;
  Il2CppCodeGenWriteBarrier(&pPVar16->data);
  (pPVar7->fields).dataLength = 1;
  if (x == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797641;
  uVar22 = uVar1 - 1;
  iVar5 = (x->fields).dataLength;
  pMVar13 = extraout_RDX;
  if ((int)uVar22 < iVar5) {
    pSVar8 = (x->fields).data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    pSVar2 = pPVar16->data;
    uVar21 = (uint)pSVar8->max_length;
    pMVar13 = (MethodInfo *)(ulong)uVar21;
    if (pSVar2 == (System_UInt32_array *)0x0) {
      if (uVar22 < uVar21) goto label_05797641;
      goto label_0579763c;
    }
    lVar17 = 0;
    do {
      uVar3 = (uint)lVar17;
      if ((uVar21 <= uVar22 + uVar3) || ((uint)pSVar2->max_length <= uVar3)) goto label_0579763c;
      pSVar2->m_Items[(int)uVar3] = pSVar8->m_Items[(int)uVar22 + lVar17];
      iVar5 = (x->fields).dataLength;
      lVar17 = lVar17 + 1;
    } while ((int)(uVar22 + (int)lVar17) < iVar5);
  }
  iVar11 = 1;
  if (1 < (int)(iVar5 - uVar22)) {
    iVar11 = iVar5 - uVar22;
  }
  (pPVar7->fields).dataLength = iVar11;
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    pMVar13 = extraout_RDX_00;
  }
  pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar7,constant,pMVar13);
  pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  pPVar16 = &pPVar9->fields;
  (pPVar9->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar16->data);
  System_Object___ctor((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar9->fields).data = pSVar8;
  Il2CppCodeGenWriteBarrier(&pPVar16->data);
  (pPVar9->fields).dataLength = 1;
  if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797641;
  uVar22 = uVar1 + 1;
  iVar5 = (pPVar7->fields).dataLength;
  if ((int)uVar22 < iVar5) {
    pSVar8 = (pPVar7->fields).data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    pSVar2 = pPVar16->data;
    uVar21 = (uint)pSVar8->max_length;
    if (pSVar2 == (System_UInt32_array *)0x0) {
      if (uVar22 < uVar21) goto label_05797641;
      goto label_0579763c;
    }
    lVar17 = 0;
    do {
      uVar3 = (uint)lVar17;
      if ((uVar21 <= uVar22 + uVar3) || ((uint)pSVar2->max_length <= uVar3)) goto label_0579763c;
      pSVar2->m_Items[(int)uVar3] = pSVar8->m_Items[(int)uVar22 + lVar17];
      iVar5 = (pPVar7->fields).dataLength;
      lVar17 = lVar17 + 1;
    } while ((int)((int)lVar17 + uVar22) < iVar5);
  }
  iVar6 = 1;
  if (1 < (int)(iVar5 - uVar22)) {
    iVar6 = iVar5 - uVar22;
  }
  (pPVar9->fields).dataLength = iVar6;
  pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  pPVar18 = &pPVar7->fields;
  (pPVar7->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar18->data);
  System_Object___ctor((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar7->fields).data = pSVar8;
  Il2CppCodeGenWriteBarrier(&pPVar18->data);
  (pPVar7->fields).dataLength = 1;
  uVar21 = (x->fields).dataLength;
  if ((int)uVar22 <= (int)uVar21) {
    uVar21 = uVar22;
  }
  if (0 < (int)uVar21) {
    pSVar8 = (x->fields).data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    pSVar2 = pPVar18->data;
    uVar23 = (ulong)(uint)pSVar8->max_length;
    if (pSVar2 == (System_UInt32_array *)0x0) {
      if (uVar23 != 0) goto label_05797641;
      goto label_0579763c;
    }
    uVar19 = 0;
    do {
      if ((uVar23 == uVar19) || ((uint)pSVar2->max_length <= uVar19)) goto label_0579763c;
      pSVar2->m_Items[uVar19] = pSVar8->m_Items[uVar19];
      uVar19 = uVar19 + 1;
    } while (uVar21 != uVar19);
  }
  (pPVar7->fields).dataLength = uVar21;
  bi2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  pPVar18 = &bi2->fields;
  (bi2->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&pPVar18->data);
  System_Object___ctor((Il2CppObject *)bi2,(MethodInfo *)0x0);
  pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (bi2->fields).data = pSVar8;
  Il2CppCodeGenWriteBarrier(&pPVar18->data);
  (bi2->fields).dataLength = 1;
  if (0 < (pPVar9->fields).dataLength) {
    pSVar8 = pPVar16->data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    iVar4 = pSVar8->max_length;
    lVar17 = (long)(int)uVar22;
    uVar23 = 0;
    do {
      if (uVar23 == (uint)iVar4) goto label_0579763c;
      if (pSVar8->m_Items[uVar23] != 0) {
        bVar24 = (long)uVar23 < lVar17;
        uVar19 = uVar23;
        if ((n->fields).dataLength < 1) {
          uVar15 = 0;
          if (bVar24) goto label_057974a6;
        }
        else {
          uVar20 = 0;
          if ((long)uVar23 < lVar17) {
            pSVar2 = (n->fields).data;
            if (pSVar2 == (System_UInt32_array *)0x0) goto label_05797641;
            uVar14 = (ulong)(uint)pSVar2->max_length;
            puVar12 = pSVar2->m_Items;
            lVar10 = 1;
            uVar20 = 0;
            do {
              bVar24 = uVar14 == 0;
              uVar14 = uVar14 - 1;
              if (bVar24) goto label_0579763c;
              pSVar2 = pPVar18->data;
              if (pSVar2 == (System_UInt32_array *)0x0) goto label_05797641;
              if ((uint)pSVar2->max_length <= uVar19) goto label_0579763c;
              uVar20 = (ulong)pSVar2->m_Items[uVar19] +
                       (ulong)*puVar12 * (ulong)pSVar8->m_Items[uVar23] + uVar20;
              pSVar2->m_Items[uVar19] = (uint32_t)uVar20;
              uVar20 = uVar20 >> 0x20;
              uVar19 = uVar19 + 1;
              bVar24 = (long)uVar19 < lVar17;
              if ((n->fields).dataLength <= lVar10) break;
              puVar12 = puVar12 + 1;
              lVar10 = lVar10 + 1;
            } while ((long)uVar19 < lVar17);
          }
          uVar15 = (uint32_t)uVar20;
          if (bVar24) {
label_057974a6:
            pSVar2 = pPVar18->data;
            if (pSVar2 == (System_UInt32_array *)0x0) goto label_05797641;
            if ((uint)pSVar2->max_length <= (uint)uVar19) goto label_0579763c;
            pSVar2->m_Items[(int)(uint)uVar19] = uVar15;
          }
        }
      }
      uVar23 = uVar23 + 1;
    } while ((long)uVar23 < (long)(pPVar9->fields).dataLength);
    if (bi2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797641;
  }
  pMVar13 = (MethodInfo *)(ulong)uVar22;
  (bi2->fields).dataLength = uVar22;
  if (1 < (int)uVar22) {
    pSVar8 = pPVar18->data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    iVar4 = pSVar8->max_length;
    pMVar13 = (MethodInfo *)((ulong)uVar22 + 1);
    uVar21 = uVar1;
    do {
      if ((uint)iVar4 <= uVar21) goto label_0579763c;
      if (pSVar8->m_Items[uVar21] != 0) break;
      (bi2->fields).dataLength = uVar21;
      uVar21 = uVar21 - 1;
      pMVar13 = (MethodInfo *)&pMVar13[-1].field_0x57;
    } while (2 < (long)pMVar13);
  }
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    pMVar13 = extraout_RDX_01;
  }
  pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar7,bi2,pMVar13);
  if ((pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar8 = (pPVar7->fields).data, pSVar8 == (System_UInt32_array *)0x0)) {
label_05797641:
    ThrowNullReferenceException();
  }
  if ((uint)pSVar8->max_length < 0x46) {
label_0579763c:
    ThrowIndexOutOfRangeException();
  }
  if ((int)pSVar8->m_Items[0x45] < 0) {
    pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    if (Il2CppMethodInitialized_07544a35 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
      Il2CppMethodInitialized_07544a35 = '\x01';
    }
    (pPVar9->fields).data = (System_UInt32_array *)0x0;
    Il2CppCodeGenWriteBarrier(&(pPVar9->fields).data);
    System_Object___ctor((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
    pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
    (pPVar9->fields).data = pSVar8;
    Il2CppCodeGenWriteBarrier(&(pPVar9->fields).data);
    (pPVar9->fields).dataLength = 1;
    pSVar8 = (pPVar9->fields).data;
    if (pSVar8 == (System_UInt32_array *)0x0) goto label_05797641;
    if ((uint)pSVar8->max_length <= uVar22) goto label_0579763c;
    pSVar8->m_Items[(int)uVar22] = 1;
    (pPVar9->fields).dataLength = uVar1 + 2;
    pMVar13 = extraout_RDX_02;
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar13 = extraout_RDX_03;
    }
    pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar7,pPVar9,pMVar13);
  }
  do {
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      if (Il2CppMethodInitialized_07544a4b != '\0') goto label_0579767a;
label_0579769b:
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a4b = '\x01';
      uVar15 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
    }
    else {
      if (Il2CppMethodInitialized_07544a4b == '\0') goto label_0579769b;
label_0579767a:
      uVar15 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
    }
    if (uVar15 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797641;
    bVar24 = (*(pPVar7->klass->vtable)._0_Equals.methodPtr)
                       (pPVar7,(Il2CppObject *)n,(pPVar7->klass->vtable)._0_Equals.method);
    pMVar13 = extraout_RDX_05;
    if (!bVar24) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar13 = extraout_RDX_06;
      }
      bVar24 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(pPVar7,n,pMVar13);
      pMVar13 = extraout_RDX_07;
      if (!bVar24) {
        return pPVar7;
      }
    }
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar13 = extraout_RDX_04;
    }
    pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar7,n,pMVar13);
  } while( true );
}


// Photon.SocketServer.Numeric.BigInteger$$gcd
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__gcd (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* bi, const MethodInfo* method);
// 0x5797720
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57977d9: test rbx, rbx
// asm:   0x57977de: lea r12, [rip + 0x1ade60b]  ; TypeInfo_Photon_SocketServer_Numeric_BigInteger
// asm:   0x57977e5: jmp 0x5797810
// asm:   0x5797833: jmp 0x5797847

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__gcd
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *bi,
          MethodInfo *method)

{
  int iVar1;
  System_UInt32_array *pSVar2;
  Photon_SocketServer_Numeric_BigInteger_o *bi2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)bi;
  if (Il2CppMethodInitialized_07544a5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a5b = '\x01';
    method = extraout_RDX;
  }
  pSVar2 = (__this->fields).data;
  if (pSVar2 != (System_UInt32_array *)0x0) {
    if ((uint)pSVar2->max_length < 0x46) {
label_0579785b:
      ThrowIndexOutOfRangeException();
    }
    if ((int)pSVar2->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,method_00);
      method = extraout_RDX_00;
    }
    if ((bi != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar2 = (bi->fields).data, pSVar2 != (System_UInt32_array *)0x0)) {
      if ((uint)pSVar2->max_length < 0x46) goto label_0579785b;
      if ((int)pSVar2->m_Items[0x45] < 0) {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        bi = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(bi,method_00);
        method = extraout_RDX_01;
      }
      while (bi2 = __this, bi2 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
        iVar1 = (bi2->fields).dataLength;
        if (iVar1 < 2) {
          if (iVar1 != 1) {
            return bi;
          }
          pSVar2 = (bi2->fields).data;
          if (pSVar2 == (System_UInt32_array *)0x0) break;
          if ((int)pSVar2->max_length == 0) goto label_0579785b;
          if (pSVar2->m_Items[0] == 0) {
            return bi;
          }
        }
        if ((((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)->_2).cctor_finished_or_no_cctor
            == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          method = extraout_RDX_03;
        }
        __this = Photon_SocketServer_Numeric_BigInteger__op_Modulus(bi,bi2,method);
        method = extraout_RDX_02;
        bi = bi2;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$GenerateRandom
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__GenerateRandom (int32_t bits, const MethodInfo* method);
// 0x5797860

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__GenerateRandom(int32_t bits,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar1;
  System_Random_o *__this_00;
  MethodInfo *in_RCX;
  
  if (Il2CppMethodInitialized_07544a5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544a5c = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  (__this->fields).dataLength = 1;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this_00,(MethodInfo *)0x0);
  Photon_SocketServer_Numeric_BigInteger__genRandomBits(__this,bits,__this_00,in_RCX);
  return __this;
}


// Photon.SocketServer.Numeric.BigInteger$$genRandomBits
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__genRandomBits (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t bits, System_Random_o* rand, const MethodInfo* method);
// 0x5797940
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5797a8e: nop 

void Photon_SocketServer_Numeric_BigInteger__genRandomBits
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t bits,System_Random_o *rand,
               MethodInfo *method)

{
  uint32_t *puVar1;
  byte *pbVar2;
  System_UInt32_array *pSVar3;
  Il2CppClass *klass;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint32_t uVar4;
  uint uVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  bool bVar13;
  double dVar14;
  
  bVar13 = (bits & 0x1fU) != 0;
  uVar9 = (bits >> 5) + (uint)bVar13;
  if (0x46 < (int)uVar9) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
    __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"Number of required bits > maxLength.");
    System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_SocketServer_Numeric_BigInteger_genRandomBits)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  if ((int)uVar9 < 1) {
label_05797a0d:
    pSVar3 = (__this->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) goto label_05797b19;
    uVar5 = (uint)pSVar3->max_length;
    lVar10 = (ulong)bVar13 + (long)(bits >> 5);
    uVar12 = (ulong)(uVar5 - uVar9);
    if (uVar5 < uVar9) {
      uVar12 = 0;
    }
    uVar6 = 0x45U - lVar10;
    if (uVar12 <= 0x45U - lVar10) {
      uVar6 = uVar12;
    }
    lVar11 = lVar10;
    if (7 < uVar6) {
      uVar6 = uVar6 + 1;
      uVar12 = 8;
      if ((uVar6 & 7) != 0) {
        uVar12 = (ulong)((uint)uVar6 & 7);
      }
      lVar11 = lVar10 + (uVar6 - uVar12);
      lVar8 = 0;
      do {
        puVar1 = pSVar3->m_Items + lVar10 + lVar8;
        puVar1[0] = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1 = pSVar3->m_Items + lVar10 + lVar8 + 4;
        puVar1[0] = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        lVar8 = lVar8 + 8;
      } while (uVar6 - uVar12 != lVar8);
    }
    lVar10 = 0;
    do {
      if (uVar5 <= (uint)((int)lVar10 + (int)lVar11)) goto label_05797b14;
      pSVar3->m_Items[lVar11 + lVar10] = 0;
      lVar8 = lVar10 + lVar11;
      lVar10 = lVar10 + 1;
    } while (lVar8 != 0x45);
  }
  else {
    if (rand == (System_Random_o *)0x0) goto label_05797b19;
    uVar12 = 0;
    do {
      pSVar3 = (__this->fields).data;
      dVar14 = (*(rand->klass->vtable)._8_NextDouble.methodPtr)
                         (rand,(rand->klass->vtable)._8_NextDouble.method);
      if (pSVar3 == (System_UInt32_array *)0x0) goto label_05797b19;
      if ((uint)pSVar3->max_length <= uVar12) goto label_05797b14;
      dVar14 = dVar14 * 4294967296.0;
      uVar4 = (uint32_t)(long)dVar14;
      if (dVar14 < 0.0) {
        uVar4 = (int)dVar14;
      }
      pSVar3->m_Items[uVar12] = uVar4;
      uVar12 = uVar12 + 1;
    } while (uVar9 != uVar12);
    if ((int)uVar9 < 0x46) goto label_05797a0d;
  }
  if ((bits & 0x1fU) == 0) {
    pSVar3 = (__this->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) goto label_05797b19;
    if ((uint)pSVar3->max_length <= uVar9 - 1) goto label_05797b14;
    pbVar2 = (byte *)((long)pSVar3->m_Items + (long)(int)(uVar9 - 1) * 4 + 3);
    *pbVar2 = *pbVar2 | 0x80;
  }
  else {
    pSVar3 = (__this->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) {
label_05797b19:
      ThrowNullReferenceException();
    }
    uVar5 = uVar9 - 1;
    if ((uint)pSVar3->max_length <= uVar5) {
label_05797b14:
      ThrowIndexOutOfRangeException();
    }
    bVar7 = -(char)bits;
    pSVar3->m_Items[(int)uVar5] =
         ((1 << ((char)bits - 1U & 0x1f) | pSVar3->m_Items[(int)uVar5]) << (bVar7 & 0x1f)) >> (bVar7 & 0x1f);
  }
  (__this->fields).dataLength = uVar9;
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$bitCount
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__bitCount (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x5796f00
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5796f12: jmp 0x5796f8e
// asm:   0x5796f1d: nop dword ptr [rax]

int32_t Photon_SocketServer_Numeric_BigInteger__bitCount
                  (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  ulong uVar1;
  System_UInt32_array *pSVar2;
  bool bVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  uVar5 = (__this->fields).dataLength;
  uVar6 = (ulong)uVar5;
  pSVar2 = (__this->fields).data;
  if ((int)uVar5 < 2) {
    if (pSVar2 != (System_UInt32_array *)0x0) {
label_05796f43:
      uVar5 = (int)uVar6 - 1;
      if ((uint)pSVar2->max_length <= uVar5) {
label_05796f89:
        ThrowIndexOutOfRangeException();
      }
      iVar8 = 0x20;
      if (-1 < (int)pSVar2->m_Items[(int)uVar5]) {
        uVar9 = 0x80000000;
        iVar7 = iVar8;
        do {
          iVar8 = iVar7 + -1;
          if (iVar7 == 1) break;
          uVar9 = uVar9 >> 1;
          iVar7 = iVar8;
        } while ((uVar9 & pSVar2->m_Items[(int)uVar5]) == 0);
      }
      return uVar5 * 0x20 + iVar8;
    }
  }
  else if (pSVar2 != (System_UInt32_array *)0x0) {
    iVar4 = pSVar2->max_length;
    do {
      uVar1 = uVar6 - 1;
      if ((uint)iVar4 <= (uint)uVar1) goto label_05796f89;
      if (pSVar2->m_Items[uVar1 & 0xffffffff] != 0) goto label_05796f43;
      (__this->fields).dataLength = (uint)uVar1;
      bVar3 = 2 < (long)uVar6;
      uVar6 = uVar1;
    } while (bVar3);
    uVar6 = 1;
    goto label_05796f43;
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$FermatLittleTest
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__FermatLittleTest (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t confidence, const MethodInfo* method);
// 0x5797b70
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5797d64: nop word ptr cs:[rax + rax]
// asm:   0x5797e2c: jmp 0x5797c4b

bool Photon_SocketServer_Numeric_BigInteger__FermatLittleTest
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t confidence,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int32_t iVar4;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  System_Random_o *__this_01;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  MethodInfo *in_RCX;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar8;
  MethodInfo *method_01;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  undefined4 in_register_00000034;
  int iVar9;
  double dVar10;
  
  pMVar8 = (MethodInfo *)CONCAT44(in_register_00000034,confidence);
  if (Il2CppMethodInitialized_07544a5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544a5d = '\x01';
  }
  pSVar5 = (__this->fields).data;
  if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
  if (0x45 < (uint)pSVar5->max_length) {
    if ((int)pSVar5->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar8);
      if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797e42;
    }
    pSVar5 = (__this->fields).data;
    if ((__this->fields).dataLength == 1) {
      if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
      if ((int)pSVar5->max_length == 0) goto label_05797e47;
      uVar1 = pSVar5->m_Items[0];
      in_RCX = (MethodInfo *)(ulong)uVar1;
      if (uVar1 < 4) {
        return (0xcU >> (uVar1 & 0xf) & 1) != 0;
      }
    }
    else if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
    if ((int)pSVar5->max_length != 0) {
      if ((pSVar5->m_Items[0] & 1) == 0) {
label_05797c4b:
        bVar3 = false;
      }
      else {
        iVar4 = Photon_SocketServer_Numeric_BigInteger__bitCount(__this,pMVar8);
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a35 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a35 = '\x01';
        }
        targetAddress = &__this_00->fields;
        (__this_00->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
        pSVar5 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (__this_00->fields).data = pSVar5;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        (__this_00->fields).dataLength = 1;
        pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar6,1,method_00);
        pMVar8 = extraout_RDX;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar8 = extraout_RDX_00;
        }
        pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(__this,pPVar6,pMVar8);
        __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
        System_Random___ctor(__this_01,(MethodInfo *)0x0);
        bVar3 = true;
        if (0 < confidence) {
          if (__this_01 == (System_Random_o *)0x0) {
label_05797e42:
            ThrowNullReferenceException();
          }
          iVar9 = 0;
label_05797d70:
          do {
            do {
              dVar10 = (*(__this_01->klass->vtable)._8_NextDouble.methodPtr)
                                 (__this_01,(__this_01->klass->vtable)._8_NextDouble.method);
            } while ((int)(dVar10 * (double)iVar4) < 2);
            Photon_SocketServer_Numeric_BigInteger__genRandomBits
                      (__this_00,(int)(dVar10 * (double)iVar4),__this_01,in_RCX);
            iVar2 = (__this_00->fields).dataLength;
            if (iVar2 < 2) {
              if (iVar2 != 1) goto label_05797d70;
              pSVar5 = targetAddress->data;
              if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
              if ((int)pSVar5->max_length == 0) goto label_05797e47;
              if (pSVar5->m_Items[0] == 1) goto label_05797d70;
            }
            pPVar7 = Photon_SocketServer_Numeric_BigInteger__gcd(__this_00,__this,method_01);
            if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797e42;
            if ((pPVar7->fields).dataLength == 1) {
              pSVar5 = (pPVar7->fields).data;
              if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
              if ((int)pSVar5->max_length == 0) goto label_05797e47;
              if (pSVar5->m_Items[0] != 1) goto label_05797c4b;
            }
            pPVar7 = Photon_SocketServer_Numeric_BigInteger__ModPow(__this_00,pPVar6,__this,in_RCX);
            if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05797e42;
            iVar2 = (pPVar7->fields).dataLength;
            if (1 < iVar2) goto label_05797c4b;
            if (iVar2 == 1) {
              pSVar5 = (pPVar7->fields).data;
              if (pSVar5 == (System_UInt32_array *)0x0) goto label_05797e42;
              if ((int)pSVar5->max_length == 0) goto label_05797e47;
              if (pSVar5->m_Items[0] != 1) goto label_05797c4b;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != confidence);
          bVar3 = true;
        }
      }
      return bVar3;
    }
  }
label_05797e47:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$RabinMillerTest
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__RabinMillerTest (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t confidence, const MethodInfo* method);
// 0x5797e50
// fidelity: the machine code has facts this C leaves out:
//   call to il2cpp_codegen_runtime_class_init (2 times)
//   virtual call through vtable slot 0
//   call to Photon_SocketServer_Numeric_BigInteger__op_Multiply
//   call to Photon_SocketServer_Numeric_BigInteger__op_Modulus
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5797f99: nop dword ptr [rax]
// asm:   0x57981ff: nop 
// asm:   0x5798318: nop dword ptr [rax + rax]

bool Photon_SocketServer_Numeric_BigInteger__RabinMillerTest
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t confidence,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint32_t uVar3;
  int iVar4;
  bool bVar5;
  int32_t iVar6;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  Photon_SocketServer_Numeric_BigInteger_o *exp;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar8;
  System_Random_o *__this_01;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar9;
  System_UInt32_array *in_RCX;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *pMVar10;
  MethodInfo *method_01;
  MethodInfo *pMVar11;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  int iVar12;
  uint uVar13;
  undefined4 in_register_00000034;
  uint uVar14;
  MethodInfo *pMVar15;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  bool bVar16;
  double dVar17;
  
  pMVar10 = (MethodInfo *)CONCAT44(in_register_00000034,confidence);
  if (Il2CppMethodInitialized_07544a5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544a5e = '\x01';
  }
  pSVar8 = (__this->fields).data;
  if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
  if (0x45 < (uint)pSVar8->max_length) {
    if ((int)pSVar8->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar10);
      if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798539;
    }
    pSVar8 = (__this->fields).data;
    if ((__this->fields).dataLength == 1) {
      if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
      if ((int)pSVar8->max_length == 0) goto label_0579853e;
      uVar14 = pSVar8->m_Items[0];
      in_RCX = (System_UInt32_array *)(ulong)uVar14;
      if (uVar14 < 4) {
        return (0xcU >> (uVar14 & 0xf) & 1) != 0;
      }
    }
    else if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
    if ((int)pSVar8->max_length != 0) {
      if ((pSVar8->m_Items[0] & 1) == 0) {
label_05797f2b:
        bVar16 = false;
      }
      else {
        pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,1,method_00);
        pMVar10 = extraout_RDX;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar10 = extraout_RDX_00;
        }
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(__this,pPVar7,pMVar10);
        if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
label_05798539:
          ThrowNullReferenceException();
        }
        uVar14 = (pPVar7->fields).dataLength;
        if ((int)uVar14 < 1) {
          pMVar15 = (MethodInfo *)0x0;
          uVar3 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
          pMVar10 = extraout_RDX_01;
        }
        else {
          in_RCX = (pPVar7->fields).data;
          if (in_RCX == (System_UInt32_array *)0x0) goto label_05798539;
          uVar1 = (uint)in_RCX->max_length;
          pMVar10 = (MethodInfo *)(ulong)uVar1;
          uVar13 = 0;
          pMVar15 = (MethodInfo *)0x0;
          do {
            if (uVar1 <= uVar13) goto label_0579853e;
            uVar2 = in_RCX->m_Items[(int)uVar13];
            if ((uVar2 & 1) == 0) {
              iVar12 = (int)pMVar15;
              if ((uVar2 & 2) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 1);
                goto label_05798200;
              }
              if ((uVar2 & 4) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 2);
                goto label_05798200;
              }
              if ((uVar2 & 8) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 3);
                goto label_05798200;
              }
              if ((uVar2 & 0x10) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 4);
                goto label_05798200;
              }
              if ((uVar2 & 0x20) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 5);
                goto label_05798200;
              }
              if ((uVar2 & 0x40) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 6);
                goto label_05798200;
              }
              if ((uVar2 & 0x80) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 7);
                goto label_05798200;
              }
              if ((uVar2 & 0x100) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 8);
                goto label_05798200;
              }
              if ((uVar2 & 0x200) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 9);
                goto label_05798200;
              }
              if ((uVar2 & 0x400) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 10);
                goto label_05798200;
              }
              if ((uVar2 & 0x800) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0xb);
                goto label_05798200;
              }
              if ((uVar2 & 0x1000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0xc);
                goto label_05798200;
              }
              if ((uVar2 & 0x2000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0xd);
                goto label_05798200;
              }
              if ((uVar2 & 0x4000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0xe);
                goto label_05798200;
              }
              if ((uVar2 & 0x8000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0xf);
                goto label_05798200;
              }
              if ((uVar2 & 0x10000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x10);
                goto label_05798200;
              }
              if ((uVar2 & 0x20000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x11);
                goto label_05798200;
              }
              if ((uVar2 & 0x40000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x12);
                goto label_05798200;
              }
              if ((uVar2 & 0x80000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x13);
                goto label_05798200;
              }
              if ((uVar2 & 0x100000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x14);
                goto label_05798200;
              }
              if ((uVar2 & 0x200000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x15);
                goto label_05798200;
              }
              if ((uVar2 & 0x400000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x16);
                goto label_05798200;
              }
              if ((uVar2 & 0x800000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x17);
                goto label_05798200;
              }
              if ((uVar2 & 0x1000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x18);
                goto label_05798200;
              }
              if ((uVar2 & 0x2000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x19);
                goto label_05798200;
              }
              if ((uVar2 & 0x4000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x1a);
                goto label_05798200;
              }
              if ((uVar2 & 0x8000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x1b);
                goto label_05798200;
              }
              if ((uVar2 & 0x10000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x1c);
                goto label_05798200;
              }
              if ((uVar2 & 0x20000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x1d);
                goto label_05798200;
              }
              if ((uVar2 & 0x40000000) != 0) {
                pMVar15 = (MethodInfo *)(ulong)(iVar12 + 0x1e);
                goto label_05798200;
              }
              if (-1 >= (int)uVar2) {
                uVar13 = uVar14;
              }
              pMVar15 = (MethodInfo *)(ulong)(iVar12 + (uint)(-1 < (int)uVar2) + 0x1f);
            }
            else {
label_05798200:
              uVar13 = uVar14;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < (int)uVar14);
          uVar3 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        }
        if (uVar3 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar10 = extraout_RDX_04;
        }
        pMVar11 = pMVar15;
        exp = Photon_SocketServer_Numeric_BigInteger__op_RightShift(pPVar7,(int32_t)pMVar15,pMVar10);
        iVar6 = Photon_SocketServer_Numeric_BigInteger__bitCount(__this,pMVar11);
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a35 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a35 = '\x01';
        }
        targetAddress = &__this_00->fields;
        (__this_00->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
        pSVar8 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (__this_00->fields).data = pSVar8;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        (__this_00->fields).dataLength = 1;
        __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
        System_Random___ctor(__this_01,(MethodInfo *)0x0);
        bVar16 = true;
        if (0 < confidence) {
          if (__this_01 == (System_Random_o *)0x0) goto label_05798539;
          iVar12 = 0;
label_05798320:
          do {
            do {
              dVar17 = (*(__this_01->klass->vtable)._8_NextDouble.methodPtr)
                                 (__this_01,(__this_01->klass->vtable)._8_NextDouble.method);
            } while ((int)(dVar17 * (double)iVar6) < 2);
            Photon_SocketServer_Numeric_BigInteger__genRandomBits
                      (__this_00,(int)(dVar17 * (double)iVar6),__this_01,(MethodInfo *)in_RCX);
            iVar4 = (__this_00->fields).dataLength;
            if (iVar4 < 2) {
              if (iVar4 != 1) goto label_05798320;
              pSVar8 = targetAddress->data;
              if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
              if ((int)pSVar8->max_length == 0) goto label_0579853e;
              if (pSVar8->m_Items[0] == 1) goto label_05798320;
            }
            pPVar9 = Photon_SocketServer_Numeric_BigInteger__gcd(__this_00,__this,method_01);
            if (pPVar9 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798539;
            if ((pPVar9->fields).dataLength == 1) {
              pSVar8 = (pPVar9->fields).data;
              if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
              if ((int)pSVar8->max_length == 0) goto label_0579853e;
              if (pSVar8->m_Items[0] != 1) goto label_05797f2b;
            }
            pPVar9 = Photon_SocketServer_Numeric_BigInteger__ModPow(__this_00,exp,__this,(MethodInfo *)in_RCX)
            ;
            if (pPVar9 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798539;
            bVar16 = false;
            if ((pPVar9->fields).dataLength == 1) {
              pSVar8 = (pPVar9->fields).data;
              if (pSVar8 == (System_UInt32_array *)0x0) goto label_05798539;
              if ((int)pSVar8->max_length == 0) goto label_0579853e;
              bVar16 = pSVar8->m_Items[0] == 1;
            }
            if ((!bVar16) && (0 < (int32_t)pMVar15)) {
              pMVar10 = pMVar15;
              do {
                if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                }
                if (pPVar9 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798539;
                bVar5 = (*(pPVar9->klass->vtable)._0_Equals.methodPtr)
                                  (pPVar9,(Il2CppObject *)pPVar7,(pPVar9->klass->vtable)._0_Equals.method);
                if (bVar5) goto label_05798303;
                pMVar11 = extraout_RDX_02;
                if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                  pMVar11 = extraout_RDX_03;
                }
                pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar9,pPVar9,pMVar11);
                pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar9,__this,method_02);
                uVar14 = (int)pMVar10 - 1;
                pMVar10 = (MethodInfo *)(ulong)uVar14;
              } while (uVar14 != 0);
            }
            if (!bVar16) goto label_05797f2b;
label_05798303:
            iVar12 = iVar12 + 1;
          } while (iVar12 != confidence);
          bVar16 = true;
        }
      }
      return bVar16;
    }
  }
label_0579853e:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$SolovayStrassenTest
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t confidence, const MethodInfo* method);
// 0x5798550
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57986c9: cmp byte ptr [rip + 0x1dac36f], 0
// asm:   0x57986d0: jne 0x57986e5
// asm:   0x579885f: cmp byte ptr [rip + 0x1dac1d9], 0
// asm:   0x5798866: jne 0x5798877
// asm:   0x5798938: jmp 0x5798877
// asm:   0x579894f: jmp 0x57986e5
// asm:   0x5798954: mov al, 1

bool Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t confidence,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar6;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  Photon_SocketServer_Numeric_BigInteger_o *exp;
  System_Random_o *__this_01;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar8;
  Photon_SocketServer_Numeric_BigInteger_o *__this_02;
  MethodInfo *in_RCX;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *extraout_RDX;
  MethodInfo *method_04;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *pMVar9;
  MethodInfo *method_05;
  int iVar10;
  undefined4 in_register_00000034;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  double dVar11;
  
  pMVar9 = (MethodInfo *)CONCAT44(in_register_00000034,confidence);
  if (Il2CppMethodInitialized_07544a5f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    Il2CppMethodInitialized_07544a5f = '\x01';
  }
  pSVar6 = (__this->fields).data;
  if (pSVar6 == (System_UInt32_array *)0x0) goto label_05798965;
  if (0x45 < (uint)pSVar6->max_length) {
    if ((int)pSVar6->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar9);
      if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798965;
    }
    pSVar6 = (__this->fields).data;
    if ((__this->fields).dataLength == 1) {
      if (pSVar6 == (System_UInt32_array *)0x0) goto label_05798965;
      if ((int)pSVar6->max_length == 0) goto label_0579896a;
      uVar1 = pSVar6->m_Items[0];
      in_RCX = (MethodInfo *)(ulong)uVar1;
      if (uVar1 < 4) {
        return (0xcU >> (uVar1 & 0xf) & 1) != 0;
      }
    }
    else if (pSVar6 == (System_UInt32_array *)0x0) goto label_05798965;
    if ((int)pSVar6->max_length != 0) {
      if ((pSVar6->m_Items[0] & 1) == 0) {
label_0579862b:
        bVar3 = false;
      }
      else {
        iVar4 = Photon_SocketServer_Numeric_BigInteger__bitCount(__this,pMVar9);
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a35 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a35 = '\x01';
        }
        targetAddress = &__this_00->fields;
        (__this_00->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
        pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (__this_00->fields).data = pSVar6;
        Il2CppCodeGenWriteBarrier(&targetAddress->data);
        (__this_00->fields).dataLength = 1;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,1,method_00);
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(__this,pPVar7,method_01);
        exp = Photon_SocketServer_Numeric_BigInteger__op_RightShift(pPVar7,1,method_02);
        __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
        System_Random___ctor(__this_01,(MethodInfo *)0x0);
        bVar3 = true;
        if (0 < confidence) {
          if (__this_01 == (System_Random_o *)0x0) {
label_05798965:
            ThrowNullReferenceException();
          }
          iVar10 = 0;
label_05798770:
          do {
            do {
              dVar11 = (*(__this_01->klass->vtable)._8_NextDouble.methodPtr)
                                 (__this_01,(__this_01->klass->vtable)._8_NextDouble.method);
            } while ((int)(dVar11 * (double)iVar4) < 2);
            Photon_SocketServer_Numeric_BigInteger__genRandomBits
                      (__this_00,(int)(dVar11 * (double)iVar4),__this_01,in_RCX);
            iVar2 = (__this_00->fields).dataLength;
            if (iVar2 < 2) {
              if (iVar2 != 1) goto label_05798770;
              pSVar6 = targetAddress->data;
              if (pSVar6 == (System_UInt32_array *)0x0) goto label_05798965;
              if ((int)pSVar6->max_length == 0) goto label_0579896a;
              if (pSVar6->m_Items[0] == 1) goto label_05798770;
            }
            pPVar8 = Photon_SocketServer_Numeric_BigInteger__gcd(__this_00,__this,method_03);
            if (pPVar8 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798965;
            if ((pPVar8->fields).dataLength == 1) {
              pSVar6 = (pPVar8->fields).data;
              if (pSVar6 == (System_UInt32_array *)0x0) goto label_05798965;
              if ((int)pSVar6->max_length == 0) goto label_0579896a;
              if (pSVar6->m_Items[0] != 1) goto label_0579862b;
            }
            pPVar8 = Photon_SocketServer_Numeric_BigInteger__ModPow(__this_00,exp,__this,in_RCX);
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if (pPVar8 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798965;
            bVar3 = (*(pPVar8->klass->vtable)._0_Equals.methodPtr)
                              (pPVar8,(Il2CppObject *)pPVar7,(pPVar8->klass->vtable)._0_Equals.method);
            pMVar9 = extraout_RDX;
            if (bVar3) {
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              }
              if (Il2CppMethodInitialized_07544a3f == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                Il2CppMethodInitialized_07544a3f = '\x01';
              }
              pPVar8 = il2cpp_codegen_object_new
                                 ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar8,-1,method_04);
              pMVar9 = extraout_RDX_00;
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              pMVar9 = extraout_RDX_01;
            }
            iVar5 = Photon_SocketServer_Numeric_BigInteger__Jacobi(__this_00,__this,pMVar9);
            if (Il2CppMethodInitialized_07544a3f == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a3f = '\x01';
            }
            __this_02 = il2cpp_codegen_object_new
                                  ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this_02,(long)iVar5,method_05);
            if (pPVar8 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05798965;
            bVar3 = (*(pPVar8->klass->vtable)._0_Equals.methodPtr)
                              (pPVar8,(Il2CppObject *)__this_02,(pPVar8->klass->vtable)._0_Equals.method);
            if (!bVar3) goto label_0579862b;
            iVar10 = iVar10 + 1;
          } while (iVar10 != confidence);
          bVar3 = true;
        }
      }
      return bVar3;
    }
  }
label_0579896a:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$LucasStrongTest
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__LucasStrongTest (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x57990f0

bool Photon_SocketServer_Numeric_BigInteger__LucasStrongTest
               (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  bool bVar2;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  Photon_SocketServer_Numeric_BigInteger_c **__this_00;
  
  __this_00 = &__this->klass;
  if (g_data_07544a60 == '\0') {
    __this_00 = &TypeInfo_Photon_SocketServer_Numeric_BigInteger;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    g_data_07544a60 = '\x01';
    in_RDX = extraout_RDX;
  }
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (System_UInt32_array *)0x0) goto label_057991a3;
  if (0x45 < (uint)pSVar1->max_length) {
    if ((int)pSVar1->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this_00 = &__this->klass;
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,method);
      in_RDX = extraout_RDX_00;
      if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_057991a3;
    }
    pSVar1 = (__this->fields).data;
    if ((__this->fields).dataLength == 1) {
      if (pSVar1 == (System_UInt32_array *)0x0) {
label_057991a3:
        ThrowNullReferenceException();
      }
      if ((int)pSVar1->max_length == 0) goto label_057991a8;
      if (pSVar1->m_Items[0] < 4) {
        return (0xcU >> (pSVar1->m_Items[0] & 0xf) & 1) != 0;
      }
    }
    else if (pSVar1 == (System_UInt32_array *)0x0) goto label_057991a3;
    if ((int)pSVar1->max_length != 0) {
      if ((pSVar1->m_Items[0] & 1) == 0) {
        return false;
      }
      bVar2 = Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper
                        ((Photon_SocketServer_Numeric_BigInteger_o *)__this_00,__this,in_RDX);
      return bVar2;
    }
  }
label_057991a8:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$LucasStrongTestHelper
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* thisVal, const MethodInfo* method);
// 0x57991b0
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5799260: cmp byte ptr [rip + 0x1dab7d6], 0
// asm:   0x5799267: jne 0x5799278
// asm:   0x57992e3: cmp byte ptr [rip + 0x1dab753], 0
// asm:   0x57992ea: jne 0x57992ff
// asm:   0x579939c: jmp 0x5799b85
// asm:   0x57993c2: jmp 0x5799278
// asm:   0x57993ec: jmp 0x57992ff
// asm:   0x57993f1: lea rbx, [rip + 0x1adc9f8]  ; TypeInfo_Photon_SocketServer_Numeric_BigInteger
// asm:   0x57993f8: mov rdi, qword ptr [rbx]
// asm:   0x57993fb: cmp dword ptr [rdi + 0xe4], 0
// asm:   0x5799402: je 0x57996c7
// asm:   0x5799408: cmp byte ptr [rip + 0x1dab630], 0
// asm:   0x579940f: jne 0x5799424
// asm:   0x5799479: nop dword ptr [rax]
// asm:   0x579965d: nop dword ptr [rax]
// asm:   0x579966c: jmp 0x57996e0
// asm:   0x57996c5: jmp 0x57996e0
// asm:   0x57996d9: jmp 0x5799424
// asm:   0x57998ee: jmp 0x5799b7f
// asm:   0x5799dd3: mov rax, qword ptr [rbx]
// asm:   0x5799dd6: mov rdx, qword ptr [rax + 0x140]
// asm:   0x5799ddd: mov rdi, rbx
// asm:   0x5799de0: mov rsi, rbp
// asm:   0x5799de3: call qword ptr [rax + 0x138]  ; vtable slot 0
// asm:   0x5799de9: and r12b, al
// asm:   0x5799dec: mov eax, r12d
// asm:   0x5799def: jmp 0x5799b87

bool Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper
               (Photon_SocketServer_Numeric_BigInteger_o *__this,
               Photon_SocketServer_Numeric_BigInteger_o *thisVal,MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o **targetAddress;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  long lVar6;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar8;
  System_UInt32_array *pSVar9;
  MethodInfo *pMVar10;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar11;
  Photon_SocketServer_Numeric_BigInteger_array *pPVar12;
  Il2CppObject *pIVar13;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_04;
  MethodInfo *method_05;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_06;
  MethodInfo *method_07;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *method_08;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_09;
  MethodInfo *method_10;
  MethodInfo *extraout_RDX_07;
  MethodInfo *pMVar14;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  MethodInfo *method_11;
  MethodInfo *method_12;
  MethodInfo *extraout_RDX_10;
  MethodInfo *extraout_RDX_11;
  MethodInfo *method_13;
  MethodInfo *method_14;
  MethodInfo *method_15;
  MethodInfo *method_16;
  MethodInfo *extraout_RDX_12;
  MethodInfo *extraout_RDX_13;
  int iVar15;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress_00;
  uint uVar16;
  MethodInfo *method_17;
  long lVar17;
  long lVar18;
  Photon_SocketServer_Numeric_BigInteger_o **ppPVar19;
  long lVar20;
  bool bVar21;
  MethodInfo *in_stack_ffffffffffffff98;
  
  if (Il2CppMethodInitialized_07544a61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_07544a61 = '\x01';
  }
  lVar18 = -1;
  lVar17 = 5;
  lVar20 = 0x14;
  do {
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    if (Il2CppMethodInitialized_07544a3d == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a3d = '\x01';
    }
    pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,lVar17,method_00);
    pMVar10 = (MethodInfo *)thisVal;
    iVar4 = Photon_SocketServer_Numeric_BigInteger__Jacobi(pPVar7,thisVal,method_01);
    if (iVar4 == 0) {
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
      }
      lVar6 = -lVar17;
      if (-lVar17 < 0) {
        lVar6 = lVar17;
      }
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (Il2CppMethodInitialized_07544a3d == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3d = '\x01';
      }
      pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,lVar6,method_02);
      pMVar10 = (MethodInfo *)thisVal;
      bVar21 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(pPVar7,thisVal,method_03);
      if (bVar21) {
        return false;
      }
    }
    else if (iVar4 == -1) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,1,method_04);
      pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Addition(thisVal,pPVar7,method_05);
      if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
      uVar5 = (pPVar7->fields).dataLength;
      if ((int)uVar5 < 1) {
        iVar4 = 0;
        pMVar10 = extraout_RDX_01;
        goto label_057996e0;
      }
      pSVar9 = (pPVar7->fields).data;
      if (pSVar9 == (System_UInt32_array *)0x0) goto label_05799df9;
      uVar1 = (uint)pSVar9->max_length;
      pMVar10 = (MethodInfo *)(ulong)uVar1;
      uVar16 = 0;
      iVar4 = 0;
      break;
    }
    bVar21 = lVar20 == 0;
    lVar20 = lVar20 + -1;
    if (bVar21) {
      if (thisVal == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
      pPVar7 = Photon_SocketServer_Numeric_BigInteger__sqrt(thisVal,pMVar10);
      pMVar10 = extraout_RDX;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar10 = extraout_RDX_00;
      }
      pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar7,pPVar7,pMVar10);
      if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
      bVar21 = (*(pPVar7->klass->vtable)._0_Equals.methodPtr)
                         (pPVar7,(Il2CppObject *)thisVal,(pPVar7->klass->vtable)._0_Equals.method);
      if (bVar21) {
        return false;
      }
    }
    if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    }
    lVar6 = -lVar17;
    if (-lVar17 < 0) {
      lVar6 = lVar17;
    }
    lVar17 = (lVar6 + 2) * lVar18;
    lVar18 = -lVar18;
  } while( true );
label_05799480:
  do {
    if (uVar1 <= uVar16) goto label_05799df4;
    uVar2 = pSVar9->m_Items[(int)uVar16];
    if ((uVar2 & 1) != 0) {
label_05799660:
      uVar16 = uVar5 + 1;
      if ((int)uVar5 <= (int)uVar16) break;
      goto label_05799480;
    }
    if ((uVar2 & 2) != 0) {
      iVar4 = iVar4 + 1;
      goto label_05799660;
    }
    if ((uVar2 & 4) != 0) {
      iVar4 = iVar4 + 2;
      goto label_05799660;
    }
    if ((uVar2 & 8) != 0) {
      iVar4 = iVar4 + 3;
      goto label_05799660;
    }
    if ((uVar2 & 0x10) != 0) {
      iVar4 = iVar4 + 4;
      goto label_05799660;
    }
    if ((uVar2 & 0x20) != 0) {
      iVar4 = iVar4 + 5;
      goto label_05799660;
    }
    if ((uVar2 & 0x40) != 0) {
      iVar4 = iVar4 + 6;
      goto label_05799660;
    }
    if ((uVar2 & 0x80) != 0) {
      iVar4 = iVar4 + 7;
      goto label_05799660;
    }
    if ((uVar2 & 0x100) != 0) {
      iVar4 = iVar4 + 8;
      goto label_05799660;
    }
    if ((uVar2 & 0x200) != 0) {
      iVar4 = iVar4 + 9;
      goto label_05799660;
    }
    if ((uVar2 & 0x400) != 0) {
      iVar4 = iVar4 + 10;
      goto label_05799660;
    }
    if ((uVar2 & 0x800) != 0) {
      iVar4 = iVar4 + 0xb;
      goto label_05799660;
    }
    if ((uVar2 & 0x1000) != 0) {
      iVar4 = iVar4 + 0xc;
      goto label_05799660;
    }
    if ((uVar2 & 0x2000) != 0) {
      iVar4 = iVar4 + 0xd;
      goto label_05799660;
    }
    if ((uVar2 & 0x4000) != 0) {
      iVar4 = iVar4 + 0xe;
      goto label_05799660;
    }
    if ((uVar2 & 0x8000) != 0) {
      iVar4 = iVar4 + 0xf;
      goto label_05799660;
    }
    if ((uVar2 & 0x10000) != 0) {
      iVar4 = iVar4 + 0x10;
      goto label_05799660;
    }
    if ((uVar2 & 0x20000) == 0) {
      if ((uVar2 & 0x40000) != 0) {
        iVar4 = iVar4 + 0x12;
        goto label_057996b2;
      }
      if ((uVar2 & 0x80000) != 0) {
        iVar4 = iVar4 + 0x13;
        goto label_057996b2;
      }
      if ((uVar2 & 0x100000) != 0) {
        iVar4 = iVar4 + 0x14;
        goto label_057996b2;
      }
      if ((uVar2 & 0x200000) != 0) {
        iVar4 = iVar4 + 0x15;
        goto label_057996b2;
      }
      if ((uVar2 & 0x400000) != 0) {
        iVar4 = iVar4 + 0x16;
        goto label_057996b2;
      }
      if ((uVar2 & 0x800000) != 0) {
        iVar4 = iVar4 + 0x17;
        goto label_057996b2;
      }
      if ((uVar2 & 0x1000000) != 0) {
        iVar4 = iVar4 + 0x18;
        goto label_057996b2;
      }
      if ((uVar2 & 0x2000000) != 0) {
        iVar4 = iVar4 + 0x19;
        goto label_057996b2;
      }
      if ((uVar2 & 0x4000000) != 0) {
        iVar4 = iVar4 + 0x1a;
        goto label_057996b2;
      }
      if ((uVar2 & 0x8000000) != 0) {
        iVar4 = iVar4 + 0x1b;
        goto label_057996b2;
      }
      if ((uVar2 & 0x10000000) != 0) {
        iVar4 = iVar4 + 0x1c;
        goto label_057996b2;
      }
      if ((uVar2 & 0x20000000) != 0) {
        iVar4 = iVar4 + 0x1d;
        goto label_057996b2;
      }
      if ((uVar2 & 0x40000000) != 0) {
        iVar4 = iVar4 + 0x1e;
        goto label_057996b2;
      }
      if (-1 >= (int)uVar2) {
        uVar16 = uVar5;
      }
      iVar4 = iVar4 + (uint)(-1 < (int)uVar2) + 0x1f;
    }
    else {
      iVar4 = iVar4 + 0x11;
label_057996b2:
      uVar16 = uVar5;
    }
    uVar16 = uVar16 + 1;
  } while ((int)uVar16 < (int)uVar5);
label_057996e0:
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    pMVar10 = extraout_RDX_02;
  }
  pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(pPVar7,iVar4,pMVar10);
  pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress_00 = &pPVar8->fields;
  (pPVar8->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress_00->data);
  System_Object___ctor((Il2CppObject *)pPVar8,(MethodInfo *)0x0);
  pSVar9 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (pPVar8->fields).data = pSVar9;
  Il2CppCodeGenWriteBarrier(&targetAddress_00->data);
  (pPVar8->fields).dataLength = 1;
  if ((thisVal == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
     (pSVar9 = targetAddress_00->data, pSVar9 == (System_UInt32_array *)0x0)) goto label_05799df9;
  uVar5 = (thisVal->fields).dataLength * 2;
  if ((uint)pSVar9->max_length <= uVar5) goto label_05799df4;
  pSVar9->m_Items[(int)uVar5] = 1;
  (pPVar8->fields).dataLength = uVar5 | 1;
  pMVar10 = (MethodInfo *)
            Photon_SocketServer_Numeric_BigInteger__op_Division(pPVar8,thisVal,(MethodInfo *)(long)(int)uVar5)
  ;
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  lVar17 = 1 - lVar17 >> 2;
  pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar8,1,method_06);
  if (Il2CppMethodInitialized_07544a3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3d = '\x01';
  }
  pPVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar11,lVar17,method_07);
  method_17 = pMVar10;
  pPVar12 = Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper
                      (pPVar8,pPVar11,pPVar7,thisVal,(Photon_SocketServer_Numeric_BigInteger_o *)pMVar10,0,
                       in_stack_ffffffffffffff98);
  if (pPVar12 == (Photon_SocketServer_Numeric_BigInteger_array *)0x0) goto label_05799df9;
  uVar5 = (uint)pPVar12->max_length;
  if (uVar5 == 0) goto label_05799df4;
  pPVar7 = pPVar12->m_Items[0];
  if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
  if ((pPVar7->fields).dataLength == 1) {
    pSVar9 = (pPVar7->fields).data;
    if (pSVar9 == (System_UInt32_array *)0x0) goto label_05799df9;
    if ((int)pSVar9->max_length == 0) goto label_05799df4;
    if (pSVar9->m_Items[0] != 0) goto label_057998ad;
label_057998f3:
    bVar21 = true;
  }
  else {
label_057998ad:
    if (uVar5 < 2) goto label_05799df4;
    pPVar7 = pPVar12->m_Items[1];
    if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
    if ((pPVar7->fields).dataLength == 1) {
      pSVar9 = (pPVar7->fields).data;
      if (pSVar9 == (System_UInt32_array *)0x0) goto label_05799df9;
      if ((int)pSVar9->max_length == 0) goto label_05799df4;
      if (pSVar9->m_Items[0] == 0) goto label_057998f3;
    }
    bVar21 = false;
  }
  if (1 < iVar4) {
    ppPVar19 = pPVar12->m_Items + 1;
    targetAddress = pPVar12->m_Items + 2;
    iVar15 = iVar4 + -1;
    pMVar14 = extraout_RDX_03;
    do {
      uVar5 = (uint)pPVar12->max_length;
      if (!bVar21) {
        if ((pPVar12->max_length & 0xfffffffe) == 0) goto label_05799df4;
        pPVar7 = *ppPVar19;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar14 = extraout_RDX_04;
        }
        pPVar8 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar7,pPVar7,pMVar14);
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                           (pPVar7,pPVar8,thisVal,(Photon_SocketServer_Numeric_BigInteger_o *)pMVar10,
                            method_17);
        if ((pPVar7 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
           (pIVar13 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pPVar7,(((pPVar12->obj).klass)->_1).element_class),
           pIVar13 == (Il2CppObject *)0x0)) goto label_05799dfe;
        if ((pPVar12->max_length & 0xfffffffe) == 0) goto label_05799df4;
        pPVar12->m_Items[1] = pPVar7;
        Il2CppCodeGenWriteBarrier(ppPVar19);
        uVar5 = (uint)pPVar12->max_length;
        if ((uVar5 < 2) || (uVar5 == 2)) goto label_05799df4;
        pPVar7 = *ppPVar19;
        pPVar8 = *targetAddress;
        if (Il2CppMethodInitialized_07544a46 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a46 = '\x01';
        }
        pPVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692430(pPVar11,pPVar8,method_08);
        if (pPVar11 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
        pSVar9 = (pPVar11->fields).data;
        pMVar14 = extraout_RDX_05;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar14 = extraout_RDX_06;
        }
        iVar4 = Photon_SocketServer_Numeric_BigInteger__shiftLeft(pSVar9,1,pMVar14);
        (pPVar11->fields).dataLength = iVar4;
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar7,pPVar11,method_09);
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar7,thisVal,method_10);
        if ((pPVar7 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
           (pIVar13 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pPVar7,(((pPVar12->obj).klass)->_1).element_class),
           pIVar13 == (Il2CppObject *)0x0)) goto label_05799dfe;
        if ((pPVar12->max_length & 0xfffffffe) == 0) goto label_05799df4;
        pPVar12->m_Items[1] = pPVar7;
        Il2CppCodeGenWriteBarrier(ppPVar19);
        uVar5 = (uint)pPVar12->max_length;
        if ((pPVar12->max_length & 0xfffffffe) == 0) goto label_05799df4;
        pPVar7 = *ppPVar19;
        if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_05799df9;
        pMVar14 = extraout_RDX_07;
        if ((pPVar7->fields).dataLength == 1) {
          pSVar9 = (pPVar7->fields).data;
          if (pSVar9 == (System_UInt32_array *)0x0) goto label_05799df9;
          if ((int)pSVar9->max_length == 0) goto label_05799df4;
          if (pSVar9->m_Items[0] == 0) {
            bVar21 = true;
          }
        }
      }
      if (uVar5 < 3) goto label_05799df4;
      pPVar7 = *targetAddress;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar14 = extraout_RDX_08;
      }
      pPVar8 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar7,pPVar7,pMVar14);
      pPVar7 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                         (pPVar7,pPVar8,thisVal,(Photon_SocketServer_Numeric_BigInteger_o *)pMVar10,method_17)
      ;
      if ((pPVar7 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
         (pIVar13 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar7,(((pPVar12->obj).klass)->_1).element_class)
         , pIVar13 == (Il2CppObject *)0x0)) goto label_05799dfe;
      if ((uint)pPVar12->max_length < 3) goto label_05799df4;
      *targetAddress = pPVar7;
      Il2CppCodeGenWriteBarrier(targetAddress);
      iVar15 = iVar15 + -1;
      pMVar14 = extraout_RDX_09;
    } while (iVar15 != 0);
  }
  if (bVar21 == false) {
    return false;
  }
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (Il2CppMethodInitialized_07544a3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3d = '\x01';
  }
  pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,lVar17,method_11);
  pPVar7 = Photon_SocketServer_Numeric_BigInteger__gcd(thisVal,pPVar7,method_12);
  if (pPVar7 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if ((pPVar7->fields).dataLength != 1) {
      return true;
    }
    pSVar9 = (pPVar7->fields).data;
    if (pSVar9 != (System_UInt32_array *)0x0) {
      if ((int)pSVar9->max_length != 0) {
        if (pSVar9->m_Items[0] != 1) {
          return true;
        }
        if (2 < (uint)pPVar12->max_length) {
          pPVar7 = pPVar12->m_Items[2];
          if ((pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
             (pSVar9 = (pPVar7->fields).data, pSVar9 == (System_UInt32_array *)0x0)) goto label_05799df9;
          if (0x45 < (uint)pSVar9->max_length) {
            ppPVar19 = pPVar12->m_Items + 2;
            if ((int)pSVar9->m_Items[0x45] < 0) {
              pMVar10 = extraout_RDX_10;
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar10 = extraout_RDX_11;
              }
              pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar7,thisVal,pMVar10);
              if ((pPVar7 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
                 (pIVar13 = il2cpp_vm_Object_IsInst
                                      ((Il2CppObject *)pPVar7,(((pPVar12->obj).klass)->_1).element_class),
                 pIVar13 == (Il2CppObject *)0x0)) {
label_05799dfe:
                pIVar13 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar13,(MethodInfo *)0x0);
              }
              if ((uint)pPVar12->max_length < 3) goto label_05799df4;
              *ppPVar19 = pPVar7;
              Il2CppCodeGenWriteBarrier(ppPVar19);
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if (Il2CppMethodInitialized_07544a3d == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a3d = '\x01';
            }
            pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)
            ;
            Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,lVar17,method_13);
            iVar4 = Photon_SocketServer_Numeric_BigInteger__Jacobi(pPVar7,thisVal,method_14);
            if (Il2CppMethodInitialized_07544a3d == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a3d = '\x01';
            }
            pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)
            ;
            Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar7,iVar4 * lVar17,method_15);
            pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar7,thisVal,method_16);
            if ((pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
               (pSVar9 = (pPVar7->fields).data, pSVar9 == (System_UInt32_array *)0x0)) goto label_05799df9;
            if (0x45 < (uint)pSVar9->max_length) {
              if ((int)pSVar9->m_Items[0x45] < 0) {
                pMVar10 = extraout_RDX_12;
                if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                  pMVar10 = extraout_RDX_13;
                }
                pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar7,thisVal,pMVar10);
              }
              if (2 < (uint)pPVar12->max_length) {
                pPVar8 = *ppPVar19;
                if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                }
                if (pPVar8 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
                  bVar3 = (*(pPVar8->klass->vtable)._0_Equals.methodPtr)
                                    (pPVar8,(Il2CppObject *)pPVar7,(pPVar8->klass->vtable)._0_Equals.method);
                  return (bool)(bVar21 & bVar3);
                }
                goto label_05799df9;
              }
            }
          }
        }
      }
label_05799df4:
      ThrowIndexOutOfRangeException();
    }
  }
label_05799df9:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$isProbablePrime
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__isProbablePrime (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t confidence, const MethodInfo* method);
// 0x579ac60
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579ad91: test rbx, rbx
// asm:   0x579ad96: jmp 0x579ae72

bool Photon_SocketServer_Numeric_BigInteger__isProbablePrime
               (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t confidence,MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  System_UInt32_array *pSVar3;
  bool bVar4;
  System_Int32_array *pSVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *pMVar7;
  MethodInfo *extraout_RDX_06;
  undefined4 in_register_00000034;
  ulong uVar8;
  
  pMVar7 = (MethodInfo *)CONCAT44(in_register_00000034,confidence);
  if (Il2CppMethodInitialized_07544a62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a62 = '\x01';
    method = extraout_RDX;
  }
  pSVar3 = (__this->fields).data;
  if (pSVar3 != (System_UInt32_array *)0x0) {
    if ((uint)pSVar3->max_length < 0x46) {
label_0579ae77:
      ThrowIndexOutOfRangeException();
    }
    if ((int)pSVar3->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,pMVar7);
      method = extraout_RDX_00;
    }
    uVar8 = 0;
    while( true ) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        method = extraout_RDX_01;
      }
      pSVar5 = TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000;
      if (pSVar5 == (System_Int32_array *)0x0) goto label_0579ae72;
      if ((long)(int)pSVar5->max_length <= (long)uVar8) break;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pSVar5 = TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000;
        if (pSVar5 == (System_Int32_array *)0x0) goto label_0579ae72;
      }
      if ((uint)pSVar5->max_length <= uVar8) goto label_0579ae77;
      iVar1 = pSVar5->m_Items[uVar8];
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar6,(long)iVar1,method_00);
      if (Il2CppMethodInitialized_07544a4b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a4b = '\x01';
        uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      else {
        uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (pPVar6 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ae72;
      bVar4 = (*(pPVar6->klass->vtable)._0_Equals.methodPtr)
                        (pPVar6,(Il2CppObject *)__this,(pPVar6->klass->vtable)._0_Equals.method);
      method = extraout_RDX_02;
      if (bVar4) break;
      pMVar7 = extraout_RDX_02;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar7 = extraout_RDX_03;
      }
      bVar4 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(pPVar6,__this,pMVar7);
      method = extraout_RDX_04;
      if (bVar4) break;
      pMVar7 = extraout_RDX_04;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar7 = extraout_RDX_05;
      }
      pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(__this,pPVar6,pMVar7);
      if ((pPVar6 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
         (pSVar3 = (pPVar6->fields).data, pSVar3 == (System_UInt32_array *)0x0)) goto label_0579ae72;
      if ((int)pSVar3->max_length == 0) goto label_0579ae77;
      uVar8 = uVar8 + 1;
      method = extraout_RDX_06;
      if (pSVar3->m_Items[0] == 0) {
        return false;
      }
    }
    if (__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
      bVar4 = Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(__this,confidence,method);
      return bVar4;
    }
  }
label_0579ae72:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$isProbablePrime
// il2cpp: bool Photon_SocketServer_Numeric_BigInteger__isProbablePrime (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x579aea0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579b03c: test rbx, rbx
// asm:   0x579b03f: jne 0x579b079
// asm:   0x579b041: jmp 0x579b522
// asm:   0x579b0fc: jmp 0x579af68
// asm:   0x579b3cf: nop 
// asm:   0x579b497: jmp 0x579af68

bool Photon_SocketServer_Numeric_BigInteger__isProbablePrime_569aea0
               (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  System_Int32_array *pSVar7;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar8;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar9;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar10;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *pMVar11;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_03;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  System_UInt32_array *pSVar12;
  uint uVar13;
  MethodInfo *method_04;
  uint shiftVal;
  
  if (Il2CppMethodInitialized_07544a63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a63 = '\x01';
  }
  pSVar12 = (__this->fields).data;
  if (pSVar12 == (System_UInt32_array *)0x0) goto label_0579b522;
  if (0x45 < (uint)pSVar12->max_length) {
    if ((int)pSVar12->m_Items[0x45] < 0) {
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__this,method);
      if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579b522;
    }
    pSVar12 = (__this->fields).data;
    if ((__this->fields).dataLength == 1) {
      if (pSVar12 == (System_UInt32_array *)0x0) goto label_0579b522;
      if ((int)pSVar12->max_length == 0) goto label_0579b527;
      if (pSVar12->m_Items[0] < 4) {
        return (0xcU >> (pSVar12->m_Items[0] & 0xf) & 1) != 0;
      }
    }
    else if (pSVar12 == (System_UInt32_array *)0x0) goto label_0579b522;
    if ((int)pSVar12->max_length != 0) {
      if ((pSVar12->m_Items[0] & 1) == 0) {
        return false;
      }
      pSVar12 = (System_UInt32_array *)0x0;
      while( true ) {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        pSVar7 = TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000;
        if (pSVar7 == (System_Int32_array *)0x0) goto label_0579b522;
        pSVar10 = (System_UInt32_array *)(long)(int)pSVar7->max_length;
        if ((long)pSVar10 <= (long)pSVar12) break;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pSVar7 = TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000;
          if (pSVar7 == (System_Int32_array *)0x0) goto label_0579b522;
        }
        pSVar10 = (System_UInt32_array *)(ulong)(uint)pSVar7->max_length;
        if (pSVar10 <= pSVar12) goto label_0579b527;
        iVar1 = pSVar7->m_Items[(long)pSVar12];
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar8,(long)iVar1,method_00);
        if (Il2CppMethodInitialized_07544a4b == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a4b = '\x01';
          uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        }
        else {
          uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        }
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (pPVar8 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579b522;
        bVar6 = (*(pPVar8->klass->vtable)._0_Equals.methodPtr)
                          (pPVar8,(Il2CppObject *)__this,(pPVar8->klass->vtable)._0_Equals.method);
        if (bVar6) break;
        pMVar11 = extraout_RDX;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar11 = extraout_RDX_00;
        }
        bVar6 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(pPVar8,__this,pMVar11);
        if (bVar6) break;
        pMVar11 = extraout_RDX_01;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar11 = extraout_RDX_02;
        }
        pPVar8 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(__this,pPVar8,pMVar11);
        if ((pPVar8 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
           (pSVar10 = (pPVar8->fields).data, pSVar10 == (System_UInt32_array *)0x0)) goto label_0579b522;
        if ((int)pSVar10->max_length == 0) goto label_0579b527;
        pSVar12 = (System_UInt32_array *)((long)&(pSVar12->obj).klass + 1);
        if (pSVar10->m_Items[0] == 0) {
          return false;
        }
      }
      pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar8,1,method_01);
      pMVar11 = extraout_RDX_03;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar11 = extraout_RDX_04;
      }
      pPVar8 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(__this,pPVar8,pMVar11);
      if (pPVar8 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
        uVar3 = (pPVar8->fields).dataLength;
        if ((int)uVar3 < 1) {
          shiftVal = 0;
          uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
          pMVar11 = extraout_RDX_05;
        }
        else {
          pSVar10 = (pPVar8->fields).data;
          if (pSVar10 == (System_UInt32_array *)0x0) goto label_0579b522;
          uVar4 = (uint)pSVar10->max_length;
          pMVar11 = (MethodInfo *)(ulong)uVar4;
          uVar13 = 0;
          shiftVal = 0;
          do {
            if (uVar4 <= uVar13) goto label_0579b527;
            uVar5 = pSVar10->m_Items[(int)uVar13];
            if ((uVar5 & 1) == 0) {
              if ((uVar5 & 2) != 0) {
                shiftVal = shiftVal + 1;
                goto label_0579b3d0;
              }
              if ((uVar5 & 4) != 0) {
                shiftVal = shiftVal + 2;
                goto label_0579b3d0;
              }
              if ((uVar5 & 8) != 0) {
                shiftVal = shiftVal + 3;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x10) != 0) {
                shiftVal = shiftVal + 4;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x20) != 0) {
                shiftVal = shiftVal + 5;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x40) != 0) {
                shiftVal = shiftVal + 6;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x80) != 0) {
                shiftVal = shiftVal + 7;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x100) != 0) {
                shiftVal = shiftVal + 8;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x200) != 0) {
                shiftVal = shiftVal + 9;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x400) != 0) {
                shiftVal = shiftVal + 10;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x800) != 0) {
                shiftVal = shiftVal + 0xb;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x1000) != 0) {
                shiftVal = shiftVal + 0xc;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x2000) != 0) {
                shiftVal = shiftVal + 0xd;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x4000) != 0) {
                shiftVal = shiftVal + 0xe;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x8000) != 0) {
                shiftVal = shiftVal + 0xf;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x10000) != 0) {
                shiftVal = shiftVal + 0x10;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x20000) != 0) {
                shiftVal = shiftVal + 0x11;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x40000) != 0) {
                shiftVal = shiftVal + 0x12;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x80000) != 0) {
                shiftVal = shiftVal + 0x13;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x100000) != 0) {
                shiftVal = shiftVal + 0x14;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x200000) != 0) {
                shiftVal = shiftVal + 0x15;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x400000) != 0) {
                shiftVal = shiftVal + 0x16;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x800000) != 0) {
                shiftVal = shiftVal + 0x17;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x1000000) != 0) {
                shiftVal = shiftVal + 0x18;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x2000000) != 0) {
                shiftVal = shiftVal + 0x19;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x4000000) != 0) {
                shiftVal = shiftVal + 0x1a;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x8000000) != 0) {
                shiftVal = shiftVal + 0x1b;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x10000000) != 0) {
                shiftVal = shiftVal + 0x1c;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x20000000) != 0) {
                shiftVal = shiftVal + 0x1d;
                goto label_0579b3d0;
              }
              if ((uVar5 & 0x40000000) != 0) {
                shiftVal = shiftVal + 0x1e;
                goto label_0579b3d0;
              }
              if (-1 >= (int)uVar5) {
                uVar13 = uVar3;
              }
              shiftVal = shiftVal + (-1 < (int)uVar5) + 0x1f;
            }
            else {
label_0579b3d0:
              uVar13 = uVar3;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < (int)uVar3);
          uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        }
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar11 = extraout_RDX_09;
        }
        method_04 = (MethodInfo *)(ulong)shiftVal;
        pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(pPVar8,shiftVal,pMVar11);
        Photon_SocketServer_Numeric_BigInteger__bitCount(__this,method_04);
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this_00,2,method_02);
        if ((__this_00 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
           (pPVar9 = Photon_SocketServer_Numeric_BigInteger__ModPow
                               (__this_00,pPVar9,__this,(MethodInfo *)pSVar10),
           pPVar9 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) {
          if ((pPVar9->fields).dataLength == 1) {
            pSVar12 = (pPVar9->fields).data;
            if (pSVar12 == (System_UInt32_array *)0x0) goto label_0579b522;
            if ((int)pSVar12->max_length == 0) goto label_0579b527;
            pMVar11 = extraout_RDX_06;
            if (pSVar12->m_Items[0] == 1) {
label_0579b47c:
              bVar6 = Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(__this_00,__this,pMVar11);
              return bVar6;
            }
          }
          if (0 < (int)shiftVal) {
            do {
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              }
              if (pPVar9 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579b522;
              __this_00 = pPVar9;
              bVar6 = (*(pPVar9->klass->vtable)._0_Equals.methodPtr)
                                (pPVar9,(Il2CppObject *)pPVar8,(pPVar9->klass->vtable)._0_Equals.method);
              pMVar11 = extraout_RDX_07;
              if (bVar6) goto label_0579b47c;
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar11 = extraout_RDX_08;
              }
              pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar9,pPVar9,pMVar11);
              pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar9,__this,method_03);
              shiftVal = shiftVal - 1;
            } while (shiftVal != 0);
          }
          return false;
        }
      }
label_0579b522:
      ThrowNullReferenceException();
    }
  }
label_0579b527:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$IntValue
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__IntValue (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x579ae80

int32_t Photon_SocketServer_Numeric_BigInteger__IntValue
                  (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  return pSVar1->m_Items[0];
}


// Photon.SocketServer.Numeric.BigInteger$$LongValue
// il2cpp: int64_t Photon_SocketServer_Numeric_BigInteger__LongValue (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x579b530
// eh: try 0x579b566..0x579b56e -> pad 0x579b56e catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x579b585..0x579b5f6 -> pad 0x579b5f6 (+1 call sites) cleanup
// eh: try 0x579b5f9..0x579b5fe -> pad 0x579b606 catch (...) [compiler noexcept guard]
// asm: 42 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579b56e: mov r14, rax
// asm:   0x579b571: cmp edx, 1
// asm:   0x579b574: jne 0x579b5fe
// asm:   0x579b57a: mov rdi, r14
// asm:   0x579b57d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x579b582: mov r14, rax
// asm:   0x579b585: lea rdi, [rip + 0x1adcb34]  ; TypeInfo_System_Exception
// asm:   0x579b58c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x579b591: mov rcx, qword ptr [r14]
// asm:   0x579b594: mov rsi, qword ptr [rcx]
// asm:   0x579b597: mov rdi, rax
// asm:   0x579b59a: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x579b59f: test al, al
// asm:   0x579b5a1: je 0x579b5d5
// asm:   0x579b5a3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x579b5a8: mov rax, qword ptr [rbx + 0x10]
// asm:   0x579b5ac: test rax, rax
// asm:   0x579b5af: je 0x579b5cb
// asm:   0x579b5b1: cmp dword ptr [rax + 0x18], 0
// asm:   0x579b5b5: je 0x579b5d0
// asm:   0x579b5b7: movsxd rax, dword ptr [rax + 0x20]
// asm:   0x579b5bb: test rax, rax
// asm:   0x579b5be: cmovs r15, rax
// asm:   0x579b5c2: mov rax, r15
// asm:   0x579b5c5: pop rbx
// asm:   0x579b5c6: pop r14
// asm:   0x579b5c8: pop r15
// asm:   0x579b5ca: ret 
// asm:   0x579b5d5: mov edi, 8
// asm:   0x579b5da: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x579b5df: mov rcx, qword ptr [r14]
// asm:   0x579b5e2: mov qword ptr [rax], rcx
// asm:   0x579b5e5: lea rsi, [rip + 0x1691f14]
// asm:   0x579b5ec: mov rdi, rax
// asm:   0x579b5ef: xor edx, edx
// asm:   0x579b5f1: call 0x6e255c0  ; __cxa_throw()
// asm:   0x579b5f6: mov r14, rax
// asm:   0x579b5f9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x579b5fe: mov rdi, r14
// asm:   0x579b601: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x579b606: mov rdi, rax
// asm:   0x579b609: call 0x2ab61e0  ; __clang_call_terminate()

int64_t Photon_SocketServer_Numeric_BigInteger__LongValue
                  (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  int iVar1;
  System_UInt32_array *pSVar2;
  
  pSVar2 = (__this->fields).data;
  if (pSVar2 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar2->max_length;
  if (iVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (iVar1 == 1) {
    ThrowIndexOutOfRangeException();
  }
  return CONCAT44(pSVar2->m_Items[1],pSVar2->m_Items[0]);
}


// Photon.SocketServer.Numeric.BigInteger$$Jacobi
// il2cpp: int32_t Photon_SocketServer_Numeric_BigInteger__Jacobi (Photon_SocketServer_Numeric_BigInteger_o* a, Photon_SocketServer_Numeric_BigInteger_o* b, const MethodInfo* method);
// 0x5798970
// asm: 14 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5798a17: test r14, r14
// asm:   0x5798a1a: jne 0x5798a67
// asm:   0x5798a1c: jmp 0x57990e1
// asm:   0x5798b03: cmp byte ptr [rip + 0x1dabf35], 0
// asm:   0x5798b0a: jne 0x5798b1b
// asm:   0x5798bb2: cmp byte ptr [rip + 0x1dabe86], 0
// asm:   0x5798bb9: jne 0x5798bca
// asm:   0x5798c52: jmp 0x5798b1b
// asm:   0x5798c72: jmp 0x5798bca
// asm:   0x5798c9d: nop dword ptr [rax]
// asm:   0x5798eff: nop 
// asm:   0x5798f44: jmp 0x57990e1
// asm:   0x5798fbb: jmp 0x5798fc6
// asm:   0x579901c: jmp 0x57989d4

int32_t Photon_SocketServer_Numeric_BigInteger__Jacobi
                  (Photon_SocketServer_Numeric_BigInteger_o *a,Photon_SocketServer_Numeric_BigInteger_o *b,
                  MethodInfo *method)

{
  uint32_t uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int32_t iVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  System_UInt32_array *pSVar7;
  MethodInfo *pMVar8;
  Il2CppClass *klass;
  System_ArgumentException_o *__this;
  System_String_o *message;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_03;
  uint uVar9;
  uint uVar10;
  uint shiftVal;
  int iVar11;
  
  if (b == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if (Il2CppMethodInitialized_07544a64 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a64 = '\x01';
    }
  }
  else {
    iVar11 = 1;
    while( true ) {
      if (Il2CppMethodInitialized_07544a64 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a64 = '\x01';
      }
      pSVar7 = (b->fields).data;
      if (pSVar7 == (System_UInt32_array *)0x0) break;
      if ((int)pSVar7->max_length == 0) goto label_05799079;
      if ((pSVar7->m_Items[0] & 1) == 0) {
        klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
        __this = (System_ArgumentException_o *)il2cpp_codegen_object_new(klass);
        message = il2cpp_codegen_get_runtime_metadata(&"Jacobi defined only for odd integers.");
        System_ArgumentException___ctor_54186d0(__this,message,(MethodInfo *)0x0);
        pMVar8 = il2cpp_codegen_get_runtime_metadata
                           (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_Jacobi);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this,pMVar8);
      }
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a4b != '\0') goto label_05798a0b;
label_05798a3e:
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a4b = '\x01';
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      else {
        if (Il2CppMethodInitialized_07544a4b == '\0') goto label_05798a3e;
label_05798a0b:
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (a == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
      bVar4 = (*(a->klass->vtable)._0_Equals.methodPtr)
                        (a,(Il2CppObject *)b,(a->klass->vtable)._0_Equals.method);
      pMVar8 = extraout_RDX;
      if (bVar4) {
label_05798aa1:
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar8 = extraout_RDX_02;
        }
        a = Photon_SocketServer_Numeric_BigInteger__op_Modulus(a,b,pMVar8);
        if (a == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
      }
      else {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar8 = extraout_RDX_00;
        }
        bVar4 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(a,b,pMVar8);
        pMVar8 = extraout_RDX_01;
        if (bVar4) goto label_05798aa1;
      }
      if ((a->fields).dataLength == 1) {
        pSVar7 = (a->fields).data;
        if (pSVar7 == (System_UInt32_array *)0x0) break;
        if ((int)pSVar7->max_length == 0) goto label_05799079;
        uVar9 = pSVar7->m_Items[0];
        if (uVar9 < 2) goto label_05799063;
      }
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      if (Il2CppMethodInitialized_07544a36 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
        Il2CppMethodInitialized_07544a36 = '\x01';
      }
      (pPVar6->fields).data = (System_UInt32_array *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar6->fields).data);
      System_Object___ctor((Il2CppObject *)pPVar6,(MethodInfo *)0x0);
      pSVar7 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
      (pPVar6->fields).data = pSVar7;
      Il2CppCodeGenWriteBarrier(&(pPVar6->fields).data);
      (pPVar6->fields).dataLength = 1;
      bVar4 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(a,pPVar6,method_00);
      if (bVar4) {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pMVar8 = (MethodInfo *)
                 il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692150
                  ((Photon_SocketServer_Numeric_BigInteger_o *)pMVar8,1,method_01);
        pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction
                           (b,(Photon_SocketServer_Numeric_BigInteger_o *)pMVar8,method_02);
        if ((pPVar6 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
           (pSVar7 = (pPVar6->fields).data, pSVar7 == (System_UInt32_array *)0x0)) break;
        if ((int)pSVar7->max_length == 0) goto label_05799079;
        uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        if ((pSVar7->m_Items[0] & 2) != 0) {
          if (uVar1 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          }
          pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a,pMVar8);
          iVar5 = Photon_SocketServer_Numeric_BigInteger__Jacobi(pPVar6,b,method_03);
          return -(iVar11 * iVar5);
        }
        if (uVar1 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        a = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a,pMVar8);
      }
      else {
        uVar9 = (a->fields).dataLength;
        if ((int)uVar9 < 1) {
          shiftVal = 0;
          uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
          pMVar8 = extraout_RDX_03;
        }
        else {
          pSVar7 = (a->fields).data;
          if (pSVar7 == (System_UInt32_array *)0x0) break;
          uVar2 = (uint)pSVar7->max_length;
          pMVar8 = (MethodInfo *)(ulong)uVar2;
          shiftVal = 0;
          uVar10 = 0;
          do {
            if (uVar2 <= uVar10) goto label_05799079;
            uVar3 = pSVar7->m_Items[(int)uVar10];
            if ((uVar3 & 1) == 0) {
              if ((uVar3 & 2) != 0) {
                shiftVal = shiftVal + 1;
                goto label_05798f00;
              }
              if ((uVar3 & 4) != 0) {
                shiftVal = shiftVal + 2;
                goto label_05798f00;
              }
              if ((uVar3 & 8) != 0) {
                shiftVal = shiftVal + 3;
                goto label_05798f00;
              }
              if ((uVar3 & 0x10) != 0) {
                shiftVal = shiftVal + 4;
                goto label_05798f00;
              }
              if ((uVar3 & 0x20) != 0) {
                shiftVal = shiftVal + 5;
                goto label_05798f00;
              }
              if ((uVar3 & 0x40) != 0) {
                shiftVal = shiftVal + 6;
                goto label_05798f00;
              }
              if ((uVar3 & 0x80) != 0) {
                shiftVal = shiftVal + 7;
                goto label_05798f00;
              }
              if ((uVar3 & 0x100) != 0) {
                shiftVal = shiftVal + 8;
                goto label_05798f00;
              }
              if ((uVar3 & 0x200) != 0) {
                shiftVal = shiftVal + 9;
                goto label_05798f00;
              }
              if ((uVar3 & 0x400) != 0) {
                shiftVal = shiftVal + 10;
                goto label_05798f00;
              }
              if ((uVar3 & 0x800) != 0) {
                shiftVal = shiftVal + 0xb;
                goto label_05798f00;
              }
              if ((uVar3 & 0x1000) != 0) {
                shiftVal = shiftVal + 0xc;
                goto label_05798f00;
              }
              if ((uVar3 & 0x2000) != 0) {
                shiftVal = shiftVal + 0xd;
                goto label_05798f00;
              }
              if ((uVar3 & 0x4000) != 0) {
                shiftVal = shiftVal + 0xe;
                goto label_05798f00;
              }
              if ((uVar3 & 0x8000) != 0) {
                shiftVal = shiftVal + 0xf;
                goto label_05798f00;
              }
              if ((uVar3 & 0x10000) != 0) {
                shiftVal = shiftVal + 0x10;
                goto label_05798f00;
              }
              if ((uVar3 & 0x20000) != 0) {
                shiftVal = shiftVal + 0x11;
                goto label_05798f00;
              }
              if ((uVar3 & 0x40000) != 0) {
                shiftVal = shiftVal + 0x12;
                goto label_05798f00;
              }
              if ((uVar3 & 0x80000) != 0) {
                shiftVal = shiftVal + 0x13;
                goto label_05798f00;
              }
              if ((uVar3 & 0x100000) != 0) {
                shiftVal = shiftVal + 0x14;
                goto label_05798f00;
              }
              if ((uVar3 & 0x200000) != 0) {
                shiftVal = shiftVal + 0x15;
                goto label_05798f00;
              }
              if ((uVar3 & 0x400000) != 0) {
                shiftVal = shiftVal + 0x16;
                goto label_05798f00;
              }
              if ((uVar3 & 0x800000) != 0) {
                shiftVal = shiftVal + 0x17;
                goto label_05798f00;
              }
              if ((uVar3 & 0x1000000) != 0) {
                shiftVal = shiftVal + 0x18;
                goto label_05798f00;
              }
              if ((uVar3 & 0x2000000) != 0) {
                shiftVal = shiftVal + 0x19;
                goto label_05798f00;
              }
              if ((uVar3 & 0x4000000) != 0) {
                shiftVal = shiftVal + 0x1a;
                goto label_05798f00;
              }
              if ((uVar3 & 0x8000000) != 0) {
                shiftVal = shiftVal + 0x1b;
                goto label_05798f00;
              }
              if ((uVar3 & 0x10000000) != 0) {
                shiftVal = shiftVal + 0x1c;
                goto label_05798f00;
              }
              if ((uVar3 & 0x20000000) != 0) {
                shiftVal = shiftVal + 0x1d;
                goto label_05798f00;
              }
              if ((uVar3 & 0x40000000) != 0) {
                shiftVal = shiftVal + 0x1e;
                goto label_05798f00;
              }
              if (-1 >= (int)uVar3) {
                uVar10 = uVar9;
              }
              shiftVal = shiftVal + (-1 < (int)uVar3) + 0x1f;
            }
            else {
label_05798f00:
              uVar10 = uVar9;
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar9);
          uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        }
        if (uVar1 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar8 = extraout_RDX_06;
        }
        pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(a,shiftVal,pMVar8);
        pSVar7 = (b->fields).data;
        if ((shiftVal & 1) == 0) {
          uVar9 = 1;
          if (pSVar7 == (System_UInt32_array *)0x0) break;
        }
        else {
          if (pSVar7 == (System_UInt32_array *)0x0) break;
          if ((int)pSVar7->max_length == 0) goto label_05799079;
          uVar9 = -(uint)(((pSVar7->m_Items[0] & 7) - 3 & 0xfffffffd) == 0) | 1;
        }
        if ((int)pSVar7->max_length == 0) {
label_05799079:
          ThrowIndexOutOfRangeException();
        }
        if ((~pSVar7->m_Items[0] & 3) == 0) {
          if ((pPVar6 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
             (pSVar7 = (pPVar6->fields).data, pSVar7 == (System_UInt32_array *)0x0)) break;
          if ((int)pSVar7->max_length == 0) goto label_05799079;
          if ((~pSVar7->m_Items[0] & 3) == 0) {
            uVar9 = -uVar9;
          }
        }
        else if (pPVar6 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
        if ((pPVar6->fields).dataLength == 1) {
          pSVar7 = (pPVar6->fields).data;
          if (pSVar7 == (System_UInt32_array *)0x0) break;
          if ((int)pSVar7->max_length == 0) goto label_05799079;
          if (pSVar7->m_Items[0] == 1) {
label_05799063:
            return iVar11 * uVar9;
          }
        }
        pMVar8 = extraout_RDX_04;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar8 = extraout_RDX_05;
        }
        a = Photon_SocketServer_Numeric_BigInteger__op_Modulus(b,pPVar6,pMVar8);
        iVar11 = iVar11 * uVar9;
        b = pPVar6;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$genPseudoPrime
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__genPseudoPrime (int32_t bits, int32_t confidence, System_Random_o* rand, const MethodInfo* method);
// 0x579b610

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__genPseudoPrime
          (int32_t bits,int32_t confidence,System_Random_o *rand,MethodInfo *method)

{
  bool bVar1;
  Photon_SocketServer_Numeric_BigInteger_o *__this;
  System_UInt32_array *pSVar2;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a65 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a65 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (__this->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this->fields).data = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  (__this->fields).dataLength = 1;
  while( true ) {
    Photon_SocketServer_Numeric_BigInteger__genRandomBits(__this,bits,rand,method);
    pSVar2 = (__this->fields).data;
    if (pSVar2 == (System_UInt32_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((int)pSVar2->max_length == 0) break;
    *(byte *)pSVar2->m_Items = (byte)pSVar2->m_Items[0] | 1;
    bVar1 = Photon_SocketServer_Numeric_BigInteger__isProbablePrime(__this,confidence,method_00);
    if (bVar1) {
      return __this;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$genCoPrime
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__genCoPrime (Photon_SocketServer_Numeric_BigInteger_o* __this, int32_t bits, System_Random_o* rand, const MethodInfo* method);
// 0x579b710

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__genCoPrime
          (Photon_SocketServer_Numeric_BigInteger_o *__this,int32_t bits,System_Random_o *rand,
          MethodInfo *method)

{
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar1;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar2;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a66 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  (__this_00->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).data);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  pSVar1 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (__this_00->fields).data = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).data);
  (__this_00->fields).dataLength = 1;
  while( true ) {
    Photon_SocketServer_Numeric_BigInteger__genRandomBits(__this_00,bits,rand,method);
    pPVar2 = Photon_SocketServer_Numeric_BigInteger__gcd(__this_00,__this,method_00);
    if (pPVar2 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
    if ((pPVar2->fields).dataLength == 1) {
      pSVar1 = (pPVar2->fields).data;
      if (pSVar1 == (System_UInt32_array *)0x0) break;
      if ((int)pSVar1->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      if (pSVar1->m_Items[0] == 1) {
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$modInverse
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__modInverse (Photon_SocketServer_Numeric_BigInteger_o* __this, Photon_SocketServer_Numeric_BigInteger_o* modulus, const MethodInfo* method);
// 0x579b810
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579b87e: cmp byte ptr [rip + 0x1da91ba], 0
// asm:   0x579b885: jne 0x579b89a
// asm:   0x579bbe2: nop word ptr cs:[rax + rax]
// asm:   0x579bdd5: jmp 0x579c170
// asm:   0x579bee4: jmp 0x579c170
// asm:   0x579bf66: jmp 0x579c170
// asm:   0x579c028: jmp 0x579bc17
// asm:   0x579c13f: jmp 0x579b89a

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__modInverse
          (Photon_SocketServer_Numeric_BigInteger_o *__this,Photon_SocketServer_Numeric_BigInteger_o *modulus,
          MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  Il2CppClass *pIVar3;
  char *pcVar4;
  Photon_SocketServer_Numeric_BigInteger_o *bi2;
  int iVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  Il2CppObject *pIVar8;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  System_UInt32_array *pSVar13;
  Il2CppObject *pIVar14;
  void **targetAddress;
  Photon_SocketServer_Numeric_BigInteger_o *outQuotient;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar15;
  Il2CppObject *pIVar16;
  System_ArithmeticException_o *__this_00;
  System_String_o *message;
  MethodInfo *pMVar17;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  char **ppcVar18;
  void **targetAddress_00;
  void **targetAddress_01;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544a67 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a67 = '\x01';
  }
  pIVar6 = SZArrayNew(TypeInfo_Photon_SocketServer_Numeric_BigInteger_array,2);
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  pIVar7 = (Il2CppClass *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a36 = '\x01';
  }
  ppcVar18 = &(pIVar7->_1).name;
  (pIVar7->_1).name = (char *)0x0;
  Il2CppCodeGenWriteBarrier(ppcVar18);
  System_Object___ctor((Il2CppObject *)pIVar7,(MethodInfo *)0x0);
  pIVar8 = SZArrayNew(TypeInfo_uint_array,0x46);
  (pIVar7->_1).name = (char *)pIVar8;
  Il2CppCodeGenWriteBarrier(ppcVar18);
  *(undefined4 *)&(pIVar7->_1).namespaze = 1;
  if (pIVar6 == (Il2CppObject *)0x0) {
label_0579c184:
    ThrowNullReferenceException();
  }
  pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar6->klass->_1).element_class);
  if (pIVar8 == (Il2CppObject *)0x0) {
label_0579c175:
    pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
  }
  if (*(int *)&pIVar6[1].monitor != 0) {
    pIVar8 = pIVar6 + 2;
    pIVar6[2].klass = pIVar7;
    Il2CppCodeGenWriteBarrier(&pIVar8->klass);
    if (Il2CppMethodInitialized_07544a3f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a3f = '\x01';
    }
    pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar9,1,method_00);
    if ((pPVar9 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar9,(pIVar6->klass->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) goto label_0579c175;
    if (((ulong)pIVar6[1].monitor & 0xfffffffe) != 0) {
      targetAddress_00 = &pIVar6[2].monitor;
      pIVar6[2].monitor = pPVar9;
      Il2CppCodeGenWriteBarrier(targetAddress_00);
      pIVar10 = SZArrayNew(TypeInfo_Photon_SocketServer_Numeric_BigInteger_array,2);
      pIVar11 = SZArrayNew(TypeInfo_Photon_SocketServer_Numeric_BigInteger_array,2);
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      pIVar7 = (Il2CppClass *)
               il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      if (Il2CppMethodInitialized_07544a36 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
        Il2CppMethodInitialized_07544a36 = '\x01';
      }
      ppcVar18 = &(pIVar7->_1).name;
      (pIVar7->_1).name = (char *)0x0;
      Il2CppCodeGenWriteBarrier(ppcVar18);
      System_Object___ctor((Il2CppObject *)pIVar7,(MethodInfo *)0x0);
      pIVar12 = SZArrayNew(TypeInfo_uint_array,0x46);
      (pIVar7->_1).name = (char *)pIVar12;
      Il2CppCodeGenWriteBarrier(ppcVar18);
      *(undefined4 *)&(pIVar7->_1).namespaze = 1;
      if (pIVar11 == (Il2CppObject *)0x0) goto label_0579c184;
      pIVar12 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar11->klass->_1).element_class);
      if (pIVar12 == (Il2CppObject *)0x0) goto label_0579c175;
      if (*(int *)&pIVar11[1].monitor != 0) {
        pIVar12 = pIVar11 + 2;
        pIVar11[2].klass = pIVar7;
        Il2CppCodeGenWriteBarrier(&pIVar12->klass);
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a36 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a36 = '\x01';
        }
        (pPVar9->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar9->fields).data);
        System_Object___ctor((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
        pSVar13 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (pPVar9->fields).data = pSVar13;
        Il2CppCodeGenWriteBarrier(&(pPVar9->fields).data);
        (pPVar9->fields).dataLength = 1;
        pIVar14 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar9,(pIVar11->klass->_1).element_class);
        if (pIVar14 == (Il2CppObject *)0x0) goto label_0579c175;
        if (((ulong)pIVar11[1].monitor & 0xfffffffe) != 0) {
          targetAddress_01 = &pIVar11[2].monitor;
          pIVar11[2].monitor = pPVar9;
          Il2CppCodeGenWriteBarrier(targetAddress_01);
          if (__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579c184;
          pIVar14 = pIVar10 + 2;
          targetAddress = &pIVar10[2].monitor;
          iVar5 = 0;
          iVar1 = (__this->fields).dataLength;
          pPVar9 = modulus;
          pMVar17 = extraout_RDX;
          while (bi2 = __this, 1 < iVar1) {
label_0579bc17:
            outQuotient = il2cpp_codegen_object_new
                                    ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            if (Il2CppMethodInitialized_07544a35 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
              Il2CppMethodInitialized_07544a35 = '\x01';
            }
            (outQuotient->fields).data = (System_UInt32_array *)0x0;
            Il2CppCodeGenWriteBarrier(&(outQuotient->fields).data);
            System_Object___ctor((Il2CppObject *)outQuotient,(MethodInfo *)0x0);
            pSVar13 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
            (outQuotient->fields).data = pSVar13;
            Il2CppCodeGenWriteBarrier(&(outQuotient->fields).data);
            (outQuotient->fields).dataLength = 1;
            __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)
            ;
            if (Il2CppMethodInitialized_07544a35 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
              Il2CppMethodInitialized_07544a35 = '\x01';
            }
            (__this->fields).data = (System_UInt32_array *)0x0;
            Il2CppCodeGenWriteBarrier(&(__this->fields).data);
            System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
            pSVar13 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
            (__this->fields).data = pSVar13;
            Il2CppCodeGenWriteBarrier(&(__this->fields).data);
            (__this->fields).dataLength = 1;
            if (1 < iVar5) {
              if ((*(int *)&pIVar6[1].monitor == 0) || (*(int *)&pIVar6[1].monitor == 1)) goto label_0579c170;
              if (pIVar10 == (Il2CppObject *)0x0) goto label_0579c184;
              if (*(int *)&pIVar10[1].monitor == 0) goto label_0579c170;
              pIVar7 = pIVar8->klass;
              pPVar15 = *targetAddress_00;
              pIVar3 = pIVar14->klass;
              pMVar17 = extraout_RDX_00;
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar17 = extraout_RDX_01;
              }
              pPVar15 = Photon_SocketServer_Numeric_BigInteger__op_Multiply
                                  (pPVar15,(Photon_SocketServer_Numeric_BigInteger_o *)pIVar3,pMVar17);
              pPVar15 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction
                                  ((Photon_SocketServer_Numeric_BigInteger_o *)pIVar7,pPVar15,method_01);
              pPVar15 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar15,modulus,method_02);
              if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
              pIVar7 = *targetAddress_00;
              if (pIVar7 == (Il2CppClass *)0x0) {
                if (((ulong)pIVar6[1].monitor & 0xffffffff) == 0) goto label_0579c170;
              }
              else {
                pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar6->klass->_1).element_class);
                if (pIVar16 == (Il2CppObject *)0x0) goto label_0579c175;
                if (*(int *)&pIVar6[1].monitor == 0) goto label_0579c170;
              }
              pIVar8->klass = pIVar7;
              Il2CppCodeGenWriteBarrier(&pIVar8->klass);
              if ((pPVar15 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
                 (pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar15,(pIVar6->klass->_1).element_class)
                 , pIVar16 == (Il2CppObject *)0x0)) goto label_0579c175;
              if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
              *targetAddress_00 = pPVar15;
              Il2CppCodeGenWriteBarrier(targetAddress_00);
            }
            uVar2 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
            if ((bi2->fields).dataLength == 1) {
              if (uVar2 == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              }
              Photon_SocketServer_Numeric_BigInteger__singleByteDivide(pPVar9,bi2,outQuotient,__this,in_R8);
            }
            else {
              if (uVar2 == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              }
              Photon_SocketServer_Numeric_BigInteger__multiByteDivide(pPVar9,bi2,outQuotient,__this,in_R8);
            }
            if (pIVar10 == (Il2CppObject *)0x0) goto label_0579c184;
            if (((ulong)pIVar10[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
            pIVar7 = *targetAddress;
            if (pIVar7 == (Il2CppClass *)0x0) {
              if (((ulong)pIVar10[1].monitor & 0xffffffff) == 0) goto label_0579c170;
            }
            else {
              pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar10->klass->_1).element_class);
              if (pIVar16 == (Il2CppObject *)0x0) goto label_0579c175;
              if (*(int *)&pIVar10[1].monitor == 0) goto label_0579c170;
            }
            pIVar14->klass = pIVar7;
            Il2CppCodeGenWriteBarrier(&pIVar14->klass);
            if (((ulong)pIVar11[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
            pIVar7 = *targetAddress_01;
            if (pIVar7 == (Il2CppClass *)0x0) {
              if (((ulong)pIVar11[1].monitor & 0xffffffff) == 0) goto label_0579c170;
            }
            else {
              pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar7,(pIVar11->klass->_1).element_class);
              if (pIVar16 == (Il2CppObject *)0x0) goto label_0579c175;
              if (*(int *)&pIVar11[1].monitor == 0) goto label_0579c170;
            }
            pIVar12->klass = pIVar7;
            Il2CppCodeGenWriteBarrier(&pIVar12->klass);
            pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)outQuotient,(pIVar10->klass->_1).element_class);
            if (pIVar16 == (Il2CppObject *)0x0) goto label_0579c175;
            if (((ulong)pIVar10[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
            *targetAddress = outQuotient;
            Il2CppCodeGenWriteBarrier(targetAddress);
            pIVar16 = il2cpp_vm_Object_IsInst((Il2CppObject *)__this,(pIVar11->klass->_1).element_class);
            if (pIVar16 == (Il2CppObject *)0x0) goto label_0579c175;
            if (((ulong)pIVar11[1].monitor & 0xfffffffe) == 0) goto label_0579c170;
            *targetAddress_01 = __this;
            Il2CppCodeGenWriteBarrier(targetAddress_01);
            iVar5 = iVar5 + 1;
            iVar1 = (__this->fields).dataLength;
            pPVar9 = bi2;
            pMVar17 = extraout_RDX_02;
          }
          if (iVar1 == 1) {
            pSVar13 = (bi2->fields).data;
            if (pSVar13 == (System_UInt32_array *)0x0) goto label_0579c184;
            if ((int)pSVar13->max_length == 0) goto label_0579c170;
            if (pSVar13->m_Items[0] != 0) goto label_0579bc17;
          }
          if (*(int *)&pIVar11[1].monitor != 0) {
            pIVar7 = pIVar12->klass;
            if (pIVar7 == (Il2CppClass *)0x0) goto label_0579c184;
            iVar1 = *(int *)&(pIVar7->_1).namespaze;
            if (1 < iVar1) {
label_0579c189:
              pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArithmeticException);
              __this_00 = (System_ArithmeticException_o *)il2cpp_codegen_object_new(pIVar7);
              message = il2cpp_codegen_get_runtime_metadata(&"No inverse!");
              System_ArithmeticException___ctor_5419ff0(__this_00,message,(MethodInfo *)0x0);
              pMVar17 = il2cpp_codegen_get_runtime_metadata
                                  (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_modInverse);
              il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar17);
            }
            if (iVar1 == 1) {
              pcVar4 = (pIVar7->_1).name;
              if (pcVar4 == (char *)0x0) goto label_0579c184;
              if (*(int *)(pcVar4 + 0x18) == 0) goto label_0579c170;
              if (*(int *)(pcVar4 + 0x20) != 1) goto label_0579c189;
            }
            if ((*(int *)&pIVar6[1].monitor != 0) && (*(int *)&pIVar6[1].monitor != 1)) {
              if (pIVar10 == (Il2CppObject *)0x0) goto label_0579c184;
              if (*(int *)&pIVar10[1].monitor != 0) {
                pIVar7 = pIVar8->klass;
                pPVar9 = *targetAddress_00;
                pIVar3 = pIVar14->klass;
                if ((((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)->_2).
                    cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                  pMVar17 = extraout_RDX_03;
                }
                pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Multiply
                                   (pPVar9,(Photon_SocketServer_Numeric_BigInteger_o *)pIVar3,pMVar17);
                pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction
                                   ((Photon_SocketServer_Numeric_BigInteger_o *)pIVar7,pPVar9,method_03);
                pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar9,modulus,method_04);
                if ((pPVar9 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
                   (pSVar13 = (pPVar9->fields).data, pSVar13 == (System_UInt32_array *)0x0))
                goto label_0579c184;
                if (0x45 < (uint)pSVar13->max_length) {
                  if (-1 < (int)pSVar13->m_Items[0x45]) {
                    return pPVar9;
                  }
                  pMVar17 = extraout_RDX_04;
                  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                    pMVar17 = extraout_RDX_05;
                  }
                  pPVar9 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar9,modulus,pMVar17);
                  return pPVar9;
                }
              }
            }
          }
        }
      }
    }
  }
label_0579c170:
  ThrowIndexOutOfRangeException();
}


// Photon.SocketServer.Numeric.BigInteger$$GetBytes
// il2cpp: System_Byte_array* Photon_SocketServer_Numeric_BigInteger__GetBytes (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x579c1d0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579c1fc: cmp byte ptr [rip + 0x1da883c], 0
// asm:   0x579c311: jmp 0x579c218
// asm:   0x579c438: nop dword ptr [rax + rax]

System_Byte_array *
Photon_SocketServer_Numeric_BigInteger__GetBytes
          (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  MethodInfo *method_00;
  System_UInt32_array *pSVar4;
  System_Byte_array *pSVar5;
  uint uVar6;
  uint32_t uVar7;
  uint uVar8;
  ulong uVar9;
  
  if (Il2CppMethodInitialized_07544a68 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544a68 = '\x01';
    uVar7 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar7 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
  }
  if (uVar7 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  method_00 = (MethodInfo *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a36 = '\x01';
  }
  ((Photon_SocketServer_Numeric_BigInteger_Fields *)&method_00->invoker_method)->data =
       (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier((void **)&method_00->invoker_method);
  System_Object___ctor((Il2CppObject *)method_00,(MethodInfo *)0x0);
  pSVar4 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  ((Photon_SocketServer_Numeric_BigInteger_Fields *)&method_00->invoker_method)->data = pSVar4;
  Il2CppCodeGenWriteBarrier((void **)&method_00->invoker_method);
  *(int32_t *)&method_00->name = 1;
  if (__this != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    bVar2 = (*(__this->klass->vtable)._0_Equals.methodPtr)
                      (__this,(Il2CppObject *)method_00,(__this->klass->vtable)._0_Equals.method);
    if (bVar2) {
      pSVar5 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,1);
      return pSVar5;
    }
    uVar3 = Photon_SocketServer_Numeric_BigInteger__bitCount(__this,method_00);
    uVar7 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
    pSVar5 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar7);
    iVar1 = (__this->fields).dataLength;
    uVar3 = iVar1 - 1;
    if ((int)uVar3 < 0) {
      return pSVar5;
    }
    if (pSVar5 == (System_Byte_array *)0x0) {
      pSVar4 = (__this->fields).data;
      if ((pSVar4 != (System_UInt32_array *)0x0) && ((uint)pSVar4->max_length <= uVar3)) goto label_0579c4bc;
    }
    else {
      uVar8 = uVar7 & 3;
      uVar6 = 4;
      if (uVar8 != 0) {
        uVar6 = uVar8;
      }
      pSVar4 = (__this->fields).data;
      if (pSVar4 != (System_UInt32_array *)0x0) {
        if (uVar3 < (uint)pSVar4->max_length) {
          uVar9 = (ulong)uVar6;
          if ((uint)(uVar9 - 1) < (uint)pSVar5->max_length) {
            uVar7 = pSVar4->m_Items[uVar3];
            pSVar5->m_Items[uVar9 - 1] = (uint8_t)uVar7;
            if (1 < uVar6) {
              if ((uint)pSVar5->max_length <= (uint)(uVar9 - 2)) goto label_0579c4bc;
              pSVar5->m_Items[uVar9 - 2] = (uint8_t)(uVar7 >> 8);
              if (1 < uVar9 - 1) {
                if ((uint)pSVar5->max_length <= (uint)(uVar9 - 3)) goto label_0579c4bc;
                pSVar5->m_Items[uVar9 - 3] = (uint8_t)(uVar7 >> 0x10);
                if (1 < uVar9 - 2) {
                  if ((uint)pSVar5->max_length <= (uint)(uVar9 - 4)) goto label_0579c4bc;
                  pSVar5->m_Items[uVar9 - 4] = (uint8_t)(uVar7 >> 0x18);
                  if (1 < uVar9 - 3) {
                    if ((uint)pSVar5->max_length <= (uint)(uVar9 - 5)) goto label_0579c4bc;
                    pSVar5->m_Items[uVar9 - 5] = 0;
                    if (1 < uVar9 - 4) {
                      if ((uint)pSVar5->max_length <= uVar6 - 6) goto label_0579c4bc;
                      pSVar5->m_Items[uVar9 - 6] = 0;
                      if (1 < uVar9 - 5) {
                        if ((uint)pSVar5->max_length <= uVar6 - 7) goto label_0579c4bc;
                        pSVar5->m_Items[uVar9 - 7] = 0;
                      }
                    }
                  }
                }
              }
            }
            uVar3 = iVar1 - 2;
            while( true ) {
              if ((int)uVar3 < 0) {
                return pSVar5;
              }
              pSVar4 = (__this->fields).data;
              if (pSVar4 == (System_UInt32_array *)0x0) break;
              if (((uint)pSVar4->max_length <= uVar3) || ((uint)pSVar5->max_length <= uVar6 + 3))
              goto label_0579c4bc;
              uVar7 = pSVar4->m_Items[uVar3];
              pSVar5->m_Items[(int)(uVar6 + 3)] = (uint8_t)uVar7;
              if ((uint)pSVar5->max_length <= uVar6 + 2) goto label_0579c4bc;
              pSVar5->m_Items[(int)(uVar6 + 2)] = (uint8_t)(uVar7 >> 8);
              if (((uint)pSVar5->max_length <= uVar6 + 1) ||
                 (pSVar5->m_Items[(int)(uVar6 + 1)] = (uint8_t)(uVar7 >> 0x10),
                 (uint)pSVar5->max_length <= uVar6)) goto label_0579c4bc;
              pSVar5->m_Items[(int)uVar6] = (uint8_t)(uVar7 >> 0x18);
              uVar6 = uVar6 + 4;
              uVar3 = uVar3 - 1;
            }
            goto label_0579c4b7;
          }
        }
label_0579c4bc:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_0579c4b7:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$setBit
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__setBit (Photon_SocketServer_Numeric_BigInteger_o* __this, uint32_t bitNum, const MethodInfo* method);
// 0x579c4d0

void Photon_SocketServer_Numeric_BigInteger__setBit
               (Photon_SocketServer_Numeric_BigInteger_o *__this,uint32_t bitNum,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  uint uVar2;
  
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = bitNum >> 5;
  if ((uint)pSVar1->max_length <= uVar2) {
    ThrowIndexOutOfRangeException();
  }
  pSVar1->m_Items[uVar2] = pSVar1->m_Items[uVar2] | 1 << ((byte)bitNum & 0x1f);
  if ((__this->fields).dataLength <= (int)uVar2) {
    (__this->fields).dataLength = uVar2 + 1;
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$unsetBit
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__unsetBit (Photon_SocketServer_Numeric_BigInteger_o* __this, uint32_t bitNum, const MethodInfo* method);
// 0x579c510

void Photon_SocketServer_Numeric_BigInteger__unsetBit
               (Photon_SocketServer_Numeric_BigInteger_o *__this,uint32_t bitNum,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_UInt32_array *pSVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = bitNum >> 5;
  if ((int)uVar5 < (__this->fields).dataLength) {
    bVar4 = (byte)bitNum & 0x1f;
    pSVar3 = (__this->fields).data;
    if (pSVar3 == (System_UInt32_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar1 = (uint)pSVar3->max_length;
    if (uVar1 <= uVar5) {
label_0579c559:
      ThrowIndexOutOfRangeException();
    }
    pSVar3->m_Items[uVar5] = pSVar3->m_Items[uVar5] & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
    iVar2 = (__this->fields).dataLength;
    if (1 < iVar2) {
      uVar5 = iVar2 - 1;
      if (uVar1 <= uVar5) goto label_0579c559;
      if (pSVar3->m_Items[uVar5] == 0) {
        (__this->fields).dataLength = uVar5;
        return;
      }
    }
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$sqrt
// il2cpp: Photon_SocketServer_Numeric_BigInteger_o* Photon_SocketServer_Numeric_BigInteger__sqrt (Photon_SocketServer_Numeric_BigInteger_o* __this, const MethodInfo* method);
// 0x5799e10
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5799fd7: jmp 0x579a042
// asm:   0x579a017: nop word ptr [rax + rax]

Photon_SocketServer_Numeric_BigInteger_o *
Photon_SocketServer_Numeric_BigInteger__sqrt
          (Photon_SocketServer_Numeric_BigInteger_o *__this,MethodInfo *method)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  Photon_SocketServer_Numeric_BigInteger_o *bi1;
  System_UInt32_array *pSVar5;
  MethodInfo *pMVar6;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  int iVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  System_UInt32_array *pSVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  
  if (Il2CppMethodInitialized_07544a69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a69 = '\x01';
  }
  uVar3 = Photon_SocketServer_Numeric_BigInteger__bitCount(__this,method);
  uVar3 = (uVar3 >> 1) + (uVar3 & 1);
  uVar11 = uVar3 >> 5;
  uVar3 = uVar3 & 0x1f;
  bi1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  if (Il2CppMethodInitialized_07544a35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_07544a35 = '\x01';
  }
  targetAddress = &bi1->fields;
  (bi1->fields).data = (System_UInt32_array *)0x0;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  System_Object___ctor((Il2CppObject *)bi1,(MethodInfo *)0x0);
  pSVar5 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
  (bi1->fields).data = pSVar5;
  Il2CppCodeGenWriteBarrier(&targetAddress->data);
  iVar8 = uVar11 + (uVar3 != 0);
  (bi1->fields).dataLength = iVar8;
  if (iVar8 != 0) {
    pMVar6 = (MethodInfo *)(ulong)(iVar8 - 1);
    uVar12 = 0x80000000;
    if (uVar3 != 0) {
      uVar12 = 1 << (sbyte)uVar3;
    }
    method_00 = pMVar6;
    lVar13 = (ulong)(uVar3 != 0) + (ulong)uVar11;
    do {
      do {
        pSVar5 = targetAddress->data;
        if (pSVar5 == (System_UInt32_array *)0x0) goto label_0579a076;
        uVar3 = (uint)(lVar13 + -1);
        if ((uint)pSVar5->max_length <= uVar3) goto label_0579a071;
        pSVar5->m_Items[lVar13 + -1] = pSVar5->m_Items[lVar13 + -1] ^ uVar12;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          method_00 = extraout_RDX;
        }
        pPVar7 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(bi1,bi1,method_00);
        if ((pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
           (pSVar5 = (pPVar7->fields).data, pSVar5 == (System_UInt32_array *)0x0)) goto label_0579a076;
        uVar11 = (uint)pSVar5->max_length;
        method_00 = (MethodInfo *)(ulong)uVar11;
        if (uVar11 < 0x46) goto label_0579a071;
        if ((int)pSVar5->m_Items[0x45] < 0) {
          if ((__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
             (pSVar9 = (__this->fields).data, pSVar9 == (System_UInt32_array *)0x0)) goto label_0579a076;
          uVar10 = (uint)pSVar9->max_length;
          if (uVar10 < 0x46) goto label_0579a071;
          if ((int)pSVar9->m_Items[0x45] < 0) goto label_0579a00b;
        }
        else {
          if ((__this == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
             (pSVar9 = (__this->fields).data, pSVar9 == (System_UInt32_array *)0x0)) goto label_0579a076;
          uVar10 = (uint)pSVar9->max_length;
          if (uVar10 < 0x46) goto label_0579a071;
          if (-1 < (int)pSVar9->m_Items[0x45]) {
label_0579a00b:
            uVar1 = (pPVar7->fields).dataLength;
            uVar4 = (__this->fields).dataLength;
            if ((int)uVar4 < (int)uVar1) {
              uVar4 = uVar1;
            }
            do {
              uVar4 = uVar4 - 1;
              if ((int)uVar4 < 0) goto label_05799f30;
              if ((uVar11 <= uVar4) || (uVar10 <= uVar4)) goto label_0579a071;
            } while (pSVar5->m_Items[uVar4] == pSVar9->m_Items[uVar4]);
            if (pSVar5->m_Items[uVar4] <= pSVar9->m_Items[uVar4]) goto label_05799f30;
          }
          pSVar5 = targetAddress->data;
          if (pSVar5 == (System_UInt32_array *)0x0) {
label_0579a076:
            ThrowNullReferenceException();
          }
          if ((uint)pSVar5->max_length <= uVar3) {
label_0579a071:
            ThrowIndexOutOfRangeException();
          }
          pSVar5->m_Items[lVar13 + -1] = pSVar5->m_Items[lVar13 + -1] ^ uVar12;
        }
label_05799f30:
        bVar2 = 1 < uVar12;
        uVar12 = uVar12 >> 1;
      } while (bVar2);
      uVar3 = (int)pMVar6 - 1;
      pMVar6 = (MethodInfo *)(ulong)uVar3;
      uVar12 = 0x80000000;
      lVar13 = lVar13 + -1;
    } while (-1 < (int)uVar3);
  }
  return bi1;
}


// Photon.SocketServer.Numeric.BigInteger$$LucasSequence
// il2cpp: Photon_SocketServer_Numeric_BigInteger_array* Photon_SocketServer_Numeric_BigInteger__LucasSequence (Photon_SocketServer_Numeric_BigInteger_o* P, Photon_SocketServer_Numeric_BigInteger_o* Q, Photon_SocketServer_Numeric_BigInteger_o* k, Photon_SocketServer_Numeric_BigInteger_o* n, const MethodInfo* method);
// 0x579c570
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579cb67: mov rdi, r14
// asm:   0x579cb6a: add rdi, 0x30
// asm:   0x579cb6e: mov qword ptr [r14 + 0x30], rbp
// asm:   0x579cb72: mov rsi, rbp
// asm:   0x579cb75: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x579cb7a: mov rax, r14
// asm:   0x579cb7d: jmp 0x579c962

Photon_SocketServer_Numeric_BigInteger_array *
Photon_SocketServer_Numeric_BigInteger__LucasSequence
          (Photon_SocketServer_Numeric_BigInteger_o *P,Photon_SocketServer_Numeric_BigInteger_o *Q,
          Photon_SocketServer_Numeric_BigInteger_o *k,Photon_SocketServer_Numeric_BigInteger_o *n,
          MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint32_t uVar4;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  System_UInt32_array *pSVar6;
  Photon_SocketServer_Numeric_BigInteger_o *k_00;
  Photon_SocketServer_Numeric_BigInteger_array *pPVar7;
  Il2CppObject *pIVar8;
  MethodInfo *pMVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  int32_t shiftVal;
  Photon_SocketServer_Numeric_BigInteger_Fields *targetAddress;
  uint uVar10;
  MethodInfo *in_stack_ffffffffffffffb8;
  
  if (Il2CppMethodInitialized_07544a6a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a6a = '\x01';
  }
  if (k != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if ((k->fields).dataLength == 1) {
      pSVar6 = (k->fields).data;
      if (pSVar6 == (System_UInt32_array *)0x0) goto label_0579cb87;
      if ((int)pSVar6->max_length == 0) goto label_0579cb82;
      if (pSVar6->m_Items[0] == 0) {
        pPVar7 = (Photon_SocketServer_Numeric_BigInteger_array *)
                 SZArrayNew(TypeInfo_Photon_SocketServer_Numeric_BigInteger_array,3);
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (Il2CppMethodInitialized_07544a3f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a3f = '\x01';
        }
        pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        if (Il2CppMethodInitialized_07544a36 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
          Il2CppMethodInitialized_07544a36 = '\x01';
        }
        (pPVar5->fields).data = (System_UInt32_array *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar5->fields).data);
        System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
        pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
        (pPVar5->fields).data = pSVar6;
        Il2CppCodeGenWriteBarrier(&(pPVar5->fields).data);
        (pPVar5->fields).dataLength = 1;
        if (pPVar7 == (Photon_SocketServer_Numeric_BigInteger_array *)0x0) goto label_0579cb87;
        pIVar8 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar5,(((pPVar7->obj).klass)->_1).element_class);
        if (pIVar8 == (Il2CppObject *)0x0) {
label_0579cb8c:
          pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
        }
        if ((int)pPVar7->max_length != 0) {
          pPVar7->m_Items[0] = pPVar5;
          Il2CppCodeGenWriteBarrier(pPVar7->m_Items);
          if (Il2CppMethodInitialized_07544a3f == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            Il2CppMethodInitialized_07544a3f = '\x01';
          }
          pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar5,2,method_00);
          pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar5,n,method_01);
          if ((pPVar5 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
             (pIVar8 = il2cpp_vm_Object_IsInst
                                 ((Il2CppObject *)pPVar5,(((pPVar7->obj).klass)->_1).element_class),
             pIVar8 == (Il2CppObject *)0x0)) goto label_0579cb8c;
          if ((pPVar7->max_length & 0xfffffffe) != 0) {
            pPVar7->m_Items[1] = pPVar5;
            Il2CppCodeGenWriteBarrier(pPVar7->m_Items + 1);
            if (Il2CppMethodInitialized_07544a3f == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a3f = '\x01';
            }
            pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger)
            ;
            Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar5,1,method_02);
            pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar5,n,method_03);
            if ((pPVar5 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
               (pIVar8 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pPVar5,(((pPVar7->obj).klass)->_1).element_class),
               pIVar8 == (Il2CppObject *)0x0)) goto label_0579cb8c;
            if (2 < (uint)pPVar7->max_length) {
              pPVar7->m_Items[2] = pPVar5;
              Il2CppCodeGenWriteBarrier(pPVar7->m_Items + 2);
              return pPVar7;
            }
          }
        }
        goto label_0579cb82;
      }
    }
    pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    if (Il2CppMethodInitialized_07544a35 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
      Il2CppMethodInitialized_07544a35 = '\x01';
    }
    targetAddress = &pPVar5->fields;
    (pPVar5->fields).data = (System_UInt32_array *)0x0;
    Il2CppCodeGenWriteBarrier(&targetAddress->data);
    System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
    pSVar6 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
    (pPVar5->fields).data = pSVar6;
    Il2CppCodeGenWriteBarrier(&targetAddress->data);
    (pPVar5->fields).dataLength = 1;
    if ((n != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
       (pSVar6 = targetAddress->data, pSVar6 != (System_UInt32_array *)0x0)) {
      uVar1 = (n->fields).dataLength * 2;
      if ((uint)pSVar6->max_length <= uVar1) {
label_0579cb82:
        ThrowIndexOutOfRangeException();
      }
      pMVar9 = (MethodInfo *)(long)(int)uVar1;
      pSVar6->m_Items[(long)pMVar9] = 1;
      (pPVar5->fields).dataLength = uVar1 | 1;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar9 = extraout_RDX;
      }
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Division(pPVar5,n,pMVar9);
      uVar1 = (k->fields).dataLength;
      if ((int)uVar1 < 1) {
        shiftVal = 0;
        uVar4 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
        pMVar9 = extraout_RDX_00;
      }
      else {
        pSVar6 = (k->fields).data;
        if (pSVar6 == (System_UInt32_array *)0x0) goto label_0579cb87;
        uVar2 = (uint)pSVar6->max_length;
        pMVar9 = (MethodInfo *)(ulong)uVar2;
        shiftVal = 0;
        uVar10 = 0;
        do {
          if (uVar2 <= uVar10) goto label_0579cb82;
          uVar3 = pSVar6->m_Items[(int)uVar10];
          if ((uVar3 & 1) == 0) {
            if ((uVar3 & 2) != 0) {
              shiftVal = shiftVal + 1;
              goto label_0579c920;
            }
            if ((uVar3 & 4) != 0) {
              shiftVal = shiftVal + 2;
              goto label_0579c920;
            }
            if ((uVar3 & 8) != 0) {
              shiftVal = shiftVal + 3;
              goto label_0579c920;
            }
            if ((uVar3 & 0x10) != 0) {
              shiftVal = shiftVal + 4;
              goto label_0579c920;
            }
            if ((uVar3 & 0x20) != 0) {
              shiftVal = shiftVal + 5;
              goto label_0579c920;
            }
            if ((uVar3 & 0x40) != 0) {
              shiftVal = shiftVal + 6;
              goto label_0579c920;
            }
            if ((uVar3 & 0x80) != 0) {
              shiftVal = shiftVal + 7;
              goto label_0579c920;
            }
            if ((uVar3 & 0x100) != 0) {
              shiftVal = shiftVal + 8;
              goto label_0579c920;
            }
            if ((uVar3 & 0x200) != 0) {
              shiftVal = shiftVal + 9;
              goto label_0579c920;
            }
            if ((uVar3 & 0x400) != 0) {
              shiftVal = shiftVal + 10;
              goto label_0579c920;
            }
            if ((uVar3 & 0x800) != 0) {
              shiftVal = shiftVal + 0xb;
              goto label_0579c920;
            }
            if ((uVar3 & 0x1000) != 0) {
              shiftVal = shiftVal + 0xc;
              goto label_0579c920;
            }
            if ((uVar3 & 0x2000) != 0) {
              shiftVal = shiftVal + 0xd;
              goto label_0579c920;
            }
            if ((uVar3 & 0x4000) != 0) {
              shiftVal = shiftVal + 0xe;
              goto label_0579c920;
            }
            if ((uVar3 & 0x8000) != 0) {
              shiftVal = shiftVal + 0xf;
              goto label_0579c920;
            }
            if ((uVar3 & 0x10000) != 0) {
              shiftVal = shiftVal + 0x10;
              goto label_0579c920;
            }
            if ((uVar3 & 0x20000) != 0) {
              shiftVal = shiftVal + 0x11;
              goto label_0579c920;
            }
            if ((uVar3 & 0x40000) != 0) {
              shiftVal = shiftVal + 0x12;
              goto label_0579c920;
            }
            if ((uVar3 & 0x80000) != 0) {
              shiftVal = shiftVal + 0x13;
              goto label_0579c920;
            }
            if ((uVar3 & 0x100000) != 0) {
              shiftVal = shiftVal + 0x14;
              goto label_0579c920;
            }
            if ((uVar3 & 0x200000) != 0) {
              shiftVal = shiftVal + 0x15;
              goto label_0579c920;
            }
            if ((uVar3 & 0x400000) != 0) {
              shiftVal = shiftVal + 0x16;
              goto label_0579c920;
            }
            if ((uVar3 & 0x800000) != 0) {
              shiftVal = shiftVal + 0x17;
              goto label_0579c920;
            }
            if ((uVar3 & 0x1000000) != 0) {
              shiftVal = shiftVal + 0x18;
              goto label_0579c920;
            }
            if ((uVar3 & 0x2000000) != 0) {
              shiftVal = shiftVal + 0x19;
              goto label_0579c920;
            }
            if ((uVar3 & 0x4000000) != 0) {
              shiftVal = shiftVal + 0x1a;
              goto label_0579c920;
            }
            if ((uVar3 & 0x8000000) != 0) {
              shiftVal = shiftVal + 0x1b;
              goto label_0579c920;
            }
            if ((uVar3 & 0x10000000) != 0) {
              shiftVal = shiftVal + 0x1c;
              goto label_0579c920;
            }
            if ((uVar3 & 0x20000000) != 0) {
              shiftVal = shiftVal + 0x1d;
              goto label_0579c920;
            }
            if ((uVar3 & 0x40000000) != 0) {
              shiftVal = shiftVal + 0x1e;
              goto label_0579c920;
            }
            if (-1 >= (int)uVar3) {
              uVar10 = uVar1;
            }
            shiftVal = shiftVal + (uint)(-1 < (int)uVar3) + 0x1f;
          }
          else {
label_0579c920:
            uVar10 = uVar1;
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar1);
        uVar4 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      }
      if (uVar4 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar9 = extraout_RDX_01;
      }
      k_00 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(k,shiftVal,pMVar9);
      pPVar7 = Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper
                         (P,Q,k_00,n,pPVar5,shiftVal,in_stack_ffffffffffffffb8);
      return pPVar7;
    }
  }
label_0579cb87:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$LucasSequenceHelper
// il2cpp: Photon_SocketServer_Numeric_BigInteger_array* Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper (Photon_SocketServer_Numeric_BigInteger_o* P, Photon_SocketServer_Numeric_BigInteger_o* Q, Photon_SocketServer_Numeric_BigInteger_o* k, Photon_SocketServer_Numeric_BigInteger_o* n, Photon_SocketServer_Numeric_BigInteger_o* constant, int32_t s, const MethodInfo* method);
// 0x579a080
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579a141: cmp byte ptr [rip + 0x1daa8f7], 0
// asm:   0x579a148: jne 0x579a15d
// asm:   0x579a6ac: nop dword ptr [rax]
// asm:   0x579a7ae: nop 
// asm:   0x579a895: mov ebp, dword ptr [rsp + 0x24]
// asm:   0x579a899: mov rbx, qword ptr [rsp + 0x60]
// asm:   0x579a89e: jmp 0x579a24f
// asm:   0x579a8b5: jmp 0x579a15d
// asm:   0x579a99a: jmp 0x579a9c1
// asm:   0x579a9e8: jmp 0x579ab36
// asm:   0x579a9f0: test eax, eax
// asm:   0x579a9f2: je 0x579aa18
// asm:   0x579a9f4: mov rdi, qword ptr [rsp + 0x38]
// asm:   0x579a9f9: mov rsi, qword ptr [rsp + 0x28]
// asm:   0x579a9fe: call 0x5795bd0  ; Photon_SocketServer_Numeric_BigInteger__op_Modulus()
// asm:   0x579aa03: mov r14, rax
// asm:   0x579aa06: mov dword ptr [rsp + 0xc], 0
// asm:   0x579aa0e: dec r13d
// asm:   0x579aa11: jne 0x579aa20
// asm:   0x579aa13: jmp 0x579ab36
// asm:   0x579aa18: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x579aa1d: jmp 0x579a9f4

Photon_SocketServer_Numeric_BigInteger_array *
Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper
          (Photon_SocketServer_Numeric_BigInteger_o *P,Photon_SocketServer_Numeric_BigInteger_o *Q,
          Photon_SocketServer_Numeric_BigInteger_o *k,Photon_SocketServer_Numeric_BigInteger_o *n,
          Photon_SocketServer_Numeric_BigInteger_o *constant,int32_t s,MethodInfo *method)

{
  uint32_t uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  bool bVar4;
  bool bVar5;
  MethodInfo *pMVar6;
  int32_t iVar7;
  uint uVar8;
  int iVar9;
  Photon_SocketServer_Numeric_BigInteger_array *pPVar10;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar11;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar12;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar13;
  Photon_SocketServer_Numeric_BigInteger_o *bi2;
  System_UInt32_array *pSVar14;
  MethodInfo *pMVar15;
  MethodInfo *pMVar16;
  Il2CppObject *pIVar17;
  Il2CppClass *klass;
  System_ArgumentException_o *__this;
  System_String_o *message;
  ulong uVar18;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *extraout_RDX;
  MethodInfo *method_05;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_06;
  MethodInfo *method_07;
  MethodInfo *method_08;
  MethodInfo *method_09;
  MethodInfo *method_10;
  MethodInfo *method_11;
  MethodInfo *method_12;
  ulong uVar19;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_13;
  MethodInfo *method_14;
  MethodInfo *method_15;
  MethodInfo *method_16;
  MethodInfo *method_17;
  MethodInfo *method_18;
  MethodInfo *method_19;
  MethodInfo *method_20;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_21;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  MethodInfo *extraout_RDX_10;
  MethodInfo *extraout_RDX_11;
  MethodInfo *extraout_RDX_12;
  MethodInfo *method_22;
  MethodInfo *method_23;
  MethodInfo *method_24;
  MethodInfo *method_25;
  MethodInfo *method_26;
  MethodInfo *method_27;
  MethodInfo *extraout_RDX_13;
  MethodInfo *extraout_RDX_14;
  MethodInfo *extraout_RDX_15;
  MethodInfo *extraout_RDX_16;
  MethodInfo *method_28;
  MethodInfo *extraout_RDX_17;
  MethodInfo *extraout_RDX_18;
  MethodInfo *method_29;
  MethodInfo *method_30;
  MethodInfo *method_31;
  MethodInfo *extraout_RDX_19;
  MethodInfo *extraout_RDX_20;
  MethodInfo *method_32;
  MethodInfo *method_33;
  MethodInfo *extraout_RDX_21;
  MethodInfo *extraout_RDX_22;
  MethodInfo *extraout_RDX_23;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  MethodInfo *pMVar23;
  uint uVar24;
  MethodInfo *pMVar25;
  uint uVar26;
  Photon_SocketServer_Numeric_BigInteger_o *local_98;
  Photon_SocketServer_Numeric_BigInteger_o *local_90;
  Photon_SocketServer_Numeric_BigInteger_o *local_68;
  Photon_SocketServer_Numeric_BigInteger_o *local_60;
  
  pMVar25 = (MethodInfo *)constant;
  if (Il2CppMethodInitialized_07544a6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a6b = '\x01';
  }
  pMVar23 = (MethodInfo *)0x3;
  pPVar10 = (Photon_SocketServer_Numeric_BigInteger_array *)
            SZArrayNew(TypeInfo_Photon_SocketServer_Numeric_BigInteger_array,3);
  if ((k != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
     (pSVar14 = (k->fields).data, pSVar14 != (System_UInt32_array *)0x0)) {
    if ((int)pSVar14->max_length == 0) goto label_0579abfb;
    if ((pSVar14->m_Items[0] & 1) == 0) {
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this = (System_ArgumentException_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"Argument k must be odd.");
      System_ArgumentException___ctor_54186d0(__this,message,(MethodInfo *)0x0);
      pMVar25 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_Photon_SocketServer_Numeric_BigInteger_LucasSequenceHelper);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this,pMVar25);
    }
    iVar7 = Photon_SocketServer_Numeric_BigInteger__bitCount(k,pMVar23);
    uVar8 = 1 << ((char)iVar7 - 1U & 0x1f);
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    if (Il2CppMethodInitialized_07544a3f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a3f = '\x01';
    }
    pPVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar11,2,method_00);
    local_60 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_01);
    if (Il2CppMethodInitialized_07544a3f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Il2CppMethodInitialized_07544a3f = '\x01';
    }
    pPVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar11,1,method_02);
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_03);
    local_68 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(P,n,method_04);
    uVar21 = (k->fields).dataLength - 1;
    pMVar23 = extraout_RDX;
    local_98 = pPVar11;
    if ((int)uVar21 < 0) {
      bVar5 = true;
    }
    else {
      uVar20 = (ulong)uVar21;
      bVar5 = true;
      do {
        do {
          if ((uVar20 == 0) && (uVar8 == 1)) break;
          pSVar14 = (k->fields).data;
          if (pSVar14 == (System_UInt32_array *)0x0) goto label_0579ac00;
          if ((uint)pSVar14->max_length <= uVar20) goto label_0579abfb;
          uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
          if ((pSVar14->m_Items[uVar20] & uVar8) == 0) {
            if (uVar1 == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              pMVar23 = extraout_RDX_02;
            }
            pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar11,local_60,pMVar23);
            pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar11,local_98,method_13);
            pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_14);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_60,local_68,method_15);
            pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(P,local_98,method_16);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar12,pPVar13,method_17);
            local_68 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_18);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_60,local_60,method_19);
            if (n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                (local_60,pPVar12,n,constant,pMVar25);
            if (Il2CppMethodInitialized_07544a46 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a46 = '\x01';
            }
            pPVar13 = il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            if (Il2CppMethodInitialized_07544a38 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
              Il2CppMethodInitialized_07544a38 = '\x01';
            }
            (pPVar13->fields).data = (System_UInt32_array *)0x0;
            Il2CppCodeGenWriteBarrier(&(pPVar13->fields).data);
            System_Object___ctor((Il2CppObject *)pPVar13,(MethodInfo *)0x0);
            pSVar14 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
            (pPVar13->fields).data = pSVar14;
            Il2CppCodeGenWriteBarrier(&(pPVar13->fields).data);
            if (local_98 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
            iVar9 = (local_98->fields).dataLength;
            (pPVar13->fields).dataLength = iVar9;
            pSVar14 = (pPVar13->fields).data;
            if (0 < iVar9) {
              pSVar3 = (local_98->fields).data;
              if (pSVar3 == (System_UInt32_array *)0x0) goto label_0579ac00;
              uVar18 = (ulong)(uint)pSVar3->max_length;
              if (pSVar14 == (System_UInt32_array *)0x0) goto label_0579abf6;
              uVar19 = 0;
              do {
                if ((uVar18 == uVar19) || ((uint)pSVar14->max_length <= uVar19)) goto label_0579abfb;
                pSVar14->m_Items[uVar19] = pSVar3->m_Items[uVar19];
                uVar19 = uVar19 + 1;
              } while ((long)uVar19 < (long)(pPVar13->fields).dataLength);
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if (pSVar14 == (System_UInt32_array *)0x0) goto label_0579ac00;
            uVar18 = pSVar14->max_length;
            uVar26 = (uint)uVar18;
            pMVar23 = (MethodInfo *)(uVar18 & 0xffffffff);
            pMVar25 = (MethodInfo *)0x1;
            if ((int)uVar26 < 1) {
              pMVar25 = (MethodInfo *)(uVar18 & 0xffffffff);
            }
            pMVar6 = (MethodInfo *)(uVar18 & 0xffffffff);
            pMVar16 = pMVar23;
            do {
              pMVar15 = pMVar6;
              pMVar16 = (MethodInfo *)&pMVar16[-1].field_0x57;
              iVar9 = (int)pMVar15;
              if (iVar9 < 2) {
                if ((int)uVar26 < 1) goto label_0579a800;
                goto label_0579a7a7;
              }
              if (pMVar23 <= pMVar16) goto label_0579abfb;
              pMVar6 = (MethodInfo *)(ulong)(iVar9 - 1);
            } while (pSVar14->m_Items[(long)pMVar16] == 0);
            pMVar25 = pMVar15;
label_0579a7a7:
            uVar24 = (uint)pMVar25;
            pMVar16 = (MethodInfo *)0x0;
            uVar22 = 0;
            do {
              if (pMVar23 == pMVar16) goto label_0579abfb;
              uVar2 = pSVar14->m_Items[(long)pMVar16];
              pSVar14->m_Items[(long)pMVar16] = uVar22 | uVar2 * 2;
              uVar22 = uVar2 >> 0x1f;
              pMVar16 = (MethodInfo *)((long)&pMVar16->methodPointer + 1);
            } while (pMVar25 != pMVar16);
            if (((int)uVar2 < 0) && ((int)(uVar24 + 1) <= (int)uVar26)) {
              if (uVar26 <= uVar24) goto label_0579abfb;
              pSVar14->m_Items[(int)uVar24] = uVar22;
              pMVar25 = (MethodInfo *)(ulong)(uVar24 + 1);
            }
label_0579a800:
            (pPVar13->fields).dataLength = (int32_t)pMVar25;
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar12,pPVar13,pMVar23);
            local_60 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_21);
            uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
            if (bVar5) {
              pMVar23 = extraout_RDX_07;
              if (uVar1 == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar23 = extraout_RDX_10;
              }
              local_98 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(Q,n,pMVar23);
              bVar5 = false;
              pMVar23 = extraout_RDX_11;
            }
            else {
              pMVar23 = extraout_RDX_07;
              if (uVar1 == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar23 = extraout_RDX_08;
              }
              pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,local_98,pMVar23);
              local_98 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                   (local_98,pPVar12,n,constant,pMVar25);
              pMVar23 = extraout_RDX_09;
            }
          }
          else {
            if (uVar1 == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              pMVar23 = extraout_RDX_01;
            }
            pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar11,local_68,pMVar23);
            pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_06);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_60,local_68,method_07);
            pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(P,local_98,method_08);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar12,pPVar13,method_09);
            local_60 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_10);
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_68,local_68,method_11);
            if (n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                (local_68,pPVar12,n,constant,pMVar25);
            pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,Q,method_12);
            if (Il2CppMethodInitialized_07544a46 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              Il2CppMethodInitialized_07544a46 = '\x01';
            }
            bi2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            if (Il2CppMethodInitialized_07544a38 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
              Il2CppMethodInitialized_07544a38 = '\x01';
            }
            (bi2->fields).data = (System_UInt32_array *)0x0;
            Il2CppCodeGenWriteBarrier(&(bi2->fields).data);
            System_Object___ctor((Il2CppObject *)bi2,(MethodInfo *)0x0);
            pSVar14 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
            (bi2->fields).data = pSVar14;
            Il2CppCodeGenWriteBarrier(&(bi2->fields).data);
            if (pPVar13 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
            iVar9 = (pPVar13->fields).dataLength;
            (bi2->fields).dataLength = iVar9;
            pSVar14 = (bi2->fields).data;
            if (0 < iVar9) {
              pSVar3 = (pPVar13->fields).data;
              if (pSVar3 == (System_UInt32_array *)0x0) goto label_0579ac00;
              uVar18 = (ulong)(uint)pSVar3->max_length;
              if (pSVar14 == (System_UInt32_array *)0x0) {
label_0579abf6:
                if (uVar18 != 0) goto label_0579ac00;
                goto label_0579abfb;
              }
              uVar19 = 0;
              do {
                if ((uVar18 == uVar19) || ((uint)pSVar14->max_length <= uVar19)) goto label_0579abfb;
                pSVar14->m_Items[uVar19] = pSVar3->m_Items[uVar19];
                uVar19 = uVar19 + 1;
              } while ((long)uVar19 < (long)(bi2->fields).dataLength);
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if (pSVar14 == (System_UInt32_array *)0x0) goto label_0579ac00;
            uVar18 = pSVar14->max_length;
            uVar26 = (uint)uVar18;
            pMVar23 = (MethodInfo *)(uVar18 & 0xffffffff);
            pMVar25 = (MethodInfo *)0x1;
            if ((int)uVar26 < 1) {
              pMVar25 = (MethodInfo *)(uVar18 & 0xffffffff);
            }
            pMVar6 = (MethodInfo *)(uVar18 & 0xffffffff);
            pMVar16 = pMVar23;
            do {
              pMVar15 = pMVar6;
              pMVar16 = (MethodInfo *)&pMVar16[-1].field_0x57;
              iVar9 = (int)pMVar15;
              if (iVar9 < 2) {
                if ((int)uVar26 < 1) goto label_0579a700;
                goto label_0579a6a5;
              }
              if (pMVar23 <= pMVar16) goto label_0579abfb;
              pMVar6 = (MethodInfo *)(ulong)(iVar9 - 1);
            } while (pSVar14->m_Items[(long)pMVar16] == 0);
            pMVar25 = pMVar15;
label_0579a6a5:
            uVar24 = (uint)pMVar25;
            pMVar16 = (MethodInfo *)0x0;
            uVar22 = 0;
            do {
              if (pMVar23 == pMVar16) goto label_0579abfb;
              uVar2 = pSVar14->m_Items[(long)pMVar16];
              pSVar14->m_Items[(long)pMVar16] = uVar22 | uVar2 * 2;
              uVar22 = uVar2 >> 0x1f;
              pMVar16 = (MethodInfo *)((long)&pMVar16->methodPointer + 1);
            } while (pMVar25 != pMVar16);
            if (((int)uVar2 < 0) && ((int)(uVar24 + 1) <= (int)uVar26)) {
              if (uVar26 <= uVar24) goto label_0579abfb;
              pSVar14->m_Items[(int)uVar24] = uVar22;
              pMVar25 = (MethodInfo *)(ulong)(uVar24 + 1);
            }
label_0579a700:
            (bi2->fields).dataLength = (int32_t)pMVar25;
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar12,bi2,pMVar23);
            local_68 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_20);
            if (bVar5) {
              bVar5 = false;
              pMVar23 = extraout_RDX_03;
            }
            else {
              pMVar23 = extraout_RDX_03;
              if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
                pMVar23 = extraout_RDX_04;
              }
              pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,local_98,pMVar23);
              local_98 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction
                                   (local_98,pPVar12,n,constant,pMVar25);
              pMVar23 = extraout_RDX_05;
            }
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
              pMVar23 = extraout_RDX_06;
            }
            pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,Q,pMVar23);
            local_98 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_05);
            pMVar23 = extraout_RDX_00;
          }
          bVar4 = 1 < uVar8;
          uVar8 = uVar8 >> 1;
        } while (bVar4);
        uVar20 = uVar20 - 1;
        uVar21 = uVar21 - 1;
        uVar8 = 0x80000000;
      } while (-1 < (int)uVar21);
    }
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar23 = extraout_RDX_12;
    }
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar11,local_60,pMVar23);
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar11,local_98,method_22);
    local_90 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_23);
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_60,local_68,method_24);
    pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(P,local_98,method_25);
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar11,pPVar12,method_26);
    pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_27);
    if (bVar5) {
      uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      pMVar23 = extraout_RDX_13;
    }
    else {
      pMVar23 = extraout_RDX_13;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar23 = extraout_RDX_14;
      }
      pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,local_98,pMVar23);
      if (n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
      local_98 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(local_98,pPVar12,n,constant,pMVar25)
      ;
      uVar1 = (TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor;
      pMVar23 = extraout_RDX_15;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      pMVar23 = extraout_RDX_16;
    }
    pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_98,Q,pMVar23);
    pPVar12 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar12,n,method_28);
    pMVar23 = extraout_RDX_17;
    if (0 < s) {
      do {
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar23 = extraout_RDX_18;
        }
        pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(local_90,pPVar11,pMVar23);
        local_90 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar13,n,method_29);
        pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar11,pPVar11,method_30);
        if (Il2CppMethodInitialized_07544a46 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          Il2CppMethodInitialized_07544a46 = '\x01';
        }
        pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5692430(pPVar13,pPVar12,method_31);
        if (pPVar13 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
        pSVar14 = (pPVar13->fields).data;
        pMVar23 = extraout_RDX_19;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar23 = extraout_RDX_20;
        }
        iVar7 = Photon_SocketServer_Numeric_BigInteger__shiftLeft(pSVar14,1,pMVar23);
        (pPVar13->fields).dataLength = iVar7;
        pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar11,pPVar13,method_32);
        pPVar11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar11,n,method_33);
        pMVar23 = extraout_RDX_21;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
          pMVar23 = extraout_RDX_22;
        }
        pPVar13 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar12,pPVar12,pMVar23);
        if (n == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579ac00;
        pPVar12 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(pPVar12,pPVar13,n,constant,pMVar25)
        ;
        s = s + -1;
        pMVar23 = extraout_RDX_23;
      } while (s != 0);
    }
    if (pPVar10 != (Photon_SocketServer_Numeric_BigInteger_array *)0x0) {
      if ((local_90 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
         (pIVar17 = il2cpp_vm_Object_IsInst
                              ((Il2CppObject *)local_90,(((pPVar10->obj).klass)->_1).element_class),
         pIVar17 == (Il2CppObject *)0x0)) {
label_0579ac05:
        pIVar17 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar17,(MethodInfo *)0x0);
      }
      if ((int)pPVar10->max_length != 0) {
        pPVar10->m_Items[0] = local_90;
        Il2CppCodeGenWriteBarrier(pPVar10->m_Items);
        if ((pPVar11 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
           (pIVar17 = il2cpp_vm_Object_IsInst
                                ((Il2CppObject *)pPVar11,(((pPVar10->obj).klass)->_1).element_class),
           pIVar17 == (Il2CppObject *)0x0)) goto label_0579ac05;
        if ((pPVar10->max_length & 0xfffffffe) != 0) {
          pPVar10->m_Items[1] = pPVar11;
          Il2CppCodeGenWriteBarrier(pPVar10->m_Items + 1);
          if ((pPVar12 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) &&
             (pIVar17 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pPVar12,(((pPVar10->obj).klass)->_1).element_class),
             pIVar17 == (Il2CppObject *)0x0)) goto label_0579ac05;
          if (2 < (uint)pPVar10->max_length) {
            pPVar10->m_Items[2] = pPVar12;
            Il2CppCodeGenWriteBarrier(pPVar10->m_Items + 2);
            return pPVar10;
          }
        }
      }
label_0579abfb:
      ThrowIndexOutOfRangeException();
    }
  }
label_0579ac00:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$MulDivTest
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__MulDivTest (int32_t rounds, const MethodInfo* method);
// 0x579cba0
// asm: 17 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579cc66: mov r12, rax
// asm:   0x579cc69: nop dword ptr [rax]
// asm:   0x579cc97: nop word ptr [rax + rax]
// asm:   0x579cd4f: jmp 0x579cd71
// asm:   0x579cd60: movzx ebp, bpl
// asm:   0x579cd64: inc rbx
// asm:   0x579cd67: cmp rbx, 0x40
// asm:   0x579ce11: jmp 0x579ce31
// asm:   0x579ce20: movzx r13d, r13b
// asm:   0x579ce24: inc rbx
// asm:   0x579ce27: cmp rbx, 0x40
// asm:   0x579ce52: nop word ptr cs:[rax + rax]
// asm:   0x579cea6: nop word ptr cs:[rax + rax]
// asm:   0x579cfdf: jmp 0x579d198
// asm:   0x579d1ac: test ebx, ebx
// asm:   0x579d1c8: cmp dword ptr [rsp + 0x10], 0
// asm:   0x579d1cd: jg 0x579d1b0

void Photon_SocketServer_Numeric_BigInteger__MulDivTest(int32_t rounds,MethodInfo *method)

{
  int32_t value;
  uint8_t uVar1;
  bool bVar2;
  System_Random_o *__this;
  System_Byte_array *inData;
  System_Byte_array *inData_00;
  ulong uVar3;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar4;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  int iVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  int32_t iStack_5c;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_58;
  int32_t iStack_4c;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_48;
  int32_t iStack_3c;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_38;
  
  iStack_4c = rounds;
  if (Il2CppMethodInitialized_07544a6c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Console);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata(&"\n");
    il2cpp_codegen_initialize_runtime_metadata(&"Error at ");
    Il2CppMethodInitialized_07544a6c = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  inData = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  inData_00 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  iStack_5c = 0;
  if (0 < iStack_4c) {
    if (__this == (System_Random_o *)0x0) {
label_0579d1cf:
      ThrowNullReferenceException();
    }
    do {
      do {
        dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                           (__this,(__this->klass->vtable)._8_NextDouble.method);
        iVar9 = (int)(dVar12 * 65.0);
      } while (iVar9 == 0);
      do {
        dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                           (__this,(__this->klass->vtable)._8_NextDouble.method);
      } while ((int)(dVar12 * 65.0) == 0);
      pPStack_58 = (Photon_SocketServer_Numeric_BigInteger_o *)CONCAT44(pPStack_58._4_4_,(int)(dVar12 * 65.0))
      ;
      if (inData == (System_Byte_array *)0x0) {
joined_r0x0579d1ae:
        if (0 < iVar9) {
          (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                    (__this,(__this->klass->vtable)._8_NextDouble.method);
          ThrowNullReferenceException();
        }
        goto label_0579d1cf;
      }
      pPStack_48 = (Photon_SocketServer_Numeric_BigInteger_o *)CONCAT44(pPStack_48._4_4_,iVar9);
      uVar10 = 0;
      bVar2 = false;
      do {
        if ((long)uVar10 < (long)iVar9) {
          dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                             (__this,(__this->klass->vtable)._8_NextDouble.method);
          uVar3 = (ulong)(uint)inData->max_length;
          if (uVar3 <= uVar10) goto label_0579d1a7;
          uVar1 = (uint8_t)(int)(dVar12 * 256.0);
        }
        else {
          uVar3 = (ulong)(uint)inData->max_length;
          if (uVar3 <= uVar10) goto label_0579d1a7;
          uVar1 = 0;
        }
        inData->m_Items[uVar10] = uVar1;
        if (uVar3 <= uVar10) goto label_0579d1a7;
        if (uVar1 != 0) {
          bVar2 = true;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 != 0x40) || (uVar10 = 0, !bVar2));
      iVar9 = (int)pPStack_58;
      if (inData_00 == (System_Byte_array *)0x0) goto joined_r0x0579d1ae;
      lVar11 = (long)(int)pPStack_58;
      uVar10 = 0;
      bVar2 = false;
      do {
        if ((long)uVar10 < lVar11) {
          dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                             (__this,(__this->klass->vtable)._8_NextDouble.method);
          uVar3 = (ulong)(uint)inData_00->max_length;
          if (uVar3 <= uVar10) goto label_0579d1a7;
          pMVar8 = (MethodInfo *)(ulong)(uint)(int)(dVar12 * 256.0);
        }
        else {
          uVar3 = (ulong)(uint)inData_00->max_length;
          if (uVar3 <= uVar10) goto label_0579d1a7;
          pMVar8 = (MethodInfo *)0x0;
        }
        inData_00->m_Items[uVar10] = (uint8_t)pMVar8;
        if (uVar3 <= uVar10) goto label_0579d1a7;
        if ((uint8_t)pMVar8 != 0) {
          bVar2 = true;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 != 0x40) || (uVar10 = 0, !bVar2));
      if ((int)inData->max_length == 0) {
label_0579d1a7:
        ThrowIndexOutOfRangeException();
      }
      uVar1 = inData->m_Items[0];
      while (uVar1 == 0) {
        dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                           (__this,(__this->klass->vtable)._8_NextDouble.method);
        if ((int)inData->max_length == 0) goto label_0579d1a7;
        uVar1 = (uint8_t)(int)(dVar12 * 256.0);
        inData->m_Items[0] = uVar1;
      }
      if ((int)inData_00->max_length == 0) goto label_0579d1a7;
      uVar1 = inData_00->m_Items[0];
      value = iStack_5c;
      while (iStack_5c = value, uVar1 == 0) {
        dVar12 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                           (__this,(__this->klass->vtable)._8_NextDouble.method);
        if ((int)inData_00->max_length == 0) goto label_0579d1a7;
        uVar1 = (uint8_t)(int)(dVar12 * 256.0);
        inData_00->m_Items[0] = uVar1;
        value = iStack_5c;
      }
      if ((((Il2CppClass *)TypeInfo_System_Console)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
      }
      iStack_3c = value;
      System_Console__WriteLine_550cc60(value,(MethodInfo *)0x0);
      pPVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5693470(pPVar4,inData,(int32_t)pPStack_48,pMVar8);
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5693470(__this_00,inData_00,(int)pPStack_58,pMVar8);
      pMVar8 = extraout_RDX;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar8 = extraout_RDX_00;
      }
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Division(pPVar4,__this_00,pMVar8);
      pPStack_58 = pPVar4;
      pPVar4 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(pPVar4,__this_00,method_00);
      pPStack_38 = pPVar5;
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar5,__this_00,method_01);
      pPStack_48 = pPVar4;
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar5,pPVar4,method_02);
      pPVar4 = pPStack_58;
      if (pPVar5 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579d1cf;
      bVar2 = (*(pPVar5->klass->vtable)._0_Equals.methodPtr)
                        (pPVar5,(Il2CppObject *)pPStack_58,(pPVar5->klass->vtable)._0_Equals.method);
      if (!bVar2) {
        pSVar6 = System_Int32__ToString(&iStack_5c,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat_52f0320("Error at ",pSVar6,(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        pSVar7 = (System_String_o *)0x0;
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        if (pPVar4 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
          pSVar7 = (*(pPVar4->klass->vtable)._3_ToString.methodPtr)
                             (pPVar4,(pPVar4->klass->vtable)._3_ToString.method);
        }
        pSVar6 = System_String__Concat_52f0320(pSVar7,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        pSVar7 = (System_String_o *)0x0;
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        if (__this_00 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
          pSVar7 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._3_ToString.method);
        }
        pSVar6 = System_String__Concat_52f0320(pSVar7,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        pSVar7 = (System_String_o *)0x0;
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        if (pPStack_38 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
          pSVar7 = (*(pPStack_38->klass->vtable)._3_ToString.methodPtr)
                             (pPStack_38,(pPStack_38->klass->vtable)._3_ToString.method);
        }
        pSVar6 = System_String__Concat_52f0320(pSVar7,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        pSVar7 = (System_String_o *)0x0;
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        if (pPStack_48 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
          pSVar7 = (*(pPStack_48->klass->vtable)._3_ToString.methodPtr)
                             (pPStack_48,(pPStack_48->klass->vtable)._3_ToString.method);
        }
        pSVar6 = System_String__Concat_52f0320(pSVar7,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        pSVar6 = (*(pPVar5->klass->vtable)._3_ToString.methodPtr)
                           (pPVar5,(pPVar5->klass->vtable)._3_ToString.method);
        pSVar6 = System_String__Concat_52f0320(pSVar6,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar6,(MethodInfo *)0x0);
        return;
      }
      iStack_5c = iStack_3c + 1;
    } while (iStack_5c < iStack_4c);
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$RSATest
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__RSATest (int32_t rounds, const MethodInfo* method);
// 0x579d1e0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579d53f: jmp 0x579d4c0
// asm:   0x579d550: movzx ebx, bl
// asm:   0x579d553: inc rbp
// asm:   0x579d556: cmp rbp, 0x40
// asm:   0x579d560: jmp 0x579d4c0
// asm:   0x579d58d: nop dword ptr [rax]

void Photon_SocketServer_Numeric_BigInteger__RSATest(int32_t rounds,MethodInfo *method)

{
  uint8_t uVar1;
  bool bVar2;
  int iVar3;
  System_Random_o *__this;
  System_Byte_array *inData;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar4;
  System_String_o *pSVar5;
  ulong uVar6;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar7;
  MethodInfo *in_RCX;
  System_String_o **method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  ulong uVar8;
  double dVar9;
  int32_t iStack_54;
  int32_t iStack_50;
  int iStack_4c;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_48;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_40;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_38;
  
  iStack_50 = rounds;
  if (Il2CppMethodInitialized_07544a6d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Console);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata(&"\n");
    il2cpp_codegen_initialize_runtime_metadata(&"Round = ");
    il2cpp_codegen_initialize_runtime_metadata(&"a932b948feed4fb2b692609bd22164fc9edb59fae7880cc1eaff7b3c9626b7e5b241c27a974833b2622ebe09beb451917663d47232488f23a117fc97720f1e7");
    il2cpp_codegen_initialize_runtime_metadata(&"\nError at round ");
    il2cpp_codegen_initialize_runtime_metadata(&"\nn =\n");
    il2cpp_codegen_initialize_runtime_metadata(&"e8e77781f36a7b3188d711c2190b560f205a52391b3479cdb99fa010745cbeba5f2adc08e1de6bf38398a0487c4a73610d94ec36f17f3f46ad75e17bc1adfec99839589f45f95ccc94cb2a5c500b477eb3323d8cfab0c8458c96f0147a45d27e45a4d11d54d77684f65d48f15fafcc1ba208e71e921b9bd9017c16a5231af7f");
    il2cpp_codegen_initialize_runtime_metadata(&"4adf2f7a89da93248509347d2ae506d683dd3a16357e859a980c4f77a4e2f7a01fae289f13a851df6e9db5adaa60bfd2b162bbbe31f7c8f828261a6839311929d2cef4f864dde65e556ce43c89bbbf9f1ac5511315847ce9cc8dc92470a747b8792d6a83b0092d2e5ebaf852c85cacf34278efa99160f2f8aa7ee7214de07b7");
    il2cpp_codegen_initialize_runtime_metadata(&" <PASSED>.");
    il2cpp_codegen_initialize_runtime_metadata(&"e =\n");
    il2cpp_codegen_initialize_runtime_metadata(&"\nd =\n");
    Il2CppMethodInitialized_07544a6d = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor_54cebf0(__this,1,(MethodInfo *)0x0);
  inData = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  pPVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692500(pPVar4,"a932b948feed4fb2b692609bd22164fc9edb59fae7880cc1eaff7b3c9626b7e5b241c27a974833b2622ebe09beb451917663d47232488f23a117fc97720f1e7",0x10,in_RCX);
  pPStack_48 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692500(pPStack_48,"4adf2f7a89da93248509347d2ae506d683dd3a16357e859a980c4f77a4e2f7a01fae289f13a851df6e9db5adaa60bfd2b162bbbe31f7c8f828261a6839311929d2cef4f864dde65e556ce43c89bbbf9f1ac5511315847ce9cc8dc92470a747b8792d6a83b0092d2e5ebaf852c85cacf34278efa99160f2f8aa7ee7214de07b7",0x10,in_RCX);
  pPStack_40 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692500(pPStack_40,"e8e77781f36a7b3188d711c2190b560f205a52391b3479cdb99fa010745cbeba5f2adc08e1de6bf38398a0487c4a73610d94ec36f17f3f46ad75e17bc1adfec99839589f45f95ccc94cb2a5c500b477eb3323d8cfab0c8458c96f0147a45d27e45a4d11d54d77684f65d48f15fafcc1ba208e71e921b9bd9017c16a5231af7f",0x10,in_RCX);
  if (pPVar4 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    pSVar5 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar4,10,method_01);
    pSVar5 = System_String__Concat_52f0320("e =\n",pSVar5,(MethodInfo *)0x0);
    if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
    }
    System_Console__WriteLine_550ccf0(pSVar5,(MethodInfo *)0x0);
    if (pPStack_48 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
      pSVar5 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPStack_48,10,method_02);
      pSVar5 = System_String__Concat_52f0320("\nd =\n",pSVar5,(MethodInfo *)0x0);
      System_Console__WriteLine_550ccf0(pSVar5,(MethodInfo *)0x0);
      if (pPStack_40 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
        pSVar5 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPStack_40,10,method_03);
        pSVar5 = System_String__Concat_5301f10
                           ("\nn =\n",pSVar5,"\n",(MethodInfo *)0x0);
        System_Console__WriteLine_550ccf0(pSVar5,(MethodInfo *)0x0);
        iStack_54 = 0;
        if (0 < iStack_50) {
          if (__this == (System_Random_o *)0x0) goto label_0579d769;
          pPStack_38 = pPVar4;
          do {
            do {
              dVar9 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                                (__this,(__this->klass->vtable)._8_NextDouble.method);
              iVar3 = (int)(dVar9 * 65.0);
            } while (iVar3 == 0);
            if (inData == (System_Byte_array *)0x0) {
              if (0 < iVar3) {
                (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                          (__this,(__this->klass->vtable)._8_NextDouble.method);
              }
              goto label_0579d769;
            }
            uVar8 = 0;
            bVar2 = false;
            iStack_4c = iVar3;
            do {
              if ((long)uVar8 < (long)iVar3) {
                dVar9 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                                  (__this,(__this->klass->vtable)._8_NextDouble.method);
                uVar6 = (ulong)(uint)inData->max_length;
                if (uVar6 <= uVar8) goto label_0579d74c;
                uVar1 = (uint8_t)(int)(dVar9 * 256.0);
              }
              else {
                uVar6 = (ulong)(uint)inData->max_length;
                if (uVar6 <= uVar8) goto label_0579d74c;
                uVar1 = 0;
              }
              pPVar7 = pPStack_38;
              pPVar4 = pPStack_40;
              inData->m_Items[uVar8] = uVar1;
              if (uVar6 <= uVar8) goto label_0579d74c;
              if (uVar1 != 0) {
                bVar2 = true;
              }
              uVar8 = uVar8 + 1;
            } while ((uVar8 != 0x40) || (uVar8 = 0, !bVar2));
            if (uVar6 == 0) {
label_0579d74c:
              ThrowIndexOutOfRangeException();
            }
            uVar1 = inData->m_Items[0];
            while (uVar1 == 0) {
              dVar9 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                                (__this,(__this->klass->vtable)._8_NextDouble.method);
              if ((int)inData->max_length == 0) goto label_0579d74c;
              uVar1 = (uint8_t)(int)(dVar9 * 256.0);
              inData->m_Items[0] = uVar1;
            }
            pSVar5 = System_Int32__ToString(&iStack_54,(MethodInfo *)0x0);
            method_00 = &"Round = ";
            pSVar5 = System_String__Concat_52f0320("Round = ",pSVar5,(MethodInfo *)0x0);
            if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
            }
            System_Console__Write(pSVar5,(MethodInfo *)0x0);
            __this_00 = il2cpp_codegen_object_new
                                  ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            Photon_SocketServer_Numeric_BigInteger___ctor_5693470
                      (__this_00,inData,iStack_4c,(MethodInfo *)method_00);
            if ((__this_00 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
               (pPVar7 = Photon_SocketServer_Numeric_BigInteger__ModPow
                                   (__this_00,pPVar7,pPVar4,(MethodInfo *)method_00),
               pPVar7 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) goto label_0579d769;
            pPVar4 = Photon_SocketServer_Numeric_BigInteger__ModPow
                               (pPVar7,pPStack_48,pPVar4,(MethodInfo *)method_00);
            if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init
                        ((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
            }
            if (pPVar4 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579d769;
            bVar2 = (*(pPVar4->klass->vtable)._0_Equals.methodPtr)
                              (pPVar4,(Il2CppObject *)__this_00,(pPVar4->klass->vtable)._0_Equals.method);
            if (!bVar2) {
              pSVar5 = System_Int32__ToString(&iStack_54,(MethodInfo *)0x0);
              pSVar5 = System_String__Concat_52f0320("\nError at round ",pSVar5,(MethodInfo *)0x0);
              if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
              }
              System_Console__WriteLine_550ccf0(pSVar5,(MethodInfo *)0x0);
              pSVar5 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                                 (__this_00,(__this_00->klass->vtable)._3_ToString.method);
              pSVar5 = System_String__Concat_52f0320(pSVar5,"\n",(MethodInfo *)0x0);
              if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
              }
              System_Console__WriteLine_550ccf0(pSVar5,(MethodInfo *)0x0);
              return;
            }
            if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
            }
            System_Console__WriteLine_550ccf0(" <PASSED>.",(MethodInfo *)0x0);
            iStack_54 = iStack_54 + 1;
          } while (iStack_54 < iStack_50);
        }
        return;
      }
    }
  }
label_0579d769:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$RSATest2
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__RSATest2 (int32_t rounds, const MethodInfo* method);
// 0x579d770
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579d8fa: cmp byte ptr [rip + 0x1da713e], 0
// asm:   0x579d901: jne 0x579d916
// asm:   0x579daed: nop dword ptr [rax]
// asm:   0x579db2c: nop dword ptr [rax]
// asm:   0x579dba1: jmp 0x579dbc1
// asm:   0x579dbb0: movzx r14d, r14b
// asm:   0x579dbb4: inc rbp
// asm:   0x579dbb7: cmp rbp, 0x40
// asm:   0x579dbed: nop dword ptr [rax]
// asm:   0x579dd25: jmp 0x579d916

void Photon_SocketServer_Numeric_BigInteger__RSATest2(int32_t rounds,MethodInfo *method)

{
  uint8_t uVar1;
  bool bVar2;
  System_Random_o *__this;
  System_Byte_array *inData;
  System_Byte_array *inData_00;
  System_Byte_array *inData_01;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar3;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar4;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar6;
  System_String_o *pSVar7;
  ulong uVar8;
  System_String_o **in_RCX;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *method_05;
  MethodInfo *method_06;
  MethodInfo *method_07;
  MethodInfo *method_08;
  MethodInfo *method_09;
  MethodInfo *method_10;
  MethodInfo *method_11;
  MethodInfo *method_12;
  MethodInfo *method_13;
  MethodInfo *method_14;
  ulong uVar9;
  int inLen;
  double dVar10;
  int32_t iStack_58;
  int32_t iStack_54;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_50;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_48;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_40;
  Photon_SocketServer_Numeric_BigInteger_o *pPStack_38;
  
  iStack_54 = rounds;
  if (Il2CppMethodInitialized_07544a6e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Console);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_1C59D529081415FBF853112CA22696E6E2909DC7131A9778E6D29D65EF51B9BB
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_364BB9909344098EBFEC9D6590CE0E1C0DA480431594FDA19BF8DA05C37A8BFE
              );
    il2cpp_codegen_initialize_runtime_metadata(&"\n");
    il2cpp_codegen_initialize_runtime_metadata(&"Round = ");
    il2cpp_codegen_initialize_runtime_metadata(&"\nError at round ");
    il2cpp_codegen_initialize_runtime_metadata(&"\nn =\n");
    il2cpp_codegen_initialize_runtime_metadata(&" <PASSED>.");
    il2cpp_codegen_initialize_runtime_metadata(&"\ne =\n");
    il2cpp_codegen_initialize_runtime_metadata(&"\nd =\n");
    Il2CppMethodInitialized_07544a6e = '\x01';
  }
  iStack_58 = 0;
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  inData = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  inData_00 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)inData_00,
             FieldRva_PrivateImplementationDetails_364BB9909344098EBFEC9D6590CE0E1C0DA480431594FDA19BF8DA05C37A8BFE
             ,(MethodInfo *)0x0);
  inData_01 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x40);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)inData_01,
             FieldRva_PrivateImplementationDetails_1C59D529081415FBF853112CA22696E6E2909DC7131A9778E6D29D65EF51B9BB
             ,(MethodInfo *)0x0);
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_56931d0(pPVar3,inData_00,method_00);
  pPVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_56931d0(pPVar4,inData_01,method_01);
  if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  }
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar5,1,method_02);
  pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar3,pPVar5,method_03);
  if (Il2CppMethodInitialized_07544a3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    Il2CppMethodInitialized_07544a3f = '\x01';
  }
  pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar6,1,method_04);
  pPVar6 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(pPVar4,pPVar6,method_05);
  pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar5,pPVar6,method_06);
  pPVar3 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar3,pPVar4,method_07);
  iStack_58 = 0;
  if (iStack_54 < 1) {
    return;
  }
  if (pPVar5 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    if (pPVar3 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
      pPVar3 = Photon_SocketServer_Numeric_BigInteger__genCoPrime(pPVar5,0x200,__this,(MethodInfo *)in_RCX);
      if (pPVar3 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
        pPVar4 = Photon_SocketServer_Numeric_BigInteger__modInverse(pPVar3,pPVar5,method_12);
        pSVar7 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar3,10,method_13);
        pSVar7 = System_String__Concat_52f0320("\ne =\n",pSVar7,(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
        if (pPVar4 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
          pSVar7 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar4,10,method_14);
          pSVar7 = System_String__Concat_52f0320("\nd =\n",pSVar7,(MethodInfo *)0x0);
          System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
          ThrowNullReferenceException();
        }
      }
    }
    else {
      pPStack_50 = pPVar3;
      pPStack_48 = pPVar5;
      while (pPVar4 = pPStack_48, pPVar3 = pPStack_50,
            pPVar5 = Photon_SocketServer_Numeric_BigInteger__genCoPrime
                               (pPStack_48,0x200,__this,(MethodInfo *)in_RCX),
            pPVar5 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
        pPVar4 = Photon_SocketServer_Numeric_BigInteger__modInverse(pPVar5,pPVar4,method_08);
        pPStack_38 = pPVar5;
        pSVar7 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar5,10,method_09);
        pSVar7 = System_String__Concat_52f0320("\ne =\n",pSVar7,(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
        if (pPVar4 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
        pSVar7 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar4,10,method_10);
        pSVar7 = System_String__Concat_52f0320("\nd =\n",pSVar7,(MethodInfo *)0x0);
        System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
        pSVar7 = Photon_SocketServer_Numeric_BigInteger__ToString_5696510(pPVar3,10,method_11);
        pSVar7 = System_String__Concat_5301f10
                           ("\nn =\n",pSVar7,"\n",(MethodInfo *)0x0);
        System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
        if (__this == (System_Random_o *)0x0) break;
        do {
          dVar10 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                             (__this,(__this->klass->vtable)._8_NextDouble.method);
          inLen = (int)(dVar10 * 65.0);
        } while (inLen == 0);
        pPStack_40 = pPVar4;
        if (inData == (System_Byte_array *)0x0) {
          if (0 < inLen) {
            (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                      (__this,(__this->klass->vtable)._8_NextDouble.method);
            ThrowNullReferenceException();
          }
          break;
        }
        uVar9 = 0;
        bVar2 = false;
        do {
          if ((long)uVar9 < (long)inLen) {
            dVar10 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                               (__this,(__this->klass->vtable)._8_NextDouble.method);
            uVar8 = (ulong)(uint)inData->max_length;
            if (uVar8 <= uVar9) goto label_0579ddc2;
            uVar1 = (uint8_t)(int)(dVar10 * 256.0);
          }
          else {
            uVar8 = (ulong)(uint)inData->max_length;
            if (uVar8 <= uVar9) goto label_0579ddc2;
            uVar1 = 0;
          }
          pPVar3 = pPStack_50;
          inData->m_Items[uVar9] = uVar1;
          if (uVar8 <= uVar9) goto label_0579ddc2;
          if (uVar1 != 0) {
            bVar2 = true;
          }
          uVar9 = uVar9 + 1;
        } while ((uVar9 != 0x40) || (uVar9 = 0, !bVar2));
        if (uVar8 == 0) {
label_0579ddc2:
          ThrowIndexOutOfRangeException();
        }
        uVar1 = inData->m_Items[0];
        while (uVar1 == 0) {
          dVar10 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                             (__this,(__this->klass->vtable)._8_NextDouble.method);
          if ((int)inData->max_length == 0) goto label_0579ddc2;
          uVar1 = (uint8_t)(int)(dVar10 * 256.0);
          inData->m_Items[0] = uVar1;
        }
        pSVar7 = System_Int32__ToString(&iStack_58,(MethodInfo *)0x0);
        in_RCX = &"Round = ";
        pSVar7 = System_String__Concat_52f0320("Round = ",pSVar7,(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__Write(pSVar7,(MethodInfo *)0x0);
        pPVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Photon_SocketServer_Numeric_BigInteger___ctor_5693470(pPVar4,inData,inLen,(MethodInfo *)in_RCX);
        if ((pPVar4 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) ||
           (pPVar5 = Photon_SocketServer_Numeric_BigInteger__ModPow
                               (pPVar4,pPStack_38,pPVar3,(MethodInfo *)in_RCX),
           pPVar5 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0)) break;
        pPVar3 = Photon_SocketServer_Numeric_BigInteger__ModPow(pPVar5,pPStack_40,pPVar3,(MethodInfo *)in_RCX)
        ;
        if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        }
        if (pPVar3 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) break;
        bVar2 = (*(pPVar3->klass->vtable)._0_Equals.methodPtr)
                          (pPVar3,(Il2CppObject *)pPVar4,(pPVar3->klass->vtable)._0_Equals.method);
        if (!bVar2) {
          pSVar7 = System_Int32__ToString(&iStack_58,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat_52f0320("\nError at round ",pSVar7,(MethodInfo *)0x0);
          if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
          }
          System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
          pSVar7 = (*(pPVar4->klass->vtable)._3_ToString.methodPtr)
                             (pPVar4,(pPVar4->klass->vtable)._3_ToString.method);
          pSVar7 = System_String__Concat_52f0320(pSVar7,"\n",(MethodInfo *)0x0);
          if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
          }
          System_Console__WriteLine_550ccf0(pSVar7,(MethodInfo *)0x0);
          return;
        }
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(" <PASSED>.",(MethodInfo *)0x0);
        iStack_58 = iStack_58 + 1;
        if (iStack_54 <= iStack_58) {
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$SqrtTest
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__SqrtTest (int32_t rounds, const MethodInfo* method);
// 0x579de90
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579e088: cmp byte ptr [rip + 0x1da69b0], 0
// asm:   0x579e08f: jne 0x579e0a0
// asm:   0x579e1c2: jmp 0x579e0a0

void Photon_SocketServer_Numeric_BigInteger__SqrtTest(int32_t rounds,MethodInfo *method)

{
  bool bVar1;
  System_Random_o *__this;
  System_String_o *pSVar2;
  Photon_SocketServer_Numeric_BigInteger_o *__this_00;
  System_UInt32_array *pSVar3;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar4;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar5;
  Photon_SocketServer_Numeric_BigInteger_o *__this_01;
  System_String_o **method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *method_05;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar6;
  uint bits;
  double dVar7;
  int32_t iStack_40;
  int32_t iStack_3c;
  System_Random_o *pSStack_38;
  
  iStack_3c = rounds;
  if (Il2CppMethodInitialized_07544a6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Console);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata(&"\n");
    il2cpp_codegen_initialize_runtime_metadata(&"Round = ");
    il2cpp_codegen_initialize_runtime_metadata(&"\nError at round ");
    il2cpp_codegen_initialize_runtime_metadata(&" <PASSED>.");
    Il2CppMethodInitialized_07544a6f = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  iStack_40 = 0;
  if (0 < iStack_3c) {
    if (__this == (System_Random_o *)0x0) {
label_0579e25a:
      ThrowNullReferenceException();
    }
    pSStack_38 = __this;
    do {
      do {
        dVar7 = (*(__this->klass->vtable)._8_NextDouble.methodPtr)
                          (__this,(__this->klass->vtable)._8_NextDouble.method);
        bits = (uint)(dVar7 * 1024.0);
      } while (bits == 0);
      pSVar2 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
      method_00 = &"Round = ";
      pSVar2 = System_String__Concat_52f0320("Round = ",pSVar2,(MethodInfo *)0x0);
      if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
      }
      System_Console__Write(pSVar2,(MethodInfo *)0x0);
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      if (Il2CppMethodInitialized_07544a35 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
        Il2CppMethodInitialized_07544a35 = '\x01';
      }
      (__this_00->fields).data = (System_UInt32_array *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this_00->fields).data);
      System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
      pSVar3 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x46);
      (__this_00->fields).data = pSVar3;
      Il2CppCodeGenWriteBarrier(&(__this_00->fields).data);
      (__this_00->fields).dataLength = 1;
      pMVar6 = (MethodInfo *)(ulong)bits;
      Photon_SocketServer_Numeric_BigInteger__genRandomBits(__this_00,bits,__this,(MethodInfo *)method_00);
      pPVar4 = Photon_SocketServer_Numeric_BigInteger__sqrt(__this_00,pMVar6);
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar5,1,method_01);
      pPVar5 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar4,pPVar5,method_02);
      if (Il2CppMethodInitialized_07544a3f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a3f = '\x01';
      }
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      Photon_SocketServer_Numeric_BigInteger___ctor_5692150(__this_01,1,method_03);
      pPVar4 = Photon_SocketServer_Numeric_BigInteger__op_Addition(pPVar4,__this_01,method_04);
      pPVar4 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(pPVar5,pPVar4,method_05);
      if (Il2CppMethodInitialized_07544a4c == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        Il2CppMethodInitialized_07544a4c = '\x01';
      }
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
      }
      __this = pSStack_38;
      if (pPVar4 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579e25a;
      bVar1 = (*(pPVar4->klass->vtable)._0_Equals.methodPtr)
                        (pPVar4,(Il2CppObject *)__this_00,(pPVar4->klass->vtable)._0_Equals.method);
      if (bVar1) {
label_0579e1c7:
        pSVar2 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
        pSVar2 = System_String__Concat_52f0320("\nError at round ",pSVar2,(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar2,(MethodInfo *)0x0);
        pSVar2 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._3_ToString.method);
        pSVar2 = System_String__Concat_52f0320(pSVar2,"\n",(MethodInfo *)0x0);
        if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
        }
        System_Console__WriteLine_550ccf0(pSVar2,(MethodInfo *)0x0);
        return;
      }
      pMVar6 = extraout_RDX;
      if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
        pMVar6 = extraout_RDX_00;
      }
      bVar1 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(pPVar4,__this_00,pMVar6);
      if (bVar1) goto label_0579e1c7;
      if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
      }
      System_Console__WriteLine_550ccf0(" <PASSED>.",(MethodInfo *)0x0);
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < iStack_3c);
  }
  return;
}


// Photon.SocketServer.Numeric.BigInteger$$Main
// il2cpp: void Photon_SocketServer_Numeric_BigInteger__Main (System_String_array* args, const MethodInfo* method);
// 0x579e260

void Photon_SocketServer_Numeric_BigInteger__Main(System_String_array *args,MethodInfo *method)

{
  int32_t iVar1;
  bool bVar2;
  Il2CppObject *array;
  Photon_SocketServer_Numeric_BigInteger_o *pPVar3;
  System_String_o *pSVar4;
  System_Random_o *__this;
  System_String_o *str1;
  System_String_o **method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *method_05;
  int iVar5;
  MethodInfo *pMVar6;
  int iVar7;
  bool bStack_41;
  int32_t iStack_40;
  int32_t iStack_3c;
  System_Byte_array *pSStack_38;
  
  if (Il2CppMethodInitialized_07544a70 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Console);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_573EAD3B1C3E9D9EAE4FEA52F2F4B4FF4E05C3A47F126655D66867547AAD96D6
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_C06E2A4B592787D6DD076FCE44AD1518B3E742726EE0690FA60EE59E1BD25823
              );
    il2cpp_codegen_initialize_runtime_metadata(&"\n");
    il2cpp_codegen_initialize_runtime_metadata(&"SolovayStrassenTest(5) = ");
    il2cpp_codegen_initialize_runtime_metadata(&"isProbablePrime() = ");
    il2cpp_codegen_initialize_runtime_metadata(&"\n\nPrimality testing for\n");
    il2cpp_codegen_initialize_runtime_metadata(&"\nCount = ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"RabinMillerTest(5) = ");
    il2cpp_codegen_initialize_runtime_metadata(&"List of primes < 2000\n---------------------");
    il2cpp_codegen_initialize_runtime_metadata(&"FermatLittleTest(5) = ");
    il2cpp_codegen_initialize_runtime_metadata(&"\nGenerating 512-bits random pseudoprime. . .");
    Il2CppMethodInitialized_07544a70 = '\x01';
  }
  bStack_41 = false;
  pSStack_38 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x41);
  iVar5 = 0;
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSStack_38,
             FieldRva_PrivateImplementationDetails_C06E2A4B592787D6DD076FCE44AD1518B3E742726EE0690FA60EE59E1BD25823
             ,(MethodInfo *)0x0);
  array = SZArrayNew(TypeInfo_byte_array,0x41);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_573EAD3B1C3E9D9EAE4FEA52F2F4B4FF4E05C3A47F126655D66867547AAD96D6
             ,(MethodInfo *)0x0);
  if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
  }
  System_Console__WriteLine_550ccf0("List of primes < 2000\n---------------------",(MethodInfo *)0x0);
  iStack_3c = 0;
  iStack_40 = 0;
  iVar7 = 100;
  do {
    if (iVar7 <= iStack_40) {
      if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
      }
      System_Console__WriteLine((MethodInfo *)0x0);
      iVar7 = iVar7 + 100;
    }
    iVar1 = iStack_40;
    pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    pMVar6 = (MethodInfo *)(long)-iVar1;
    Photon_SocketServer_Numeric_BigInteger___ctor_5692150(pPVar3,(int64_t)pMVar6,method_01);
    if (pPVar3 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) goto label_0579e714;
    bVar2 = Photon_SocketServer_Numeric_BigInteger__isProbablePrime_569aea0(pPVar3,pMVar6);
    if (bVar2) {
      pSVar4 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_52f0320(pSVar4,", ",(MethodInfo *)0x0);
      if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
      }
      System_Console__Write(pSVar4,(MethodInfo *)0x0);
      iVar5 = iVar5 + 1;
      iStack_3c = iVar5;
    }
    iStack_40 = iStack_40 + 1;
  } while (iStack_40 < 2000);
  pSVar4 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat_52f0320("\nCount = ",pSVar4,(MethodInfo *)0x0);
  if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
  }
  System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
  Photon_SocketServer_Numeric_BigInteger___ctor_56931d0(pPVar3,pSStack_38,method_02);
  if (pPVar3 != (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
    pSVar4 = (*(pPVar3->klass->vtable)._3_ToString.methodPtr)
                       (pPVar3,(pPVar3->klass->vtable)._3_ToString.method);
    pSVar4 = System_String__Concat_5301f10
                       ("\n\nPrimality testing for\n",pSVar4,"\n",(MethodInfo *)0x0);
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    bStack_41 = Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest(pPVar3,5,method_03);
    if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075566f0);
    }
    pSVar4 = System_Boolean__ToString(&bStack_41,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("SolovayStrassenTest(5) = ",pSVar4,(MethodInfo *)0x0);
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    bStack_41 = Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(pPVar3,5,method_04);
    pSVar4 = System_Boolean__ToString(&bStack_41,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("RabinMillerTest(5) = ",pSVar4,(MethodInfo *)0x0);
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    bStack_41 = Photon_SocketServer_Numeric_BigInteger__FermatLittleTest(pPVar3,5,method_05);
    pSVar4 = System_Boolean__ToString(&bStack_41,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("FermatLittleTest(5) = ",pSVar4,(MethodInfo *)0x0);
    pMVar6 = (MethodInfo *)0x0;
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    bStack_41 = Photon_SocketServer_Numeric_BigInteger__isProbablePrime_569aea0(pPVar3,pMVar6);
    pSVar4 = System_Boolean__ToString(&bStack_41,(MethodInfo *)0x0);
    method_00 = &"isProbablePrime() = ";
    pSVar4 = System_String__Concat_52f0320("isProbablePrime() = ",pSVar4,(MethodInfo *)0x0);
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    System_Console__Write("\nGenerating 512-bits random pseudoprime. . .",(MethodInfo *)0x0);
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
    System_Random___ctor(__this,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_SocketServer_Numeric_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    }
    pPVar3 = Photon_SocketServer_Numeric_BigInteger__genPseudoPrime(0x200,5,__this,(MethodInfo *)method_00);
    pSVar4 = "\n";
    if (pPVar3 == (Photon_SocketServer_Numeric_BigInteger_o *)0x0) {
      str1 = (System_String_o *)0x0;
    }
    else {
      str1 = (*(pPVar3->klass->vtable)._3_ToString.methodPtr)
                       (pPVar3,(pPVar3->klass->vtable)._3_ToString.method);
    }
    pSVar4 = System_String__Concat_52f0320(pSVar4,str1,(MethodInfo *)0x0);
    if ((TypeInfo_System_Console->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Console);
    }
    System_Console__WriteLine_550ccf0(pSVar4,(MethodInfo *)0x0);
    return;
  }
label_0579e714:
  ThrowNullReferenceException();
}


// Photon.SocketServer.Numeric.BigInteger$$.cctor
// il2cpp: void Photon_SocketServer_Numeric_BigInteger___cctor (const MethodInfo* method);
// 0x579e720

void Photon_SocketServer_Numeric_BigInteger___cctor(MethodInfo *method)

{
  System_Int32_array *array;
  
  if (Il2CppMethodInitialized_07544a71 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Numeric_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_AE7403CB8E1F18EE4BC7F393E29CEC17BD61C7113E81F786B632AF02ED952080
              );
    Il2CppMethodInitialized_07544a71 = '\x01';
  }
  array = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,0x12f);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_AE7403CB8E1F18EE4BC7F393E29CEC17BD61C7113E81F786B632AF02ED952080
             ,(MethodInfo *)0x0);
  TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000 = array;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_SocketServer_Numeric_BigInteger->static_fields->primesBelow2000);
  return;
}


