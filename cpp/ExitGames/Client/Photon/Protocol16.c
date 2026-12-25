// Type: ExitGames.Client.Photon.Protocol16
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Protocol16.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Protocol16$$get_ProtocolType
// il2cpp: System_String_o* ExitGames_Client_Photon_Protocol16__get_ProtocolType (ExitGames_Client_Photon_Protocol16_o* __this, const MethodInfo* method);
// 0x5769df0

System_String_o *
ExitGames_Client_Photon_Protocol16__get_ProtocolType
          (ExitGames_Client_Photon_Protocol16_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544971 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"GpBinaryV16");
    Il2CppMethodInitialized_07544971 = '\x01';
  }
  return "GpBinaryV16";
}


// ExitGames.Client.Photon.Protocol16$$get_VersionBytes
// il2cpp: System_Byte_array* ExitGames_Client_Photon_Protocol16__get_VersionBytes (ExitGames_Client_Photon_Protocol16_o* __this, const MethodInfo* method);
// 0x5769e20

System_Byte_array *
ExitGames_Client_Photon_Protocol16__get_VersionBytes
          (ExitGames_Client_Photon_Protocol16_o *__this,MethodInfo *method)

{
  return (__this->fields).versionBytes;
}


// ExitGames.Client.Photon.Protocol16$$SerializeCustom
// il2cpp: bool ExitGames_Client_Photon_Protocol16__SerializeCustom (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, Il2CppObject* serObject, const MethodInfo* method);
// 0x5769e30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576a1b7: jmp 0x5769ef6

bool ExitGames_Client_Photon_Protocol16__SerializeCustom
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               Il2CppObject *serObject,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  bool bVar3;
  short sVar4;
  int32_t iVar5;
  int32_t iVar6;
  System_Type_o *key;
  System_String_o *pSVar7;
  Il2CppClass *pIVar8;
  System_String_array *values;
  Il2CppObject *pIVar9;
  System_Exception_o *__this_01;
  MethodInfo *lastManagedFrame;
  System_Byte_array *buffer;
  MethodInfo *in_R8;
  uint8_t local_51;
  Il2CppObject *local_50;
  short local_46;
  int32_t local_44;
  ExitGames_Client_Photon_Protocol16_o *local_40;
  long local_38;
  
  if (Il2CppMethodInitialized_07544972 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&"Custom Type ");
    Il2CppMethodInitialized_07544972 = '\x01';
  }
  local_50 = (Il2CppObject *)0x0;
  local_51 = 0;
  local_44 = 0;
  if (serObject != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
    if (((serObject->klass->_2).typeHierarchyDepth < bVar1) ||
       ((serObject->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
      key = System_Object__GetType(serObject,(MethodInfo *)0x0);
      uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    }
    else {
      key = serObject[1].monitor;
      uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    }
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (__this_00,(Il2CppObject *)key,&local_50,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
      if (!bVar3) {
        return bVar3;
      }
      if (local_50 != (Il2CppObject *)0x0) {
        if (local_50[3].klass == (Il2CppClass *)0x0) {
          pIVar8 = local_50[2].klass;
          if ((((pIVar8 != (Il2CppClass *)0x0) &&
               (buffer = (System_Byte_array *)
                         (*(code *)(pIVar8->_1).namespaze)
                                   ((pIVar8->_1).element_class,serObject,
                                    *(undefined8 *)&(pIVar8->_1).byval_arg.bits),
               dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) &&
              (ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,99,(MethodInfo *)0x0),
              local_50 != (Il2CppObject *)0x0)) &&
             ((ExitGames_Client_Photon_StreamBuffer__WriteByte
                         (dout,*(uint8_t *)&local_50[1].klass,(MethodInfo *)0x0),
              buffer != (System_Byte_array *)0x0 && (local_50 != (Il2CppObject *)0x0)))) {
            local_51 = *(uint8_t *)&local_50[1].klass;
            pSVar7 = System_Byte__ToString(&local_51,(MethodInfo *)0x0);
            pSVar7 = System_String__Concat_52f0320("Custom Type ",pSVar7,(MethodInfo *)0x0);
            ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                      (__this,dout,(int32_t)buffer->max_length,pSVar7,in_R8);
            ExitGames_Client_Photon_StreamBuffer__Write
                      (dout,buffer,0,(int32_t)buffer->max_length,(MethodInfo *)0x0);
            return bVar3;
          }
        }
        else if ((dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) &&
                (local_40 = __this, ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,99,(MethodInfo *)0x0)
                , local_50 != (Il2CppObject *)0x0)) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte
                    (dout,*(uint8_t *)&local_50[1].klass,(MethodInfo *)0x0);
          iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
          iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
          ExitGames_Client_Photon_StreamBuffer__set_Position(dout,iVar6 + 2,(MethodInfo *)0x0);
          if ((local_50 != (Il2CppObject *)0x0) && (pIVar8 = local_50[3].klass, pIVar8 != (Il2CppClass *)0x0))
          {
            sVar4 = (*(code *)(pIVar8->_1).namespaze)
                              ((pIVar8->_1).element_class,dout,serObject,
                               *(undefined8 *)&(pIVar8->_1).byval_arg.bits);
            local_46 = sVar4;
            iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
            local_38 = (long)iVar6;
            ExitGames_Client_Photon_StreamBuffer__set_Position(dout,iVar5,(MethodInfo *)0x0);
            if (local_50 != (Il2CppObject *)0x0) {
              local_51 = *(uint8_t *)&local_50[1].klass;
              pSVar7 = System_Byte__ToString(&local_51,(MethodInfo *)0x0);
              pSVar7 = System_String__Concat_52f0320("Custom Type ",pSVar7,(MethodInfo *)0x0);
              ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                        (local_40,dout,(int)sVar4,pSVar7,in_R8);
              iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
              ExitGames_Client_Photon_StreamBuffer__set_Position(dout,sVar4 + iVar5,(MethodInfo *)0x0);
              iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
              if (iVar6 != iVar5) {
                pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
                values = (System_String_array *)SZArrayNew(pIVar8,6);
                NullCheck(values);
                pIVar9 = il2cpp_codegen_get_runtime_metadata(&"Serialization failed. Stream position corrupted. Should be ");
                il2cpp_codegen_array_set_ref((System_Array_o *)values,0,pIVar9);
                pSVar7 = System_Int64__ToString(&local_38,(MethodInfo *)0x0);
                il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar7);
                pIVar9 = il2cpp_codegen_get_runtime_metadata(&" is now: ");
                il2cpp_codegen_array_set_ref((System_Array_o *)values,2,pIVar9);
                NullCheck(dout);
                local_44 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                pSVar7 = System_Int32__ToString(&local_44,(MethodInfo *)0x0);
                il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar7);
                pIVar9 = il2cpp_codegen_get_runtime_metadata(&" serializedLength: ");
                il2cpp_codegen_array_set_ref((System_Array_o *)values,4,pIVar9);
                pSVar7 = System_Int16__ToString(&local_46,(MethodInfo *)0x0);
                il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar7);
                pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
                __this_01 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
                System_Exception___ctor_54fa440(__this_01,pSVar7,(MethodInfo *)0x0);
                lastManagedFrame =
                     il2cpp_codegen_get_runtime_metadata
                               (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeCustom);
                il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
              }
              return bVar3;
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeCustom
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol16__DeserializeCustom (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, uint8_t customTypeCode, int32_t flags, const MethodInfo* method);
// 0x576a420
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576a606: mov rdx, qword ptr [rcx + 0x28]
// asm:   0x576a60a: mov rdi, qword ptr [rcx + 0x40]
// asm:   0x576a60e: mov rsi, rbx
// asm:   0x576a611: call qword ptr [rcx + 0x18]
// asm:   0x576a614: mov rbx, rax
// asm:   0x576a617: jmp 0x576a5bd

Il2CppObject *
ExitGames_Client_Photon_Protocol16__DeserializeCustom
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          uint8_t customTypeCode,int32_t flags,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  void *pvVar1;
  bool bVar2;
  ushort uVar3;
  int32_t iVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  System_Byte_array *pSVar7;
  System_String_o *pSVar8;
  System_String_o *str3;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *klass;
  ExitGames_Client_Photon_InvalidDataException_o *__this_01;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  uint32_t length;
  ushort local_3a;
  Il2CppObject *local_38;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544973 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544973 = '\x01';
  }
  local_38 = (Il2CppObject *)0x0;
  uVar3 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  local_3a = uVar3;
  if ((short)uVar3 < 0) {
    pSVar8 = System_Int16__ToString((int16_t *)&local_3a,(MethodInfo *)0x0);
    NullCheck(din);
    local_2c = ExitGames_Client_Photon_StreamBuffer__get_Position(din,(MethodInfo *)0x0);
    str3 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"DeserializeCustom read negative length value: ");
    str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
    pSVar8 = System_String__Concat_5302810(str0,pSVar8,str2,str3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
    __this_01 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(klass);
    ExitGames_Client_Photon_InvalidDataException___ctor(__this_01,pSVar8,method_00);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeCustom)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
  }
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Available(din,(MethodInfo *)0x0);
    length = (uint32_t)uVar3;
    if (iVar4 < (int)(uint)uVar3) {
label_0576a57c:
      iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Available(din,(MethodInfo *)0x0);
      if (iVar4 < (int)length) {
        iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Available(din,(MethodInfo *)0x0);
        length = (uint32_t)(short)iVar4;
      }
      pSVar7 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
      ExitGames_Client_Photon_StreamBuffer__Read(din,pSVar7,0,length,(MethodInfo *)0x0);
      return &pSVar7->obj;
    }
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
    if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this_00,customTypeCode,&local_38,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
      if (!bVar2) goto label_0576a57c;
      if (local_38 != (Il2CppObject *)0x0) {
        if (local_38[3].monitor == (void *)0x0) {
          pSVar7 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
          ExitGames_Client_Photon_StreamBuffer__Read(din,pSVar7,0,length,(MethodInfo *)0x0);
          if ((local_38 != (Il2CppObject *)0x0) && (pvVar1 = local_38[2].monitor, pvVar1 != (void *)0x0)) {
            pIVar6 = (Il2CppObject *)
                     (**(code **)((long)pvVar1 + 0x18))
                               (*(undefined8 *)((long)pvVar1 + 0x40),pSVar7,
                                *(undefined8 *)((long)pvVar1 + 0x28));
            return pIVar6;
          }
        }
        else {
          iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Position(din,(MethodInfo *)0x0);
          if ((local_38 != (Il2CppObject *)0x0) && (pvVar1 = local_38[3].monitor, pvVar1 != (void *)0x0)) {
            pIVar6 = (Il2CppObject *)
                     (**(code **)((long)pvVar1 + 0x18))
                               (*(undefined8 *)((long)pvVar1 + 0x40),din,(int)(short)uVar3,
                                *(undefined8 *)((long)pvVar1 + 0x28));
            iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(din,(MethodInfo *)0x0);
            if (iVar5 - iVar4 == length) {
              return pIVar6;
            }
            ExitGames_Client_Photon_StreamBuffer__set_Position(din,iVar4 + length,(MethodInfo *)0x0);
            return pIVar6;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$GetTypeOfCode
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol16__GetTypeOfCode (ExitGames_Client_Photon_Protocol16_o* __this, uint8_t typeCode, const MethodInfo* method);
// 0x576a720

System_Type_o *
ExitGames_Client_Photon_Protocol16__GetTypeOfCode
          (ExitGames_Client_Photon_Protocol16_o *__this,uint8_t typeCode,MethodInfo *method)

{
  System_Type_o *pSVar1;
  Il2CppType **ppIVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  long lVar5;
  System_RuntimeTypeHandle_o handle;
  uint8_t local_11;
  
  if (Il2CppMethodInitialized_07544974 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_CustomType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_string_array);
    Il2CppMethodInitialized_07544974 = '\x01';
  }
  if (typeCode < 0x2b) {
    if ((typeCode != 0) && (typeCode != 0x2a)) goto switchD_0576a819_caseD_45;
    lVar5 = g_data_075566d8;
    goto label_0576a7d2;
  }
  switch(typeCode) {
  case 0x44:
    ppIVar2 = &TypeRef_System_Collections_IDictionary;
    break;
  default:
switchD_0576a819_caseD_45:
    pSVar3 = System_Byte__ToString(&local_11,(MethodInfo *)0x0);
    pSVar4 = il2cpp_codegen_get_runtime_metadata(&"missing type: ");
    pSVar3 = System_String__Concat_52f0320(pSVar4,pSVar3,(MethodInfo *)0x0);
    System_Diagnostics_Debug__WriteLine(pSVar3,(MethodInfo *)0x0);
    pSVar3 = System_Byte__ToString(&local_11,(MethodInfo *)0x0);
    pSVar4 = il2cpp_codegen_get_runtime_metadata(&"deserialize(): ");
    pSVar3 = System_String__Concat_52f0320(pSVar4,pSVar3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar3,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_GetTypeOfCode);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  case 0x61:
    ppIVar2 = &TypeRef_string_array;
    break;
  case 0x62:
    lVar5 = g_data_075566e0;
    goto label_0576a7d2;
  case 99:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_CustomType;
    break;
  case 100:
    lVar5 = g_data_07556748;
    goto label_0576a7d2;
  case 0x65:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_EventData;
    break;
  case 0x66:
    lVar5 = g_data_07556740;
    goto label_0576a7d2;
  case 0x68:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable;
    break;
  case 0x69:
    lVar5 = g_data_07556710;
    goto label_0576a7d2;
  case 0x6b:
    lVar5 = g_data_07556700;
    goto label_0576a7d2;
  case 0x6c:
    lVar5 = g_data_07556730;
    goto label_0576a7d2;
  case 0x6e:
    ppIVar2 = &TypeRef_int_array;
    break;
  case 0x6f:
    lVar5 = g_data_075566f0;
    goto label_0576a7d2;
  case 0x70:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationResponse;
    break;
  case 0x71:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationRequest;
    break;
  case 0x73:
    lVar5 = g_data_07556758;
    goto label_0576a7d2;
  case 0x78:
    ppIVar2 = &TypeRef_byte_array;
    break;
  case 0x79:
    lVar5 = g_data_07556768;
label_0576a7d2:
    handle.fields.value = (System_RuntimeTypeHandle_Fields)(lVar5 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor != 0) goto label_0576a7eb;
    goto label_0576a7e6;
  case 0x7a:
    ppIVar2 = &TypeRef_object_array;
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)((System_RuntimeTypeHandle_Fields *)ppIVar2)->value;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
label_0576a7e6:
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
label_0576a7eb:
  pSVar1 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.Protocol16$$GetCodeOfType
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol16__GetCodeOfType (ExitGames_Client_Photon_Protocol16_o* __this, System_Type_o* type, const MethodInfo* method);
// 0x576a9e0

uint8_t ExitGames_Client_Photon_Protocol16__GetCodeOfType
                  (ExitGames_Client_Photon_Protocol16_o *__this,System_Type_o *type,MethodInfo *method)

{
  Il2CppType *pIVar1;
  Il2CppType *handle;
  bool bVar2;
  byte bVar3;
  uint8_t uVar4;
  int32_t iVar5;
  uint uVar6;
  System_Type_o *pSVar7;
  System_Type_o *right;
  
  if (Il2CppMethodInitialized_07544975 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_List_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationResponse);
    Il2CppMethodInitialized_07544975 = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  iVar5 = System_Type__GetTypeCode(type,(MethodInfo *)0x0);
  uVar6 = iVar5 - 3;
  if ((uVar6 < 0x10) && ((0x8d59U >> (uVar6 & 0x1f) & 1) != 0)) {
    return "ooobkoiolofdooos"[(int)uVar6];
  }
  if (type == (System_Type_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = System_Type__get_IsArray(type,(MethodInfo *)0x0);
  handle = TypeRef_ExitGames_Client_Photon_Hashtable;
  pIVar1 = TypeRef_byte_array;
  if (bVar2) {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
    bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
    bVar3 = bVar2 ^ 0x79;
  }
  else {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
    pIVar1 = TypeRef_System_Collections_Generic_List_object;
    bVar3 = 0x68;
    if (!bVar2) {
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
      bVar3 = 0x7a;
      if (!bVar2) {
        bVar2 = (*(type->klass->vtable)._40_get_IsGenericType.methodPtr)
                          (type,(type->klass->vtable)._40_get_IsGenericType.method);
        pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
        if (bVar2) {
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
          right = (*(type->klass->vtable)._49_GetGenericTypeDefinition.methodPtr)
                            (type,(type->klass->vtable)._49_GetGenericTypeDefinition.method);
          bVar2 = System_Type__op_Equality(pSVar7,right,(MethodInfo *)0x0);
          if (bVar2) {
            return 0x44;
          }
        }
        pIVar1 = TypeRef_ExitGames_Client_Photon_EventData;
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
        bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
        pIVar1 = TypeRef_ExitGames_Client_Photon_OperationRequest;
        bVar3 = 0x65;
        if (!bVar2) {
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
          bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
          pIVar1 = TypeRef_ExitGames_Client_Photon_OperationResponse;
          bVar3 = 0x71;
          if (!bVar2) {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
            bVar2 = System_Type__op_Equality(type,pSVar7,(MethodInfo *)0x0);
            uVar4 = 0x70;
            if (!bVar2) {
              uVar4 = 0;
            }
            return uVar4;
          }
        }
      }
    }
  }
  return bVar3;
}


// ExitGames.Client.Photon.Protocol16$$CreateArrayByType
// il2cpp: System_Array_o* ExitGames_Client_Photon_Protocol16__CreateArrayByType (ExitGames_Client_Photon_Protocol16_o* __this, uint8_t arrayType, int16_t length, const MethodInfo* method);
// 0x576acc0

System_Array_o *
ExitGames_Client_Photon_Protocol16__CreateArrayByType
          (ExitGames_Client_Photon_Protocol16_o *__this,uint8_t arrayType,int16_t length,MethodInfo *method)

{
  System_Type_o *elementType;
  System_Array_o *pSVar1;
  undefined6 in_register_00000012;
  
  elementType = ExitGames_Client_Photon_Protocol16__GetTypeOfCode
                          (__this,arrayType,(MethodInfo *)CONCAT62(in_register_00000012,length));
  pSVar1 = System_Array__CreateInstance_54e6e50
                     (elementType,(int32_t)(MethodInfo *)CONCAT62(in_register_00000012,length),
                      (MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_OperationRequest_o* operation, bool setType, const MethodInfo* method);
// 0x576ace0

void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_OperationRequest_o *operation,bool setType,MethodInfo *method)

{
  if (operation == (ExitGames_Client_Photon_OperationRequest_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(__this->klass->vtable)._11_SerializeOperationRequest.methodPtr)
            (__this,stream,(operation->fields).OperationCode,(operation->fields).Parameters,setType,
             (__this->klass->vtable)._11_SerializeOperationRequest.method);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t operationCode, System_Collections_Generic_Dictionary_byte__object__o* parameters, bool setType, const MethodInfo* method);
// 0x576ad20

void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_566ad20
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t operationCode,System_Collections_Generic_Dictionary_byte__object__o *parameters,
               bool setType,MethodInfo *method)

{
  MethodInfo *pMVar1;
  undefined3 in_register_00000081;
  
  pMVar1 = (MethodInfo *)parameters;
  if (CONCAT31(in_register_00000081,setType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576ad78;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576ad78:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x71,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,operationCode,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol16__SerializeParameterTable(__this,stream,parameters,pMVar1);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t operationCode, ExitGames_Client_Photon_ParameterDictionary_o* parameters, bool setType, const MethodInfo* method);
// 0x576afb0

void ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_566afb0
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t operationCode,ExitGames_Client_Photon_ParameterDictionary_o *parameters,bool setType,
               MethodInfo *method)

{
  MethodInfo *pMVar1;
  undefined3 in_register_00000081;
  
  pMVar1 = (MethodInfo *)parameters;
  if (CONCAT31(in_register_00000081,setType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576b008;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576b008:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x71,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,operationCode,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol16__SerializeParameterTable_566b010(__this,stream,parameters,pMVar1);
  return;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeOperationRequest
// il2cpp: ExitGames_Client_Photon_OperationRequest_o* ExitGames_Client_Photon_Protocol16__DeserializeOperationRequest (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, int32_t flags, const MethodInfo* method);
// 0x576b250

ExitGames_Client_Photon_OperationRequest_o *
ExitGames_Client_Photon_Protocol16__DeserializeOperationRequest
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_OperationRequest_o *__this_00;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544976 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationRequest);
    Il2CppMethodInitialized_07544976 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationRequest);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                    (__this,din,(__this->klass->vtable)._15_DeserializeByte.method);
  if (__this_00 == (ExitGames_Client_Photon_OperationRequest_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).OperationCode = uVar1;
  pEVar2 = ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary
                     (__this,din,(__this_00->fields).Parameters,flags,in_R8);
  (__this_00->fields).Parameters = pEVar2;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
  return __this_00;
}


// ExitGames.Client.Photon.Protocol16$$SerializeOperationResponse
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeOperationResponse (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_OperationResponse_o* serObject, bool setType, const MethodInfo* method);
// 0x576b450

void ExitGames_Client_Photon_Protocol16__SerializeOperationResponse
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_OperationResponse_o *serObject,bool setType,MethodInfo *method)

{
  bool bVar1;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576b504;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x70,(MethodInfo *)0x0);
  }
  if ((serObject != (ExitGames_Client_Photon_OperationResponse_o *)0x0) &&
     (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte
              (stream,(serObject->fields).OperationCode,(MethodInfo *)0x0);
    method_00 = (MethodInfo *)0x0;
    (*(__this->klass->vtable)._7_SerializeShort.methodPtr)
              (__this,stream,(serObject->fields).ReturnCode,false,
               (__this->klass->vtable)._7_SerializeShort.method);
    bVar1 = System_String__IsNullOrEmpty((serObject->fields).DebugMessage,(MethodInfo *)0x0);
    if (bVar1) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x2a,(MethodInfo *)0x0);
    }
    else {
      method_00 = (MethodInfo *)0x0;
      (*(__this->klass->vtable)._8_SerializeString.methodPtr)
                (__this,stream,(serObject->fields).DebugMessage,false,
                 (__this->klass->vtable)._8_SerializeString.method);
    }
    ExitGames_Client_Photon_Protocol16__SerializeParameterTable_566b010
              (__this,stream,(serObject->fields).Parameters,method_00);
    return;
  }
label_0576b504:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeDisconnectMessage
// il2cpp: ExitGames_Client_Photon_DisconnectMessage_o* ExitGames_Client_Photon_Protocol16__DeserializeDisconnectMessage (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x576b510
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576b5de: jmp 0x576b5f0

ExitGames_Client_Photon_DisconnectMessage_o *
ExitGames_Client_Photon_Protocol16__DeserializeDisconnectMessage
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint8_t uVar1;
  int16_t iVar2;
  ExitGames_Client_Photon_DisconnectMessage_o *__this_00;
  System_String_o *pSVar3;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar4;
  System_String_c *pSVar5;
  System_String_c *method_00;
  System_String_o *pSVar6;
  
  if (Il2CppMethodInitialized_07544977 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DisconnectMessage);
    Il2CppMethodInitialized_07544977 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DisconnectMessage);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  iVar2 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,stream,(__this->klass->vtable)._14_DeserializeShort.method);
  if (__this_00 == (ExitGames_Client_Photon_DisconnectMessage_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).Code = iVar2;
  uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                    (__this,stream,(__this->klass->vtable)._15_DeserializeByte.method);
  pSVar5 = (System_String_c *)0x0;
  pSVar3 = (System_String_o *)
           (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                     (__this,stream,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
  method_00 = g_data_07556758;
  if (pSVar3 == (System_String_o *)0x0) {
    (__this_00->fields).DebugMessage = (System_String_o *)0x0;
    method_00 = pSVar5;
  }
  else {
    pSVar6 = (System_String_o *)0x0;
    if (pSVar3->klass == g_data_07556758) {
      pSVar6 = pSVar3;
    }
    (__this_00->fields).DebugMessage = pSVar6;
  }
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).DebugMessage);
  pSVar4 = ExitGames_Client_Photon_Protocol16__DeserializeParameterTable
                     (__this,stream,(System_Collections_Generic_Dictionary_byte__object__o *)0x0,
                      (MethodInfo *)method_00);
  (__this_00->fields).Parameters = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
  return __this_00;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeOperationResponse
// il2cpp: ExitGames_Client_Photon_OperationResponse_o* ExitGames_Client_Photon_Protocol16__DeserializeOperationResponse (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, const MethodInfo* method);
// 0x576b790
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576b879: jmp 0x576b88b

ExitGames_Client_Photon_OperationResponse_o *
ExitGames_Client_Photon_Protocol16__DeserializeOperationResponse
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  int16_t iVar2;
  ExitGames_Client_Photon_OperationResponse_o *__this_00;
  System_String_o *pSVar3;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar4;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544978 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationResponse);
    Il2CppMethodInitialized_07544978 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationResponse);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                    (__this,stream,(__this->klass->vtable)._15_DeserializeByte.method);
  if (__this_00 == (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).OperationCode = uVar1;
  iVar2 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,stream,(__this->klass->vtable)._14_DeserializeShort.method);
  (__this_00->fields).ReturnCode = iVar2;
  uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                    (__this,stream,(__this->klass->vtable)._15_DeserializeByte.method);
  method_00 = (__this->klass->vtable)._13_Deserialize.method;
  pSVar3 = (System_String_o *)
           (*(__this->klass->vtable)._13_Deserialize.methodPtr)(__this,stream,uVar1,0,method_00);
  if (pSVar3 == (System_String_o *)0x0) {
    (__this_00->fields).DebugMessage = (System_String_o *)0x0;
  }
  else {
    pSVar5 = (System_String_o *)0x0;
    if (pSVar3->klass == g_data_07556758) {
      pSVar5 = pSVar3;
    }
    (__this_00->fields).DebugMessage = pSVar5;
  }
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).DebugMessage);
  pEVar4 = ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary
                     (__this,stream,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,0,method_00);
  (__this_00->fields).Parameters = pEVar4;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
  return __this_00;
}


// ExitGames.Client.Photon.Protocol16$$SerializeEventData
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeEventData (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_EventData_o* serObject, bool setType, const MethodInfo* method);
// 0x576b8d0

void ExitGames_Client_Photon_Protocol16__SerializeEventData
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_EventData_o *serObject,bool setType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  int iVar1;
  undefined4 in_register_0000000c;
  
  iVar1 = CONCAT31(in_register_00000009,setType);
  if (iVar1 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576b923;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x65,(MethodInfo *)0x0);
  }
  if ((serObject != (ExitGames_Client_Photon_EventData_o *)0x0) &&
     (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(serObject->fields).Code,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol16__SerializeParameterTable_566b010
              (__this,stream,(serObject->fields).Parameters,(MethodInfo *)CONCAT44(in_register_0000000c,iVar1)
              );
    return;
  }
label_0576b923:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeEventData
// il2cpp: ExitGames_Client_Photon_EventData_o* ExitGames_Client_Photon_Protocol16__DeserializeEventData (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, ExitGames_Client_Photon_EventData_o* target, int32_t flags, const MethodInfo* method);
// 0x576b930

ExitGames_Client_Photon_EventData_o *
ExitGames_Client_Photon_Protocol16__DeserializeEventData
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          ExitGames_Client_Photon_EventData_o *target,int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  ExitGames_Client_Photon_ParameterDictionary_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544979 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EventData);
    Il2CppMethodInitialized_07544979 = '\x01';
  }
  if (target == (ExitGames_Client_Photon_EventData_o *)0x0) {
    target = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EventData);
    if (Il2CppMethodInitialized_07544966 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
      Il2CppMethodInitialized_07544966 = '\x01';
    }
    (target->fields).SenderKey = 0xfe;
    (target->fields).sender = -1;
    (target->fields).CustomDataKey = 0xf5;
    System_Object___ctor((Il2CppObject *)target,(MethodInfo *)0x0);
    pEVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    ExitGames_Client_Photon_ParameterDictionary___ctor(pEVar2,(MethodInfo *)0x0);
    targetAddress = &(target->fields).Parameters;
    (target->fields).Parameters = pEVar2;
  }
  else {
    (target->fields).Code = 0;
    pEVar2 = (target->fields).Parameters;
    if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_ParameterDictionary__Clear(pEVar2,(MethodInfo *)0x0);
    (target->fields).sender = -1;
    targetAddress = (ExitGames_Client_Photon_ParameterDictionary_o **)&(target->fields).customData;
    (target->fields).customData = (Il2CppObject *)0x0;
  }
  Il2CppCodeGenWriteBarrier(targetAddress);
  uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                    (__this,din,(__this->klass->vtable)._15_DeserializeByte.method);
  (target->fields).Code = uVar1;
  ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary
            (__this,din,(target->fields).Parameters,0,method);
  return target;
}


// ExitGames.Client.Photon.Protocol16$$SerializeParameterTable
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeParameterTable (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_Generic_Dictionary_byte__object__o* parameters, const MethodInfo* method);
// 0x576ad80
// eh: try 0x576aea4..0x576af4c -> pad 0x576af54 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x576af6c..0x576af71 -> pad 0x576af90 cleanup
// eh: try 0x576af93..0x576af9d -> pad 0x576afa5 catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576ae8f: lea r13, [rip + 0x1b24792]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_MoveNext
// asm:   0x576ae96: mov r15, rsp
// asm:   0x576ae99: nop dword ptr [rax]
// asm:   0x576af4c: jmp 0x576af54
// asm:   0x576af4e: jmp 0x576af54
// asm:   0x576af50: jmp 0x576af54
// asm:   0x576af52: jmp 0x576af54
// asm:   0x576af54: mov rbx, rax
// asm:   0x576af57: cmp edx, 1
// asm:   0x576af5a: jne 0x576af93
// asm:   0x576af5c: mov rdi, rbx
// asm:   0x576af5f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576af64: mov rbx, qword ptr [rax]
// asm:   0x576af67: mov qword ptr [rsp + 0x30], rbx
// asm:   0x576af6c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576af71: lea rax, [rip + 0x1b246a8]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_Dispose
// asm:   0x576af78: mov rsi, qword ptr [rax]
// asm:   0x576af7b: mov rdi, rsp
// asm:   0x576af7e: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x576af83: test rbx, rbx
// asm:   0x576af86: je 0x576af39
// asm:   0x576af88: mov rdi, rbx
// asm:   0x576af8b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576af90: mov rbx, rax
// asm:   0x576af93: lea rdi, [rsp + 0x30]
// asm:   0x576af98: call 0x2fc93f0  ; il2cpp_runtime_helper_02fc93f0()
// asm:   0x576af9d: mov rdi, rbx
// asm:   0x576afa0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576afa5: mov rdi, rax
// asm:   0x576afa8: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeParameterTable
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Collections_Generic_Dictionary_byte__object__o *parameters,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  bool bVar2;
  int32_t iVar3;
  MethodInfo *in_R8;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_68;
  undefined8 local_38;
  undefined1 *local_30;
  
  if (Il2CppMethodInitialized_0754497a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_object_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_object_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&"ParameterTable");
    Il2CppMethodInitialized_0754497a = '\x01';
  }
  local_68.fields._current.fields.key = (Il2CppObject *)0x0;
  local_68.fields._current.fields.value = (Il2CppObject *)0x0;
  local_68.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_68.fields._version = 0;
  local_68.fields._index = 0;
  local_68.fields._getEnumeratorRetType = 0;
  local_68.fields._36_4_ = 0;
  if ((parameters == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) ||
     (iVar3 = System_Collections_Generic_Dictionary_byte__object___get_Count
                        (parameters,
                         (MethodInfo_49C8080 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count), iVar3 == 0))
  {
    (*(__this->klass->vtable)._7_SerializeShort.methodPtr)
              (__this,stream,0,false,(__this->klass->vtable)._7_SerializeShort.method);
    return;
  }
  iVar3 = System_Collections_Generic_Dictionary_byte__object___get_Count
                    (parameters,
                     (MethodInfo_49C8080 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(__this,stream,iVar3,"ParameterTable",in_R8);
  System_Collections_Generic_Dictionary_byte__object___GetEnumerator
            (&local_68,parameters,
             (MethodInfo_49C8940 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_GetEnumerator)
  ;
  local_38 = 0;
  local_30 = (undefined1 *)&local_68;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    local_30 = (undefined1 *)&local_68;
    bVar2 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                      (&local_68,
                       (MethodInfo_4C94560 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_MoveNext);
    if (bVar2) {
      ThrowNullReferenceException();
    }
  }
  else {
    while (bVar2 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                             (&local_68,
                              (MethodInfo_4C94560 *)
                              MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_MoveNext
                             ), pIVar1 = local_68.fields._current.fields.value, bVar2) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte
                (stream,(uint8_t)local_68.fields._current.fields.key,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_Serialize.methodPtr)
                (__this,stream,pIVar1,true,(__this->klass->vtable)._6_Serialize.method);
    }
  }
  System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
            (&local_68,
             (MethodInfo_4C94690 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_Dispose);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeParameterTable
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeParameterTable (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x576b010
// eh: try 0x576b114..0x576b1e2 -> pad 0x576b1ee (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x576b206..0x576b20b -> pad 0x576b22c cleanup
// eh: try 0x576b22f..0x576b239 -> pad 0x576b241 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576b1e2: jmp 0x576b1ee
// asm:   0x576b1e4: jmp 0x576b1ee
// asm:   0x576b1e6: jmp 0x576b1ee
// asm:   0x576b1e8: jmp 0x576b1ee
// asm:   0x576b1ea: jmp 0x576b1ee
// asm:   0x576b1ec: jmp 0x576b1ee
// asm:   0x576b1ee: mov rbx, rax
// asm:   0x576b1f1: cmp edx, 1
// asm:   0x576b1f4: jne 0x576b22f
// asm:   0x576b1f6: mov rdi, rbx
// asm:   0x576b1f9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576b1fe: mov rbx, qword ptr [rax]
// asm:   0x576b201: mov qword ptr [rsp + 0x18], rbx
// asm:   0x576b206: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576b20b: lea rax, [rip + 0x1b304ce]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_Dispose
// asm:   0x576b212: mov rsi, qword ptr [rax]
// asm:   0x576b215: lea rdi, [rsp + 8]
// asm:   0x576b21a: call 0x3ea2fd0  ; ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose()
// asm:   0x576b21f: test rbx, rbx
// asm:   0x576b222: je 0x576b1ba
// asm:   0x576b224: mov rdi, rbx
// asm:   0x576b227: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576b22c: mov rbx, rax
// asm:   0x576b22f: lea rdi, [rsp + 0x18]
// asm:   0x576b234: call 0x2fc9420  ; il2cpp_runtime_helper_02fc9420()
// asm:   0x576b239: mov rdi, rbx
// asm:   0x576b23c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576b241: mov rdi, rax
// asm:   0x576b244: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeParameterTable_566b010
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  MethodInfo *in_R8;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o EVar3;
  System_Collections_Generic_KeyValuePair_K__V__o SVar4;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields EStack_50;
  undefined8 uStack_40;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields *pEStack_38;
  
  if (Il2CppMethodInitialized_0754497b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_object_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_byte_object_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&"Array");
    Il2CppMethodInitialized_0754497b = '\x01';
  }
  EStack_50._index = 0;
  EStack_50._4_4_ = 0;
  if (parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    iVar2 = ExitGames_Client_Photon_ParameterDictionary__get_Count(parameters,(MethodInfo *)0x0);
    if (iVar2 != 0) {
      iVar2 = ExitGames_Client_Photon_ParameterDictionary__get_Count(parameters,(MethodInfo *)0x0);
      ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                (__this,stream,iVar2,"Array",in_R8);
      EVar3 = ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(parameters,(MethodInfo *)0x0);
      EStack_50._dict = EVar3.fields._dict;
      EStack_50._index = EVar3.fields._index;
      uStack_40 = 0;
      pEStack_38 = &EStack_50;
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        bVar1 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext
                          ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)
                           &EStack_50,
                           (MethodInfo_3DA2F70 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_MoveNext
                          );
        if (bVar1) {
          ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current
                    ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)&EStack_50,
                     (MethodInfo_3DA2EE0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_get_Current
                    );
          ThrowNullReferenceException();
        }
      }
      else {
        while( true ) {
          bVar1 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext
                            ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)
                             &EStack_50,
                             (MethodInfo_3DA2F70 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_MoveNext
                            );
          if (!bVar1) break;
          SVar4 = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current
                            ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)
                             &EStack_50,
                             (MethodInfo_3DA2EE0 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_get_Current
                            );
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(uint8_t)SVar4.fields.key,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._6_Serialize.methodPtr)
                    (__this,stream,SVar4.fields.value,true,(__this->klass->vtable)._6_Serialize.method);
        }
      }
      ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose
                ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)&EStack_50,
                 (MethodInfo_3DA2FD0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_Dispose);
      return;
    }
  }
  (*(__this->klass->vtable)._7_SerializeShort.methodPtr)
            (__this,stream,0,false,(__this->klass->vtable)._7_SerializeShort.method);
  return;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeParameterTable
// il2cpp: System_Collections_Generic_Dictionary_byte__object__o* ExitGames_Client_Photon_Protocol16__DeserializeParameterTable (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_Generic_Dictionary_byte__object__o* target, const MethodInfo* method);
// 0x576b630
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576b696: movsx ebp, r12w
// asm:   0x576b69a: test r12w, r12w
// asm:   0x576b69e: jg 0x576b6d5
// asm:   0x576b6a0: jmp 0x576b73f
// asm:   0x576b6e3: nop word ptr cs:[rax + rax]

System_Collections_Generic_Dictionary_byte__object__o *
ExitGames_Client_Photon_Protocol16__DeserializeParameterTable
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          System_Collections_Generic_Dictionary_byte__object__o *target,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  int16_t iVar3;
  Il2CppObject *value;
  int iVar4;
  
  if (Il2CppMethodInitialized_0754497c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    Il2CppMethodInitialized_0754497c = '\x01';
  }
  iVar3 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,stream,(__this->klass->vtable)._14_DeserializeShort.method);
  if (target == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    target = il2cpp_codegen_object_new
                       ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
              (target,(int)iVar3,
               (MethodInfo_49C78D0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320
              );
  }
  if (iVar3 < 1) {
    return target;
  }
  iVar4 = (int)iVar3;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (target != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        value = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                          (__this,stream,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (target,uVar1,value,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return target;
    }
    ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
              (__this,stream,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeParameterDictionary
// il2cpp: ExitGames_Client_Photon_ParameterDictionary_o* ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_ParameterDictionary_o* target, int32_t flags, const MethodInfo* method);
// 0x576b300
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576b355: mov r14, r12
// asm:   0x576b358: movsx ebp, bx
// asm:   0x576b35b: test bx, bx
// asm:   0x576b35e: mov r12, r14
// asm:   0x576b361: jg 0x576b391
// asm:   0x576b363: jmp 0x576b3f9
// asm:   0x576b39f: mov r12, r14
// asm:   0x576b3a2: nop word ptr cs:[rax + rax]

ExitGames_Client_Photon_ParameterDictionary_o *
ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          ExitGames_Client_Photon_ParameterDictionary_o *target,int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  int16_t iVar3;
  Il2CppObject *value;
  int iVar4;
  
  if (Il2CppMethodInitialized_0754497d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    Il2CppMethodInitialized_0754497d = '\x01';
  }
  iVar3 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,stream,(__this->klass->vtable)._14_DeserializeShort.method);
  if (target == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    target = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    ExitGames_Client_Photon_ParameterDictionary___ctor_565dac0(target,(int)iVar3,(MethodInfo *)0x0);
  }
  if (iVar3 < 1) {
    return target;
  }
  iVar4 = (int)iVar3;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (target != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        value = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                          (__this,stream,uVar2,flags,(__this->klass->vtable)._13_Deserialize.method);
        ExitGames_Client_Photon_ParameterDictionary__Add_565e650(target,uVar1,value,(MethodInfo *)0x0);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return target;
    }
    ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
              (__this,stream,uVar1,flags,(__this->klass->vtable)._13_Deserialize.method);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$Serialize
// il2cpp: void ExitGames_Client_Photon_Protocol16__Serialize (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, Il2CppObject* serObject, bool setType, const MethodInfo* method);
// 0x576ba50

void ExitGames_Client_Photon_Protocol16__Serialize
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               Il2CppObject *serObject,bool setType,MethodInfo *method)

{
  byte bVar1;
  int32_t serObject_00;
  long *p;
  System_Collections_IDictionary_c *pSVar2;
  uint8_t uVar3;
  bool bVar4;
  int16_t iVar5;
  int32_t iVar6;
  System_Type_o *pSVar7;
  ExitGames_Client_Photon_Hashtable_o *serObject_01;
  int64_t serObject_02;
  ExitGames_Client_Photon_OperationRequest_o *operation;
  System_Byte_array *serObject_03;
  System_Int32_array *serObject_04;
  Il2CppObject *pIVar8;
  System_Type_o *right;
  undefined8 *puVar9;
  Il2CppClass *pIVar10;
  void *pvVar11;
  long lVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  System_String_o *str2;
  System_Exception_o *__this_00;
  MethodInfo *pMVar15;
  uint *method_00;
  MethodInfo *extraout_RDX;
  System_RuntimeTypeHandle_o handle;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_c **__this_01;
  MethodInfo *in_R9;
  _func_2969 *vtableDispatch;
  float serObject_05;
  double serObject_06;
  bool bStack_3a;
  bool bStack_39;
  System_Byte_array *pSStack_38;
  
  __this_01 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c **)__this;
  if (Il2CppMethodInitialized_0754497e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float);
    __this_01 = &TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_0754497e = '\x01';
  }
  if (serObject == (Il2CppObject *)0x0) {
    if (!setType) {
      return;
    }
    if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x2a,(MethodInfo *)0x0);
      return;
    }
    goto label_0576c11d;
  }
  bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
  pMVar15 = (MethodInfo *)(ulong)bVar1;
  if (((serObject->klass->_2).typeHierarchyDepth < bVar1) ||
     ((serObject->klass->_2).typeHierarchy[(long)&pMVar15[-1].field_0x57] !=
      (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
    __this_01 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_c **)serObject;
    pSVar7 = System_Object__GetType(serObject,(MethodInfo *)0x0);
    pMVar15 = extraout_RDX;
  }
  else {
    pSVar7 = serObject[1].monitor;
  }
  uVar3 = ExitGames_Client_Photon_Protocol16__GetCodeOfType
                    ((ExitGames_Client_Photon_Protocol16_o *)__this_01,pSVar7,pMVar15);
  pSVar2 = TypeInfo_System_Collections_IDictionary;
  method_00 = &switchD_0576bbe3::switchdataD_010a4314;
  switch(uVar3) {
  case 0x44:
    pIVar8 = il2cpp_vm_Object_IsInst(serObject,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
    if (pIVar8 == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(serObject,pSVar2);
    }
    bStack_39 = false;
    bStack_3a = false;
    if (setType) {
      if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576c11d;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x44,(MethodInfo *)0x0);
    }
    ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
              (__this,dout,pIVar8,&bStack_39,&bStack_3a,in_R9);
    ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements
              (__this,dout,pIVar8,bStack_39,bStack_3a,in_R9);
    return;
  default:
    if (serObject->klass != (Il2CppClass *)TypeInfo_System_ArraySegment_byte) {
      bVar4 = ExitGames_Client_Photon_Protocol16__SerializeCustom
                        (__this,dout,serObject,(MethodInfo *)method_00);
      if (!bVar4) {
        pIVar10 = il2cpp_codegen_get_runtime_metadata
                            (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper);
        bVar1 = (pIVar10->_2).typeHierarchyDepth;
        if (((serObject->klass->_2).typeHierarchyDepth < bVar1) ||
           ((serObject->klass->_2).typeHierarchy[(ulong)bVar1 - 1] != pIVar10)) {
          pSVar13 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize(): ");
          if (pSVar7 == (System_Type_o *)0x0) {
            pSVar14 = (System_String_o *)0x0;
          }
          else {
            pSVar14 = (*(pSVar7->klass->vtable)._3_ToString.methodPtr)
                                (pSVar7,(pSVar7->klass->vtable)._3_ToString.method);
          }
          pSVar13 = System_String__Concat_52f0320(pSVar13,pSVar14,(MethodInfo *)0x0);
        }
        else {
          pvVar11 = il2cpp_codegen_get_runtime_metadata
                              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper);
          pvVar11 = (void *)il2cpp_runtime_helper_02fc8a30(serObject,pvVar11);
          NullCheck(pvVar11);
          pvVar11 = il2cpp_codegen_get_runtime_metadata
                              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper);
          lVar12 = il2cpp_runtime_helper_02fc8a30(serObject,pvVar11);
          p = *(long **)(lVar12 + 0x18);
          NullCheck(p);
          pSVar13 = (System_String_o *)(**(code **)(*p + 0x1b8))(p,*(undefined8 *)(*p + 0x1c0));
          pSVar14 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize(): StructWrapper<");
          str2 = il2cpp_codegen_get_runtime_metadata(&">");
          pSVar13 = System_String__Concat_5301f10(pSVar14,pSVar13,str2,(MethodInfo *)0x0);
        }
        pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
        __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar10);
        System_Exception___ctor_54fa440(__this_00,pSVar13,(MethodInfo *)0x0);
        pMVar15 = il2cpp_codegen_get_runtime_metadata
                            (&MethodInfo_ExitGames_Client_Photon_Protocol16_Serialize);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar15);
      }
      return;
    }
    puVar9 = il2cpp_vm_Object_Unbox(serObject);
    pSStack_38 = (System_Byte_array *)*puVar9;
    iVar6 = *(int32_t *)(puVar9 + 1);
    serObject_00 = *(int32_t *)((long)puVar9 + 0xc);
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
    if (setType) {
      if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x78,(MethodInfo *)0x0);
        ExitGames_Client_Photon_Protocol16__SerializeInteger(__this,dout,serObject_00,false,method);
        goto label_0576c0c5;
      }
    }
    else {
      ExitGames_Client_Photon_Protocol16__SerializeInteger(__this,dout,serObject_00,false,method);
      if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576c0c5:
        ExitGames_Client_Photon_StreamBuffer__Write(dout,pSStack_38,iVar6,serObject_00,(MethodInfo *)0x0);
        return;
      }
    }
    goto label_0576c11d;
  case 0x62:
    uVar3 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_
                      (serObject,
                       (MethodInfo_368BD70 *)
                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte);
    ExitGames_Client_Photon_Protocol16__SerializeByte
              ((ExitGames_Client_Photon_Protocol16_o *)serObject,dout,uVar3,setType,method);
    return;
  case 100:
    serObject_06 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_
                             (serObject,
                              (MethodInfo_368BE40 *)
                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double
                             );
    ExitGames_Client_Photon_Protocol16__SerializeDouble
              (__this,dout,serObject_06,setType,(MethodInfo *)method_00);
    return;
  case 0x65:
    serObject = il2cpp_codegen_is_inst_class
                          (serObject,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EventData);
    vtableDispatch = (__this->klass->vtable)._9_SerializeEventData.methodPtr;
    pMVar15 = (__this->klass->vtable)._9_SerializeEventData.method;
    break;
  case 0x66:
    serObject_05 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_
                             (serObject,
                              (MethodInfo_368C180 *)
                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float
                             );
    ExitGames_Client_Photon_Protocol16__SerializeFloat
              ((ExitGames_Client_Photon_Protocol16_o *)serObject,dout,serObject_05,setType,
               (MethodInfo *)method_00);
    return;
  case 0x68:
    serObject_01 = (ExitGames_Client_Photon_Hashtable_o *)
                   il2cpp_codegen_is_inst_class
                             (serObject,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Protocol16__SerializeHashTable(__this,dout,serObject_01,setType,method);
    return;
  case 0x69:
    iVar6 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_
                      (serObject,
                       (MethodInfo_368BFE0 *)
                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int);
    ExitGames_Client_Photon_Protocol16__SerializeInteger(__this,dout,iVar6,setType,method);
    return;
  case 0x6b:
    iVar5 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_
                      (serObject,
                       (MethodInfo_368BF10 *)
                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short);
    (*(__this->klass->vtable)._7_SerializeShort.methodPtr)
              (__this,dout,iVar5,setType,(__this->klass->vtable)._7_SerializeShort.method);
    return;
  case 0x6c:
    serObject_02 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_
                             (serObject,
                              (MethodInfo_368C0B0 *)
                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long)
    ;
    ExitGames_Client_Photon_Protocol16__SerializeLong(__this,dout,serObject_02,setType,method);
    return;
  case 0x6f:
    bVar4 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_
                      (serObject,
                       (MethodInfo_368BCA0 *)
                       MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool);
    ExitGames_Client_Photon_Protocol16__SerializeBoolean
              ((ExitGames_Client_Photon_Protocol16_o *)serObject,dout,bVar4,setType,method);
    return;
  case 0x70:
    serObject = il2cpp_codegen_is_inst_class
                          (serObject,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationResponse);
    vtableDispatch = (_func_2969 *)(__this->klass->vtable)._12_SerializeOperationResponse.methodPtr;
    pMVar15 = (__this->klass->vtable)._12_SerializeOperationResponse.method;
    break;
  case 0x71:
    operation = (ExitGames_Client_Photon_OperationRequest_o *)
                il2cpp_codegen_is_inst_class
                          (serObject,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationRequest);
    ExitGames_Client_Photon_Protocol16__SerializeOperationRequest(__this,dout,operation,setType,method);
    return;
  case 0x73:
    if (serObject->klass != g_data_07556758) {
      il2cpp_codegen_raise_invalid_cast_exception(serObject);
    }
    vtableDispatch = (_func_2969 *)(__this->klass->vtable)._8_SerializeString.methodPtr;
    pMVar15 = (__this->klass->vtable)._8_SerializeString.method;
    break;
  case 0x78:
    serObject_03 = (System_Byte_array *)il2cpp_runtime_helper_02abd4f0(serObject,TypeInfo_byte_array);
    ExitGames_Client_Photon_Protocol16__SerializeByteArray(__this,dout,serObject_03,setType,method);
    return;
  case 0x79:
    pIVar8 = il2cpp_vm_Object_IsInst(serObject,TypeInfo_int_array);
    if (pIVar8 != (Il2CppObject *)0x0) {
      serObject_04 = (System_Int32_array *)il2cpp_runtime_helper_02abd4f0(serObject,TypeInfo_int_array);
      ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized(__this,dout,serObject_04,setType,method);
      return;
    }
    if (pSVar7 != (System_Type_o *)0x0) {
      pSVar7 = (System_Type_o *)(*(pSVar7->klass->vtable)._47_unknown.methodPtr)(pSVar7);
      handle.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      right = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
      bVar4 = System_Type__op_Equality(pSVar7,right,(MethodInfo *)0x0);
      if (!bVar4) {
        pIVar8 = il2cpp_codegen_is_inst_class(serObject,g_data_07556768);
        ExitGames_Client_Photon_Protocol16__SerializeArray
                  (__this,dout,(System_Array_o *)pIVar8,setType,method);
        return;
      }
      pIVar8 = il2cpp_vm_Object_IsInst(serObject,TypeInfo_object_array);
      goto label_0576bf88;
    }
label_0576c11d:
    ThrowNullReferenceException();
  case 0x7a:
    pIVar8 = (Il2CppObject *)il2cpp_runtime_helper_02abd4f0(serObject,TypeInfo_System_Collections_IList);
label_0576bf88:
    ExitGames_Client_Photon_Protocol16__SerializeObjectArray
              (__this,dout,(System_Collections_IList_o *)pIVar8,setType,method);
    return;
  }
  (*vtableDispatch)(__this,dout,(ExitGames_Client_Photon_EventData_o *)serObject,setType,pMVar15);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeByte
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeByte (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, uint8_t serObject, bool setType, const MethodInfo* method);
// 0x576c270

void ExitGames_Client_Photon_Protocol16__SerializeByte
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               uint8_t serObject,bool setType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  
  if (CONCAT31(in_register_00000009,setType) == 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576c2ab;
  }
  else {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576c2ab:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x62,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,serObject,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeBoolean
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeBoolean (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, bool serObject, bool setType, const MethodInfo* method);
// 0x576c2b0

void ExitGames_Client_Photon_Protocol16__SerializeBoolean
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               bool serObject,bool setType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  
  if (CONCAT31(in_register_00000009,setType) == 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576c2eb;
  }
  else {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576c2eb:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x6f,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,serObject,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeShort
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeShort (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, int16_t serObject, bool setType, const MethodInfo* method);
// 0x576d800
// eh: try 0x576d859..0x576d8d6 -> pad 0x576d8dd (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576d8f9..0x576d8fe -> pad 0x576d900 cleanup
// eh: try 0x576d903..0x576d90d -> pad 0x576d915 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576d8ba: mov rdi, r14
// asm:   0x576d8bd: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576d8db: jmp 0x576d8e1
// asm:   0x576d8dd: jmp 0x576d8e1
// asm:   0x576d8df: jmp 0x576d8e1
// asm:   0x576d8e1: mov rbx, rax
// asm:   0x576d8e4: cmp edx, 1
// asm:   0x576d8e7: jne 0x576d903
// asm:   0x576d8e9: mov rdi, rbx
// asm:   0x576d8ec: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576d8f1: mov r14, qword ptr [rax]
// asm:   0x576d8f4: mov qword ptr [rsp + 0x10], r14
// asm:   0x576d8f9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576d8fe: jmp 0x576d897
// asm:   0x576d900: mov rbx, rax
// asm:   0x576d903: lea rdi, [rsp + 0x10]
// asm:   0x576d908: call 0x2fc9450  ; il2cpp_runtime_helper_02fc9450()
// asm:   0x576d90d: mov rdi, rbx
// asm:   0x576d910: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576d915: mov rdi, rax
// asm:   0x576d918: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeShort
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               int16_t serObject,bool setType,MethodInfo *method)

{
  int iVar1;
  System_Byte_array *buffer;
  undefined7 in_register_00000009;
  bool bStack_41;
  System_Byte_array *pSStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  System_Byte_array **ppSStack_28;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x6b,(MethodInfo *)0x0);
  }
  pSStack_40 = (__this->fields).memShort;
  bStack_41 = false;
  uStack_38 = 0;
  pbStack_30 = &bStack_41;
  ppSStack_28 = &pSStack_40;
  System_Threading_Monitor__Enter_552d580(&pSStack_40->obj,pbStack_30,(MethodInfo *)0x0);
  buffer = (__this->fields).memShort;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)buffer->max_length;
  if (iVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[0] = (uint8_t)((ushort)serObject >> 8);
  if (iVar1 == 1) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[1] = (uint8_t)serObject;
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,buffer,0,2,(MethodInfo *)0x0);
  if (bStack_41 != false) {
    System_Threading_Monitor__Exit(&pSStack_40->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeLengthAsShort
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, int32_t serObject, System_String_o* type, const MethodInfo* method);
// 0x576a280
// eh: try 0x576a2c9..0x576a3d2 -> pad 0x576a3d4 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576a3f0..0x576a3f5 -> pad 0x576a3fa cleanup
// eh: try 0x576a3fd..0x576a407 -> pad 0x576a40f catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576a3b6: mov rdi, rbx
// asm:   0x576a3b9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576a3d2: jmp 0x576a3d8
// asm:   0x576a3d4: jmp 0x576a3d8
// asm:   0x576a3d6: jmp 0x576a3d8
// asm:   0x576a3d8: mov rbx, rax
// asm:   0x576a3db: cmp edx, 1
// asm:   0x576a3de: jne 0x576a3fd
// asm:   0x576a3e0: mov rdi, rbx
// asm:   0x576a3e3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576a3e8: mov rbx, qword ptr [rax]
// asm:   0x576a3eb: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576a3f0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576a3f5: jmp 0x576a316
// asm:   0x576a3fa: mov rbx, rax
// asm:   0x576a3fd: lea rdi, [rsp + 0x10]
// asm:   0x576a402: call 0x2fc9480  ; il2cpp_runtime_helper_02fc9480()
// asm:   0x576a407: mov rdi, rbx
// asm:   0x576a40a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576a40f: mov rdi, rax
// asm:   0x576a412: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               int32_t serObject,System_String_o *type,MethodInfo *method)

{
  int iVar1;
  System_Byte_array *buffer;
  Il2CppObject *arg1;
  System_String_o *pSVar2;
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  bool local_41;
  System_Byte_array *local_40;
  int32_t local_38 [2];
  bool *local_30;
  System_Byte_array **local_28;
  
  if (0x7fff < (uint)serObject) {
    local_38[0] = serObject;
    arg1 = il2cpp_vm_Object_Box(g_data_07556710,local_38);
    pSVar2 = il2cpp_codegen_get_runtime_metadata(&"Exceeding 32767 (short.MaxValue) entries are not supported. Failed writing {0}. Length: {1}");
    pSVar2 = System_String__Format_5302c50(pSVar2,(Il2CppObject *)type,arg1,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
    System_NotSupportedException___ctor_54b5310(__this_00,pSVar2,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata
                   (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeLengthAsShort);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  local_40 = (__this->fields).memShort;
  local_41 = false;
  local_38[0] = 0;
  local_38[1] = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580(&local_40->obj,local_30,(MethodInfo *)0x0);
  buffer = (__this->fields).memShort;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)buffer->max_length;
  if (iVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[0] = (uint8_t)((uint)serObject >> 8);
  if (iVar1 == 1) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[1] = (uint8_t)serObject;
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,buffer,0,2,(MethodInfo *)0x0);
  if (local_41 != false) {
    System_Threading_Monitor__Exit(&local_40->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeInteger
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeInteger (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, int32_t serObject, bool setType, const MethodInfo* method);
// 0x576c2f0
// eh: try 0x576c348..0x576c3e5 -> pad 0x576c3f0 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576c40c..0x576c411 -> pad 0x576c413 cleanup
// eh: try 0x576c416..0x576c420 -> pad 0x576c428 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576c3bf: mov rdi, rbx
// asm:   0x576c3c2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576c3ea: jmp 0x576c3f4
// asm:   0x576c3ec: jmp 0x576c3f4
// asm:   0x576c3ee: jmp 0x576c3f4
// asm:   0x576c3f0: jmp 0x576c3f4
// asm:   0x576c3f2: jmp 0x576c3f4
// asm:   0x576c3f4: mov rbx, rax
// asm:   0x576c3f7: cmp edx, 1
// asm:   0x576c3fa: jne 0x576c416
// asm:   0x576c3fc: mov rdi, rbx
// asm:   0x576c3ff: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576c404: mov rbx, qword ptr [rax]
// asm:   0x576c407: mov qword ptr [rsp + 0x18], rbx
// asm:   0x576c40c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576c411: jmp 0x576c39d
// asm:   0x576c413: mov rbx, rax
// asm:   0x576c416: lea rdi, [rsp + 0x18]
// asm:   0x576c41b: call 0x2fc94b0  ; il2cpp_runtime_helper_02fc94b0()
// asm:   0x576c420: mov rdi, rbx
// asm:   0x576c423: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576c428: mov rdi, rax
// asm:   0x576c42b: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeInteger
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               int32_t serObject,bool setType,MethodInfo *method)

{
  uint uVar1;
  System_Byte_array *buffer;
  undefined7 in_register_00000009;
  bool local_39;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x69,(MethodInfo *)0x0);
  }
  local_38 = (__this->fields).memInteger;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  buffer = (__this->fields).memInteger;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (uint)buffer->max_length;
  if (uVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[0] = (uint8_t)((uint)serObject >> 0x18);
  if (uVar1 == 1) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[1] = (uint8_t)((uint)serObject >> 0x10);
  if (uVar1 < 3) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[2] = (uint8_t)((uint)serObject >> 8);
  if (uVar1 == 3) {
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[3] = (uint8_t)serObject;
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,buffer,0,4,(MethodInfo *)0x0);
  if (local_39 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeLong
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeLong (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, int64_t serObject, bool setType, const MethodInfo* method);
// 0x576c430
// eh: try 0x576c489..0x576c5a4 -> pad 0x576c5b7 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576c5d3..0x576c5d8 -> pad 0x576c5dd cleanup
// eh: try 0x576c5e0..0x576c5ea -> pad 0x576c5f2 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576c56f: mov rdi, rbx
// asm:   0x576c572: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576c5a9: jmp 0x576c5bb
// asm:   0x576c5ab: jmp 0x576c5bb
// asm:   0x576c5ad: jmp 0x576c5bb
// asm:   0x576c5af: jmp 0x576c5bb
// asm:   0x576c5b1: jmp 0x576c5bb
// asm:   0x576c5b3: jmp 0x576c5bb
// asm:   0x576c5b5: jmp 0x576c5bb
// asm:   0x576c5b7: jmp 0x576c5bb
// asm:   0x576c5b9: jmp 0x576c5bb
// asm:   0x576c5bb: mov rbx, rax
// asm:   0x576c5be: cmp edx, 1
// asm:   0x576c5c1: jne 0x576c5e0
// asm:   0x576c5c3: mov rdi, rbx
// asm:   0x576c5c6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576c5cb: mov rbx, qword ptr [rax]
// asm:   0x576c5ce: mov qword ptr [rsp + 0x18], rbx
// asm:   0x576c5d3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576c5d8: jmp 0x576c54d
// asm:   0x576c5dd: mov rbx, rax
// asm:   0x576c5e0: lea rdi, [rsp + 0x18]
// asm:   0x576c5e5: call 0x2fc94e0  ; il2cpp_runtime_helper_02fc94e0()
// asm:   0x576c5ea: mov rdi, rbx
// asm:   0x576c5ed: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576c5f2: mov rdi, rax
// asm:   0x576c5f5: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeLong
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               int64_t serObject,bool setType,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint uVar5;
  undefined4 uVar6;
  System_Int64_array *src;
  System_Byte_array *buffer;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined7 in_register_00000009;
  undefined1 auVar11 [16];
  bool local_39;
  System_Int64_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Int64_array **local_20;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x6c,(MethodInfo *)0x0);
  }
  local_38 = (__this->fields).memLongBlock;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  src = (__this->fields).memLongBlock;
  if (src == (System_Int64_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = serObject;
  System_Buffer__BlockCopy
            ((System_Array_o *)src,0,(System_Array_o *)(__this->fields).memLongBlockBytes,0,8,
             (MethodInfo *)0x0);
  buffer = (__this->fields).memLongBlockBytes;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (uint)buffer->max_length;
  if (uVar5 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 8) {
    ThrowIndexOutOfRangeException();
  }
  uVar1 = buffer->m_Items[0];
  uVar2 = buffer->m_Items[1];
  uVar3 = buffer->m_Items[2];
  uVar4 = buffer->m_Items[3];
  uVar6 = *(undefined4 *)(buffer->m_Items + 4);
  auVar11._8_8_ = 0;
  auVar11._0_8_ =
       (ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >>
                                                                                            0x18) << 0x30) >>
                                                                             0x28),
                                                                      CONCAT14((char)((uint)uVar6 >> 0x10),
                                                                               uVar6)) >> 0x20),uVar6) >> 0x18
                                            ),CONCAT12((char)((uint)uVar6 >> 8),(short)uVar6)) >> 0x10),
                       (short)uVar6) & 0xffffffff00ff00ff;
  auVar11 = pshuflw(auVar11,auVar11,0x1b);
  sVar7 = auVar11._0_2_;
  sVar8 = auVar11._2_2_;
  sVar9 = auVar11._4_2_;
  sVar10 = auVar11._6_2_;
  *(uint *)buffer->m_Items =
       CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10),
                CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9),
                         CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8),
                                  (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
  buffer->m_Items[4] = uVar4;
  buffer->m_Items[5] = uVar3;
  buffer->m_Items[6] = uVar2;
  buffer->m_Items[7] = uVar1;
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,buffer,0,8,(MethodInfo *)0x0);
  if (local_39 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeFloat
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeFloat (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, float serObject, bool setType, const MethodInfo* method);
// 0x576c600
// eh: try 0x576c699..0x576c860 -> pad 0x576c877 (+14 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576c897..0x576c89c -> pad 0x576c8a1 cleanup
// eh: try 0x576c8a4..0x576c8ae -> pad 0x576c8b6 catch (...) [compiler noexcept guard]
// asm: 31 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576c817: mov rdi, rbx
// asm:   0x576c81a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576c865: jmp 0x576c87f
// asm:   0x576c867: jmp 0x576c87f
// asm:   0x576c869: jmp 0x576c87f
// asm:   0x576c86b: jmp 0x576c87f
// asm:   0x576c86d: jmp 0x576c87f
// asm:   0x576c86f: jmp 0x576c87f
// asm:   0x576c871: jmp 0x576c87f
// asm:   0x576c873: jmp 0x576c87f
// asm:   0x576c875: jmp 0x576c87f
// asm:   0x576c877: jmp 0x576c87f
// asm:   0x576c879: jmp 0x576c87f
// asm:   0x576c87b: jmp 0x576c87f
// asm:   0x576c87d: jmp 0x576c87f
// asm:   0x576c87f: mov rbx, rax
// asm:   0x576c882: cmp edx, 1
// asm:   0x576c885: jne 0x576c8a4
// asm:   0x576c887: mov rdi, rbx
// asm:   0x576c88a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576c88f: mov rbx, qword ptr [rax]
// asm:   0x576c892: mov qword ptr [rsp + 0x18], rbx
// asm:   0x576c897: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576c89c: jmp 0x576c7f5
// asm:   0x576c8a1: mov rbx, rax
// asm:   0x576c8a4: lea rdi, [rsp + 0x18]
// asm:   0x576c8a9: call 0x2fc9510  ; il2cpp_runtime_helper_02fc9510()
// asm:   0x576c8ae: mov rdi, rbx
// asm:   0x576c8b1: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576c8b6: mov rdi, rax
// asm:   0x576c8b9: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeFloat
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               float serObject,bool setType,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint uVar3;
  ExitGames_Client_Photon_Protocol16_StaticFields *pEVar4;
  System_Single_array *src;
  System_Byte_array *pSVar5;
  bool local_3d;
  float local_3c;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  local_3c = serObject;
  if (Il2CppMethodInitialized_0754497f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
    Il2CppMethodInitialized_0754497f = '\x01';
  }
  if (setType) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x66,(MethodInfo *)0x0);
  }
  if ((TypeInfo_ExitGames_Client_Photon_Protocol16->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
  }
  local_38 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes;
  local_3d = false;
  local_30 = 0;
  local_28 = &local_3d;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol16->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
  }
  pEVar4 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields;
  src = pEVar4->memFloatBlock;
  if (src == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = local_3c;
  System_Buffer__BlockCopy
            ((System_Array_o *)src,0,(System_Array_o *)pEVar4->memFloatBlockBytes,0,4,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol16->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
  }
  pSVar5 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes;
  if (pSVar5 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = (uint)pSVar5->max_length;
  if (uVar3 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar3 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar3 < 4) {
    ThrowIndexOutOfRangeException();
  }
  uVar1 = pSVar5->m_Items[0];
  uVar2 = pSVar5->m_Items[1];
  pSVar5->m_Items[0] = pSVar5->m_Items[3];
  pSVar5 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes;
  if (pSVar5 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar5->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  pSVar5->m_Items[1] = pSVar5->m_Items[2];
  pSVar5 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes;
  if (pSVar5 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar5->max_length < 3) {
    ThrowIndexOutOfRangeException();
  }
  pSVar5->m_Items[2] = uVar2;
  pSVar5 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes;
  if (pSVar5 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pSVar5->max_length & 0xfffffffc) == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar5->m_Items[3] = uVar1;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol16->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
  }
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write
            (dout,TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlockBytes,0,4,
             (MethodInfo *)0x0);
  if (local_3d != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeDouble
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeDouble (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, double serObject, bool setType, const MethodInfo* method);
// 0x576c8c0
// eh: try 0x576c91a..0x576ca3a -> pad 0x576ca4d (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576ca69..0x576ca6e -> pad 0x576ca73 cleanup
// eh: try 0x576ca76..0x576ca80 -> pad 0x576ca88 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576ca05: mov rdi, rbx
// asm:   0x576ca08: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576ca3f: jmp 0x576ca51
// asm:   0x576ca41: jmp 0x576ca51
// asm:   0x576ca43: jmp 0x576ca51
// asm:   0x576ca45: jmp 0x576ca51
// asm:   0x576ca47: jmp 0x576ca51
// asm:   0x576ca49: jmp 0x576ca51
// asm:   0x576ca4b: jmp 0x576ca51
// asm:   0x576ca4d: jmp 0x576ca51
// asm:   0x576ca4f: jmp 0x576ca51
// asm:   0x576ca51: mov rbx, rax
// asm:   0x576ca54: cmp edx, 1
// asm:   0x576ca57: jne 0x576ca76
// asm:   0x576ca59: mov rdi, rbx
// asm:   0x576ca5c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576ca61: mov rbx, qword ptr [rax]
// asm:   0x576ca64: mov qword ptr [rsp + 0x20], rbx
// asm:   0x576ca69: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576ca6e: jmp 0x576c9e5
// asm:   0x576ca73: mov rbx, rax
// asm:   0x576ca76: lea rdi, [rsp + 0x20]
// asm:   0x576ca7b: call 0x2fc9540  ; il2cpp_runtime_helper_02fc9540()
// asm:   0x576ca80: mov rdi, rbx
// asm:   0x576ca83: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576ca88: mov rdi, rax
// asm:   0x576ca8b: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeDouble
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               double serObject,bool setType,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint uVar5;
  undefined4 uVar6;
  System_Double_array *src;
  System_Byte_array *buffer;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined7 in_register_00000011;
  undefined1 auVar11 [16];
  bool local_39;
  System_Byte_array *local_38;
  double local_30;
  undefined8 local_28;
  bool *local_20;
  System_Byte_array **local_18;
  
  local_30 = serObject;
  if ((int)CONCAT71(in_register_00000011,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,100,(MethodInfo *)0x0);
  }
  local_38 = (__this->fields).memDoubleBlockBytes;
  local_39 = false;
  local_28 = 0;
  local_20 = &local_39;
  local_18 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_20,(MethodInfo *)0x0);
  src = (__this->fields).memDoubleBlock;
  if (src == (System_Double_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = local_30;
  System_Buffer__BlockCopy
            ((System_Array_o *)src,0,(System_Array_o *)(__this->fields).memDoubleBlockBytes,0,8,
             (MethodInfo *)0x0);
  buffer = (__this->fields).memDoubleBlockBytes;
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (uint)buffer->max_length;
  if (uVar5 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 8) {
    ThrowIndexOutOfRangeException();
  }
  uVar1 = buffer->m_Items[0];
  uVar2 = buffer->m_Items[1];
  uVar3 = buffer->m_Items[2];
  uVar4 = buffer->m_Items[3];
  uVar6 = *(undefined4 *)(buffer->m_Items + 4);
  auVar11._8_8_ = 0;
  auVar11._0_8_ =
       (ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >>
                                                                                            0x18) << 0x30) >>
                                                                             0x28),
                                                                      CONCAT14((char)((uint)uVar6 >> 0x10),
                                                                               uVar6)) >> 0x20),uVar6) >> 0x18
                                            ),CONCAT12((char)((uint)uVar6 >> 8),(short)uVar6)) >> 0x10),
                       (short)uVar6) & 0xffffffff00ff00ff;
  auVar11 = pshuflw(auVar11,auVar11,0x1b);
  sVar7 = auVar11._0_2_;
  sVar8 = auVar11._2_2_;
  sVar9 = auVar11._4_2_;
  sVar10 = auVar11._6_2_;
  *(uint *)buffer->m_Items =
       CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10),
                CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9),
                         CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8),
                                  (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
  buffer->m_Items[4] = uVar4;
  buffer->m_Items[5] = uVar3;
  buffer->m_Items[6] = uVar2;
  buffer->m_Items[7] = uVar1;
  if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,buffer,0,8,(MethodInfo *)0x0);
  if (local_39 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeString
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeString (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_String_o* value, bool setType, const MethodInfo* method);
// 0x576d920

void ExitGames_Client_Photon_Protocol16__SerializeString
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_String_o *value,bool setType,MethodInfo *method)

{
  int32_t serObject;
  System_Text_Encoding_o *pSVar1;
  System_Byte_array *pSVar2;
  System_String_o *pSVar3;
  System_String_o *str0;
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  int32_t iStack_28;
  int32_t iStack_24;
  
  if (Il2CppMethodInitialized_07544980 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"String");
    Il2CppMethodInitialized_07544980 = '\x01';
  }
  if (setType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576da21;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x73,(MethodInfo *)0x0);
  }
  pSVar1 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar1 != (System_Text_Encoding_o *)0x0) {
    serObject = (*(pSVar1->klass->vtable)._11_GetByteCount.methodPtr)
                          (pSVar1,value,(pSVar1->klass->vtable)._11_GetByteCount.method);
    iStack_24 = serObject;
    if (0x7fff < serObject) {
      pSVar3 = System_Int32__ToString(&iStack_24,(MethodInfo *)0x0);
      str0 = il2cpp_codegen_get_runtime_metadata(&"Strings that exceed a UTF8-encoded byte-length of 32767 (short.MaxValue) are not supported. Yours is: ");
      pSVar3 = System_String__Concat_52f0320(str0,pSVar3,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
      __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
      System_NotSupportedException___ctor_54b5310(__this_00,pSVar3,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeString)
      ;
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
              (__this,stream,serObject,"String",method);
    iStack_28 = 0;
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      pSVar2 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                         (stream,serObject,&iStack_28,(MethodInfo *)0x0);
      pSVar1 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
      if ((value != (System_String_o *)0x0) && (pSVar1 != (System_Text_Encoding_o *)0x0)) {
        (*(pSVar1->klass->vtable)._19_GetBytes.methodPtr)
                  (pSVar1,value,0,(value->fields)._stringLength,pSVar2,iStack_28,
                   (pSVar1->klass->vtable)._19_GetBytes.method);
        return;
      }
    }
  }
label_0576da21:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeArray
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_Array_o* serObject, bool setType, const MethodInfo* method);
// 0x576d0e0
// asm: 72 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576d240: movzx r14d, byte ptr [rsp + 0xd]
// asm:   0x576d246: movzx r13d, byte ptr [rsp + 0xc]
// asm:   0x576d24c: nop dword ptr [rax]
// asm:   0x576d298: jmp 0x576d559
// asm:   0x576d32f: jmp 0x576d559
// asm:   0x576d518: nop dword ptr [rax + rax]
// asm:   0x576d56d: lea rdi, [rip + 0x1b073c4]  ; TypeInfo_string_array
// asm:   0x576d574: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576d579: mov rdi, rax
// asm:   0x576d57c: mov esi, 6
// asm:   0x576d581: call 0x30d6180  ; SZArrayNew()
// asm:   0x576d586: mov rbx, rax
// asm:   0x576d589: mov rdi, rax
// asm:   0x576d58c: call 0x2ab87e0  ; NullCheck()
// asm:   0x576d591: lea rdi, [rip + 0x1b7a830]  ; "Serialization failed. Stream position corrupted. Should be "
// asm:   0x576d598: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576d59d: mov rdi, rbx
// asm:   0x576d5a0: xor esi, esi
// asm:   0x576d5a2: mov rdx, rax
// asm:   0x576d5a5: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d5aa: lea rdi, [rsp + 0x30]
// asm:   0x576d5af: xor esi, esi
// asm:   0x576d5b1: call 0x55b83b0  ; System_Int64__ToString()
// asm:   0x576d5b6: mov esi, 1
// asm:   0x576d5bb: mov rdi, rbx
// asm:   0x576d5be: mov rdx, rax
// asm:   0x576d5c1: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d5c6: lea rdi, [rip + 0x1b6143b]  ; " is now: "
// asm:   0x576d5cd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576d5d2: mov esi, 2
// asm:   0x576d5d7: mov rdi, rbx
// asm:   0x576d5da: mov rdx, rax
// asm:   0x576d5dd: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d5e2: mov rdi, r12
// asm:   0x576d5e5: call 0x2ab87e0  ; NullCheck()
// asm:   0x576d5ea: mov rdi, r12
// asm:   0x576d5ed: xor esi, esi
// asm:   0x576d5ef: call 0x577c280  ; ExitGames_Client_Photon_StreamBuffer__get_Position()
// asm:   0x576d5f4: mov dword ptr [rsp + 0x24], eax
// asm:   0x576d5f8: lea rdi, [rsp + 0x24]
// asm:   0x576d5fd: xor esi, esi
// asm:   0x576d5ff: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x576d604: mov esi, 3
// asm:   0x576d609: mov rdi, rbx
// asm:   0x576d60c: mov rdx, rax
// asm:   0x576d60f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d614: lea rdi, [rip + 0x1b6170d]  ; " serializedLength: "
// asm:   0x576d61b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576d620: mov esi, 4
// asm:   0x576d625: mov rdi, rbx
// asm:   0x576d628: mov rdx, rax
// asm:   0x576d62b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d630: lea rdi, [rsp + 0xe]
// asm:   0x576d635: xor esi, esi
// asm:   0x576d637: call 0x55b5570  ; System_Int16__ToString()
// asm:   0x576d63c: mov esi, 5
// asm:   0x576d641: mov rdi, rbx
// asm:   0x576d644: mov rdx, rax
// asm:   0x576d647: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576d64c: mov rdi, rbx
// asm:   0x576d64f: xor esi, esi
// asm:   0x576d651: call 0x5402910  ; System_String__Concat()
// asm:   0x576d656: mov rbx, rax
// asm:   0x576d659: lea rdi, [rip + 0x1b0aa60]  ; TypeInfo_System_Exception
// asm:   0x576d660: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576d665: mov rdi, rax
// asm:   0x576d668: call 0x30d6370  ; il2cpp_runtime_helper_030d6370()
// asm:   0x576d66d: mov rbp, rax
// asm:   0x576d670: mov rdi, rax
// asm:   0x576d673: mov rsi, rbx
// asm:   0x576d676: xor edx, edx
// asm:   0x576d678: call 0x55fa440  ; System_Exception___ctor()

void ExitGames_Client_Photon_Protocol16__SerializeArray
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_Array_o *serObject,bool setType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  bool bVar1;
  uint8_t value;
  bool bVar2;
  short sVar3;
  int32_t iVar4;
  int32_t iVar5;
  ExitGames_Client_Photon_Protocol16_o *__this_01;
  System_Type_o *type;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_Byte_array *buffer;
  Il2CppClass *pIVar8;
  System_String_array *values;
  System_Exception_o *__this_02;
  MethodInfo *lastManagedFrame;
  System_String_o *str1;
  int iVar9;
  MethodInfo *in_R9;
  undefined1 auVar10 [16];
  uint8_t uStack_5d;
  bool bStack_5c;
  bool bStack_5b;
  int16_t iStack_5a;
  ExitGames_Client_Photon_Protocol16_o *pEStack_58;
  Il2CppObject *pIStack_50;
  int32_t iStack_44;
  System_Array_o *pSStack_40;
  int64_t iStack_38;
  
  pEStack_58 = __this;
  if (Il2CppMethodInitialized_07544981 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&"Custom Type ");
    il2cpp_codegen_initialize_runtime_metadata(&"Array");
    Il2CppMethodInitialized_07544981 = '\x01';
  }
  bStack_5b = false;
  bStack_5c = false;
  pIStack_50 = (Il2CppObject *)0x0;
  uStack_5d = 0;
  iStack_5a = 0;
  iStack_38 = 0;
  iStack_44 = 0;
  if (setType) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576d568;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x79,(MethodInfo *)0x0);
  }
  if (serObject != (System_Array_o *)0x0) {
    iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
              (pEStack_58,dout,iVar4,"Array",method);
    __this_01 = (ExitGames_Client_Photon_Protocol16_o *)
                System_Object__GetType((Il2CppObject *)serObject,(MethodInfo *)0x0);
    if (__this_01 != (ExitGames_Client_Photon_Protocol16_o *)0x0) {
      auVar10 = (*(((System_Type_c *)__this_01->klass)->vtable)._47_unknown.methodPtr)
                          (__this_01,(((System_Type_c *)__this_01->klass)->vtable)._47_unknown.method);
      type = auVar10._0_8_;
      value = ExitGames_Client_Photon_Protocol16__GetCodeOfType(__this_01,type,auVar10._8_8_);
      pSStack_40 = serObject;
      if (value == 0) {
        if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                            (__this_00,(Il2CppObject *)type,&pIStack_50,
                             (MethodInfo_4AAF440 *)
                             MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
          if (!bVar2) {
            pSVar7 = il2cpp_codegen_get_runtime_metadata(&"cannot serialize array of type ");
            if (type == (System_Type_o *)0x0) {
              str1 = (System_String_o *)0x0;
            }
            else {
              str1 = (*(type->klass->vtable)._3_ToString.methodPtr)
                               (type,(type->klass->vtable)._3_ToString.method);
            }
            pSVar7 = System_String__Concat_52f0320(pSVar7,str1,(MethodInfo *)0x0);
            pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
            __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
            System_NotSupportedException___ctor_54b5310
                      ((System_NotSupportedException_o *)__this_02,pSVar7,(MethodInfo *)0x0);
label_0576d67d:
            lastManagedFrame =
                 il2cpp_codegen_get_runtime_metadata
                           (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeArray);
            il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,lastManagedFrame);
          }
          if ((dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) &&
             (ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,99,(MethodInfo *)0x0),
             pIStack_50 != (Il2CppObject *)0x0)) {
            iVar9 = 0;
            ExitGames_Client_Photon_StreamBuffer__WriteByte
                      (dout,*(uint8_t *)&pIStack_50[1].klass,(MethodInfo *)0x0);
            iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
            if (iVar4 < 1) {
              return;
            }
            while (pIVar6 = System_Array__GetValue_54d8300(serObject,iVar9,(MethodInfo *)0x0),
                  pIStack_50 != (Il2CppObject *)0x0) {
              if (pIStack_50[3].klass == (Il2CppClass *)0x0) {
                pIVar8 = pIStack_50[2].klass;
                if (((pIVar8 == (Il2CppClass *)0x0) ||
                    (buffer = (System_Byte_array *)
                              (*(code *)(pIVar8->_1).namespaze)
                                        ((pIVar8->_1).element_class,pIVar6,
                                         *(undefined8 *)&(pIVar8->_1).byval_arg.bits),
                    buffer == (System_Byte_array *)0x0)) || (pIStack_50 == (Il2CppObject *)0x0)) break;
                uStack_5d = *(uint8_t *)&pIStack_50[1].klass;
                pSVar7 = System_Byte__ToString(&uStack_5d,(MethodInfo *)0x0);
                pSVar7 = System_String__Concat_52f0320("Custom Type ",pSVar7,(MethodInfo *)0x0);
                ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                          (pEStack_58,dout,(int32_t)buffer->max_length,pSVar7,method);
                method = (MethodInfo *)0x0;
                ExitGames_Client_Photon_StreamBuffer__Write
                          (dout,buffer,0,(int32_t)buffer->max_length,(MethodInfo *)0x0);
              }
              else {
                iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                ExitGames_Client_Photon_StreamBuffer__set_Position(dout,iVar5 + 2,(MethodInfo *)0x0);
                if ((pIStack_50 == (Il2CppObject *)0x0) ||
                   (pIVar8 = pIStack_50[3].klass, pIVar8 == (Il2CppClass *)0x0)) break;
                sVar3 = (*(code *)(pIVar8->_1).namespaze)
                                  ((pIVar8->_1).element_class,dout,pIVar6,
                                   *(undefined8 *)&(pIVar8->_1).byval_arg.bits);
                iStack_5a = sVar3;
                iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                iStack_38 = (int64_t)iVar5;
                ExitGames_Client_Photon_StreamBuffer__set_Position(dout,iVar4,(MethodInfo *)0x0);
                if (pIStack_50 == (Il2CppObject *)0x0) break;
                uStack_5d = *(uint8_t *)&pIStack_50[1].klass;
                pSVar7 = System_Byte__ToString(&uStack_5d,(MethodInfo *)0x0);
                pSVar7 = System_String__Concat_52f0320("Custom Type ",pSVar7,(MethodInfo *)0x0);
                ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                          (pEStack_58,dout,(int)sVar3,pSVar7,method);
                iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                ExitGames_Client_Photon_StreamBuffer__set_Position(dout,sVar3 + iVar4,(MethodInfo *)0x0);
                iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                serObject = pSStack_40;
                if (iVar5 != iVar4) {
                  pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
                  values = (System_String_array *)SZArrayNew(pIVar8,6);
                  NullCheck(values);
                  pIVar6 = il2cpp_codegen_get_runtime_metadata(&"Serialization failed. Stream position corrupted. Should be ");
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,0,pIVar6);
                  pSVar7 = System_Int64__ToString(&iStack_38,(MethodInfo *)0x0);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar7);
                  pIVar6 = il2cpp_codegen_get_runtime_metadata(&" is now: ");
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,2,pIVar6);
                  NullCheck(dout);
                  iStack_44 = ExitGames_Client_Photon_StreamBuffer__get_Position(dout,(MethodInfo *)0x0);
                  pSVar7 = System_Int32__ToString(&iStack_44,(MethodInfo *)0x0);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar7);
                  pIVar6 = il2cpp_codegen_get_runtime_metadata(&" serializedLength: ");
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,4,pIVar6);
                  pSVar7 = System_Int16__ToString(&iStack_5a,(MethodInfo *)0x0);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar7);
                  pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                  pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
                  __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
                  System_Exception___ctor_54fa440(__this_02,pSVar7,(MethodInfo *)0x0);
                  goto label_0576d67d;
                }
              }
              iVar9 = iVar9 + 1;
              iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
              if (iVar4 <= iVar9) {
                return;
              }
            }
          }
        }
      }
      else if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,value,(MethodInfo *)0x0);
        if (value == 0x44) {
          ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
                    (pEStack_58,dout,(Il2CppObject *)serObject,&bStack_5b,&bStack_5c,in_R9);
          iVar9 = 0;
          iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
          bVar1 = bStack_5b;
          bVar2 = bStack_5c;
          if (0 < iVar4) {
            do {
              pIVar6 = System_Array__GetValue_54d8300(pSStack_40,iVar9,(MethodInfo *)0x0);
              ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements
                        (pEStack_58,dout,pIVar6,bVar1 != false,bVar2 != false,in_R9);
              iVar9 = iVar9 + 1;
              iVar4 = System_Array__get_Length(pSStack_40,(MethodInfo *)0x0);
            } while (iVar9 < iVar4);
          }
        }
        else {
          iVar9 = 0;
          iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
          if (0 < iVar4) {
            do {
              pIVar6 = System_Array__GetValue_54d8300(serObject,iVar9,(MethodInfo *)0x0);
              (*(pEStack_58->klass->vtable)._6_Serialize.methodPtr)
                        (pEStack_58,dout,pIVar6,false,(pEStack_58->klass->vtable)._6_Serialize.method);
              iVar9 = iVar9 + 1;
              iVar4 = System_Array__get_Length(serObject,(MethodInfo *)0x0);
            } while (iVar9 < iVar4);
          }
        }
        return;
      }
    }
  }
label_0576d568:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeByteArray
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeByteArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_Byte_array* serObject, bool setType, const MethodInfo* method);
// 0x576ccb0

void ExitGames_Client_Photon_Protocol16__SerializeByteArray
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_Byte_array *serObject,bool setType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576cd0a;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x78,(MethodInfo *)0x0);
  }
  if (serObject != (System_Byte_array *)0x0) {
    ExitGames_Client_Photon_Protocol16__SerializeInteger
              (__this,dout,(int32_t)serObject->max_length,false,method);
    if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__Write
                (dout,serObject,0,(int32_t)serObject->max_length,(MethodInfo *)0x0);
      return;
    }
  }
label_0576cd0a:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeByteArraySegment
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeByteArraySegment (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_Byte_array* serObject, int32_t offset, int32_t count, bool setType, const MethodInfo* method);
// 0x576d780

void ExitGames_Client_Photon_Protocol16__SerializeByteArraySegment
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_Byte_array *serObject,int32_t offset,int32_t count,bool setType,MethodInfo *method)

{
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  undefined3 in_register_00000089;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,count);
  if (CONCAT31(in_register_00000089,setType) == 0) {
    ExitGames_Client_Photon_Protocol16__SerializeInteger(__this,dout,count,false,method_00);
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576d7f3;
  }
  else {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576d7f3:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x78,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol16__SerializeInteger(__this,dout,count,false,method_00);
  }
  ExitGames_Client_Photon_StreamBuffer__Write(dout,serObject,offset,count,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeIntArrayOptimized
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* inWriter, System_Int32_array* serObject, bool setType, const MethodInfo* method);
// 0x576cf50
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576d00f: nop 
// asm:   0x576d0ad: jmp 0x576d0b4

void ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *inWriter,
               System_Int32_array *serObject,bool setType,MethodInfo *method)

{
  System_Byte_array *buffer;
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  if (Il2CppMethodInitialized_07544982 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&"int[]");
    Il2CppMethodInitialized_07544982 = '\x01';
  }
  if (setType) {
    if (inWriter == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576d0d6;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(inWriter,0x79,(MethodInfo *)0x0);
  }
  if ((serObject != (System_Int32_array *)0x0) &&
     (ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
                (__this,inWriter,(int32_t)serObject->max_length,"int[]",method),
     inWriter != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(inWriter,0x69,(MethodInfo *)0x0);
    buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,(int)serObject->max_length << 2);
    if ((int)serObject->max_length < 1) {
      if (buffer != (System_Byte_array *)0x0) goto label_0576d0b4;
    }
    else if (buffer != (System_Byte_array *)0x0) {
      uVar4 = serObject->max_length & 0xffffffff;
      lVar3 = 0;
      uVar1 = 0;
      do {
        if (((((uVar4 <= uVar1) || (uVar2 = (uint)lVar3, (uint)buffer->max_length <= uVar2)) ||
             (buffer->m_Items[(int)uVar2] = *(uint8_t *)((long)serObject->m_Items + lVar3 + 3),
             (uint)serObject->max_length <= uVar1)) ||
            (((uint)buffer->max_length <= uVar2 + 1 ||
             (buffer->m_Items[(int)(uVar2 + 1)] = *(uint8_t *)((long)serObject->m_Items + lVar3 + 2),
             (uint)serObject->max_length <= uVar1)))) ||
           (((uint)buffer->max_length <= uVar2 + 2 ||
            ((buffer->m_Items[(int)(uVar2 + 2)] = *(uint8_t *)((long)serObject->m_Items + lVar3 + 1),
             (uint)serObject->max_length <= uVar1 || ((uint)buffer->max_length <= uVar2 + 3)))))) {
          ThrowIndexOutOfRangeException();
        }
        buffer->m_Items[(int)(uVar2 + 3)] = *(uint8_t *)((long)serObject->m_Items + lVar3);
        uVar1 = uVar1 + 1;
        uVar2 = (uint)serObject->max_length;
        uVar4 = (ulong)uVar2;
        lVar3 = lVar3 + 4;
      } while ((long)uVar1 < (long)(int)uVar2);
label_0576d0b4:
      ExitGames_Client_Photon_StreamBuffer__Write
                (inWriter,buffer,0,(int32_t)buffer->max_length,(MethodInfo *)0x0);
      return;
    }
  }
label_0576d0d6:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeStringArray
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeStringArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_String_array* serObject, bool setType, const MethodInfo* method);
// 0x576e240

void ExitGames_Client_Photon_Protocol16__SerializeStringArray
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_String_array *serObject,bool setType,MethodInfo *method)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (Il2CppMethodInitialized_07544983 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"string[]");
    Il2CppMethodInitialized_07544983 = '\x01';
  }
  if (setType) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576e2f2;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x61,(MethodInfo *)0x0);
  }
  if (serObject != (System_String_array *)0x0) {
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
              (__this,dout,(int32_t)serObject->max_length,"string[]",method);
    if (0 < (int)serObject->max_length) {
      uVar2 = serObject->max_length & 0xffffffff;
      uVar3 = 0;
      do {
        if (uVar2 <= uVar3) {
          ThrowIndexOutOfRangeException();
        }
        (*(__this->klass->vtable)._8_SerializeString.methodPtr)
                  (__this,dout,serObject->m_Items[uVar3],false,
                   (__this->klass->vtable)._8_SerializeString.method);
        uVar3 = uVar3 + 1;
        uVar1 = (uint)serObject->max_length;
        uVar2 = (ulong)uVar1;
      } while ((long)uVar3 < (long)(int)uVar1);
    }
    return;
  }
label_0576e2f2:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeObjectArray
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeObjectArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_Collections_IList_o* objects, bool setType, const MethodInfo* method);
// 0x576cd10
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576ce7f: nop 
// asm:   0x576cef9: nop dword ptr [rax]
// asm:   0x576cf0f: jmp 0x576ce20

void ExitGames_Client_Photon_Protocol16__SerializeObjectArray
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_Collections_IList_o *objects,bool setType,MethodInfo *method)

{
  System_Collections_IList_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  int32_t iVar3;
  int32_t iVar4;
  VirtualInvokeData *pVVar5;
  Il2CppObject *pIVar6;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544984 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    il2cpp_codegen_initialize_runtime_metadata(&"object[]");
    Il2CppMethodInitialized_07544984 = '\x01';
  }
  if (setType) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576cf47;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x7a,(MethodInfo *)0x0);
  }
  if (objects != (System_Collections_IList_o *)0x0) {
    pSVar1 = objects->klass;
    uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar8) ==
            TypeInfo_System_Collections_ICollection) {
          pVVar5 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar8) + 1);
          goto label_0576cde8;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)objects,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_0576cde8:
    iVar3 = (*pVVar5->methodPtr)((Il2CppObject *)objects,pVVar5->method);
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(__this,dout,iVar3,"object[]",method)
    ;
    iVar3 = 0;
    do {
      pSVar1 = objects->klass;
      uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar8) ==
              TypeInfo_System_Collections_ICollection) {
            pVVar5 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar8) + 1);
            goto label_0576cec7;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)objects,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_0576cec7:
      iVar4 = (*pVVar5->methodPtr)((Il2CppObject *)objects,pVVar5->method);
      if (iVar4 <= iVar3) {
        return;
      }
      pSVar1 = objects->klass;
      uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_Collections_IList_c **)((long)&pIVar2->interfaceType + lVar8) ==
              TypeInfo_System_Collections_IList) {
            pVVar5 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar8);
            goto label_0576ce2d;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)objects,(Il2CppClass *)TypeInfo_System_Collections_IList,0);
label_0576ce2d:
      pIVar6 = (*pVVar5->methodPtr)((Il2CppObject *)objects,iVar3,pVVar5->method);
      (*(__this->klass->vtable)._6_Serialize.methodPtr)
                (__this,dout,pIVar6,true,(__this->klass->vtable)._6_Serialize.method);
      iVar3 = iVar3 + 1;
    } while( true );
  }
label_0576cf47:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeHashTable
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeHashTable (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, ExitGames_Client_Photon_Hashtable_o* serObject, bool setType, const MethodInfo* method);
// 0x576ca90
// eh: try 0x576cbc4..0x576cc1e -> pad 0x576cc48 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x576cc62..0x576cc67 -> pad 0x576cc86 cleanup
// eh: try 0x576cc89..0x576cc93 -> pad 0x576cc9b catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576cc46: jmp 0x576cc4a
// asm:   0x576cc48: jmp 0x576cc4a
// asm:   0x576cc4a: mov rbx, rax
// asm:   0x576cc4d: cmp edx, 1
// asm:   0x576cc50: jne 0x576cc89
// asm:   0x576cc52: mov rdi, rbx
// asm:   0x576cc55: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576cc5a: mov rbx, qword ptr [rax]
// asm:   0x576cc5d: mov qword ptr [rsp + 0x18], rbx
// asm:   0x576cc62: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576cc67: lea rax, [rip + 0x1b22f82]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x576cc6e: mov rsi, qword ptr [rax]
// asm:   0x576cc71: mov rdi, rsp
// asm:   0x576cc74: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x576cc79: test rbx, rbx
// asm:   0x576cc7c: je 0x576cc32
// asm:   0x576cc7e: mov rdi, rbx
// asm:   0x576cc81: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576cc86: mov rbx, rax
// asm:   0x576cc89: lea rdi, [rsp + 0x18]
// asm:   0x576cc8e: call 0x2fc9570  ; il2cpp_runtime_helper_02fc9570()
// asm:   0x576cc93: mov rdi, rbx
// asm:   0x576cc96: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576cc9b: mov rdi, rax
// asm:   0x576cc9e: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeHashTable
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               ExitGames_Client_Photon_Hashtable_o *serObject,bool setType,MethodInfo *method)

{
  bool bVar1;
  int32_t serObject_00;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
  undefined8 local_40;
  undefined1 *local_38;
  
  if (Il2CppMethodInitialized_07544985 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&"Hashtable");
    Il2CppMethodInitialized_07544985 = '\x01';
  }
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._currentKey = (Il2CppObject *)0x0;
  if (setType) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576cc41;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x68,(MethodInfo *)0x0);
  }
  if (serObject != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    serObject_00 = System_Collections_Generic_Dictionary_object__object___get_Count
                             ((System_Collections_Generic_Dictionary_object__object__o *)serObject,
                              (MethodInfo_4AAD0E0 *)
                              MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
              (__this,dout,serObject_00,"Hashtable",method);
    __this_00 = System_Collections_Generic_Dictionary_object__object___get_Keys
                          ((System_Collections_Generic_Dictionary_object__object__o *)serObject,
                           (MethodInfo_4AAD0F0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    if (__this_00 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
                (&local_58,__this_00,
                 (MethodInfo_511A520 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
      local_40 = 0;
      local_38 = (undefined1 *)&local_58;
      while( true ) {
        bVar1 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                          (&local_58,
                           (MethodInfo_4CE7080 *)
                           MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                          );
        pIVar2 = local_58.fields._currentKey;
        if (!bVar1) break;
        (*(__this->klass->vtable)._6_Serialize.methodPtr)
                  (__this,dout,local_58.fields._currentKey,true,(__this->klass->vtable)._6_Serialize.method);
        pIVar2 = ExitGames_Client_Photon_Hashtable__get_Item(serObject,pIVar2,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._6_Serialize.methodPtr)
                  (__this,dout,pIVar2,true,(__this->klass->vtable)._6_Serialize.method);
      }
      System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
                (&local_58,
                 (MethodInfo_4CE7070 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
                );
      return;
    }
  }
label_0576cc41:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeDictionary
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeDictionary (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_Collections_IDictionary_o* serObject, bool setType, const MethodInfo* method);
// 0x576d700

void ExitGames_Client_Photon_Protocol16__SerializeDictionary
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_Collections_IDictionary_o *serObject,bool setType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  MethodInfo *in_R9;
  bool local_1a;
  bool local_19;
  
  local_19 = false;
  local_1a = false;
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (dout == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x44,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
            (__this,dout,(Il2CppObject *)serObject,&local_19,&local_1a,in_R9);
  ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements
            (__this,dout,(Il2CppObject *)serObject,local_19,local_1a,in_R9);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeDictionaryHeader
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* writer, System_Type_o* dictType, const MethodInfo* method);
// 0x576e300

void ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *writer,
               System_Type_o *dictType,MethodInfo *method)

{
  ulong in_RAX;
  MethodInfo *in_R9;
  undefined8 uStack_8;
  
  uStack_8 = in_RAX & 0xffffffffffff;
  ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
            (__this,writer,(Il2CppObject *)dictType,(bool *)((long)&uStack_8 + 7),
             (bool *)((long)&uStack_8 + 6),in_R9);
  return;
}


// ExitGames.Client.Photon.Protocol16$$SerializeDictionaryHeader
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* writer, Il2CppObject* dict, bool* setKeyType, bool* setValueType, const MethodInfo* method);
// 0x576da90

void ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *writer,
               Il2CppObject *dict,bool *setKeyType,bool *setValueType,MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol16_o *__this_00;
  bool bVar1;
  uint8_t uVar2;
  System_Type_o *pSVar3;
  System_Type_array *pSVar4;
  System_Type_o *right;
  System_String_o *pSVar5;
  System_String_o *str1;
  Il2CppClass *klass;
  System_Exception_o *__this_01;
  MethodInfo *lastManagedFrame;
  MethodInfo *method_00;
  MethodInfo *method_01;
  ExitGames_Client_Photon_Protocol16_o *pEVar6;
  System_RuntimeTypeHandle_o handle;
  bool local_42;
  bool local_41;
  ExitGames_Client_Photon_Protocol16_o *local_40;
  ExitGames_Client_Photon_Protocol16_o *local_38;
  
  if (((dict == (Il2CppObject *)0x0) ||
      (pSVar3 = System_Object__GetType(dict,(MethodInfo *)0x0), pSVar3 == (System_Type_o *)0x0)) ||
     (pSVar4 = (*(pSVar3->klass->vtable)._51_GetGenericArguments.methodPtr)
                         (pSVar3,(pSVar3->klass->vtable)._51_GetGenericArguments.method),
     pSVar4 == (System_Type_array *)0x0)) {
label_0576dc58:
    ThrowNullReferenceException();
  }
  local_40 = (ExitGames_Client_Photon_Protocol16_o *)writer;
  local_38 = __this;
  if ((int)pSVar4->max_length != 0) {
    pSVar3 = pSVar4->m_Items[0];
    handle.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    right = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
    bVar1 = System_Type__op_Equality(pSVar3,right,(MethodInfo *)0x0);
    *setKeyType = bVar1;
    if ((pSVar4->max_length & 0xfffffffe) == 0) goto label_0576dc88;
    pEVar6 = (ExitGames_Client_Photon_Protocol16_o *)pSVar4->m_Items[1];
    pSVar3 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)(g_data_075566d8 + 0x20),(MethodInfo *)0x0);
    bVar1 = System_Type__op_Equality((System_Type_o *)pEVar6,pSVar3,(MethodInfo *)0x0);
    __this_00 = local_40;
    *setValueType = bVar1;
    if (*setKeyType == false) {
      if ((int)pSVar4->max_length == 0) goto label_0576dc88;
      uVar2 = ExitGames_Client_Photon_Protocol16__GetCodeOfType(pEVar6,pSVar4->m_Items[0],method_00);
      if ((uVar2 == 0x44) || (uVar2 == 0)) {
        if ((int)pSVar4->max_length == 0) goto label_0576dc88;
        pSVar3 = pSVar4->m_Items[0];
        pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with key type: ");
        goto joined_r0x0576dc79;
      }
      if (__this_00 == (ExitGames_Client_Photon_Protocol16_o *)0x0) goto label_0576dc58;
    }
    else {
      if (local_40 == (ExitGames_Client_Photon_Protocol16_o *)0x0) goto label_0576dc58;
      uVar2 = 0;
    }
    pEVar6 = __this_00;
    ExitGames_Client_Photon_StreamBuffer__WriteByte
              ((ExitGames_Client_Photon_StreamBuffer_o *)__this_00,uVar2,(MethodInfo *)0x0);
    if (*setValueType != false) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte
                ((ExitGames_Client_Photon_StreamBuffer_o *)__this_00,0,(MethodInfo *)0x0);
      return;
    }
    if ((pSVar4->max_length & 0xfffffffe) != 0) {
      uVar2 = ExitGames_Client_Photon_Protocol16__GetCodeOfType(pEVar6,pSVar4->m_Items[1],method_01);
      if (uVar2 != 0) {
        ExitGames_Client_Photon_StreamBuffer__WriteByte
                  ((ExitGames_Client_Photon_StreamBuffer_o *)__this_00,uVar2,(MethodInfo *)0x0);
        if (uVar2 == 0x44) {
          if ((pSVar4->max_length & 0xfffffffe) == 0) goto label_0576dc88;
          local_41 = false;
          local_42 = false;
          ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_566da90
                    (local_38,(ExitGames_Client_Photon_StreamBuffer_o *)__this_00,
                     (Il2CppObject *)pSVar4->m_Items[1],&local_41,&local_42,method);
        }
        return;
      }
      if ((pSVar4->max_length & 0xfffffffe) != 0) {
        pSVar3 = pSVar4->m_Items[1];
        pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with value type: ");
joined_r0x0576dc79:
        if (pSVar3 == (System_Type_o *)0x0) {
          str1 = (System_String_o *)0x0;
        }
        else {
          str1 = (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                           (pSVar3,(pSVar3->klass->vtable)._3_ToString.method);
        }
        pSVar5 = System_String__Concat_52f0320(pSVar5,str1,(MethodInfo *)0x0);
        klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
        __this_01 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
        System_Exception___ctor_54fa440(__this_01,pSVar5,(MethodInfo *)0x0);
        lastManagedFrame =
             il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryHeader);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
      }
    }
  }
label_0576dc88:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol16$$SerializeDictionaryElements
// il2cpp: void ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* writer, Il2CppObject* dict, bool setKeyType, bool setValueType, const MethodInfo* method);
// 0x576dd10
// eh: try 0x576df3f..0x576e1d3 -> pad 0x576e1f7 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576e213..0x576e218 -> pad 0x576e21d cleanup
// eh: try 0x576e220..0x576e22a -> pad 0x576e232 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576df2d: nop dword ptr [rax]
// asm:   0x576e1e3: mov rdi, r14
// asm:   0x576e1e6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576e1eb: jmp 0x576e1fb
// asm:   0x576e1ed: jmp 0x576e1fb
// asm:   0x576e1ef: jmp 0x576e1fb
// asm:   0x576e1f1: jmp 0x576e1fb
// asm:   0x576e1f3: jmp 0x576e1fb
// asm:   0x576e1f5: jmp 0x576e1fb
// asm:   0x576e1f7: jmp 0x576e1fb
// asm:   0x576e1f9: jmp 0x576e1fb
// asm:   0x576e1fb: mov rbx, rax
// asm:   0x576e1fe: cmp edx, 1
// asm:   0x576e201: jne 0x576e220
// asm:   0x576e203: mov rdi, rbx
// asm:   0x576e206: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576e20b: mov r14, qword ptr [rax]
// asm:   0x576e20e: mov qword ptr [rsp + 0x20], r14
// asm:   0x576e213: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576e218: jmp 0x576e099
// asm:   0x576e21d: mov rbx, rax
// asm:   0x576e220: lea rdi, [rsp + 0x20]
// asm:   0x576e225: call 0x2fc95a0  ; il2cpp_runtime_helper_02fc95a0()
// asm:   0x576e22a: mov rdi, rbx
// asm:   0x576e22d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576e232: mov rdi, rax
// asm:   0x576e235: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *writer,
               Il2CppObject *dict,bool setKeyType,bool setValueType,MethodInfo *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  byte bVar2;
  System_Collections_IDictionary_c *pSVar3;
  bool bVar4;
  int32_t serObject;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  undefined8 *puVar7;
  Il2CppClass *pIVar8;
  System_Exception_o *pSVar9;
  System_String_o *pSVar10;
  MethodInfo *pMVar11;
  undefined7 in_register_00000009;
  ulong uVar12;
  long lVar13;
  undefined7 in_register_00000081;
  byte bVar14;
  Il2CppObject *local_60;
  undefined4 local_58;
  undefined4 local_54;
  Il2CppObject *local_50;
  undefined8 local_48;
  Il2CppObject **local_40;
  Il2CppObject **local_38;
  
  pMVar11 = (MethodInfo *)CONCAT71(in_register_00000081,setValueType);
  local_58 = SUB84(pMVar11,0);
  local_54 = (undefined4)CONCAT71(in_register_00000009,setKeyType);
  if (Il2CppMethodInitialized_07544986 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_DictionaryEntry);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&"Dictionary elements");
    Il2CppMethodInitialized_07544986 = '\x01';
  }
  pSVar3 = TypeInfo_System_Collections_IDictionary;
  local_60 = (Il2CppObject *)0x0;
  local_50 = (Il2CppObject *)0x0;
  if (dict == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar5 = il2cpp_vm_Object_IsInst(dict,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
  if (pIVar5 == (Il2CppObject *)0x0) {
    il2cpp_codegen_raise_invalid_cast_exception(dict,pSVar3);
  }
  pIVar8 = pIVar5->klass;
  uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar12 != 0) {
    pIVar1 = (pIVar8->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(System_Collections_ICollection_c **)((long)&pIVar1->interfaceType + lVar13) ==
          TypeInfo_System_Collections_ICollection) {
        pVVar6 = pIVar8->vtable + (*(int *)((long)&pIVar1->offset + lVar13) + 1);
        goto label_0576de28;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar12 * 0x10 != lVar13);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_0576de28:
  serObject = (*pVVar6->methodPtr)(pIVar5,pVVar6->method);
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort
            (__this,writer,serObject,"Dictionary elements",pMVar11);
  pIVar8 = pIVar5->klass;
  uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar12 != 0) {
    pIVar1 = (pIVar8->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(System_Collections_IDictionary_c **)((long)&pIVar1->interfaceType + lVar13) ==
          TypeInfo_System_Collections_IDictionary) {
        pVVar6 = pIVar8->vtable + (*(int *)((long)&pIVar1->offset + lVar13) + 9);
        goto label_0576dea9;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar12 * 0x10 != lVar13);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,9);
label_0576dea9:
  local_60 = (Il2CppObject *)(*pVVar6->methodPtr)(pIVar5,pVVar6->method);
  local_48 = 0;
  local_40 = &local_60;
  local_38 = &local_50;
  bVar14 = (byte)local_58;
  bVar2 = (byte)local_54;
  do {
    pIVar5 = local_60;
    if (local_60 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar8 = local_60->klass;
    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar1 = (pIVar8->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar1->interfaceType + lVar13) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar6 = pIVar8->vtable + *(int *)((long)&pIVar1->offset + lVar13);
          goto label_0576df63;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_0576df63:
    bVar4 = (*pVVar6->methodPtr)(pIVar5,pVVar6->method);
    pIVar5 = local_60;
    if (!bVar4) {
      pIVar5 = il2cpp_vm_Object_IsInst(local_60,(Il2CppClass *)TypeInfo_System_IDisposable);
      if (pIVar5 == (Il2CppObject *)0x0) {
        return;
      }
      pIVar8 = pIVar5->klass;
      uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
      local_50 = pIVar5;
      if (uVar12 == 0) goto label_0576e0ef;
      pIVar1 = (pIVar8->_1).interfaceOffsets;
      lVar13 = 0;
      break;
    }
    if (local_60 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar8 = local_60->klass;
    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar1 = (pIVar8->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar1->interfaceType + lVar13) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar6 = pIVar8->vtable + (*(int *)((long)&pIVar1->offset + lVar13) + 1);
          goto label_0576dff7;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_0576dff7:
    pIVar5 = (*pVVar6->methodPtr)(pIVar5,pVVar6->method);
    if (pIVar5 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pIVar5->klass->_1).element_class != (TypeInfo_System_Collections_DictionaryEntry->_1).element_class)
    {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar5);
    }
    puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
    pIVar5 = (Il2CppObject *)puVar7[1];
    if (((bVar14 ^ 1) & pIVar5 == (Il2CppObject *)0x0) != 0) {
      pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      pSVar9 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
      pSVar10 = il2cpp_codegen_get_runtime_metadata(&"Can't serialize null in Dictionary with specific value-type.");
      System_Exception___ctor_54fa440(pSVar9,pSVar10,(MethodInfo *)0x0);
      pMVar11 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements);
      il2cpp_codegen_raise_exception((Il2CppObject *)pSVar9,pMVar11);
    }
    if (((Il2CppObject *)*puVar7 == (Il2CppObject *)0x0 & (bVar2 ^ 1)) == 1) {
      pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      pSVar9 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
      pSVar10 = il2cpp_codegen_get_runtime_metadata(&"Can't serialize null in Dictionary with specific key-type.");
      System_Exception___ctor_54fa440(pSVar9,pSVar10,(MethodInfo *)0x0);
      pMVar11 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements);
      il2cpp_codegen_raise_exception((Il2CppObject *)pSVar9,pMVar11);
    }
    (*(__this->klass->vtable)._6_Serialize.methodPtr)
              (__this,writer,(Il2CppObject *)*puVar7,local_54._0_1_,
               (__this->klass->vtable)._6_Serialize.method);
    (*(__this->klass->vtable)._6_Serialize.methodPtr)
              (__this,writer,pIVar5,local_58._0_1_,(__this->klass->vtable)._6_Serialize.method);
  } while( true );
  while (lVar13 = lVar13 + 0x10, uVar12 * 0x10 != lVar13) {
    if (*(System_IDisposable_c **)((long)&pIVar1->interfaceType + lVar13) == TypeInfo_System_IDisposable) {
      pVVar6 = pIVar8->vtable + *(int *)((long)&pIVar1->offset + lVar13);
      goto label_0576e10d;
    }
  }
label_0576e0ef:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar5,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0576e10d:
  (*pVVar6->methodPtr)(pIVar5,pVVar6->method);
  return;
}


// ExitGames.Client.Photon.Protocol16$$Deserialize
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol16__Deserialize (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, uint8_t type, int32_t flags, const MethodInfo* method);
// 0x576e320

Il2CppObject *
ExitGames_Client_Photon_Protocol16__Deserialize
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          uint8_t type,int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  int16_t iVar2;
  int32_t iVar3;
  Il2CppClass *pIVar4;
  System_String_array *pSVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_Byte_array *pSVar8;
  System_Exception_o *__this_00;
  MethodInfo *pMVar9;
  System_Int32_array *pSVar10;
  ExitGames_Client_Photon_OperationResponse_o *pEVar11;
  ExitGames_Client_Photon_EventData_o *pEVar12;
  ExitGames_Client_Photon_Hashtable_o *pEVar13;
  System_Object_array *pSVar14;
  undefined4 in_register_0000000c;
  _func_2978 *vtableDispatch;
  float fVar15;
  double local_28;
  uint8_t local_19;
  
  pMVar9 = (MethodInfo *)CONCAT44(in_register_0000000c,flags);
  local_19 = type;
  if (type < 0x2b) {
    if (type == 0) {
      return (Il2CppObject *)0x0;
    }
    if (type == 0x2a) {
      return (Il2CppObject *)0x0;
    }
switchD_0576e50d_caseD_45:
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
    pSVar5 = (System_String_array *)SZArrayNew(pIVar4,8);
    NullCheck(pSVar5);
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&"Deserialize(): ");
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,0,pIVar6);
    pSVar7 = System_Byte__ToString(&local_19,(MethodInfo *)0x0);
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,1,(Il2CppObject *)pSVar7);
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&" pos: ");
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,2,pIVar6);
    NullCheck(din);
    local_28._0_4_ = ExitGames_Client_Photon_StreamBuffer__get_Position(din,(MethodInfo *)0x0);
    pSVar7 = System_Int32__ToString((int32_t *)&local_28,(MethodInfo *)0x0);
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,3,(Il2CppObject *)pSVar7);
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&" bytes: ");
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,4,pIVar6);
    NullCheck(din);
    iVar3 = ExitGames_Client_Photon_StreamBuffer__get_Length(din,(MethodInfo *)0x0);
    local_28 = (double)CONCAT44(local_28._4_4_,iVar3);
    pSVar7 = System_Int32__ToString((int32_t *)&local_28,(MethodInfo *)0x0);
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,5,(Il2CppObject *)pSVar7);
    pIVar6 = il2cpp_codegen_get_runtime_metadata(&". ");
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,6,pIVar6);
    NullCheck(din);
    pSVar8 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(din,(MethodInfo *)0x0);
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_runtime_class_init_inline(pIVar4);
    pSVar7 = ExitGames_Client_Photon_SupportClass__ByteArrayToString(pSVar8,-1,(MethodInfo *)0x0);
    il2cpp_codegen_array_set_ref((System_Array_o *)pSVar5,7,(Il2CppObject *)pSVar7);
    pSVar7 = System_String__Concat_5302910(pSVar5,(MethodInfo *)0x0);
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar4);
    System_Exception___ctor_54fa440(__this_00,pSVar7,(MethodInfo *)0x0);
    pMVar9 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_Deserialize);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar9);
  }
  switch(type) {
  case 0x44:
    pIVar6 = (Il2CppObject *)
             ExitGames_Client_Photon_Protocol16__DeserializeDictionary
                       (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return pIVar6;
  default:
    goto switchD_0576e50d_caseD_45;
  case 0x61:
    pSVar5 = ExitGames_Client_Photon_Protocol16__DeserializeStringArray
                       (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return &pSVar5->obj;
  case 0x62:
    uVar1 = (*(__this->klass->vtable)._15_DeserializeByte.methodPtr)
                      (__this,din,(__this->klass->vtable)._15_DeserializeByte.method);
    local_28 = (double)CONCAT71(local_28._1_7_,uVar1);
    pIVar4 = g_data_075566e0;
    break;
  case 99:
    if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
      pIVar6 = ExitGames_Client_Photon_Protocol16__DeserializeCustom(__this,din,uVar1,(int32_t)pMVar9,method);
      return pIVar6;
    }
label_0576e74b:
    ThrowNullReferenceException();
  case 100:
    local_28 = ExitGames_Client_Photon_Protocol16__DeserializeDouble
                         (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    pIVar4 = g_data_07556748;
    break;
  case 0x65:
    pEVar12 = (*(__this->klass->vtable)._16_DeserializeEventData.methodPtr)
                        (__this,din,(ExitGames_Client_Photon_EventData_o *)0x0,0,
                         (__this->klass->vtable)._16_DeserializeEventData.method);
    return (Il2CppObject *)pEVar12;
  case 0x66:
    fVar15 = ExitGames_Client_Photon_Protocol16__DeserializeFloat
                       (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    local_28 = (double)CONCAT44(local_28._4_4_,fVar15);
    pIVar4 = g_data_07556740;
    break;
  case 0x68:
    pEVar13 = ExitGames_Client_Photon_Protocol16__DeserializeHashTable
                        (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return (Il2CppObject *)pEVar13;
  case 0x69:
    iVar3 = ExitGames_Client_Photon_Protocol16__DeserializeInteger
                      (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    local_28 = (double)CONCAT44(local_28._4_4_,iVar3);
    pIVar4 = g_data_07556710;
    break;
  case 0x6b:
    iVar2 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                      (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
    local_28 = (double)CONCAT62(local_28._2_6_,iVar2);
    pIVar4 = g_data_07556700;
    break;
  case 0x6c:
    local_28 = (double)ExitGames_Client_Photon_Protocol16__DeserializeLong
                                 (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    pIVar4 = g_data_07556730;
    break;
  case 0x6e:
    pSVar10 = ExitGames_Client_Photon_Protocol16__DeserializeIntArray(__this,din,-1,pMVar9);
    return &pSVar10->obj;
  case 0x6f:
    if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576e74b;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    local_28 = (double)CONCAT71(local_28._1_7_,uVar1 != 0);
    pIVar4 = g_data_075566f0;
    break;
  case 0x70:
    vtableDispatch = (__this->klass->vtable)._18_DeserializeOperationResponse.methodPtr;
    pMVar9 = (__this->klass->vtable)._18_DeserializeOperationResponse.method;
    goto label_0576e5f0;
  case 0x71:
    vtableDispatch = (_func_2978 *)(__this->klass->vtable)._17_DeserializeOperationRequest.methodPtr;
    pMVar9 = (__this->klass->vtable)._17_DeserializeOperationRequest.method;
label_0576e5f0:
    pEVar11 = (*vtableDispatch)(__this,din,flags,pMVar9);
    return (Il2CppObject *)pEVar11;
  case 0x73:
    pSVar7 = ExitGames_Client_Photon_Protocol16__DeserializeString
                       (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return (Il2CppObject *)pSVar7;
  case 0x78:
    pSVar8 = ExitGames_Client_Photon_Protocol16__DeserializeByteArray(__this,din,-1,pMVar9);
    return &pSVar8->obj;
  case 0x79:
    pIVar6 = (Il2CppObject *)
             ExitGames_Client_Photon_Protocol16__DeserializeArray
                       (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return pIVar6;
  case 0x7a:
    pSVar14 = ExitGames_Client_Photon_Protocol16__DeserializeObjectArray
                        (__this,din,(MethodInfo *)&switchD_0576e50d::switchdataD_010a43f0);
    return &pSVar14->obj;
  }
  pIVar6 = il2cpp_vm_Object_Box(pIVar4,&local_28);
  return pIVar6;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeByte
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol16__DeserializeByte (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576fe90

uint8_t ExitGames_Client_Photon_Protocol16__DeserializeByte
                  (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  uint8_t uVar1;
  
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  return uVar1;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeBoolean
// il2cpp: bool ExitGames_Client_Photon_Protocol16__DeserializeBoolean (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576f1e0

bool ExitGames_Client_Photon_Protocol16__DeserializeBoolean
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
               MethodInfo *method)

{
  uint8_t uVar1;
  
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  return uVar1 != 0;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeShort
// il2cpp: int16_t ExitGames_Client_Photon_Protocol16__DeserializeShort (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576feb0
// eh: try 0x576fee7..0x576ff64 -> pad 0x576ff6e (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576ff86..0x576ff8b -> pad 0x576ff96 cleanup
// eh: try 0x576ff99..0x576ffa3 -> pad 0x576ffab catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576ff48: mov rdi, rbx
// asm:   0x576ff4b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576ff64: jmp 0x576ff6e
// asm:   0x576ff66: jmp 0x576ff6e
// asm:   0x576ff68: jmp 0x576ff6e
// asm:   0x576ff6a: jmp 0x576ff6e
// asm:   0x576ff6c: jmp 0x576ff6e
// asm:   0x576ff6e: mov rbx, rax
// asm:   0x576ff71: cmp edx, 1
// asm:   0x576ff74: jne 0x576ff99
// asm:   0x576ff76: mov rdi, rbx
// asm:   0x576ff79: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576ff7e: mov rbx, qword ptr [rax]
// asm:   0x576ff81: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576ff86: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576ff8b: xor ebp, ebp
// asm:   0x576ff8d: cmp byte ptr [rsp + 7], 0
// asm:   0x576ff92: jne 0x576ff2e
// asm:   0x576ff94: jmp 0x576ff3a
// asm:   0x576ff96: mov rbx, rax
// asm:   0x576ff99: lea rdi, [rsp + 0x10]
// asm:   0x576ff9e: call 0x2fc9640  ; il2cpp_runtime_helper_02fc9640()
// asm:   0x576ffa3: mov rdi, rbx
// asm:   0x576ffa6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576ffab: mov rdi, rax
// asm:   0x576ffae: call 0x2ab61e0  ; __clang_call_terminate()

int16_t ExitGames_Client_Photon_Protocol16__DeserializeShort
                  (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  System_Byte_array *buffer;
  bool bStack_31;
  System_Byte_array *pSStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  System_Byte_array **ppSStack_18;
  
  pSStack_30 = (__this->fields).memShort;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppSStack_18 = &pSStack_30;
  System_Threading_Monitor__Enter_552d580(&pSStack_30->obj,pbStack_20,(MethodInfo *)0x0);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).memShort;
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,2,(MethodInfo *)0x0);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (int)buffer->max_length;
  if (iVar2 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (iVar2 == 0) {
    ThrowIndexOutOfRangeException();
  }
  uVar1 = *(ushort *)buffer->m_Items;
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit(&pSStack_30->obj,(MethodInfo *)0x0);
  }
  return uVar1 << 8 | uVar1 >> 8;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeInteger
// il2cpp: int32_t ExitGames_Client_Photon_Protocol16__DeserializeInteger (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576e750
// eh: try 0x576e787..0x576e82f -> pad 0x576e83d (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576e857..0x576e85c -> pad 0x576e85e cleanup
// eh: try 0x576e861..0x576e86b -> pad 0x576e873 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576e809: mov rdi, rbx
// asm:   0x576e80c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576e82f: jmp 0x576e83d
// asm:   0x576e831: jmp 0x576e83d
// asm:   0x576e833: jmp 0x576e83d
// asm:   0x576e835: jmp 0x576e83d
// asm:   0x576e837: jmp 0x576e83d
// asm:   0x576e839: jmp 0x576e83d
// asm:   0x576e83b: jmp 0x576e83d
// asm:   0x576e83d: mov rbx, rax
// asm:   0x576e840: cmp edx, 1
// asm:   0x576e843: jne 0x576e861
// asm:   0x576e845: mov rdi, rbx
// asm:   0x576e848: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576e84d: mov rbx, qword ptr [rax]
// asm:   0x576e850: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576e855: xor ebp, ebp
// asm:   0x576e857: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576e85c: jmp 0x576e7e8
// asm:   0x576e85e: mov rbx, rax
// asm:   0x576e861: lea rdi, [rsp + 0x10]
// asm:   0x576e866: call 0x2fc9670  ; il2cpp_runtime_helper_02fc9670()
// asm:   0x576e86b: mov rdi, rbx
// asm:   0x576e86e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576e873: mov rdi, rax
// asm:   0x576e876: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_Protocol16__DeserializeInteger
                  (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  System_Byte_array *buffer;
  bool local_31;
  System_Byte_array *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Byte_array **local_18;
  
  local_30 = (__this->fields).memInteger;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580(&local_30->obj,local_20,(MethodInfo *)0x0);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).memInteger;
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,4,(MethodInfo *)0x0);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (uint)buffer->max_length;
  if (uVar5 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 3) {
    ThrowIndexOutOfRangeException();
  }
  bVar1 = buffer->m_Items[0];
  bVar2 = buffer->m_Items[1];
  bVar3 = buffer->m_Items[2];
  bVar4 = buffer->m_Items[3];
  if (local_31 != false) {
    System_Threading_Monitor__Exit(&local_30->obj,(MethodInfo *)0x0);
  }
  return (uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar4;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeLong
// il2cpp: int64_t ExitGames_Client_Photon_Protocol16__DeserializeLong (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576f200
// eh: try 0x576f238..0x576f366 -> pad 0x576f37c (+11 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576f394..0x576f399 -> pad 0x576f3ac cleanup
// eh: try 0x576f3af..0x576f3b9 -> pad 0x576f3c1 catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576f32c: mov rdi, rbx
// asm:   0x576f32f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576f366: jmp 0x576f37c
// asm:   0x576f368: jmp 0x576f37c
// asm:   0x576f36a: jmp 0x576f37c
// asm:   0x576f36c: jmp 0x576f37c
// asm:   0x576f36e: jmp 0x576f37c
// asm:   0x576f370: jmp 0x576f37c
// asm:   0x576f372: jmp 0x576f37c
// asm:   0x576f374: jmp 0x576f37c
// asm:   0x576f376: jmp 0x576f37c
// asm:   0x576f378: jmp 0x576f37c
// asm:   0x576f37a: jmp 0x576f37c
// asm:   0x576f37c: mov rbx, rax
// asm:   0x576f37f: cmp edx, 1
// asm:   0x576f382: jne 0x576f3af
// asm:   0x576f384: mov rdi, rbx
// asm:   0x576f387: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576f38c: mov rbx, qword ptr [rax]
// asm:   0x576f38f: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576f394: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576f399: xor r14d, r14d
// asm:   0x576f39c: cmp byte ptr [rsp + 7], 0
// asm:   0x576f3a1: jne 0x576f310
// asm:   0x576f3a7: jmp 0x576f31c
// asm:   0x576f3ac: mov rbx, rax
// asm:   0x576f3af: lea rdi, [rsp + 0x10]
// asm:   0x576f3b4: call 0x2fc96a0  ; il2cpp_runtime_helper_02fc96a0()
// asm:   0x576f3b9: mov rdi, rbx
// asm:   0x576f3bc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576f3c1: mov rdi, rax
// asm:   0x576f3c4: call 0x2ab61e0  ; __clang_call_terminate()

int64_t ExitGames_Client_Photon_Protocol16__DeserializeLong
                  (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  System_Byte_array *buffer;
  bool local_31;
  System_Byte_array *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Byte_array **local_18;
  
  local_30 = (__this->fields).memLong;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580(&local_30->obj,local_20,(MethodInfo *)0x0);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).memLong;
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,8,(MethodInfo *)0x0);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar9 = (uint)buffer->max_length;
  if (uVar9 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 < 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 == 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 < 5) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 == 5) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 < 7) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar9 == 7) {
    ThrowIndexOutOfRangeException();
  }
  bVar1 = buffer->m_Items[0];
  bVar2 = buffer->m_Items[1];
  bVar3 = buffer->m_Items[2];
  bVar4 = buffer->m_Items[3];
  bVar5 = buffer->m_Items[4];
  bVar6 = buffer->m_Items[5];
  bVar7 = buffer->m_Items[6];
  bVar8 = buffer->m_Items[7];
  if (local_31 != false) {
    System_Threading_Monitor__Exit(&local_30->obj,(MethodInfo *)0x0);
  }
  return (ulong)bVar7 << 8 |
         (ulong)bVar6 << 0x10 |
         (ulong)bVar5 << 0x18 |
         (ulong)bVar4 << 0x20 | (ulong)bVar3 << 0x28 | (ulong)bVar2 << 0x30 | (ulong)bVar1 << 0x38 |
         (ulong)bVar8;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeFloat
// il2cpp: float ExitGames_Client_Photon_Protocol16__DeserializeFloat (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576f3d0
// eh: try 0x576f408..0x576f4b6 -> pad 0x576f4c4 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576f4dc..0x576f4e4 -> pad 0x576f4e6 cleanup
// eh: try 0x576f4e9..0x576f4f3 -> pad 0x576f4fb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576f495: mov rdi, r14
// asm:   0x576f498: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576f4b6: jmp 0x576f4c4
// asm:   0x576f4b8: jmp 0x576f4c4
// asm:   0x576f4ba: jmp 0x576f4c4
// asm:   0x576f4bc: jmp 0x576f4c4
// asm:   0x576f4be: jmp 0x576f4c4
// asm:   0x576f4c0: jmp 0x576f4c4
// asm:   0x576f4c2: jmp 0x576f4c4
// asm:   0x576f4c4: mov rbx, rax
// asm:   0x576f4c7: cmp edx, 1
// asm:   0x576f4ca: jne 0x576f4e9
// asm:   0x576f4cc: mov rdi, rbx
// asm:   0x576f4cf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576f4d4: mov r14, qword ptr [rax]
// asm:   0x576f4d7: mov qword ptr [rsp + 0x10], r14
// asm:   0x576f4dc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576f4e1: xorps xmm0, xmm0
// asm:   0x576f4e4: jmp 0x576f469
// asm:   0x576f4e6: mov rbx, rax
// asm:   0x576f4e9: lea rdi, [rsp + 0x10]
// asm:   0x576f4ee: call 0x2fc96d0  ; il2cpp_runtime_helper_02fc96d0()
// asm:   0x576f4f3: mov rdi, rbx
// asm:   0x576f4f6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576f4fb: mov rdi, rax
// asm:   0x576f4fe: call 0x2ab61e0  ; __clang_call_terminate()

float ExitGames_Client_Photon_Protocol16__DeserializeFloat
                (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                MethodInfo *method)

{
  uint8_t *puVar1;
  uint8_t uVar2;
  uint uVar3;
  System_Byte_array *buffer;
  bool local_35;
  float local_34;
  System_Byte_array *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Byte_array **local_18;
  
  local_30 = (__this->fields).memFloat;
  local_35 = false;
  local_28 = 0;
  local_20 = &local_35;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580(&local_30->obj,local_20,(MethodInfo *)0x0);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).memFloat;
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,4,(MethodInfo *)0x0);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = (uint)buffer->max_length;
  if (uVar3 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar3 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar3 < 4) {
    ThrowIndexOutOfRangeException();
  }
  uVar2 = buffer->m_Items[0];
  buffer->m_Items[0] = buffer->m_Items[3];
  puVar1 = buffer->m_Items + 1;
  *(ushort *)puVar1 = *(ushort *)puVar1 << 8 | *(ushort *)puVar1 >> 8;
  buffer->m_Items[3] = uVar2;
  local_34 = System_BitConverter__ToSingle(buffer,0,(MethodInfo *)0x0);
  if (local_35 != false) {
    System_Threading_Monitor__Exit(&local_30->obj,(MethodInfo *)0x0);
  }
  return local_34;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeDouble
// il2cpp: double ExitGames_Client_Photon_Protocol16__DeserializeDouble (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576f510
// eh: try 0x576f548..0x576f647 -> pad 0x576f659 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576f671..0x576f67a -> pad 0x576f67f cleanup
// eh: try 0x576f682..0x576f68c -> pad 0x576f694 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576f61c: mov rdi, r14
// asm:   0x576f61f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576f647: jmp 0x576f659
// asm:   0x576f649: jmp 0x576f659
// asm:   0x576f64b: jmp 0x576f659
// asm:   0x576f64d: jmp 0x576f659
// asm:   0x576f64f: jmp 0x576f659
// asm:   0x576f651: jmp 0x576f659
// asm:   0x576f653: jmp 0x576f659
// asm:   0x576f655: jmp 0x576f659
// asm:   0x576f657: jmp 0x576f659
// asm:   0x576f659: mov rbx, rax
// asm:   0x576f65c: cmp edx, 1
// asm:   0x576f65f: jne 0x576f682
// asm:   0x576f661: mov rdi, rbx
// asm:   0x576f664: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576f669: mov r14, qword ptr [rax]
// asm:   0x576f66c: mov qword ptr [rsp + 0x20], r14
// asm:   0x576f671: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576f676: pxor xmm0, xmm0
// asm:   0x576f67a: jmp 0x576f5f0
// asm:   0x576f67f: mov rbx, rax
// asm:   0x576f682: lea rdi, [rsp + 0x20]
// asm:   0x576f687: call 0x2fc9700  ; il2cpp_runtime_helper_02fc9700()
// asm:   0x576f68c: mov rdi, rbx
// asm:   0x576f68f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576f694: mov rdi, rax
// asm:   0x576f697: call 0x2ab61e0  ; __clang_call_terminate()

double ExitGames_Client_Photon_Protocol16__DeserializeDouble
                 (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                 MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint uVar5;
  undefined4 uVar6;
  System_Byte_array *buffer;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined1 auVar11 [16];
  bool local_39;
  System_Byte_array *local_38;
  double local_30;
  undefined8 local_28;
  bool *local_20;
  System_Byte_array **local_18;
  
  local_38 = (__this->fields).memDouble;
  local_39 = false;
  local_28 = 0;
  local_20 = &local_39;
  local_18 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_20,(MethodInfo *)0x0);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = (__this->fields).memDouble;
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,8,(MethodInfo *)0x0);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (uint)buffer->max_length;
  if (uVar5 == 0) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 1) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 == 3) {
    ThrowIndexOutOfRangeException();
  }
  if (uVar5 < 8) {
    ThrowIndexOutOfRangeException();
  }
  uVar1 = buffer->m_Items[0];
  uVar2 = buffer->m_Items[1];
  uVar3 = buffer->m_Items[2];
  uVar4 = buffer->m_Items[3];
  uVar6 = *(undefined4 *)(buffer->m_Items + 4);
  auVar11._8_8_ = 0;
  auVar11._0_8_ =
       (ulong)CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >>
                                                                                            0x18) << 0x30) >>
                                                                             0x28),
                                                                      CONCAT14((char)((uint)uVar6 >> 0x10),
                                                                               uVar6)) >> 0x20),uVar6) >> 0x18
                                            ),CONCAT12((char)((uint)uVar6 >> 8),(short)uVar6)) >> 0x10),
                       (short)uVar6) & 0xffffffff00ff00ff;
  auVar11 = pshuflw(auVar11,auVar11,0x1b);
  sVar7 = auVar11._0_2_;
  sVar8 = auVar11._2_2_;
  sVar9 = auVar11._4_2_;
  sVar10 = auVar11._6_2_;
  *(uint *)buffer->m_Items =
       CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar11[6] - (0xff < sVar10),
                CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar11[4] - (0xff < sVar9),
                         CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar11[2] - (0xff < sVar8),
                                  (0 < sVar7) * (sVar7 < 0x100) * auVar11[0] - (0xff < sVar7))));
  buffer->m_Items[4] = uVar4;
  buffer->m_Items[5] = uVar3;
  buffer->m_Items[6] = uVar2;
  buffer->m_Items[7] = uVar1;
  local_30 = System_BitConverter__ToDouble(buffer,0,(MethodInfo *)0x0);
  if (local_39 != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  return local_30;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeString
// il2cpp: System_String_o* ExitGames_Client_Photon_Protocol16__DeserializeString (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576e880

System_String_o *
ExitGames_Client_Photon_Protocol16__DeserializeString
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  System_Text_Encoding_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *str0;
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  uint length;
  ushort local_1e;
  int32_t local_1c;
  
  local_1e = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                       (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  if (local_1e == 0) {
    return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  if ((short)local_1e < 0) {
    pSVar3 = System_Int16__ToString((int16_t *)&local_1e,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"Received string type with unsupported length: ");
    pSVar3 = System_String__Concat_52f0320(str0,pSVar3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
    System_NotSupportedException___ctor_54b5310(__this_00,pSVar3,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeString)
    ;
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  local_1c = 0;
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    length = (uint)local_1e;
    pSVar1 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(din,length,&local_1c,(MethodInfo *)0x0)
    ;
    pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if (pSVar2 != (System_Text_Encoding_o *)0x0) {
      pSVar3 = (*(pSVar2->klass->vtable)._36_GetString.methodPtr)
                         (pSVar2,pSVar1,local_1c,length,(pSVar2->klass->vtable)._36_GetString.method);
      return pSVar3;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeArray
// il2cpp: System_Array_o* ExitGames_Client_Photon_Protocol16__DeserializeArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576f6a0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576f79e: nop 
// asm:   0x576f7d4: jmp 0x576fbb4

System_Array_o *
ExitGames_Client_Photon_Protocol16__DeserializeArray
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  void *pvVar1;
  Il2CppType *handle;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar2;
  uint8_t uVar3;
  bool bVar4;
  int16_t size;
  ushort uVar5;
  int32_t iVar6;
  uint32_t uVar7;
  System_Type_o *pSVar8;
  System_Byte_array *pSVar9;
  Il2CppObject *pIVar10;
  System_Int32_array *pSVar11;
  System_Byte_array *buffer;
  System_Array_o *__this_01;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *pIVar14;
  System_Exception_o *__this_02;
  MethodInfo *pMVar15;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_05;
  int32_t iVar16;
  ExitGames_Client_Photon_Protocol16_o *__this_03;
  MethodInfo *in_R8;
  int index;
  uint8_t local_69;
  ExitGames_Client_Photon_StreamBuffer_o *local_68;
  ushort local_5a;
  Il2CppObject *local_58;
  System_Array_o *local_50;
  System_Byte_array *local_48;
  int local_3c;
  ExitGames_Client_Photon_Protocol16_o *local_38;
  
  if (Il2CppMethodInitialized_07544987 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544987 = '\x01';
  }
  local_58 = (Il2CppObject *)0x0;
  size = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                   (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0576fbc6;
  __this_03 = (ExitGames_Client_Photon_Protocol16_o *)din;
  uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  handle = TypeRef_byte_array;
  local_38 = __this;
  switch(uVar3) {
  case 0x44:
    local_48 = (System_Byte_array *)0x0;
    ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray
              (__this,din,size,(System_Array_o **)&local_48,in_R8);
    pSVar9 = local_48;
    break;
  default:
    pSVar8 = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(__this_03,uVar3,method_00);
    pSVar9 = (System_Byte_array *)System_Array__CreateInstance_54e6e50(pSVar8,(int)size,(MethodInfo *)0x0);
    if (0 < size) {
      if (pSVar9 == (System_Byte_array *)0x0) {
        (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                  (__this,din,uVar3,0,(__this->klass->vtable)._13_Deserialize.method);
        ThrowNullReferenceException();
      }
      iVar16 = 0;
      do {
        pIVar10 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                            (__this,din,uVar3,0,(__this->klass->vtable)._13_Deserialize.method);
        System_Array__SetValue_54e2ae0((System_Array_o *)pSVar9,pIVar10,iVar16,(MethodInfo *)0x0);
        iVar16 = (int32_t)(short)((short)iVar16 + 1);
      } while (iVar16 < size);
    }
    break;
  case 0x62:
    pMVar15 = method_00;
    if (Il2CppMethodInitialized_07544988 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
      Il2CppMethodInitialized_07544988 = '\x01';
      pMVar15 = extraout_RDX;
    }
    if (size == -1) {
      uVar7 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(__this,din,pMVar15);
    }
    else {
      uVar7 = (uint32_t)size;
    }
    pSVar9 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar7);
    ExitGames_Client_Photon_StreamBuffer__Read(din,pSVar9,0,uVar7,(MethodInfo *)0x0);
    break;
  case 99:
    uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    local_69 = uVar3;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
    if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this_00,uVar3,&local_58,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
      if (bVar4) {
        local_68 = din;
        if (local_58 == (Il2CppObject *)0x0) goto label_0576fbc6;
        local_3c = (int)size;
        index = 0;
        local_50 = System_Array__CreateInstance_54e6e50(local_58[1].monitor,local_3c,(MethodInfo *)0x0);
        if (size < 1) {
          return local_50;
        }
        while( true ) {
          uVar5 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                            (__this,local_68,(__this->klass->vtable)._14_DeserializeShort.method);
          local_5a = uVar5;
          if ((short)uVar5 < 0) break;
          if (local_58 == (Il2CppObject *)0x0) goto label_0576fbc6;
          if (local_58[3].monitor == (void *)0x0) {
            pSVar9 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,(uint)uVar5);
            ExitGames_Client_Photon_StreamBuffer__Read(local_68,pSVar9,0,(uint)uVar5,(MethodInfo *)0x0);
            if (((local_58 == (Il2CppObject *)0x0) || (pvVar1 = local_58[2].monitor, pvVar1 == (void *)0x0))
               || (pIVar10 = (Il2CppObject *)
                             (**(code **)((long)pvVar1 + 0x18))
                                       (*(undefined8 *)((long)pvVar1 + 0x40),pSVar9,
                                        *(undefined8 *)((long)pvVar1 + 0x28)),
                  local_50 == (System_Array_o *)0x0)) goto label_0576fbc6;
          }
          else {
            iVar16 = ExitGames_Client_Photon_StreamBuffer__get_Position(local_68,(MethodInfo *)0x0);
            pEVar2 = local_68;
            if ((local_58 == (Il2CppObject *)0x0) || (pvVar1 = local_58[3].monitor, pvVar1 == (void *)0x0))
            goto label_0576fbc6;
            pIVar10 = (Il2CppObject *)
                      (**(code **)((long)pvVar1 + 0x18))
                                (*(undefined8 *)((long)pvVar1 + 0x40),local_68,(int)(short)uVar5,
                                 *(undefined8 *)((long)pvVar1 + 0x28));
            iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(pEVar2,(MethodInfo *)0x0);
            if (iVar6 - iVar16 != (uint)uVar5) {
              ExitGames_Client_Photon_StreamBuffer__set_Position
                        (local_68,iVar16 + (uint)uVar5,(MethodInfo *)0x0);
            }
            __this = local_38;
            if (local_50 == (System_Array_o *)0x0) goto label_0576fbc6;
          }
          System_Array__SetValue_54e2ae0(local_50,pIVar10,index,(MethodInfo *)0x0);
          index = index + 1;
          if (local_3c == index) {
            return local_50;
          }
        }
        pSVar12 = System_Int16__ToString((int16_t *)&local_5a,(MethodInfo *)0x0);
        pEVar2 = local_68;
        NullCheck(local_68);
        iVar16 = ExitGames_Client_Photon_StreamBuffer__get_Position(pEVar2,(MethodInfo *)0x0);
        local_48 = (System_Byte_array *)CONCAT44(local_48._4_4_,iVar16);
        pSVar13 = System_Int32__ToString((int32_t *)&local_48,(MethodInfo *)0x0);
        str0 = il2cpp_codegen_get_runtime_metadata(&"DeserializeArray read negative objLength value: ");
        str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
        pSVar12 = System_String__Concat_5302810(str0,pSVar12,str2,pSVar13,(MethodInfo *)0x0);
        pIVar14 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
        __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar14);
        ExitGames_Client_Photon_InvalidDataException___ctor
                  ((ExitGames_Client_Photon_InvalidDataException_o *)__this_02,pSVar12,method_01);
      }
      else {
        pSVar12 = System_Byte__ToString(&local_69,(MethodInfo *)0x0);
        pSVar13 = il2cpp_codegen_get_runtime_metadata(&"Cannot find deserializer for custom type: ");
        pSVar12 = System_String__Concat_52f0320(pSVar13,pSVar12,(MethodInfo *)0x0);
        pIVar14 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
        __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar14);
        System_Exception___ctor_54fa440(__this_02,pSVar12,(MethodInfo *)0x0);
      }
      pMVar15 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeArray);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar15);
    }
    goto label_0576fbc6;
  case 0x69:
    pSVar11 = ExitGames_Client_Photon_Protocol16__DeserializeIntArray
                        (__this,din,(int)size,(MethodInfo *)&switchD_0576f747::switchdataD_010a44cc);
    return (System_Array_o *)pSVar11;
  case 0x78:
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar8 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    local_68 = (ExitGames_Client_Photon_StreamBuffer_o *)CONCAT44(local_68._4_4_,(int)size);
    pSVar9 = (System_Byte_array *)System_Array__CreateInstance_54e6e50(pSVar8,(int)size,(MethodInfo *)0x0);
    if (0 < size) {
      if (pSVar9 == (System_Byte_array *)0x0) {
        pMVar15 = extraout_RDX_00;
        if (Il2CppMethodInitialized_07544988 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
          Il2CppMethodInitialized_07544988 = '\x01';
          pMVar15 = extraout_RDX_05;
        }
        uVar7 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(local_38,din,pMVar15);
        pSVar9 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar7);
        ExitGames_Client_Photon_StreamBuffer__Read(din,pSVar9,0,uVar7,(MethodInfo *)0x0);
        ThrowNullReferenceException();
      }
      iVar16 = 0;
      pMVar15 = extraout_RDX_00;
      do {
        if (Il2CppMethodInitialized_07544988 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
          Il2CppMethodInitialized_07544988 = '\x01';
          pMVar15 = extraout_RDX_02;
        }
        uVar7 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(__this,din,pMVar15);
        buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar7);
        ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,uVar7,(MethodInfo *)0x0);
        System_Array__SetValue_54e2ae0
                  ((System_Array_o *)pSVar9,(Il2CppObject *)buffer,iVar16,(MethodInfo *)0x0);
        iVar16 = (int32_t)(short)((short)iVar16 + 1);
        pMVar15 = extraout_RDX_01;
      } while (iVar16 < (int)local_68);
    }
    break;
  case 0x79:
    pIVar10 = (Il2CppObject *)ExitGames_Client_Photon_Protocol16__DeserializeArray(__this,din,method_00);
    if (pIVar10 != (Il2CppObject *)0x0) {
      pSVar8 = System_Object__GetType(pIVar10,(MethodInfo *)0x0);
      __this_01 = System_Array__CreateInstance_54e6e50(pSVar8,(int)size,(MethodInfo *)0x0);
      if (__this_01 != (System_Array_o *)0x0) {
        System_Array__SetValue_54e2ae0(__this_01,pIVar10,0,(MethodInfo *)0x0);
        if (size < 2) {
          return __this_01;
        }
        iVar16 = 1;
        pMVar15 = extraout_RDX_03;
        do {
          pIVar10 = (Il2CppObject *)ExitGames_Client_Photon_Protocol16__DeserializeArray(__this,din,pMVar15);
          System_Array__SetValue_54e2ae0(__this_01,pIVar10,iVar16,(MethodInfo *)0x0);
          iVar16 = (int32_t)(short)((short)iVar16 + 1);
          pMVar15 = extraout_RDX_04;
        } while (iVar16 < size);
        return __this_01;
      }
    }
label_0576fbc6:
    ThrowNullReferenceException();
  }
  return (System_Array_o *)pSVar9;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeByteArray
// il2cpp: System_Byte_array* ExitGames_Client_Photon_Protocol16__DeserializeByteArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, int32_t size, const MethodInfo* method);
// 0x576ea60

System_Byte_array *
ExitGames_Client_Photon_Protocol16__DeserializeByteArray
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          int32_t size,MethodInfo *method)

{
  System_Byte_array *buffer;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,size);
  if (Il2CppMethodInitialized_07544988 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544988 = '\x01';
    method_00 = extraout_RDX;
  }
  if (size == -1) {
    size = ExitGames_Client_Photon_Protocol16__DeserializeInteger(__this,din,method_00);
  }
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,size);
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Read(din,buffer,0,size,(MethodInfo *)0x0);
  return buffer;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeIntArray
// il2cpp: System_Int32_array* ExitGames_Client_Photon_Protocol16__DeserializeIntArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, int32_t size, const MethodInfo* method);
// 0x576eae0

System_Int32_array *
ExitGames_Client_Photon_Protocol16__DeserializeIntArray
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          int32_t size,MethodInfo *method)

{
  int32_t iVar1;
  System_Int32_array *pSVar2;
  int32_t extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 in_register_00000014;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar4;
  undefined4 extraout_var_01;
  ulong uVar5;
  
  iVar1 = size;
  if (Il2CppMethodInitialized_07544989 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544989 = '\x01';
    iVar1 = extraout_EDX;
    in_register_00000014 = extraout_var;
  }
  if (size == -1) {
    size = ExitGames_Client_Photon_Protocol16__DeserializeInteger
                     (__this,din,(MethodInfo *)CONCAT44(in_register_00000014,iVar1));
  }
  pSVar2 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,size);
  if (0 < size) {
    if (pSVar2 == (System_Int32_array *)0x0) {
      ExitGames_Client_Photon_Protocol16__DeserializeInteger
                (__this,din,(MethodInfo *)CONCAT44(extraout_var_00,extraout_EDX_00));
      ThrowNullReferenceException();
    }
    uVar5 = 0;
    uVar3 = extraout_EDX_00;
    uVar4 = extraout_var_00;
    do {
      iVar1 = ExitGames_Client_Photon_Protocol16__DeserializeInteger
                        (__this,din,(MethodInfo *)CONCAT44(uVar4,uVar3));
      if ((uint)pSVar2->max_length <= uVar5) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2->m_Items[uVar5] = iVar1;
      uVar5 = uVar5 + 1;
      uVar3 = extraout_EDX_01;
      uVar4 = extraout_var_01;
    } while ((uint)size != uVar5);
  }
  return pSVar2;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeStringArray
// il2cpp: System_String_array* ExitGames_Client_Photon_Protocol16__DeserializeStringArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576e990

System_String_array *
ExitGames_Client_Photon_Protocol16__DeserializeStringArray
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  int16_t iVar1;
  System_String_array *pSVar2;
  System_String_o *pSVar3;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX;
  System_String_o **targetAddress;
  ulong uVar4;
  
  if (Il2CppMethodInitialized_0754498a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_0754498a = '\x01';
  }
  iVar1 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  pSVar2 = (System_String_array *)SZArrayNew(TypeInfo_string_array,(int)iVar1);
  if (0 < iVar1) {
    if (pSVar2 == (System_String_array *)0x0) {
      ExitGames_Client_Photon_Protocol16__DeserializeString(__this,din,method_00);
      ThrowNullReferenceException();
    }
    targetAddress = pSVar2->m_Items;
    uVar4 = 0;
    method_01 = method_00;
    do {
      pSVar3 = ExitGames_Client_Photon_Protocol16__DeserializeString(__this,din,method_01);
      if ((uint)pSVar2->max_length <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      *targetAddress = pSVar3;
      Il2CppCodeGenWriteBarrier(targetAddress);
      uVar4 = uVar4 + 1;
      targetAddress = targetAddress + 1;
      method_01 = extraout_RDX;
    } while ((uint)(int)iVar1 != uVar4);
  }
  return pSVar2;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeObjectArray
// il2cpp: System_Object_array* ExitGames_Client_Photon_Protocol16__DeserializeObjectArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576fd40

System_Object_array *
ExitGames_Client_Photon_Protocol16__DeserializeObjectArray
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  uint8_t uVar1;
  int16_t iVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  ulong uVar6;
  Il2CppObject **targetAddress;
  
  if (Il2CppMethodInitialized_0754498b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_0754498b = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  pSVar3 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,(int)iVar2);
  if (iVar2 < 1) {
    return pSVar3;
  }
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (pSVar3 != (System_Object_array *)0x0) {
      targetAddress = pSVar3->m_Items;
      uVar6 = 0;
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
        pIVar4 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                           (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
        if ((pIVar4 != (Il2CppObject *)0x0) &&
           (pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class),
           pIVar5 == (Il2CppObject *)0x0)) {
          pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
        }
        if ((uint)pSVar3->max_length <= uVar6) {
          ThrowIndexOutOfRangeException();
        }
        *targetAddress = pIVar4;
        Il2CppCodeGenWriteBarrier(targetAddress);
        uVar6 = uVar6 + 1;
        targetAddress = targetAddress + 1;
      } while ((uint)(int)iVar2 != uVar6);
      return pSVar3;
    }
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
              (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol16$$DeserializeHashTable
// il2cpp: ExitGames_Client_Photon_Hashtable_o* ExitGames_Client_Photon_Protocol16__DeserializeHashTable (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576eb90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576ec0c: nop dword ptr [rax]

ExitGames_Client_Photon_Hashtable_o *
ExitGames_Client_Photon_Protocol16__DeserializeHashTable
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  uint8_t uVar1;
  int16_t iVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar3;
  Il2CppObject *value;
  int x;
  
  if (Il2CppMethodInitialized_0754498c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_0754498c = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                    (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
  x = (int)iVar2;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor_564ea40(__this_00,x,(MethodInfo *)0x0);
  if (0 < iVar2) {
    if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576ecea:
      ThrowNullReferenceException();
    }
    if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
        pIVar3 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                           (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                  (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
        if (pIVar3 != (Il2CppObject *)0x0) goto label_0576ecea;
        x = x + -1;
      } while (x != 0);
    }
    else {
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
        pIVar3 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                           (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
        value = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                          (__this,din,uVar1,0,(__this->klass->vtable)._13_Deserialize.method);
        if (pIVar3 != (Il2CppObject *)0x0) {
          ExitGames_Client_Photon_Hashtable__set_Item(__this_00,pIVar3,value,(MethodInfo *)0x0);
        }
        x = x + -1;
      } while (x != 0);
    }
  }
  return __this_00;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeDictionary
// il2cpp: System_Collections_IDictionary_o* ExitGames_Client_Photon_Protocol16__DeserializeDictionary (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x576ecf0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576efc9: nop dword ptr [rax]
// asm:   0x576efdf: jmp 0x576ef00
// asm:   0x576f01e: nop 
// asm:   0x576f08a: jmp 0x576f146
// asm:   0x576f0ac: nop dword ptr [rax]
// asm:   0x576f0fd: jmp 0x576f146

System_Collections_IDictionary_o *
ExitGames_Client_Photon_Protocol16__DeserializeDictionary
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          MethodInfo *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  Il2CppType *handle;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  int16_t iVar5;
  System_Type_o *pSVar6;
  System_Type_o *obj;
  System_Type_o *pSVar7;
  System_Type_array *pSVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *value;
  Il2CppClass *pIVar12;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  ulong uVar13;
  MethodInfo *method_00;
  MethodInfo *method_01;
  ExitGames_Client_Photon_Protocol16_o *__this_01;
  long lVar14;
  System_String_o **metadataPointer;
  int iVar15;
  int iStack_44;
  
  if (Il2CppMethodInitialized_0754498d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    Il2CppMethodInitialized_0754498d = '\x01';
  }
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0576f15a:
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  if ((uVar2 == 0x79) || (uVar2 == 0x44)) {
    pIVar12 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(pIVar12);
    metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary keys.";
  }
  else {
    if ((uVar3 != 0x79) && (uVar3 != 0x44)) {
      __this_01 = __this;
      iVar5 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                        (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
      pSVar6 = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(__this_01,uVar2,method_00);
      obj = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(__this_01,uVar3,method_01);
      handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
      pSVar8 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,2);
      if (pSVar8 == (System_Type_array *)0x0) goto label_0576f15a;
      if ((pSVar6 != (System_Type_o *)0x0) &&
         (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar6,(((pSVar8->obj).klass)->_1).element_class),
         pIVar9 == (Il2CppObject *)0x0)) {
label_0576f1cb:
        pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
      }
      if ((int)pSVar8->max_length != 0) {
        pSVar8->m_Items[0] = pSVar6;
        Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
        if ((obj != (System_Type_o *)0x0) &&
           (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar8->obj).klass)->_1).element_class),
           pIVar9 == (Il2CppObject *)0x0)) goto label_0576f1cb;
        if ((pSVar8->max_length & 0xfffffffe) != 0) {
          pSVar8->m_Items[1] = obj;
          Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
          if (pSVar7 != (System_Type_o *)0x0) {
            pSVar6 = (*(pSVar7->klass->vtable)._128_MakeGenericType.methodPtr)
                               (pSVar7,pSVar8,(pSVar7->klass->vtable)._128_MakeGenericType.method);
            pIVar9 = System_Activator__CreateInstance_54ec050(pSVar6,(MethodInfo *)0x0);
            pIVar9 = il2cpp_vm_Object_IsInst(pIVar9,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
            if (0 < iVar5) {
              iStack_44 = (int)iVar5;
              if (pIVar9 == (Il2CppObject *)0x0) {
                if ((uVar2 == 0x2a) || (uVar2 == 0)) {
                  iVar15 = 1;
                  if (1 < iStack_44) {
                    iVar15 = iStack_44;
                  }
                  do {
                    uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
                    pIVar11 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                        (__this,din,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
                    if ((uVar3 == 0x2a) || (uVar2 = uVar3, uVar3 == 0)) {
                      uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
                    }
                    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                              (__this,din,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
                    if (pIVar11 != (Il2CppObject *)0x0) goto label_0576f15a;
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                }
                else if ((uVar3 == 0) || (uVar3 == 0x2a)) {
                  iVar15 = 1;
                  if (1 < iStack_44) {
                    iVar15 = iStack_44;
                  }
                  do {
                    pIVar11 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                        (__this,din,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
                    uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
                    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                              (__this,din,uVar3,0,(__this->klass->vtable)._13_Deserialize.method);
                    if (pIVar11 != (Il2CppObject *)0x0) goto label_0576f15a;
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                }
                else {
                  do {
                    pIVar11 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                        (__this,din,uVar2,0,(__this->klass->vtable)._13_Deserialize.method);
                    (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                              (__this,din,uVar3,0,(__this->klass->vtable)._13_Deserialize.method);
                    if (pIVar11 != (Il2CppObject *)0x0) goto label_0576f15a;
                    iStack_44 = iStack_44 + -1;
                  } while (iStack_44 != 0);
                }
              }
              else {
                iVar15 = 0;
                do {
                  if ((uVar2 == 0x2a) || (uVar4 = uVar2, uVar2 == 0)) {
                    uVar4 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
                  }
                  pIVar11 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                      (__this,din,uVar4,0,(__this->klass->vtable)._13_Deserialize.method);
                  if ((uVar3 == 0x2a) || (uVar4 = uVar3, uVar3 == 0)) {
                    uVar4 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
                  }
                  value = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                    (__this,din,uVar4,0,(__this->klass->vtable)._13_Deserialize.method);
                  if (pIVar11 != (Il2CppObject *)0x0) {
                    pIVar12 = pIVar9->klass;
                    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
                    if (uVar13 != 0) {
                      pIVar1 = (pIVar12->_1).interfaceOffsets;
                      lVar14 = 0;
                      do {
                        if (*(System_Collections_IDictionary_c **)((long)&pIVar1->interfaceType + lVar14) ==
                            TypeInfo_System_Collections_IDictionary) {
                          pVVar10 = pIVar12->vtable + (*(int *)((long)&pIVar1->offset + lVar14) + 5);
                          goto label_0576ef0d;
                        }
                        lVar14 = lVar14 + 0x10;
                      } while (uVar13 * 0x10 != lVar14);
                    }
                    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                                        (pIVar9,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,5);
label_0576ef0d:
                    (*pVVar10->methodPtr)(pIVar9,pIVar11,value,pVVar10->method);
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 != iStack_44);
              }
            }
            return (System_Collections_IDictionary_o *)pIVar9;
          }
          goto label_0576f15a;
        }
      }
      ThrowIndexOutOfRangeException();
    }
    pIVar12 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(pIVar12);
    metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary values.";
  }
  message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
  System_NotSupportedException___ctor_54b5310(__this_00,message,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeDictionary);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// ExitGames.Client.Photon.Protocol16$$DeserializeDictionaryArray
// il2cpp: bool ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, int16_t size, System_Array_o** arrayResult, const MethodInfo* method);
// 0x576ffc0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577005f: nop 
// asm:   0x5770120: jmp 0x577028b
// asm:   0x5770193: jmp 0x57700db
// asm:   0x577021f: jmp 0x57700c0

bool ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray
               (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
               int16_t size,System_Array_o **arrayResult,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint8_t uVar5;
  int16_t iVar6;
  System_Array_o *pSVar7;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  Il2CppObject *pIVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  System_Collections_IDictionary_c **__this_00;
  bool bVar15;
  uint8_t local_62;
  uint8_t local_61;
  Il2CppObject *local_60;
  int local_58;
  int local_54;
  System_Array_o **local_50;
  System_Type_o *local_48;
  ulong local_40;
  ExitGames_Client_Photon_StreamBuffer_o *local_38;
  
  __this_00 = (System_Collections_IDictionary_c **)__this;
  local_50 = arrayResult;
  if (g_data_0754498e == '\0') {
    __this_00 = &TypeInfo_System_Collections_IDictionary;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    g_data_0754498e = '\x01';
  }
  local_61 = 0;
  local_62 = 0;
  local_48 = ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType
                       ((ExitGames_Client_Photon_Protocol16_o *)__this_00,din,&local_61,&local_62,method);
  uVar11 = 0;
  pSVar7 = System_Array__CreateInstance_54e6e50(local_48,(int)size,(MethodInfo *)0x0);
  *local_50 = pSVar7;
  Il2CppCodeGenWriteBarrier(local_50);
  uVar4 = local_61;
  uVar3 = local_62;
  if (size < 1) {
    bVar15 = true;
  }
  else {
    local_58 = (int)size;
    local_38 = din;
    do {
      pIVar8 = System_Activator__CreateInstance_54ec050(local_48,(MethodInfo *)0x0);
      pIVar8 = il2cpp_vm_Object_IsInst(pIVar8,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
      if (pIVar8 == (Il2CppObject *)0x0) break;
      local_60 = pIVar8;
      local_40 = uVar11;
      iVar6 = (*(__this->klass->vtable)._14_DeserializeShort.methodPtr)
                        (__this,din,(__this->klass->vtable)._14_DeserializeShort.method);
      if (0 < iVar6) {
        local_54 = (int)iVar6;
        iVar13 = 0;
        do {
          if (uVar4 == 0) {
            if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0577028b;
            uVar5 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
            pIVar8 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                               (__this,din,uVar5,0,(__this->klass->vtable)._13_Deserialize.method);
            if (uVar3 != 0) goto label_0577016e;
label_057701a0:
            uVar5 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
            pIVar10 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                (__this,din,uVar5,0,(__this->klass->vtable)._13_Deserialize.method);
          }
          else {
            pIVar8 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                               (__this,din,uVar4,0,(__this->klass->vtable)._13_Deserialize.method);
            if (uVar3 == 0) {
              if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057701a0;
              goto label_0577028b;
            }
label_0577016e:
            pIVar10 = (*(__this->klass->vtable)._13_Deserialize.methodPtr)
                                (__this,din,uVar3,0,(__this->klass->vtable)._13_Deserialize.method);
          }
          if (pIVar8 != (Il2CppObject *)0x0) {
            pIVar1 = local_60->klass;
            uVar11 = (ulong)(pIVar1->_2).interface_offsets_count;
            if (uVar11 != 0) {
              pIVar2 = (pIVar1->_1).interfaceOffsets;
              lVar12 = 0;
              do {
                if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar12) ==
                    (Il2CppClass *)TypeInfo_System_Collections_IDictionary) {
                  pVVar9 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar12) + 5);
                  goto label_057700cf;
                }
                lVar12 = lVar12 + 0x10;
              } while (uVar11 * 0x10 != lVar12);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               (local_60,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,5);
label_057700cf:
            (*pVVar9->methodPtr)(local_60,pIVar8,pIVar10);
          }
          iVar13 = iVar13 + 1;
          din = local_38;
        } while (iVar13 != local_54);
      }
      uVar11 = local_40;
      pIVar8 = local_60;
      if (*local_50 == (System_Array_o *)0x0) {
label_0577028b:
        ThrowNullReferenceException();
      }
      System_Array__SetValue_54e2ae0(*local_50,local_60,(int32_t)local_40,(MethodInfo *)0x0);
      uVar14 = (uint)(short)((short)uVar11 + 1);
      uVar11 = (ulong)uVar14;
    } while ((int)uVar14 < local_58);
    bVar15 = pIVar8 != (Il2CppObject *)0x0;
  }
  return bVar15;
}


// ExitGames.Client.Photon.Protocol16$$DeserializeDictionaryType
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType (ExitGames_Client_Photon_Protocol16_o* __this, ExitGames_Client_Photon_StreamBuffer_o* reader, uint8_t* keyTypeCode, uint8_t* valTypeCode, const MethodInfo* method);
// 0x5770290

System_Type_o *
ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType
          (ExitGames_Client_Photon_Protocol16_o *__this,ExitGames_Client_Photon_StreamBuffer_o *reader,
          uint8_t *keyTypeCode,uint8_t *valTypeCode,MethodInfo *method)

{
  Il2CppType *handle;
  uint8_t uVar1;
  uint8_t uVar2;
  System_Type_o *pSVar3;
  System_Type_o *obj;
  System_Type_o *pSVar4;
  System_Type_array *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  MethodInfo *pMVar8;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  System_RuntimeTypeHandle_o handle_00;
  System_String_o **metadataPointer;
  
  if (Il2CppMethodInitialized_0754498f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    Il2CppMethodInitialized_0754498f = '\x01';
  }
  if (reader == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0577047c;
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(reader,(MethodInfo *)0x0);
  *keyTypeCode = uVar1;
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(reader,(MethodInfo *)0x0);
  *valTypeCode = uVar2;
  uVar1 = *keyTypeCode;
  if (uVar1 == 0) {
    reader = (ExitGames_Client_Photon_StreamBuffer_o *)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar3 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)reader,(MethodInfo *)0x0);
    pMVar8 = extraout_RDX_00;
    if (uVar2 != 0) goto label_05770316;
label_0577036d:
    handle_00.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    obj = System_Type__GetTypeFromHandle(handle_00,(MethodInfo *)0x0);
  }
  else {
    if ((uVar1 == 0x44) || (uVar1 == 0x79)) {
      pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
      __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(pIVar7);
      metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary keys.";
      goto label_057704d3;
    }
    pSVar3 = ExitGames_Client_Photon_Protocol16__GetTypeOfCode
                       ((ExitGames_Client_Photon_Protocol16_o *)reader,uVar1,method_00);
    pMVar8 = extraout_RDX;
    if (uVar2 == 0) goto label_0577036d;
label_05770316:
    if ((uVar2 == 0x44) || (uVar2 == 0x79)) {
      pIVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
      __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(pIVar7);
      metadataPointer = &"Client serialization protocol 1.6 does not support nesting Dictionary or Arrays into Dictionary values.";
label_057704d3:
      message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
      System_NotSupportedException___ctor_54b5310(__this_00,message,(MethodInfo *)0x0);
      pMVar8 = il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_ExitGames_Client_Photon_Protocol16_DeserializeDictionaryType);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar8);
    }
    obj = ExitGames_Client_Photon_Protocol16__GetTypeOfCode
                    ((ExitGames_Client_Photon_Protocol16_o *)reader,*valTypeCode,pMVar8);
  }
  handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pSVar5 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,2);
  if (pSVar5 == (System_Type_array *)0x0) {
label_0577047c:
    ThrowNullReferenceException();
  }
  if (pSVar3 != (System_Type_o *)0x0) {
    pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((pSVar5->obj).klass)->_1).element_class);
    if (pIVar6 == (Il2CppObject *)0x0) goto label_05770486;
  }
  if ((int)pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = pSVar3;
    Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
    if (obj != (System_Type_o *)0x0) {
      pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar5->obj).klass)->_1).element_class);
      if (pIVar6 == (Il2CppObject *)0x0) {
label_05770486:
        pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
      }
    }
    if ((pSVar5->max_length & 0xfffffffe) != 0) {
      pSVar5->m_Items[1] = obj;
      Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 1);
      if (pSVar4 != (System_Type_o *)0x0) {
        pSVar3 = (*(pSVar4->klass->vtable)._128_MakeGenericType.methodPtr)
                           (pSVar4,pSVar5,(pSVar4->klass->vtable)._128_MakeGenericType.method);
        return pSVar3;
      }
      goto label_0577047c;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol16$$.ctor
// il2cpp: void ExitGames_Client_Photon_Protocol16___ctor (ExitGames_Client_Photon_Protocol16_o* __this, const MethodInfo* method);
// 0x5769390

void ExitGames_Client_Photon_Protocol16___ctor
               (ExitGames_Client_Photon_Protocol16_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Byte_array *pSVar2;
  System_Int64_array *pSVar3;
  System_Double_array *pSVar4;
  
  if (Il2CppMethodInitialized_07544990 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_double_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_long_array);
    Il2CppMethodInitialized_07544990 = '\x01';
  }
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,2);
  if (pSVar2 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar2->max_length;
  if ((iVar1 == 0) || (pSVar2->m_Items[0] = 1, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  pSVar2->m_Items[1] = 6;
  (__this->fields).versionBytes = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).versionBytes);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,2);
  (__this->fields).memShort = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memShort);
  pSVar3 = (System_Int64_array *)SZArrayNew(TypeInfo_long_array,1);
  (__this->fields).memLongBlock = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memLongBlock);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  (__this->fields).memLongBlockBytes = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memLongBlockBytes);
  pSVar4 = (System_Double_array *)SZArrayNew(TypeInfo_double_array,1);
  (__this->fields).memDoubleBlock = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memDoubleBlock);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  (__this->fields).memDoubleBlockBytes = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memDoubleBlockBytes);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  (__this->fields).memInteger = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memInteger);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  (__this->fields).memLong = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memLong);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  (__this->fields).memFloat = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memFloat);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  (__this->fields).memDouble = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memDouble);
  ExitGames_Client_Photon_IProtocol___ctor((ExitGames_Client_Photon_IProtocol_o *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol16$$.cctor
// il2cpp: void ExitGames_Client_Photon_Protocol16___cctor (const MethodInfo* method);
// 0x5770500

void ExitGames_Client_Photon_Protocol16___cctor(MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol16_StaticFields *pEVar1;
  System_Single_array *pSVar2;
  System_Byte_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544991 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544991 = '\x01';
  }
  pSVar2 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,1);
  TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlock = pSVar2;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields->memFloatBlock);
  pSVar3 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  pEVar1 = TypeInfo_ExitGames_Client_Photon_Protocol16->static_fields;
  pEVar1->memFloatBlockBytes = pSVar3;
  Il2CppCodeGenWriteBarrier(&pEVar1->memFloatBlockBytes);
  return;
}


