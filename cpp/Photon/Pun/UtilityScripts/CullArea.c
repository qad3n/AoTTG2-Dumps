// Type: Photon.Pun.UtilityScripts.CullArea
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/CullArea.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// --------------------------------

// Photon.Pun.UtilityScripts.CullArea$$get_CellCount
// il2cpp: int32_t Photon_Pun_UtilityScripts_CullArea__get_CellCount (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e72f0

int32_t Photon_Pun_UtilityScripts_CullArea__get_CellCount
                  (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  return (__this->fields)._CellCount_k__BackingField;
}


// Photon.Pun.UtilityScripts.CullArea$$set_CellCount
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__set_CellCount (Photon_Pun_UtilityScripts_CullArea_o* __this, int32_t value, const MethodInfo* method);
// 0x57e7300

void Photon_Pun_UtilityScripts_CullArea__set_CellCount
               (Photon_Pun_UtilityScripts_CullArea_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CellCount_k__BackingField = value;
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$get_CellTree
// il2cpp: Photon_Pun_UtilityScripts_CellTree_o* Photon_Pun_UtilityScripts_CullArea__get_CellTree (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7310

Photon_Pun_UtilityScripts_CellTree_o *
Photon_Pun_UtilityScripts_CullArea__get_CellTree
          (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  return (__this->fields)._CellTree_k__BackingField;
}


// Photon.Pun.UtilityScripts.CullArea$$set_CellTree
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__set_CellTree (Photon_Pun_UtilityScripts_CullArea_o* __this, Photon_Pun_UtilityScripts_CellTree_o* value, const MethodInfo* method);
// 0x57e7320

void Photon_Pun_UtilityScripts_CullArea__set_CellTree
               (Photon_Pun_UtilityScripts_CullArea_o *__this,Photon_Pun_UtilityScripts_CellTree_o *value,
               MethodInfo *method)

{
  (__this->fields)._CellTree_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CellTree_k__BackingField);
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$get_Map
// il2cpp: System_Collections_Generic_Dictionary_int__GameObject__o* Photon_Pun_UtilityScripts_CullArea__get_Map (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7330

System_Collections_Generic_Dictionary_int__GameObject__o *
Photon_Pun_UtilityScripts_CullArea__get_Map(Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  return (__this->fields)._Map_k__BackingField;
}


// Photon.Pun.UtilityScripts.CullArea$$set_Map
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__set_Map (Photon_Pun_UtilityScripts_CullArea_o* __this, System_Collections_Generic_Dictionary_int__GameObject__o* value, const MethodInfo* method);
// 0x57e7340

void Photon_Pun_UtilityScripts_CullArea__set_Map
               (Photon_Pun_UtilityScripts_CullArea_o *__this,
               System_Collections_Generic_Dictionary_int__GameObject__o *value,MethodInfo *method)

{
  (__this->fields)._Map_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Map_k__BackingField);
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__Awake (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7350

void Photon_Pun_UtilityScripts_CullArea__Awake
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  (__this->fields).idCounter = (__this->fields).FIRST_GROUP_ID;
  Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$OnDrawGizmos
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__OnDrawGizmos (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7920

void Photon_Pun_UtilityScripts_CullArea__OnDrawGizmos
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CellTree_o *pPVar1;
  
  (__this->fields).idCounter = (__this->fields).FIRST_GROUP_ID;
  if ((__this->fields).RecreateCellHierarchy != false) {
    Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy(__this,method);
  }
  pPVar1 = (__this->fields)._CellTree_k__BackingField;
  if ((pPVar1 == (Photon_Pun_UtilityScripts_CellTree_o *)0x0) ||
     ((pPVar1->fields)._RootNode_k__BackingField == (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0)) {
    (__this->fields).RecreateCellHierarchy = true;
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$CreateCellHierarchy
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7360

void Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  uint8_t uVar4;
  UnityEngine_Vector2_array *pUVar5;
  bool bVar6;
  System_String_array *values;
  System_String_o *pSVar7;
  Photon_Pun_UtilityScripts_CellTreeNode_o *parent;
  UnityEngine_Transform_o *pUVar8;
  Photon_Pun_UtilityScripts_CellTree_o *__this_00;
  int iVar9;
  uint uVar10;
  MethodInfo *method_00;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dc_01;
  undefined4 extraout_XMM0_Dc_02;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined4 extraout_XMM0_Dd_01;
  undefined4 extraout_XMM0_Dd_02;
  UnityEngine_Vector3_o UVar16;
  int local_2c;
  undefined1 local_28 [16];
  
  if (Il2CppMethodInitialized_07544cc5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CellTreeNode);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CellTree);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"There are too many cells created by your subdivision options. Maximum allowed number of cells is ");
    il2cpp_codegen_initialize_runtime_metadata(&". Current number of cells is ");
    il2cpp_codegen_initialize_runtime_metadata(&".");
    Il2CppMethodInitialized_07544cc5 = '\x01';
  }
  pUVar5 = (__this->fields).Subdivisions;
  if (pUVar5 != (UnityEngine_Vector2_array *)0x0) {
    uVar10 = (uint)pUVar5->max_length;
    if ((int)uVar10 < 1) {
      iVar11 = 1;
    }
    else {
      uVar14 = pUVar5->max_length & 0xffffffff;
      uVar13 = (ulong)(uVar10 & 1);
      if (uVar14 == 1) {
        iVar9 = 1;
        lVar12 = 0;
        iVar11 = 1;
      }
      else {
        iVar9 = 1;
        lVar12 = 0;
        iVar11 = 1;
        do {
          iVar11 = (int)pUVar5->m_Items[lVar12 + 1].fields.x * (int)pUVar5->m_Items[lVar12].fields.x * iVar11;
          iVar9 = (int)pUVar5->m_Items[lVar12 + 1].fields.y * (int)pUVar5->m_Items[lVar12].fields.y * iVar9;
          lVar12 = lVar12 + 2;
        } while (uVar14 - uVar13 != lVar12);
      }
      if (uVar13 != 0) {
        iVar11 = iVar11 * (int)pUVar5->m_Items[lVar12].fields.x;
        iVar9 = iVar9 * (int)pUVar5->m_Items[lVar12].fields.y;
      }
      iVar11 = iVar11 * iVar9;
    }
    (__this->fields)._CellCount_k__BackingField = iVar11;
    uVar10 = 0xfa - (__this->fields).FIRST_GROUP_ID;
    method_00 = (MethodInfo *)(ulong)uVar10;
    if ((int)uVar10 < iVar11) {
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
        bVar6 = UnityEngine_Debug__get_isDebugBuild((MethodInfo *)0x0);
      }
      else {
        bVar6 = UnityEngine_Debug__get_isDebugBuild((MethodInfo *)0x0);
      }
      if (bVar6) {
        values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
        if (values != (System_String_array *)0x0) {
          if ((int)values->max_length != 0) {
            values->m_Items[0] = "There are too many cells created by your subdivision options. Maximum allowed number of cells is ";
            Il2CppCodeGenWriteBarrier(values->m_Items);
            local_2c = 0xfa - (uint)(__this->fields).FIRST_GROUP_ID;
            pSVar7 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
            if ((values->max_length & 0xfffffffe) != 0) {
              values->m_Items[1] = pSVar7;
              Il2CppCodeGenWriteBarrier(values->m_Items + 1);
              if (2 < (uint)values->max_length) {
                values->m_Items[2] = ". Current number of cells is ";
                Il2CppCodeGenWriteBarrier(values->m_Items + 2);
                local_2c = (__this->fields)._CellCount_k__BackingField;
                pSVar7 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
                if ((values->max_length & 0xfffffffc) != 0) {
                  values->m_Items[3] = pSVar7;
                  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
                  if (4 < (uint)values->max_length) {
                    values->m_Items[4] = ".";
                    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                    pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
                    }
                    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          ThrowIndexOutOfRangeException();
        }
        goto label_057e7915;
      }
      if ((((Il2CppClass *)TypeInfo_UnityEngine_Application)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      }
      UnityEngine_Application__Quit_68bc050((MethodInfo *)0x0);
    }
    uVar4 = (__this->fields).idCounter;
    (__this->fields).idCounter = uVar4 + 1;
    parent = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_CellTreeNode);
    System_Object___ctor((Il2CppObject *)parent,(MethodInfo *)0x0);
    (parent->fields).Id = uVar4;
    (parent->fields).NodeType = 0;
    (parent->fields).Parent = (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(parent->fields).Parent);
    bVar6 = (__this->fields).YIsUpAxis;
    pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (bVar6 == false) {
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        UVar16 = UnityEngine_Transform__get_position(pUVar8,(MethodInfo *)0x0);
        local_28._8_4_ = extraout_XMM0_Dc_01;
        local_28._0_8_ = UVar16.fields._0_8_;
        local_28._12_4_ = extraout_XMM0_Dd_01;
        pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UVar16 = UnityEngine_Transform__get_position(pUVar8,(MethodInfo *)0x0);
          (__this->fields).Center.fields.x = (float)local_28._0_4_;
          (__this->fields).Center.fields.y = UVar16.fields.z;
          pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            UVar16 = UnityEngine_Transform__get_localScale(pUVar8,(MethodInfo *)0x0);
            local_28._8_4_ = extraout_XMM0_Dc_02;
            local_28._0_8_ = UVar16.fields._0_8_;
            local_28._12_4_ = extraout_XMM0_Dd_02;
            pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
            ;
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              UVar16 = UnityEngine_Transform__get_localScale(pUVar8,(MethodInfo *)0x0);
              (__this->fields).Size.fields.x = (float)local_28._0_4_;
              (__this->fields).Size.fields.y = UVar16.fields.z;
              fVar15 = (__this->fields).Center.fields.y;
              (parent->fields).Center.fields.x = (__this->fields).Center.fields.x;
              (parent->fields).Center.fields.y = 0.0;
              (parent->fields).Center.fields.z = fVar15;
              fVar15 = (__this->fields).Size.fields.y;
              (parent->fields).Size.fields.x = (__this->fields).Size.fields.x;
              (parent->fields).Size.fields.y = 0.0;
              (parent->fields).Size.fields.z = fVar15;
              fVar15 = (__this->fields).Center.fields.y;
              fVar1 = (__this->fields).Size.fields.y;
              (parent->fields).TopLeft.fields.x =
                   (__this->fields).Center.fields.x - (__this->fields).Size.fields.x * 0.5;
              (parent->fields).TopLeft.fields.y = 0.0;
              (parent->fields).TopLeft.fields.z = fVar15 - fVar1 * 0.5;
              fVar15 = (__this->fields).Size.fields.y * 0.5 + (__this->fields).Center.fields.y;
              uVar13 = (ulong)(uint)((__this->fields).Size.fields.x * 0.5 + (__this->fields).Center.fields.x);
              goto label_057e78af;
            }
          }
        }
      }
    }
    else if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      UVar16 = UnityEngine_Transform__get_position(pUVar8,(MethodInfo *)0x0);
      local_28._8_4_ = extraout_XMM0_Dc;
      local_28._0_8_ = UVar16.fields._0_8_;
      local_28._12_4_ = extraout_XMM0_Dd;
      pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        UVar16 = UnityEngine_Transform__get_position(pUVar8,(MethodInfo *)0x0);
        UVar2.y = UVar16.fields.y;
        UVar2.x = (float)local_28._0_4_;
        (__this->fields).Center.fields = UVar2;
        pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UVar16 = UnityEngine_Transform__get_localScale(pUVar8,(MethodInfo *)0x0);
          local_28._8_4_ = extraout_XMM0_Dc_00;
          local_28._0_8_ = UVar16.fields._0_8_;
          local_28._12_4_ = extraout_XMM0_Dd_00;
          pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            UVar16 = UnityEngine_Transform__get_localScale(pUVar8,(MethodInfo *)0x0);
            UVar3.y = UVar16.fields.y;
            UVar3.x = (float)local_28._0_4_;
            (__this->fields).Size.fields = UVar3;
            UVar2 = (__this->fields).Center.fields;
            (parent->fields).Center.fields.x = UVar2.x;
            (parent->fields).Center.fields.y = UVar2.y;
            (parent->fields).Center.fields.z = 0.0;
            UVar2 = (__this->fields).Size.fields;
            (parent->fields).Size.fields.x = UVar2.x;
            (parent->fields).Size.fields.y = UVar2.y;
            (parent->fields).Size.fields.z = 0.0;
            UVar2 = (__this->fields).Center.fields;
            UVar3 = (__this->fields).Size.fields;
            (parent->fields).TopLeft.fields.x = UVar2.x - UVar3.x * 0.5;
            (parent->fields).TopLeft.fields.y = UVar2.y - UVar3.y * 0.5;
            (parent->fields).TopLeft.fields.z = 0.0;
            UVar2 = (__this->fields).Center.fields;
            UVar3 = (__this->fields).Size.fields;
            uVar13 = CONCAT44(UVar3.y * 0.5 + UVar2.y,UVar3.x * 0.5 + UVar2.x);
            fVar15 = 0.0;
label_057e78af:
            (parent->fields).BottomRight.fields.x = (float)(int)uVar13;
            (parent->fields).BottomRight.fields.y = (float)(int)(uVar13 >> 0x20);
            (parent->fields).BottomRight.fields.z = fVar15;
            Photon_Pun_UtilityScripts_CullArea__CreateChildCells(__this,parent,1,method_00);
            __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_CellTree);
            System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
            (__this_00->fields)._RootNode_k__BackingField = parent;
            Il2CppCodeGenWriteBarrier(&(__this_00->fields)._RootNode_k__BackingField);
            (__this->fields)._CellTree_k__BackingField = __this_00;
            Il2CppCodeGenWriteBarrier(&(__this->fields)._CellTree_k__BackingField);
            (__this->fields).RecreateCellHierarchy = false;
            return;
          }
        }
      }
    }
  }
label_057e7915:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullArea$$CreateChildCells
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__CreateChildCells (Photon_Pun_UtilityScripts_CullArea_o* __this, Photon_Pun_UtilityScripts_CellTreeNode_o* parent, int32_t cellLevelInHierarchy, const MethodInfo* method);
// 0x57e7a90

void Photon_Pun_UtilityScripts_CullArea__CreateChildCells
               (Photon_Pun_UtilityScripts_CullArea_o *__this,Photon_Pun_UtilityScripts_CellTreeNode_o *parent,
               int32_t cellLevelInHierarchy,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  uint8_t uVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_Vector2_array *pUVar7;
  Photon_Pun_UtilityScripts_CellTreeNode_array *pPVar8;
  int iVar9;
  int iVar10;
  System_Collections_Generic_List_CellTreeNode__o **targetAddress;
  Photon_Pun_UtilityScripts_CellTreeNode_o *parent_00;
  System_Collections_Generic_List_CellTreeNode__o *pSVar11;
  MethodInfo *method_00;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (Il2CppMethodInitialized_07544cc6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_CellTreeNode);
    Il2CppMethodInitialized_07544cc6 = '\x01';
  }
  if ((__this->fields).NumberOfSubdivisions < cellLevelInHierarchy) {
    return;
  }
  pUVar7 = (__this->fields).Subdivisions;
  if (pUVar7 != (UnityEngine_Vector2_array *)0x0) {
    uVar6 = cellLevelInHierarchy - 1;
    if ((uint)pUVar7->max_length <= uVar6) {
      ThrowIndexOutOfRangeException();
    }
    if (parent != (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0) {
      iVar12 = (int)pUVar7->m_Items[(int)uVar6].fields.x;
      if (iVar12 < 1) {
        return;
      }
      iVar9 = (int)pUVar7->m_Items[(int)uVar6].fields.y;
      if (iVar9 < 1) {
        return;
      }
      fVar2 = (parent->fields).Size.fields.x;
      fVar3 = (parent->fields).Center.fields.x;
      fVar16 = fVar2 / (float)iVar12;
      targetAddress = &(parent->fields).Childs;
      fVar14 = fVar16 * 0.5;
      iVar10 = 0;
      do {
        fVar17 = (float)iVar10 * fVar16 + fVar2 * -0.5 + fVar3 + fVar14;
        iVar13 = 0;
        do {
          uVar4 = (__this->fields).idCounter;
          (__this->fields).idCounter = uVar4 + 1;
          iVar5 = (__this->fields).NumberOfSubdivisions;
          parent_00 = il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_CellTreeNode);
          System_Object___ctor((Il2CppObject *)parent_00,(MethodInfo *)0x0);
          (parent_00->fields).Id = uVar4;
          (parent_00->fields).NodeType = (iVar5 == cellLevelInHierarchy) + 1;
          (parent_00->fields).Parent = parent;
          Il2CppCodeGenWriteBarrier(&(parent_00->fields).Parent);
          if ((__this->fields).YIsUpAxis == false) {
            fVar15 = (parent->fields).Size.fields.z;
            fVar20 = fVar15 / (float)iVar9;
            fVar19 = fVar20 * 0.5;
            fVar18 = (float)iVar13 * fVar20 + ((parent->fields).Center.fields.z - fVar15 * 0.5) + fVar19;
            (parent_00->fields).Center.fields.x = fVar17;
            (parent_00->fields).Center.fields.y = 0.0;
            (parent_00->fields).Center.fields.z = fVar18;
            (parent_00->fields).Size.fields.x = fVar16;
            (parent_00->fields).Size.fields.y = 0.0;
            (parent_00->fields).Size.fields.z = fVar20;
            fVar20 = fVar18 - fVar19;
            fVar18 = fVar18 + fVar19;
            fVar19 = 0.0;
            fVar15 = 0.0;
          }
          else {
            fVar15 = (parent->fields).Size.fields.y;
            fVar19 = fVar15 / (float)iVar9;
            fVar18 = fVar19 * 0.5;
            fVar15 = (float)iVar13 * fVar19 + ((parent->fields).Center.fields.y - fVar15 * 0.5) + fVar18;
            (parent_00->fields).Center.fields.x = fVar17;
            (parent_00->fields).Center.fields.y = fVar15;
            (parent_00->fields).Center.fields.z = 0.0;
            (parent_00->fields).Size.fields.x = fVar16;
            (parent_00->fields).Size.fields.y = fVar19;
            (parent_00->fields).Size.fields.z = 0.0;
            fVar19 = fVar15 - fVar18;
            fVar15 = fVar15 + fVar18;
            fVar20 = 0.0;
            fVar18 = 0.0;
          }
          (parent_00->fields).TopLeft.fields.x = fVar17 - fVar14;
          (parent_00->fields).TopLeft.fields.y = fVar19;
          (parent_00->fields).TopLeft.fields.z = fVar20;
          (parent_00->fields).BottomRight.fields.x = fVar14 + fVar17;
          (parent_00->fields).BottomRight.fields.y = fVar15;
          (parent_00->fields).BottomRight.fields.z = fVar18;
          if (Il2CppMethodInitialized_07544cc9 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata
                      (&MethodInfo_System_Collections_Generic_List_CellTreeNode_Add);
            il2cpp_codegen_initialize_runtime_metadata
                      (&MethodInfo_System_Collections_Generic_List_CellTreeNode_ctor);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_CellTreeNode)
            ;
            Il2CppMethodInitialized_07544cc9 = '\x01';
          }
          pSVar11 = *targetAddress;
          if (pSVar11 == (System_Collections_Generic_List_CellTreeNode__o *)0x0) {
            pSVar11 = il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_CellTreeNode);
            System_Collections_Generic_List_object____ctor_395c990
                      ((System_Collections_Generic_List_object__o *)pSVar11,1,
                       (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_CellTreeNode_ctor);
            *targetAddress = pSVar11;
            Il2CppCodeGenWriteBarrier(targetAddress);
            pSVar11 = *targetAddress;
            if (pSVar11 == (System_Collections_Generic_List_CellTreeNode__o *)0x0) goto label_057e7e9e;
          }
          method_00 = MethodInfo_System_Collections_Generic_List_CellTreeNode_Add;
          piVar1 = &(pSVar11->fields)._version;
          *piVar1 = *piVar1 + 1;
          pPVar8 = (pSVar11->fields)._items;
          if (pPVar8 == (Photon_Pun_UtilityScripts_CellTreeNode_array *)0x0) goto label_057e7e9e;
          uVar6 = (pSVar11->fields)._size;
          if (uVar6 < (uint)pPVar8->max_length) {
            method_00 = (MethodInfo *)(ulong)(uVar6 + 1);
            (pSVar11->fields)._size = uVar6 + 1;
            pPVar8->m_Items[(int)uVar6] = parent_00;
            Il2CppCodeGenWriteBarrier(pPVar8->m_Items + (int)uVar6);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)parent_00,
                       (MethodInfo_395D230 *)method_00->klass->rgctx_data[0xe].method);
          }
          Photon_Pun_UtilityScripts_CullArea__CreateChildCells
                    (__this,parent_00,cellLevelInHierarchy + 1,method_00);
          iVar13 = iVar13 + 1;
        } while (iVar9 != iVar13);
        iVar10 = iVar10 + 1;
        if (iVar10 == iVar12) {
          return;
        }
      } while( true );
    }
  }
label_057e7e9e:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullArea$$DrawCells
// il2cpp: void Photon_Pun_UtilityScripts_CullArea__DrawCells (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7960

void Photon_Pun_UtilityScripts_CullArea__DrawCells
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CellTree_o *pPVar1;
  
  pPVar1 = (__this->fields)._CellTree_k__BackingField;
  if ((pPVar1 == (Photon_Pun_UtilityScripts_CellTree_o *)0x0) ||
     ((pPVar1->fields)._RootNode_k__BackingField == (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0)) {
    (__this->fields).RecreateCellHierarchy = true;
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.CullArea$$IsCellCountAllowed
// il2cpp: bool Photon_Pun_UtilityScripts_CullArea__IsCellCountAllowed (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e7980

bool Photon_Pun_UtilityScripts_CullArea__IsCellCountAllowed
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_array *pUVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  pUVar1 = (__this->fields).Subdivisions;
  if (pUVar1 == (UnityEngine_Vector2_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = (uint)pUVar1->max_length;
  if ((int)uVar2 < 1) {
    iVar4 = 1;
  }
  else {
    uVar7 = pUVar1->max_length & 0xffffffff;
    uVar6 = (ulong)(uVar2 & 1);
    if (uVar7 == 1) {
      iVar3 = 1;
      lVar5 = 0;
      iVar4 = 1;
    }
    else {
      iVar3 = 1;
      lVar5 = 0;
      iVar4 = 1;
      do {
        iVar4 = (int)pUVar1->m_Items[lVar5 + 1].fields.x * (int)pUVar1->m_Items[lVar5].fields.x * iVar4;
        iVar3 = (int)pUVar1->m_Items[lVar5 + 1].fields.y * (int)pUVar1->m_Items[lVar5].fields.y * iVar3;
        lVar5 = lVar5 + 2;
      } while (uVar7 - uVar6 != lVar5);
    }
    if (uVar6 != 0) {
      iVar4 = iVar4 * (int)pUVar1->m_Items[lVar5].fields.x;
      iVar3 = iVar3 * (int)pUVar1->m_Items[lVar5].fields.y;
    }
    iVar4 = iVar4 * iVar3;
  }
  (__this->fields)._CellCount_k__BackingField = iVar4;
  return iVar4 <= (int)(0xfa - (uint)(__this->fields).FIRST_GROUP_ID);
}


// Photon.Pun.UtilityScripts.CullArea$$GetActiveCells
// il2cpp: System_Collections_Generic_List_byte__o* Photon_Pun_UtilityScripts_CullArea__GetActiveCells (Photon_Pun_UtilityScripts_CullArea_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// 0x57e7fe0

System_Collections_Generic_List_byte__o *
Photon_Pun_UtilityScripts_CullArea__GetActiveCells
          (Photon_Pun_UtilityScripts_CullArea_o *__this,UnityEngine_Vector3_o position,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CellTree_o *pPVar1;
  Photon_Pun_UtilityScripts_CellTreeNode_o *__this_00;
  System_Collections_Generic_List_byte__o *__this_01;
  Il2CppObject *__this_02;
  MethodInfo *in_RCX;
  int count;
  int index;
  
  if (Il2CppMethodInitialized_07544cc7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_ByteComparer);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Sort);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    Il2CppMethodInitialized_07544cc7 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
  System_Collections_Generic_List_byte____ctor_51e2020
            (__this_01,0,(MethodInfo_51E2020 *)MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
  pPVar1 = (__this->fields)._CellTree_k__BackingField;
  if ((pPVar1 != (Photon_Pun_UtilityScripts_CellTree_o *)0x0) &&
     (__this_00 = (pPVar1->fields)._RootNode_k__BackingField,
     __this_00 != (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0)) {
    Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells
              (__this_00,__this_01,(__this->fields).YIsUpAxis,position,in_RCX);
    if (__this_01 != (System_Collections_Generic_List_byte__o *)0x0) {
      index = (__this->fields).NumberOfSubdivisions + 1;
      count = (__this_01->fields)._size - index;
      if (0 < count) {
        __this_02 = (Il2CppObject *)
                    il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_ByteComparer);
        System_Object___ctor(__this_02,(MethodInfo *)0x0);
        System_Collections_Generic_List_byte___Sort_51e4a60
                  (__this_01,index,count,(System_Collections_Generic_IComparer_T__o *)__this_02,
                   (MethodInfo_51E4A60 *)MethodInfo_System_Collections_Generic_List_byte_Sort);
      }
      return __this_01;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullArea$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CullArea___ctor (Photon_Pun_UtilityScripts_CullArea_o* __this, const MethodInfo* method);
// 0x57e8450

void Photon_Pun_UtilityScripts_CullArea___ctor
               (Photon_Pun_UtilityScripts_CullArea_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  UnityEngine_Vector2_array *pUVar2;
  
  if (Il2CppMethodInitialized_07544cc8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_0CA47679A8B48490B35902039B874DC32C465A4B547059C0D941091B7B72CB21
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_3BB048C6BCFB13ADB4230B15FDE86F7FCFA341C302CC263DFC9250D7877BABFB
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_7E8D5B72D290BA59F0EDBE3D6F961EEA1A534C250A6EF2CAC5B85C0C2111735F
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2_array);
    Il2CppMethodInitialized_07544cc8 = '\x01';
  }
  (__this->fields).FIRST_GROUP_ID = 1;
  pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar1,
             FieldRva_PrivateImplementationDetails_7E8D5B72D290BA59F0EDBE3D6F961EEA1A534C250A6EF2CAC5B85C0C2111735F
             ,(MethodInfo *)0x0);
  (__this->fields).SUBDIVISION_FIRST_LEVEL_ORDER = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SUBDIVISION_FIRST_LEVEL_ORDER);
  pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,8);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar1,
             FieldRva_PrivateImplementationDetails_0CA47679A8B48490B35902039B874DC32C465A4B547059C0D941091B7B72CB21
             ,(MethodInfo *)0x0);
  (__this->fields).SUBDIVISION_SECOND_LEVEL_ORDER = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SUBDIVISION_SECOND_LEVEL_ORDER);
  pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,0xc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar1,
             FieldRva_PrivateImplementationDetails_3BB048C6BCFB13ADB4230B15FDE86F7FCFA341C302CC263DFC9250D7877BABFB
             ,(MethodInfo *)0x0);
  (__this->fields).SUBDIVISION_THIRD_LEVEL_ORDER = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SUBDIVISION_THIRD_LEVEL_ORDER);
  (__this->fields).Size.fields = (UnityEngine_Vector2_Fields)0x41c8000041c80000;
  pUVar2 = (UnityEngine_Vector2_array *)SZArrayNew(TypeInfo_UnityEngine_Vector2_array,3);
  (__this->fields).Subdivisions = pUVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Subdivisions);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


