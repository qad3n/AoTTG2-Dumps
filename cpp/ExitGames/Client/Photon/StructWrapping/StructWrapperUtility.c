// Type: ExitGames.Client.Photon.StructWrapping.StructWrapperUtility
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon.StructWrapping/StructWrapperUtility.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$GetWrappedType
// il2cpp: System_Type_o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__GetWrappedType (Il2CppObject* obj, const MethodInfo* method);
// 0x57907d0

System_Type_o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__GetWrappedType
          (Il2CppObject *obj,MethodInfo *method)

{
  byte bVar1;
  System_Type_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544a20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_07544a20 = '\x01';
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
  if (((obj->klass->_2).typeHierarchyDepth < bVar1) ||
     ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
      (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
    pSVar2 = System_Object__GetType(obj,(MethodInfo *)0x0);
    return pSVar2;
  }
  return obj[1].monitor;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<__Il2CppFullySharedGenericType>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value, bool persistant, const MethodInfo_368D4B0* method);
// 0x378d4b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378d5fd: jmp 0x378d53f

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap___Il2CppFullySharedGenericType_
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value,bool persistant,
          MethodInfo_368D4B0 *method)

{
  byte bVar1;
  void *pvVar2;
  Il2CppMethodPointer pIVar3;
  InvokerMethod pIVar4;
  long lVar5;
  undefined4 uVar6;
  Il2CppRGCTXData *pIVar7;
  Il2CppClass *pIVar8;
  undefined7 in_register_00000011;
  MethodInfo *pMVar9;
  undefined8 *__dest;
  undefined8 *puVar10;
  undefined8 *puVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  ulong __n;
  undefined8 uStack_60;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *apEStack_58 [3];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_40;
  undefined4 local_34;
  
  pMVar9 = (MethodInfo *)CONCAT71(in_register_00000011,persistant);
  pUVar12 = value.klass;
  pIVar7 = (pMVar9->field7_0x38).rgctx_data;
  local_40 = pUVar12;
  if (pIVar7 == (Il2CppRGCTXData *)0x0) {
    uStack_60 = 0x378d4df;
    il2cpp_codegen_rgctx_method_init(pMVar9);
    pIVar7 = (pMVar9->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar7[3].klass)->_2).stack_slot_size;
  lVar5 = -(__n + 0xf & 0xfffffffffffffff0);
  __dest = (undefined8 *)((long)apEStack_58 + lVar5);
  pIVar8 = pIVar7[2].klass;
  local_34 = (int)value.monitor;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)apEStack_58 + lVar5 + -8) = 0x378d5cf;
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    puVar11 = (undefined8 *)((long)apEStack_58 + lVar5);
    puVar10 = (undefined8 *)((long)apEStack_58 + lVar5);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0378d5e3;
label_0378d522:
    pIVar7 = (pMVar9->field7_0x38).rgctx_data;
    pIVar8 = pIVar7[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
    puVar11 = puVar10;
  }
  else {
    puVar11 = __dest;
    puVar10 = __dest;
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0378d522;
label_0378d5e3:
    puVar11[-1] = 0x378d5e8;
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar7 = (pMVar9->field7_0x38).rgctx_data;
    pIVar8 = pIVar7[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    *(undefined8 *)((long)puVar11 + -8) = 0x378d53b;
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pIVar7 = (pMVar9->field7_0x38).rgctx_data;
  }
  pvVar2 = *(void **)pIVar8->static_fields;
  __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_40;
  if ((int)pIVar7[3].type[2].bits < 0) {
    __src = pUVar12;
  }
  *(undefined8 *)((long)puVar11 + -8) = 0x378d564;
  memcpy(__dest,__src,__n);
  uVar6 = local_34;
  if (pvVar2 == (void *)0x0) {
label_0378d602:
    *(undefined8 *)((long)puVar11 + -8) = 0x378d607;
    ThrowNullReferenceException();
  }
  pMVar9 = pIVar7[4].method;
  pIVar3 = pMVar9->methodPointer;
  if (-1 < (int)pIVar7[3].type[2].bits) {
    __dest = (undefined8 *)*__dest;
  }
  pIVar4 = pMVar9->invoker_method;
  apEStack_58[2] = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)__dest;
  *(undefined8 *)((long)puVar11 + -8) = 0x378d597;
  (*pIVar4)(pIVar3,pMVar9,pvVar2,apEStack_58 + 2,apEStack_58 + 1);
  if ((char)uVar6 != '\0') {
    if (apEStack_58[1] == (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x0) goto label_0378d602;
    pMVar9 = (apEStack_58[1]->klass->vtable)._6_DisconnectFromPool.method;
    pIVar3 = (apEStack_58[1]->klass->vtable)._6_DisconnectFromPool.methodPtr;
    *(undefined8 *)((long)puVar11 + -8) = 0x378d5b8;
    (*pIVar3)(apEStack_58[1],pMVar9);
  }
  return apEStack_58[1];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<double>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_double_ (double value, const MethodInfo_368CD40* method);
// 0x378cd40

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_double_
          (double value,MethodInfo_368CD40 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368CD40_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire_411b8d0
                     (__this,value,
                      (MethodInfo_411B8D0 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<short>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_short_ (int16_t value, const MethodInfo_368CE10* method);
// 0x378ce10

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_short_
          (int16_t value,MethodInfo_368CE10 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368CE10_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_short___Acquire_411bc80
                     (__this,value,
                      (MethodInfo_411BC80 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<int>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_int_ (int32_t value, const MethodInfo_368CED0* method);
// 0x378ced0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_int_
          (int32_t value,MethodInfo_368CED0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368CED0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_int___Acquire_411c030
                     (__this,value,
                      (MethodInfo_411C030 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<long>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_long_ (int64_t value, const MethodInfo_368CF90* method);
// 0x378cf90

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_long_
          (int64_t value,MethodInfo_368CF90 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368CF90_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_long___Acquire_411c3e0
                     (__this,value,
                      (MethodInfo_411C3E0 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Quaternion>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Quaternion_ (UnityEngine_Quaternion_o value, const MethodInfo_368D050* method);
// 0x378d050

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Quaternion_
          (UnityEngine_Quaternion_o value,MethodInfo_368D050 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368D050_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Quaternion___Acquire_411cb60
                     (__this,value,
                      (MethodInfo_411CB60 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<float>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_float_ (float value, const MethodInfo_368D120* method);
// 0x378d120

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_float_
          (float value,MethodInfo_368D120 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368D120_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_float___Acquire_411cf20
                     (__this,value,
                      (MethodInfo_411CF20 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Vector2>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Vector2_ (UnityEngine_Vector2_o value, const MethodInfo_368D1F0* method);
// 0x378d1f0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Vector2_
          (UnityEngine_Vector2_o value,MethodInfo_368D1F0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368D1F0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector2___Acquire_411d2e0
                     (__this,value,
                      (MethodInfo_411D2E0 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<Vector3>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Vector3_ (UnityEngine_Vector3_o value, const MethodInfo_368D2B0* method);
// 0x378d2b0

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_Vector3_
          (UnityEngine_Vector3_o value,MethodInfo_368D2B0 *method)

{
  byte bVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *__this;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar3;
  Il2CppClass *pIVar4;
  
  if (method->rgctx_data == (MethodInfo_368D2B0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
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
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  else {
    pIVar4 = method->rgctx_data->_2_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar4->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  else {
    __this = *(ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o **)pIVar4->static_fields;
  }
  if (__this == (ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_Vector3___Acquire_411d6a0
                     (__this,value,
                      (MethodInfo_411D6A0 *)
                      method->rgctx_data->
                      _4_ExitGames_Client_Photon_StructWrapping_StructWrapperPool_T__Acquire);
  return pEVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap<__Il2CppFullySharedGenericType>
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value, const MethodInfo_368D380* method);
// 0x378d380
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378d49e: jmp 0x378d40a

ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap___Il2CppFullySharedGenericType__368d380
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o value,MethodInfo_368D380 *method)

{
  byte bVar1;
  uint32_t uVar2;
  void *pvVar3;
  Il2CppMethodPointer pIVar4;
  InvokerMethod pIVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  Il2CppRGCTXData *pIVar9;
  Il2CppClass *pIVar10;
  MethodInfo *pMVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  undefined8 *__dest;
  ulong __n;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *apEStack_50 [3];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_38;
  
  pMVar11 = value.monitor;
  pUVar12 = value.klass;
  pIVar9 = (pMVar11->field7_0x38).rgctx_data;
  local_38 = pUVar12;
  if (pIVar9 == (Il2CppRGCTXData *)0x0) {
    apEStack_50[0] = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)0x378d3ac;
    il2cpp_codegen_rgctx_method_init(pMVar11);
    pIVar9 = (pMVar11->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar9[3].klass)->_2).stack_slot_size;
  lVar6 = -(__n + 0xf & 0xfffffffffffffff0);
  __dest = (undefined8 *)((long)apEStack_50 + lVar6 + 8);
  pIVar10 = pIVar9[2].klass;
  if (((pIVar10->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)apEStack_50 + lVar6) = 0x378d473;
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    uVar2 = (pIVar10->_2).cctor_finished_or_no_cctor;
    puVar7 = (undefined8 *)((long)apEStack_50 + lVar6 + 8);
    puVar8 = (undefined8 *)((long)apEStack_50 + lVar6 + 8);
  }
  else {
    uVar2 = (pIVar10->_2).cctor_finished_or_no_cctor;
    puVar7 = __dest;
    puVar8 = __dest;
  }
  if (uVar2 == 0) {
    puVar7[-1] = 0x378d488;
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar9 = (pMVar11->field7_0x38).rgctx_data;
    pIVar10 = pIVar9[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar9 = (pMVar11->field7_0x38).rgctx_data;
    pIVar10 = pIVar9[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
    puVar7 = puVar8;
  }
  if ((bVar1 & 1) == 0) {
    puVar7[-1] = 0x378d405;
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pIVar9 = (pMVar11->field7_0x38).rgctx_data;
  }
  pvVar3 = *(void **)pIVar10->static_fields;
  __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_38;
  if ((int)pIVar9[3].type[2].bits < 0) {
    __src = pUVar12;
  }
  puVar7[-1] = 0x378d42f;
  memcpy(__dest,__src,__n);
  if (pvVar3 == (void *)0x0) {
    puVar7[-1] = 0x378d4a8;
    ThrowNullReferenceException();
  }
  pMVar11 = pIVar9[4].method;
  pIVar4 = pMVar11->methodPointer;
  if (-1 < (int)pIVar9[3].type[2].bits) {
    __dest = (undefined8 *)*__dest;
  }
  pIVar5 = pMVar11->invoker_method;
  apEStack_50[2] = (ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *)__dest;
  puVar7[-1] = 0x378d45b;
  (*pIVar5)(pIVar4,pMVar11,pvVar3,apEStack_50 + 2,apEStack_50 + 1);
  return apEStack_50[1];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap (uint8_t value, const MethodInfo* method);
// 0x5790840

ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap(uint8_t value,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *pEVar2;
  
  if (Il2CppMethodInitialized_07544a21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544a21 = '\x01';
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
  return pEVar2->m_Items[value];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Wrap
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap (bool value, const MethodInfo* method);
// 0x57908d0

ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_56908d0(bool value,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *pEVar2;
  
  if (Il2CppMethodInitialized_07544a22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544a22 = '\x01';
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
  return pEVar2->m_Items[value];
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$IsType<__Il2CppFullySharedGenericType>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__IsType___Il2CppFullySharedGenericType_ (Il2CppObject* obj, const MethodInfo_368C430* method);
// 0x378c430
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378c48c: jmp 0x378c45a

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__IsType___Il2CppFullySharedGenericType_
               (Il2CppObject *obj,MethodInfo_368C430 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_368C430_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_T;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_T;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  pIVar3 = il2cpp_vm_Object_IsInst(obj,pIVar2);
  if (pIVar3 != (Il2CppObject *)0x0) {
    return true;
  }
  pIVar2 = method->rgctx_data->_1_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if (bVar1 <= (obj->klass->_2).typeHierarchyDepth) {
      return (obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2;
    }
  }
  return false;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$DisconnectPooling<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__DisconnectPooling___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o table, const MethodInfo_368B920* method);
// 0x378b920
// eh: try 0x378ba8f..0x378bc41 -> pad 0x378bc51 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x378bc6b..0x378bc70 -> pad 0x378bc75 cleanup
// eh: try 0x378bc78..0x378bc81 -> pad 0x378bc89 catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378ba34: lea r15, [rip + 0x3aed9bd]  ; TypeInfo_System_Collections_IEnumerator
// asm:   0x378ba3b: lea r13, [rip + 0x3ae55ee]  ; TypeInfo_System_Collections_Generic_IEnumerator_object
// asm:   0x378ba42: lea r12, [rip + 0x3af1857]  ; TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper
// asm:   0x378ba49: jmp 0x378ba5d
// asm:   0x378ba50: mov rbx, qword ptr [rbp - 0x30]
// asm:   0x378ba54: test rbx, rbx
// asm:   0x378ba57: je 0x378bc37
// asm:   0x378ba7c: nop dword ptr [rax]
// asm:   0x378bbbf: nop 
// asm:   0x378bc41: mov rdi, r12
// asm:   0x378bc44: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x378bc49: jmp 0x378bc51
// asm:   0x378bc4b: jmp 0x378bc51
// asm:   0x378bc4d: jmp 0x378bc51
// asm:   0x378bc4f: jmp 0x378bc51
// asm:   0x378bc51: mov rbx, rax
// asm:   0x378bc54: cmp edx, 1
// asm:   0x378bc57: jne 0x378bc78
// asm:   0x378bc59: mov rdi, rbx
// asm:   0x378bc5c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x378bc61: mov r12, qword ptr [rax]
// asm:   0x378bc64: mov qword ptr [rbp - 0x48], r12
// asm:   0x378bc68: xor r15d, r15d
// asm:   0x378bc6b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x378bc70: jmp 0x378bb90
// asm:   0x378bc75: mov rbx, rax
// asm:   0x378bc78: lea rdi, [rbp - 0x48]
// asm:   0x378bc7c: call 0x2ad60e0  ; il2cpp_runtime_helper_02ad60e0()
// asm:   0x378bc81: mov rdi, rbx
// asm:   0x378bc84: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x378bc89: mov rdi, rax
// asm:   0x378bc8c: call 0x2ab61e0  ; __clang_call_terminate()

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__DisconnectPooling___Il2CppFullySharedGenericType_
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o table,MethodInfo_368B920 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MethodInfo *pMVar4;
  Il2CppMethodPointer pIVar5;
  Il2CppObject *pIVar6;
  void *__dest;
  char cVar7;
  uint uVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  VirtualInvokeData *pVVar11;
  Il2CppObject *pIVar12;
  MethodInfo_368B920_RGCTXs *pMVar13;
  ulong uVar14;
  void *extraout_RDX;
  undefined1 *puVar15;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar16;
  long lVar17;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar18;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  void *local_60;
  ulong local_58;
  Il2CppObject *local_50;
  Il2CppObject **local_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_40;
  Il2CppObject *local_38;
  
  local_60 = table.monitor;
  pUVar16 = table.klass;
  pMVar13 = method->rgctx_data;
  local_40 = pUVar16;
  if (pMVar13 == (MethodInfo_368B920_RGCTXs *)0x0) {
    uStack_70 = 0x378b954;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    uStack_70 = 0x378b960;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_IEnumerator_object);
    uStack_70 = 0x378b96c;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    uStack_70 = 0x378b978;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    pMVar13 = method->rgctx_data;
    if (pMVar13 == (MethodInfo_368B920_RGCTXs *)0x0) {
      uStack_70 = 0x378b989;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar13 = method->rgctx_data;
    }
  }
  pIVar9 = pMVar13->_0_T;
  uVar8 = (pIVar9->_2).stack_slot_size;
  local_58 = (ulong)uVar8;
  if (((pIVar9->_2).bitflags1 & 1) == 0) {
    uStack_70 = 0x378b9a8;
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    uVar8 = (pIVar9->_2).stack_slot_size;
    pMVar13 = method->rgctx_data;
  }
  lVar17 = -((ulong)(uVar8 + 0x10) + 0xf & 0xfffffffffffffff0);
  local_38 = (Il2CppObject *)0x0;
  pIVar9 = pMVar13->_0_T;
  if (((pIVar9->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(auStack_68 + lVar17 + -8) = 0x378b9e2;
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar9);
    pMVar13 = method->rgctx_data;
    pIVar9 = pMVar13->_0_T;
    puVar15 = auStack_68 + lVar17;
  }
  else {
    puVar15 = auStack_68 + lVar17;
    pIVar10 = pIVar9;
  }
  pIVar2 = pMVar13[1]._0_T;
  if (-1 < (int)(pIVar9->_1).byval_arg.bits) {
    pUVar16 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_40;
  }
  *(undefined8 *)(puVar15 + -8) = 0x378ba13;
  il2cpp_runtime_helper_030d6e00(pIVar10,pIVar2,auStack_68 + lVar17,pUVar16,0,&local_50);
  pIVar6 = local_50;
  local_50 = (Il2CppObject *)0x0;
  local_48 = &local_38;
  do {
    if (pIVar6 == (Il2CppObject *)0x0) {
      *(undefined8 *)(puVar15 + -8) = 0x378bc3c;
      ThrowNullReferenceException();
    }
    pIVar9 = pIVar6->klass;
    uVar14 = (ulong)(pIVar9->_2).interface_offsets_count;
    local_38 = pIVar6;
    if (uVar14 != 0) {
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar17) ==
            (Il2CppClass *)TypeInfo_System_Collections_IEnumerator) {
          pVVar11 = pIVar9->vtable + *(int *)((long)&pIVar3->offset + lVar17);
          goto label_0378bab3;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar14 * 0x10 != lVar17);
    }
    *(undefined8 *)(puVar15 + -8) = 0x378ba99;
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar6,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_0378bab3:
    pMVar4 = pVVar11->method;
    pIVar5 = pVVar11->methodPtr;
    *(undefined8 *)(puVar15 + -8) = 0x378babc;
    cVar7 = (*pIVar5)(pIVar6,pMVar4);
    pIVar6 = local_38;
    if (cVar7 == '\0') {
      if (local_38 == (Il2CppObject *)0x0) goto label_0378bbf6;
      pIVar9 = local_38->klass;
      uVar14 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar14 == 0) goto label_0378bbcf;
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar17 = 0;
      break;
    }
    if (local_38 == (Il2CppObject *)0x0) {
      *(undefined8 *)(puVar15 + -8) = 0x378bc41;
      ThrowNullReferenceException();
    }
    pIVar9 = local_38->klass;
    uVar14 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar3 = (pIVar9->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(System_Collections_Generic_IEnumerator_object__c **)((long)&pIVar3->interfaceType + lVar17) ==
            TypeInfo_System_Collections_Generic_IEnumerator_object) {
          pVVar11 = pIVar9->vtable + *(int *)((long)&pIVar3->offset + lVar17);
          goto label_0378bb33;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar14 * 0x10 != lVar17);
    }
    *(undefined8 *)(puVar15 + -8) = 0x378bb19;
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar6,(Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerator_object,0);
label_0378bb33:
    pMVar4 = pVVar11->method;
    pIVar5 = pVVar11->methodPtr;
    *(undefined8 *)(puVar15 + -8) = 0x378bb3c;
    pIVar12 = (*pIVar5)(pIVar6,pMVar4);
    pIVar6 = local_38;
    if (pIVar12 != (Il2CppObject *)0x0) {
      pIVar9 = pIVar12->klass;
      bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar9->_2).typeHierarchyDepth) &&
         ((pIVar9->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
        pMVar4 = pIVar9->vtable[6].method;
        pIVar5 = pIVar9->vtable[6].methodPtr;
        *(undefined8 *)(puVar15 + -8) = 0x378bb82;
        (*pIVar5)(pIVar12,pMVar4);
        pIVar6 = local_38;
      }
    }
  } while( true );
  while (lVar17 = lVar17 + 0x10, uVar14 * 0x10 != lVar17) {
    if (*(System_IDisposable_c **)((long)&pIVar3->interfaceType + lVar17) == TypeInfo_System_IDisposable) {
      pVVar11 = pIVar9->vtable + *(int *)((long)&pIVar3->offset + lVar17);
      goto label_0378bbed;
    }
  }
label_0378bbcf:
  *(undefined8 *)(puVar15 + -8) = 0x378bbd9;
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(local_38,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0378bbed:
  pMVar4 = pVVar11->method;
  pIVar5 = pVVar11->methodPtr;
  *(undefined8 *)(puVar15 + -8) = 0x378bbf6;
  (*pIVar5)(local_38,pMVar4);
label_0378bbf6:
  uVar14 = local_58;
  __dest = local_60;
  pUVar16 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_40;
  if ((int)(method->rgctx_data->_0_T->_1).byval_arg.bits < 0) {
    pUVar16 = local_40;
  }
  *(undefined8 *)(puVar15 + -8) = 0x378bc28;
  UVar18.klass = memmove(__dest,pUVar16,uVar14);
  UVar18.monitor = extraout_RDX;
  return UVar18;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers
// il2cpp: System_Collections_Generic_List_object__o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers (System_Collections_Generic_List_object__o* collection, const MethodInfo* method);
// 0x5790960
// eh: try 0x5790a13..0x5790a5a -> pad 0x5790a84 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5790a9c..0x5790aa1 -> pad 0x5790ac0 cleanup
// eh: try 0x5790ac3..0x5790acd -> pad 0x5790ad5 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5790a82: jmp 0x5790a84
// asm:   0x5790a84: mov rbx, rax
// asm:   0x5790a87: cmp edx, 1
// asm:   0x5790a8a: jne 0x5790ac3
// asm:   0x5790a8c: mov rdi, rbx
// asm:   0x5790a8f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5790a94: mov rbx, qword ptr [rax]
// asm:   0x5790a97: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5790a9c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5790aa1: lea rax, [rip + 0x1afdb70]  ; MethodInfo_System_Collections_Generic_List_Enumerator_object_Dispose
// asm:   0x5790aa8: mov rsi, qword ptr [rax]
// asm:   0x5790aab: mov rdi, rsp
// asm:   0x5790aae: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x5790ab3: test rbx, rbx
// asm:   0x5790ab6: je 0x5790a6e
// asm:   0x5790ab8: mov rdi, rbx
// asm:   0x5790abb: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5790ac0: mov rbx, rax
// asm:   0x5790ac3: lea rdi, [rsp + 0x18]
// asm:   0x5790ac8: call 0x2fca110  ; il2cpp_runtime_helper_02fca110()
// asm:   0x5790acd: mov rdi, rbx
// asm:   0x5790ad0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5790ad5: mov rdi, rax
// asm:   0x5790ad8: call 0x2ab61e0  ; __clang_call_terminate()

System_Collections_Generic_List_object__o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers
          (System_Collections_Generic_List_object__o *collection,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  bool bVar3;
  System_Collections_Generic_List_Enumerator_T__o SStack_48;
  undefined8 uStack_30;
  undefined1 *puStack_28;
  
  if (Il2CppMethodInitialized_07544a23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_object_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_object_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_07544a23 = '\x01';
  }
  SStack_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_48.fields._index = 0;
  SStack_48.fields._version = 0;
  SStack_48.fields._current = (Il2CppObject *)0x0;
  if (collection == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_List_object___GetEnumerator
            (&SStack_48,collection,
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_object_GetEnumerator);
  uStack_30 = 0;
  puStack_28 = (undefined1 *)&SStack_48;
  while( true ) {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_object_MoveNext);
    if (!bVar3) break;
    if (SStack_48.fields._current != (Il2CppObject *)0x0) {
      pIVar2 = (SStack_48.fields._current)->klass;
      bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar2->_2).typeHierarchyDepth) &&
         ((pIVar2->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
        (*pIVar2->vtable[7].methodPtr)(SStack_48.fields._current,pIVar2->vtable[7].method);
      }
    }
  }
  System_Collections_Generic_List_Enumerator_object___Dispose
            ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_48,
             (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_object_Dispose);
  return collection;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers
// il2cpp: System_Object_array* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers (System_Object_array* collection, const MethodInfo* method);
// 0x5790ae0

System_Object_array *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_5690ae0
          (System_Object_array *collection,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (Il2CppMethodInitialized_07544a24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_07544a24 = '\x01';
  }
  if (collection == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)collection->max_length) {
    uVar5 = collection->max_length & 0xffffffff;
    uVar4 = 0;
    do {
      if (uVar5 <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      pIVar2 = collection->m_Items[uVar4];
      if (pIVar2 != (Il2CppObject *)0x0) {
        pIVar3 = pIVar2->klass;
        bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
        if ((bVar1 <= (pIVar3->_2).typeHierarchyDepth) &&
           ((pIVar3->_2).typeHierarchy[(ulong)bVar1 - 1] ==
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
          (*pIVar3->vtable[7].methodPtr)(pIVar2,pIVar3->vtable[7].method);
          uVar5 = (ulong)(uint)collection->max_length;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)uVar5);
  }
  return collection;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$ReleaseAllWrappers
// il2cpp: ExitGames_Client_Photon_Hashtable_o* ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers (ExitGames_Client_Photon_Hashtable_o* table, const MethodInfo* method);
// 0x5790b90
// eh: try 0x5790c63..0x5790caa -> pad 0x5790cd4 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5790cec..0x5790cf1 -> pad 0x5790d10 cleanup
// eh: try 0x5790d13..0x5790d1d -> pad 0x5790d25 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5790c5e: nop 
// asm:   0x5790cd2: jmp 0x5790cd4
// asm:   0x5790cd4: mov rbx, rax
// asm:   0x5790cd7: cmp edx, 1
// asm:   0x5790cda: jne 0x5790d13
// asm:   0x5790cdc: mov rdi, rbx
// asm:   0x5790cdf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5790ce4: mov rbx, qword ptr [rax]
// asm:   0x5790ce7: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5790cec: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5790cf1: lea rax, [rip + 0x1afef10]  ; MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
// asm:   0x5790cf8: mov rsi, qword ptr [rax]
// asm:   0x5790cfb: mov rdi, rsp
// asm:   0x5790cfe: call 0x4de71f0  ; System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose()
// asm:   0x5790d03: test rbx, rbx
// asm:   0x5790d06: je 0x5790cbe
// asm:   0x5790d08: mov rdi, rbx
// asm:   0x5790d0b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5790d10: mov rbx, rax
// asm:   0x5790d13: lea rdi, [rsp + 0x18]
// asm:   0x5790d18: call 0x2fca140  ; il2cpp_runtime_helper_02fca140()
// asm:   0x5790d1d: mov rdi, rbx
// asm:   0x5790d20: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5790d25: mov rdi, rax
// asm:   0x5790d28: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_Hashtable_o *
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_5690b90
          (ExitGames_Client_Photon_Hashtable_o *table,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  bool bVar3;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this;
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o SStack_48;
  undefined8 uStack_30;
  undefined1 *puStack_28;
  
  if (Il2CppMethodInitialized_07544a25 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Values);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_object_object_GetEnumerator);
    Il2CppMethodInitialized_07544a25 = '\x01';
  }
  SStack_48.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  SStack_48.fields._index = 0;
  SStack_48.fields._version = 0;
  SStack_48.fields._currentValue = (Il2CppObject *)0x0;
  if (table != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    __this = System_Collections_Generic_Dictionary_object__object___get_Values
                       ((System_Collections_Generic_Dictionary_object__object__o *)table,
                        (MethodInfo_4AAD2A0 *)
                        MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Values);
    if (__this != (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator
                (&SStack_48,__this,
                 (MethodInfo_43F93D0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_object_object_GetEnumerator)
      ;
      uStack_30 = 0;
      puStack_28 = (undefined1 *)&SStack_48;
      while( true ) {
        bVar3 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext
                          (&SStack_48,
                           (MethodInfo_4CE7200 *)
                           MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
                          );
        if (!bVar3) break;
        if (SStack_48.fields._currentValue != (Il2CppObject *)0x0) {
          pIVar2 = (SStack_48.fields._currentValue)->klass;
          bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
          if ((bVar1 <= (pIVar2->_2).typeHierarchyDepth) &&
             ((pIVar2->_2).typeHierarchy[(ulong)bVar1 - 1] ==
              (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
            (*pIVar2->vtable[7].methodPtr)(SStack_48.fields._currentValue,pIVar2->vtable[7].method);
          }
        }
      }
      System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose
                (&SStack_48,
                 (MethodInfo_4CE71F0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
                );
      return table;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$BoxAll
// il2cpp: void ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll (ExitGames_Client_Photon_Hashtable_o* table, bool recursive, const MethodInfo* method);
// 0x5790d30
// eh: try 0x5790e34..0x5790f2a -> pad 0x5790f58 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5790f70..0x5790f75 -> pad 0x5790f94 cleanup
// eh: try 0x5790f97..0x5790fa1 -> pad 0x5790fa9 catch (...) [compiler noexcept guard]
// asm: 36 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5790e0d: lea rbp, [rip + 0x1afedfc]  ; MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
// asm:   0x5790e14: mov r14, rsp
// asm:   0x5790e17: lea r15, [rip + 0x1ae7d32]  ; TypeInfo_ExitGames_Client_Photon_Hashtable
// asm:   0x5790e1e: lea r12, [rip + 0x1aec47b]  ; TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper
// asm:   0x5790e25: nop word ptr cs:[rax + rax]
// asm:   0x5790ecd: jmp 0x5790e85
// asm:   0x5790ecf: lea rbp, [rip + 0x1afed3a]  ; MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
// asm:   0x5790ed6: mov rbx, rsp
// asm:   0x5790ed9: lea r14, [rip + 0x1aec3c0]  ; TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper
// asm:   0x5790f50: jmp 0x5790f58
// asm:   0x5790f52: jmp 0x5790f58
// asm:   0x5790f54: jmp 0x5790f58
// asm:   0x5790f56: jmp 0x5790f58
// asm:   0x5790f58: mov rbx, rax
// asm:   0x5790f5b: cmp edx, 1
// asm:   0x5790f5e: jne 0x5790f97
// asm:   0x5790f60: mov rdi, rbx
// asm:   0x5790f63: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5790f68: mov rbx, qword ptr [rax]
// asm:   0x5790f6b: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5790f70: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5790f75: lea rax, [rip + 0x1afec8c]  ; MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
// asm:   0x5790f7c: mov rsi, qword ptr [rax]
// asm:   0x5790f7f: mov rdi, rsp
// asm:   0x5790f82: call 0x4de71f0  ; System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose()
// asm:   0x5790f87: test rbx, rbx
// asm:   0x5790f8a: je 0x5790f3e
// asm:   0x5790f8c: mov rdi, rbx
// asm:   0x5790f8f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5790f94: mov rbx, rax
// asm:   0x5790f97: lea rdi, [rsp + 0x18]
// asm:   0x5790f9c: call 0x2fca170  ; il2cpp_runtime_helper_02fca170()
// asm:   0x5790fa1: mov rdi, rbx
// asm:   0x5790fa4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5790fa9: mov rdi, rax
// asm:   0x5790fac: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll
               (ExitGames_Client_Photon_Hashtable_o *table,bool recursive,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *pSVar4;
  bool bVar5;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this;
  ExitGames_Client_Photon_Hashtable_c *pEVar6;
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o local_58;
  undefined1 local_40 [16];
  ExitGames_Client_Photon_Hashtable_o *local_30;
  
  if (Il2CppMethodInitialized_07544a26 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Values);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_object_object_GetEnumerator);
    Il2CppMethodInitialized_07544a26 = '\x01';
  }
  if ((table == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (__this = System_Collections_Generic_Dictionary_object__object___get_Values
                         ((System_Collections_Generic_Dictionary_object__object__o *)table,
                          (MethodInfo_4AAD2A0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Values),
     __this == (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator
            ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)local_40,
             __this,(MethodInfo_43F93D0 *)
                    MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_object_object_GetEnumerator
            );
  local_58.fields._currentValue = (Il2CppObject *)local_30;
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_40._0_8_;
  local_58.fields._index = local_40._8_4_;
  local_58.fields._version = local_40._12_4_;
  local_40._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_40._8_8_ = &local_58;
  pSVar4 = &local_58;
  if (!recursive) {
    while (local_40._8_8_ = pSVar4,
          bVar5 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext
                            (&local_58,
                             (MethodInfo_4CE7200 *)
                             MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
                            ), bVar5) {
      pSVar4 = (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)
               local_40._8_8_;
      if ((ExitGames_Client_Photon_Hashtable_o *)local_58.fields._currentValue !=
          (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        pEVar6 = (ExitGames_Client_Photon_Hashtable_c *)(local_58.fields._currentValue)->klass;
        bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
        if ((bVar1 <= (pEVar6->_2).typeHierarchyDepth) &&
           ((pEVar6->_2).typeHierarchy[(ulong)bVar1 - 1] ==
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
          (*(pEVar6->vtable)._5_set_Item.methodPtr)
                    (local_58.fields._currentValue,(pEVar6->vtable)._5_set_Item.method);
          pSVar4 = (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)
                   local_40._8_8_;
        }
      }
    }
label_05790f2c:
    System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose
              (&local_58,
               (MethodInfo_4CE71F0 *)
               MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_Dispose
              );
    return;
  }
label_05790e30:
  do {
    bVar5 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext
                      (&local_58,
                       (MethodInfo_4CE7200 *)
                       MethodInfo_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object_object_MoveNext
                      );
    pIVar3 = local_58.fields._currentValue;
    if (!bVar5) goto label_05790f2c;
    if ((ExitGames_Client_Photon_Hashtable_o *)local_58.fields._currentValue !=
        (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      pEVar6 = (ExitGames_Client_Photon_Hashtable_c *)(local_58.fields._currentValue)->klass;
      bVar1 = (pEVar6->_2).typeHierarchyDepth;
      bVar2 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if ((bVar1 < bVar2) ||
         ((pEVar6->_2).typeHierarchy[(ulong)bVar2 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
        bVar2 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
        if (bVar1 < bVar2) goto label_05790e30;
      }
      else {
        ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll
                  ((ExitGames_Client_Photon_Hashtable_o *)local_58.fields._currentValue,false,
                   (MethodInfo *)TypeInfo_ExitGames_Client_Photon_Hashtable);
        pEVar6 = (ExitGames_Client_Photon_Hashtable_c *)pIVar3->klass;
        bVar2 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
        if ((pEVar6->_2).typeHierarchyDepth < bVar2) goto label_05790e30;
      }
      if ((pEVar6->_2).typeHierarchy[(ulong)bVar2 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper) {
        (*(pEVar6->vtable)._5_set_Item.methodPtr)(pIVar3,(pEVar6->vtable)._5_set_Item.method);
      }
    }
  } while( true );
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<byte>
// il2cpp: uint8_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_ (Il2CppObject* obj, const MethodInfo_368C980* method);
// 0x378c980
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378c99f: test rbx, rbx
// asm:   0x378c9a4: jmp 0x378c9eb

uint8_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_
                  (Il2CppObject *obj,MethodInfo_368C980 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppClass *pIVar3;
  uint8_t *puVar4;
  
  if (method->rgctx_data == (MethodInfo_368C980_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar3 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar3->_2).bitflags1;
  }
  else {
    pIVar3 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar3->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar2 = obj->klass;
    bVar1 = (pIVar3->_2).typeHierarchyDepth;
    if ((bVar1 <= (pIVar2->_2).typeHierarchyDepth) && ((pIVar2->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar3)
       ) {
      puVar4 = (uint8_t *)((long)&obj[2].monitor + 4);
      if (((ulong)obj[2].monitor & 2) != 0) {
        (*pIVar2->vtable[7].methodPtr)(obj,pIVar2->vtable[7].method);
      }
      goto label_0378ca21;
    }
  }
  pIVar3 = method->rgctx_data->_1_T;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar3->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar3);
  }
  puVar4 = il2cpp_vm_Object_Unbox(obj);
label_0378ca21:
  return *puVar4;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType_ (Il2CppObject* obj, const MethodInfo_368CA60* method);
// 0x378ca60

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType_
          (Il2CppObject *obj,MethodInfo_368CA60 *method)

{
  byte bVar1;
  Il2CppType *pIVar2;
  MethodInfo *pMVar3;
  Il2CppMethodPointer pIVar4;
  MethodInfo_368CA60 *__dest;
  Il2CppObject *instance;
  ulong uVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  byte *pbVar8;
  MethodInfo *in_RDX;
  void *extraout_RDX;
  Il2CppRGCTXData *pIVar9;
  undefined1 *__s;
  undefined1 *__dest_00;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar10;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  MethodInfo_368CA60 *local_40;
  Il2CppObject *local_38;
  
  pIVar9 = (in_RDX->field7_0x38).rgctx_data;
  local_40 = method;
  local_38 = obj;
  if (pIVar9 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x378ca8d;
    il2cpp_codegen_rgctx_method_init(in_RDX);
    pIVar9 = (in_RDX->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar9[1].klass)->_2).stack_slot_size;
  uVar5 = __n + 0xf & 0xfffffffffffffff0;
  __dest_00 = auStack_48 + -uVar5;
  __s = __dest_00 + -uVar5;
  *(undefined8 *)(__s + -8) = 0x378cac3;
  memset(__s,0,__n);
  pIVar6 = pIVar9->klass;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(__s + -8) = 0x378cad7;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  instance = local_38;
  if (local_38 != (Il2CppObject *)0x0) {
    bVar1 = (pIVar6->_2).typeHierarchyDepth;
    if ((bVar1 <= (local_38->klass->_2).typeHierarchyDepth) &&
       ((local_38->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar6)) {
      pIVar2 = ((in_RDX->field7_0x38).rgctx_data)->method[1].return_type;
      *(undefined8 *)(__s + -8) = 0x378cb70;
      pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(instance,pIVar2 + 4);
      *(undefined8 *)(__s + -8) = 0x378cb7e;
      memcpy(__dest_00,pvVar7,__n);
      pIVar2 = ((in_RDX->field7_0x38).rgctx_data)->method[1].return_type;
      *(undefined8 *)(__s + -8) = 0x378cb98;
      pbVar8 = il2cpp_codegen_get_instance_field_data_pointer(instance,pIVar2 + 2);
      if ((*pbVar8 & 2) != 0) {
        pMVar3 = instance->klass->vtable[7].method;
        pIVar4 = instance->klass->vtable[7].methodPtr;
        *(undefined8 *)(__s + -8) = 0x378cbb0;
        (*pIVar4)(instance,pMVar3);
      }
      pIVar2 = ((in_RDX->field7_0x38).rgctx_data)->method[1].return_type;
      *(undefined8 *)(__s + -8) = 0x378cbca;
      pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(instance,pIVar2 + 4);
      *(undefined8 *)(__s + -8) = 0x378cbdb;
      memcpy(__dest_00,pvVar7,__n);
      goto label_0378cb2a;
    }
  }
  pIVar6 = (in_RDX->field7_0x38).rgctx_data[1].klass;
  if (((pIVar6->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(__s + -8) = 0x378cb19;
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
  }
  *(undefined8 *)(__s + -8) = 0x378cb27;
  pvVar7 = (void *)il2cpp_runtime_helper_030d6290(instance,pIVar6,__dest_00);
label_0378cb2a:
  *(undefined8 *)(__s + -8) = 0x378cb38;
  memcpy(__s,pvVar7,__n);
  __dest = local_40;
  *(undefined8 *)(__s + -8) = 0x378cb47;
  UVar10.klass = memcpy(__dest,__s,__n);
  UVar10.monitor = extraout_RDX;
  return UVar10;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<bool>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_ (Il2CppObject* obj, const MethodInfo_368BCA0* method);
// 0x378bca0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378bcbf: test rbx, rbx
// asm:   0x378bcc4: jmp 0x378bd0b

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_
               (Il2CppObject *obj,MethodInfo_368BCA0 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  undefined1 *puVar3;
  
  if (method->rgctx_data == (MethodInfo_368BCA0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      puVar3 = (undefined1 *)((long)&obj[2].monitor + 4);
      goto label_0378bd41;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  puVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378bd41:
  return (bool)*puVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<byte>
// il2cpp: uint8_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_ (Il2CppObject* obj, const MethodInfo_368BD70* method);
// 0x378bd70
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378bd8f: test rbx, rbx
// asm:   0x378bd94: jmp 0x378bddb

uint8_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_
                  (Il2CppObject *obj,MethodInfo_368BD70 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  uint8_t *puVar3;
  
  if (method->rgctx_data == (MethodInfo_368BD70_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      puVar3 = (uint8_t *)((long)&obj[2].monitor + 4);
      goto label_0378be11;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  puVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378be11:
  return *puVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<double>
// il2cpp: double ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_ (Il2CppObject* obj, const MethodInfo_368BE40* method);
// 0x378be40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378be5f: test rbx, rbx
// asm:   0x378be64: jmp 0x378beab

double ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_
                 (Il2CppObject *obj,MethodInfo_368BE40 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_368BE40_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      pIVar3 = obj + 3;
      goto label_0378bee1;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  pIVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378bee1:
  return (double)pIVar3->klass;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<short>
// il2cpp: int16_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_ (Il2CppObject* obj, const MethodInfo_368BF10* method);
// 0x378bf10
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378bf2f: test rbx, rbx
// asm:   0x378bf34: jmp 0x378bf7b

int16_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_
                  (Il2CppObject *obj,MethodInfo_368BF10 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  int16_t *piVar3;
  
  if (method->rgctx_data == (MethodInfo_368BF10_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      piVar3 = (int16_t *)((long)&obj[2].monitor + 4);
      goto label_0378bfb1;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  piVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378bfb1:
  return *piVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<int>
// il2cpp: int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_ (Il2CppObject* obj, const MethodInfo_368BFE0* method);
// 0x378bfe0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378bfff: test rbx, rbx
// asm:   0x378c004: jmp 0x378c04b

int32_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_
                  (Il2CppObject *obj,MethodInfo_368BFE0 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  int32_t *piVar3;
  
  if (method->rgctx_data == (MethodInfo_368BFE0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      piVar3 = (int32_t *)((long)&obj[2].monitor + 4);
      goto label_0378c081;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  piVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378c081:
  return *piVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<long>
// il2cpp: int64_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_ (Il2CppObject* obj, const MethodInfo_368C0B0* method);
// 0x378c0b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378c0cf: test rbx, rbx
// asm:   0x378c0d4: jmp 0x378c11b

int64_t ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_
                  (Il2CppObject *obj,MethodInfo_368C0B0 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_368C0B0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      pIVar3 = obj + 3;
      goto label_0378c151;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  pIVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378c151:
  return (int64_t)pIVar3->klass;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<float>
// il2cpp: float ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_ (Il2CppObject* obj, const MethodInfo_368C180* method);
// 0x378c180
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x378c19f: test rbx, rbx
// asm:   0x378c1a4: jmp 0x378c1eb

float ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_
                (Il2CppObject *obj,MethodInfo_368C180 *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  float *pfVar3;
  
  if (method->rgctx_data == (MethodInfo_368C180_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  else {
    pIVar2 = method->rgctx_data->_0_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    bVar1 = (pIVar2->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (pIVar2->_2).typeHierarchyDepth;
    if ((bVar1 <= (obj->klass->_2).typeHierarchyDepth) &&
       ((obj->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar2)) {
      pfVar3 = (float *)((long)&obj[2].monitor + 4);
      goto label_0378c221;
    }
  }
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
  }
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class != (pIVar2->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar2);
  }
  pfVar3 = il2cpp_vm_Object_Unbox(obj);
label_0378c221:
  return *pfVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get___Il2CppFullySharedGenericType_ (Il2CppObject* obj, const MethodInfo_368C250* method);
// 0x378c250

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get___Il2CppFullySharedGenericType_
          (Il2CppObject *obj,MethodInfo_368C250 *method)

{
  byte bVar1;
  Il2CppType *pIVar2;
  MethodInfo_368C250 *__dest;
  Il2CppObject *instance;
  ulong uVar3;
  Il2CppClass *pIVar4;
  void *__src;
  MethodInfo *in_RDX;
  void *extraout_RDX;
  undefined1 *__s;
  Il2CppRGCTXData *pIVar5;
  undefined1 *__dest_00;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  MethodInfo_368C250 *local_40;
  Il2CppObject *local_38;
  
  pIVar5 = (in_RDX->field7_0x38).rgctx_data;
  local_40 = method;
  local_38 = obj;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x378c27d;
    il2cpp_codegen_rgctx_method_init(in_RDX);
    pIVar5 = (in_RDX->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  uVar3 = __n + 0xf & 0xfffffffffffffff0;
  __dest_00 = auStack_48 + -uVar3;
  __s = __dest_00 + -uVar3;
  *(undefined8 *)(__s + -8) = 0x378c2b4;
  memset(__s,0,__n);
  pIVar4 = pIVar5->klass;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(__s + -8) = 0x378c2c9;
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  instance = local_38;
  if (local_38 != (Il2CppObject *)0x0) {
    bVar1 = (pIVar4->_2).typeHierarchyDepth;
    if ((bVar1 <= (local_38->klass->_2).typeHierarchyDepth) &&
       ((local_38->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4)) {
      pIVar2 = ((in_RDX->field7_0x38).rgctx_data)->method[1].return_type;
      *(undefined8 *)(__s + -8) = 0x378c363;
      __src = il2cpp_codegen_get_instance_field_data_pointer(instance,pIVar2 + 4);
      *(undefined8 *)(__s + -8) = 0x378c374;
      memcpy(__dest_00,__src,__n);
      goto label_0378c31d;
    }
  }
  pIVar4 = (in_RDX->field7_0x38).rgctx_data[1].klass;
  if (((pIVar4->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)(__s + -8) = 0x378c30c;
    pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
  }
  *(undefined8 *)(__s + -8) = 0x378c31a;
  __src = (void *)il2cpp_runtime_helper_030d6290(instance,pIVar4,__dest_00);
label_0378c31d:
  *(undefined8 *)(__s + -8) = 0x378c32b;
  memcpy(__s,__src,__n);
  __dest = local_40;
  *(undefined8 *)(__s + -8) = 0x378c33a;
  UVar6.klass = memcpy(__dest,__s,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, Il2CppObject* key, const MethodInfo_368CC90* method);
// 0x378cc90

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType__368cc90
          (ExitGames_Client_Photon_Hashtable_o *table,Il2CppObject *key,MethodInfo_368CC90 *method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo_368CC90 *__dest;
  Il2CppRGCTXData *pIVar5;
  MethodInfo *in_RCX;
  void *extraout_RDX;
  void *__src;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  Il2CppObject *local_48;
  void *local_40;
  MethodInfo_368CC90 *local_38;
  
  pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  local_38 = method;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x378ccbf;
    il2cpp_codegen_rgctx_method_init(in_RCX);
    pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (void *)((long)&local_48 + lVar4);
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cd32;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378ccf1;
  local_48 = ExitGames_Client_Photon_Hashtable__get_Item(table,key,(MethodInfo *)0x0);
  puVar1 = *(undefined8 **)(in_RCX->field7_0x38).methodMetadataHandle;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[2];
  local_40 = __src;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cd0f;
  (*pcVar3)(uVar2,puVar1,0,&local_48,__src);
  __dest = local_38;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cd1e;
  UVar6.klass = memcpy(__dest,__src,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryUnwrapValue<__Il2CppFullySharedGenericType>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, uint8_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o* value, const MethodInfo_368C730* method);
// 0x378c730

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType_
               (ExitGames_Client_Photon_Hashtable_o *table,uint8_t key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,MethodInfo_368C730 *method)

{
  InvokerMethod pIVar1;
  long lVar2;
  Il2CppClass *__dest;
  bool bVar3;
  MethodInfo_368C730_RGCTXs *pMVar4;
  Il2CppObject *key_00;
  Il2CppClass *klass;
  Il2CppObject *__src;
  undefined1 *puVar5;
  MethodInfo *pMVar6;
  Il2CppMethodPointer pIVar7;
  ulong __n;
  undefined8 uStack_60;
  Il2CppObject local_58;
  Il2CppObject *local_48;
  Il2CppObject *local_40;
  
  pMVar4 = method->rgctx_data;
  local_58.klass = (Il2CppClass *)value;
  if (pMVar4 == (MethodInfo_368C730_RGCTXs *)0x0) {
    uStack_60 = 0x378c763;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    pMVar4 = method->rgctx_data;
    if (pMVar4 == (MethodInfo_368C730_RGCTXs *)0x0) {
      uStack_60 = 0x378c774;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar4 = method->rgctx_data;
    }
  }
  __n = (ulong)(pMVar4->_2_T->_2).stack_slot_size;
  lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (Il2CppObject *)((long)&local_58 + lVar2);
  local_58.monitor = (Il2CppObject *)0x0;
  local_48 = (Il2CppObject *)CONCAT71(local_48._1_7_,key);
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c7b5;
  key_00 = il2cpp_vm_Object_Box(g_data_075566e0,&local_48);
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c85f;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c7d7;
  bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)table,key_00,&local_58.monitor
                     ,(MethodInfo_4AAF440 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  __dest = local_58.klass;
  if (bVar3) {
    pMVar6 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_T_;
    pIVar7 = pMVar6->methodPointer;
    local_48 = local_58.monitor;
    local_40 = __src;
  }
  else {
    pMVar6 = method->rgctx_data->_1_System_Activator_CreateInstance_T_;
    pIVar7 = pMVar6->methodPointer;
    local_48 = __src;
  }
  pIVar1 = pMVar6->invoker_method;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c816;
  (*pIVar1)(pIVar7,pMVar6,(void *)0x0,&local_48,__src);
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c824;
  memcpy(__dest,__src,__n);
  puVar5 = (undefined1 *)((long)&local_58 + lVar2);
  klass = method->rgctx_data->_2_T;
  if (((klass->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c83a;
    klass = il2cpp_codegen_class_init_checked(klass);
    puVar5 = (undefined1 *)((long)&local_58 + lVar2);
  }
  *(undefined8 *)(puVar5 + -8) = 0x378c848;
  il2cpp_runtime_helper_030d5fd0(klass,__dest,__src);
  return bVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryGetValue<__Il2CppFullySharedGenericType>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, uint8_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o* value, const MethodInfo_368C4E0* method);
// 0x378c4e0

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType_
               (ExitGames_Client_Photon_Hashtable_o *table,uint8_t key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,MethodInfo_368C4E0 *method)

{
  InvokerMethod pIVar1;
  long lVar2;
  Il2CppClass *__dest;
  bool bVar3;
  MethodInfo_368C4E0_RGCTXs *pMVar4;
  Il2CppObject *key_00;
  Il2CppClass *klass;
  Il2CppObject *__src;
  undefined1 *puVar5;
  MethodInfo *pMVar6;
  Il2CppMethodPointer pIVar7;
  ulong __n;
  undefined8 uStack_60;
  Il2CppObject local_58;
  Il2CppObject *local_48;
  Il2CppObject *local_40;
  
  pMVar4 = method->rgctx_data;
  local_58.klass = (Il2CppClass *)value;
  if (pMVar4 == (MethodInfo_368C4E0_RGCTXs *)0x0) {
    uStack_60 = 0x378c513;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    pMVar4 = method->rgctx_data;
    if (pMVar4 == (MethodInfo_368C4E0_RGCTXs *)0x0) {
      uStack_60 = 0x378c524;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar4 = method->rgctx_data;
    }
  }
  __n = (ulong)(pMVar4->_2_T->_2).stack_slot_size;
  lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (Il2CppObject *)((long)&local_58 + lVar2);
  local_58.monitor = (Il2CppObject *)0x0;
  local_48 = (Il2CppObject *)CONCAT71(local_48._1_7_,key);
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c565;
  key_00 = il2cpp_vm_Object_Box(g_data_075566e0,&local_48);
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c60f;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c587;
  bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)table,key_00,&local_58.monitor
                     ,(MethodInfo_4AAF440 *)
                      MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  __dest = local_58.klass;
  if (bVar3) {
    pMVar6 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_T_;
    pIVar7 = pMVar6->methodPointer;
    local_48 = local_58.monitor;
    local_40 = __src;
  }
  else {
    pMVar6 = method->rgctx_data->_1_System_Activator_CreateInstance_T_;
    pIVar7 = pMVar6->methodPointer;
    local_48 = __src;
  }
  pIVar1 = pMVar6->invoker_method;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c5c6;
  (*pIVar1)(pIVar7,pMVar6,(void *)0x0,&local_48,__src);
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c5d4;
  memcpy(__dest,__src,__n);
  puVar5 = (undefined1 *)((long)&local_58 + lVar2);
  klass = method->rgctx_data->_2_T;
  if (((klass->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c5ea;
    klass = il2cpp_codegen_class_init_checked(klass);
    puVar5 = (undefined1 *)((long)&local_58 + lVar2);
  }
  *(undefined8 *)(puVar5 + -8) = 0x378c5f8;
  il2cpp_runtime_helper_030d5fd0(klass,__dest,__src);
  return bVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryGetValue<__Il2CppFullySharedGenericType>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, Il2CppObject* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o* value, const MethodInfo_368C610* method);
// 0x378c610

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType__368c610
               (ExitGames_Client_Photon_Hashtable_o *table,Il2CppObject *key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,MethodInfo_368C610 *method)

{
  InvokerMethod pIVar1;
  long lVar2;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__dest;
  bool bVar3;
  MethodInfo_368C610_RGCTXs *pMVar4;
  Il2CppClass *klass;
  Il2CppClass *__src;
  undefined1 *puVar5;
  MethodInfo *pMVar6;
  Il2CppMethodPointer pIVar7;
  ulong __n;
  undefined8 uStack_60;
  Il2CppObject IStack_58;
  Il2CppClass *pIStack_40;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUStack_38;
  
  pMVar4 = method->rgctx_data;
  pUStack_38 = value;
  if (pMVar4 == (MethodInfo_368C610_RGCTXs *)0x0) {
    uStack_60 = 0x378c643;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    pMVar4 = method->rgctx_data;
    if (pMVar4 == (MethodInfo_368C610_RGCTXs *)0x0) {
      uStack_60 = 0x378c654;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar4 = method->rgctx_data;
    }
  }
  __n = (ulong)(pMVar4->_2_T->_2).stack_slot_size;
  lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (Il2CppClass *)((long)&IStack_58 + lVar2);
  pIStack_40 = (Il2CppClass *)0x0;
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c726;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c69e;
  bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)table,key,
                     (Il2CppObject **)&pIStack_40,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  if (bVar3) {
    pMVar6 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_T_;
    pIVar7 = pMVar6->methodPointer;
    IStack_58.klass = pIStack_40;
    IStack_58.monitor = __src;
  }
  else {
    pMVar6 = method->rgctx_data->_1_System_Activator_CreateInstance_T_;
    pIVar7 = pMVar6->methodPointer;
    IStack_58.klass = __src;
  }
  pIVar1 = pMVar6->invoker_method;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c6d9;
  (*pIVar1)(pIVar7,pMVar6,(void *)0x0,&IStack_58.klass,__src);
  __dest = pUStack_38;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c6eb;
  memcpy(__dest,__src,__n);
  puVar5 = (undefined1 *)((long)&IStack_58 + lVar2);
  klass = method->rgctx_data->_2_T;
  if (((klass->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c701;
    klass = il2cpp_codegen_class_init_checked(klass);
    puVar5 = (undefined1 *)((long)&IStack_58 + lVar2);
  }
  *(undefined8 *)(puVar5 + -8) = 0x378c70f;
  il2cpp_runtime_helper_030d5fd0(klass,__dest,__src);
  return bVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$TryUnwrapValue<__Il2CppFullySharedGenericType>
// il2cpp: bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, Il2CppObject* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o* value, const MethodInfo_368C860* method);
// 0x378c860

bool ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType__368c860
               (ExitGames_Client_Photon_Hashtable_o *table,Il2CppObject *key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,MethodInfo_368C860 *method)

{
  InvokerMethod pIVar1;
  long lVar2;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__dest;
  bool bVar3;
  MethodInfo_368C860_RGCTXs *pMVar4;
  Il2CppClass *klass;
  Il2CppClass *__src;
  undefined1 *puVar5;
  MethodInfo *pMVar6;
  Il2CppMethodPointer pIVar7;
  ulong __n;
  undefined8 uStack_60;
  Il2CppObject IStack_58;
  Il2CppClass *pIStack_40;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUStack_38;
  
  pMVar4 = method->rgctx_data;
  pUStack_38 = value;
  if (pMVar4 == (MethodInfo_368C860_RGCTXs *)0x0) {
    uStack_60 = 0x378c893;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    pMVar4 = method->rgctx_data;
    if (pMVar4 == (MethodInfo_368C860_RGCTXs *)0x0) {
      uStack_60 = 0x378c8a4;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar4 = method->rgctx_data;
    }
  }
  __n = (ulong)(pMVar4->_2_T->_2).stack_slot_size;
  lVar2 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (Il2CppClass *)((long)&IStack_58 + lVar2);
  pIStack_40 = (Il2CppClass *)0x0;
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c976;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c8ee;
  bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)table,key,
                     (Il2CppObject **)&pIStack_40,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  if (bVar3) {
    pMVar6 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_T_;
    pIVar7 = pMVar6->methodPointer;
    IStack_58.klass = pIStack_40;
    IStack_58.monitor = __src;
  }
  else {
    pMVar6 = method->rgctx_data->_1_System_Activator_CreateInstance_T_;
    pIVar7 = pMVar6->methodPointer;
    IStack_58.klass = __src;
  }
  pIVar1 = pMVar6->invoker_method;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c929;
  (*pIVar1)(pIVar7,pMVar6,(void *)0x0,&IStack_58.klass,__src);
  __dest = pUStack_38;
  *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c93b;
  memcpy(__dest,__src,__n);
  puVar5 = (undefined1 *)((long)&IStack_58 + lVar2);
  klass = method->rgctx_data->_2_T;
  if (((klass->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_60 + lVar2) = 0x378c951;
    klass = il2cpp_codegen_class_init_checked(klass);
    puVar5 = (undefined1 *)((long)&IStack_58 + lVar2);
  }
  *(undefined8 *)(puVar5 + -8) = 0x378c95f;
  il2cpp_runtime_helper_030d5fd0(klass,__dest,__src);
  return bVar3;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Unwrap<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, uint8_t key, const MethodInfo_368CBE0* method);
// 0x378cbe0

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType__368cbe0
          (ExitGames_Client_Photon_Hashtable_o *table,uint8_t key,MethodInfo_368CBE0 *method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo_368CBE0 *__dest;
  Il2CppRGCTXData *pIVar5;
  MethodInfo *in_RCX;
  void *extraout_RDX;
  void *__src;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  Il2CppObject *local_48;
  void *local_40;
  MethodInfo_368CBE0 *local_38;
  
  pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  local_38 = method;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x378cc0f;
    il2cpp_codegen_rgctx_method_init(in_RCX);
    pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (void *)((long)&local_48 + lVar4);
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cc83;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cc42;
  local_48 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(table,key,(MethodInfo *)0x0);
  puVar1 = *(undefined8 **)(in_RCX->field7_0x38).methodMetadataHandle;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[2];
  local_40 = __src;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cc60;
  (*pcVar3)(uVar2,puVar1,0,&local_48,__src);
  __dest = local_38;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378cc6f;
  UVar6.klass = memcpy(__dest,__src,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


// ExitGames.Client.Photon.StructWrapping.StructWrapperUtility$$Get<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_Hashtable_o* table, uint8_t key, const MethodInfo_368C380* method);
// 0x378c380

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get___Il2CppFullySharedGenericType__368c380
          (ExitGames_Client_Photon_Hashtable_o *table,uint8_t key,MethodInfo_368C380 *method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo_368C380 *__dest;
  Il2CppRGCTXData *pIVar5;
  MethodInfo *in_RCX;
  void *extraout_RDX;
  void *__src;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  Il2CppObject *local_48;
  void *local_40;
  MethodInfo_368C380 *local_38;
  
  pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  local_38 = method;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x378c3af;
    il2cpp_codegen_rgctx_method_init(in_RCX);
    pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (void *)((long)&local_48 + lVar4);
  if (table == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378c423;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378c3e2;
  local_48 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(table,key,(MethodInfo *)0x0);
  puVar1 = *(undefined8 **)(in_RCX->field7_0x38).methodMetadataHandle;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[2];
  local_40 = __src;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378c400;
  (*pcVar3)(uVar2,puVar1,0,&local_48,__src);
  __dest = local_38;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x378c40f;
  UVar6.klass = memcpy(__dest,__src,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


