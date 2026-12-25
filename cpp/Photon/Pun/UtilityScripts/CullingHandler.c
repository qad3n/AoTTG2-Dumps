// Type: Photon.Pun.UtilityScripts.CullingHandler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/CullingHandler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullingHandler.cs
// --------------------------------

// Photon.Pun.UtilityScripts.CullingHandler$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__OnEnable (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e86a0

void Photon_Pun_UtilityScripts_CullingHandler__OnEnable
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_CullArea_o **targetAddress;
  bool bVar1;
  Photon_Pun_PhotonView_o *pPVar2;
  Photon_Pun_UtilityScripts_CullArea_o *pPVar3;
  System_Collections_Generic_List_byte__o *pSVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UVar5;
  
  if (Il2CppMethodInitialized_07544ccb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectOfType_CullArea);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544ccb = '\x01';
  }
  pPVar2 = (__this->fields).pView;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pPVar2 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    (__this->fields).pView = pPVar2;
    Il2CppCodeGenWriteBarrier(&(__this->fields).pView);
    pPVar2 = (__this->fields).pView;
    if (pPVar2 == (Photon_Pun_PhotonView_o *)0x0) goto label_057e8851;
    if ((pPVar2->fields)._IsMine_k__BackingField == false) {
      return;
    }
  }
  pPVar3 = (__this->fields).cullArea;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    targetAddress = &(__this->fields).cullArea;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pPVar3 = UnityEngine_Object__FindObjectOfType_object_
                       ((MethodInfo_35A3D50 *)MethodInfo_UnityEngine_Object_FindObjectOfType_CullArea);
    *targetAddress = pPVar3;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
  System_Collections_Generic_List_byte____ctor_51e2020
            (pSVar4,0,(MethodInfo_51E2020 *)MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
  (__this->fields).previousActiveCells = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).previousActiveCells);
  pSVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
  System_Collections_Generic_List_byte____ctor_51e2020
            (pSVar4,0,(MethodInfo_51E2020 *)MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
  (__this->fields).activeCells = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).activeCells);
  __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UVar5 = (UnityEngine_Vector3_Fields)UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
    (__this->fields).lastPosition.fields = UVar5;
    (__this->fields).currentPosition.fields = UVar5;
    return;
  }
label_057e8851:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullingHandler$$Start
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__Start (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e8860

void Photon_Pun_UtilityScripts_CullingHandler__Start
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t group;
  uint uVar2;
  Photon_Pun_PhotonView_o *pPVar3;
  Photon_Pun_UtilityScripts_CullArea_o *pPVar4;
  System_Collections_Generic_List_Component__o *__this_00;
  UnityEngine_Component_array *pUVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  
  if (Il2CppMethodInitialized_07544ccc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Component_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ccc = '\x01';
  }
  pPVar3 = (__this->fields).pView;
  if (pPVar3 == (Photon_Pun_PhotonView_o *)0x0) {
label_057e89ab:
    ThrowNullReferenceException();
  }
  if ((pPVar3->fields)._IsMine_k__BackingField != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      bVar7 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
      pMVar6 = MethodInfo_System_Collections_Generic_List_Component_Add;
    }
    else {
      bVar7 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
      pMVar6 = MethodInfo_System_Collections_Generic_List_Component_Add;
    }
    MethodInfo_System_Collections_Generic_List_Component_Add = pMVar6;
    if (bVar7) {
      pPVar4 = (__this->fields).cullArea;
      if (pPVar4 != (Photon_Pun_UtilityScripts_CullArea_o *)0x0) {
        pPVar3 = (__this->fields).pView;
        if ((pPVar4->fields).NumberOfSubdivisions == 0) {
          if (pPVar3 != (Photon_Pun_PhotonView_o *)0x0) {
            group = (pPVar4->fields).FIRST_GROUP_ID;
            (pPVar3->fields).Group = group;
            if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
            }
            Photon_Pun_PhotonNetwork__SetInterestGroups(group,true,(MethodInfo *)0x0);
            return;
          }
        }
        else if ((pPVar3 != (Photon_Pun_PhotonView_o *)0x0) &&
                (__this_00 = (pPVar3->fields).ObservedComponents,
                __this_00 != (System_Collections_Generic_List_Component__o *)0x0)) {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (__this_00->fields)._items;
          if (pUVar5 != (UnityEngine_Component_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            if (uVar2 < (uint)pUVar5->max_length) {
              (__this_00->fields)._size = uVar2 + 1;
              pUVar5->m_Items[(int)uVar2] = (UnityEngine_Component_o *)__this;
              Il2CppCodeGenWriteBarrier(pUVar5->m_Items + (int)uVar2);
              return;
            }
            System_Collections_Generic_List_object___AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
                       (MethodInfo_395D230 *)pMVar6->klass->rgctx_data[0xe].method);
            return;
          }
        }
      }
      goto label_057e89ab;
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.CullingHandler$$Update
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__Update (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e89b0

void Photon_Pun_UtilityScripts_CullingHandler__Update
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Photon_Pun_PhotonView_o *pPVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  MethodInfo *method_00;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_Fields UVar8;
  
  pPVar3 = (__this->fields).pView;
  if (pPVar3 == (Photon_Pun_PhotonView_o *)0x0) {
label_057e8a7b:
    ThrowNullReferenceException();
  }
  if ((pPVar3->fields)._IsMine_k__BackingField != false) {
    fVar6 = (__this->fields).timeSinceUpdate;
    fVar5 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar5 = fVar5 + fVar6;
    (__this->fields).timeSinceUpdate = fVar5;
    if ((__this->fields).timeBetweenUpdatesMin <= fVar5) {
      (__this->fields).lastPosition.fields.z = (__this->fields).currentPosition.fields.z;
      fVar6 = (__this->fields).currentPosition.fields.y;
      (__this->fields).lastPosition.fields.x = (__this->fields).currentPosition.fields.x;
      (__this->fields).lastPosition.fields.y = fVar6;
      __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057e8a7b;
      method_00 = (MethodInfo *)0x0;
      UVar8 = (UnityEngine_Vector3_Fields)UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
      (__this->fields).currentPosition.fields = UVar8;
      uVar1 = (__this->fields).lastPosition.fields.x;
      uVar2 = (__this->fields).lastPosition.fields.y;
      fVar6 = UVar8.y - (float)uVar2;
      fVar5 = UVar8.z - (__this->fields).lastPosition.fields.z;
      fVar7 = UVar8.x - (float)uVar1;
      if (9.9999994e-11 <= fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5) {
        bVar4 = Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged(__this,method_00);
        if (bVar4) {
          Photon_Pun_UtilityScripts_CullingHandler__UpdateInterestGroups(__this,method_00);
          (__this->fields).timeSinceUpdate = 0.0;
        }
      }
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.CullingHandler$$OnGUI
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__OnGUI (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e8f60
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e9050: mov r14, rax
// asm:   0x57e90e9: jmp 0x57e92f7

void Photon_Pun_UtilityScripts_CullingHandler__OnGUI
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonView_o *pPVar1;
  Photon_Pun_UtilityScripts_CullArea_o *pPVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  UnityEngine_GUIStyle_o *pUVar7;
  int index;
  System_Collections_Generic_List_byte__o *__this_00;
  undefined4 extraout_XMM0_Db;
  UnityEngine_Rect_o position;
  UnityEngine_Rect_o position_00;
  UnityEngine_Rect_o position_01;
  uint8_t uStack_49;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  
  if (Il2CppMethodInitialized_07544ccd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUIStyle);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GUI);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&"Inside cells:\n");
    il2cpp_codegen_initialize_runtime_metadata(&"<color=white>PhotonView Group: ");
    il2cpp_codegen_initialize_runtime_metadata(&" | ");
    il2cpp_codegen_initialize_runtime_metadata(&"</color>");
    il2cpp_codegen_initialize_runtime_metadata(&"<color=white>");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribed cells:\n");
    Il2CppMethodInitialized_07544ccd = '\x01';
  }
  uStack_49 = 0;
  pPVar1 = (__this->fields).pView;
  if (pPVar1 != (Photon_Pun_PhotonView_o *)0x0) {
    if ((pPVar1->fields)._IsMine_k__BackingField == false) {
      return;
    }
    __this_00 = (__this->fields).activeCells;
    if (__this_00 != (System_Collections_Generic_List_byte__o *)0x0) {
      index = 0;
      pSVar4 = "Subscribed cells:\n";
      pSVar6 = "Inside cells:\n";
      do {
        if ((__this_00->fields)._size <= index) {
          iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
          pPVar1 = (__this->fields).pView;
          if (pPVar1 != (Photon_Pun_PhotonView_o *)0x0) {
            pSVar5 = System_Byte__ToString(&(pPVar1->fields).Group,(MethodInfo *)0x0);
            pSVar5 = System_String__Concat_5301f10
                               ("<color=white>PhotonView Group: ",pSVar5,"</color>",(MethodInfo *)0x0);
            pUVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUIStyle);
            UnityEngine_GUIStyle___ctor(pUVar7,(MethodInfo *)0x0);
            if (pUVar7 != (UnityEngine_GUIStyle_o *)0x0) {
              auStack_48._4_4_ = (float)iVar3 + -120.0;
              auStack_48._0_4_ = 0x41a00000;
              auStack_48._8_4_ = 0;
              uStack_3c = extraout_XMM0_Db;
              UnityEngine_GUIStyle__set_alignment(pUVar7,0,(MethodInfo *)0x0);
              UnityEngine_GUIStyle__set_fontSize(pUVar7,0x10,(MethodInfo *)0x0);
              if ((TypeInfo_UnityEngine_GUI->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_GUI);
              }
              position.fields.m_Width = 200.0;
              position.fields.m_Height = 40.0;
              position.fields.m_XMin = (float)auStack_48._0_4_;
              position.fields.m_YMin = (float)auStack_48._4_4_;
              UnityEngine_GUI__Label_697d0a0(position,pSVar5,pUVar7,(MethodInfo *)0x0);
              iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
              pSVar6 = System_String__Concat_5301f10
                                 ("<color=white>",pSVar6,"</color>",(MethodInfo *)0x0);
              pUVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUIStyle);
              UnityEngine_GUIStyle___ctor(pUVar7,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_GUIStyle_o *)0x0) {
                _auStack_48 = ZEXT416((uint)((float)iVar3 + -100.0));
                UnityEngine_GUIStyle__set_alignment(pUVar7,0,(MethodInfo *)0x0);
                UnityEngine_GUIStyle__set_fontSize(pUVar7,0x10,(MethodInfo *)0x0);
                position_00.fields.m_YMin = (float)auStack_48._0_4_;
                position_00.fields.m_XMin = 20.0;
                position_00.fields.m_Width = 200.0;
                position_00.fields.m_Height = 40.0;
                UnityEngine_GUI__Label_697d0a0(position_00,pSVar6,pUVar7,(MethodInfo *)0x0);
                iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
                pSVar4 = System_String__Concat_5301f10
                                   ("<color=white>",pSVar4,"</color>",(MethodInfo *)0x0);
                pUVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GUIStyle);
                UnityEngine_GUIStyle___ctor(pUVar7,(MethodInfo *)0x0);
                if (pUVar7 != (UnityEngine_GUIStyle_o *)0x0) {
                  _auStack_48 = ZEXT416((uint)((float)iVar3 + -60.0));
                  UnityEngine_GUIStyle__set_alignment(pUVar7,0,(MethodInfo *)0x0);
                  UnityEngine_GUIStyle__set_fontSize(pUVar7,0x10,(MethodInfo *)0x0);
                  position_01.fields.m_YMin = (float)auStack_48._0_4_;
                  position_01.fields.m_XMin = 20.0;
                  position_01.fields.m_Width = 200.0;
                  position_01.fields.m_Height = 40.0;
                  UnityEngine_GUI__Label_697d0a0(position_01,pSVar4,pUVar7,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          break;
        }
        pPVar2 = (__this->fields).cullArea;
        if (pPVar2 == (Photon_Pun_UtilityScripts_CullArea_o *)0x0) break;
        if (index <= (pPVar2->fields).NumberOfSubdivisions) {
          uStack_49 = System_Collections_Generic_List_byte___get_Item
                                (__this_00,index,
                                 (MethodInfo_51E25B0 *)
                                 MethodInfo_System_Collections_Generic_List_byte_get_Item);
          pSVar5 = System_Byte__ToString(&uStack_49,(MethodInfo *)0x0);
          pSVar6 = System_String__Concat_5301f10(pSVar6,pSVar5," | ",(MethodInfo *)0x0);
          __this_00 = (__this->fields).activeCells;
          if (__this_00 == (System_Collections_Generic_List_byte__o *)0x0) break;
        }
        uStack_49 = System_Collections_Generic_List_byte___get_Item
                              (__this_00,index,
                               (MethodInfo_51E25B0 *)MethodInfo_System_Collections_Generic_List_byte_get_Item)
        ;
        pSVar5 = System_Byte__ToString(&uStack_49,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat_5301f10(pSVar4,pSVar5," | ",(MethodInfo *)0x0);
        index = index + 1;
        __this_00 = (__this->fields).activeCells;
      } while (__this_00 != (System_Collections_Generic_List_byte__o *)0x0);
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullingHandler$$HaveActiveCellsChanged
// il2cpp: bool Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e8a80
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e8b7c: lea r12, [rip + 0x1aaae55]  ; MethodInfo_System_Collections_Generic_List_byte_Add
// asm:   0x57e8b83: jmp 0x57e8beb
// asm:   0x57e8baf: jmp 0x57e8c51

bool Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_byte__o **targetAddress;
  System_Collections_Generic_List_byte__o **targetAddress_00;
  int32_t *piVar1;
  uint uVar2;
  int32_t index;
  Photon_Pun_UtilityScripts_CullArea_o *pPVar3;
  System_Byte_array *pSVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  System_Collections_Generic_List_byte__o *pSVar7;
  UnityEngine_Transform_o *__this_00;
  System_Collections_Generic_List_byte__o *pSVar8;
  MethodInfo *pMVar9;
  UnityEngine_Vector3_o position;
  
  if (Il2CppMethodInitialized_07544cce == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor_71939c8);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    Il2CppMethodInitialized_07544cce = '\x01';
  }
  pPVar3 = (__this->fields).cullArea;
  if (pPVar3 != (Photon_Pun_UtilityScripts_CullArea_o *)0x0) {
    if ((pPVar3->fields).NumberOfSubdivisions == 0) {
      return false;
    }
    pSVar8 = (__this->fields).activeCells;
    pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
    System_Collections_Generic_List_byte____ctor_51e2100
              (pSVar7,(System_Collections_Generic_IEnumerable_T__o *)pSVar8,
               (MethodInfo_51E2100 *)MethodInfo_System_Collections_Generic_List_byte_ctor_71939c8);
    targetAddress = &(__this->fields).previousActiveCells;
    (__this->fields).previousActiveCells = pSVar7;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pPVar3 = (__this->fields).cullArea;
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pMVar9 = (MethodInfo *)0x0;
      position = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
      if (pPVar3 != (Photon_Pun_UtilityScripts_CullArea_o *)0x0) {
        targetAddress_00 = &(__this->fields).activeCells;
        pSVar8 = Photon_Pun_UtilityScripts_CullArea__GetActiveCells(pPVar3,position,pMVar9);
        *targetAddress_00 = pSVar8;
        Il2CppCodeGenWriteBarrier(targetAddress_00);
        pSVar8 = *targetAddress_00;
        while (pSVar8 != (System_Collections_Generic_List_byte__o *)0x0) {
          while( true ) {
            pMVar9 = MethodInfo_System_Collections_Generic_List_byte_Add;
            pPVar3 = (__this->fields).cullArea;
            if (pPVar3 == (Photon_Pun_UtilityScripts_CullArea_o *)0x0) goto label_057e8c51;
            uVar2 = (pSVar8->fields)._size;
            index = (pPVar3->fields).NumberOfSubdivisions;
            if (index < (int)uVar2) {
              pSVar7 = *targetAddress;
              if (pSVar7 != (System_Collections_Generic_List_byte__o *)0x0) {
                if (uVar2 != (pSVar7->fields)._size) {
                  return true;
                }
                uVar5 = System_Collections_Generic_List_byte___get_Item
                                  (pSVar8,index,
                                   (MethodInfo_51E25B0 *)
                                   MethodInfo_System_Collections_Generic_List_byte_get_Item);
                pPVar3 = (__this->fields).cullArea;
                if ((pPVar3 != (Photon_Pun_UtilityScripts_CullArea_o *)0x0) &&
                   (pSVar8 = (__this->fields).previousActiveCells,
                   pSVar8 != (System_Collections_Generic_List_byte__o *)0x0)) {
                  uVar6 = System_Collections_Generic_List_byte___get_Item
                                    (pSVar8,(pPVar3->fields).NumberOfSubdivisions,
                                     (MethodInfo_51E25B0 *)
                                     MethodInfo_System_Collections_Generic_List_byte_get_Item);
                  return uVar5 != uVar6;
                }
              }
              goto label_057e8c51;
            }
            uVar5 = (pPVar3->fields).FIRST_GROUP_ID;
            piVar1 = &(pSVar8->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar4 = (pSVar8->fields)._items;
            if (pSVar4 == (System_Byte_array *)0x0) goto label_057e8c51;
            if ((uint)pSVar4->max_length <= uVar2) break;
            (pSVar8->fields)._size = uVar2 + 1;
            pSVar4->m_Items[(int)uVar2] = uVar5;
            pSVar8 = *targetAddress_00;
            if (pSVar8 == (System_Collections_Generic_List_byte__o *)0x0) goto label_057e8c51;
          }
          System_Collections_Generic_List_byte___AddWithResize
                    (pSVar8,uVar5,(MethodInfo_51E28B0 *)pMVar9->klass->rgctx_data[0xe].method);
          pSVar8 = *targetAddress_00;
        }
      }
    }
  }
label_057e8c51:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullingHandler$$UpdateInterestGroups
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__UpdateInterestGroups (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e8c60
// eh: try 0x57e8daf..0x57e8eeb -> pad 0x57e8ef8 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57e8f14..0x57e8f19 -> pad 0x57e8f3e cleanup
// eh: try 0x57e8f41..0x57e8f4b -> pad 0x57e8f53 catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e8d94: lea r13, [rip + 0x1aaac55]  ; MethodInfo_System_Collections_Generic_List_byte_Contains
// asm:   0x57e8d9b: jmp 0x57e8dab
// asm:   0x57e8e24: lea rbp, [rip + 0x1aaabc5]  ; MethodInfo_System_Collections_Generic_List_byte_Contains
// asm:   0x57e8e2b: nop dword ptr [rax + rax]
// asm:   0x57e8ef0: jmp 0x57e8efc
// asm:   0x57e8ef2: jmp 0x57e8efc
// asm:   0x57e8ef4: jmp 0x57e8efc
// asm:   0x57e8ef6: jmp 0x57e8efc
// asm:   0x57e8ef8: jmp 0x57e8efc
// asm:   0x57e8efa: jmp 0x57e8efc
// asm:   0x57e8efc: mov r15, rax
// asm:   0x57e8eff: cmp edx, 1
// asm:   0x57e8f02: jne 0x57e8f41
// asm:   0x57e8f04: mov rdi, r15
// asm:   0x57e8f07: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57e8f0c: mov rbp, qword ptr [rax]
// asm:   0x57e8f0f: mov qword ptr [rsp + 0x30], rbp
// asm:   0x57e8f14: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57e8f19: lea rax, [rip + 0x1aa4990]  ; MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose
// asm:   0x57e8f20: mov rsi, qword ptr [rax]
// asm:   0x57e8f23: lea rdi, [rsp + 0x10]
// asm:   0x57e8f28: call 0x4d2bb50  ; System_Collections_Generic_List_Enumerator_byte___Dispose()
// asm:   0x57e8f2d: test rbp, rbp
// asm:   0x57e8f30: je 0x57e8e7d
// asm:   0x57e8f36: mov rdi, rbp
// asm:   0x57e8f39: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57e8f3e: mov r15, rax
// asm:   0x57e8f41: lea rdi, [rsp + 0x30]
// asm:   0x57e8f46: call 0x2fcb770  ; il2cpp_runtime_helper_02fcb770()
// asm:   0x57e8f4b: mov rdi, r15
// asm:   0x57e8f4e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57e8f53: mov rdi, rax
// asm:   0x57e8f56: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_CullingHandler__UpdateInterestGroups
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_byte__o *pSVar3;
  MethodInfo *pMVar4;
  uint8_t item;
  bool bVar5;
  System_Collections_Generic_List_byte__o *__this_00;
  System_Byte_array *pSVar6;
  System_Byte_array *enableGroups;
  undefined1 local_68 [8];
  undefined1 *puStack_60;
  Il2CppObject *local_58;
  undefined1 local_48 [16];
  Il2CppObject *local_38;
  
  if (Il2CppMethodInitialized_07544ccf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_byte_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ToArray);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544ccf = '\x01';
  }
  local_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined1 *)0x0;
  local_58 = (Il2CppObject *)0x0;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_byte);
  System_Collections_Generic_List_byte____ctor_51e2020
            (__this_00,0,(MethodInfo_51E2020 *)MethodInfo_System_Collections_Generic_List_byte_ctor_71939d0);
  pSVar3 = (__this->fields).previousActiveCells;
  if (pSVar3 != (System_Collections_Generic_List_byte__o *)0x0) {
    System_Collections_Generic_List_byte___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_48,pSVar3,
               (MethodInfo_51E36A0 *)MethodInfo_System_Collections_Generic_List_byte_GetEnumerator);
    local_58 = local_38;
    local_68 = (undefined1  [8])local_48._0_8_;
    puStack_60 = (undefined1 *)local_48._8_8_;
    local_48._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    local_48._8_8_ = local_68;
    if (__this_00 == (System_Collections_Generic_List_byte__o *)0x0) {
      do {
        bVar5 = System_Collections_Generic_List_Enumerator_byte___MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)local_68,
                           (MethodInfo_4C2BB60 *)
                           MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext);
        if (!bVar5) goto label_057e8e69;
        pSVar3 = (__this->fields).activeCells;
        if (pSVar3 == (System_Collections_Generic_List_byte__o *)0x0) goto label_057e8ee6;
        bVar5 = System_Collections_Generic_List_byte___Contains
                          (pSVar3,(uint8_t)local_58,
                           (MethodInfo_51E2D20 *)MethodInfo_System_Collections_Generic_List_byte_Contains);
      } while (bVar5);
label_057e8e64:
      ThrowNullReferenceException();
    }
    while (bVar5 = System_Collections_Generic_List_Enumerator_byte___MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)local_68,
                              (MethodInfo_4C2BB60 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_byte_MoveNext), bVar5) {
      pSVar3 = (__this->fields).activeCells;
      if (pSVar3 == (System_Collections_Generic_List_byte__o *)0x0) {
label_057e8ee6:
        ThrowNullReferenceException();
      }
      item = (uint8_t)local_58;
      bVar5 = System_Collections_Generic_List_byte___Contains
                        (pSVar3,(uint8_t)local_58,
                         (MethodInfo_51E2D20 *)MethodInfo_System_Collections_Generic_List_byte_Contains);
      pMVar4 = MethodInfo_System_Collections_Generic_List_byte_Add;
      if (!bVar5) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 == (System_Byte_array *)0x0) goto label_057e8e64;
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar6->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          pSVar6->m_Items[(int)uVar2] = item;
        }
        else {
          System_Collections_Generic_List_byte___AddWithResize
                    (__this_00,item,(MethodInfo_51E28B0 *)pMVar4->klass->rgctx_data[0xe].method);
        }
      }
    }
label_057e8e69:
    System_Collections_Generic_List_Enumerator_byte___Dispose
              ((System_Collections_Generic_List_Enumerator_T__o *)local_68,
               (MethodInfo_4C2BB50 *)MethodInfo_System_Collections_Generic_List_Enumerator_byte_Dispose);
    if (__this_00 != (System_Collections_Generic_List_byte__o *)0x0) {
      pSVar6 = System_Collections_Generic_List_byte___ToArray
                         (__this_00,
                          (MethodInfo_51E4BA0 *)MethodInfo_System_Collections_Generic_List_byte_ToArray);
      pSVar3 = (__this->fields).activeCells;
      if (pSVar3 != (System_Collections_Generic_List_byte__o *)0x0) {
        enableGroups = System_Collections_Generic_List_byte___ToArray
                                 (pSVar3,(MethodInfo_51E4BA0 *)
                                         MethodInfo_System_Collections_Generic_List_byte_ToArray);
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__SetInterestGroups_56da330(pSVar6,enableGroups,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullingHandler$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler__OnPhotonSerializeView (Photon_Pun_UtilityScripts_CullingHandler_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57e9300
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57e9348: lea r14, [rip + 0x1aaa689]  ; MethodInfo_System_Collections_Generic_List_byte_Add
// asm:   0x57e934f: jmp 0x57e93c3
// asm:   0x57e9380: jmp 0x57e944a

void Photon_Pun_UtilityScripts_CullingHandler__OnPhotonSerializeView
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_byte__o *__this_00;
  System_Byte_array *pSVar3;
  Photon_Pun_UtilityScripts_CullArea_o *pPVar4;
  Photon_Pun_PhotonView_o *pPVar5;
  MethodInfo *pMVar6;
  uint8_t uVar7;
  int iVar8;
  System_Int32_array *pSVar9;
  uint uVar10;
  
  if (Il2CppMethodInitialized_07544cd0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_get_Item);
    Il2CppMethodInitialized_07544cd0 = '\x01';
  }
  __this_00 = (__this->fields).activeCells;
  pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
  while( true ) {
    MethodInfo_System_Collections_Generic_List_byte_Add = pMVar6;
    if ((__this_00 == (System_Collections_Generic_List_byte__o *)0x0) ||
       (pPVar4 = (__this->fields).cullArea, pPVar4 == (Photon_Pun_UtilityScripts_CullArea_o *)0x0))
    goto label_057e944a;
    uVar2 = (__this_00->fields)._size;
    iVar8 = (pPVar4->fields).NumberOfSubdivisions;
    if (iVar8 < (int)uVar2) break;
    uVar7 = (pPVar4->fields).FIRST_GROUP_ID;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 == (System_Byte_array *)0x0) goto label_057e944a;
    if (uVar2 < (uint)pSVar3->max_length) {
      (__this_00->fields)._size = uVar2 + 1;
      pSVar3->m_Items[(int)uVar2] = uVar7;
      __this_00 = (__this->fields).activeCells;
      pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
    }
    else {
      System_Collections_Generic_List_byte___AddWithResize
                (__this_00,uVar7,(MethodInfo_51E28B0 *)pMVar6->klass->rgctx_data[0xe].method);
      __this_00 = (__this->fields).activeCells;
      pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
    }
  }
  if (iVar8 == 3) {
    iVar8 = (__this->fields).orderIndex + 1;
    (__this->fields).orderIndex = iVar8;
    pSVar9 = (pPVar4->fields).SUBDIVISION_THIRD_LEVEL_ORDER;
  }
  else if (iVar8 == 2) {
    iVar8 = (__this->fields).orderIndex + 1;
    (__this->fields).orderIndex = iVar8;
    pSVar9 = (pPVar4->fields).SUBDIVISION_SECOND_LEVEL_ORDER;
  }
  else {
    if (iVar8 != 1) {
      return;
    }
    iVar8 = (__this->fields).orderIndex + 1;
    (__this->fields).orderIndex = iVar8;
    pSVar9 = (pPVar4->fields).SUBDIVISION_FIRST_LEVEL_ORDER;
  }
  if (pSVar9 != (System_Int32_array *)0x0) {
    uVar2 = (uint)pSVar9->max_length;
    uVar10 = iVar8 % (int)uVar2;
    (__this->fields).orderIndex = uVar10;
    if (uVar2 <= uVar10) {
      ThrowIndexOutOfRangeException();
    }
    pPVar5 = (__this->fields).pView;
    uVar7 = System_Collections_Generic_List_byte___get_Item
                      (__this_00,pSVar9->m_Items[(int)uVar10],
                       (MethodInfo_51E25B0 *)MethodInfo_System_Collections_Generic_List_byte_get_Item);
    if (pPVar5 != (Photon_Pun_PhotonView_o *)0x0) {
      (pPVar5->fields).Group = uVar7;
      return;
    }
  }
label_057e944a:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.CullingHandler$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_CullingHandler___ctor (Photon_Pun_UtilityScripts_CullingHandler_o* __this, const MethodInfo* method);
// 0x57e9460

void Photon_Pun_UtilityScripts_CullingHandler___ctor
               (Photon_Pun_UtilityScripts_CullingHandler_o *__this,MethodInfo *method)

{
  (__this->fields).timeBetweenUpdatesMin = 0.33;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


