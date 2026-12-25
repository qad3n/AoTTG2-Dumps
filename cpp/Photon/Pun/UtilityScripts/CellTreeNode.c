// Type: Photon.Pun.UtilityScripts.CellTreeNode
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/CellTreeNode.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// --------------------------------

// Photon.Pun.UtilityScripts.CellTreeNode$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CellTreeNode___ctor (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, const MethodInfo* method);
// 0x57e85c0

void Photon_Pun_UtilityScripts_CellTreeNode___ctor
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.CellTreeNode$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CellTreeNode___ctor (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, uint8_t id, uint8_t nodeType, Photon_Pun_UtilityScripts_CellTreeNode_o* parent, const MethodInfo* method);
// 0x57e7a50

void Photon_Pun_UtilityScripts_CellTreeNode___ctor_56e7a50
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,uint8_t id,uint8_t nodeType,
               Photon_Pun_UtilityScripts_CellTreeNode_o *parent,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Id = id;
  (__this->fields).NodeType = nodeType;
  (__this->fields).Parent = parent;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Parent);
  return;
}


// Photon.Pun.UtilityScripts.CellTreeNode$$AddChild
// il2cpp: void Photon_Pun_UtilityScripts_CellTreeNode__AddChild (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, Photon_Pun_UtilityScripts_CellTreeNode_o* child, const MethodInfo* method);
// 0x57e7ee0

void Photon_Pun_UtilityScripts_CellTreeNode__AddChild
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,
               Photon_Pun_UtilityScripts_CellTreeNode_o *child,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Pun_UtilityScripts_CellTreeNode_array *pPVar3;
  MethodInfo *pMVar4;
  System_Collections_Generic_List_CellTreeNode__o *pSVar5;
  System_Collections_Generic_List_CellTreeNode__o **targetAddress;
  
  if (Il2CppMethodInitialized_07544cc9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_CellTreeNode_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_CellTreeNode_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_CellTreeNode);
    Il2CppMethodInitialized_07544cc9 = '\x01';
  }
  pSVar5 = (__this->fields).Childs;
  if (pSVar5 == (System_Collections_Generic_List_CellTreeNode__o *)0x0) {
    targetAddress = &(__this->fields).Childs;
    pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_CellTreeNode);
    System_Collections_Generic_List_object____ctor_395c990
              ((System_Collections_Generic_List_object__o *)pSVar5,1,
               (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_CellTreeNode_ctor);
    *targetAddress = pSVar5;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pSVar5 = *targetAddress;
    if (pSVar5 == (System_Collections_Generic_List_CellTreeNode__o *)0x0) goto label_057e7fc6;
  }
  pMVar4 = MethodInfo_System_Collections_Generic_List_CellTreeNode_Add;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pPVar3 = (pSVar5->fields)._items;
  if (pPVar3 != (Photon_Pun_UtilityScripts_CellTreeNode_array *)0x0) {
    uVar2 = (pSVar5->fields)._size;
    if (uVar2 < (uint)pPVar3->max_length) {
      (pSVar5->fields)._size = uVar2 + 1;
      pPVar3->m_Items[(int)uVar2] = child;
      Il2CppCodeGenWriteBarrier(pPVar3->m_Items + (int)uVar2);
      return;
    }
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)child,
               (MethodInfo_395D230 *)pMVar4->klass->rgctx_data[0xe].method);
    return;
  }
label_057e7fc6:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CellTreeNode$$Draw
// il2cpp: void Photon_Pun_UtilityScripts_CellTreeNode__Draw (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, const MethodInfo* method);
// 0x57e7fd0

void Photon_Pun_UtilityScripts_CellTreeNode__Draw
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.CellTreeNode$$GetActiveCells
// il2cpp: void Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, System_Collections_Generic_List_byte__o* activeCells, bool yIsUpAxis, UnityEngine_Vector3_o position, const MethodInfo* method);
// 0x57e8100
// eh: try 0x57e82c3..0x57e83d4 -> pad 0x57e83dd (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57e83f5..0x57e83fa -> pad 0x57e841d cleanup
// eh: try 0x57e8420..0x57e842a -> pad 0x57e8432 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e8358: jmp 0x57e837b
// asm:   0x57e83a6: nop word ptr cs:[rax + rax]
// asm:   0x57e83ca: jmp 0x57e8305
// asm:   0x57e83d9: jmp 0x57e83dd
// asm:   0x57e83db: jmp 0x57e83dd
// asm:   0x57e83dd: mov r15, rax
// asm:   0x57e83e0: cmp edx, 1
// asm:   0x57e83e3: jne 0x57e8420
// asm:   0x57e83e5: mov rdi, r15
// asm:   0x57e83e8: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57e83ed: mov rbx, qword ptr [rax]
// asm:   0x57e83f0: mov qword ptr [rsp + 0x38], rbx
// asm:   0x57e83f5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57e83fa: lea rax, [rip + 0x1aa54df]  ; MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_Dispose
// asm:   0x57e8401: mov rsi, qword ptr [rax]
// asm:   0x57e8404: mov rdi, rsp
// asm:   0x57e8407: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57e840c: test rbx, rbx
// asm:   0x57e840f: je 0x57e8194
// asm:   0x57e8415: mov rdi, rbx
// asm:   0x57e8418: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57e841d: mov r15, rax
// asm:   0x57e8420: lea rdi, [rsp + 0x38]
// asm:   0x57e8425: call 0x2fcb740  ; il2cpp_runtime_helper_02fcb740()
// asm:   0x57e842a: mov rdi, r15
// asm:   0x57e842d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57e8432: mov rdi, rax
// asm:   0x57e8435: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,
               System_Collections_Generic_List_byte__o *activeCells,bool yIsUpAxis,
               UnityEngine_Vector3_o position,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  int32_t *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint8_t item;
  uint uVar5;
  System_Byte_array *pSVar6;
  System_Collections_Generic_List_CellTreeNode__o *__this_00;
  Photon_Pun_UtilityScripts_CellTreeNode_o *pPVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  float fVar10;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  float fVar11;
  UnityEngine_Vector3_o position_00;
  System_Collections_Generic_List_Enumerator_object__o local_98;
  float local_78;
  undefined1 local_60 [16];
  Photon_Pun_UtilityScripts_CellTreeNode_o *local_50;
  undefined1 local_48 [24];
  
  local_78 = position.fields.z;
  local_48._8_4_ = in_XMM0_Dc;
  local_48._0_8_ = position.fields._0_8_;
  local_48._12_4_ = in_XMM0_Dd;
  if (Il2CppMethodInitialized_07544cca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_CellTreeNode_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Insert);
    Il2CppMethodInitialized_07544cca = '\x01';
  }
  local_98.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_98.fields._index = 0;
  local_98.fields._version = 0;
  local_98.fields._current = (Il2CppObject *)0x0;
  if ((__this->fields).NodeType != 2) {
    __this_00 = (__this->fields).Childs;
    if (__this_00 != (System_Collections_Generic_List_CellTreeNode__o *)0x0) {
      System_Collections_Generic_List_object___GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)local_60,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_CellTreeNode_GetEnumerator);
      local_98.fields._current = (Il2CppObject *)local_50;
      local_98.fields._list = (System_Collections_Generic_List_T__o *)local_60._0_8_;
      local_98.fields._index = local_60._8_4_;
      local_98.fields._version = local_60._12_4_;
      local_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      local_60._8_8_ = &local_98;
      while( true ) {
        bVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext
                          (&local_98,
                           (MethodInfo_4C45C50 *)
                           MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_MoveNext);
        if (!bVar9) {
          System_Collections_Generic_List_Enumerator_object___Dispose
                    (&local_98,
                     (MethodInfo_4C45C40 *)
                     MethodInfo_System_Collections_Generic_List_Enumerator_CellTreeNode_Dispose);
          return;
        }
        if ((Photon_Pun_UtilityScripts_CellTreeNode_o *)local_98.fields._current ==
            (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0) break;
        position_00.fields.z = local_78;
        position_00.fields.x = (float)local_48._0_4_;
        position_00.fields.y = (float)local_48._4_4_;
        Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells
                  ((Photon_Pun_UtilityScripts_CellTreeNode_o *)local_98.fields._current,activeCells,yIsUpAxis,
                   position_00,method);
      }
      ThrowNullReferenceException();
    }
    goto label_057e83d4;
  }
  fVar10 = (__this->fields).maxDistance;
  if ((fVar10 == 0.0) && (!NAN(fVar10))) {
    fVar10 = ((__this->fields).Size.fields.x + (__this->fields).Size.fields.y + (__this->fields).Size.fields.z
             ) * 0.5;
    (__this->fields).maxDistance = fVar10;
  }
  pMVar8 = MethodInfo_System_Collections_Generic_List_byte_Add;
  uVar3 = (__this->fields).Center.fields.x;
  uVar4 = (__this->fields).Center.fields.y;
  fVar11 = local_78 - (__this->fields).Center.fields.z;
  if (fVar10 * fVar10 <
      ((float)local_48._4_4_ - (float)uVar4) * ((float)local_48._4_4_ - (float)uVar4) +
      ((float)local_48._0_4_ - (float)uVar3) * ((float)local_48._0_4_ - (float)uVar3) + fVar11 * fVar11) {
    return;
  }
  if (((__this->fields).TopLeft.fields.x <= (float)local_48._0_4_) &&
     (pUVar1 = &(__this->fields).BottomRight,
     (float)local_48._0_4_ < (pUVar1->fields).x || (float)local_48._0_4_ == (pUVar1->fields).x)) {
    if (yIsUpAxis) {
      if (((__this->fields).TopLeft.fields.y <= (float)local_48._4_4_) &&
         ((float)local_48._4_4_ <= (__this->fields).BottomRight.fields.y)) {
label_057e837b:
        if (activeCells != (System_Collections_Generic_List_byte__o *)0x0) {
          System_Collections_Generic_List_byte___Insert
                    (activeCells,0,(__this->fields).Id,
                     (MethodInfo_51E3A30 *)MethodInfo_System_Collections_Generic_List_byte_Insert);
          for (pPVar7 = (__this->fields).Parent; pPVar7 != (Photon_Pun_UtilityScripts_CellTreeNode_o *)0x0;
              pPVar7 = (pPVar7->fields).Parent) {
            System_Collections_Generic_List_byte___Insert
                      (activeCells,0,(pPVar7->fields).Id,
                       (MethodInfo_51E3A30 *)MethodInfo_System_Collections_Generic_List_byte_Insert);
          }
          return;
        }
        goto label_057e83d4;
      }
    }
    else if (((__this->fields).TopLeft.fields.z <= local_78) &&
            (local_78 <= (__this->fields).BottomRight.fields.z)) goto label_057e837b;
  }
  if (activeCells != (System_Collections_Generic_List_byte__o *)0x0) {
    item = (__this->fields).Id;
    piVar2 = &(activeCells->fields)._version;
    *piVar2 = *piVar2 + 1;
    pSVar6 = (activeCells->fields)._items;
    if (pSVar6 != (System_Byte_array *)0x0) {
      uVar5 = (activeCells->fields)._size;
      if (uVar5 < (uint)pSVar6->max_length) {
        (activeCells->fields)._size = uVar5 + 1;
        pSVar6->m_Items[(int)uVar5] = item;
      }
      else {
        System_Collections_Generic_List_byte___AddWithResize
                  (activeCells,item,(MethodInfo_51E28B0 *)pMVar8->klass->rgctx_data[0xe].method);
      }
      return;
    }
  }
label_057e83d4:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CellTreeNode$$IsPointInsideCell
// il2cpp: bool Photon_Pun_UtilityScripts_CellTreeNode__IsPointInsideCell (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, bool yIsUpAxis, UnityEngine_Vector3_o point, const MethodInfo* method);
// 0x57e8630

bool Photon_Pun_UtilityScripts_CellTreeNode__IsPointInsideCell
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,bool yIsUpAxis,UnityEngine_Vector3_o point,
               MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  float fVar2;
  
  fVar2 = point.fields.x;
  if ((fVar2 < (__this->fields).TopLeft.fields.x) ||
     (pUVar1 = &(__this->fields).BottomRight, (pUVar1->fields).x <= fVar2 && fVar2 != (pUVar1->fields).x)) {
    return false;
  }
  if (yIsUpAxis) {
    if (point.fields.y < (__this->fields).TopLeft.fields.y) {
      return false;
    }
    if ((__this->fields).BottomRight.fields.y < point.fields.y) {
      return false;
    }
  }
  else {
    if (point.fields.z < (__this->fields).TopLeft.fields.z) {
      return false;
    }
    if ((__this->fields).BottomRight.fields.z < point.fields.z) {
      return false;
    }
  }
  return true;
}


// Photon.Pun.UtilityScripts.CellTreeNode$$IsPointNearCell
// il2cpp: bool Photon_Pun_UtilityScripts_CellTreeNode__IsPointNearCell (Photon_Pun_UtilityScripts_CellTreeNode_o* __this, bool yIsUpAxis, UnityEngine_Vector3_o point, const MethodInfo* method);
// 0x57e85d0

bool Photon_Pun_UtilityScripts_CellTreeNode__IsPointNearCell
               (Photon_Pun_UtilityScripts_CellTreeNode_o *__this,bool yIsUpAxis,UnityEngine_Vector3_o point,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = (__this->fields).maxDistance;
  if ((fVar6 == 0.0) && (!NAN(fVar6))) {
    fVar6 = ((__this->fields).Size.fields.x + (__this->fields).Size.fields.y + (__this->fields).Size.fields.z)
            * 0.5;
    (__this->fields).maxDistance = fVar6;
  }
  uVar1 = (__this->fields).Center.fields.x;
  uVar2 = (__this->fields).Center.fields.y;
  fVar3 = point.fields.y - (float)uVar2;
  fVar4 = point.fields.z - (__this->fields).Center.fields.z;
  fVar5 = point.fields.x - (float)uVar1;
  return fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <= fVar6 * fVar6;
}


