// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon.StructWrapping/StructWrapperPool.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.StructWrapping.StructWrapperPool$$GetWrappedType
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType (System_Type_o* type, const MethodInfo* method);
// 0x5789ca0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType
                  (System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  System_Type_o *pSVar3;
  System_RuntimeTypeHandle_o SVar4;
  
  SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566f0 + 0x20);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
  bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
  iVar2 = 1;
  if (!bVar1) {
    SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566e0 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
    bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
    iVar2 = 2;
    if (!bVar1) {
      SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556700 + 0x20);
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
      bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
      iVar2 = 3;
      if (!bVar1) {
        SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556710 + 0x20);
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
        bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
        iVar2 = 4;
        if (!bVar1) {
          SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556730 + 0x20);
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
          bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
          iVar2 = 5;
          if (!bVar1) {
            SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556740 + 0x20);
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
            bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
            iVar2 = 6;
            if (!bVar1) {
              SVar4.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556748 + 0x20);
              if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init(g_data_075567a8);
              }
              pSVar3 = System_Type__GetTypeFromHandle(SVar4,(MethodInfo *)0x0);
              bVar1 = System_Type__op_Equality(type,pSVar3,(MethodInfo *)0x0);
              iVar2 = 7;
              if (!bVar1) {
                iVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o* __this, const MethodInfo* method);
// 0x5789e90

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411AE40* method);
// 0x421ae40

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411AE40 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411B1F0* method);
// 0x421b1f0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411B1F0 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411B5A0* method);
// 0x421b5a0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411B5A0 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411B950* method);
// 0x421b950

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411B950 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411BD00* method);
// 0x421bd00

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411BD00 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411C0B0* method);
// 0x421c0b0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411C0B0 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411C460* method);
// 0x421c460

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411C460 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411C830* method);
// 0x421c830

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411C830 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411CBF0* method);
// 0x421cbf0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411CBF0 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411CFB0* method);
// 0x421cfb0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411CFB0 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411D370* method);
// 0x421d370

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411D370 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  __this_00 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)
             method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType____ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool isStaticPool, const MethodInfo_411D740* method);
// 0x421d740

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType____ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool isStaticPool,
               MethodInfo_411D740 *method)

{
  System_RuntimeTypeHandle_o handle;
  int32_t iVar1;
  System_Type_o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar3;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  (__this->fields).tType = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).tType);
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)method->klass->rgctx_data->_0_T,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(pSVar2,(MethodInfo *)0x0);
  (__this->fields).wType = iVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor
            ((ExitGames_Client_Photon_StructWrapping_StructWrapperPool_o *)__this,(MethodInfo *)0x0);
  klass = method->klass->rgctx_data->_2_System_Collections_Generic_Stack_StructWrapper_T__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar3 = (System_Collections_Generic_Stack_StructWrapper_T___o *)il2cpp_codegen_object_new(klass);
  (*method->klass->rgctx_data->_3_System_Collections_Generic_Stack_StructWrapper_T____ctor->methodPointer)
            (pSVar3);
  (__this->fields).pool = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  (__this->fields).isStaticPool = isStaticPool;
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411AF20* method);
// 0x421af20
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421af64: jmp 0x421b16a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411AF20 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421b154;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421b154:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411B2D0* method);
// 0x421b2d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421b314: jmp 0x421b51a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411B2D0 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421b504;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421b504:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411B680* method);
// 0x421b680
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421b6c4: jmp 0x421b8ca

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411B680 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421b8b4;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421b8b4:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411BA30* method);
// 0x421ba30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421ba74: jmp 0x421bc7a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411BA30 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421bc64;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421bc64:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411BDE0* method);
// 0x421bde0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421be24: jmp 0x421c02a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411BDE0 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421c014;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421c014:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C190* method);
// 0x421c190
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421c1d4: jmp 0x421c3da

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411C190 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421c3c4;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421c3c4:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C540* method);
// 0x421c540
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421c584: jmp 0x421c78a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411C540 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421c774;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421c774:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C910* method);
// 0x421c910
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421c954: jmp 0x421cb5a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411C910 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421cb44;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421cb44:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411CCD0* method);
// 0x421ccd0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421cd14: jmp 0x421cf1a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411CCD0 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421cf04;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421cf04:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411D090* method);
// 0x421d090
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421d0d4: jmp 0x421d2da

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411D090 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421d2c4;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421d2c4:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411D450* method);
// 0x421d450
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x421d494: jmp 0x421d69a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411D450 *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar4;
  System_Type_o *pSVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *__this_00;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  
  pSVar4 = (__this->fields).pool;
  if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      bVar2 = (__this->fields).isStaticPool;
      pSVar5 = (__this->fields).tType;
      iVar3 = (__this->fields).wType;
      pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
      if (((pIVar6->_2).bitflags1 & 1) == 0) {
        pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
      }
      pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
      ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
      *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
      (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
      pSVar4 = (__this->fields).pool;
      if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
        System_Collections_Generic_Stack_object___Push
                  ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                   (MethodInfo_4104E00 *)
                   method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
        bVar2 = (__this->fields).isStaticPool;
        pSVar5 = (__this->fields).tType;
        iVar3 = (__this->fields).wType;
        pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
        if (((pIVar6->_2).bitflags1 & 1) == 0) {
          pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
        }
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
        *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
        (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
        Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
        pSVar4 = (__this->fields).pool;
        if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
          System_Collections_Generic_Stack_object___Push
                    ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                     (MethodInfo_4104E00 *)
                     method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
          bVar2 = (__this->fields).isStaticPool;
          pSVar5 = (__this->fields).tType;
          iVar3 = (__this->fields).wType;
          pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
          if (((pIVar6->_2).bitflags1 & 1) == 0) {
            pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)il2cpp_codegen_object_new(pIVar6)
          ;
          ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(pEVar7,pSVar5,iVar3,(MethodInfo *)0x0);
          *(uint *)&(*(uint64_t *)((char *)pEVar7 + 0x28)) = (uint)bVar2 * 2 + 1;
          (*(uint64_t *)((char *)pEVar7 + 0x20)) = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c *)__this;
          Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)pEVar7 + 0x20)));
          pSVar4 = (__this->fields).pool;
          if (pSVar4 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
            System_Collections_Generic_Stack_object___Push
                      ((System_Collections_Generic_Stack_object__o *)pSVar4,(Il2CppObject *)pEVar7,
                       (MethodInfo_4104E00 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
            bVar2 = (__this->fields).isStaticPool;
            pSVar5 = (__this->fields).tType;
            iVar3 = (__this->fields).wType;
            pIVar6 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
            if (((pIVar6->_2).bitflags1 & 1) == 0) {
              pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
            }
            __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                        il2cpp_codegen_object_new(pIVar6);
            ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor
                      ((ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)__this_00,pSVar5,iVar3,
                       (MethodInfo *)0x0);
            (__this_00->fields).pooling = (uint)bVar2 * 2 + 1;
            (__this_00->fields)._ReturnPool_k__BackingField = __this;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._ReturnPool_k__BackingField);
            goto label_0421d684;
          }
        }
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)
                  System_Collections_Generic_Stack_object___Pop
                            ((System_Collections_Generic_Stack_object__o *)pSVar4,
                             (MethodInfo_4104CE0 *)
                             method->klass->rgctx_data->
                             _9_System_Collections_Generic_Stack_StructWrapper_T___Pop);
      if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
label_0421d684:
        piVar1 = &(__this_00->fields).pooling;
        *(byte *)piVar1 = (byte)*piVar1 | 8;
        return __this_00;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411D820* method);
// 0x421d820

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,MethodInfo_411D820 *method)

{
  void *field;
  bool bVar1;
  uint uVar2;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar3;
  MethodInfo *pMVar4;
  System_Type_o *pSVar5;
  void *pvVar6;
  int iVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *in_RAX;
  Il2CppClass *pIVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar9;
  uint *puVar10;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEStack_38;
  
  pEStack_38 = in_RAX;
  if ((__this->fields).pool == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) goto label_0421db63;
  iVar7 = (*method->klass->rgctx_data->_4_System_Collections_Generic_Stack_StructWrapper_T___get_Count->
            methodPointer)();
  if (iVar7 == 0) {
    bVar1 = (__this->fields).isStaticPool;
    pSVar5 = (__this->fields).tType;
    uVar2 = (__this->fields).wType;
    pIVar8 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    pEVar9 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)il2cpp_codegen_object_new(pIVar8);
    (*method->klass->rgctx_data->_6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor->
      methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
    if (pEVar9 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) goto label_0421db63;
    (*method->klass->rgctx_data->_7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool->
      methodPointer)(pEVar9,__this);
    pSVar3 = (__this->fields).pool;
    if (pSVar3 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) goto label_0421db63;
    pMVar4 = method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push;
    pEStack_38 = pEVar9;
    (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
    bVar1 = (__this->fields).isStaticPool;
    pSVar5 = (__this->fields).tType;
    uVar2 = (__this->fields).wType;
    pIVar8 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    pEVar9 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)il2cpp_codegen_object_new(pIVar8);
    (*method->klass->rgctx_data->_6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor->
      methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
    if (pEVar9 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) goto label_0421db63;
    (*method->klass->rgctx_data->_7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool->
      methodPointer)(pEVar9,__this);
    pSVar3 = (__this->fields).pool;
    if (pSVar3 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) goto label_0421db63;
    pMVar4 = method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push;
    pEStack_38 = pEVar9;
    (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
    bVar1 = (__this->fields).isStaticPool;
    pSVar5 = (__this->fields).tType;
    uVar2 = (__this->fields).wType;
    pIVar8 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    pEVar9 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)il2cpp_codegen_object_new(pIVar8);
    (*method->klass->rgctx_data->_6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor->
      methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
    if (pEVar9 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) goto label_0421db63;
    (*method->klass->rgctx_data->_7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool->
      methodPointer)(pEVar9,__this);
    pSVar3 = (__this->fields).pool;
    if (pSVar3 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) goto label_0421db63;
    pMVar4 = method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push;
    pEStack_38 = pEVar9;
    (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pSVar3,&pEStack_38,pEVar9);
    bVar1 = (__this->fields).isStaticPool;
    pSVar5 = (__this->fields).tType;
    uVar2 = (__this->fields).wType;
    pIVar8 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    pEVar9 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)il2cpp_codegen_object_new(pIVar8);
    (*method->klass->rgctx_data->_6_ExitGames_Client_Photon_StructWrapping_StructWrapper_T___ctor->
      methodPointer)(pEVar9,(ulong)((uint)bVar1 * 2 + 1),pSVar5,(ulong)uVar2);
    if (pEVar9 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) goto label_0421db63;
    (*method->klass->rgctx_data->_7_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__set_ReturnPool->
      methodPointer)(pEVar9,__this);
  }
  else {
    pSVar3 = (__this->fields).pool;
    if (pSVar3 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) goto label_0421db63;
    pMVar4 = method->klass->rgctx_data->_9_System_Collections_Generic_Stack_StructWrapper_T___Pop;
    (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pSVar3,(void **)0x0,&pEStack_38);
    pEVar9 = pEStack_38;
  }
  puVar10 = il2cpp_codegen_get_instance_field_data_pointer
                      (pEVar9,(void *)((long)(method->klass->rgctx_data->
                                              _5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_->_1).
                                             fields + 0x20));
  if (pEVar9 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    uVar2 = *puVar10;
    pvVar6 = (method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_->_1).
             fields;
    field = (void *)((long)pvVar6 + 0x20);
    il2cpp_runtime_helper_030d6090(field,4);
    puVar10 = il2cpp_codegen_get_instance_field_data_pointer(pEVar9,field);
    *puVar10 = uVar2 | 8;
    il2cpp_runtime_helper_030d5fc0(*(undefined8 *)((long)pvVar6 + 0x28),puVar10,0);
    return pEVar9;
  }
label_0421db63:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, bool value, const MethodInfo_411B170* method);
// 0x421b170

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Acquire_411b170
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,bool value,
          MethodInfo_411B170 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Acquire
                     (__this,(MethodInfo_411AF20 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).field_0x1c = value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, uint8_t value, const MethodInfo_411B520* method);
// 0x421b520

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Acquire_411b520
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,uint8_t value,
          MethodInfo_411B520 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Acquire
                     (__this,(MethodInfo_411B2D0 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).field_0x1c = value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, double value, const MethodInfo_411B8D0* method);
// 0x421b8d0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire_411b8d0
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,double value,
          MethodInfo_411B8D0 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire
                     (__this,(MethodInfo_411B680 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).value = (Il2CppObject *)value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, int16_t value, const MethodInfo_411BC80* method);
// 0x421bc80

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire_411bc80
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,int16_t value,
          MethodInfo_411BC80 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire
                     (__this,(MethodInfo_411BA30 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  *(int16_t *)&(pEVar1->fields).field_0x1c = value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, int32_t value, const MethodInfo_411C030* method);
// 0x421c030

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire_411c030
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,int32_t value,
          MethodInfo_411C030 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire
                     (__this,(MethodInfo_411BDE0 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  *(int32_t *)&(pEVar1->fields).field_0x1c = value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, int64_t value, const MethodInfo_411C3E0* method);
// 0x421c3e0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire_411c3e0
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,int64_t value,
          MethodInfo_411C3E0 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire
                     (__this,(MethodInfo_411C190 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).value = (Il2CppObject *)value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, Il2CppObject* value, const MethodInfo_411C790* method);
// 0x421c790

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire_411c790
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,Il2CppObject *value,
          MethodInfo_411C790 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire
                     (__this,(MethodInfo_411C540 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).value = value;
  Il2CppCodeGenWriteBarrier(&(pEVar1->fields).value);
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, UnityEngine_Quaternion_o value, const MethodInfo_411CB60* method);
// 0x421cb60

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire_411cb60
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
          UnityEngine_Quaternion_o value,MethodInfo_411CB60 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  float fStack_28;
  float fStack_24;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire
                     (__this,(MethodInfo_411C910 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  fStack_28 = value.fields.x;
  fStack_24 = value.fields.y;
  *(float *)&(pEVar1->fields).field_0x1c = fStack_28;
  *(float *)&(pEVar1->fields).value = fStack_24;
  *(float *)((long)&(pEVar1->fields).value + 4) = value.fields.z;
  *(float *)&(*(uint64_t *)((char *)pEVar1 + 0x38)) = value.fields.w;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, float value, const MethodInfo_411CF20* method);
// 0x421cf20

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire_411cf20
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,float value,
          MethodInfo_411CF20 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire
                     (__this,(MethodInfo_411CCD0 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  *(float *)&(pEVar1->fields).field_0x1c = value;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, UnityEngine_Vector2_o value, const MethodInfo_411D2E0* method);
// 0x421d2e0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire_411d2e0
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,UnityEngine_Vector2_o value,
          MethodInfo_411D2E0 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire
                     (__this,(MethodInfo_411D090 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  *(UnityEngine_Vector2_Fields *)&(pEVar1->fields).field_0x1c = value.fields;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, UnityEngine_Vector3_o value, const MethodInfo_411D6A0* method);
// 0x421d6a0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire_411d6a0
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,UnityEngine_Vector3_o value,
          MethodInfo_411D6A0 *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar1;
  
  pEVar1 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire
                     (__this,(MethodInfo_411D450 *)
                             method->klass->rgctx_data->
                             _10_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  if (pEVar1 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  *(long *)&(pEVar1->fields).field_0x1c = value.fields._0_8_;
  *(float *)((long)&(pEVar1->fields).value + 4) = value.fields.z;
  return pEVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value, const MethodInfo_411DB70* method);
// 0x421db70

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Acquire_411db70
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value,MethodInfo_411DB70 *method)

{
  uint size;
  long lVar1;
  code *pcVar2;
  long lVar3;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *instance;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  undefined8 uStack_40;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_38;
  
  lVar1 = *(long *)(*(long *)((long)value.monitor + 0x20) + 0xc0);
  size = *(uint *)(*(long *)(lVar1 + 0x58) + 0xfc);
  lVar3 = -((ulong)size + 0xf & 0xfffffffffffffff0);
  pcVar2 = (code *)**(undefined8 **)(lVar1 + 0x50);
  local_38 = value.klass;
  *(undefined8 *)((long)&uStack_40 + lVar3) = 0x421dbb5;
  instance = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)(*pcVar2)();
  lVar1 = *(long *)((long)value.monitor + 0x20);
  __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_38;
  if (*(int *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0x58) + 0x28) < 0) {
    __src = value.klass;
  }
  *(undefined8 *)((long)&uStack_40 + lVar3) = 0x421dbdf;
  memcpy((void *)((long)&local_38 + lVar3),__src,(ulong)size);
  if (instance == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    *(undefined8 *)((long)&uStack_40 + lVar3) = 0x421dc1f;
    ThrowNullReferenceException();
  }
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0x28) + 0x80);
  *(undefined8 *)((long)&uStack_40 + lVar3) = 0x421dc08;
  il2cpp_codegen_write_instance_field_data
            (instance,(void *)(lVar1 + 0x40),(void *)((long)&local_38 + lVar3),size);
  return instance;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411B1A0* method);
// 0x421b1a0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411B1A0 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411B550* method);
// 0x421b550

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411B550 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411B900* method);
// 0x421b900

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411B900 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411BCB0* method);
// 0x421bcb0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411BCB0 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C060* method);
// 0x421c060

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411C060 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C410* method);
// 0x421c410

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411C410 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411C7E0* method);
// 0x421c7e0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411C7E0 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411CBA0* method);
// 0x421cba0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411CBA0 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411CF60* method);
// 0x421cf60

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411CF60 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411D320* method);
// 0x421d320

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411D320 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411D6F0* method);
// 0x421d6f0

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411D6F0 *method)

{
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar1;
  
  pSVar1 = (__this->fields).pool;
  if (pSVar1 == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___get_Count (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, const MethodInfo_411DC20* method);
// 0x421dc20

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___get_Count
                  (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
                  MethodInfo_411DC20 *method)

{
  int32_t iVar1;
  
  if ((__this->fields).pool == (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*method->klass->rgctx_data->_4_System_Collections_Generic_Stack_StructWrapper_T___get_Count->
            methodPointer)();
  return iVar1;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<bool>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411B1C0* method);
// 0x421b1c0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_bool___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411B1C0 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<byte>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411B570* method);
// 0x421b570

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_byte___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411B570 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<double>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411B920* method);
// 0x421b920

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411B920 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<short>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411BCD0* method);
// 0x421bcd0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411BCD0 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<int>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411C080* method);
// 0x421c080

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411C080 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<long>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411C430* method);
// 0x421c430

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411C430 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<object>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411C800* method);
// 0x421c800

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411C800 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Quaternion>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411CBC0* method);
// 0x421cbc0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411CBC0 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<float>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411CF80* method);
// 0x421cf80

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411CF80 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector2>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411D340* method);
// 0x421d340

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411D340 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<Vector3>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411D710* method);
// 0x421d710

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411D710 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_StructWrapper_T___o *__this_00;
  
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    piVar1 = &(obj->fields).pooling;
    *(byte *)piVar1 = (byte)*piVar1 & 0xf7;
    __this_00 = (__this->fields).pool;
    if (__this_00 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      System_Collections_Generic_Stack_object___Push
                ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)obj,
                 (MethodInfo_4104E00 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPool<__Il2CppFullySharedGenericType>$$Release
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Release (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* __this, ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* obj, const MethodInfo_411DC50* method);
// 0x421dc50

void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___Il2CppFullySharedGenericType___Release
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this,
               ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *obj,MethodInfo_411DC50 *method)

{
  void *field;
  uint uVar1;
  void *pvVar2;
  System_Collections_Generic_Stack_StructWrapper_T___o *pSVar3;
  MethodInfo *pMVar4;
  uint *puVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEStack_38;
  
  puVar5 = il2cpp_codegen_get_instance_field_data_pointer
                     (obj,(void *)((long)(method->klass->rgctx_data->
                                          _5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_->_1).
                                         fields + 0x20));
  if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) {
    uVar1 = *puVar5;
    pvVar2 = (method->klass->rgctx_data->_5_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_->_1).
             fields;
    field = (void *)((long)pvVar2 + 0x20);
    il2cpp_runtime_helper_030d6090(field,4);
    puVar5 = il2cpp_codegen_get_instance_field_data_pointer(obj,field);
    *puVar5 = uVar1 & 0xfffffff7;
    il2cpp_runtime_helper_030d5fc0(*(undefined8 *)((long)pvVar2 + 0x28),puVar5,0);
    pSVar3 = (__this->fields).pool;
    if (pSVar3 != (System_Collections_Generic_Stack_StructWrapper_T___o *)0x0) {
      pMVar4 = method->klass->rgctx_data->_8_System_Collections_Generic_Stack_StructWrapper_T___Push;
      pEStack_38 = obj;
      (*pMVar4->invoker_method)(pMVar4->methodPointer,pMVar4,pSVar3,&pEStack_38,obj);
      return;
    }
  }
  ThrowNullReferenceException();
}


