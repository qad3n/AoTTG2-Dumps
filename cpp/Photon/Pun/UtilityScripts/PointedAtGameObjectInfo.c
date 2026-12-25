// Type: Photon.Pun.UtilityScripts.PointedAtGameObjectInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PointedAtGameObjectInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PointedAtGameObjectInfo.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$Start
// il2cpp: void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__Start (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o* __this, const MethodInfo* method);
// 0x57ebce0

void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__Start
               (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *x;
  bool bVar1;
  UnityEngine_Object_o *obj;
  
  if (Il2CppMethodInitialized_07544cd8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"PointedAtGameObjectInfo is already featured in the scene, gameobject is destroyed");
    Il2CppMethodInitialized_07544cd8 = '\x01';
  }
  x = TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)"PointedAtGameObjectInfo is already featured in the scene, gameobject is destroyed",(MethodInfo *)0x0);
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  }
  TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance = __this;
  Il2CppCodeGenWriteBarrier
            (&TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance);
  return;
}


// Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$SetFocus
// il2cpp: void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__SetFocus (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o* __this, Photon_Pun_PhotonView_o* pv, const MethodInfo* method);
// 0x57ebdf0
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ebfe3: jmp 0x57ec054
// asm:   0x57ec029: lea rax, [rip + 0x1ae19f8]  ; ""
// asm:   0x57ec030: mov r12, qword ptr [rcx]
// asm:   0x57ec033: mov rbx, qword ptr [rax]
// asm:   0x57ec036: test rbx, rbx
// asm:   0x57ec085: jmp 0x57ec0ab
// asm:   0x57ec087: lea rax, [rip + 0x1ae2a32]  ; " mine"
// asm:   0x57ec08e: mov rbx, qword ptr [rax]
// asm:   0x57ec091: test rbx, rbx

void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__SetFocus
               (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this,Photon_Pun_PhotonView_o *pv,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  System_String_o *format;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  int32_t local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544cd9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"id {0} own: {1} {2}{3}");
    il2cpp_codegen_initialize_runtime_metadata(&"scn");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&" mine");
    Il2CppMethodInitialized_07544cd9 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  pUVar3 = (UnityEngine_Transform_o *)0x0;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pv,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (pv == (Photon_Pun_PhotonView_o *)0x0) goto label_057ec0fe;
    pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pv,(MethodInfo *)0x0);
  }
  if (__this != (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *)0x0) {
    (__this->fields).focus = pUVar3;
    Il2CppCodeGenWriteBarrier(&(__this->fields).focus);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pv,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).text;
    if (bVar2) {
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
      if (pv != (Photon_Pun_PhotonView_o *)0x0) {
        local_2c = (pv->fields).viewIdField;
        pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
        if (args != (System_Object_array *)0x0) {
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class),
             pIVar5 == (Il2CppObject *)0x0)) {
label_057ec108:
            pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
          }
          if ((int)args->max_length != 0) {
            args->m_Items[0] = pIVar4;
            Il2CppCodeGenWriteBarrier(args->m_Items);
            local_30 = (pv->fields).ownerActorNr;
            pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
            if ((pIVar4 != (Il2CppObject *)0x0) &&
               (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class),
               pIVar5 == (Il2CppObject *)0x0)) goto label_057ec108;
            if ((args->max_length & 0xfffffffe) != 0) {
              args->m_Items[1] = pIVar4;
              Il2CppCodeGenWriteBarrier(args->m_Items + 1);
              bVar2 = Photon_Pun_PhotonView__get_IsRoomView(pv,(MethodInfo *)0x0);
              format = "id {0} own: {1} {2}{3}";
              pSVar6 = "";
              if (bVar2) {
                pSVar6 = "scn";
              }
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (pIVar4 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class),
                 pIVar4 == (Il2CppObject *)0x0)) goto label_057ec108;
              if (2 < (uint)args->max_length) {
                args->m_Items[2] = (Il2CppObject *)pSVar6;
                Il2CppCodeGenWriteBarrier(args->m_Items + 2);
                pSVar6 = " mine";
                if ((pv->fields)._IsMine_k__BackingField == false) {
                  pSVar6 = "";
                }
                if ((pSVar6 != (System_String_o *)0x0) &&
                   (pIVar4 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class),
                   pIVar4 == (Il2CppObject *)0x0)) goto label_057ec108;
                if ((args->max_length & 0xfffffffc) != 0) {
                  args->m_Items[3] = (Il2CppObject *)pSVar6;
                  Il2CppCodeGenWriteBarrier(args->m_Items + 3);
                  pSVar6 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                              (pUVar1,pSVar6,(pUVar1->klass->vtable)._75_set_text.method);
                    return;
                  }
                  goto label_057ec0fe;
                }
              }
            }
          }
          ThrowIndexOutOfRangeException();
        }
      }
    }
    else if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,(System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8),
                 (pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
label_057ec0fe:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$RemoveFocus
// il2cpp: void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o* __this, Photon_Pun_PhotonView_o* pv, const MethodInfo* method);
// 0x57ec120

void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus
               (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this,Photon_Pun_PhotonView_o *pv,
               MethodInfo *method)

{
  UnityEngine_Transform_o *y;
  UnityEngine_UI_Text_o *pUVar1;
  bool bVar2;
  UnityEngine_Transform_o *x;
  
  if (Il2CppMethodInitialized_07544cda == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544cda = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pv,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (pv == (Photon_Pun_PhotonView_o *)0x0) goto label_057ec1f7;
    x = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pv,(MethodInfo *)0x0);
    y = (__this->fields).focus;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
  }
  pUVar1 = (__this->fields).text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,(System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8),
               (pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
label_057ec1f7:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$LateUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__LateUpdate (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o* __this, const MethodInfo* method);
// 0x57ec200

void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__LateUpdate
               (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Vector3_o UVar3;
  
  if (Il2CppMethodInitialized_07544cdb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544cdb = '\x01';
  }
  pUVar1 = (__this->fields).focus;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
    pUVar1 = (__this->fields).focus;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      UVar3 = UnityEngine_Transform__get_position(pUVar1,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Camera_o *)0x0) {
        UVar3 = UnityEngine_Camera__WorldToScreenPoint_68c0c30(__this_01,UVar3,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_position(__this_00,UVar3,(MethodInfo *)0x0);
          return;
        }
      }
    }
    ThrowNullReferenceException();
  }
  return;
}


// Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo___ctor (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o* __this, const MethodInfo* method);
// 0x57ec2c0

void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo___ctor
               (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


