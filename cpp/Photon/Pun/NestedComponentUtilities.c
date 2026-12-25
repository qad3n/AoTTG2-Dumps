// Type: Photon.Pun.NestedComponentUtilities
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/NestedComponentUtilities.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Utilities/NestedComponentUtilities.cs
// --------------------------------

// Photon.Pun.NestedComponentUtilities$$EnsureRootComponentExists<object, object>
// il2cpp: Il2CppObject* Photon_Pun_NestedComponentUtilities__EnsureRootComponentExists_object__object_ (UnityEngine_Transform_o* transform, const MethodInfo_35A00F0* method);
// 0x36a00f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a020f: jmp 0x36a013b

Il2CppObject *
Photon_Pun_NestedComponentUtilities__EnsureRootComponentExists_object__object_
          (UnityEngine_Transform_o *transform,MethodInfo_35A00F0 *method)

{
  uint32_t uVar1;
  bool bVar2;
  UnityEngine_Object_o *exists;
  UnityEngine_Object_o *exists_00;
  UnityEngine_GameObject_o *__this;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_35A00F0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    if (method->rgctx_data == (MethodInfo_35A00F0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      uVar1 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
      goto joined_r0x036a0139;
    }
  }
  uVar1 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
joined_r0x036a0139:
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  exists = (UnityEngine_Object_o *)
           Photon_Pun_NestedComponentUtilities__GetParentComponent_object_
                     (transform,
                      (MethodInfo_35A2990 *)
                      method->rgctx_data->_0_Photon_Pun_NestedComponentUtilities_GetParentComponent_NestedT_);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
  if (!bVar2) {
    return (Il2CppObject *)0x0;
  }
  if (exists != (UnityEngine_Object_o *)0x0) {
    exists_00 = (UnityEngine_Object_o *)
                UnityEngine_Component__GetComponent_object_
                          ((UnityEngine_Component_o *)exists,
                           (MethodInfo_34B0830 *)method->rgctx_data->_2_UnityEngine_Component_GetComponent_T_)
    ;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Implicit(exists_00,(MethodInfo *)0x0);
    if (bVar2) {
      return (Il2CppObject *)exists_00;
    }
    __this = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)exists,(MethodInfo *)0x0);
    if (__this != (UnityEngine_GameObject_o *)0x0) {
      pIVar3 = UnityEngine_GameObject__AddComponent_object_
                         (__this,(MethodInfo_353B6A0 *)
                                 method->rgctx_data->_4_UnityEngine_GameObject_AddComponent_T_);
      return pIVar3;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetParentComponent<object>
// il2cpp: Il2CppObject* Photon_Pun_NestedComponentUtilities__GetParentComponent_object_ (UnityEngine_Transform_o* t, const MethodInfo_35A2990* method);
// 0x36a2990
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a29ef: nop 
// asm:   0x36a2a59: jmp 0x36a29f0

Il2CppObject *
Photon_Pun_NestedComponentUtilities__GetParentComponent_object_
          (UnityEngine_Transform_o *t,MethodInfo_35A2990 *method)

{
  uint32_t uVar1;
  bool bVar2;
  UnityEngine_Object_o *exists;
  
  if ((method->rgctx_data == (MethodInfo_35A2990_RGCTXs *)0x0) &&
     (il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object),
     method->rgctx_data == (MethodInfo_35A2990_RGCTXs *)0x0)) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (t != (UnityEngine_Transform_o *)0x0) {
    exists = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)t,
                        (MethodInfo_34B0830 *)method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
    uVar1 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
    while( true ) {
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      if (bVar2) {
        return (Il2CppObject *)exists;
      }
      t = UnityEngine_Transform__get_parent(t,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)t,(MethodInfo *)0x0);
      if (!bVar2) {
        return (Il2CppObject *)0x0;
      }
      if (t == (UnityEngine_Transform_o *)0x0) break;
      exists = (UnityEngine_Object_o *)
               UnityEngine_Component__GetComponent_object_
                         ((UnityEngine_Component_o *)t,
                          (MethodInfo_34B0830 *)method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
      uVar1 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInParents<object>
// il2cpp: void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object_ (UnityEngine_Transform_o* t, System_Collections_Generic_List_T__o* list, const MethodInfo_35A23D0* method);
// 0x36a23d0

void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object_
               (UnityEngine_Transform_o *t,System_Collections_Generic_List_T__o *list,
               MethodInfo_35A23D0 *method)

{
  int32_t *piVar1;
  int length;
  uint uVar2;
  MethodInfo *pMVar3;
  System_Object_array *pSVar4;
  bool bVar5;
  UnityEngine_Object_o *exists;
  
  if (method->rgctx_data == (MethodInfo_35A23D0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    if (method->rgctx_data == (MethodInfo_35A23D0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
label_036a2509:
    ThrowNullReferenceException();
  }
  piVar1 = &(list->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (list->fields)._size;
  (list->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(list->fields)._items,0,length,(MethodInfo *)0x0);
  }
  do {
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)t,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    if (t == (UnityEngine_Transform_o *)0x0) goto label_036a2509;
    exists = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)t,
                        (MethodInfo_34B0830 *)method->rgctx_data->_2_UnityEngine_Component_GetComponent_T_);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar5 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
    if (bVar5) {
      pMVar3 = method->rgctx_data->_4_System_Collections_Generic_List_T__Add;
      piVar1 = &(list->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (list->fields)._items;
      if (pSVar4 == (System_Object_array *)0x0) goto label_036a2509;
      uVar2 = (list->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (list->fields)._size = uVar2 + 1;
        pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)exists;
        Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)list,(Il2CppObject *)exists,
                   (MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
      }
    }
    t = UnityEngine_Transform__get_parent(t,(MethodInfo *)0x0);
  } while( true );
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInChildren<object, object>
// il2cpp: Il2CppObject* Photon_Pun_NestedComponentUtilities__GetNestedComponentInChildren_object__object_ (UnityEngine_Transform_o* t, bool includeInactive, const MethodInfo_35A0220* method);
// 0x36a0220
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a031c: xor r15d, r15d
// asm:   0x36a031f: nop 
// asm:   0x36a051c: nop dword ptr [rax]

Il2CppObject *
Photon_Pun_NestedComponentUtilities__GetNestedComponentInChildren_object__object_
          (UnityEngine_Transform_o *t,bool includeInactive,MethodInfo_35A0220 *method)

{
  bool bVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_Queue_Transform__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *__this;
  int iVar7;
  
  if (method->rgctx_data == (MethodInfo_35A0220_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_Transform_get_Count);
    if (method->rgctx_data == (MethodInfo_35A0220_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  if (t != (UnityEngine_Transform_o *)0x0) {
    pIVar3 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)t,
                        (MethodInfo_34B0830 *)method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
    if (pIVar3 != (Il2CppObject *)0x0) {
      return pIVar3;
    }
    if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
    if (pSVar4 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
      System_Collections_Generic_Queue_object___Clear
                ((System_Collections_Generic_Queue_T__o *)pSVar4,
                 (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
      pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
      if (pSVar4 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
        System_Collections_Generic_Queue_object___Enqueue
                  ((System_Collections_Generic_Queue_T__o *)pSVar4,(Il2CppObject *)t,
                   (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
        if (includeInactive) {
          while( true ) {
            if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            }
            pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
            if ((pSVar4->fields)._size < 1) {
              return (Il2CppObject *)0x0;
            }
            if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
              pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
              if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
            }
            pUVar5 = System_Collections_Generic_Queue_object___Dequeue
                               ((System_Collections_Generic_Queue_T__o *)pSVar4,
                                (MethodInfo_3E74090 *)
                                MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
            iVar2 = UnityEngine_Transform__get_childCount(pUVar5,(MethodInfo *)0x0);
            if (0 < iVar2) {
              iVar7 = 0;
              do {
                pUVar6 = UnityEngine_Transform__GetChild(pUVar5,iVar7,(MethodInfo *)0x0);
                if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto label_036a05c7;
                pIVar3 = UnityEngine_Component__GetComponent_object_
                                   ((UnityEngine_Component_o *)pUVar6,
                                    (MethodInfo_34B0830 *)
                                    method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_);
                if (pIVar3 == (Il2CppObject *)0x0) {
                  pIVar3 = UnityEngine_Component__GetComponent_object_
                                     ((UnityEngine_Component_o *)pUVar6,
                                      (MethodInfo_34B0830 *)
                                      method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
                  if (pIVar3 != (Il2CppObject *)0x0) {
                    return pIVar3;
                  }
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a05c7;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar4,(Il2CppObject *)pUVar6,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
                iVar7 = iVar7 + 1;
              } while (iVar2 != iVar7);
            }
          }
        }
        else {
          while( true ) {
            if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            }
            pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
            if ((pSVar4->fields)._size < 1) {
              return (Il2CppObject *)0x0;
            }
            if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
              pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
              if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
            }
            pUVar5 = System_Collections_Generic_Queue_object___Dequeue
                               ((System_Collections_Generic_Queue_T__o *)pSVar4,
                                (MethodInfo_3E74090 *)
                                MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
            iVar2 = UnityEngine_Transform__get_childCount(pUVar5,(MethodInfo *)0x0);
            if (0 < iVar2) {
              iVar7 = 0;
              do {
                pUVar6 = UnityEngine_Transform__GetChild(pUVar5,iVar7,(MethodInfo *)0x0);
                if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                   (__this = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                   __this == (UnityEngine_GameObject_o *)0x0)) goto label_036a05c7;
                bVar1 = UnityEngine_GameObject__get_activeSelf(__this,(MethodInfo *)0x0);
                if ((bVar1) &&
                   (pIVar3 = UnityEngine_Component__GetComponent_object_
                                       ((UnityEngine_Component_o *)pUVar6,
                                        (MethodInfo_34B0830 *)
                                        method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_),
                   pIVar3 == (Il2CppObject *)0x0)) {
                  pIVar3 = UnityEngine_Component__GetComponent_object_
                                     ((UnityEngine_Component_o *)pUVar6,
                                      (MethodInfo_34B0830 *)
                                      method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
                  if (pIVar3 != (Il2CppObject *)0x0) {
                    return pIVar3;
                  }
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pSVar4 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar4 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a05c7;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar4,(Il2CppObject *)pUVar6,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
                iVar7 = iVar7 + 1;
              } while (iVar2 != iVar7);
            }
          }
        }
      }
    }
  }
label_036a05c7:
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInParent<object, object>
// il2cpp: Il2CppObject* Photon_Pun_NestedComponentUtilities__GetNestedComponentInParent_object__object_ (UnityEngine_Transform_o* t, const MethodInfo_35A05D0* method);
// 0x36a05d0

Il2CppObject *
Photon_Pun_NestedComponentUtilities__GetNestedComponentInParent_object__object_
          (UnityEngine_Transform_o *t,MethodInfo_35A05D0 *method)

{
  Il2CppObject *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_35A05D0_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  do {
    if (t == (UnityEngine_Transform_o *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)t,
                        (MethodInfo_34B0830 *)method->rgctx_data->_1_UnityEngine_Component_GetComponent_T_);
    if (pIVar1 != (Il2CppObject *)0x0) {
      return pIVar1;
    }
    pIVar1 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)t,
                        (MethodInfo_34B0830 *)
                        method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_);
    if (pIVar1 != (Il2CppObject *)0x0) {
      return (Il2CppObject *)0x0;
    }
    t = UnityEngine_Transform__get_parent(t,(MethodInfo *)0x0);
  } while (t != (UnityEngine_Transform_o *)0x0);
  return (Il2CppObject *)0x0;
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentInParents<object, object>
// il2cpp: Il2CppObject* Photon_Pun_NestedComponentUtilities__GetNestedComponentInParents_object__object_ (UnityEngine_Transform_o* t, const MethodInfo_35A0650* method);
// 0x36a0650
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a06a5: mov rbx, rax
// asm:   0x36a06a8: xor r14d, r14d
// asm:   0x36a06ab: nop dword ptr [rax + rax]
// asm:   0x36a06eb: jmp 0x36a068a
// asm:   0x36a06ed: mov r14, rax
// asm:   0x36a06f0: jmp 0x36a068a

Il2CppObject *
Photon_Pun_NestedComponentUtilities__GetNestedComponentInParents_object__object_
          (UnityEngine_Transform_o *t,MethodInfo_35A0650 *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_Transform_o *__this;
  
  if (method->rgctx_data == (MethodInfo_35A0650_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (t == (UnityEngine_Transform_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)t,
                      (MethodInfo_34B0830 *)method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
  if (pIVar1 == (Il2CppObject *)0x0) {
    pIVar1 = (Il2CppObject *)0x0;
    __this = UnityEngine_Transform__get_parent(t,(MethodInfo *)0x0);
    if (__this != (UnityEngine_Transform_o *)0x0) {
      while (pIVar1 = UnityEngine_Component__GetComponent_object_
                                ((UnityEngine_Component_o *)__this,
                                 (MethodInfo_34B0830 *)
                                 method->rgctx_data->_0_UnityEngine_Component_GetComponent_T_),
            pIVar1 == (Il2CppObject *)0x0) {
        pIVar1 = UnityEngine_Component__GetComponent_object_
                           ((UnityEngine_Component_o *)__this,
                            (MethodInfo_34B0830 *)
                            method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_);
        if (pIVar1 != (Il2CppObject *)0x0) {
          return (Il2CppObject *)0x0;
        }
        __this = UnityEngine_Transform__get_parent(__this,(MethodInfo *)0x0);
        if (__this == (UnityEngine_Transform_o *)0x0) {
          return (Il2CppObject *)0x0;
        }
      }
    }
  }
  return pIVar1;
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInParents<object, object>
// il2cpp: void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object__object_ (UnityEngine_Transform_o* t, System_Collections_Generic_List_T__o* list, const MethodInfo_35A2510* method);
// 0x36a2510
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a262c: nop dword ptr [rax]
// asm:   0x36a28cd: jmp 0x36a293a
// asm:   0x36a295d: jmp 0x36a25c9
// asm:   0x36a2974: test r14, r14
// asm:   0x36a2977: jne 0x36a28b9
// asm:   0x36a297d: jmp 0x36a27b4

void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object__object_
               (UnityEngine_Transform_o *t,System_Collections_Generic_List_T__o *list,
               MethodInfo_35A2510 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *pUVar6;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *pSVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_object__o *__this;
  System_Collections_Generic_Stack_Transform__o *pSVar9;
  
  if (method->rgctx_data == (MethodInfo_35A2510_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_Transform_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_Transform_Pop);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_Transform_Push);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_Transform_get_Count);
    if (method->rgctx_data == (MethodInfo_35A2510_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  if (t == (UnityEngine_Transform_o *)0x0) goto label_036a2982;
  UnityEngine_Component__GetComponents_object_
            ((UnityEngine_Component_o *)t,list,
             (MethodInfo_34B10D0 *)method->rgctx_data->_1_UnityEngine_Component_GetComponents_T_);
  pIVar5 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)t,
                      (MethodInfo_34B0830 *)method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_
                     );
  if (pIVar5 != (Il2CppObject *)0x0) {
    return;
  }
  pUVar6 = UnityEngine_Transform__get_parent(t,(MethodInfo *)0x0);
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
    return;
  }
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
  if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) goto label_036a2982;
  System_Collections_Generic_Stack_object___Clear
            ((System_Collections_Generic_Stack_object__o *)pSVar9,
             (MethodInfo_4104880 *)MethodInfo_System_Collections_Generic_Stack_Transform_Clear);
  do {
    if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
    if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) goto label_036a2982;
    System_Collections_Generic_Stack_object___Push
              ((System_Collections_Generic_Stack_object__o *)pSVar9,(Il2CppObject *)pUVar6,
               (MethodInfo_4104E00 *)MethodInfo_System_Collections_Generic_Stack_Transform_Push);
    pIVar5 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)pUVar6,
                        (MethodInfo_34B0830 *)
                        method->rgctx_data->_2_UnityEngine_Component_GetComponent_NestedT_);
  } while ((pIVar5 == (Il2CppObject *)0x0) &&
          (pUVar6 = UnityEngine_Transform__get_parent(pUVar6,(MethodInfo *)0x0),
          pUVar6 != (UnityEngine_Transform_o *)0x0));
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
  if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) goto label_036a2982;
  if ((pSVar9->fields)._size == 0) {
    return;
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_4_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  key = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
  if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2982;
  bVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    (pSVar3,(Il2CppObject *)key,
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
  if (bVar4) {
    if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2982;
    pSVar7 = (System_Collections_Generic_List_object__o *)
             System_Collections_Generic_Dictionary_object__object___get_Item
                       (pSVar3,(Il2CppObject *)key,
                        (MethodInfo_4AAD450 *)
                        MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    pIVar8 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar1 = (pIVar8->_2).typeHierarchyDepth;
      if (bVar1 <= (pSVar7->klass->_2).typeHierarchyDepth) {
        __this = (System_Collections_Generic_List_object__o *)0x0;
        if ((pSVar7->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
          __this = pSVar7;
        }
        goto joined_r0x036a28b3;
      }
    }
    __this = (System_Collections_Generic_List_object__o *)0x0;
  }
  else {
    pIVar8 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
    System_Collections_Generic_List_object____ctor
              (__this,(MethodInfo_395C910 *)method->rgctx_data->_5_System_Collections_Generic_List_T___ctor);
    if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2982;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar3,(Il2CppObject *)key,(Il2CppObject *)__this,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
  }
joined_r0x036a28b3:
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
    if (pSVar9 != (System_Collections_Generic_Stack_Transform__o *)0x0) {
      if ((pSVar9->fields)._size < 1) {
        return;
      }
      if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
        if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) goto label_036a2982;
      }
      pUVar6 = System_Collections_Generic_Stack_object___Pop
                         ((System_Collections_Generic_Stack_object__o *)pSVar9,
                          (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_Transform_Pop);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Component__GetComponents_object_
                  ((UnityEngine_Component_o *)pUVar6,(System_Collections_Generic_List_T__o *)__this,
                   (MethodInfo_34B10D0 *)method->rgctx_data->_1_UnityEngine_Component_GetComponents_T_);
        ThrowNullReferenceException();
      }
    }
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities)->_2).cctor_finished_or_no_cctor;
    while( true ) {
      if (uVar2 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
      }
      pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
      if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) break;
      if ((pSVar9->fields)._size < 1) {
        return;
      }
      if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        pSVar9 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodeStack;
        if (pSVar9 == (System_Collections_Generic_Stack_Transform__o *)0x0) break;
      }
      pUVar6 = System_Collections_Generic_Stack_object___Pop
                         ((System_Collections_Generic_Stack_object__o *)pSVar9,
                          (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_Transform_Pop);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
      UnityEngine_Component__GetComponents_object_
                ((UnityEngine_Component_o *)pUVar6,(System_Collections_Generic_List_T__o *)__this,
                 (MethodInfo_34B10D0 *)method->rgctx_data->_1_UnityEngine_Component_GetComponents_T_);
      System_Collections_Generic_List_object___AddRange
                ((System_Collections_Generic_List_object__o *)list,
                 (System_Collections_Generic_IEnumerable_T__o *)__this,
                 (MethodInfo_395D490 *)method->rgctx_data->_6_System_Collections_Generic_List_T__AddRange);
      uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
    }
  }
label_036a2982:
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object>
// il2cpp: System_Collections_Generic_List_T__o* Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object_ (UnityEngine_Transform_o* t, System_Collections_Generic_List_T__o* list, bool includeInactive, const MethodInfo_35A0700* method);
// 0x36a0700
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a0891: jmp 0x36a0908
// asm:   0x36a0a69: nop dword ptr [rax]
// asm:   0x36a0af7: nop word ptr [rax + rax]
// asm:   0x36a0d6b: jmp 0x36a0908

System_Collections_Generic_List_T__o *
Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object_
          (UnityEngine_Transform_o *t,System_Collections_Generic_List_T__o *list,bool includeInactive,
          MethodInfo_35A0700 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  bool bVar4;
  int32_t iVar5;
  MethodInfo_35A0700_RGCTXs *pMVar6;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *pSVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_object__o *__this;
  UnityEngine_Transform_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Collections_Generic_Queue_Transform__o *pSVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  int iVar14;
  System_Collections_Generic_List_object__o *pSStack_50;
  
  pMVar6 = method->rgctx_data;
  if (pMVar6 == (MethodInfo_35A0700_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_Transform_get_Count);
    pMVar6 = method->rgctx_data;
    if (pMVar6 == (MethodInfo_35A0700_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar6 = method->rgctx_data;
    }
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)pMVar6->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  key = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
  if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a0da7;
  bVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    (pSVar3,(Il2CppObject *)key,
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
  uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  if (bVar4) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a0da7;
    pSVar7 = (System_Collections_Generic_List_object__o *)
             System_Collections_Generic_Dictionary_object__object___get_Item
                       (pSVar3,(Il2CppObject *)key,
                        (MethodInfo_4AAD450 *)
                        MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    pIVar8 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar1 = (pIVar8->_2).typeHierarchyDepth;
      if (bVar1 <= (pSVar7->klass->_2).typeHierarchyDepth) {
        __this = (System_Collections_Generic_List_object__o *)0x0;
        if ((pSVar7->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
          __this = pSVar7;
        }
        uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
        goto joined_r0x036a0906;
      }
    }
    __this = (System_Collections_Generic_List_object__o *)0x0;
    uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    pIVar8 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
    System_Collections_Generic_List_object____ctor
              (__this,(MethodInfo_395C910 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor);
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a0da7;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar3,(Il2CppObject *)key,(Il2CppObject *)__this,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
joined_r0x036a0906:
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
  if (pSVar11 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
    System_Collections_Generic_Queue_object___Clear
              ((System_Collections_Generic_Queue_T__o *)pSVar11,
               (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    pSStack_50 = (System_Collections_Generic_List_object__o *)list;
    if (list == (System_Collections_Generic_List_T__o *)0x0) {
      pIVar8 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
      if (((pIVar8->_2).bitflags1 & 1) == 0) {
        pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      }
      pSStack_50 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
      System_Collections_Generic_List_object____ctor
                (pSStack_50,
                 (MethodInfo_395C910 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor);
    }
    if (t != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Component__GetComponents_object_
                ((UnityEngine_Component_o *)t,(System_Collections_Generic_List_T__o *)pSStack_50,
                 (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
      iVar5 = UnityEngine_Transform__get_childCount(t,(MethodInfo *)0x0);
      if (0 < iVar5) {
        if (includeInactive) {
          iVar14 = 0;
          do {
            pUVar9 = UnityEngine_Transform__GetChild(t,iVar14,(MethodInfo *)0x0);
            if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto label_036a0da7;
            pIVar10 = UnityEngine_Component__GetComponent_object_
                                ((UnityEngine_Component_o *)pUVar9,
                                 (MethodInfo_34B0830 *)
                                 method->rgctx_data->_4_UnityEngine_Component_GetComponent_NestedT_);
            if (pIVar10 == (Il2CppObject *)0x0) {
              if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities)
                ;
              }
              pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
              if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a0da7;
              System_Collections_Generic_Queue_object___Enqueue
                        ((System_Collections_Generic_Queue_T__o *)pSVar11,(Il2CppObject *)pUVar9,
                         (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
            }
            iVar14 = iVar14 + 1;
          } while (iVar5 != iVar14);
        }
        else {
          iVar14 = 0;
          do {
            pUVar9 = UnityEngine_Transform__GetChild(t,iVar14,(MethodInfo *)0x0);
            if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar13 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
               pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto label_036a0da7;
            bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar13,(MethodInfo *)0x0);
            if ((bVar4) &&
               (pIVar10 = UnityEngine_Component__GetComponent_object_
                                    ((UnityEngine_Component_o *)pUVar9,
                                     (MethodInfo_34B0830 *)
                                     method->rgctx_data->_4_UnityEngine_Component_GetComponent_NestedT_),
               pIVar10 == (Il2CppObject *)0x0)) {
              if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities)
                ;
              }
              pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
              if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a0da7;
              System_Collections_Generic_Queue_object___Enqueue
                        ((System_Collections_Generic_Queue_T__o *)pSVar11,(Il2CppObject *)pUVar9,
                         (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
            }
            iVar14 = iVar14 + 1;
          } while (iVar5 != iVar14);
        }
      }
      if (pSStack_50 == (System_Collections_Generic_List_object__o *)0x0) {
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        }
        pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
        if (pSVar11 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
          if ((pSVar11->fields)._size < 1) {
            return (System_Collections_Generic_List_T__o *)0x0;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a0da7;
          }
          pUVar9 = System_Collections_Generic_Queue_object___Dequeue
                             ((System_Collections_Generic_Queue_T__o *)pSVar11,
                              (MethodInfo_3E74090 *)
                              MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Component__GetComponents_object_
                      ((UnityEngine_Component_o *)pUVar9,(System_Collections_Generic_List_T__o *)__this,
                       (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
            ThrowNullReferenceException();
          }
        }
      }
      else {
        while( true ) {
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          }
          pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          if ((pSVar11->fields)._size < 1) {
            return (System_Collections_Generic_List_T__o *)pSStack_50;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          }
          pUVar9 = System_Collections_Generic_Queue_object___Dequeue
                             ((System_Collections_Generic_Queue_T__o *)pSVar11,
                              (MethodInfo_3E74090 *)
                              MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
          UnityEngine_Component__GetComponents_object_
                    ((UnityEngine_Component_o *)pUVar9,(System_Collections_Generic_List_T__o *)__this,
                     (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
          System_Collections_Generic_List_object___AddRange
                    (pSStack_50,(System_Collections_Generic_IEnumerable_T__o *)__this,
                     (MethodInfo_395D490 *)method->rgctx_data->_6_System_Collections_Generic_List_T__AddRange)
          ;
          iVar5 = UnityEngine_Transform__get_childCount(pUVar9,(MethodInfo *)0x0);
          if (0 < iVar5) {
            if (includeInactive) {
              iVar14 = 0;
              do {
                pUVar12 = UnityEngine_Transform__GetChild(pUVar9,iVar14,(MethodInfo *)0x0);
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto label_036a0da7;
                pIVar10 = UnityEngine_Component__GetComponent_object_
                                    ((UnityEngine_Component_o *)pUVar12,
                                     (MethodInfo_34B0830 *)
                                     method->rgctx_data->_4_UnityEngine_Component_GetComponent_NestedT_);
                if (pIVar10 == (Il2CppObject *)0x0) {
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a0da7;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar11,(Il2CppObject *)pUVar12,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
                iVar14 = iVar14 + 1;
              } while (iVar5 != iVar14);
            }
            else {
              iVar14 = 0;
              do {
                pUVar12 = UnityEngine_Transform__GetChild(pUVar9,iVar14,(MethodInfo *)0x0);
                if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar13 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0),
                   pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto label_036a0da7;
                bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar13,(MethodInfo *)0x0);
                if ((bVar4) &&
                   (pIVar10 = UnityEngine_Component__GetComponent_object_
                                        ((UnityEngine_Component_o *)pUVar12,
                                         (MethodInfo_34B0830 *)
                                         method->rgctx_data->_4_UnityEngine_Component_GetComponent_NestedT_),
                   pIVar10 == (Il2CppObject *)0x0)) {
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pSVar11 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar11 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a0da7;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar11,(Il2CppObject *)pUVar12,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
                iVar14 = iVar14 + 1;
              } while (iVar5 != iVar14);
            }
          }
        }
      }
    }
  }
label_036a0da7:
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object>
// il2cpp: System_Collections_Generic_List_T__o* Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object_ (UnityEngine_Transform_o* t, System_Collections_Generic_List_T__o* list, bool includeInactive, System_Type_array* stopOn, const MethodInfo_35A1C10* method);
// 0x36a1c10
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a1dc0: jmp 0x36a1e49
// asm:   0x36a1f8c: nop dword ptr [rax]
// asm:   0x36a1fdd: nop dword ptr [rax]
// asm:   0x36a21ad: nop dword ptr [rax]
// asm:   0x36a21f2: jmp 0x36a1fe0
// asm:   0x36a22b9: nop dword ptr [rax]
// asm:   0x36a234d: jmp 0x36a1e49
// asm:   0x36a2352: test rbp, rbp
// asm:   0x36a2355: jne 0x36a2372
// asm:   0x36a236d: test r13, r13

System_Collections_Generic_List_T__o *
Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object_
          (UnityEngine_Transform_o *t,System_Collections_Generic_List_T__o *list,bool includeInactive,
          System_Type_array *stopOn,MethodInfo_35A1C10 *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  bool bVar4;
  int32_t iVar5;
  MethodInfo_35A1C10_RGCTXs *pMVar6;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *pSVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_object__o *__this;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Component_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  System_Collections_Generic_Queue_Transform__o *pSVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  
  pMVar6 = method->rgctx_data;
  if (pMVar6 == (MethodInfo_35A1C10_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_Transform_get_Count);
    pMVar6 = method->rgctx_data;
    if (pMVar6 == (MethodInfo_35A1C10_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar6 = method->rgctx_data;
    }
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)pMVar6->_0_T;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  key = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
  if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2372;
  bVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    (pSVar3,(Il2CppObject *)key,
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
  uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  if (bVar4) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2372;
    pSVar7 = (System_Collections_Generic_List_object__o *)
             System_Collections_Generic_Dictionary_object__object___get_Item
                       (pSVar3,(Il2CppObject *)key,
                        (MethodInfo_4AAD450 *)
                        MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    pIVar8 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar1 = (pIVar8->_2).typeHierarchyDepth;
      if (bVar1 <= (pSVar7->klass->_2).typeHierarchyDepth) {
        __this = (System_Collections_Generic_List_object__o *)0x0;
        if ((pSVar7->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar8) {
          __this = pSVar7;
        }
        uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
        goto joined_r0x036a1e47;
      }
    }
    __this = (System_Collections_Generic_List_object__o *)0x0;
    uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    pIVar8 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
    System_Collections_Generic_List_object____ctor
              (__this,(MethodInfo_395C910 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor);
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a2372;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar3,(Il2CppObject *)key,(Il2CppObject *)__this,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    uVar2 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
joined_r0x036a1e47:
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
  if ((pSVar12 != (System_Collections_Generic_Queue_Transform__o *)0x0) &&
     (System_Collections_Generic_Queue_object___Clear
                ((System_Collections_Generic_Queue_T__o *)pSVar12,
                 (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Clear),
     t != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Component__GetComponents_object_
              ((UnityEngine_Component_o *)t,list,
               (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
    iVar5 = UnityEngine_Transform__get_childCount(t,(MethodInfo *)0x0);
    if (0 < iVar5) {
      if (stopOn == (System_Type_array *)0x0) {
        if (includeInactive) {
label_036a235c:
          UnityEngine_Transform__GetChild(t,0,(MethodInfo *)0x0);
          ThrowNullReferenceException();
        }
        iVar15 = 0;
        do {
          pUVar9 = UnityEngine_Transform__GetChild(t,iVar15,(MethodInfo *)0x0);
          if (((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
              (pUVar11 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
              pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
             (bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0), bVar4))
          goto label_036a2372;
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
      else if (includeInactive) {
        iVar15 = 0;
        do {
          pUVar9 = UnityEngine_Transform__GetChild(t,iVar15,(MethodInfo *)0x0);
          if (0 < (int)stopOn->max_length) {
            uVar14 = stopOn->max_length & 0xffffffff;
            if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto joined_r0x036a2370;
            uVar13 = 0;
            do {
              if ((uint)stopOn->max_length <= uVar13) goto label_036a2357;
              pUVar10 = UnityEngine_Component__GetComponent
                                  ((UnityEngine_Component_o *)pUVar9,stopOn->m_Items[uVar13],(MethodInfo *)0x0
                                  );
              if (pUVar10 != (UnityEngine_Component_o *)0x0) goto label_036a1ed0;
              uVar13 = uVar13 + 1;
            } while (uVar14 != uVar13);
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          }
          pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a2372;
          System_Collections_Generic_Queue_object___Enqueue
                    ((System_Collections_Generic_Queue_T__o *)pSVar12,(Il2CppObject *)pUVar9,
                     (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
label_036a1ed0:
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar5);
      }
      else {
        iVar15 = 0;
        do {
          pUVar9 = UnityEngine_Transform__GetChild(t,iVar15,(MethodInfo *)0x0);
          if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar11 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
             pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto label_036a2372;
          bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0);
          if (bVar4) {
            uVar14 = stopOn->max_length;
            if (0 < (int)uVar14) {
              uVar13 = 0;
              do {
                if ((uint)stopOn->max_length <= uVar13) goto label_036a2357;
                pUVar10 = UnityEngine_Component__GetComponent
                                    ((UnityEngine_Component_o *)pUVar9,stopOn->m_Items[uVar13],
                                     (MethodInfo *)0x0);
                if (pUVar10 != (UnityEngine_Component_o *)0x0) goto label_036a2260;
                uVar13 = uVar13 + 1;
              } while ((uVar14 & 0xffffffff) != uVar13);
            }
            if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            }
            pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a2372;
            System_Collections_Generic_Queue_object___Enqueue
                      ((System_Collections_Generic_Queue_T__o *)pSVar12,(Il2CppObject *)pUVar9,
                       (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
          }
label_036a2260:
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar5);
      }
    }
    if (list == (System_Collections_Generic_List_T__o *)0x0) {
      if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
      }
      pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
      if (pSVar12 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
        if ((pSVar12->fields)._size < 1) {
          return (System_Collections_Generic_List_T__o *)0x0;
        }
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a2372;
        }
        pUVar9 = System_Collections_Generic_Queue_object___Dequeue
                           ((System_Collections_Generic_Queue_T__o *)pSVar12,
                            (MethodInfo_3E74090 *)
                            MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Component__GetComponents_object_
                    ((UnityEngine_Component_o *)pUVar9,(System_Collections_Generic_List_T__o *)__this,
                     (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
          ThrowNullReferenceException();
        }
      }
    }
    else {
      while( true ) {
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        }
        pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
        if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
        if ((pSVar12->fields)._size < 1) {
          return list;
        }
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
        }
        t = System_Collections_Generic_Queue_object___Dequeue
                      ((System_Collections_Generic_Queue_T__o *)pSVar12,
                       (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
        if (t == (UnityEngine_Transform_o *)0x0) break;
        UnityEngine_Component__GetComponents_object_
                  ((UnityEngine_Component_o *)t,(System_Collections_Generic_List_T__o *)__this,
                   (MethodInfo_34B10D0 *)method->rgctx_data->_3_UnityEngine_Component_GetComponents_T_);
        System_Collections_Generic_List_object___AddRange
                  ((System_Collections_Generic_List_object__o *)list,
                   (System_Collections_Generic_IEnumerable_T__o *)__this,
                   (MethodInfo_395D490 *)method->rgctx_data->_4_System_Collections_Generic_List_T__AddRange);
        iVar5 = UnityEngine_Transform__get_childCount(t,(MethodInfo *)0x0);
        if (0 < iVar5) {
          if (stopOn == (System_Type_array *)0x0) {
            if (includeInactive) goto label_036a235c;
            iVar15 = 0;
            do {
              pUVar9 = UnityEngine_Transform__GetChild(t,iVar15,(MethodInfo *)0x0);
              if (((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
                  (pUVar11 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
                  pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
                 (bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0), bVar4))
              goto label_036a2372;
              iVar15 = iVar15 + 1;
            } while (iVar5 != iVar15);
          }
          else {
            iVar15 = 0;
            do {
              pUVar9 = UnityEngine_Transform__GetChild(t,iVar15,(MethodInfo *)0x0);
              if (includeInactive) {
label_036a20ff:
                if (0 < (int)stopOn->max_length) {
                  uVar14 = stopOn->max_length & 0xffffffff;
                  if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto joined_r0x036a2370;
                  uVar13 = 0;
                  do {
                    if ((uint)stopOn->max_length <= uVar13) goto label_036a2357;
                    pUVar10 = UnityEngine_Component__GetComponent
                                        ((UnityEngine_Component_o *)pUVar9,stopOn->m_Items[uVar13],
                                         (MethodInfo *)0x0);
                    if (pUVar10 != (UnityEngine_Component_o *)0x0) goto label_036a20b0;
                    uVar13 = uVar13 + 1;
                  } while (uVar14 != uVar13);
                }
                if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                }
                pSVar12 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                if (pSVar12 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a2372;
                System_Collections_Generic_Queue_object___Enqueue
                          ((System_Collections_Generic_Queue_T__o *)pSVar12,(Il2CppObject *)pUVar9,
                           (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue
                          );
              }
              else {
                if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar11 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
                   pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto label_036a2372;
                bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0);
                if (bVar4) goto label_036a20ff;
              }
label_036a20b0:
              iVar15 = iVar15 + 1;
            } while (iVar15 != iVar5);
          }
        }
      }
    }
  }
label_036a2372:
  ThrowNullReferenceException();
joined_r0x036a2370:
  if (uVar14 == 0) {
label_036a2357:
    ThrowIndexOutOfRangeException();
  }
  goto label_036a2372;
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object, object>
// il2cpp: void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object__object_ (UnityEngine_Transform_o* t, bool includeInactive, System_Collections_Generic_List_T__o* list, const MethodInfo_35A0DD0* method);
// 0x36a0dd0
// eh: try 0x36a120f..0x36a13d9 -> pad 0x36a13e0 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x36a1402..0x36a1407 -> pad 0x36a14b4 cleanup
// eh: try 0x36a14b7..0x36a14c1 -> pad 0x36a14c9 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a0ff4: jmp 0x36a107f
// asm:   0x36a1336: jmp 0x36a1498
// asm:   0x36a13de: jmp 0x36a13e4
// asm:   0x36a13e0: jmp 0x36a13e4
// asm:   0x36a13e2: jmp 0x36a13e4
// asm:   0x36a13e4: mov r14, rax
// asm:   0x36a13e7: cmp edx, 1
// asm:   0x36a13ea: jne 0x36a14b7
// asm:   0x36a13f0: mov rdi, r14
// asm:   0x36a13f3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x36a13f8: mov r14, qword ptr [rax]
// asm:   0x36a13fb: mov qword ptr [rsp + 0x28], r14
// asm:   0x36a1400: xor ebp, ebp
// asm:   0x36a1402: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x36a1407: jmp 0x36a12b8
// asm:   0x36a146a: jmp 0x36a107f
// asm:   0x36a146f: mov rdi, r14
// asm:   0x36a1472: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x36a14b4: mov r14, rax
// asm:   0x36a14b7: lea rdi, [rsp + 0x28]
// asm:   0x36a14bc: call 0x2ad20b0  ; il2cpp_runtime_helper_02ad20b0()
// asm:   0x36a14c1: mov rdi, r14
// asm:   0x36a14c4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x36a14c9: mov rdi, rax
// asm:   0x36a14cc: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object__object_
               (UnityEngine_Transform_o *t,bool includeInactive,System_Collections_Generic_List_T__o *list,
               MethodInfo_35A0DD0 *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint32_t uVar3;
  uint uVar4;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *pSVar5;
  MethodInfo *pMVar6;
  System_Object_array *pSVar7;
  undefined4 uVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *pUVar11;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *pSVar12;
  Il2CppClass *pIVar13;
  System_Collections_Generic_List_object__o *pSVar14;
  System_Collections_Generic_Queue_Transform__o *pSVar15;
  UnityEngine_Transform_o *__this;
  Il2CppObject *pIVar16;
  UnityEngine_Transform_o *__this_00;
  undefined7 in_register_00000031;
  int index;
  Il2CppObject IStack_80;
  System_Collections_Generic_List_object__o *pSStack_70;
  System_Collections_Generic_List_object__o *pSStack_68;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_40;
  Il2CppObject *pIStack_38;
  
  IStack_80.klass = (Il2CppClass *)method;
  pSStack_68 = (System_Collections_Generic_List_object__o *)list;
  if (method->rgctx_data == (MethodInfo_35A0DD0_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_Transform_get_Count);
    if (method->rgctx_data == (MethodInfo_35A0DD0_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  if (pSStack_68 == (System_Collections_Generic_List_object__o *)0x0) goto label_036a1498;
  piVar1 = &((System_Collections_Generic_List_T__Fields *)&pSStack_68->fields)->_version;
  *piVar1 = *piVar1 + 1;
  iVar10 = ((System_Collections_Generic_List_T__Fields *)&pSStack_68->fields)->_size;
  ((System_Collections_Generic_List_T__Fields *)&pSStack_68->fields)->_size = 0;
  if (0 < iVar10) {
    System_Array__Clear((System_Array_o *)
                        ((System_Collections_Generic_List_T__Fields *)&pSStack_68->fields)->_items,0,iVar10,
                        (MethodInfo *)0x0);
  }
  IStack_80.monitor._4_4_ = (undefined4)CONCAT71(in_register_00000031,includeInactive);
  if (!includeInactive) {
    if ((t == (UnityEngine_Transform_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)t,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto label_036a1498;
    bVar9 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0);
    if (!bVar9) {
      return;
    }
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_2_SearchT;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  key = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
  if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1498;
  bVar9 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    (pSVar5,(Il2CppObject *)key,
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
  uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  if (bVar9) {
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1498;
    pSVar12 = (System_Collections_Generic_List_object__o *)
              System_Collections_Generic_Dictionary_object__object___get_Item
                        (pSVar5,(Il2CppObject *)key,
                         (MethodInfo_4AAD450 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    pIVar13 = method->rgctx_data->_3_System_Collections_Generic_List_SearchT_;
    if (((pIVar13->_2).bitflags1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    if (pSVar12 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar2 = (pIVar13->_2).typeHierarchyDepth;
      if (bVar2 <= (pSVar12->klass->_2).typeHierarchyDepth) {
        pSVar14 = (System_Collections_Generic_List_object__o *)0x0;
        if ((pSVar12->klass->_2).typeHierarchy[(ulong)bVar2 - 1] == pIVar13) {
          pSVar14 = pSVar12;
        }
        uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
        goto joined_r0x036a107d;
      }
    }
    pSVar14 = (System_Collections_Generic_List_object__o *)0x0;
    uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    pIVar13 = method->rgctx_data->_3_System_Collections_Generic_List_SearchT_;
    if (((pIVar13->_2).bitflags1 & 1) == 0) {
      pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    }
    pSVar14 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar13);
    System_Collections_Generic_List_object____ctor
              (pSVar14,(MethodInfo_395C910 *)
                       method->rgctx_data->_4_System_Collections_Generic_List_SearchT___ctor);
    if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1498;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar5,(Il2CppObject *)key,(Il2CppObject *)pSVar14,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
joined_r0x036a107d:
  if (uVar3 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
  if (pSVar15 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
    System_Collections_Generic_Queue_object___Clear
              ((System_Collections_Generic_Queue_T__o *)pSVar15,
               (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
    if (pSVar15 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
      System_Collections_Generic_Queue_object___Enqueue
                ((System_Collections_Generic_Queue_T__o *)pSVar15,(Il2CppObject *)t,
                 (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
      if (pSVar14 == (System_Collections_Generic_List_object__o *)0x0) {
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        }
        pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
        if (pSVar15 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
          if ((pSVar15->fields)._size < 1) {
            return;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar15 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a1498;
          }
          System_Collections_Generic_Queue_object___Dequeue
                    ((System_Collections_Generic_Queue_T__o *)pSVar15,
                     (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          ThrowNullReferenceException();
        }
      }
      else {
        pSStack_70 = pSVar14;
        while( true ) {
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          }
          pSVar14 = pSStack_70;
          pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar15 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          if ((pSVar15->fields)._size < 1) {
            return;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar15 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          }
          __this = System_Collections_Generic_Queue_object___Dequeue
                             ((System_Collections_Generic_Queue_T__o *)pSVar15,
                              (MethodInfo_3E74090 *)
                              MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          pSVar12 = pSStack_68;
          piVar1 = &(pSVar14->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar10 = (pSVar14->fields)._size;
          (pSVar14->fields)._size = 0;
          if (0 < iVar10) {
            System_Array__Clear((System_Array_o *)(pSVar14->fields)._items,0,iVar10,(MethodInfo *)0x0);
          }
          if (__this == (UnityEngine_Transform_o *)0x0) break;
          UnityEngine_Component__GetComponents_object_
                    ((UnityEngine_Component_o *)__this,(System_Collections_Generic_List_T__o *)pSVar14,
                     (MethodInfo_34B10D0 *)
                     (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                     _6_UnityEngine_Component_GetComponents_SearchT_);
          System_Collections_Generic_List_object___GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,pSVar14,
                     (MethodInfo_395E050 *)
                     (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                     _7_System_Collections_Generic_List_SearchT__GetEnumerator);
          pIStack_38 = pIStack_50;
          auStack_48 = (undefined1  [8])auStack_60._0_8_;
          pSStack_40 = (System_Collections_Generic_List_Enumerator_object__o *)auStack_60._8_8_;
          auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          pIStack_50 = &IStack_80;
          auStack_60._8_8_ = (System_Collections_Generic_List_Enumerator_object__o *)auStack_48;
          while (bVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext
                                   ((System_Collections_Generic_List_Enumerator_object__o *)auStack_48,
                                    (MethodInfo_4C45C50 *)
                                    (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                                    _14_System_Collections_Generic_List_Enumerator_SearchT__MoveNext),
                pIVar16 = pIStack_38, bVar9) {
            pIVar13 = (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->_12_T;
            if (((pIVar13->_2).bitflags1 & 1) == 0) {
              pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
            }
            pIVar16 = il2cpp_vm_Object_IsInst(pIVar16,pIVar13);
            if (pIVar16 != (Il2CppObject *)0x0) {
              pMVar6 = (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                       _13_System_Collections_Generic_List_T__Add;
              piVar1 = &(pSVar12->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar7 = (pSVar12->fields)._items;
              if (pSVar7 == (System_Object_array *)0x0) {
                ThrowNullReferenceException();
              }
              uVar4 = (pSVar12->fields)._size;
              if (uVar4 < (uint)pSVar7->max_length) {
                (pSVar12->fields)._size = uVar4 + 1;
                pSVar7->m_Items[(int)uVar4] = pIVar16;
                Il2CppCodeGenWriteBarrier(pSVar7->m_Items + (int)uVar4);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize
                          (pSVar12,pIVar16,(MethodInfo_395D230 *)pMVar6->klass->rgctx_data[0xe].method);
              }
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose
                    ((System_Collections_Generic_List_Enumerator_object__o *)auStack_48,
                     (MethodInfo_4C45C40 *)
                     (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                     _16_UnityEngine_Component_GetComponent_NestedT_);
          iVar10 = UnityEngine_Transform__get_childCount(__this,(MethodInfo *)0x0);
          uVar8 = IStack_80.monitor._4_4_;
          if (0 < iVar10) {
            index = 0;
            do {
              __this_00 = UnityEngine_Transform__GetChild(__this,index,(MethodInfo *)0x0);
              if ((char)uVar8 == '\0') {
                if ((__this_00 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar11 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
                   pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto label_036a1498;
                bVar9 = UnityEngine_GameObject__get_activeSelf(pUVar11,(MethodInfo *)0x0);
                if (bVar9) goto label_036a136a;
              }
              else {
                if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_036a1498;
label_036a136a:
                pIVar16 = UnityEngine_Component__GetComponent_object_
                                    ((UnityEngine_Component_o *)__this_00,
                                     (MethodInfo_34B0830 *)
                                     (*(MethodInfo_35A0DD0_RGCTXs **)&((IStack_80.klass)->_1).this_arg.bits)->
                                     _17_NestedT);
                if (pIVar16 == (Il2CppObject *)0x0) {
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pSVar15 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar15 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a1498;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar15,(Il2CppObject *)__this_00,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
              }
              index = index + 1;
            } while (iVar10 != index);
          }
        }
      }
    }
  }
label_036a1498:
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$GetNestedComponentsInChildren<object, object, __Il2CppFullySharedGenericType>
// il2cpp: void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object____Il2CppFullySharedGenericType_ (UnityEngine_Transform_o* t, bool includeInactive, System_Collections_Generic_List_T__o* list, const MethodInfo_35A14E0* method);
// 0x36a14e0
// eh: try 0x36a192f..0x36a1b15 -> pad 0x36a1b1c (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x36a1b3d..0x36a1b42 -> pad 0x36a1beb cleanup
// eh: try 0x36a1bee..0x36a1bf7 -> pad 0x36a1bff catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a172c: jmp 0x36a17b4
// asm:   0x36a1a70: jmp 0x36a1bcf
// asm:   0x36a1b1a: jmp 0x36a1b20
// asm:   0x36a1b1c: jmp 0x36a1b20
// asm:   0x36a1b1e: jmp 0x36a1b20
// asm:   0x36a1b20: mov r14, rax
// asm:   0x36a1b23: cmp edx, 1
// asm:   0x36a1b26: jne 0x36a1bee
// asm:   0x36a1b2c: mov rdi, r14
// asm:   0x36a1b2f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x36a1b34: mov r14, qword ptr [rax]
// asm:   0x36a1b37: mov qword ptr [rbp - 0x58], r14
// asm:   0x36a1b3b: xor ebx, ebx
// asm:   0x36a1b3d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x36a1b42: jmp 0x36a19d8
// asm:   0x36a1ba2: jmp 0x36a17b4
// asm:   0x36a1ba7: mov rdi, r14
// asm:   0x36a1baa: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x36a1beb: mov r14, rax
// asm:   0x36a1bee: lea rdi, [rbp - 0x58]
// asm:   0x36a1bf2: call 0x2ad20e0  ; il2cpp_runtime_helper_02ad20e0()
// asm:   0x36a1bf7: mov rdi, r14
// asm:   0x36a1bfa: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x36a1bff: mov rdi, rax
// asm:   0x36a1c02: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object____Il2CppFullySharedGenericType_
               (UnityEngine_Transform_o *t,bool includeInactive,System_Collections_Generic_List_T__o *list,
               MethodInfo_35A14E0 *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Enumerator_object__o *__this;
  byte bVar2;
  uint32_t uVar3;
  uint uVar4;
  System_Object_array *pSVar5;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *pSVar6;
  MethodInfo *pMVar7;
  void *pvVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 __this_00;
  bool bVar12;
  char cVar13;
  int32_t iVar14;
  MethodInfo_35A14E0_RGCTXs *pMVar15;
  UnityEngine_GameObject_o *pUVar16;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *pSVar17;
  Il2CppClass *pIVar18;
  System_Collections_Generic_List_object__o *pSVar19;
  System_Collections_Generic_Queue_Transform__o *pSVar20;
  Il2CppObject *pIVar21;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *pUVar22;
  System_Collections_Generic_List_T__o *pSVar23;
  undefined7 in_register_00000031;
  int index;
  undefined8 uStack_a0;
  undefined1 local_98 [24];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_80;
  Il2CppObject *local_78;
  System_Collections_Generic_List_object__o *local_68;
  undefined1 local_60 [16];
  Il2CppObject *local_50;
  undefined4 local_44;
  UnityEngine_Transform_o *local_40;
  Il2CppClass *local_38;
  
  pMVar15 = method->rgctx_data;
  local_38 = (Il2CppClass *)method;
  if (pMVar15 == (MethodInfo_35A14E0_RGCTXs *)0x0) {
    uStack_a0 = 0x36a1516;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    uStack_a0 = 0x36a1522;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
    uStack_a0 = 0x36a152e;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    uStack_a0 = 0x36a153a;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    uStack_a0 = 0x36a1546;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    uStack_a0 = 0x36a1552;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue)
    ;
    uStack_a0 = 0x36a155e;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue)
    ;
    uStack_a0 = 0x36a156a;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_Transform_get_Count);
    pMVar15 = method->rgctx_data;
    if (pMVar15 == (MethodInfo_35A14E0_RGCTXs *)0x0) {
      uStack_a0 = 0x36a157b;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar15 = method->rgctx_data;
    }
  }
  lVar10 = -((ulong)((pMVar15[1]._0_System_Collections_Generic_List_T_)->_2).stack_slot_size + 0xf &
            0xfffffffffffffff0);
  pSVar23 = (System_Collections_Generic_List_T__o *)(local_98 + lVar10);
  local_98._16_8_ = (System_Collections_Generic_List_T__o *)0x0;
  pSStack_80 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  local_78 = (Il2CppObject *)0x0;
  local_98._0_8_ = pSVar23;
  if (list == (System_Collections_Generic_List_T__o *)0x0) goto label_036a1bcf;
  piVar1 = &(list->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar14 = (list->fields)._size;
  (list->fields)._size = 0;
  if (0 < iVar14) {
    pSVar5 = (list->fields)._items;
    *(undefined8 *)(local_98 + lVar10 + -8) = 0x36a15da;
    System_Array__Clear((System_Array_o *)pSVar5,0,iVar14,(MethodInfo *)0x0);
    pSVar23 = (System_Collections_Generic_List_T__o *)(local_98 + lVar10);
  }
  local_44 = (undefined4)CONCAT71(in_register_00000031,includeInactive);
  if (!includeInactive) {
    if (t == (UnityEngine_Transform_o *)0x0) goto label_036a1bcf;
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a15f6;
    pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)t,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto label_036a1bcf;
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1609;
    bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar16,(MethodInfo *)0x0);
    if (!bVar12) {
      return;
    }
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_2_SearchT;
  local_98._8_8_ = list;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a163c;
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1646;
  key = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1661;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
           TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
  if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1bcf;
  pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a168a;
  bVar12 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                     (pSVar6,(Il2CppObject *)key,
                      (MethodInfo_4AAD6F0 *)
                      MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ContainsKey);
  uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  if (bVar12) {
    if (uVar3 == 0) {
      pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a16ab;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1bcf;
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a16db;
    pSVar17 = (System_Collections_Generic_List_object__o *)
              System_Collections_Generic_Dictionary_object__object___get_Item
                        (pSVar6,(Il2CppObject *)key,
                         (MethodInfo_4AAD450 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_get_Item);
    pIVar18 = method->rgctx_data->_3_System_Collections_Generic_List_SearchT_;
    if (((pIVar18->_2).bitflags1 & 1) == 0) {
      pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a16f7;
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    if (pSVar17 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar2 = (pIVar18->_2).typeHierarchyDepth;
      if (bVar2 <= (pSVar17->klass->_2).typeHierarchyDepth) {
        pSVar19 = (System_Collections_Generic_List_object__o *)0x0;
        if ((pSVar17->klass->_2).typeHierarchy[(ulong)bVar2 - 1] == pIVar18) {
          pSVar19 = pSVar17;
        }
        uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
        goto joined_r0x036a17b2;
      }
    }
    pSVar19 = (System_Collections_Generic_List_object__o *)0x0;
    uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (uVar3 == 0) {
      pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a173a;
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->searchLists;
    pIVar18 = method->rgctx_data->_3_System_Collections_Generic_List_SearchT_;
    if (((pIVar18->_2).bitflags1 & 1) == 0) {
      pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1765;
      pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
    }
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a176d;
    pSVar19 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar18);
    pMVar7 = method->rgctx_data->_4_System_Collections_Generic_List_SearchT___ctor;
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1780;
    System_Collections_Generic_List_object____ctor(pSVar19,(MethodInfo_395C910 *)pMVar7);
    if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_036a1bcf;
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a17a1;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar6,(Il2CppObject *)key,(Il2CppObject *)pSVar19,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_Add);
    uVar3 = (TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor;
  }
joined_r0x036a17b2:
  if (uVar3 == 0) {
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a17b9;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
  }
  pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
  if (pSVar20 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a17de;
    System_Collections_Generic_Queue_object___Clear
              ((System_Collections_Generic_Queue_T__o *)pSVar20,
               (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Clear);
    pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
    if (pSVar20 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
      pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1806;
      System_Collections_Generic_Queue_object___Enqueue
                ((System_Collections_Generic_Queue_T__o *)pSVar20,(Il2CppObject *)t,
                 (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
      uVar11 = local_98._0_8_;
      if (pSVar19 == (System_Collections_Generic_List_object__o *)0x0) {
        if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1b58;
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
        }
        pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
        if (pSVar20 != (System_Collections_Generic_Queue_Transform__o *)0x0) {
          if ((pSVar20->fields)._size < 1) {
            return;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1bbd;
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar20 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a1bcf;
          }
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1be6;
          System_Collections_Generic_Queue_object___Dequeue
                    ((System_Collections_Generic_Queue_T__o *)pSVar20,
                     (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1beb;
          ThrowNullReferenceException();
        }
      }
      else {
        local_68 = pSVar19;
        while( true ) {
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1838;
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
          }
          pSVar19 = local_68;
          __this_00 = local_98._8_8_;
          pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
          if (pSVar20 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          if ((pSVar20->fields)._size < 1) {
            return;
          }
          if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1871;
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
            pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
            if (pSVar20 == (System_Collections_Generic_Queue_Transform__o *)0x0) break;
          }
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1899;
          local_40 = System_Collections_Generic_Queue_object___Dequeue
                               ((System_Collections_Generic_Queue_T__o *)pSVar20,
                                (MethodInfo_3E74090 *)
                                MethodInfo_System_Collections_Generic_Queue_Transform_Dequeue);
          piVar1 = &(pSVar19->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar14 = (pSVar19->fields)._size;
          (pSVar19->fields)._size = 0;
          __this = (System_Collections_Generic_List_Enumerator_object__o *)(local_98 + 0x10);
          if (0 < iVar14) {
            pSVar5 = (pSVar19->fields)._items;
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a18bf;
            System_Array__Clear((System_Array_o *)pSVar5,0,iVar14,(MethodInfo *)0x0);
          }
          pUVar22 = local_40;
          if (local_40 == (UnityEngine_Transform_o *)0x0) break;
          pMVar7 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->
                   _6_UnityEngine_Component_GetComponents_SearchT_;
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a18e0;
          UnityEngine_Component__GetComponents_object_
                    ((UnityEngine_Component_o *)pUVar22,(System_Collections_Generic_List_T__o *)pSVar19,
                     (MethodInfo_34B10D0 *)pMVar7);
          pMVar7 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->
                   _7_System_Collections_Generic_List_SearchT__GetEnumerator;
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a18f8;
          System_Collections_Generic_List_object___GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)local_60,pSVar19,
                     (MethodInfo_395E050 *)pMVar7);
          local_78 = local_50;
          local_98._16_8_ = local_60._0_8_;
          pSStack_80 = (System_Collections_Generic_List_Enumerator_object__o *)local_60._8_8_;
          local_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          local_50 = (Il2CppObject *)&local_38;
          local_60._8_8_ = __this;
          while( true ) {
            pMVar7 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->
                     _14_System_Collections_Generic_List_Enumerator_SearchT__MoveNext;
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a194e;
            bVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext
                               (__this,(MethodInfo_4C45C50 *)pMVar7);
            pIVar21 = local_78;
            if (!bVar12) break;
            pIVar18 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->_12_T;
            if (((pIVar18->_2).bitflags1 & 1) == 0) {
              pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1973;
              pIVar18 = il2cpp_codegen_class_init_checked(pIVar18);
            }
            pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a197e;
            pIVar21 = il2cpp_vm_Object_IsInst(pIVar21,pIVar18);
            if (pIVar21 != (Il2CppObject *)0x0) {
              pMVar7 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->
                       _13_System_Collections_Generic_List_T__Add;
              piVar1 = &((System_Collections_Generic_List_object__Fields *)(__this_00 + 0x10))->_version;
              *piVar1 = *piVar1 + 1;
              pSVar5 = ((System_Collections_Generic_List_object__Fields *)(__this_00 + 0x10))->_items;
              if (pSVar5 == (System_Object_array *)0x0) {
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1b15;
                ThrowNullReferenceException();
              }
              uVar4 = ((System_Collections_Generic_List_object__Fields *)(__this_00 + 0x10))->_size;
              if (uVar4 < (uint)pSVar5->max_length) {
                ((System_Collections_Generic_List_object__Fields *)(__this_00 + 0x10))->_size = uVar4 + 1;
                pSVar5->m_Items[(int)uVar4] = pIVar21;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a19c9;
                Il2CppCodeGenWriteBarrier(pSVar5->m_Items + (int)uVar4);
              }
              else {
                pMVar7 = pMVar7->klass->rgctx_data[0xe].method;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a193a;
                System_Collections_Generic_List_object___AddWithResize
                          ((System_Collections_Generic_List_object__o *)__this_00,pIVar21,
                           (MethodInfo_395D230 *)pMVar7);
              }
            }
          }
          pMVar7 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->
                   _16_UnityEngine_Component_GetComponent_NestedT_;
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a19ec;
          System_Collections_Generic_List_Enumerator_object___Dispose(__this,(MethodInfo_4C45C40 *)pMVar7);
          pUVar22 = local_40;
          pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1a10;
          iVar14 = UnityEngine_Transform__get_childCount(pUVar22,(MethodInfo *)0x0);
          if (0 < iVar14) {
            index = 0;
            do {
              pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1a62;
              __this_01 = UnityEngine_Transform__GetChild(pUVar22,index,(MethodInfo *)0x0);
              if ((char)local_44 == '\0') {
                if (__this_01 == (UnityEngine_Transform_o *)0x0) goto label_036a1bcf;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1a93;
                pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto label_036a1bcf;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1aa6;
                bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar16,(MethodInfo *)0x0);
                if (bVar12) goto label_036a1aaa;
              }
              else {
                if (__this_01 == (UnityEngine_Transform_o *)0x0) goto label_036a1bcf;
label_036a1aaa:
                pIVar18 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)->_17_NestedT;
                pvVar8 = (pIVar18->_1).image;
                local_60._0_8_ = uVar11;
                pcVar9 = (code *)(pIVar18->_1).name;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1acd;
                (*pcVar9)(pvVar8,pIVar18,__this_01,local_60,uVar11);
                pIVar18 = (*(MethodInfo_35A14E0_RGCTXs **)&(local_38->_1).this_arg.bits)[1].
                          _0_System_Collections_Generic_List_T_;
                pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1ae4;
                cVar13 = il2cpp_runtime_helper_030d6340(pIVar18,uVar11);
                if (cVar13 == '\0') {
                  if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
                    pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1b08;
                    il2cpp_codegen_runtime_class_init
                              ((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
                  }
                  pUVar22 = local_40;
                  pSVar20 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue;
                  if (pSVar20 == (System_Collections_Generic_Queue_Transform__o *)0x0) goto label_036a1bcf;
                  pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1a49;
                  System_Collections_Generic_Queue_object___Enqueue
                            ((System_Collections_Generic_Queue_T__o *)pSVar20,(Il2CppObject *)__this_01,
                             (MethodInfo_3E73ED0 *)
                             MethodInfo_System_Collections_Generic_Queue_Transform_Enqueue);
                }
              }
              index = index + 1;
            } while (iVar14 != index);
          }
        }
      }
    }
  }
label_036a1bcf:
  pSVar23[-1].fields._syncRoot = (Il2CppObject *)0x36a1bd4;
  ThrowNullReferenceException();
}


// Photon.Pun.NestedComponentUtilities$$.cctor
// il2cpp: void Photon_Pun_NestedComponentUtilities___cctor (const MethodInfo* method);
// 0x57f9a90

void Photon_Pun_NestedComponentUtilities___cctor(MethodInfo *method)

{
  Photon_Pun_NestedComponentUtilities_StaticFields *pPVar1;
  System_Collections_Generic_Queue_Transform__o *__this;
  System_Collections_Generic_Dictionary_Type__ICollection__o *__this_00;
  System_Collections_Generic_Stack_Transform__o *__this_01;
  
  if (Il2CppMethodInitialized_07544d64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Type_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Transform_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_Transform);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_Transform_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_Transform);
    Il2CppMethodInitialized_07544d64 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_Transform);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this,
             (MethodInfo_3E738D0 *)MethodInfo_System_Collections_Generic_Queue_Transform_ctor);
  TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields->nodesQueue);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Type_ICollection);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_ICollection_ctor);
  pPVar1 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields;
  pPVar1->searchLists = __this_00;
  Il2CppCodeGenWriteBarrier(&pPVar1->searchLists);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_Transform);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_01,
             (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_Transform_ctor);
  pPVar1 = TypeInfo_Photon_Pun_NestedComponentUtilities->static_fields;
  pPVar1->nodeStack = __this_01;
  Il2CppCodeGenWriteBarrier(&pPVar1->nodeStack);
  return;
}


