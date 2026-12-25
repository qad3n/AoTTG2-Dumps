// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPools
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon.StructWrapping/StructWrapperPools.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<double>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_double_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368AFC0* method);
// 0x378afc0

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_double_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368AFC0 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368AFC0_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368AFC0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368AFC0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b145:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double____ctor
              (pEVar8,false,
               (MethodInfo_411B5A0 *)
               method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b145;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<short>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_short_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368B150* method);
// 0x378b150

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_short_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368B150 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368B150_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368B150_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368B150_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b2d5:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short____ctor
              (pEVar8,false,
               (MethodInfo_411B950 *)
               method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b2d5;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<int>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_int_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368B2E0* method);
// 0x378b2e0

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_int_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368B2E0 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368B2E0_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368B2E0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368B2E0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b465:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int____ctor
              (pEVar8,false,
               (MethodInfo_411BD00 *)
               method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b465;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<long>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_long_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368B470* method);
// 0x378b470

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_long_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368B470 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368B470_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368B470_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368B470_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b5f5:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long____ctor
              (pEVar8,false,
               (MethodInfo_411C0B0 *)
               method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b5f5;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<float>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_float_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368B600* method);
// 0x378b600

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_float_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368B600 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368B600_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368B600_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368B600_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b785:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float____ctor
              (pEVar8,false,
               (MethodInfo_411CBF0 *)
               method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b785;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$GetPoolForType<__Il2CppFullySharedGenericType>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo_368B790* method);
// 0x378b790

ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType___Il2CppFullySharedGenericType_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo_368B790 *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o SVar3;
  bool bVar4;
  MethodInfo_368B790_RGCTXs *pMVar5;
  System_Type_o *pSVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *pEVar8;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *local_30;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368B790_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368B790_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  local_30 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
  SVar3.fields.value = (System_RuntimeTypeHandle_Fields)pMVar5->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_0378b912:
    ThrowNullReferenceException();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject **)&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_TryGetValue);
  pEVar8 = local_30;
  if (bVar4) {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    if (pEVar8 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
      bVar1 = (pIVar7->_2).typeHierarchyDepth;
      if (bVar1 <= (pEVar8->klass->_2).typeHierarchyDepth) {
        if ((pEVar8->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar7) {
          return pEVar8;
        }
        return (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
      }
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0;
  }
  else {
    pIVar7 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T_;
    if (((pIVar7->_2).bitflags1 & 1) == 0) {
      pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    }
    pEVar8 = (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)
             il2cpp_codegen_object_new(pIVar7);
    (*method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T___ctor->methodPointer)
              (pEVar8);
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).pools;
    SVar3.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar6 = System_Type__GetTypeFromHandle(SVar3,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_0378b912;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar2,(Il2CppObject *)pSVar6,(Il2CppObject *)pEVar8,
               (MethodInfo_4AAD4E0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_Add);
  }
  return pEVar8;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, uint8_t value, const MethodInfo* method);
// 0x5789ea0

ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,uint8_t value,
          MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *pEVar2;
  
  if (Il2CppMethodInitialized_07544a1b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544a1b = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).
            cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).
            cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedByteWrappers;
  }
  else {
    pEVar2 = *(ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools)->
              static_fields;
  }
  if (pEVar2 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pEVar2->max_length <= (uint)value) {
    ThrowIndexOutOfRangeException();
  }
  return pEVar2->m_Items[(uint)value];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, bool value, const MethodInfo* method);
// 0x5789f30

ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_5689f30
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,bool value,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *pEVar2;
  
  if (Il2CppMethodInitialized_07544a1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544a1c = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).
            cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).
            cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedBoolWrappers;
  }
  else {
    pEVar2 = *(ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools)->
                     static_fields + 8);
  }
  if (pEVar2 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pEVar2->max_length <= (uint)value) {
    ThrowIndexOutOfRangeException();
  }
  return pEVar2->m_Items[(uint)value];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<double>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_double_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, double value, const MethodInfo_368AA60* method);
// 0x378aa60

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_double_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,double value,
          MethodInfo_368AA60 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  MethodInfo_368AA60_RGCTXs *pMVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *item;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368AA60_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368AA60_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  __this_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_double_
                        (__this,(MethodInfo_368AFC0 *)
                                pMVar5->
                                _0_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_GetPoolForType_T_
                        );
  if (__this_01 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    item = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire_411b8d0
                     (__this_01,value,
                      (MethodInfo_411B8D0 *)
                      method->rgctx_data->
                      _3_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
    pMVar4 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)item;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        return item;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<short>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_short_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, int16_t value, const MethodInfo_368AB30* method);
// 0x378ab30

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_short_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,int16_t value,
          MethodInfo_368AB30 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  MethodInfo_368AB30_RGCTXs *pMVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *item;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368AB30_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368AB30_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  __this_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_short_
                        (__this,(MethodInfo_368B150 *)
                                pMVar5->
                                _0_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_GetPoolForType_T_
                        );
  if (__this_01 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    item = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire_411bc80
                     (__this_01,value,
                      (MethodInfo_411BC80 *)
                      method->rgctx_data->
                      _3_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
    pMVar4 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)item;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        return item;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<int>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_int_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, int32_t value, const MethodInfo_368AC00* method);
// 0x378ac00

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_int_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,int32_t value,
          MethodInfo_368AC00 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  MethodInfo_368AC00_RGCTXs *pMVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *item;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368AC00_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368AC00_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  __this_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_int_
                        (__this,(MethodInfo_368B2E0 *)
                                pMVar5->
                                _0_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_GetPoolForType_T_
                        );
  if (__this_01 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    item = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire_411c030
                     (__this_01,value,
                      (MethodInfo_411C030 *)
                      method->rgctx_data->
                      _3_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
    pMVar4 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)item;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        return item;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<long>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_long_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, int64_t value, const MethodInfo_368ACD0* method);
// 0x378acd0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_long_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,int64_t value,
          MethodInfo_368ACD0 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  MethodInfo_368ACD0_RGCTXs *pMVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *item;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368ACD0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368ACD0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  __this_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_long_
                        (__this,(MethodInfo_368B470 *)
                                pMVar5->
                                _0_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_GetPoolForType_T_
                        );
  if (__this_01 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    item = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire_411c3e0
                     (__this_01,value,
                      (MethodInfo_411C3E0 *)
                      method->rgctx_data->
                      _3_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
    pMVar4 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)item;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        return item;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<float>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_float_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, float value, const MethodInfo_368ADA0* method);
// 0x378ada0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_float_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,float value,
          MethodInfo_368ADA0 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  MethodInfo_368ADA0_RGCTXs *pMVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *item;
  
  pMVar5 = method->rgctx_data;
  if (pMVar5 == (MethodInfo_368ADA0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pMVar5 = method->rgctx_data;
    if (pMVar5 == (MethodInfo_368ADA0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar5 = method->rgctx_data;
    }
  }
  __this_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_float_
                        (__this,(MethodInfo_368B600 *)
                                pMVar5->
                                _0_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_GetPoolForType_T_
                        );
  if (__this_01 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    item = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire_411cf20
                     (__this_01,value,
                      (MethodInfo_411CF20 *)
                      method->rgctx_data->
                      _3_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
    pMVar4 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)item;
          Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        return item;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Acquire<__Il2CppFullySharedGenericType>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value, const MethodInfo_368AE80* method);
// 0x378ae80

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire___Il2CppFullySharedGenericType_
          (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value,MethodInfo_368AE80 *method)

{
  int32_t *piVar1;
  uint uVar2;
  Il2CppMethodPointer pIVar3;
  InvokerMethod pIVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  long lVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *pEVar7;
  Il2CppRGCTXData *pIVar8;
  void *pvVar9;
  MethodInfo *pMVar10;
  undefined8 *__dest;
  undefined1 *puVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  ulong __n;
  undefined8 uStack_60;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *apEStack_58 [3];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_40;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *local_38;
  
  pMVar10 = value.monitor;
  pUVar12 = value.klass;
  pIVar8 = (pMVar10->field7_0x38).rgctx_data;
  local_40 = pUVar12;
  if (pIVar8 == (Il2CppRGCTXData *)0x0) {
    uStack_60 = 0x378aeb3;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Add);
    pIVar8 = (pMVar10->field7_0x38).rgctx_data;
    if (pIVar8 == (Il2CppRGCTXData *)0x0) {
      uStack_60 = 0x378aec5;
      il2cpp_codegen_rgctx_method_init(pMVar10);
      pIVar8 = (pMVar10->field7_0x38).rgctx_data;
    }
  }
  __n = (ulong)((pIVar8[2].klass)->_2).stack_slot_size;
  lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
  __dest = (undefined8 *)((long)apEStack_58 + lVar6);
  pIVar3 = pIVar8->method->methodPointer;
  local_38 = __this;
  *(undefined8 *)((long)apEStack_58 + lVar6 + -8) = 0x378aef2;
  pvVar9 = (void *)(*pIVar3)(__this);
  pIVar8 = (pMVar10->field7_0x38).rgctx_data;
  __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_40;
  if ((int)pIVar8[2].type[2].bits < 0) {
    __src = pUVar12;
  }
  *(undefined8 *)((long)apEStack_58 + lVar6 + -8) = 0x378af15;
  memcpy(__dest,__src,__n);
  pEVar7 = local_38;
  puVar11 = (undefined1 *)((long)apEStack_58 + lVar6);
  if (pvVar9 != (void *)0x0) {
    pMVar10 = pIVar8[3].method;
    pIVar3 = pMVar10->methodPointer;
    if (-1 < (int)pIVar8[2].type[2].bits) {
      __dest = (undefined8 *)*__dest;
    }
    pIVar4 = pMVar10->invoker_method;
    apEStack_58[2] = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)__dest;
    *(undefined8 *)((long)apEStack_58 + lVar6 + -8) = 0x378af48;
    (*pIVar4)(pIVar3,pMVar10,pvVar9,apEStack_58 + 2,apEStack_58 + 1);
    pMVar10 = MethodInfo_System_Collections_Generic_List_IDisposable_Add;
    __this_00 = (System_Collections_Generic_List_object__o *)(pEVar7->fields).used;
    puVar11 = (undefined1 *)((long)apEStack_58 + lVar6);
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_00->fields)._items;
      puVar11 = (undefined1 *)((long)apEStack_58 + lVar6);
      if (pSVar5 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar5->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar5->m_Items[(int)uVar2] = (Il2CppObject *)apEStack_58[1];
          *(undefined8 *)((long)apEStack_58 + lVar6 + -8) = 0x378af8f;
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items + (int)uVar2);
        }
        else {
          pMVar10 = pMVar10->klass->rgctx_data[0xe].method;
          *(undefined8 *)((long)apEStack_58 + lVar6 + -8) = 0x378afa8;
          System_Collections_Generic_List_object___AddWithResize
                    (__this_00,(Il2CppObject *)apEStack_58[1],(MethodInfo_395D230 *)pMVar10);
        }
        return apEStack_58[1];
      }
    }
  }
  *(undefined8 *)(puVar11 + -8) = 0x378afbf;
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$Clear
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo* method);
// 0x5789fc0
// eh: try 0x578a080..0x578a163 -> pad 0x578a16c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x578a184..0x578a189 -> pad 0x578a1a8 cleanup
// eh: try 0x578a1ab..0x578a1b5 -> pad 0x578a1bd catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578a0ef: jmp 0x578a080
// asm:   0x578a168: jmp 0x578a16c
// asm:   0x578a16a: jmp 0x578a16c
// asm:   0x578a16c: mov rbx, rax
// asm:   0x578a16f: cmp edx, 1
// asm:   0x578a172: jne 0x578a1ab
// asm:   0x578a174: mov rdi, rbx
// asm:   0x578a177: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x578a17c: mov rbx, qword ptr [rax]
// asm:   0x578a17f: mov qword ptr [rsp + 0x20], rbx
// asm:   0x578a184: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578a189: lea rax, [rip + 0x1b03de0]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_Dispose
// asm:   0x578a190: mov rsi, qword ptr [rax]
// asm:   0x578a193: mov rdi, rsp
// asm:   0x578a196: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x578a19b: test rbx, rbx
// asm:   0x578a19e: je 0x578a129
// asm:   0x578a1a0: mov rdi, rbx
// asm:   0x578a1a3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x578a1a8: mov rbx, rax
// asm:   0x578a1ab: lea rdi, [rsp + 0x20]
// asm:   0x578a1b0: call 0x2fca0e0  ; il2cpp_runtime_helper_02fca0e0()
// asm:   0x578a1b5: mov rdi, rbx
// asm:   0x578a1b8: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578a1bd: mov rdi, rax
// asm:   0x578a1c0: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_List_IDisposable__o *pSVar4;
  Il2CppObject *__this_01;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  System_Collections_Generic_List_Enumerator_T__o local_58;
  undefined8 local_38;
  undefined1 *local_30;
  
  if (Il2CppMethodInitialized_07544a1d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IDisposable_GetEnumerator);
    Il2CppMethodInitialized_07544a1d = '\x01';
  }
  local_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._current = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).used;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List_object___GetEnumerator
              (&local_58,__this_00,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IDisposable_GetEnumerator);
    local_38 = 0;
    local_30 = (undefined1 *)&local_58;
    while (bVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                              (MethodInfo_4C45C50 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_MoveNext),
          __this_01 = local_58.fields._current, bVar5) {
      if (local_58.fields._current == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar2 = (local_58.fields._current)->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar3->interfaceType + lVar8) == TypeInfo_System_IDisposable)
          {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
            goto label_0578a08a;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (local_58.fields._current,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0578a08a:
      (*pVVar6->methodPtr)(__this_01,pVVar6->method);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_IDisposable_Dispose
              );
    pSVar4 = (__this->fields).used;
    if (pSVar4 != (System_Collections_Generic_List_IDisposable__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      length = (pSVar4->fields)._size;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$.ctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o* __this, const MethodInfo* method);
// 0x578a1d0

void ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor
               (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Type__StructWrapperPool__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  
  if (Il2CppMethodInitialized_07544a1e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_IDisposable_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IDisposable);
    Il2CppMethodInitialized_07544a1e = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool)
  ;
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (MethodInfo_4AAC8D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Type_StructWrapperPool_ctor);
  (__this->fields).pools = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pools);
  __this_01 = (System_Collections_Generic_List_object__o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IDisposable);
  System_Collections_Generic_List_object____ctor
            (__this_01,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IDisposable_ctor);
  (__this->fields).used = (System_Collections_Generic_List_IDisposable__o *)__this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).used);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperPools$$.cctor
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperPools___cctor (const MethodInfo* method);
// 0x578a290

void ExitGames_Client_Photon_StructWrapping_StructWrapperPools___cctor(MethodInfo *method)

{
  il2cpp_array_size_t *piVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_StaticFields *pEVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *pEVar3;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *pEVar4;
  Il2CppObject *pIVar5;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *pEVar6;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o *pEVar7;
  
  if (Il2CppMethodInitialized_07544a1f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool);
    Il2CppMethodInitialized_07544a1f = '\x01';
  }
  pEVar3 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *)
           SZArrayNew(TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array,0x100);
  pEVar4 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
            (pEVar4,4,(MethodInfo_411E4D0 *)
                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
  if ((pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0) ||
     ((pEVar4->fields).value = 0,
     pEVar3 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *)0x0)) {
label_057907aa:
    ThrowNullReferenceException();
  }
  pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
  if (pIVar5 == (Il2CppObject *)0x0) {
label_057907af:
    pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
  }
  if ((int)pEVar3->max_length != 0) {
    pEVar3->m_Items[0] = pEVar4;
    Il2CppCodeGenWriteBarrier(pEVar3->m_Items);
    pEVar4 = il2cpp_codegen_object_new
                       ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
    ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
              (pEVar4,4,(MethodInfo_411E4D0 *)
                        MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
    if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0) goto label_057907aa;
    (pEVar4->fields).value = 1;
    pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
    piVar1 = &pEVar3->max_length;
    if ((*piVar1 & 0xfffffffe) != 0) {
      pEVar3->m_Items[1] = pEVar4;
      Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 1);
      pEVar4 = il2cpp_codegen_object_new
                         ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
      ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                (pEVar4,4,(MethodInfo_411E4D0 *)
                          MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
      if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0) goto label_057907aa;
      (pEVar4->fields).value = 2;
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
      if (2 < (uint)*piVar1) {
        pEVar3->m_Items[2] = pEVar4;
        Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 2);
        pEVar4 = il2cpp_codegen_object_new
                           ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte)
        ;
        ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                  (pEVar4,4,(MethodInfo_411E4D0 *)
                            MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
        if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0) goto label_057907aa;
        (pEVar4->fields).value = 3;
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
        if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
        if ((*piVar1 & 0xfffffffc) != 0) {
          pEVar3->m_Items[3] = pEVar4;
          Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 3);
          pEVar4 = il2cpp_codegen_object_new
                             ((Il2CppClass *)
                              TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
          ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                    (pEVar4,4,(MethodInfo_411E4D0 *)
                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
          if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
          goto label_057907aa;
          (pEVar4->fields).value = 4;
          pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
          if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
          if (4 < (uint)*piVar1) {
            pEVar3->m_Items[4] = pEVar4;
            Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 4);
            pEVar4 = il2cpp_codegen_object_new
                               ((Il2CppClass *)
                                TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
            ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                      (pEVar4,4,(MethodInfo_411E4D0 *)
                                MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
            if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
            goto label_057907aa;
            (pEVar4->fields).value = 5;
            pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class)
            ;
            if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
            if (5 < (uint)*piVar1) {
              pEVar3->m_Items[5] = pEVar4;
              Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 5);
              pEVar4 = il2cpp_codegen_object_new
                                 ((Il2CppClass *)
                                  TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
              ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                        (pEVar4,4,(MethodInfo_411E4D0 *)
                                  MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor);
              if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
              goto label_057907aa;
              (pEVar4->fields).value = 6;
              pIVar5 = il2cpp_vm_Object_IsInst
                                 ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
              if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
              if (6 < (uint)*piVar1) {
                pEVar3->m_Items[6] = pEVar4;
                Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 6);
                pEVar4 = il2cpp_codegen_object_new
                                   ((Il2CppClass *)
                                    TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
                ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                          (pEVar4,4,(MethodInfo_411E4D0 *)
                                    MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor)
                ;
                if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                goto label_057907aa;
                (pEVar4->fields).value = 7;
                pIVar5 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
                if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                if ((*piVar1 & 0xfffffff8) != 0) {
                  pEVar3->m_Items[7] = pEVar4;
                  Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 7);
                  pEVar4 = il2cpp_codegen_object_new
                                     ((Il2CppClass *)
                                      TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
                  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                            (pEVar4,4,(MethodInfo_411E4D0 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                            );
                  if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                  goto label_057907aa;
                  (pEVar4->fields).value = 8;
                  pIVar5 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
                  if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                  if (8 < (uint)*piVar1) {
                    pEVar3->m_Items[8] = pEVar4;
                    Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 8);
                    pEVar4 = il2cpp_codegen_object_new
                                       ((Il2CppClass *)
                                        TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
                    ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                              (pEVar4,4,(MethodInfo_411E4D0 *)
                                        MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                              );
                    if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                    goto label_057907aa;
                    (pEVar4->fields).value = 9;
                    pIVar5 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
                    if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                    if (9 < (uint)*piVar1) {
                      pEVar3->m_Items[9] = pEVar4;
                      Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 9);
                      pEVar4 = il2cpp_codegen_object_new
                                         ((Il2CppClass *)
                                          TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
                      ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                (pEVar4,4,(MethodInfo_411E4D0 *)
                                          MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                );
                      if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                      goto label_057907aa;
                      (pEVar4->fields).value = 10;
                      pIVar5 = il2cpp_vm_Object_IsInst
                                         ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
                      if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                      if (10 < (uint)*piVar1) {
                        pEVar3->m_Items[10] = pEVar4;
                        Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 10);
                        pEVar4 = il2cpp_codegen_object_new
                                           ((Il2CppClass *)
                                            TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                           );
                        ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                  (pEVar4,4,(MethodInfo_411E4D0 *)
                                            MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                  );
                        if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                        goto label_057907aa;
                        (pEVar4->fields).value = 0xb;
                        pIVar5 = il2cpp_vm_Object_IsInst
                                           ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class);
                        if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                        if (0xb < (uint)*piVar1) {
                          pEVar3->m_Items[0xb] = pEVar4;
                          Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb);
                          pEVar4 = il2cpp_codegen_object_new
                                             ((Il2CppClass *)
                                              TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                             );
                          ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                    (pEVar4,4,(MethodInfo_411E4D0 *)
                                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                    );
                          if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                          goto label_057907aa;
                          (pEVar4->fields).value = 0xc;
                          pIVar5 = il2cpp_vm_Object_IsInst
                                             ((Il2CppObject *)pEVar4,(((pEVar3->obj).klass)->_1).element_class
                                             );
                          if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                          if (0xc < (uint)*piVar1) {
                            pEVar3->m_Items[0xc] = pEVar4;
                            Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc);
                            pEVar4 = il2cpp_codegen_object_new
                                               ((Il2CppClass *)
                                                TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                               );
                            ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                      (pEVar4,4,(MethodInfo_411E4D0 *)
                                                MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                      );
                            if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)0x0)
                            goto label_057907aa;
                            (pEVar4->fields).value = 0xd;
                            pIVar5 = il2cpp_vm_Object_IsInst
                                               ((Il2CppObject *)pEVar4,
                                                (((pEVar3->obj).klass)->_1).element_class);
                            if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                            if (0xd < (uint)*piVar1) {
                              pEVar3->m_Items[0xd] = pEVar4;
                              Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd);
                              pEVar4 = il2cpp_codegen_object_new
                                                 ((Il2CppClass *)
                                                  TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                 );
                              ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                        (pEVar4,4,(MethodInfo_411E4D0 *)
                                                  MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                        );
                              if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)
                                            0x0) goto label_057907aa;
                              (pEVar4->fields).value = 0xe;
                              pIVar5 = il2cpp_vm_Object_IsInst
                                                 ((Il2CppObject *)pEVar4,
                                                  (((pEVar3->obj).klass)->_1).element_class);
                              if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                              if (0xe < (uint)*piVar1) {
                                pEVar3->m_Items[0xe] = pEVar4;
                                Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe);
                                pEVar4 = il2cpp_codegen_object_new
                                                   ((Il2CppClass *)
                                                    TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                   );
                                ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                          (pEVar4,4,(MethodInfo_411E4D0 *)
                                                    MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                          );
                                if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *)
                                              0x0) goto label_057907aa;
                                (pEVar4->fields).value = 0xf;
                                pIVar5 = il2cpp_vm_Object_IsInst
                                                   ((Il2CppObject *)pEVar4,
                                                    (((pEVar3->obj).klass)->_1).element_class);
                                if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                if ((*piVar1 & 0xfffffff0) != 0) {
                                  pEVar3->m_Items[0xf] = pEVar4;
                                  Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf);
                                  pEVar4 = il2cpp_codegen_object_new
                                                     ((Il2CppClass *)
                                                      TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                     );
                                  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                            (pEVar4,4,(MethodInfo_411E4D0 *)
                                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                            );
                                  if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                 *)0x0) goto label_057907aa;
                                  (pEVar4->fields).value = 0x10;
                                  pIVar5 = il2cpp_vm_Object_IsInst
                                                     ((Il2CppObject *)pEVar4,
                                                      (((pEVar3->obj).klass)->_1).element_class);
                                  if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                  if (0x10 < (uint)*piVar1) {
                                    pEVar3->m_Items[0x10] = pEVar4;
                                    Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x10);
                                    pEVar4 = il2cpp_codegen_object_new
                                                       ((Il2CppClass *)
                                                                                                                
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                    ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                              (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                              );
                                    if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                   *)0x0) goto label_057907aa;
                                    (pEVar4->fields).value = 0x11;
                                    pIVar5 = il2cpp_vm_Object_IsInst
                                                       ((Il2CppObject *)pEVar4,
                                                        (((pEVar3->obj).klass)->_1).element_class);
                                    if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                    if (0x11 < (uint)*piVar1) {
                                      pEVar3->m_Items[0x11] = pEVar4;
                                      Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x11);
                                      pEVar4 = il2cpp_codegen_object_new
                                                         ((Il2CppClass *)
                                                                                                                    
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                      ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                    
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                );
                                      if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                     *)0x0) goto label_057907aa;
                                      (pEVar4->fields).value = 0x12;
                                      pIVar5 = il2cpp_vm_Object_IsInst
                                                         ((Il2CppObject *)pEVar4,
                                                          (((pEVar3->obj).klass)->_1).element_class);
                                      if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                      if (0x12 < (uint)*piVar1) {
                                        pEVar3->m_Items[0x12] = pEVar4;
                                        Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x12);
                                        pEVar4 = il2cpp_codegen_object_new
                                                           ((Il2CppClass *)
                                                                                                                        
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                        ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                  (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                        
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                  );
                                        if (pEVar4 == (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                        (pEVar4->fields).value = 0x13;
                                        pIVar5 = il2cpp_vm_Object_IsInst
                                                           ((Il2CppObject *)pEVar4,
                                                            (((pEVar3->obj).klass)->_1).element_class);
                                        if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                        if (0x13 < (uint)*piVar1) {
                                          pEVar3->m_Items[0x13] = pEVar4;
                                          Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x13);
                                          pEVar4 = il2cpp_codegen_object_new
                                                             ((Il2CppClass *)
                                                                                                                            
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                          ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                    (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                            
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                    );
                                          if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                          (pEVar4->fields).value = 0x14;
                                          pIVar5 = il2cpp_vm_Object_IsInst
                                                             ((Il2CppObject *)pEVar4,
                                                              (((pEVar3->obj).klass)->_1).element_class);
                                          if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                          if (0x14 < (uint)*piVar1) {
                                            pEVar3->m_Items[0x14] = pEVar4;
                                            Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x14);
                                            pEVar4 = il2cpp_codegen_object_new
                                                               ((Il2CppClass *)
                                                                                                                                
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                            ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                      (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                      );
                                            if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                            (pEVar4->fields).value = 0x15;
                                            pIVar5 = il2cpp_vm_Object_IsInst
                                                               ((Il2CppObject *)pEVar4,
                                                                (((pEVar3->obj).klass)->_1).element_class);
                                            if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                            if (0x15 < (uint)*piVar1) {
                                              pEVar3->m_Items[0x15] = pEVar4;
                                              Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x15);
                                              pEVar4 = il2cpp_codegen_object_new
                                                                 ((Il2CppClass *)
                                                                                                                                    
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                              ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                        (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                    
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                              if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                              (pEVar4->fields).value = 0x16;
                                              pIVar5 = il2cpp_vm_Object_IsInst
                                                                 ((Il2CppObject *)pEVar4,
                                                                  (((pEVar3->obj).klass)->_1).element_class);
                                              if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                              if (0x16 < (uint)*piVar1) {
                                                pEVar3->m_Items[0x16] = pEVar4;
                                                Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x16);
                                                pEVar4 = il2cpp_codegen_object_new
                                                                   ((Il2CppClass *)
                                                                                                                                        
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                          (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                        
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                (pEVar4->fields).value = 0x17;
                                                pIVar5 = il2cpp_vm_Object_IsInst
                                                                   ((Il2CppObject *)pEVar4,
                                                                    (((pEVar3->obj).klass)->_1).element_class)
                                                ;
                                                if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                if (0x17 < (uint)*piVar1) {
                                                  pEVar3->m_Items[0x17] = pEVar4;
                                                  Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x17);
                                                  pEVar4 = il2cpp_codegen_object_new
                                                                     ((Il2CppClass *)
                                                                                                                                            
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                            (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                            
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                  if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                  (pEVar4->fields).value = 0x18;
                                                  pIVar5 = il2cpp_vm_Object_IsInst
                                                                     ((Il2CppObject *)pEVar4,
                                                                      (((pEVar3->obj).klass)->_1).
                                                                      element_class);
                                                  if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                  if (0x18 < (uint)*piVar1) {
                                                    pEVar3->m_Items[0x18] = pEVar4;
                                                    Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x18);
                                                    pEVar4 = il2cpp_codegen_object_new
                                                                       ((Il2CppClass *)
                                                                                                                                                
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                    ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                              (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                    if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                    (pEVar4->fields).value = 0x19;
                                                    pIVar5 = il2cpp_vm_Object_IsInst
                                                                       ((Il2CppObject *)pEVar4,
                                                                        (((pEVar3->obj).klass)->_1).
                                                                        element_class);
                                                    if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                    if (0x19 < (uint)*piVar1) {
                                                      pEVar3->m_Items[0x19] = pEVar4;
                                                      Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x19);
                                                      pEVar4 = il2cpp_codegen_object_new
                                                                         ((Il2CppClass *)
                                                                                                                                                    
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                      ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                    
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                      if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                      (pEVar4->fields).value = 0x1a;
                                                      pIVar5 = il2cpp_vm_Object_IsInst
                                                                         ((Il2CppObject *)pEVar4,
                                                                          (((pEVar3->obj).klass)->_1).
                                                                          element_class);
                                                      if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                      if (0x1a < (uint)*piVar1) {
                                                        pEVar3->m_Items[0x1a] = pEVar4;
                                                        Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1a);
                                                        pEVar4 = il2cpp_codegen_object_new
                                                                           ((Il2CppClass *)
                                                                                                                                                        
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x1b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x1b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x1b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x1c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x1c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x1c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x1d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x1d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x1d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x1e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x1e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x1e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x1f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((*piVar1 & 0xffffffe0) != 0) {
                                                         pEVar3->m_Items[0x1f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x1f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x20;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x20 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x20] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x20);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x21;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x21 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x21] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x21);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x22;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x22 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x22] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x22);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x23;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x23 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x23] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x23);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x24;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x24 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x24] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x24);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x25;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x25 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x25] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x25);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x26;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x26 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x26] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x26);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x27;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x27 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x27] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x27);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x28;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x28 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x28] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x28);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x29;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x29 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x29] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x29);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x2f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x2f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x2f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x2f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x30;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x30 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x30] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x30);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x31;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x31 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x31] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x31);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x32;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x32 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x32] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x32);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x33;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x33 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x33] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x33);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x34;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x34 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x34] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x34);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x35;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x35 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x35] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x35);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x36;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x36 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x36] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x36);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x37;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x37 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x37] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x37);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x38;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x38 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x38] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x38);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x39;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x39 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x39] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x39);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x3a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x3a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x3b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x3b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x3c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x3c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x3d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x3d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x3e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x3e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x3f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((*piVar1 & 0xffffffc0) != 0) {
                                                         pEVar3->m_Items[0x3f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x3f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x40;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x40 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x40] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x40);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x41;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x41 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x41] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x41);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x42;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x42 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x42] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x42);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x43;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x43 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x43] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x43);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x44;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x44 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x44] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x44);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x45;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x45 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x45] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x45);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x46;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x46 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x46] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x46);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x47;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x47 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x47] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x47);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x48;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x48 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x48] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x48);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x49;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x49 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x49] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x49);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x4f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x4f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x4f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x4f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x50;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x50 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x50] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x50);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x51;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x51 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x51] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x51);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x52;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x52 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x52] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x52);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x53;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x53 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x53] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x53);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x54;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x54 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x54] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x54);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x55;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x55 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x55] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x55);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x56;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x56 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x56] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x56);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x57;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x57 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x57] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x57);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x58;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x58 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x58] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x58);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x59;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x59 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x59] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x59);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x5f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x5f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x5f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x5f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x60;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x60 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x60] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x60);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x61;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x61 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x61] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x61);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x62;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x62 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x62] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x62);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 99;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (99 < (uint)*piVar1) {
                                                         pEVar3->m_Items[99] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 99);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 100;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (100 < (uint)*piVar1) {
                                                         pEVar3->m_Items[100] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 100);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x65;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x65 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x65] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x65);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x66;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x66 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x66] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x66);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x67;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x67 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x67] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x67);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x68;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x68 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x68] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x68);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x69;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x69 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x69] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x69);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x6f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x6f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x6f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x6f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x70;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x70 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x70] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x70);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x71;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x71 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x71] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x71);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x72;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x72 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x72] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x72);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x73;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x73 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x73] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x73);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x74;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x74 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x74] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x74);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x75;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x75 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x75] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x75);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x76;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x76 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x76] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x76);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x77;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x77 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x77] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x77);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x78;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x78 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x78] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x78);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x79;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x79 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x79] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x79);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x7a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x7a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x7b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x7b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x7c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x7c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x7d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x7d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x7e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x7e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x7f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((*piVar1 & 0xffffff80) != 0) {
                                                         pEVar3->m_Items[0x7f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x7f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x80;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x80 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x80] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x80);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x81;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x81 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x81] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x81);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x82;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x82 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x82] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x82);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x83;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x83 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x83] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x83);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x84;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x84 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x84] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x84);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x85;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x85 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x85] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x85);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x86;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x86 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x86] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x86);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x87;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x87 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x87] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x87);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x88;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x88 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x88] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x88);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x89;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x89 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x89] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x89);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x8f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x8f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x8f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x8f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x90;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x90 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x90] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x90);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x91;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x91 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x91] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x91);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x92;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x92 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x92] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x92);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x93;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x93 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x93] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x93);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x94;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x94 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x94] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x94);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x95;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x95 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x95] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x95);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x96;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x96 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x96] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x96);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x97;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x97 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x97] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x97);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x98;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x98 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x98] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x98);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x99;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x99 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x99] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x99);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9a;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9a < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9a] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9a);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9b;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9b < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9b] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9b);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9c;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9c < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9c] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9c);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9d;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9d < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9d] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9d);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9e;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9e < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9e] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9e);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0x9f;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0x9f < (uint)*piVar1) {
                                                         pEVar3->m_Items[0x9f] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0x9f);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa7;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa7 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa7] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa7);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa8;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa8 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa8] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa8);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xa9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xa9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xa9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xa9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xaa;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xaa < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xaa] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xaa);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xab;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xab < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xab] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xab);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xac;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xac < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xac] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xac);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xad;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xad < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xad] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xad);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xae;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xae < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xae] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xae);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xaf;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xaf < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xaf] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xaf);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb7;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb7 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb7] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb7);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb8;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb8 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb8] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb8);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xb9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xb9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xb9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xb9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xba;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xba < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xba] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xba);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xbb;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xbb < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xbb] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xbb);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xbc;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xbc < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xbc] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xbc);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xbd;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xbd < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xbd] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xbd);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xbe;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xbe < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xbe] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xbe);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xbf;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xbf < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xbf] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xbf);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 199;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (199 < (uint)*piVar1) {
                                                         pEVar3->m_Items[199] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 199);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 200;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (200 < (uint)*piVar1) {
                                                         pEVar3->m_Items[200] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 200);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xc9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xc9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xc9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xc9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xca;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xca < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xca] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xca);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xcb;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xcb < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xcb] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xcb);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xcc;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xcc < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xcc] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xcc);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xcd;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xcd < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xcd] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xcd);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xce;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xce < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xce] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xce);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xcf;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xcf < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xcf] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xcf);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd7;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd7 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd7] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd7);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd8;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd8 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd8] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd8);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xd9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xd9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xd9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xd9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xda;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xda < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xda] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xda);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xdb;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xdb < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xdb] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xdb);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xdc;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xdc < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xdc] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xdc);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xdd;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xdd < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xdd] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xdd);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xde;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xde < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xde] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xde);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xdf;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xdf < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xdf] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xdf);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe7;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe7 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe7] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe7);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe8;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe8 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe8] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe8);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xe9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xe9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xe9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xe9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xea;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xea < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xea] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xea);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xeb;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xeb < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xeb] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xeb);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xec;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xec < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xec] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xec);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xed;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xed < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xed] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xed);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xee;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xee < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xee] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xee);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xef;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xef < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xef] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xef);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf0;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf0 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf0] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf0);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf1;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf1 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf1] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf1);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf2;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf2 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf2] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf2);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf3;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf3 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf3] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf3);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf4;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf4 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf4] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf4);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf5;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf5 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf5] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf5);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf6;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf6 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf6] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf6);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf7;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf7 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf7] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf7);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf8;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf8 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf8] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf8);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xf9;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xf9 < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xf9] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xf9);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xfa;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xfa < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xfa] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xfa);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xfb;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xfb < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xfb] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xfb);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xfc;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xfc < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xfc] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xfc);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xfd;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xfd < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xfd] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xfd);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xfe;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if (0xfe < (uint)*piVar1) {
                                                         pEVar3->m_Items[0xfe] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xfe);
                                                         pEVar4 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor
                                                                 (pEVar4,4,(MethodInfo_411E4D0 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte_ctor
                                                       );
                                                       if (pEVar4 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar4->fields).value = 0xff;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar4,
                                                                           (((pEVar3->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((*piVar1 & 0xffffff00) != 0) {
                                                         pEVar3->m_Items[0xff] = pEVar4;
                                                         Il2CppCodeGenWriteBarrier(pEVar3->m_Items + 0xff);
                                                                                                                  
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools
                                                       ->static_fields->mappedByteWrappers = pEVar3;
                                                       Il2CppCodeGenWriteBarrier
                                                                 (&
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools
                                                       ->static_fields->mappedByteWrappers);
                                                       pEVar6 = (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array
                                                       *)SZArrayNew(
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array
                                                       ,2);
                                                       pEVar7 = il2cpp_codegen_object_new
                                                                          ((Il2CppClass *)
                                                                                                                                                      
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____ctor
                                                                 (pEVar7,4,(MethodInfo_411DD30 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool_ctor
                                                       );
                                                       if ((pEVar7 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o
                                                       *)0x0) || ((pEVar7->fields).value = false,
                                                                 pEVar6 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array
                                                       *)0x0)) goto label_057907aa;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar7,
                                                                           (((pEVar6->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((int)pEVar6->max_length != 0) {
                                                         pEVar6->m_Items[0] = pEVar7;
                                                         Il2CppCodeGenWriteBarrier(pEVar6->m_Items);
                                                         pEVar7 = il2cpp_codegen_object_new
                                                                            ((Il2CppClass *)
                                                                                                                                                          
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool
                                                       );
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____ctor
                                                                 (pEVar7,4,(MethodInfo_411DD30 *)
                                                                                                                                                      
                                                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool_ctor
                                                       );
                                                       if (pEVar7 == (
                                                       ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o
                                                       *)0x0) goto label_057907aa;
                                                       (pEVar7->fields).value = true;
                                                       pIVar5 = il2cpp_vm_Object_IsInst
                                                                          ((Il2CppObject *)pEVar7,
                                                                           (((pEVar6->obj).klass)->_1).
                                                                           element_class);
                                                       if (pIVar5 == (Il2CppObject *)0x0) goto label_057907af;
                                                       if ((pEVar6->max_length & 0xfffffffe) != 0) {
                                                         pEVar6->m_Items[1] = pEVar7;
                                                         Il2CppCodeGenWriteBarrier(pEVar6->m_Items + 1);
                                                         pEVar2 = 
                                                       TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools
                                                       ->static_fields;
                                                       pEVar2->mappedBoolWrappers = pEVar6;
                                                       Il2CppCodeGenWriteBarrier(&pEVar2->mappedBoolWrappers);
                                                       return;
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
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


