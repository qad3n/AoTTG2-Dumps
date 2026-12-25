// Type: Photon.SocketServer.Security.DiffieHellmanCryptoProvider
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/Photon.SocketServer.Security/DiffieHellmanCryptoProvider.cs
// Prior real C# source: none
// --------------------------------

// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.ctor
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, const MethodInfo* method);
// 0x5791110

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,MethodInfo *method)

{
  MethodInfo *method_00;
  MethodInfo *method_01;
  System_Numerics_BigInteger_o SVar1;
  System_Numerics_BigInteger_Fields local_28;
  
  if (Il2CppMethodInitialized_07544a27 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_OakleyGroups);
    Il2CppMethodInitialized_07544a27 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_SocketServer_Security_OakleyGroups->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Security_OakleyGroups);
  }
  local_28._sign = 0;
  local_28._4_4_ = 0;
  local_28._bits = (System_UInt32_array *)0x0;
  System_Numerics_BigInteger___ctor_5f76c20
            ((System_Numerics_BigInteger_o *)&local_28,
             TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields->OakleyPrime768,
             (MethodInfo *)0x0);
  (__this->fields).prime.fields._sign = local_28._sign;
  *(undefined4 *)&(__this->fields).prime.fields.field_0x4 = local_28._4_4_;
  (__this->fields).prime.fields._bits = local_28._bits;
  Il2CppCodeGenWriteBarrier(&(__this->fields).prime.fields._bits);
  SVar1 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__GenerateRandomSecret
                    (__this,0xa0,method_00);
  (__this->fields).secret.fields._sign = SVar1.fields._sign;
  (__this->fields).secret.fields._bits = SVar1.fields._bits;
  method_01 = (MethodInfo *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).secret.fields._bits);
  SVar1 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey(__this,method_01);
  (__this->fields).publicKey.fields._sign = SVar1.fields._sign;
  (__this->fields).publicKey.fields._bits = SVar1.fields._bits;
  Il2CppCodeGenWriteBarrier(&(__this->fields).publicKey.fields._bits);
  return;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.ctor
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* cryptoKey, const MethodInfo* method);
// 0x5791430

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor_5691430
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,
               System_Byte_array *cryptoKey,MethodInfo *method)

{
  System_Security_Cryptography_Rijndael_o **targetAddress;
  System_Security_Cryptography_Rijndael_o *pSVar1;
  System_Byte_array *pSVar2;
  
  if (Il2CppMethodInitialized_07544a28 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Security_Cryptography_RijndaelManaged);
    Il2CppMethodInitialized_07544a28 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_Security_Cryptography_Rijndael_o *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Security_Cryptography_RijndaelManaged);
  System_Security_Cryptography_RijndaelManaged___ctor
            ((System_Security_Cryptography_RijndaelManaged_o *)pSVar1,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).crypto;
  (__this->fields).crypto = pSVar1;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pSVar1 = (__this->fields).crypto;
  if (pSVar1 != (System_Security_Cryptography_Rijndael_o *)0x0) {
    (*(pSVar1->klass->vtable)._13_set_Key.methodPtr)
              (pSVar1,cryptoKey,(pSVar1->klass->vtable)._13_set_Key.method);
    pSVar1 = *targetAddress;
    pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x10);
    if (pSVar1 != (System_Security_Cryptography_Rijndael_o *)0x0) {
      (*(pSVar1->klass->vtable)._11_set_IV.methodPtr)(pSVar1,pSVar2,(pSVar1->klass->vtable)._11_set_IV.method)
      ;
      pSVar1 = *targetAddress;
      if (pSVar1 != (System_Security_Cryptography_Rijndael_o *)0x0) {
        (*(pSVar1->klass->vtable)._21_set_Padding.methodPtr)
                  (pSVar1,2,(pSVar1->klass->vtable)._21_set_Padding.method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$get_IsInitialized
// il2cpp: bool Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_IsInitialized (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, const MethodInfo* method);
// 0x5791520

bool Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_IsInitialized
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,MethodInfo *method)

{
  return (__this->fields).crypto != (System_Security_Cryptography_Rijndael_o *)0x0;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$get_PublicKey
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_PublicKey (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, const MethodInfo* method);
// 0x5791530

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_PublicKey
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  MethodInfo *method_00;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this_00;
  System_Numerics_BigInteger_o local_18;
  
  if (Il2CppMethodInitialized_07544a29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    Il2CppMethodInitialized_07544a29 = '\x01';
  }
  local_18.fields._0_8_ = *(undefined8 *)&(__this->fields).publicKey.fields;
  local_18.fields._bits = (__this->fields).publicKey.fields._bits;
  if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
  }
  __this_00 = (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *)&local_18;
  pSVar1 = System_Numerics_BigInteger__ToByteArray(&local_18,(MethodInfo *)0x0);
  pSVar1 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray
                     (__this_00,pSVar1,method_00);
  return pSVar1;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$DeriveSharedKey
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__DeriveSharedKey (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* otherPartyPublicKey, const MethodInfo* method);
// 0x5791620
// eh: try 0x57917b3..0x57918e6 -> pad 0x57918ee (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5791908..0x579190d -> pad 0x5791923 cleanup
// eh: try 0x5791926..0x5791930 -> pad 0x5791938 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57918e6: mov rdi, r15
// asm:   0x57918e9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57918ee: jmp 0x57918f0
// asm:   0x57918f0: mov rbx, rax
// asm:   0x57918f3: cmp edx, 1
// asm:   0x57918f6: jne 0x5791926
// asm:   0x57918f8: mov rdi, rbx
// asm:   0x57918fb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5791900: mov r15, qword ptr [rax]
// asm:   0x5791903: mov qword ptr [rsp + 0x28], r15
// asm:   0x5791908: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x579190d: xor r14d, r14d
// asm:   0x5791910: mov rbx, qword ptr [rsp + 8]
// asm:   0x5791915: test rbx, rbx
// asm:   0x5791918: jne 0x57917ca
// asm:   0x579191e: jmp 0x5791826
// asm:   0x5791923: mov rbx, rax
// asm:   0x5791926: lea rdi, [rsp + 0x28]
// asm:   0x579192b: call 0x2fca1a0  ; il2cpp_runtime_helper_02fca1a0()
// asm:   0x5791930: mov rdi, rbx
// asm:   0x5791933: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5791938: mov rdi, rax
// asm:   0x579193b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__DeriveSharedKey
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,
               System_Byte_array *otherPartyPublicKey,MethodInfo *method)

{
  System_Byte_array **targetAddress;
  System_Security_Cryptography_Rijndael_o **targetAddress_00;
  uint uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  System_UInt32_array *pSVar4;
  System_Security_Cryptography_SHA256Managed_c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  undefined8 uVar7;
  System_Byte_array *pSVar8;
  System_Security_Cryptography_SHA256Managed_o *pSVar9;
  VirtualInvokeData *pVVar10;
  System_Security_Cryptography_Rijndael_o *pSVar11;
  ulong uVar12;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  System_UInt32_array *pSVar13;
  System_Security_Cryptography_SHA256Managed_c **__this_00;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this_01;
  long lVar14;
  System_Numerics_BigInteger_o SVar15;
  System_Numerics_BigInteger_o modulus;
  System_Numerics_BigInteger_o value;
  System_Security_Cryptography_SHA256Managed_o *pSStack_70;
  System_Numerics_BigInteger_o SStack_68;
  System_UInt32_array *pSStack_58;
  undefined8 uStack_50;
  System_Security_Cryptography_SHA256Managed_o **ppSStack_48;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_c *pPStack_40;
  System_UInt32_array *pSStack_38;
  
  __this_00 = (System_Security_Cryptography_SHA256Managed_c **)__this;
  if (Il2CppMethodInitialized_07544a2a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Security_Cryptography_RijndaelManaged);
    __this_00 = &TypeInfo_System_Security_Cryptography_SHA256Managed;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Security_Cryptography_SHA256Managed);
    Il2CppMethodInitialized_07544a2a = '\x01';
    method = extraout_RDX;
  }
  SStack_68.fields._0_8_ = 0;
  SStack_68.fields._bits = (System_UInt32_array *)0x0;
  pPStack_40 = (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_c *)0x0;
  pSVar8 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray
                     ((Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *)__this_00,
                      otherPartyPublicKey,method);
  if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
  }
  System_Numerics_BigInteger___ctor_5f76c20(&SStack_68,pSVar8,(MethodInfo *)0x0);
  pSVar13 = SStack_68.fields._bits;
  uVar7 = SStack_68.fields._0_8_;
  if (Il2CppMethodInitialized_07544a31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    Il2CppMethodInitialized_07544a31 = '\x01';
  }
  uVar1 = (__this->fields).secret.fields._sign;
  pSVar3 = (__this->fields).secret.fields._bits;
  uVar2 = (__this->fields).prime.fields._sign;
  pSVar4 = (__this->fields).prime.fields._bits;
  if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    pSStack_58 = pSVar13;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
    pSVar13 = pSStack_58;
  }
  value.fields._sign = (int32_t)uVar7;
  value.fields._4_4_ = 0;
  SVar15.fields._4_4_ = 0;
  SVar15.fields._sign = uVar1;
  modulus.fields._4_4_ = 0;
  modulus.fields._sign = uVar2;
  SVar15.fields._bits = pSVar3;
  modulus.fields._bits = pSVar4;
  value.fields._bits = pSVar13;
  SVar15 = System_Numerics_BigInteger__ModPow(value,SVar15,modulus,(MethodInfo *)0x0);
  pSStack_38 = SVar15.fields._bits;
  pPStack_40 = (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_c *)
               CONCAT44(pPStack_40._4_4_,SVar15.fields._sign);
  __this_01 = (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *)&pPStack_40;
  pSVar8 = System_Numerics_BigInteger__ToByteArray
                     ((System_Numerics_BigInteger_o *)__this_01,(MethodInfo *)0x0);
  pSVar8 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray
                     (__this_01,pSVar8,method_00);
  targetAddress = &(__this->fields).sharedKey;
  (__this->fields).sharedKey = pSVar8;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pSVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Security_Cryptography_SHA256Managed);
  System_Security_Cryptography_SHA256Managed___ctor(pSVar9,(MethodInfo *)0x0);
  uStack_50 = 0;
  ppSStack_48 = &pSStack_70;
  pSStack_70 = pSVar9;
  if (pSVar9 == (System_Security_Cryptography_SHA256Managed_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar8 = System_Security_Cryptography_HashAlgorithm__ComputeHash
                     ((System_Security_Cryptography_HashAlgorithm_o *)pSVar9,*targetAddress,(MethodInfo *)0x0)
  ;
  pSVar9 = pSStack_70;
  if (pSStack_70 != (System_Security_Cryptography_SHA256Managed_o *)0x0) {
    pSVar5 = pSStack_70->klass;
    uVar12 = (ulong)(pSVar5->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar6->interfaceType + lVar14) == TypeInfo_System_IDisposable)
        {
          pVVar10 = (VirtualInvokeData *)
                    (&(pSVar5->vtable)._0_Equals + *(int *)((long)&pIVar6->offset + lVar14));
          goto label_0579181d;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar12 * 0x10 != lVar14);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pSStack_70,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0579181d:
    (*pVVar10->methodPtr)((Il2CppObject *)pSVar9,pVVar10->method);
  }
  pSVar11 = (System_Security_Cryptography_Rijndael_o *)
            il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Security_Cryptography_RijndaelManaged);
  System_Security_Cryptography_RijndaelManaged___ctor
            ((System_Security_Cryptography_RijndaelManaged_o *)pSVar11,(MethodInfo *)0x0);
  targetAddress_00 = &(__this->fields).crypto;
  (__this->fields).crypto = pSVar11;
  Il2CppCodeGenWriteBarrier(targetAddress_00);
  pSVar11 = (__this->fields).crypto;
  if (pSVar11 != (System_Security_Cryptography_Rijndael_o *)0x0) {
    (*(pSVar11->klass->vtable)._13_set_Key.methodPtr)
              (pSVar11,pSVar8,(pSVar11->klass->vtable)._13_set_Key.method);
    pSVar11 = *targetAddress_00;
    pSVar8 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x10);
    if (pSVar11 != (System_Security_Cryptography_Rijndael_o *)0x0) {
      (*(pSVar11->klass->vtable)._11_set_IV.methodPtr)
                (pSVar11,pSVar8,(pSVar11->klass->vtable)._11_set_IV.method);
      pSVar11 = *targetAddress_00;
      if (pSVar11 != (System_Security_Cryptography_Rijndael_o *)0x0) {
        (*(pSVar11->klass->vtable)._21_set_Padding.methodPtr)
                  (pSVar11,2,(pSVar11->klass->vtable)._21_set_Padding.method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$PhotonBigIntArrayToMsBigIntArray
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* array, const MethodInfo* method);
// 0x5791940

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *array,
          MethodInfo *method)

{
  int iVar1;
  System_Byte_array *dst;
  
  if (Il2CppMethodInitialized_07544a2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544a2b = '\x01';
  }
  System_Array__Reverse((System_Array_o *)array,(MethodInfo *)0x0);
  if (array == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)array->max_length;
  if (iVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  dst = array;
  if ((char)array->m_Items[iVar1 + -1] < '\0') {
    dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,iVar1 + 1);
    System_Buffer__BlockCopy
              ((System_Array_o *)array,0,(System_Array_o *)dst,0,(int32_t)array->max_length,(MethodInfo *)0x0)
    ;
  }
  return dst;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$MsBigIntArrayToPhotonBigIntArray
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* array, const MethodInfo* method);
// 0x5791590

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *array,
          MethodInfo *method)

{
  int iVar1;
  System_Byte_array *dst;
  
  if (Il2CppMethodInitialized_07544a2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544a2c = '\x01';
  }
  System_Array__Reverse((System_Array_o *)array,(MethodInfo *)0x0);
  if (array == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)array->max_length;
  if (iVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  dst = array;
  if (array->m_Items[0] == 0) {
    dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,iVar1 - 1);
    System_Buffer__BlockCopy
              ((System_Array_o *)array,1,(System_Array_o *)dst,0,(int)array->max_length + -1,(MethodInfo *)0x0
              );
  }
  return dst;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Encrypt
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* data, const MethodInfo* method);
// 0x5791a60

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *data,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  MethodInfo *in_R8;
  
  if (data == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt_5691a80
                     (__this,data,0,(int32_t)data->max_length,in_R8);
  return pSVar1;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Encrypt
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* data, int32_t offset, int32_t count, const MethodInfo* method);
// 0x5791a80
// eh: try 0x5791b3f..0x5791c15 -> pad 0x5791c1f (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5791c37..0x5791c3c -> pad 0x5791c4e cleanup
// eh: try 0x5791c51..0x5791c5b -> pad 0x5791c63 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5791c15: mov rdi, r14
// asm:   0x5791c18: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5791c1d: jmp 0x5791c1f
// asm:   0x5791c1f: mov rbx, rax
// asm:   0x5791c22: cmp edx, 1
// asm:   0x5791c25: jne 0x5791c51
// asm:   0x5791c27: mov rdi, rbx
// asm:   0x5791c2a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5791c2f: mov r14, qword ptr [rax]
// asm:   0x5791c32: mov qword ptr [rsp + 0x10], r14
// asm:   0x5791c37: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5791c3c: xor ebp, ebp
// asm:   0x5791c3e: mov rbx, qword ptr [rsp + 8]
// asm:   0x5791c43: test rbx, rbx
// asm:   0x5791c46: jne 0x5791b8c
// asm:   0x5791c4c: jmp 0x5791bf6
// asm:   0x5791c4e: mov rbx, rax
// asm:   0x5791c51: lea rdi, [rsp + 0x10]
// asm:   0x5791c56: call 0x2fca230  ; il2cpp_runtime_helper_02fca230()
// asm:   0x5791c5b: mov rdi, rbx
// asm:   0x5791c5e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5791c63: mov rdi, rax
// asm:   0x5791c66: call 0x2ab61e0  ; __clang_call_terminate()

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt_5691a80
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *data,
          int32_t offset,int32_t count,MethodInfo *method)

{
  System_Security_Cryptography_Rijndael_o *pSVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppObject *pIVar4;
  VirtualInvokeData *pVVar5;
  System_Byte_array *pSVar6;
  ulong uVar7;
  long lVar8;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  Il2CppObject **ppIStack_30;
  
  if (Il2CppMethodInitialized_07544a2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Security_Cryptography_ICryptoTransform);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07544a2d = '\x01';
  }
  pSVar1 = (__this->fields).crypto;
  if (pSVar1 == (System_Security_Cryptography_Rijndael_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar4 = (Il2CppObject *)
           (*(pSVar1->klass->vtable)._22_CreateEncryptor.methodPtr)
                     (pSVar1,(pSVar1->klass->vtable)._22_CreateEncryptor.method);
  uStack_38 = 0;
  ppIStack_30 = &pIStack_40;
  pIStack_40 = pIVar4;
  if (pIVar4 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar2 = pIVar4->klass;
  uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
  if (uVar7 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    lVar8 = 0;
    do {
      if (*(System_Security_Cryptography_ICryptoTransform_c **)((long)&pIVar3->interfaceType + lVar8) ==
          TypeInfo_System_Security_Cryptography_ICryptoTransform) {
        pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 5);
        goto label_05791b6a;
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar4,(Il2CppClass *)TypeInfo_System_Security_Cryptography_ICryptoTransform,5);
label_05791b6a:
  pSVar6 = (*pVVar5->methodPtr)(pIVar4,data,offset,count,pVVar5->method);
  pIVar4 = pIStack_40;
  if (pIStack_40 != (Il2CppObject *)0x0) {
    pIVar2 = pIStack_40->klass;
    uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar3->interfaceType + lVar8) == TypeInfo_System_IDisposable) {
          pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
          goto label_05791bed;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(pIStack_40,(Il2CppClass *)TypeInfo_System_IDisposable,0)
    ;
label_05791bed:
    (*pVVar5->methodPtr)(pIVar4,pVVar5->method);
  }
  return pSVar6;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Decrypt
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* data, const MethodInfo* method);
// 0x5791c70

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *data,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  MethodInfo *in_R8;
  
  if (data == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt_5691c90
                     (__this,data,0,(int32_t)data->max_length,in_R8);
  return pSVar1;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Decrypt
// il2cpp: System_Byte_array* Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Byte_array* data, int32_t offset, int32_t count, const MethodInfo* method);
// 0x5791c90
// eh: try 0x5791d4f..0x5791e25 -> pad 0x5791e2f (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5791e47..0x5791e4c -> pad 0x5791e5e cleanup
// eh: try 0x5791e61..0x5791e6b -> pad 0x5791e73 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5791e25: mov rdi, r14
// asm:   0x5791e28: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5791e2d: jmp 0x5791e2f
// asm:   0x5791e2f: mov rbx, rax
// asm:   0x5791e32: cmp edx, 1
// asm:   0x5791e35: jne 0x5791e61
// asm:   0x5791e37: mov rdi, rbx
// asm:   0x5791e3a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5791e3f: mov r14, qword ptr [rax]
// asm:   0x5791e42: mov qword ptr [rsp + 0x10], r14
// asm:   0x5791e47: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5791e4c: xor ebp, ebp
// asm:   0x5791e4e: mov rbx, qword ptr [rsp + 8]
// asm:   0x5791e53: test rbx, rbx
// asm:   0x5791e56: jne 0x5791d9c
// asm:   0x5791e5c: jmp 0x5791e06
// asm:   0x5791e5e: mov rbx, rax
// asm:   0x5791e61: lea rdi, [rsp + 0x10]
// asm:   0x5791e66: call 0x2fca2c0  ; il2cpp_runtime_helper_02fca2c0()
// asm:   0x5791e6b: mov rdi, rbx
// asm:   0x5791e6e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5791e73: mov rdi, rax
// asm:   0x5791e76: call 0x2ab61e0  ; __clang_call_terminate()

System_Byte_array *
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt_5691c90
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,System_Byte_array *data,
          int32_t offset,int32_t count,MethodInfo *method)

{
  System_Security_Cryptography_Rijndael_o *pSVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppObject *pIVar4;
  VirtualInvokeData *pVVar5;
  System_Byte_array *pSVar6;
  ulong uVar7;
  long lVar8;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  Il2CppObject **ppIStack_30;
  
  if (Il2CppMethodInitialized_07544a2e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Security_Cryptography_ICryptoTransform);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07544a2e = '\x01';
  }
  pSVar1 = (__this->fields).crypto;
  if (pSVar1 == (System_Security_Cryptography_Rijndael_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar4 = (Il2CppObject *)
           (*(pSVar1->klass->vtable)._24_CreateDecryptor.methodPtr)
                     (pSVar1,(pSVar1->klass->vtable)._24_CreateDecryptor.method);
  uStack_38 = 0;
  ppIStack_30 = &pIStack_40;
  pIStack_40 = pIVar4;
  if (pIVar4 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar2 = pIVar4->klass;
  uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
  if (uVar7 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    lVar8 = 0;
    do {
      if (*(System_Security_Cryptography_ICryptoTransform_c **)((long)&pIVar3->interfaceType + lVar8) ==
          TypeInfo_System_Security_Cryptography_ICryptoTransform) {
        pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 5);
        goto label_05791d7a;
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar4,(Il2CppClass *)TypeInfo_System_Security_Cryptography_ICryptoTransform,5);
label_05791d7a:
  pSVar6 = (*pVVar5->methodPtr)(pIVar4,data,offset,count,pVVar5->method);
  pIVar4 = pIStack_40;
  if (pIStack_40 != (Il2CppObject *)0x0) {
    pIVar2 = pIStack_40->klass;
    uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar3->interfaceType + lVar8) == TypeInfo_System_IDisposable) {
          pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
          goto label_05791dfd;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(pIStack_40,(Il2CppClass *)TypeInfo_System_IDisposable,0)
    ;
label_05791dfd:
    (*pVVar5->methodPtr)(pIVar4,pVVar5->method);
  }
  return pSVar6;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Dispose
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, const MethodInfo* method);
// 0x5791e80

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544a2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
    Il2CppMethodInitialized_07544a2f = '\x01';
    uVar1 = (TypeInfo_System_GC->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_System_GC->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
    System_GC__SuppressFinalize((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  System_GC__SuppressFinalize((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$Dispose
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, bool disposing, const MethodInfo* method);
// 0x5791ef0

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose_5691ef0
               (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,bool disposing,
               MethodInfo *method)

{
  return;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$CalculatePublicKey
// il2cpp: System_Numerics_BigInteger_o Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, const MethodInfo* method);
// 0x5791370

System_Numerics_BigInteger_o
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  System_UInt32_array *pSVar4;
  System_UInt32_array *pSVar5;
  System_UInt32_array *pSVar6;
  System_Numerics_BigInteger_Fields SVar7;
  System_Numerics_BigInteger_o exponent;
  System_Numerics_BigInteger_o modulus;
  System_Numerics_BigInteger_o value;
  
  if (Il2CppMethodInitialized_07544a30 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
    Il2CppMethodInitialized_07544a30 = '\x01';
  }
  if ((TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider->_2).cctor_finished_or_no_cctor == 0)
  {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
  }
  uVar1 = (TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider->static_fields->primeRoot).fields
          ._sign;
  pSVar4 = (TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider->static_fields->primeRoot).
           fields._bits;
  uVar2 = (__this->fields).secret.fields._sign;
  pSVar5 = (__this->fields).secret.fields._bits;
  uVar3 = (__this->fields).prime.fields._sign;
  pSVar6 = (__this->fields).prime.fields._bits;
  if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
  }
  value.fields._4_4_ = 0;
  value.fields._sign = uVar1;
  exponent.fields._4_4_ = 0;
  exponent.fields._sign = uVar2;
  modulus.fields._4_4_ = 0;
  modulus.fields._sign = uVar3;
  exponent.fields._bits = pSVar5;
  modulus.fields._bits = pSVar6;
  value.fields._bits = pSVar4;
  SVar7 = (System_Numerics_BigInteger_Fields)
          System_Numerics_BigInteger__ModPow(value,exponent,modulus,(MethodInfo *)0x0);
  return (System_Numerics_BigInteger_o)SVar7;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$CalculateSharedKey
// il2cpp: System_Numerics_BigInteger_o Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculateSharedKey (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, System_Numerics_BigInteger_o otherPartyPublicKey, const MethodInfo* method);
// 0x57919d0

System_Numerics_BigInteger_o
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculateSharedKey
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,
          System_Numerics_BigInteger_o otherPartyPublicKey,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_UInt32_array *pSVar3;
  System_UInt32_array *pSVar4;
  System_Numerics_BigInteger_Fields SVar5;
  System_Numerics_BigInteger_o exponent;
  System_Numerics_BigInteger_o modulus;
  System_Numerics_BigInteger_o value;
  
  if (Il2CppMethodInitialized_07544a31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    Il2CppMethodInitialized_07544a31 = '\x01';
  }
  uVar1 = (__this->fields).secret.fields._sign;
  pSVar3 = (__this->fields).secret.fields._bits;
  uVar2 = (__this->fields).prime.fields._sign;
  pSVar4 = (__this->fields).prime.fields._bits;
  if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
  }
  value.fields._4_4_ = 0;
  value.fields._sign = otherPartyPublicKey.fields._sign;
  exponent.fields._4_4_ = 0;
  exponent.fields._sign = uVar1;
  modulus.fields._4_4_ = 0;
  modulus.fields._sign = uVar2;
  exponent.fields._bits = pSVar3;
  modulus.fields._bits = pSVar4;
  value.fields._bits = otherPartyPublicKey.fields._bits;
  SVar5 = (System_Numerics_BigInteger_Fields)
          System_Numerics_BigInteger__ModPow(value,exponent,modulus,(MethodInfo *)0x0);
  return (System_Numerics_BigInteger_o)SVar5;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$GenerateRandomSecret
// il2cpp: System_Numerics_BigInteger_o Photon_SocketServer_Security_DiffieHellmanCryptoProvider__GenerateRandomSecret (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o* __this, int32_t secretLength, const MethodInfo* method);
// 0x57911d0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5791264: mov r13, rax
// asm:   0x5791267: jmp 0x579128e

System_Numerics_BigInteger_o
Photon_SocketServer_Security_DiffieHellmanCryptoProvider__GenerateRandomSecret
          (Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this,int32_t secretLength,
          MethodInfo *method)

{
  uint uVar1;
  System_UInt32_array *pSVar2;
  undefined8 uVar3;
  System_UInt32_array *pSVar4;
  bool bVar5;
  bool bVar6;
  System_Security_Cryptography_RNGCryptoServiceProvider_o *__this_00;
  System_Byte_array *value;
  int32_t iVar7;
  int iVar8;
  System_Numerics_BigInteger_o SVar9;
  System_Numerics_BigInteger_o SVar10;
  System_Numerics_BigInteger_o right;
  System_Numerics_BigInteger_o right_00;
  System_Numerics_BigInteger_o left;
  System_Numerics_BigInteger_o left_00;
  System_Numerics_BigInteger_o local_58;
  System_Security_Cryptography_RNGCryptoServiceProvider_o *local_40;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *local_38;
  
  local_38 = __this;
  if (Il2CppMethodInitialized_07544a32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Numerics_BigInteger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Security_Cryptography_RNGCryptoServiceProvider);
    Il2CppMethodInitialized_07544a32 = '\x01';
  }
  local_58.fields._0_8_ = 0;
  local_58.fields._bits = (System_UInt32_array *)0x0;
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Security_Cryptography_RNGCryptoServiceProvider);
  System_Security_Cryptography_RNGCryptoServiceProvider___ctor(__this_00,(MethodInfo *)0x0);
  iVar8 = secretLength + 7;
  if (-1 < secretLength) {
    iVar8 = secretLength;
  }
  value = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,iVar8 >> 3);
  local_40 = __this_00;
  if (__this_00 == (System_Security_Cryptography_RNGCryptoServiceProvider_o *)0x0) {
    ThrowNullReferenceException();
  }
  do {
    (*(local_40->klass->vtable)._6_GetBytes.methodPtr)
              (local_40,value,(local_40->klass->vtable)._6_GetBytes.method);
    if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
    }
    System_Numerics_BigInteger___ctor_5f76c20(&local_58,value,(MethodInfo *)0x0);
    pSVar4 = local_58.fields._bits;
    uVar3 = local_58.fields._0_8_;
    uVar1 = (local_38->fields).prime.fields._sign;
    pSVar2 = (local_38->fields).prime.fields._bits;
    bVar5 = true;
    SVar9 = System_Numerics_BigInteger__op_Implicit_5f7a7c0(1,(MethodInfo *)0x0);
    left.fields._4_4_ = 0;
    left.fields._sign = uVar1;
    right.fields._4_4_ = 0;
    right.fields._sign = SVar9.fields._sign;
    right.fields._bits = SVar9.fields._bits;
    left.fields._bits = pSVar2;
    SVar9 = System_Numerics_BigInteger__op_Subtraction(left,right,(MethodInfo *)0x0);
    left_00.fields._sign = (int32_t)uVar3;
    left_00.fields._4_4_ = 0;
    right_00.fields._4_4_ = 0;
    right_00.fields._sign = SVar9.fields._sign;
    right_00.fields._bits = SVar9.fields._bits;
    left_00.fields._bits = pSVar4;
    bVar6 = System_Numerics_BigInteger__op_GreaterThanOrEqual(left_00,right_00,(MethodInfo *)0x0);
    pSVar2 = local_58.fields._bits;
    if (!bVar6) {
      iVar7 = local_58.fields._sign;
      if ((TypeInfo_System_Numerics_BigInteger->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Numerics_BigInteger);
      }
      SVar9.fields._bits = pSVar2;
      SVar9.fields._0_8_ = (ulong)(uint)iVar7;
      bVar5 = System_Numerics_BigInteger__op_LessThan(SVar9,2,(MethodInfo *)0x0);
    }
  } while (bVar5 != false);
  SVar10.fields._sign = local_58.fields._sign;
  SVar10.fields._4_4_ = 0;
  SVar10.fields._bits = local_58.fields._bits;
  return (System_Numerics_BigInteger_o)SVar10.fields;
}


// Photon.SocketServer.Security.DiffieHellmanCryptoProvider$$.cctor
// il2cpp: void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___cctor (const MethodInfo* method);
// 0x5791f00

void Photon_SocketServer_Security_DiffieHellmanCryptoProvider___cctor(MethodInfo *method)

{
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_StaticFields *pPVar1;
  System_Numerics_BigInteger_Fields local_18;
  
  if (Il2CppMethodInitialized_07544a33 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_OakleyGroups);
    Il2CppMethodInitialized_07544a33 = '\x01';
  }
  if ((TypeInfo_Photon_SocketServer_Security_OakleyGroups->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_SocketServer_Security_OakleyGroups);
  }
  local_18._sign = 0;
  local_18._4_4_ = 0;
  local_18._bits = (System_UInt32_array *)0x0;
  System_Numerics_BigInteger___ctor
            ((System_Numerics_BigInteger_o *)&local_18,
             TypeInfo_Photon_SocketServer_Security_OakleyGroups->static_fields->Generator,(MethodInfo *)0x0);
  pPVar1 = TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider->static_fields;
  (pPVar1->primeRoot).fields._sign = local_18._sign;
  *(undefined4 *)&(pPVar1->primeRoot).fields.field_0x4 = local_18._4_4_;
  (pPVar1->primeRoot).fields._bits = local_18._bits;
  Il2CppCodeGenWriteBarrier
            (&(TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider->static_fields->primeRoot).
              fields._bits);
  return;
}


