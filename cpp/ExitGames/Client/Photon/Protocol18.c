// Type: ExitGames.Client.Photon.Protocol18
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Protocol18.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Protocol18$$get_ProtocolType
// il2cpp: System_String_o* ExitGames_Client_Photon_Protocol18__get_ProtocolType (ExitGames_Client_Photon_Protocol18_o* __this, const MethodInfo* method);
// 0x57705a0

System_String_o *
ExitGames_Client_Photon_Protocol18__get_ProtocolType
          (ExitGames_Client_Photon_Protocol18_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544993 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"GpBinaryV18");
    Il2CppMethodInitialized_07544993 = '\x01';
  }
  return "GpBinaryV18";
}


// ExitGames.Client.Photon.Protocol18$$get_VersionBytes
// il2cpp: System_Byte_array* ExitGames_Client_Photon_Protocol18__get_VersionBytes (ExitGames_Client_Photon_Protocol18_o* __this, const MethodInfo* method);
// 0x57705d0

System_Byte_array *
ExitGames_Client_Photon_Protocol18__get_VersionBytes
          (ExitGames_Client_Photon_Protocol18_o *__this,MethodInfo *method)

{
  return (__this->fields).versionBytes;
}


// ExitGames.Client.Photon.Protocol18$$Serialize
// il2cpp: void ExitGames_Client_Photon_Protocol18__Serialize (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, Il2CppObject* serObject, bool setType, const MethodInfo* method);
// 0x57705e0

void ExitGames_Client_Photon_Protocol18__Serialize
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               Il2CppObject *serObject,bool setType,MethodInfo *method)

{
  uint8_t gpType;
  System_Type_o *type;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  
  if (serObject == (Il2CppObject *)0x0) {
    serObject = (Il2CppObject *)0x0;
    gpType = 8;
  }
  else {
    type = System_Object__GetType(serObject,(MethodInfo *)0x0);
    gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_00);
  }
  ExitGames_Client_Photon_Protocol18__Write_5675790(__this,dout,serObject,gpType,setType,in_R9);
  return;
}


// ExitGames.Client.Photon.Protocol18$$SerializeShort
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeShort (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, int16_t serObject, bool setType, const MethodInfo* method);
// 0x57706a0

void ExitGames_Client_Photon_Protocol18__SerializeShort
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               int16_t serObject,bool setType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  if ((int)CONCAT71(in_register_00000009,setType) == 0) {
    if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057706cc:
      ExitGames_Client_Photon_StreamBuffer__WriteBytes
                (dout,(uint8_t)serObject,(uint8_t)((ushort)serObject >> 8),(MethodInfo *)0x0);
      return;
    }
  }
  else if (serObject == 0) {
    if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,0x1d,(MethodInfo *)0x0);
      return;
    }
  }
  else if (dout != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(dout,4,(MethodInfo *)0x0);
    goto label_057706cc;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$SerializeString
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeString (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* dout, System_String_o* serObject, bool setType, const MethodInfo* method);
// 0x5770780

void ExitGames_Client_Photon_Protocol18__SerializeString
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *dout,
               System_String_o *serObject,bool setType,MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol18__WriteString(__this,dout,serObject,setType,method);
  return;
}


// ExitGames.Client.Photon.Protocol18$$Deserialize
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol18__Deserialize (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, uint8_t type, int32_t flags, const MethodInfo* method);
// 0x57708d0

Il2CppObject *
ExitGames_Client_Photon_Protocol18__Deserialize
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          uint8_t type,int32_t flags,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  MethodInfo *in_R9;
  
  pIVar1 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                     (__this,din,type,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,in_R9);
  return pIVar1;
}


// ExitGames.Client.Photon.Protocol18$$DeserializeShort
// il2cpp: int16_t ExitGames_Client_Photon_Protocol18__DeserializeShort (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x57711b0

int16_t ExitGames_Client_Photon_Protocol18__DeserializeShort
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  System_Byte_array *pSVar3;
  long lVar4;
  uint uVar5;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (din,2,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
    uVar2 = uStack_8._4_4_;
    lVar4 = (long)(int)uStack_8._4_4_;
    uVar5 = uStack_8._4_4_ + 1;
    uStack_8 = CONCAT44(uVar5,(undefined4)uStack_8);
    if (pSVar3 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
        ThrowIndexOutOfRangeException();
      }
      return CONCAT11(pSVar3->m_Items[(int)uVar5],pSVar3->m_Items[lVar4]);
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$DeserializeByte
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol18__DeserializeByte (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, const MethodInfo* method);
// 0x5771270

uint8_t ExitGames_Client_Photon_Protocol18__DeserializeByte
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
                  MethodInfo *method)

{
  uint8_t uVar1;
  
  if (din == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
  return uVar1;
}


// ExitGames.Client.Photon.Protocol18$$GetAllowedDictionaryKeyTypes
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes (uint8_t gpType, const MethodInfo* method);
// 0x57712b0

System_Type_o *
ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(uint8_t gpType,MethodInfo *method)

{
  uint32_t uVar1;
  long lVar2;
  System_Type_o *pSVar3;
  Il2CppClass *pIVar4;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  System_Exception_o *__this;
  MethodInfo *lastManagedFrame;
  System_RuntimeTypeHandle_o handle;
  undefined7 in_register_00000039;
  undefined1 local_11;
  
  switch((int)CONCAT71(in_register_00000039,gpType)) {
  case 3:
  case 0x22:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_075566e0;
    break;
  case 4:
  case 0x1d:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556700;
    goto joined_r0x0577137f;
  case 5:
  case 0x20:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556740;
joined_r0x0577137f:
    handle.fields.value = (System_RuntimeTypeHandle_Fields)(lVar2 + 0x20);
    if (uVar1 != 0) goto label_057713aa;
    goto label_057713a5;
  case 6:
  case 0x21:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556748;
    break;
  case 7:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556758;
    break;
  default:
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18_GpType);
    arg0 = il2cpp_vm_Object_Box(pIVar4,&local_11);
    pSVar5 = il2cpp_codegen_get_runtime_metadata(&"{0} is not a valid Type as Dictionary key.");
    pSVar5 = System_String__Format(pSVar5,arg0,(MethodInfo *)0x0);
    pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this = (System_Exception_o *)il2cpp_codegen_object_new(pIVar4);
    System_Exception___ctor_54fa440(__this,pSVar5,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata
                   (&MethodInfo_ExitGames_Client_Photon_Protocol18_GetAllowedDictionaryKeyTypes);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this,lastManagedFrame);
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x1e:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556710;
    break;
  case 10:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1f:
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    lVar2 = g_data_07556730;
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)(lVar2 + 0x20);
  if (uVar1 == 0) {
label_057713a5:
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
label_057713aa:
  pSVar3 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  return pSVar3;
}


// ExitGames.Client.Photon.Protocol18$$GetClrArrayType
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol18__GetClrArrayType (uint8_t gpType, const MethodInfo* method);
// 0x5771460

System_Type_o * ExitGames_Client_Photon_Protocol18__GetClrArrayType(uint8_t gpType,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppType **ppIVar2;
  System_Type_o *pSVar3;
  long lVar4;
  System_RuntimeTypeHandle_o handle;
  
  if (Il2CppMethodInitialized_07544994 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_bool_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_double_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_long_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_float_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_string_array);
    Il2CppMethodInitialized_07544994 = '\x01';
  }
  switch(gpType) {
  case 2:
  case 0x1b:
  case 0x1c:
    lVar4 = g_data_075566f0;
    goto label_057715a2;
  case 3:
  case 0x22:
    lVar4 = g_data_075566e0;
    goto label_057715a2;
  case 4:
  case 0x1d:
    lVar4 = g_data_07556700;
    goto label_057715a2;
  case 5:
  case 0x20:
    lVar4 = g_data_07556740;
    goto label_057715a2;
  case 6:
  case 0x21:
    lVar4 = g_data_07556748;
    goto label_057715a2;
  case 7:
    lVar4 = g_data_07556758;
    goto label_057715a2;
  case 8:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x48:
    return (System_Type_o *)0x0;
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x1e:
    lVar4 = g_data_07556710;
    goto label_057715a2;
  case 10:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1f:
    lVar4 = g_data_07556730;
label_057715a2:
    handle.fields.value = (System_RuntimeTypeHandle_Fields)(lVar4 + 0x20);
    uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
    goto joined_r0x05771659;
  case 0x15:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable;
    break;
  case 0x18:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationRequest;
    break;
  case 0x19:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_OperationResponse;
    break;
  case 0x1a:
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_EventData;
    break;
  default:
    if (gpType != 0x55) {
      return (System_Type_o *)0x0;
    }
    ppIVar2 = &TypeRef_ExitGames_Client_Photon_Hashtable_array;
    break;
  case 0x42:
    ppIVar2 = &TypeRef_bool_array;
    break;
  case 0x43:
    ppIVar2 = &TypeRef_byte_array;
    break;
  case 0x44:
    ppIVar2 = &TypeRef_short_array;
    break;
  case 0x45:
    ppIVar2 = &TypeRef_float_array;
    break;
  case 0x46:
    ppIVar2 = &TypeRef_double_array;
    break;
  case 0x47:
    ppIVar2 = &TypeRef_string_array;
    break;
  case 0x49:
    ppIVar2 = &TypeRef_int_array;
    break;
  case 0x4a:
    ppIVar2 = &TypeRef_long_array;
  }
  handle.fields.value = (System_RuntimeTypeHandle_Fields)((System_RuntimeTypeHandle_Fields *)ppIVar2)->value;
  uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
joined_r0x05771659:
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
    pSVar3 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
    return pSVar3;
  }
  pSVar3 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  return pSVar3;
}


// ExitGames.Client.Photon.Protocol18$$GetCodeOfType
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol18__GetCodeOfType (ExitGames_Client_Photon_Protocol18_o* __this, System_Type_o* type, const MethodInfo* method);
// 0x5771670
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5771bf2: jmp 0x5771806

uint8_t ExitGames_Client_Photon_Protocol18__GetCodeOfType
                  (ExitGames_Client_Photon_Protocol18_o *__this,System_Type_o *type,MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  int32_t iVar3;
  uint uVar4;
  System_Type_o *pSVar5;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  Il2CppClass *klass;
  ExitGames_Client_Photon_InvalidDataException_o *__this_00;
  MethodInfo *lastManagedFrame;
  undefined *puVar8;
  MethodInfo *method_00;
  System_RuntimeTypeHandle_o SVar9;
  uint8_t uVar10;
  
  if (Il2CppMethodInitialized_07544995 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_List_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper_T);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper);
    Il2CppMethodInitialized_07544995 = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar2 = System_Type__op_Equality(type,(System_Type_o *)0x0,(MethodInfo *)0x0);
  pIVar1 = TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper_T;
  if (bVar2) {
    return 8;
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
  bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
  if (bVar2) {
    return 0;
  }
  if (type == (System_Type_o *)0x0) {
label_05771c05:
    ThrowNullReferenceException();
  }
  bVar2 = System_Type__get_IsPrimitive(type,(MethodInfo *)0x0);
  if ((bVar2) ||
     (bVar2 = (*(type->klass->vtable)._72_get_IsEnum.methodPtr)
                        (type,(type->klass->vtable)._72_get_IsEnum.method), bVar2)) {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    iVar3 = System_Type__GetTypeCode(type,(MethodInfo *)0x0);
    uVar4 = iVar3 - 3;
    if (0xf < uVar4) {
      return 0;
    }
    puVar8 = &g_data_010073e0;
label_057717c1:
    uVar10 = puVar8[(int)uVar4];
  }
  else {
    SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556758 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar5 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
    bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
    if (bVar2) {
      return 7;
    }
    bVar2 = System_Type__get_IsArray(type,(MethodInfo *)0x0);
    pIVar1 = TypeRef_ExitGames_Client_Photon_Hashtable;
    if (!bVar2) {
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
      pIVar1 = TypeRef_System_Collections_Generic_List_object;
      if (bVar2) {
        return 0x15;
      }
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
      if (bVar2) {
        return 0x17;
      }
      bVar2 = (*(type->klass->vtable)._40_get_IsGenericType.methodPtr)
                        (type,(type->klass->vtable)._40_get_IsGenericType.method);
      pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
      if (bVar2) {
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
        pSVar6 = (*(type->klass->vtable)._49_GetGenericTypeDefinition.methodPtr)
                           (type,(type->klass->vtable)._49_GetGenericTypeDefinition.method);
        bVar2 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
        if (bVar2) {
          return 0x14;
        }
      }
      pIVar1 = TypeRef_ExitGames_Client_Photon_EventData;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
      pIVar1 = TypeRef_ExitGames_Client_Photon_OperationRequest;
      if (bVar2) {
        return 0x1a;
      }
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
      pIVar1 = TypeRef_ExitGames_Client_Photon_OperationResponse;
      if (bVar2) {
        return 0x18;
      }
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(type,pSVar5,(MethodInfo *)0x0);
      if (bVar2) {
        return 0x19;
      }
      return 0;
    }
    pSVar5 = (System_Type_o *)(*(type->klass->vtable)._47_unknown.methodPtr)(type);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    bVar2 = System_Type__op_Equality(pSVar5,(System_Type_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Arrays of type {0} are not supported");
      pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)type,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
      __this_00 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(klass);
      ExitGames_Client_Photon_InvalidDataException___ctor(__this_00,pSVar7,method_00);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_GetCodeOfType);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    if (pSVar5 == (System_Type_o *)0x0) goto label_05771c05;
    bVar2 = System_Type__get_IsPrimitive(pSVar5,(MethodInfo *)0x0);
    if (bVar2) {
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      iVar3 = System_Type__GetTypeCode(pSVar5,(MethodInfo *)0x0);
      uVar4 = iVar3 - 3;
      if ((uVar4 < 0xc) && ((0xd59U >> (uVar4 & 0x1f) & 1) != 0)) {
        puVar8 = &g_data_010a4a64;
        goto label_057717c1;
      }
    }
    bVar2 = System_Type__get_IsArray(pSVar5,(MethodInfo *)0x0);
    uVar10 = 0x40;
    if (!bVar2) {
      SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556758 + 0x20);
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar6 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
      uVar10 = 0x47;
      if (!bVar2) {
        SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar6 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
        bVar2 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
        pIVar1 = TypeRef_ExitGames_Client_Photon_StructWrapping_StructWrapper;
        uVar10 = 0x17;
        if (!bVar2) {
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
          bVar2 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
          pIVar1 = TypeRef_ExitGames_Client_Photon_Hashtable;
          if (!bVar2) {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
            bVar2 = System_Type__op_Equality(pSVar5,pSVar6,(MethodInfo *)0x0);
            uVar10 = 0x55;
            if (!bVar2) {
              bVar2 = (*(pSVar5->klass->vtable)._40_get_IsGenericType.methodPtr)
                                (pSVar5,(pSVar5->klass->vtable)._40_get_IsGenericType.method);
              pIVar1 = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
              if (bVar2) {
                if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init(g_data_075567a8);
                }
                pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
                pSVar5 = (*(pSVar5->klass->vtable)._49_GetGenericTypeDefinition.methodPtr)
                                   (pSVar5,(pSVar5->klass->vtable)._49_GetGenericTypeDefinition.method);
                bVar2 = System_Type__op_Equality(pSVar6,pSVar5,(MethodInfo *)0x0);
                if (bVar2) {
                  return 0x54;
                }
              }
              uVar10 = 0x53;
            }
          }
        }
      }
    }
  }
  return uVar10;
}


// ExitGames.Client.Photon.Protocol18$$GetCodeOfTypeCode
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol18__GetCodeOfTypeCode (ExitGames_Client_Photon_Protocol18_o* __this, int32_t type, const MethodInfo* method);
// 0x5771c60

uint8_t ExitGames_Client_Photon_Protocol18__GetCodeOfTypeCode
                  (ExitGames_Client_Photon_Protocol18_o *__this,int32_t type,MethodInfo *method)

{
  if (type - 3U < 0x10) {
    return (&g_data_010073e0)[(int)(type - 3U)];
  }
  return 0;
}


// ExitGames.Client.Photon.Protocol18$$Read
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol18__Read (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5771c80

Il2CppObject *
ExitGames_Client_Photon_Protocol18__Read
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  uint8_t gpType;
  Il2CppObject *pIVar1;
  MethodInfo *in_R9;
  
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  pIVar1 = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,gpType,flags,parameters,in_R9);
  return pIVar1;
}


// ExitGames.Client.Photon.Protocol18$$Read
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol18__Read (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t gpType, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x57708e0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5770994: movzx edx, bl
// asm:   0x5770997: mov rdi, rbp
// asm:   0x577099a: mov rsi, r12

Il2CppObject *
ExitGames_Client_Photon_Protocol18__Read_56708e0
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          uint8_t gpType,int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,
          MethodInfo *method)

{
  uint8_t uVar1;
  int16_t value;
  uint32_t uVar2;
  int32_t iVar3;
  uint64_t uVar4;
  ExitGames_Client_Photon_Hashtable_o *pEVar5;
  System_Object_array *pSVar6;
  ExitGames_Client_Photon_OperationResponse_o *pEVar7;
  ExitGames_Client_Photon_EventData_o *pEVar8;
  System_Boolean_array *pSVar9;
  System_Byte_array *pSVar10;
  System_Int16_array *pSVar11;
  System_Single_array *pSVar12;
  System_Double_array *pSVar13;
  System_String_array *pSVar14;
  System_Int32_array *pSVar15;
  System_Int64_array *pSVar16;
  System_Collections_IDictionary_array *pSVar17;
  ExitGames_Client_Photon_Hashtable_array *pEVar18;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_T__o *pEVar19;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__o *pEVar20;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__o *pEVar21;
  Il2CppObject *pIVar22;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar23;
  Il2CppClass *pIVar24;
  ExitGames_Client_Photon_InvalidDataException_o *__this_00;
  MethodInfo *pMVar25;
  uint uVar26;
  undefined4 in_register_0000000c;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo **__this_01;
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *pEVar27;
  _func_2978 *vtableDispatch;
  bool bVar28;
  float value_00;
  undefined8 local_38;
  uint8_t local_2d;
  int32_t local_2c;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_0000000c,flags);
  __this_01 = (MethodInfo **)__this;
  pMVar25 = (MethodInfo *)parameters;
  if (Il2CppMethodInitialized_07544996 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_double);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_short);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_long);
    __this_01 = &MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_float;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_float);
    Il2CppMethodInitialized_07544996 = '\x01';
  }
  if ((char)gpType < -0x1b) {
label_0577099d:
    pIVar22 = ExitGames_Client_Photon_Protocol18__ReadCustomType(__this,stream,gpType,method_00);
    return pIVar22;
  }
  uVar26 = gpType - 2;
  if (0x53 < uVar26) {
switchD_0577096a_caseD_16:
    local_2d = gpType;
    pIVar22 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2d);
    NullCheck(stream);
    iVar3 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    local_38 = (double)CONCAT44(local_38._4_4_,iVar3);
    arg1 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    NullCheck(stream);
    local_2c = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
    arg2 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    pSVar23 = il2cpp_codegen_get_runtime_metadata(&"GpTypeCode not found: {0}(0x{0:X}). Is not a CustomType either. Pos: {1} Available: {2}");
    pSVar23 = System_String__Format_5302ca0(pSVar23,pIVar22,arg1,arg2,(MethodInfo *)0x0);
    pIVar24 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
    __this_00 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(pIVar24);
    ExitGames_Client_Photon_InvalidDataException___ctor(__this_00,pSVar23,method_01);
    pMVar25 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_Read);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar25);
  }
  pIVar22 = (Il2CppObject *)0x0;
  method_00 = (MethodInfo *)
              ((long)&switchD_0577096a::switchdataD_010a45a4 +
              (long)(int)(&switchD_0577096a::switchdataD_010a45a4)[uVar26]);
  uVar26 = local_38._4_4_;
  switch((uint)gpType) {
  case 2:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        bVar28 = uVar1 != 0;
        goto label_057710a6;
      }
      goto label_057710dd;
    }
    local_38 = (double)CONCAT71(local_38._1_7_,uVar1 != 0);
    break;
  case 3:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) goto label_057710ca;
      goto label_057710dd;
    }
    local_38 = (double)CONCAT71(local_38._1_7_,uVar1);
    goto label_05770d3d;
  case 4:
    value = ExitGames_Client_Photon_Protocol18__ReadInt16
                      ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,
                       (MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
label_05770fa3:
        pEVar19 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_short_
                            (pEVar27,value,
                             (MethodInfo_368AB30 *)
                             MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_short
                            );
        return (Il2CppObject *)pEVar19;
      }
      goto label_057710dd;
    }
    local_38 = (double)CONCAT62(local_38._2_6_,value);
    goto label_05770ca2;
  case 5:
    value_00 = ExitGames_Client_Photon_Protocol18__ReadSingle
                         ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,
                          (MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
label_0577103d:
        pEVar19 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_float_
                            (pEVar27,value_00,
                             (MethodInfo_368ADA0 *)
                             MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_float
                            );
        return (Il2CppObject *)pEVar19;
      }
      goto label_057710dd;
    }
    local_38 = (double)CONCAT44(local_38._4_4_,value_00);
    goto label_05770d00;
  case 6:
    local_38 = ExitGames_Client_Photon_Protocol18__ReadDouble
                         ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,
                          (MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
label_0577106d:
        pEVar19 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_double_
                            (pEVar27,local_38,
                             (MethodInfo_368AA60 *)
                             MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_double
                            );
        return (Il2CppObject *)pEVar19;
      }
      goto label_057710dd;
    }
    goto label_05770d1f;
  case 7:
    pSVar23 = ExitGames_Client_Photon_Protocol18__ReadString
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return (Il2CppObject *)pSVar23;
  case 8:
    goto switchD_0577096a_caseD_8;
  case 9:
    uVar2 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                      ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,
                       (MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    uVar26 = -(uVar2 & 1) ^ uVar2 >> 1;
    goto label_05770aac;
  case 10:
    uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64
                      ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,
                       (MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    local_38 = (double)(-(ulong)((uint)uVar4 & 1) ^ uVar4 >> 1);
    if ((flags & 2U) != 0) {
      if ((parameters == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) ||
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 == (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) goto label_057710dd;
      goto label_05771009;
    }
    goto label_05770ce2;
  case 0xb:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    uVar26 = (uint)uVar1;
    goto label_05770aac;
  case 0xc:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    uVar26 = -(uint)uVar1;
label_05770aac:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
label_05770fd6:
        pEVar19 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_int_
                            (pEVar27,uVar26,
                             (MethodInfo_368AC00 *)
                             MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_int)
        ;
        return (Il2CppObject *)pEVar19;
      }
label_057710dd:
      ThrowNullReferenceException();
    }
    local_38 = (double)CONCAT44(local_38._4_4_,uVar26);
label_05770cc3:
    pIVar24 = g_data_07556710;
    goto label_05770d48;
  case 0xd:
    bVar28 = false;
    goto label_05770af4;
  case 0xe:
    bVar28 = true;
label_05770af4:
    uVar26 = ExitGames_Client_Photon_Protocol18__ReadInt2(__this,stream,bVar28,method_00);
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) goto label_05770fd6;
      goto label_057710dd;
    }
    local_38 = (double)CONCAT44(local_38._4_4_,uVar26);
    goto label_05770cc3;
  case 0xf:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    local_38 = (double)(ulong)uVar1;
    goto label_05770b5b;
  case 0x10:
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057710dd;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    local_38 = (double)-(ulong)uVar1;
    goto label_05770b5b;
  case 0x11:
    bVar28 = false;
    goto label_05770b53;
  case 0x12:
    bVar28 = true;
label_05770b53:
    iVar3 = ExitGames_Client_Photon_Protocol18__ReadInt2(__this,stream,bVar28,method_00);
    local_38 = (double)(long)iVar3;
label_05770b5b:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
label_05771009:
        pEVar19 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_long_
                            (pEVar27,(int64_t)local_38,
                             (MethodInfo_368ACD0 *)
                             MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_long
                            );
        return (Il2CppObject *)pEVar19;
      }
      goto label_057710dd;
    }
label_05770ce2:
    pIVar24 = g_data_07556730;
    goto label_05770d48;
  case 0x13:
    gpType = 0;
    goto label_0577099d;
  case 0x14:
    pIVar22 = (Il2CppObject *)
              ExitGames_Client_Photon_Protocol18__ReadDictionary(__this,stream,flags,parameters,pMVar25);
    return pIVar22;
  case 0x15:
    pEVar5 = ExitGames_Client_Photon_Protocol18__ReadHashtable(__this,stream,flags,parameters,pMVar25);
    return (Il2CppObject *)pEVar5;
  default:
    goto switchD_0577096a_caseD_16;
  case 0x17:
    pSVar6 = ExitGames_Client_Photon_Protocol18__ReadObjectArray(__this,stream,flags,parameters,pMVar25);
    return &pSVar6->obj;
  case 0x18:
    vtableDispatch = (_func_2978 *)(__this->klass->vtable)._17_DeserializeOperationRequest.methodPtr;
    pMVar25 = (__this->klass->vtable)._17_DeserializeOperationRequest.method;
    flags = 0;
    goto label_05770c2a;
  case 0x19:
    vtableDispatch = (__this->klass->vtable)._18_DeserializeOperationResponse.methodPtr;
    pMVar25 = (__this->klass->vtable)._18_DeserializeOperationResponse.method;
label_05770c2a:
    pEVar7 = (*vtableDispatch)(__this,stream,flags,pMVar25);
    return (Il2CppObject *)pEVar7;
  case 0x1a:
    pEVar8 = (*(__this->klass->vtable)._16_DeserializeEventData.methodPtr)
                       (__this,stream,(ExitGames_Client_Photon_EventData_o *)0x0,0,
                        (__this->klass->vtable)._16_DeserializeEventData.method);
    return (Il2CppObject *)pEVar8;
  case 0x1b:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        bVar28 = false;
label_057710a6:
        pEVar20 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_5689f30
                            (pEVar27,bVar28,(MethodInfo *)0x0);
        return (Il2CppObject *)pEVar20;
      }
      goto label_057710dd;
    }
    local_38 = (double)((ulong)local_38 & 0xffffffffffffff00);
    break;
  case 0x1c:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        bVar28 = true;
        goto label_057710a6;
      }
      goto label_057710dd;
    }
    local_38 = (double)CONCAT71(local_38._1_7_,1);
    break;
  case 0x1d:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        value = 0;
        goto label_05770fa3;
      }
      goto label_057710dd;
    }
    local_38 = (double)((ulong)local_38 & 0xffffffffffff0000);
label_05770ca2:
    pIVar24 = g_data_07556700;
    goto label_05770d48;
  case 0x1e:
    if ((flags & 2U) != 0) {
      if ((parameters == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) ||
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 == (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) goto label_057710dd;
      uVar26 = 0;
      goto label_05770fd6;
    }
    local_38 = (double)((ulong)uVar26 << 0x20);
    goto label_05770cc3;
  case 0x1f:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        local_38 = 0.0;
        goto label_05771009;
      }
      goto label_057710dd;
    }
    local_38 = 0.0;
    goto label_05770ce2;
  case 0x20:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        value_00 = 0.0;
        goto label_0577103d;
      }
      goto label_057710dd;
    }
    local_38 = (double)((ulong)uVar26 << 0x20);
label_05770d00:
    pIVar24 = g_data_07556740;
    goto label_05770d48;
  case 0x21:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        local_38 = 0.0;
        goto label_0577106d;
      }
      goto label_057710dd;
    }
    local_38 = 0.0;
label_05770d1f:
    pIVar24 = g_data_07556748;
    goto label_05770d48;
  case 0x22:
    if ((flags & 2U) != 0) {
      if ((parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
         (pEVar27 = (parameters->fields).wrapperPools,
         pEVar27 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0)) {
        uVar1 = 0;
label_057710ca:
        pEVar21 = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire
                            (pEVar27,uVar1,(MethodInfo *)0x0);
        return (Il2CppObject *)pEVar21;
      }
      goto label_057710dd;
    }
    local_38 = (double)((ulong)local_38._1_7_ << 8);
label_05770d3d:
    pIVar24 = g_data_075566e0;
    goto label_05770d48;
  case 0x40:
    pIVar22 = (Il2CppObject *)
              ExitGames_Client_Photon_Protocol18__ReadArrayInArray(__this,stream,flags,parameters,pMVar25);
    return pIVar22;
  case 0x42:
    pSVar9 = ExitGames_Client_Photon_Protocol18__ReadBooleanArray
                       (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar9->obj;
  case 0x43:
    pSVar10 = ExitGames_Client_Photon_Protocol18__ReadByteArray
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar10->obj;
  case 0x44:
    pSVar11 = ExitGames_Client_Photon_Protocol18__ReadInt16Array
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar11->obj;
  case 0x45:
    pSVar12 = ExitGames_Client_Photon_Protocol18__ReadSingleArray
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar12->obj;
  case 0x46:
    pSVar13 = ExitGames_Client_Photon_Protocol18__ReadDoubleArray
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar13->obj;
  case 0x47:
    pSVar14 = ExitGames_Client_Photon_Protocol18__ReadStringArray
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar14->obj;
  case 0x49:
    pSVar15 = ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar15->obj;
  case 0x4a:
    pSVar16 = ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return &pSVar16->obj;
  case 0x53:
    pIVar22 = ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray
                        (__this,stream,(MethodInfo *)&switchD_0577096a::switchdataD_010a45a4);
    return pIVar22;
  case 0x54:
    pSVar17 = ExitGames_Client_Photon_Protocol18__ReadDictionaryArray(__this,stream,flags,parameters,pMVar25);
    return &pSVar17->obj;
  case 0x55:
    pEVar18 = ExitGames_Client_Photon_Protocol18__ReadHashtableArray(__this,stream,flags,parameters,pMVar25);
    return &pEVar18->obj;
  }
  pIVar24 = g_data_075566f0;
label_05770d48:
  pIVar22 = il2cpp_vm_Object_Box(pIVar24,&local_38);
switchD_0577096a_caseD_8:
  return pIVar22;
}


// ExitGames.Client.Photon.Protocol18$$ReadBoolean
// il2cpp: bool ExitGames_Client_Photon_Protocol18__ReadBoolean (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5771fe0

bool ExitGames_Client_Photon_Protocol18__ReadBoolean
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               MethodInfo *method)

{
  uint8_t uVar1;
  
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  return uVar1 != 0;
}


// ExitGames.Client.Photon.Protocol18$$ReadByte
// il2cpp: uint8_t ExitGames_Client_Photon_Protocol18__ReadByte (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5771290

uint8_t ExitGames_Client_Photon_Protocol18__ReadByte
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint8_t uVar1;
  
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  return uVar1;
}


// ExitGames.Client.Photon.Protocol18$$ReadInt16
// il2cpp: int16_t ExitGames_Client_Photon_Protocol18__ReadInt16 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5771210

int16_t ExitGames_Client_Photon_Protocol18__ReadInt16
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  System_Byte_array *pSVar3;
  long lVar4;
  uint uVar5;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,2,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
    uVar2 = uStack_8._4_4_;
    lVar4 = (long)(int)uStack_8._4_4_;
    uVar5 = uStack_8._4_4_ + 1;
    uStack_8 = CONCAT44(uVar5,(undefined4)uStack_8);
    if (pSVar3 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
        ThrowIndexOutOfRangeException();
      }
      return CONCAT11(pSVar3->m_Items[(int)uVar5],pSVar3->m_Items[lVar4]);
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadUShort
// il2cpp: uint16_t ExitGames_Client_Photon_Protocol18__ReadUShort (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5773720

uint16_t ExitGames_Client_Photon_Protocol18__ReadUShort
                   (ExitGames_Client_Photon_Protocol18_o *__this,
                   ExitGames_Client_Photon_StreamBuffer_o *stream,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  System_Byte_array *pSVar3;
  long lVar4;
  uint uVar5;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,2,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
    uVar2 = uStack_8._4_4_;
    lVar4 = (long)(int)uStack_8._4_4_;
    uVar5 = uStack_8._4_4_ + 1;
    uStack_8 = CONCAT44(uVar5,(undefined4)uStack_8);
    if (pSVar3 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if ((uVar1 <= uVar2) || (uVar1 <= uVar5)) {
        ThrowIndexOutOfRangeException();
      }
      return CONCAT11(pSVar3->m_Items[(int)uVar5],pSVar3->m_Items[lVar4]);
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadInt32
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__ReadInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5773780

int32_t ExitGames_Client_Photon_Protocol18__ReadInt32
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint uVar1;
  uint in_EAX;
  System_Byte_array *pSVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar2 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,4,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
    uVar3 = uStack_8._4_4_;
    lVar4 = (long)(int)uStack_8._4_4_;
    uVar6 = uStack_8._4_4_ + 1;
    uStack_8 = CONCAT44(uVar6,(undefined4)uStack_8);
    if (pSVar2 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar2->max_length;
      if (uVar3 < uVar1) {
        uVar5 = uVar3 + 2;
        uStack_8 = CONCAT44(uVar5,(undefined4)uStack_8);
        if (uVar6 < uVar1) {
          uVar3 = uVar3 + 3;
          uStack_8 = CONCAT44(uVar3,(undefined4)uStack_8);
          if ((uVar5 < uVar1) && (uVar3 < uVar1)) {
            return (uint)pSVar2->m_Items[(int)uVar5] << 8 |
                   (uint)pSVar2->m_Items[(int)uVar6] << 0x10 | (uint)pSVar2->m_Items[lVar4] << 0x18 |
                   (uint)pSVar2->m_Items[(int)uVar3];
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadInt64
// il2cpp: int64_t ExitGames_Client_Photon_Protocol18__ReadInt64 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5773820

int64_t ExitGames_Client_Photon_Protocol18__ReadInt64
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint uVar1;
  System_Byte_array *pSVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_c;
  
  local_c = 0;
  uVar5 = local_c;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar2 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,4,(int32_t *)&local_c,(MethodInfo *)0x0);
    uVar5 = local_c + 1;
    if (pSVar2 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar2->max_length;
      uVar3 = uVar5;
      if (local_c < uVar1) {
        uVar8 = local_c + 2;
        uVar3 = uVar8;
        if (uVar5 < uVar1) {
          uVar6 = local_c + 3;
          uVar3 = uVar6;
          if (uVar8 < uVar1) {
            uVar9 = local_c + 4;
            uVar3 = uVar9;
            if (uVar6 < uVar1) {
              uVar7 = local_c + 5;
              uVar3 = uVar7;
              if (uVar9 < uVar1) {
                uVar4 = local_c + 6;
                uVar3 = uVar4;
                if (uVar7 < uVar1) {
                  uVar3 = local_c + 7;
                  if ((uVar4 < uVar1) && (uVar3 < uVar1)) {
                    return (ulong)pSVar2->m_Items[(int)uVar4] << 8 |
                           (ulong)pSVar2->m_Items[(int)uVar7] << 0x10 |
                           (ulong)pSVar2->m_Items[(int)uVar9] << 0x18 |
                           (ulong)pSVar2->m_Items[(int)uVar6] << 0x20 |
                           (ulong)pSVar2->m_Items[(int)uVar8] << 0x28 |
                           (ulong)pSVar2->m_Items[(int)uVar5] << 0x30 |
                           (ulong)pSVar2->m_Items[(int)local_c] << 0x38 | (ulong)pSVar2->m_Items[(int)uVar3];
                  }
                }
              }
            }
          }
        }
      }
      local_c = uVar3;
      ThrowIndexOutOfRangeException();
    }
  }
  local_c = uVar5;
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadSingle
// il2cpp: float ExitGames_Client_Photon_Protocol18__ReadSingle (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772000

float ExitGames_Client_Photon_Protocol18__ReadSingle
                (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
                MethodInfo *method)

{
  uint in_EAX;
  System_Byte_array *value;
  float fVar1;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  value = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                    (stream,4,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
  fVar1 = System_BitConverter__ToSingle(value,uStack_8._4_4_,(MethodInfo *)0x0);
  return fVar1;
}


// ExitGames.Client.Photon.Protocol18$$ReadDouble
// il2cpp: double ExitGames_Client_Photon_Protocol18__ReadDouble (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772040

double ExitGames_Client_Photon_Protocol18__ReadDouble
                 (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
                 MethodInfo *method)

{
  uint in_EAX;
  System_Byte_array *value;
  double dVar1;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  value = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                    (stream,8,(int32_t *)((long)&uStack_8 + 4),(MethodInfo *)0x0);
  dVar1 = System_BitConverter__ToDouble(value,uStack_8._4_4_,(MethodInfo *)0x0);
  return dVar1;
}


// ExitGames.Client.Photon.Protocol18$$ReadNonAllocByteArray
// il2cpp: ExitGames_Client_Photon_ByteArraySlice_o* ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5773950

ExitGames_Client_Photon_ByteArraySlice_o *
ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_00;
  uint32_t minByteCount;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar1;
  
  minByteCount = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  __this_00 = (__this->fields).ByteArraySlicePool;
  if (__this_00 != (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) {
    pEVar1 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                       (__this_00,minByteCount,(MethodInfo *)0x0);
    if ((pEVar1 != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) &&
       (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
      ExitGames_Client_Photon_StreamBuffer__Read
                (stream,(pEVar1->fields).Buffer,0,minByteCount,(MethodInfo *)0x0);
      (pEVar1->fields).Count = minByteCount;
      return pEVar1;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadByteArray
// il2cpp: System_Byte_array* ExitGames_Client_Photon_Protocol18__ReadByteArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772980

System_Byte_array *
ExitGames_Client_Photon_Protocol18__ReadByteArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_Byte_array *buffer;
  MethodInfo *extraout_RDX;
  Il2CppClass **ppIVar1;
  
  if (g_data_07544997 == '\0') {
    ppIVar1 = &TypeInfo_byte_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    g_data_07544997 = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar1;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Read(stream,buffer,0,length,(MethodInfo *)0x0);
  return buffer;
}


// ExitGames.Client.Photon.Protocol18$$ReadCustomType
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol18__ReadCustomType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t gpType, const MethodInfo* method);
// 0x5771cd0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5771f26: mov rdx, qword ptr [rcx + 0x28]
// asm:   0x5771f2a: mov rdi, qword ptr [rcx + 0x40]
// asm:   0x5771f2e: mov rsi, rbx
// asm:   0x5771f31: call qword ptr [rcx + 0x18]
// asm:   0x5771f34: mov rbx, rax
// asm:   0x5771f37: jmp 0x5771ed9

Il2CppObject *
ExitGames_Client_Photon_Protocol18__ReadCustomType
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          uint8_t gpType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  void *pvVar1;
  bool bVar2;
  uint32_t length;
  int32_t iVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  ExitGames_Client_Photon_UnknownType_o *__this_01;
  System_Byte_array *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str3;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *klass;
  ExitGames_Client_Photon_InvalidDataException_o *__this_02;
  MethodInfo *pMVar8;
  undefined7 in_register_00000011;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  ExitGames_Client_Photon_UnknownType_c **ppEVar9;
  uint8_t key;
  Il2CppObject *local_40;
  int32_t local_38;
  uint32_t local_34;
  
  pMVar8 = (MethodInfo *)CONCAT71(in_register_00000011,gpType);
  if (Il2CppMethodInitialized_07544998 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    ppEVar9 = &TypeInfo_ExitGames_Client_Photon_UnknownType;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_UnknownType);
    Il2CppMethodInitialized_07544998 = '\x01';
    pMVar8 = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppEVar9;
  }
  local_40 = (Il2CppObject *)0x0;
  if (gpType == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05771f39;
    __this = (ExitGames_Client_Photon_Protocol18_o *)stream;
    key = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    pMVar8 = extraout_RDX_00;
  }
  else {
    key = gpType + 0x80;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,pMVar8);
  local_34 = length;
  if ((int)length < 0) {
    pSVar7 = System_Int32__ToString((int32_t *)&local_34,(MethodInfo *)0x0);
    NullCheck(stream);
    local_38 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    str3 = System_Int32__ToString(&local_38,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomType read negative size value: ");
    str2 = il2cpp_codegen_get_runtime_metadata(&" before position: ");
    pSVar7 = System_String__Concat_5302810(str0,pSVar7,str2,str3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
    __this_02 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(klass);
    ExitGames_Client_Photon_InvalidDataException___ctor(__this_02,pSVar7,method_00);
    pMVar8 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCustomType);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar8);
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05771f39;
  iVar3 = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
  if (((int)length <= iVar3) && (length < 0x8000)) {
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
    if (__this_00 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_05771f39;
    bVar2 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                      (__this_00,key,&local_40,
                       (MethodInfo_49CA240 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
    if (bVar2) {
      if (local_40 != (Il2CppObject *)0x0) {
        if (local_40[3].monitor == (void *)0x0) {
          pSVar6 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
          ExitGames_Client_Photon_StreamBuffer__Read(stream,pSVar6,0,length,(MethodInfo *)0x0);
          if ((local_40 != (Il2CppObject *)0x0) && (pvVar1 = local_40[2].monitor, pvVar1 != (void *)0x0)) {
            pIVar5 = (Il2CppObject *)
                     (**(code **)((long)pvVar1 + 0x18))
                               (*(undefined8 *)((long)pvVar1 + 0x40),pSVar6,
                                *(undefined8 *)((long)pvVar1 + 0x28));
            return pIVar5;
          }
        }
        else {
          iVar3 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
          if ((local_40 != (Il2CppObject *)0x0) && (pvVar1 = local_40[3].monitor, pvVar1 != (void *)0x0)) {
            pIVar5 = (Il2CppObject *)
                     (**(code **)((long)pvVar1 + 0x18))
                               (*(undefined8 *)((long)pvVar1 + 0x40),stream,(int)(short)length,
                                *(undefined8 *)((long)pvVar1 + 0x28));
            iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
            if (iVar4 - iVar3 == length) {
              return pIVar5;
            }
            ExitGames_Client_Photon_StreamBuffer__set_Position(stream,length + iVar3,(MethodInfo *)0x0);
            return pIVar5;
          }
        }
      }
      goto label_05771f39;
    }
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_UnknownType);
  ExitGames_Client_Photon_UnknownType___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (ExitGames_Client_Photon_UnknownType_o *)0x0) {
    (__this_01->fields).TypeCode = key;
    (__this_01->fields).Size = length;
    if (iVar3 < (int)length) {
      length = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
    }
    if (0 < (int)length) {
      pSVar6 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
      ExitGames_Client_Photon_StreamBuffer__Read(stream,pSVar6,0,length,(MethodInfo *)0x0);
      (__this_01->fields).Data = pSVar6;
      Il2CppCodeGenWriteBarrier(&(__this_01->fields).Data);
    }
    return (Il2CppObject *)__this_01;
  }
label_05771f39:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$DeserializeEventData
// il2cpp: ExitGames_Client_Photon_EventData_o* ExitGames_Client_Photon_Protocol18__DeserializeEventData (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, ExitGames_Client_Photon_EventData_o* target, int32_t flags, const MethodInfo* method);
// 0x5773ce0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5773d58: jmp 0x5774096
// asm:   0x5773e15: nop word ptr cs:[rax + rax]
// asm:   0x5773f22: jmp 0x5774096

ExitGames_Client_Photon_EventData_o *
ExitGames_Client_Photon_Protocol18__DeserializeEventData
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          ExitGames_Client_Photon_EventData_o *target,int32_t flags,MethodInfo *method)

{
  ExitGames_Client_Photon_ByteArraySlicePool_o *__this_00;
  uint8_t uVar1;
  uint8_t uVar2;
  uint32_t uVar3;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar4;
  Il2CppObject *value;
  ExitGames_Client_Photon_ByteArraySlice_o *value_00;
  System_Byte_array *pSVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  MethodInfo *method_00;
  ExitGames_Client_Photon_Protocol18_o *__this_01;
  MethodInfo *in_R9;
  uint uVar9;
  bool bVar10;
  uint uStack_40;
  uint uStack_3c;
  ExitGames_Client_Photon_Protocol18_o *pEStack_38;
  
  pEStack_38 = __this;
  if (Il2CppMethodInitialized_07544999 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EventData);
    Il2CppMethodInitialized_07544999 = '\x01';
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
    pEVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    ExitGames_Client_Photon_ParameterDictionary___ctor(pEVar4,(MethodInfo *)0x0);
    (target->fields).Parameters = pEVar4;
    Il2CppCodeGenWriteBarrier(&(target->fields).Parameters);
  }
  else {
    (target->fields).Code = 0;
    pEVar4 = (target->fields).Parameters;
    uVar7 = uStack_40;
    uVar8 = uStack_3c;
    if (pEVar4 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_05774096;
    ExitGames_Client_Photon_ParameterDictionary__Clear(pEVar4,(MethodInfo *)0x0);
    (target->fields).sender = -1;
    (target->fields).customData = (Il2CppObject *)0x0;
    Il2CppCodeGenWriteBarrier(&(target->fields).customData);
  }
  uVar7 = uStack_40;
  uVar8 = uStack_3c;
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    (target->fields).Code = uVar1;
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    if (uVar1 != 0) {
      uVar9 = (uint)uVar1;
      if ((flags & 1U) == 0) {
        do {
          uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
          uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
          value = ExitGames_Client_Photon_Protocol18__Read_56708e0
                            (pEStack_38,din,uVar2,flags,(target->fields).Parameters,in_R9);
          pEVar4 = (target->fields).Parameters;
          uVar7 = uStack_40;
          uVar8 = uStack_3c;
          if (pEVar4 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_05774096;
          ExitGames_Client_Photon_ParameterDictionary__Add_565e650(pEVar4,uVar1,value,(MethodInfo *)0x0);
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      else {
        do {
          uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
          __this_01 = (ExitGames_Client_Photon_Protocol18_o *)din;
          uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
          if (uVar2 == 0x43) {
            uVar3 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this_01,din,method_00);
            __this_00 = (pEStack_38->fields).ByteArraySlicePool;
            uVar7 = uStack_40;
            uVar8 = uStack_3c;
            if ((__this_00 != (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) &&
               (value_00 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                                     (__this_00,uVar3,(MethodInfo *)0x0), uVar7 = uStack_40, uVar8 = uStack_3c
               , value_00 != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0)) {
              ExitGames_Client_Photon_StreamBuffer__Read
                        (din,(value_00->fields).Buffer,0,uVar3,(MethodInfo *)0x0);
              (value_00->fields).Count = uVar3;
              pEVar4 = (target->fields).Parameters;
joined_r0x05773f1c:
              uVar7 = uStack_40;
              uVar8 = uStack_3c;
              if (pEVar4 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
                ExitGames_Client_Photon_ParameterDictionary__Add_565e650
                          (pEVar4,uVar1,(Il2CppObject *)value_00,(MethodInfo *)0x0);
                goto switchD_05773f57_caseD_a;
              }
            }
            goto label_05774096;
          }
          if (uVar1 != (target->fields).SenderKey) {
            value_00 = (ExitGames_Client_Photon_ByteArraySlice_o *)
                       ExitGames_Client_Photon_Protocol18__Read_56708e0
                                 (pEStack_38,din,uVar2,flags,(target->fields).Parameters,in_R9);
            pEVar4 = (target->fields).Parameters;
            goto joined_r0x05773f1c;
          }
          switch(uVar2) {
          case 9:
            uVar3 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this_01,din,method_00);
            (target->fields).sender = -(uVar3 & 1) ^ uVar3 >> 1;
            break;
          case 0xb:
            uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
            uVar7 = (uint)uVar1;
            goto label_05773fd8;
          case 0xc:
            uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
            uVar7 = -(uint)uVar1;
label_05773fd8:
            (target->fields).sender = uVar7;
            break;
          case 0xd:
            uStack_40 = 0;
            pSVar5 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                               (din,2,(int32_t *)&uStack_40,(MethodInfo *)0x0);
            lVar6 = (long)(int)uStack_40;
            uVar7 = uStack_40 + 1;
            uVar8 = uStack_3c;
            if (pSVar5 == (System_Byte_array *)0x0) goto label_05774096;
            uVar8 = (uint)pSVar5->max_length;
            bVar10 = uVar8 <= uStack_40;
            uStack_40 = uVar7;
            if ((bVar10) || (uVar8 <= uVar7)) {
label_0577409b:
              ThrowIndexOutOfRangeException();
            }
            (target->fields).sender = (uint)CONCAT11(pSVar5->m_Items[(int)uVar7],pSVar5->m_Items[lVar6]);
            break;
          case 0xe:
            uStack_3c = 0;
            pSVar5 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                               (din,2,(int32_t *)&uStack_3c,(MethodInfo *)0x0);
            lVar6 = (long)(int)uStack_3c;
            uVar8 = uStack_3c + 1;
            uVar7 = uStack_40;
            if (pSVar5 == (System_Byte_array *)0x0) goto label_05774096;
            uVar7 = (uint)pSVar5->max_length;
            bVar10 = uVar7 <= uStack_3c;
            uStack_3c = uVar8;
            if ((bVar10) || (uVar7 <= uVar8)) goto label_0577409b;
            (target->fields).sender = -(uint)CONCAT11(pSVar5->m_Items[(int)uVar8],pSVar5->m_Items[lVar6]);
            break;
          case 0x1e:
            (target->fields).sender = 0;
          }
switchD_05773f57_caseD_a:
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    return target;
  }
label_05774096:
  uStack_3c = uVar8;
  uStack_40 = uVar7;
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadParameterTable
// il2cpp: System_Collections_Generic_Dictionary_byte__object__o* ExitGames_Client_Photon_Protocol18__ReadParameterTable (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_Generic_Dictionary_byte__object__o* target, int32_t flags, const MethodInfo* method);
// 0x57740a0
// asm: 11 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5774109: movzx ebp, bl
// asm:   0x577410c: test bl, bl
// asm:   0x577410e: jne 0x5774142
// asm:   0x5774110: jmp 0x57741a0
// asm:   0x5774152: lea r14, [rip + 0x1b151f7]  ; MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
// asm:   0x5774159: nop dword ptr [rax]
// asm:   0x57741c0: lea rbx, [rip + 0x1b15189]  ; MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
// asm:   0x57741c7: mov qword ptr [rsp + 0x10], r12
// asm:   0x57741cc: jmp 0x5774208
// asm:   0x57742e5: movzx edx, al
// asm:   0x57742e8: mov rdi, qword ptr [rsp + 8]

System_Collections_Generic_Dictionary_byte__object__o *
ExitGames_Client_Photon_Protocol18__ReadParameterTable
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          System_Collections_Generic_Dictionary_byte__object__o *target,int32_t flags,MethodInfo *method)

{
  ExitGames_Client_Photon_ByteArraySlicePool_o *pEVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint32_t uVar4;
  Il2CppObject *value;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar5;
  MethodInfo *method_00;
  MethodInfo *method_01;
  uint uVar6;
  ExitGames_Client_Photon_Protocol18_o *pEVar7;
  MethodInfo *in_R9;
  
  if (Il2CppMethodInitialized_0754499a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    Il2CppMethodInitialized_0754499a = '\x01';
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057742e0:
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  if (target == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    target = il2cpp_codegen_object_new
                       ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
              (target,(uint)uVar2,
               (MethodInfo_49C78D0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320
              );
  }
  if (uVar2 != 0) {
    uVar6 = (uint)uVar2;
    if ((flags & 1U) == 0) {
      if (target == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        goto label_057742ed;
      }
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        value = ExitGames_Client_Photon_Protocol18__Read_56708e0
                          (__this,stream,uVar3,flags,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,
                           in_R9);
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (target,uVar2,value,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      if (target == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pEVar7 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        if (uVar2 == 0x43) {
          uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar7,stream,method_01);
          pEVar1 = (__this->fields).ByteArraySlicePool;
          if ((pEVar1 != (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) &&
             (pEVar5 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                                 (pEVar1,uVar4,(MethodInfo *)0x0),
             pEVar5 != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0)) {
            ExitGames_Client_Photon_StreamBuffer__Read
                      (stream,(pEVar5->fields).Buffer,0,uVar4,(MethodInfo *)0x0);
            (pEVar5->fields).Count = uVar4;
          }
          goto label_057742e0;
        }
label_057742ed:
        ExitGames_Client_Photon_Protocol18__Read_56708e0
                  (__this,stream,uVar2,flags,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,in_R9);
        ThrowNullReferenceException();
      }
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pEVar7 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        if (uVar3 == 0x43) {
          uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar7,stream,method_00);
          pEVar1 = (__this->fields).ByteArraySlicePool;
          if ((pEVar1 == (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) ||
             (pEVar5 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                                 (pEVar1,uVar4,(MethodInfo *)0x0),
             pEVar5 == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0)) goto label_057742e0;
          ExitGames_Client_Photon_StreamBuffer__Read(stream,(pEVar5->fields).Buffer,0,uVar4,(MethodInfo *)0x0)
          ;
          (pEVar5->fields).Count = uVar4;
        }
        else {
          pEVar5 = (ExitGames_Client_Photon_ByteArraySlice_o *)
                   ExitGames_Client_Photon_Protocol18__Read_56708e0
                             (__this,stream,uVar3,flags,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,
                              in_R9);
        }
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (target,uVar2,(Il2CppObject *)pEVar5,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return target;
}


// ExitGames.Client.Photon.Protocol18$$ReadParameterDictionary
// il2cpp: ExitGames_Client_Photon_ParameterDictionary_o* ExitGames_Client_Photon_Protocol18__ReadParameterDictionary (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_ParameterDictionary_o* target, int32_t flags, const MethodInfo* method);
// 0x5774310
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5774369: movzx ebp, r13b
// asm:   0x577436d: test r13b, r13b
// asm:   0x5774370: mov rbx, qword ptr [rsp + 8]
// asm:   0x5774375: jne 0x57743aa
// asm:   0x5774377: jmp 0x5774400
// asm:   0x57743b9: nop dword ptr [rax]
// asm:   0x5774552: movzx edx, al
// asm:   0x5774555: mov rdi, qword ptr [rsp + 0x10]

ExitGames_Client_Photon_ParameterDictionary_o *
ExitGames_Client_Photon_Protocol18__ReadParameterDictionary
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          ExitGames_Client_Photon_ParameterDictionary_o *target,int32_t flags,MethodInfo *method)

{
  ExitGames_Client_Photon_ByteArraySlicePool_o *pEVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint32_t uVar4;
  Il2CppObject *value;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar5;
  MethodInfo *method_00;
  MethodInfo *method_01;
  uint uVar6;
  ExitGames_Client_Photon_Protocol18_o *pEVar7;
  MethodInfo *in_R9;
  
  if (Il2CppMethodInitialized_0754499b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    Il2CppMethodInitialized_0754499b = '\x01';
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0577447f:
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  if (target == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    target = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    ExitGames_Client_Photon_ParameterDictionary___ctor_565dac0(target,(uint)uVar2,(MethodInfo *)0x0);
  }
  if (uVar2 != 0) {
    uVar6 = (uint)uVar2;
    if ((flags & 1U) == 0) {
      if (target == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        goto label_0577455a;
      }
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        value = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar3,flags,target,in_R9);
        ExitGames_Client_Photon_ParameterDictionary__Add_565e650(target,uVar2,value,(MethodInfo *)0x0);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      if (target == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pEVar7 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        if (uVar2 == 0x43) {
          uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar7,stream,method_00);
          pEVar1 = (__this->fields).ByteArraySlicePool;
          if ((pEVar1 != (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) &&
             (pEVar5 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                                 (pEVar1,uVar4,(MethodInfo *)0x0),
             pEVar5 != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0)) {
            ExitGames_Client_Photon_StreamBuffer__Read
                      (stream,(pEVar5->fields).Buffer,0,uVar4,(MethodInfo *)0x0);
            (pEVar5->fields).Count = uVar4;
          }
          goto label_0577447f;
        }
label_0577455a:
        ExitGames_Client_Photon_Protocol18__Read_56708e0
                  (__this,stream,uVar2,flags,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,in_R9);
        ThrowNullReferenceException();
      }
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pEVar7 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        if (uVar3 == 0x43) {
          uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar7,stream,method_01);
          pEVar1 = (__this->fields).ByteArraySlicePool;
          if ((pEVar1 == (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) ||
             (pEVar5 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
                                 (pEVar1,uVar4,(MethodInfo *)0x0),
             pEVar5 == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0)) goto label_0577447f;
          ExitGames_Client_Photon_StreamBuffer__Read(stream,(pEVar5->fields).Buffer,0,uVar4,(MethodInfo *)0x0)
          ;
          (pEVar5->fields).Count = uVar4;
        }
        else {
          pEVar5 = (ExitGames_Client_Photon_ByteArraySlice_o *)
                   ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar3,flags,target,in_R9);
        }
        ExitGames_Client_Photon_ParameterDictionary__Add_565e650
                  (target,uVar2,(Il2CppObject *)pEVar5,(MethodInfo *)0x0);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return target;
}


// ExitGames.Client.Photon.Protocol18$$ReadHashtable
// il2cpp: ExitGames_Client_Photon_Hashtable_o* ExitGames_Client_Photon_Protocol18__ReadHashtable (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5772250
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57722ed: mov ebp, dword ptr [rsp + 0xc]
// asm:   0x57722f1: mov rbx, qword ptr [rsp + 0x20]
// asm:   0x57722f6: jmp 0x577231b
// asm:   0x57723c1: mov r13, qword ptr [rsp + 0x18]
// asm:   0x57723c6: mov ebp, dword ptr [rsp + 0xc]
// asm:   0x57723ca: mov rbx, qword ptr [rsp + 0x20]
// asm:   0x57723cf: nop 

ExitGames_Client_Photon_Hashtable_o *
ExitGames_Client_Photon_Protocol18__ReadHashtable
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  byte bVar1;
  uint8_t uVar2;
  uint32_t x;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  Il2CppObject *pIVar3;
  Il2CppObject *value;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__c **__this_01;
  MethodInfo *in_R9;
  long lVar4;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,flags);
  __this_01 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__c **)__this;
  if (Il2CppMethodInitialized_0754499c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_byte);
    __this_01 = &TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte;
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte);
    Il2CppMethodInitialized_0754499c = '\x01';
    method_00 = extraout_RDX;
  }
  x = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                ((ExitGames_Client_Photon_Protocol18_o *)__this_01,stream,method_00);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor_564ea40(__this_00,x,(MethodInfo *)0x0);
  if (0 < (int)x) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05772468:
      ThrowNullReferenceException();
    }
    lVar4 = (long)(int)x;
    if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pIVar3 = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
        if (pIVar3 != (Il2CppObject *)0x0) {
          bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte->_2).typeHierarchyDepth;
          if ((bVar1 <= (pIVar3->klass->_2).typeHierarchyDepth) &&
             ((pIVar3->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
              (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte)) {
            ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_
                      (pIVar3,(MethodInfo_368C980 *)
                              MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_byte
                      );
          }
          goto label_05772468;
        }
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    else {
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pIVar3 = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        value = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
        if (pIVar3 != (Il2CppObject *)0x0) {
          bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte->_2).typeHierarchyDepth;
          if (((pIVar3->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pIVar3->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
              (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte)) {
            ExitGames_Client_Photon_Hashtable__set_Item(__this_00,pIVar3,value,(MethodInfo *)0x0);
          }
          else {
            uVar2 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_
                              (pIVar3,(MethodInfo_368C980 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_byte
                              );
            ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,uVar2,value,(MethodInfo *)0x0);
          }
        }
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  return __this_00;
}


// ExitGames.Client.Photon.Protocol18$$ReadIntArray
// il2cpp: System_Int32_array* ExitGames_Client_Photon_Protocol18__ReadIntArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5774570

System_Int32_array *
ExitGames_Client_Photon_Protocol18__ReadIntArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  int32_t iVar1;
  System_Int32_array *pSVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_00;
  ulong uVar3;
  Il2CppClass **ppIVar4;
  Il2CppClass *__this_00;
  
  if (g_data_0754499d == '\0') {
    ppIVar4 = &TypeInfo_int_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    g_data_0754499d = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar4;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadInt32(__this,stream,method);
  __this_00 = TypeInfo_int_array;
  pSVar2 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,length);
  if (0 < (int)length) {
    if (pSVar2 == (System_Int32_array *)0x0) {
      ExitGames_Client_Photon_Protocol18__ReadInt32
                ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
      ThrowNullReferenceException();
    }
    uVar3 = 0;
    method_01 = method_00;
    do {
      iVar1 = ExitGames_Client_Photon_Protocol18__ReadInt32
                        ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_01);
      if ((uint)pSVar2->max_length <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2->m_Items[uVar3] = iVar1;
      uVar3 = uVar3 + 1;
      method_01 = extraout_RDX_00;
    } while ((long)(int)length != uVar3);
  }
  return pSVar2;
}


// ExitGames.Client.Photon.Protocol18$$DeserializeOperationRequest
// il2cpp: ExitGames_Client_Photon_OperationRequest_o* ExitGames_Client_Photon_Protocol18__DeserializeOperationRequest (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* din, int32_t flags, const MethodInfo* method);
// 0x5774610

ExitGames_Client_Photon_OperationRequest_o *
ExitGames_Client_Photon_Protocol18__DeserializeOperationRequest
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *din,
          int32_t flags,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_OperationRequest_o *__this_00;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_0754499e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationRequest);
    Il2CppMethodInitialized_0754499e = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationRequest);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (din != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(din,(MethodInfo *)0x0);
    if (__this_00 != (ExitGames_Client_Photon_OperationRequest_o *)0x0) {
      (__this_00->fields).OperationCode = uVar1;
      pEVar2 = ExitGames_Client_Photon_Protocol18__ReadParameterDictionary
                         (__this,din,(__this_00->fields).Parameters,flags,in_R8);
      (__this_00->fields).Parameters = pEVar2;
      Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
      return __this_00;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$DeserializeOperationResponse
// il2cpp: ExitGames_Client_Photon_OperationResponse_o* ExitGames_Client_Photon_Protocol18__DeserializeOperationResponse (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, const MethodInfo* method);
// 0x57746b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57747cc: jmp 0x57747df

ExitGames_Client_Photon_OperationResponse_o *
ExitGames_Client_Photon_Protocol18__DeserializeOperationResponse
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,MethodInfo *method)

{
  uint uVar1;
  uint8_t uVar2;
  ExitGames_Client_Photon_OperationResponse_o *__this_00;
  System_Byte_array *pSVar3;
  System_String_o *pSVar4;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar5;
  uint uVar6;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  uint uStack_2c;
  
  if (Il2CppMethodInitialized_0754499f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationResponse);
    Il2CppMethodInitialized_0754499f = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationResponse);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  uVar6 = uStack_2c;
  if ((stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) &&
     (uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0), uVar6 = uStack_2c,
     __this_00 != (ExitGames_Client_Photon_OperationResponse_o *)0x0)) {
    (__this_00->fields).OperationCode = uVar2;
    uStack_2c = 0;
    pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,2,(int32_t *)&uStack_2c,(MethodInfo *)0x0);
    uVar6 = uStack_2c + 1;
    if (pSVar3 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if ((uVar1 <= uStack_2c) || (uVar1 <= uVar6)) {
        uStack_2c = uVar6;
        ThrowIndexOutOfRangeException();
      }
      (__this_00->fields).ReturnCode = CONCAT11(pSVar3->m_Items[(int)uVar6],pSVar3->m_Items[(int)uStack_2c]);
      uStack_2c = uVar6;
      uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      method_00 = (MethodInfo *)(__this_00->fields).Parameters;
      pSVar4 = (System_String_o *)
               ExitGames_Client_Photon_Protocol18__Read_56708e0
                         (__this,stream,uVar2,flags,(ExitGames_Client_Photon_ParameterDictionary_o *)method_00
                          ,in_R9);
      if (pSVar4 == (System_String_o *)0x0) {
        (__this_00->fields).DebugMessage = (System_String_o *)0x0;
      }
      else {
        pSVar7 = (System_String_o *)0x0;
        if (pSVar4->klass == g_data_07556758) {
          pSVar7 = pSVar4;
        }
        (__this_00->fields).DebugMessage = pSVar7;
      }
      Il2CppCodeGenWriteBarrier(&(__this_00->fields).DebugMessage);
      pEVar5 = ExitGames_Client_Photon_Protocol18__ReadParameterDictionary
                         (__this,stream,(__this_00->fields).Parameters,flags,method_00);
      (__this_00->fields).Parameters = pEVar5;
      Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
      return __this_00;
    }
  }
  uStack_2c = uVar6;
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$DeserializeDisconnectMessage
// il2cpp: ExitGames_Client_Photon_DisconnectMessage_o* ExitGames_Client_Photon_Protocol18__DeserializeDisconnectMessage (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5774820
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5774926: jmp 0x5774936

ExitGames_Client_Photon_DisconnectMessage_o *
ExitGames_Client_Photon_Protocol18__DeserializeDisconnectMessage
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint uVar1;
  uint8_t gpType;
  ExitGames_Client_Photon_DisconnectMessage_o *__this_00;
  System_Byte_array *pSVar2;
  System_String_o *pSVar3;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar4;
  uint uVar5;
  System_String_o *pSVar6;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  uint uStack_1c;
  
  if (Il2CppMethodInitialized_075449a0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DisconnectMessage);
    Il2CppMethodInitialized_075449a0 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_DisconnectMessage);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  uStack_1c = 0;
  uVar5 = uStack_1c;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar2 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,2,(int32_t *)&uStack_1c,(MethodInfo *)0x0);
    uVar5 = uStack_1c + 1;
    if (pSVar2 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar2->max_length;
      if ((uVar1 <= uStack_1c) || (uVar1 <= uVar5)) {
        uStack_1c = uVar5;
        ThrowIndexOutOfRangeException();
      }
      if (__this_00 != (ExitGames_Client_Photon_DisconnectMessage_o *)0x0) {
        (__this_00->fields).Code = CONCAT11(pSVar2->m_Items[(int)uVar5],pSVar2->m_Items[(int)uStack_1c]);
        uStack_1c = uVar5;
        gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        method_00 = (MethodInfo *)0x0;
        pSVar3 = (System_String_o *)
                 ExitGames_Client_Photon_Protocol18__Read_56708e0
                           (__this,stream,gpType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,in_R9)
        ;
        if (pSVar3 == (System_String_o *)0x0) {
          (__this_00->fields).DebugMessage = (System_String_o *)0x0;
        }
        else {
          pSVar6 = (System_String_o *)0x0;
          if (pSVar3->klass == g_data_07556758) {
            pSVar6 = pSVar3;
          }
          (__this_00->fields).DebugMessage = pSVar6;
        }
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).DebugMessage);
        pSVar4 = ExitGames_Client_Photon_Protocol18__ReadParameterTable
                           (__this,stream,(System_Collections_Generic_Dictionary_byte__object__o *)0x0,0,
                            method_00);
        (__this_00->fields).Parameters = pSVar4;
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).Parameters);
        return __this_00;
      }
    }
  }
  uStack_1c = uVar5;
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadString
// il2cpp: System_String_o* ExitGames_Client_Photon_Protocol18__ReadString (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772080

System_String_o *
ExitGames_Client_Photon_Protocol18__ReadString
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_Byte_array *pSVar1;
  System_Text_Encoding_o *pSVar2;
  System_String_o *pSVar3;
  int32_t local_1c;
  
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  if (length == 0) {
    return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  local_1c = 0;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar1 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                       (stream,length,&local_1c,(MethodInfo *)0x0);
    pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if (pSVar2 != (System_Text_Encoding_o *)0x0) {
      pSVar3 = (*(pSVar2->klass->vtable)._36_GetString.methodPtr)
                         (pSVar2,pSVar1,local_1c,length,(pSVar2->klass->vtable)._36_GetString.method);
      return pSVar3;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadCustomTypeArray
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772fe0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57731c1: jmp 0x5773100

Il2CppObject *
ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  void *pvVar1;
  uint8_t key;
  bool bVar2;
  char cVar3;
  uint32_t length;
  uint32_t uVar4;
  int32_t iVar5;
  int32_t iVar6;
  long lVar7;
  System_Byte_array *buffer;
  System_Type_o *pSVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_String_o *str3;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *pIVar12;
  ExitGames_Client_Photon_InvalidDataException_o *__this_01;
  MethodInfo *pMVar13;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 uVar14;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_00;
  ExitGames_Client_Photon_UnknownType_c **ppEVar15;
  ExitGames_Client_Photon_Protocol18_o *pEVar16;
  System_String_o **metadataPointer;
  uint32_t uVar17;
  undefined1 auVar18 [16];
  int32_t iStack_50;
  uint32_t uStack_4c;
  Il2CppObject *pIStack_48;
  uint32_t uStack_3c;
  ExitGames_Client_Photon_Protocol18_o *pEStack_38;
  
  if (Il2CppMethodInitialized_075449a1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_UnknownType_array);
    ppEVar15 = &TypeInfo_ExitGames_Client_Photon_UnknownType;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_UnknownType);
    Il2CppMethodInitialized_075449a1 = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppEVar15;
  }
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_4c = 0;
  iStack_50 = 0;
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    key = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_byte__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
    if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary_byte__object___TryGetValue
                        (__this_00,key,&pIStack_48,
                         (MethodInfo_49CA240 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_TryGetValue);
      if (bVar2) {
        if (pIStack_48 != (Il2CppObject *)0x0) {
          pEVar16 = pIStack_48[1].monitor;
          uVar17 = 0;
          pEStack_38 = (ExitGames_Client_Photon_Protocol18_o *)
                       System_Array__CreateInstance_54e6e50((System_Type_o *)pEVar16,length,(MethodInfo *)0x0)
          ;
          if (length != 0) {
            pMVar13 = extraout_RDX_00;
            uStack_3c = length;
            do {
              uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar16,stream,pMVar13);
              uStack_4c = uVar4;
              if ((int)uVar4 < 0) {
                pSVar11 = System_Int32__ToString((int32_t *)&uStack_4c,(MethodInfo *)0x0);
                NullCheck(stream);
                iStack_50 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
                str3 = System_Int32__ToString(&iStack_50,(MethodInfo *)0x0);
                str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomTypeArray read negative size value: ");
                metadataPointer = &" before position: ";
label_0577343e:
                str2 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
                pSVar11 = System_String__Concat_5302810(str0,pSVar11,str2,str3,(MethodInfo *)0x0);
                pIVar12 = il2cpp_codegen_get_runtime_metadata
                                    (&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
                __this_01 = (ExitGames_Client_Photon_InvalidDataException_o *)
                            il2cpp_codegen_object_new(pIVar12);
                ExitGames_Client_Photon_InvalidDataException___ctor(__this_01,pSVar11,method_00);
                pMVar13 = il2cpp_codegen_get_runtime_metadata
                                    (&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCustomTypeArray);
                il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMVar13);
              }
              iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
              if ((iVar5 < (int)uVar4) || (0x7fff < uVar4)) {
                NullCheck(stream);
                iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
                NullCheck(stream);
                ExitGames_Client_Photon_StreamBuffer__set_Position(stream,iVar5,(MethodInfo *)0x0);
                pSVar11 = System_Int32__ToString((int32_t *)&uStack_4c,(MethodInfo *)0x0);
                NullCheck(stream);
                iStack_50 = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
                str3 = System_Int32__ToString(&iStack_50,(MethodInfo *)0x0);
                str0 = il2cpp_codegen_get_runtime_metadata(&"ReadCustomTypeArray read size value: ");
                metadataPointer = &" larger than short.MaxValue or available data: ";
                goto label_0577343e;
              }
              if (pIStack_48 == (Il2CppObject *)0x0) goto label_05773375;
              if (pIStack_48[3].monitor == (void *)0x0) {
                buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar4);
                ExitGames_Client_Photon_StreamBuffer__Read(stream,buffer,0,uVar4,(MethodInfo *)0x0);
                if ((pIStack_48 == (Il2CppObject *)0x0) ||
                   (pvVar1 = pIStack_48[2].monitor, pvVar1 == (void *)0x0)) goto label_05773375;
                pEVar16 = *(ExitGames_Client_Photon_Protocol18_o **)((long)pvVar1 + 0x40);
                auVar18 = (**(code **)((long)pvVar1 + 0x18))
                                    (pEVar16,buffer,*(undefined8 *)((long)pvVar1 + 0x28));
                lVar7 = auVar18._0_8_;
              }
              else {
                iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
                if ((pIStack_48 == (Il2CppObject *)0x0) ||
                   (pvVar1 = pIStack_48[3].monitor, pvVar1 == (void *)0x0)) goto label_05773375;
                lVar7 = (**(code **)((long)pvVar1 + 0x18))
                                  (*(undefined8 *)((long)pvVar1 + 0x40),stream,(int)(short)uVar4,
                                   *(undefined8 *)((long)pvVar1 + 0x28));
                pEVar16 = (ExitGames_Client_Photon_Protocol18_o *)stream;
                iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
                uVar14 = extraout_RDX_01;
                if (iVar6 - iVar5 != uVar4) {
                  pEVar16 = (ExitGames_Client_Photon_Protocol18_o *)stream;
                  ExitGames_Client_Photon_StreamBuffer__set_Position(stream,uVar4 + iVar5,(MethodInfo *)0x0);
                  uVar14 = extraout_RDX_02;
                }
                auVar18._8_8_ = uVar14;
                auVar18._0_8_ = lVar7;
                length = uStack_3c;
              }
              pMVar13 = auVar18._8_8_;
              if (lVar7 != 0) {
                if (pIStack_48 == (Il2CppObject *)0x0) goto label_05773375;
                pEVar16 = pIStack_48[1].monitor;
                pSVar8 = System_Object__GetType(auVar18._0_8_,(MethodInfo *)0x0);
                if (pEVar16 == (ExitGames_Client_Photon_Protocol18_o *)0x0) goto label_05773375;
                cVar3 = (*((Il2CppClass *)pEVar16->klass)->vtable[0x16].methodPtr)
                                  (pEVar16,pSVar8,((Il2CppClass *)pEVar16->klass)->vtable[0x16].method);
                pMVar13 = extraout_RDX_03;
                if (cVar3 != '\0') {
                  if (pEStack_38 == (ExitGames_Client_Photon_Protocol18_o *)0x0) goto label_05773375;
                  pEVar16 = pEStack_38;
                  System_Array__SetValue_54e2ae0
                            ((System_Array_o *)pEStack_38,auVar18._0_8_,uVar17,(MethodInfo *)0x0);
                  pMVar13 = extraout_RDX_04;
                }
              }
              uVar17 = uVar17 + 1;
            } while (length != uVar17);
          }
          return (Il2CppObject *)pEStack_38;
        }
      }
      else {
        pEVar16 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
        pMVar13 = extraout_RDX_05;
        for (; length != 0; length = length - 1) {
          uVar17 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(pEVar16,stream,pMVar13);
          uVar4 = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
          if ((int)uVar4 <= (int)uVar17) {
            uVar17 = uVar4;
          }
          iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
          pEVar16 = (ExitGames_Client_Photon_Protocol18_o *)stream;
          ExitGames_Client_Photon_StreamBuffer__set_Position(stream,uVar17 + iVar6,(MethodInfo *)0x0);
          pMVar13 = extraout_RDX_06;
        }
        pIVar9 = SZArrayNew(TypeInfo_ExitGames_Client_Photon_UnknownType_array,1);
        pIVar12 = (Il2CppClass *)
                  il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_UnknownType);
        ExitGames_Client_Photon_UnknownType___ctor
                  ((ExitGames_Client_Photon_UnknownType_o *)pIVar12,(MethodInfo *)0x0);
        if (pIVar12 != (Il2CppClass *)0x0) {
          *(uint8_t *)&(pIVar12->_1).name = key;
          iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
          *(int32_t *)((long)&(pIVar12->_1).name + 4) = iVar6 - iVar5;
          if (pIVar9 != (Il2CppObject *)0x0) {
            pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar12,(pIVar9->klass->_1).element_class);
            if (pIVar10 == (Il2CppObject *)0x0) {
              pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
            }
            if (*(int *)&pIVar9[1].monitor == 0) {
              ThrowIndexOutOfRangeException();
            }
            pIVar9[2].klass = pIVar12;
            Il2CppCodeGenWriteBarrier(&pIVar9[2].klass);
            return pIVar9;
          }
        }
      }
    }
  }
label_05773375:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadDictionaryType
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol18__ReadDictionaryType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t* keyReadType, uint8_t* valueReadType, const MethodInfo* method);
// 0x5774980
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5774b0f: jmp 0x5774ace
// asm:   0x5774b30: mov r12, rax

System_Type_o *
ExitGames_Client_Photon_Protocol18__ReadDictionaryType
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          uint8_t *keyReadType,uint8_t *valueReadType,MethodInfo *method)

{
  byte gpType;
  uint32_t uVar1;
  Il2CppType *handle;
  uint8_t uVar2;
  System_Type_o *pSVar3;
  Il2CppType **ppIVar4;
  System_Type_o *obj;
  System_Type_o *pSVar5;
  System_Type_array *pSVar6;
  Il2CppObject *pIVar7;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar8;
  System_RuntimeTypeHandle_o SVar9;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_075449a2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    Il2CppMethodInitialized_075449a2 = '\x01';
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05774c1a;
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  *keyReadType = uVar2;
  method_00 = (MethodInfo *)0x0;
  uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  *valueReadType = uVar2;
  gpType = *keyReadType;
  if (gpType == 0) {
    SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    method_00 = (MethodInfo *)0x0;
    pSVar3 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
    pMVar8 = extraout_RDX_00;
    if (0x16 < uVar2) goto label_05774a3a;
label_05774a94:
    if (uVar2 == 0) {
      SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
      uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
joined_r0x05774acc:
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      obj = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
    }
    else if (uVar2 == 0x14) {
      obj = ExitGames_Client_Photon_Protocol18__ReadDictionaryType_5674c40(__this,stream,pMVar8);
    }
    else {
label_05774b11:
      if ((TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
      }
      obj = ExitGames_Client_Photon_Protocol18__GetClrArrayType(uVar2,method_00);
    }
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
    }
    SVar9.fields.value._1_7_ = 0;
    SVar9.fields.value._0_1_ = gpType;
    pSVar3 = ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(gpType,method_00);
    pMVar8 = extraout_RDX;
    if (uVar2 < 0x17) goto label_05774a94;
label_05774a3a:
    if (uVar2 == 0x17) {
      ppIVar4 = &TypeRef_object_array;
label_05774ab4:
      SVar9.fields.value =
           (System_RuntimeTypeHandle_Fields)((System_RuntimeTypeHandle_Fields *)ppIVar4)->value;
      uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
      goto joined_r0x05774acc;
    }
    if (uVar2 != 0x40) {
      if (uVar2 == 0x55) {
        ppIVar4 = &TypeRef_ExitGames_Client_Photon_Hashtable_array;
        goto label_05774ab4;
      }
      goto label_05774b11;
    }
    obj = ExitGames_Client_Photon_Protocol18__GetDictArrayType
                    ((ExitGames_Client_Photon_Protocol18_o *)SVar9.fields.value,stream,pMVar8);
    *valueReadType = 0;
  }
  handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pSVar6 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,2);
  if (pSVar6 == (System_Type_array *)0x0) {
label_05774c1a:
    ThrowNullReferenceException();
  }
  if ((pSVar3 != (System_Type_o *)0x0) &&
     (pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((pSVar6->obj).klass)->_1).element_class),
     pIVar7 == (Il2CppObject *)0x0)) {
label_05774c24:
    pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
  }
  if ((int)pSVar6->max_length != 0) {
    pSVar6->m_Items[0] = pSVar3;
    Il2CppCodeGenWriteBarrier(pSVar6->m_Items);
    if ((obj != (System_Type_o *)0x0) &&
       (pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar6->obj).klass)->_1).element_class),
       pIVar7 == (Il2CppObject *)0x0)) goto label_05774c24;
    if ((pSVar6->max_length & 0xfffffffe) != 0) {
      pSVar6->m_Items[1] = obj;
      Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 1);
      if (pSVar5 != (System_Type_o *)0x0) {
        pSVar3 = (*(pSVar5->klass->vtable)._128_MakeGenericType.methodPtr)
                           (pSVar5,pSVar6,(pSVar5->klass->vtable)._128_MakeGenericType.method);
        return pSVar3;
      }
      goto label_05774c1a;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol18$$ReadDictionaryType
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol18__ReadDictionaryType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5774c40

System_Type_o *
ExitGames_Client_Photon_Protocol18__ReadDictionaryType_5674c40
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  Il2CppType *handle;
  uint8_t gpType;
  uint8_t gpType_00;
  System_Type_o *pSVar1;
  System_Type_o *obj;
  System_Type_o *pSVar2;
  System_Type_array *pSVar3;
  Il2CppObject *pIVar4;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar5;
  System_RuntimeTypeHandle_o SVar6;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_075449a3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_Generic_Dictionary_TKey_TValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Type_array);
    Il2CppMethodInitialized_075449a3 = '\x01';
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05774e5c;
  gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  method_00 = (MethodInfo *)0x0;
  gpType_00 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  if (gpType == 0) {
    SVar6.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    method_00 = (MethodInfo *)0x0;
    pSVar1 = System_Type__GetTypeFromHandle(SVar6,(MethodInfo *)0x0);
    pMVar5 = extraout_RDX_00;
    if (gpType_00 == 0x40) goto label_05774d45;
label_05774cd1:
    if (gpType_00 == 0x14) {
      obj = ExitGames_Client_Photon_Protocol18__ReadDictionaryType_5674c40(__this,stream,pMVar5);
    }
    else if (gpType_00 == 0) {
      SVar6.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      obj = System_Type__GetTypeFromHandle(SVar6,(MethodInfo *)0x0);
    }
    else {
      if ((TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
      }
      obj = ExitGames_Client_Photon_Protocol18__GetClrArrayType(gpType_00,method_00);
    }
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
    }
    SVar6.fields.value._1_7_ = 0;
    SVar6.fields.value._0_1_ = gpType;
    pSVar1 = ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(gpType,method_00);
    pMVar5 = extraout_RDX;
    if (gpType_00 != 0x40) goto label_05774cd1;
label_05774d45:
    obj = ExitGames_Client_Photon_Protocol18__GetDictArrayType
                    ((ExitGames_Client_Photon_Protocol18_o *)SVar6.fields.value,stream,pMVar5);
  }
  handle = TypeRef_System_Collections_Generic_Dictionary_TKey_TValue;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pSVar3 = (System_Type_array *)SZArrayNew(TypeInfo_System_Type_array,2);
  if (pSVar3 == (System_Type_array *)0x0) {
label_05774e5c:
    ThrowNullReferenceException();
  }
  if (pSVar1 != (System_Type_o *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar1,(((pSVar3->obj).klass)->_1).element_class);
    if (pIVar4 == (Il2CppObject *)0x0) goto label_05774e66;
  }
  if ((int)pSVar3->max_length != 0) {
    pSVar3->m_Items[0] = pSVar1;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items);
    if (obj != (System_Type_o *)0x0) {
      pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar3->obj).klass)->_1).element_class);
      if (pIVar4 == (Il2CppObject *)0x0) {
label_05774e66:
        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
      }
    }
    if ((pSVar3->max_length & 0xfffffffe) != 0) {
      pSVar3->m_Items[1] = obj;
      Il2CppCodeGenWriteBarrier(pSVar3->m_Items + 1);
      if (pSVar2 != (System_Type_o *)0x0) {
        pSVar1 = (*(pSVar2->klass->vtable)._128_MakeGenericType.methodPtr)
                           (pSVar2,pSVar3,(pSVar2->klass->vtable)._128_MakeGenericType.method);
        return pSVar1;
      }
      goto label_05774e5c;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol18$$GetDictArrayType
// il2cpp: System_Type_o* ExitGames_Client_Photon_Protocol18__GetDictArrayType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5774e80
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5774ee0: jmp 0x5774f73

System_Type_o *
ExitGames_Client_Photon_Protocol18__GetDictArrayType
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t uVar1;
  uint8_t gpType;
  System_Type_o *pSVar2;
  long lVar3;
  MethodInfo *method_00;
  int iVar4;
  
  if (Il2CppMethodInitialized_075449a4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    Il2CppMethodInitialized_075449a4 = '\x01';
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    iVar4 = 0;
    method_00 = (MethodInfo *)0x0;
    gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    if (gpType == 0x40) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        method_00 = (MethodInfo *)0x0;
        gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      } while (gpType == 0x40);
      uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor;
    }
    else {
      uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
      pSVar2 = ExitGames_Client_Photon_Protocol18__GetClrArrayType(gpType,method_00);
    }
    else {
      pSVar2 = ExitGames_Client_Photon_Protocol18__GetClrArrayType(gpType,method_00);
    }
    if (pSVar2 != (System_Type_o *)0x0) {
      pSVar2 = (*(pSVar2->klass->vtable)._125_MakeArrayType.methodPtr)
                         (pSVar2,(pSVar2->klass->vtable)._125_MakeArrayType.method);
      if (0 < iVar4) {
        lVar3 = (long)iVar4;
        do {
          if (pSVar2 == (System_Type_o *)0x0) goto label_05774f73;
          pSVar2 = (*(pSVar2->klass->vtable)._125_MakeArrayType.methodPtr)
                             (pSVar2,(pSVar2->klass->vtable)._125_MakeArrayType.method);
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      return pSVar2;
    }
  }
label_05774f73:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadDictionary
// il2cpp: System_Collections_IDictionary_o* ExitGames_Client_Photon_Protocol18__ReadDictionary (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5772470

System_Collections_IDictionary_o *
ExitGames_Client_Photon_Protocol18__ReadDictionary
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  bool bVar1;
  System_Type_o *left;
  Il2CppObject *pIVar2;
  Il2CppObject *dictionary;
  MethodInfo *in_stack_ffffffffffffffc0;
  uint8_t uStack_32;
  uint8_t uStack_31;
  
  if (Il2CppMethodInitialized_075449a5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    Il2CppMethodInitialized_075449a5 = '\x01';
  }
  uStack_31 = 0;
  uStack_32 = 0;
  left = ExitGames_Client_Photon_Protocol18__ReadDictionaryType(__this,stream,&uStack_31,&uStack_32,method);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar1 = System_Type__op_Equality(left,(System_Type_o *)0x0,(MethodInfo *)0x0);
  pIVar2 = (Il2CppObject *)0x0;
  if (!bVar1) {
    pIVar2 = System_Activator__CreateInstance_54ec050(left,(MethodInfo *)0x0);
    dictionary = il2cpp_vm_Object_IsInst(pIVar2,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
    pIVar2 = (Il2CppObject *)0x0;
    if (dictionary != (Il2CppObject *)0x0) {
      ExitGames_Client_Photon_Protocol18__ReadDictionaryElements
                (__this,stream,uStack_31,uStack_32,(System_Collections_IDictionary_o *)dictionary,flags,
                 parameters,in_stack_ffffffffffffffc0);
      pIVar2 = dictionary;
    }
  }
  return (System_Collections_IDictionary_o *)pIVar2;
}


// ExitGames.Client.Photon.Protocol18$$ReadDictionaryElements
// il2cpp: bool ExitGames_Client_Photon_Protocol18__ReadDictionaryElements (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t keyReadType, uint8_t valueReadType, System_Collections_IDictionary_o* dictionary, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5774f80
// asm: 18 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577505f: jmp 0x57752dd
// asm:   0x577512f: jmp 0x5775000
// asm:   0x5775162: movzx r13d, bl
// asm:   0x5775166: movzx r12d, r12b
// asm:   0x577516a: mov rbx, qword ptr [rsp + 8]
// asm:   0x577516f: nop 
// asm:   0x57751a7: jmp 0x57752cc
// asm:   0x57751be: movzx ebp, r12b
// asm:   0x57751c2: mov rbx, qword ptr [rsp + 8]
// asm:   0x57751c7: nop word ptr [rax + rax]
// asm:   0x5775214: jmp 0x57752cc
// asm:   0x5775222: movzx ebp, bl
// asm:   0x5775225: mov rbx, qword ptr [rsp + 8]
// asm:   0x577522a: nop word ptr [rax + rax]
// asm:   0x5775270: jmp 0x57752cc
// asm:   0x5775272: mov rbx, qword ptr [rsp + 8]
// asm:   0x5775277: mov ebp, dword ptr [rsp + 4]
// asm:   0x577527b: nop dword ptr [rax + rax]

bool ExitGames_Client_Photon_Protocol18__ReadDictionaryElements
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t keyReadType,uint8_t valueReadType,System_Collections_IDictionary_o *dictionary,
               int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  uint8_t uVar3;
  uint32_t uVar4;
  VirtualInvokeData *pVVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *value;
  int32_t flags_00;
  ulong uVar7;
  undefined7 in_register_00000011;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  uint32_t uVar8;
  System_Collections_IDictionary_c **__this_00;
  long lVar9;
  ExitGames_Client_Photon_ParameterDictionary_o *parameters_00;
  int32_t iVar10;
  undefined4 in_register_0000008c;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000011,keyReadType);
  __this_00 = (System_Collections_IDictionary_c **)__this;
  iVar10 = flags;
  if (g_data_075449a6 == '\0') {
    __this_00 = &TypeInfo_System_Collections_IDictionary;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    g_data_075449a6 = '\x01';
    method_00 = extraout_RDX;
  }
  uVar4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                    ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
  if (uVar4 != 0) {
    if (dictionary == (System_Collections_IDictionary_o *)0x0) {
      if (keyReadType == 0) {
        if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057752dd:
          ThrowNullReferenceException();
        }
        if (valueReadType == 0) {
          do {
            uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
            pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                               (__this,stream,uVar3,flags,parameters,
                                (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
            uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
            ExitGames_Client_Photon_Protocol18__Read_56708e0
                      (__this,stream,uVar3,flags,parameters,
                       (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
            if (pIVar6 != (Il2CppObject *)0x0) goto label_057752dd;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        else {
          do {
            uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
            pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                               (__this,stream,uVar3,flags,parameters,
                                (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
            ExitGames_Client_Photon_Protocol18__Read_56708e0
                      (__this,stream,valueReadType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,
                       (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
            if (pIVar6 != (Il2CppObject *)0x0) goto label_057752dd;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      else if (valueReadType == 0) {
        if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_Protocol18__Read_56708e0
                    (__this,(ExitGames_Client_Photon_StreamBuffer_o *)0x0,keyReadType,0,
                     (ExitGames_Client_Photon_ParameterDictionary_o *)0x0,
                     (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          ThrowNullReferenceException();
        }
        do {
          pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                             (__this,stream,keyReadType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0
                              ,(MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
          ExitGames_Client_Photon_Protocol18__Read_56708e0
                    (__this,stream,uVar3,flags,parameters,(MethodInfo *)CONCAT44(in_register_0000008c,iVar10))
          ;
          if (pIVar6 != (Il2CppObject *)0x0) goto label_057752dd;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      else {
        do {
          pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                             (__this,stream,keyReadType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0
                              ,(MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          ExitGames_Client_Photon_Protocol18__Read_56708e0
                    (__this,stream,valueReadType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0,
                     (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          if (pIVar6 != (Il2CppObject *)0x0) goto label_057752dd;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    else {
      uVar8 = 0;
      do {
        if (keyReadType == 0) {
          if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057752dd;
          uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
          pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                             (__this,stream,uVar3,flags,parameters,
                              (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          if (valueReadType == 0) goto label_057750c0;
label_057750a7:
          flags_00 = 0;
          parameters_00 = (ExitGames_Client_Photon_ParameterDictionary_o *)0x0;
          uVar3 = valueReadType;
        }
        else {
          pIVar6 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                             (__this,stream,keyReadType,0,(ExitGames_Client_Photon_ParameterDictionary_o *)0x0
                              ,(MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
          if (valueReadType != 0) goto label_057750a7;
          if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057752dd;
label_057750c0:
          uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
          parameters_00 = parameters;
          flags_00 = flags;
        }
        value = ExitGames_Client_Photon_Protocol18__Read_56708e0
                          (__this,stream,uVar3,flags_00,parameters_00,
                           (MethodInfo *)CONCAT44(in_register_0000008c,iVar10));
        if (pIVar6 != (Il2CppObject *)0x0) {
          pSVar1 = dictionary->klass;
          uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
          if (uVar7 != 0) {
            pIVar2 = (pSVar1->_1).interfaceOffsets;
            lVar9 = 0;
            do {
              if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
                  TypeInfo_System_Collections_IDictionary) {
                pVVar5 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 5);
                goto label_05775012;
              }
              lVar9 = lVar9 + 0x10;
            } while (uVar7 * 0x10 != lVar9);
          }
          pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                             ((Il2CppObject *)dictionary,
                              (Il2CppClass *)TypeInfo_System_Collections_IDictionary,5);
label_05775012:
          (*pVVar5->methodPtr)((Il2CppObject *)dictionary,pIVar6,value,pVVar5->method);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar4);
    }
  }
  return true;
}


// ExitGames.Client.Photon.Protocol18$$ReadObjectArray
// il2cpp: System_Object_array* ExitGames_Client_Photon_Protocol18__ReadObjectArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5772550

System_Object_array *
ExitGames_Client_Photon_Protocol18__ReadObjectArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  uint8_t uVar1;
  uint32_t length;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  Il2CppObject **targetAddress;
  Il2CppClass **__this_00;
  MethodInfo *in_R9;
  ulong uVar5;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,flags);
  __this_00 = (Il2CppClass **)__this;
  if (g_data_075449a7 == '\0') {
    __this_00 = &TypeInfo_object_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    g_data_075449a7 = '\x01';
    method_00 = extraout_RDX;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                     ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
  pSVar2 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,length);
  if (length == 0) {
    return pSVar2;
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (pSVar2 != (System_Object_array *)0x0) {
      targetAddress = pSVar2->m_Items;
      uVar5 = 0;
      do {
        uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        pIVar3 = ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar1,flags,parameters,in_R9);
        if ((pIVar3 != (Il2CppObject *)0x0) &&
           (pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,(((pSVar2->obj).klass)->_1).element_class),
           pIVar4 == (Il2CppObject *)0x0)) {
          pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
        }
        if ((uint)pSVar2->max_length <= uVar5) {
          ThrowIndexOutOfRangeException();
        }
        *targetAddress = pIVar3;
        Il2CppCodeGenWriteBarrier(targetAddress);
        uVar5 = uVar5 + 1;
        targetAddress = targetAddress + 1;
      } while (length != uVar5);
      return pSVar2;
    }
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar1,flags,parameters,in_R9);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadWrapperArray
// il2cpp: ExitGames_Client_Photon_StructWrapping_StructWrapper_array* ExitGames_Client_Photon_Protocol18__ReadWrapperArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5775300
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577543e: jmp 0x5775482
// asm:   0x5775477: nop word ptr [rax + rax]

ExitGames_Client_Photon_StructWrapping_StructWrapper_array *
ExitGames_Client_Photon_Protocol18__ReadWrapperArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  byte bVar1;
  uint8_t uVar2;
  uint32_t length;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_array *pEVar3;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *obj;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  byte bVar6;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o **targetAddress;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_o *pEVar7;
  System_String_o **__this_00;
  MethodInfo *in_R9;
  ulong uVar8;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,flags);
  __this_00 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_075449a8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&"Error: ReadWrapperArray hit null");
    __this_00 = &"Error: ReadWrapperArray null wrapper";
    il2cpp_codegen_initialize_runtime_metadata(&"Error: ReadWrapperArray null wrapper");
    Il2CppMethodInitialized_075449a8 = '\x01';
    method_00 = extraout_RDX;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                     ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
  pEVar3 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_array *)
           SZArrayNew(TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_array,length);
  if (length == 0) {
    return pEVar3;
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (pEVar3 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_array *)0x0) {
      targetAddress = pEVar3->m_Items;
      uVar8 = 0;
      do {
        uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
        obj = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)
              ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
        pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)0x0;
        if (obj != (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)0x0) {
          pIVar5 = (Il2CppClass *)obj->klass;
          bVar1 = (pIVar5->_2).typeHierarchyDepth;
          bVar6 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
          if ((bVar1 < bVar6) ||
             ((pIVar5->_2).typeHierarchy[(ulong)bVar6 - 1] !=
              (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
            if (bVar6 <= bVar1) goto label_0577542a;
          }
          else {
            pIVar4 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pEVar3->obj).klass)->_1).element_class);
            if (pIVar4 == (Il2CppObject *)0x0) {
              pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
            }
            pIVar5 = (Il2CppClass *)obj->klass;
            bVar6 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
            if (bVar6 <= (pIVar5->_2).typeHierarchyDepth) {
label_0577542a:
              pEVar7 = obj;
              if ((pIVar5->_2).typeHierarchy[(ulong)bVar6 - 1] ==
                  (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
              goto label_05775482;
            }
          }
          pEVar7 = (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)0x0;
        }
label_05775482:
        if ((uint)pEVar3->max_length <= uVar8) {
label_057754e9:
          ThrowIndexOutOfRangeException();
        }
        *targetAddress = pEVar7;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if (obj == (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)0x0) {
          System_Diagnostics_Debug__WriteLine("Error: ReadWrapperArray hit null",(MethodInfo *)0x0);
        }
        if ((uint)pEVar3->max_length <= uVar8) goto label_057754e9;
        if (*targetAddress == (ExitGames_Client_Photon_StructWrapping_StructWrapper_o *)0x0) {
          System_Diagnostics_Debug__WriteLine("Error: ReadWrapperArray null wrapper",(MethodInfo *)0x0);
        }
        uVar8 = uVar8 + 1;
        targetAddress = targetAddress + 1;
        if (length == uVar8) {
          return pEVar3;
        }
      } while( true );
    }
    uVar2 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol18__Read_56708e0(__this,stream,uVar2,flags,parameters,in_R9);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadBooleanArray
// il2cpp: System_Boolean_array* ExitGames_Client_Photon_Protocol18__ReadBooleanArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772690
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577280b: jmp 0x5772926
// asm:   0x57728b6: jmp 0x5772926

System_Boolean_array *
ExitGames_Client_Photon_Protocol18__ReadBooleanArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  il2cpp_array_size_t iVar2;
  uint8_t uVar3;
  uint32_t length;
  System_Boolean_array *pSVar4;
  ulong uVar5;
  MethodInfo *extraout_RDX;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ExitGames_Client_Photon_Protocol18_c **ppEVar9;
  Il2CppClass *klass;
  uint32_t uVar10;
  int iVar11;
  
  if (Il2CppMethodInitialized_075449a9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    ppEVar9 = &TypeInfo_ExitGames_Client_Photon_Protocol18;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    Il2CppMethodInitialized_075449a9 = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppEVar9;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  pSVar4 = (System_Boolean_array *)SZArrayNew(TypeInfo_bool_array,length);
  uVar10 = length + 7;
  if (-1 < (int)length) {
    uVar10 = length;
  }
  if ((int)length < 8) {
    lVar8 = 0;
    if (length == 0) {
      return pSVar4;
    }
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05772974;
    if (pSVar4 == (System_Boolean_array *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      ThrowNullReferenceException();
    }
    iVar11 = ((int)uVar10 >> 3) + 1;
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      uVar6 = (ulong)(uint)pSVar4->max_length;
      if (((((uVar6 <= uVar5) || (pSVar4->m_Items[uVar5] = (bool)(uVar3 & 1), uVar6 <= uVar5 + 1)) ||
           (pSVar4->m_Items[uVar5 + 1] = (bool)(uVar3 >> 1 & 1), uVar6 <= uVar5 + 2)) ||
          ((pSVar4->m_Items[uVar5 + 2] = (bool)(uVar3 >> 2 & 1), uVar6 <= uVar5 + 3 ||
           (pSVar4->m_Items[uVar5 + 3] = (bool)(uVar3 >> 3 & 1), uVar6 <= uVar5 + 4)))) ||
         ((pSVar4->m_Items[uVar5 + 4] = (bool)(uVar3 >> 4 & 1), uVar6 <= uVar5 + 5 ||
          ((pSVar4->m_Items[uVar5 + 5] = (bool)(uVar3 >> 5 & 1), uVar6 <= uVar5 + 6 ||
           (pSVar4->m_Items[uVar5 + 6] = (bool)(uVar3 >> 6 & 1), uVar6 <= uVar5 + 7)))))) goto label_0577296f;
      pSVar4->m_Items[uVar5 + 7] = (bool)(uVar3 >> 7);
      iVar11 = iVar11 + -1;
      uVar6 = uVar5 + 8;
    } while (1 < iVar11);
    lVar8 = uVar5 + 8;
    if ((long)(ulong)length <= lVar8) {
      return pSVar4;
    }
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    uVar3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    uVar10 = (TypeInfo_ExitGames_Client_Photon_Protocol18->_2).cctor_finished_or_no_cctor;
    if (pSVar4 != (System_Boolean_array *)0x0) {
      if (uVar10 == 0) {
        uVar7 = 0;
        klass = (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18;
        do {
          if ((klass->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(klass);
            klass = (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18;
          }
          pSVar1 = klass->static_fields->boolMasks;
          if (pSVar1 == (System_Byte_array *)0x0) goto label_05772974;
          if (((uint)pSVar1->max_length <= uVar7) || ((uint)pSVar4->max_length <= (uint)lVar8))
          goto label_0577296f;
          pSVar4->m_Items[lVar8] = (pSVar1->m_Items[(int)uVar7] & ~uVar3) == 0;
          uVar7 = uVar7 + 1;
          lVar8 = (lVar8 << 0x20) + 0x100000000 >> 0x20;
        } while (lVar8 < (long)(ulong)length);
      }
      else {
        pSVar1 = TypeInfo_ExitGames_Client_Photon_Protocol18->static_fields->boolMasks;
        if (pSVar1 == (System_Byte_array *)0x0) goto label_05772974;
        iVar2 = pSVar1->max_length;
        iVar11 = 0;
        do {
          if (((int)iVar2 == iVar11) || ((uint)pSVar4->max_length <= (uint)lVar8)) goto label_0577296f;
          pSVar4->m_Items[lVar8] = (pSVar1->m_Items[iVar11] & ~uVar3) == 0;
          iVar11 = iVar11 + 1;
          lVar8 = (lVar8 << 0x20) + 0x100000000 >> 0x20;
        } while (lVar8 < (long)(ulong)length);
      }
      return pSVar4;
    }
    if (uVar10 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
    }
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Protocol18->static_fields->boolMasks;
    if ((pSVar1 != (System_Byte_array *)0x0) && ((int)pSVar1->max_length == 0)) {
label_0577296f:
      ThrowIndexOutOfRangeException();
    }
  }
label_05772974:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadInt16Array
// il2cpp: System_Int16_array* ExitGames_Client_Photon_Protocol18__ReadInt16Array (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x57729f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5772a4f: nop 
// asm:   0x5772ab9: jmp 0x5772abf

System_Int16_array *
ExitGames_Client_Photon_Protocol18__ReadInt16Array
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint32_t length;
  ulong in_RAX;
  System_Int16_array *pSVar4;
  System_Byte_array *pSVar5;
  long lVar6;
  uint uVar7;
  MethodInfo *extraout_RDX;
  ulong uVar8;
  Il2CppClass **ppIVar9;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (g_data_075449aa == '\0') {
    ppIVar9 = &TypeInfo_short_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    g_data_075449aa = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar9;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  pSVar4 = (System_Int16_array *)SZArrayNew(TypeInfo_short_array,length);
  if (pSVar4 == (System_Int16_array *)0x0) {
label_05772ad3:
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar4->max_length;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if (0 < iVar1) goto label_05772ad3;
  }
  else if (0 < iVar1) {
    uVar8 = 0;
    do {
      uStack_28 = uStack_28 & 0xffffffff;
      pSVar5 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                         (stream,2,(int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
      uVar3 = uStack_28._4_4_;
      lVar6 = (long)(int)uStack_28._4_4_;
      uVar7 = uStack_28._4_4_ + 1;
      uStack_28 = CONCAT44(uVar7,(undefined4)uStack_28);
      if (pSVar5 == (System_Byte_array *)0x0) goto label_05772ad3;
      uVar2 = (uint)pSVar5->max_length;
      if (((uVar2 <= uVar3) || (uVar2 <= uVar7)) || (uVar3 = (uint)pSVar4->max_length, uVar3 <= uVar8)) {
        ThrowIndexOutOfRangeException();
      }
      pSVar4->m_Items[uVar8] = CONCAT11(pSVar5->m_Items[(int)uVar7],pSVar5->m_Items[lVar6]);
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)uVar3);
  }
  return pSVar4;
}


// ExitGames.Client.Photon.Protocol18$$ReadSingleArray
// il2cpp: System_Single_array* ExitGames_Client_Photon_Protocol18__ReadSingleArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772b70

System_Single_array *
ExitGames_Client_Photon_Protocol18__ReadSingleArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_Single_array *dst;
  System_Byte_array *src;
  MethodInfo *extraout_RDX;
  Il2CppClass **ppIVar1;
  int32_t iStack_1c;
  
  if (g_data_075449ab == '\0') {
    ppIVar1 = &TypeInfo_float_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    g_data_075449ab = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar1;
  }
  iStack_1c = 0;
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  dst = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  src = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                  (stream,length << 2,&iStack_1c,(MethodInfo *)0x0);
  System_Buffer__BlockCopy
            ((System_Array_o *)src,iStack_1c,(System_Array_o *)dst,0,length << 2,(MethodInfo *)0x0);
  return dst;
}


// ExitGames.Client.Photon.Protocol18$$ReadDoubleArray
// il2cpp: System_Double_array* ExitGames_Client_Photon_Protocol18__ReadDoubleArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772ae0

System_Double_array *
ExitGames_Client_Photon_Protocol18__ReadDoubleArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_Double_array *dst;
  System_Byte_array *src;
  MethodInfo *extraout_RDX;
  Il2CppClass **ppIVar1;
  int32_t iStack_1c;
  
  if (g_data_075449ac == '\0') {
    ppIVar1 = &TypeInfo_double_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_double_array);
    g_data_075449ac = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar1;
  }
  iStack_1c = 0;
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  dst = (System_Double_array *)SZArrayNew(TypeInfo_double_array,length);
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  src = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                  (stream,length << 3,&iStack_1c,(MethodInfo *)0x0);
  System_Buffer__BlockCopy
            ((System_Array_o *)src,iStack_1c,(System_Array_o *)dst,0,length << 3,(MethodInfo *)0x0);
  return dst;
}


// ExitGames.Client.Photon.Protocol18$$ReadStringArray
// il2cpp: System_String_array* ExitGames_Client_Photon_Protocol18__ReadStringArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772c00

System_String_array *
ExitGames_Client_Photon_Protocol18__ReadStringArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_String_array *pSVar1;
  System_String_o *pSVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_01;
  ulong uVar3;
  Il2CppClass **__this_00;
  System_String_o **targetAddress;
  
  __this_00 = (Il2CppClass **)__this;
  if (g_data_075449ad == '\0') {
    __this_00 = &TypeInfo_string_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    g_data_075449ad = '\x01';
    method = extraout_RDX;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                     ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method);
  pSVar1 = (System_String_array *)SZArrayNew(TypeInfo_string_array,length);
  if (pSVar1 == (System_String_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)pSVar1->max_length) {
    targetAddress = pSVar1->m_Items;
    uVar3 = 0;
    method_00 = extraout_RDX_00;
    do {
      pSVar2 = ExitGames_Client_Photon_Protocol18__ReadString(__this,stream,method_00);
      if ((uint)pSVar1->max_length <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      *targetAddress = pSVar2;
      Il2CppCodeGenWriteBarrier(targetAddress);
      uVar3 = uVar3 + 1;
      targetAddress = targetAddress + 1;
      method_00 = extraout_RDX_01;
    } while ((long)uVar3 < (long)(int)pSVar1->max_length);
  }
  return pSVar1;
}


// ExitGames.Client.Photon.Protocol18$$ReadHashtableArray
// il2cpp: ExitGames_Client_Photon_Hashtable_array* ExitGames_Client_Photon_Protocol18__ReadHashtableArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5772cb0

ExitGames_Client_Photon_Hashtable_array *
ExitGames_Client_Photon_Protocol18__ReadHashtableArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  uint32_t length;
  ExitGames_Client_Photon_Hashtable_array *pEVar1;
  ExitGames_Client_Photon_Hashtable_o *obj;
  Il2CppObject *pIVar2;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  ExitGames_Client_Photon_Hashtable_o **targetAddress;
  Il2CppClass **__this_00;
  ulong uVar3;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,flags);
  __this_00 = (Il2CppClass **)__this;
  if (g_data_075449ae == '\0') {
    __this_00 = &TypeInfo_ExitGames_Client_Photon_Hashtable_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable_array);
    g_data_075449ae = '\x01';
    method_00 = extraout_RDX;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                     ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
  pEVar1 = (ExitGames_Client_Photon_Hashtable_array *)
           SZArrayNew(TypeInfo_ExitGames_Client_Photon_Hashtable_array,length);
  if (length != 0) {
    if (pEVar1 == (ExitGames_Client_Photon_Hashtable_array *)0x0) {
      ExitGames_Client_Photon_Protocol18__ReadHashtable(__this,stream,flags,parameters,method);
      ThrowNullReferenceException();
    }
    targetAddress = pEVar1->m_Items;
    uVar3 = 0;
    do {
      obj = ExitGames_Client_Photon_Protocol18__ReadHashtable(__this,stream,flags,parameters,method);
      if (obj != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pEVar1->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if ((uint)pEVar1->max_length <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      *targetAddress = obj;
      Il2CppCodeGenWriteBarrier(targetAddress);
      uVar3 = uVar3 + 1;
      targetAddress = targetAddress + 1;
    } while (length != uVar3);
  }
  return pEVar1;
}


// ExitGames.Client.Photon.Protocol18$$ReadDictionaryArray
// il2cpp: System_Collections_IDictionary_array* ExitGames_Client_Photon_Protocol18__ReadDictionaryArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x5772dd0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5772f82: jmp 0x5772f8c

System_Collections_IDictionary_array *
ExitGames_Client_Photon_Protocol18__ReadDictionaryArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  uint8_t valueReadType;
  ExitGames_Client_Photon_StreamBuffer_o *stream_00;
  uint32_t length;
  System_Type_o *elementType;
  Il2CppObject *pIVar2;
  System_Collections_IDictionary_array *pSVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  System_Collections_IDictionary_o **targetAddress;
  System_Collections_IDictionary_c *pSVar5;
  ExitGames_Client_Photon_Protocol18_o *__this_00;
  ulong uVar6;
  MethodInfo *in_stack_ffffffffffffff90;
  uint8_t uStack_62;
  uint8_t uStack_61;
  uint uStack_60;
  int32_t iStack_5c;
  System_Type_o *pSStack_58;
  ExitGames_Client_Photon_Protocol18_o *pEStack_50;
  ExitGames_Client_Photon_StreamBuffer_o *pEStack_48;
  ulong uStack_40;
  ExitGames_Client_Photon_ParameterDictionary_o *pEStack_38;
  
  iStack_5c = flags;
  pEStack_50 = __this;
  pEStack_48 = stream;
  pEStack_38 = parameters;
  if (Il2CppMethodInitialized_075449af == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    Il2CppMethodInitialized_075449af = '\x01';
  }
  stream_00 = pEStack_48;
  uStack_61 = 0;
  uStack_62 = 0;
  __this_00 = pEStack_50;
  elementType = ExitGames_Client_Photon_Protocol18__ReadDictionaryType
                          (pEStack_50,pEStack_48,&uStack_61,&uStack_62,method);
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this_00,stream_00,method_00);
  pSStack_58 = elementType;
  pIVar2 = (Il2CppObject *)System_Array__CreateInstance_54e6e50(elementType,length,(MethodInfo *)0x0);
  pIVar1 = TypeInfo_System_Collections_IDictionary_array;
  if (pIVar2 == (Il2CppObject *)0x0) {
    if (length != 0) {
      System_Activator__CreateInstance_54ec050(pSStack_58,(MethodInfo *)0x0);
      ThrowNullReferenceException();
    }
    pSVar3 = (System_Collections_IDictionary_array *)0x0;
  }
  else {
    pSVar3 = (System_Collections_IDictionary_array *)
             il2cpp_vm_Object_IsInst(pIVar2,TypeInfo_System_Collections_IDictionary_array);
    valueReadType = uStack_62;
    if (pSVar3 == (System_Collections_IDictionary_array *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar2,pIVar1);
    }
    if (length != 0) {
      targetAddress = pSVar3->m_Items;
      uStack_40 = (ulong)length;
      uVar6 = 0;
      uStack_60 = (uint)uStack_61;
      do {
        pIVar2 = System_Activator__CreateInstance_54ec050(pSStack_58,(MethodInfo *)0x0);
        pSVar5 = TypeInfo_System_Collections_IDictionary;
        pIVar4 = (Il2CppObject *)0x0;
        if (pIVar2 != (Il2CppObject *)0x0) {
          pIVar4 = il2cpp_vm_Object_IsInst(pIVar2,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
          if (pIVar4 == (Il2CppObject *)0x0) {
label_05772fa3:
            il2cpp_codegen_raise_invalid_cast_exception(pIVar2,pSVar5);
          }
          pIVar4 = il2cpp_vm_Object_IsInst(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
          pSVar5 = TypeInfo_System_Collections_IDictionary;
          if (pIVar4 == (Il2CppObject *)0x0) {
            pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
          }
          pIVar4 = il2cpp_vm_Object_IsInst(pIVar2,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
          if (pIVar4 == (Il2CppObject *)0x0) goto label_05772fa3;
        }
        if ((uint)pSVar3->max_length <= uVar6) {
label_05772f9e:
          ThrowIndexOutOfRangeException();
        }
        *targetAddress = (System_Collections_IDictionary_o *)pIVar4;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if ((uint)pSVar3->max_length <= uVar6) goto label_05772f9e;
        ExitGames_Client_Photon_Protocol18__ReadDictionaryElements
                  (pEStack_50,pEStack_48,(uint8_t)uStack_60,valueReadType,*targetAddress,iStack_5c,pEStack_38,
                   in_stack_ffffffffffffff90);
        uVar6 = uVar6 + 1;
        targetAddress = targetAddress + 1;
      } while (uStack_40 != uVar6);
    }
  }
  return pSVar3;
}


// ExitGames.Client.Photon.Protocol18$$ReadArrayInArray
// il2cpp: System_Array_o* ExitGames_Client_Photon_Protocol18__ReadArrayInArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t flags, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x57735e0

System_Array_o *
ExitGames_Client_Photon_Protocol18__ReadArrayInArray
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          int32_t flags,ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  byte bVar1;
  uint8_t gpType;
  bool bVar2;
  uint32_t length;
  Il2CppObject *__this_00;
  System_Array_o *__this_01;
  System_Type_o *pSVar3;
  undefined4 in_register_00000014;
  uint32_t index;
  MethodInfo *in_R9;
  System_Type_o *pSStack_40;
  
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                     (__this,stream,(MethodInfo *)CONCAT44(in_register_00000014,flags));
  if (length == 0) {
    __this_01 = (System_Array_o *)0x0;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057736fe:
      ThrowNullReferenceException();
    }
    __this_01 = (System_Array_o *)0x0;
    pSStack_40 = (System_Type_o *)0x0;
    index = 0;
    do {
      gpType = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      __this_00 = ExitGames_Client_Photon_Protocol18__Read_56708e0
                            (__this,stream,gpType,flags,parameters,in_R9);
      if (__this_00 != (Il2CppObject *)0x0) {
        bVar1 = (g_data_07556768->_2).typeHierarchyDepth;
        if ((bVar1 <= (__this_00->klass->_2).typeHierarchyDepth) &&
           ((__this_00->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == g_data_07556768)) {
          if (__this_01 == (System_Array_o *)0x0) {
            pSStack_40 = System_Object__GetType(__this_00,(MethodInfo *)0x0);
            __this_01 = System_Array__CreateInstance_54e6e50(pSStack_40,length,(MethodInfo *)0x0);
          }
          pSVar3 = System_Object__GetType(__this_00,(MethodInfo *)0x0);
          if (pSStack_40 == (System_Type_o *)0x0) goto label_057736fe;
          bVar2 = (*(pSStack_40->klass->vtable)._22_IsAssignableFrom.methodPtr)
                            (pSStack_40,pSVar3,(pSStack_40->klass->vtable)._22_IsAssignableFrom.method);
          if (bVar2) {
            if (__this_01 == (System_Array_o *)0x0) goto label_057736fe;
            System_Array__SetValue_54e2ae0(__this_01,__this_00,index,(MethodInfo *)0x0);
          }
        }
      }
      index = index + 1;
    } while (length != index);
  }
  return __this_01;
}


// ExitGames.Client.Photon.Protocol18$$ReadInt1
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__ReadInt1 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, bool signNegative, const MethodInfo* method);
// 0x5772110

int32_t ExitGames_Client_Photon_Protocol18__ReadInt1
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,bool signNegative,MethodInfo *method)

{
  uint8_t uVar1;
  undefined3 in_register_00000011;
  
  if (CONCAT31(in_register_00000011,signNegative) == 0) {
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      return (int32_t)uVar1;
    }
  }
  else if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    uVar1 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
    return -(uint)uVar1;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadInt2
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__ReadInt2 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, bool signNegative, const MethodInfo* method);
// 0x5772150

int32_t ExitGames_Client_Photon_Protocol18__ReadInt2
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,bool signNegative,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  ulong in_RAX;
  System_Byte_array *pSVar3;
  long lVar4;
  uint uVar5;
  undefined7 in_register_00000011;
  undefined8 local_8;
  
  if ((int)CONCAT71(in_register_00000011,signNegative) == 0) {
    local_8 = in_RAX & 0xffffffff;
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                         (stream,2,(int32_t *)((long)&local_8 + 4),(MethodInfo *)0x0);
      uVar2 = local_8._4_4_;
      lVar4 = (long)(int)local_8._4_4_;
      uVar5 = local_8._4_4_ + 1;
      local_8 = CONCAT44(uVar5,(uint)local_8);
      if (pSVar3 != (System_Byte_array *)0x0) {
        uVar1 = (uint)pSVar3->max_length;
        if ((uVar2 < uVar1) && (uVar5 < uVar1)) {
          return (uint)CONCAT11(pSVar3->m_Items[(int)uVar5],pSVar3->m_Items[lVar4]);
        }
        goto label_057721fd;
      }
    }
  }
  else {
    local_8 = in_RAX & 0xffffffff00000000;
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                         (stream,2,(int32_t *)&local_8,(MethodInfo *)0x0);
      uVar2 = (uint)local_8;
      lVar4 = (long)(int)(uint)local_8;
      uVar5 = (uint)local_8 + 1;
      local_8 = CONCAT44(local_8._4_4_,uVar5);
      if (pSVar3 != (System_Byte_array *)0x0) {
        uVar1 = (uint)pSVar3->max_length;
        if ((uVar2 < uVar1) && (uVar5 < uVar1)) {
          return -(uint)CONCAT11(pSVar3->m_Items[(int)uVar5],pSVar3->m_Items[lVar4]);
        }
label_057721fd:
        ThrowIndexOutOfRangeException();
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedInt32
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__ReadCompressedInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772210

int32_t ExitGames_Client_Photon_Protocol18__ReadCompressedInt32
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint32_t uVar1;
  
  uVar1 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  return uVar1 >> 1 ^ -(uVar1 & 1);
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedUInt32
// il2cpp: uint32_t ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x57739b0

uint32_t ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                   (ExitGames_Client_Photon_Protocol18_o *__this,
                   ExitGames_Client_Photon_StreamBuffer_o *stream,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  System_Byte_array *p;
  long lVar3;
  Il2CppClass *pIVar4;
  System_String_array *values;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  System_IO_EndOfStreamException_o *__this_00;
  MethodInfo *lastManagedFrame;
  uint value;
  uint32_t uVar7;
  uint local_30;
  int32_t local_2c;
  
  local_2c = 0;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05773b2b:
    ThrowNullReferenceException();
  }
  p = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
  uVar1 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
  local_30 = uVar1;
  iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
  if (p == (System_Byte_array *)0x0) {
    if ((int)uVar1 < iVar2) goto label_05773b2b;
  }
  else if ((int)uVar1 < iVar2) {
    if ((uint)p->max_length <= uVar1) {
label_05773b22:
      ThrowIndexOutOfRangeException();
    }
    value = uVar1 + 1;
    uVar7 = p->m_Items[(int)uVar1] & 0x7f;
    local_30 = value;
    if ((char)p->m_Items[(int)uVar1] < '\0') {
      iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
      if (iVar2 <= (int)value) goto label_05773b30;
      if ((uint)p->max_length <= value) goto label_05773b22;
      lVar3 = (long)(int)value;
      value = uVar1 + 2;
      uVar7 = uVar7 | (p->m_Items[lVar3] & 0x7f) << 7;
      local_30 = value;
      if ((char)p->m_Items[lVar3] < '\0') {
        iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
        if (iVar2 <= (int)value) goto label_05773b30;
        if ((uint)p->max_length <= value) goto label_05773b22;
        lVar3 = (long)(int)value;
        value = uVar1 + 3;
        uVar7 = uVar7 | (p->m_Items[lVar3] & 0x7f) << 0xe;
        local_30 = value;
        if ((char)p->m_Items[lVar3] < '\0') {
          iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
          if (iVar2 <= (int)value) goto label_05773b30;
          if ((uint)p->max_length <= value) goto label_05773b22;
          lVar3 = (long)(int)value;
          value = uVar1 + 4;
          uVar7 = uVar7 | (p->m_Items[lVar3] & 0x7f) << 0x15;
          local_30 = value;
          if ((char)p->m_Items[lVar3] < '\0') {
            iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
            if (iVar2 <= (int)value) goto label_05773b30;
            if ((uint)p->max_length <= value) goto label_05773b22;
            lVar3 = (long)(int)value;
            value = uVar1 + 5;
            uVar7 = uVar7 | (uint)p->m_Items[lVar3] << 0x1c;
          }
        }
      }
    }
    ExitGames_Client_Photon_StreamBuffer__set_Position(stream,value,(MethodInfo *)0x0);
    return uVar7;
  }
label_05773b30:
  NullCheck(stream);
  iVar2 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
  NullCheck(stream);
  ExitGames_Client_Photon_StreamBuffer__set_Position(stream,iVar2,(MethodInfo *)0x0);
  pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
  values = (System_String_array *)SZArrayNew(pIVar4,8);
  NullCheck(values);
  pIVar5 = il2cpp_codegen_get_runtime_metadata(&"Failed to read full uint. offset: ");
  il2cpp_codegen_array_set_ref((System_Array_o *)values,0,pIVar5);
  pSVar6 = System_Int32__ToString((int32_t *)&local_30,(MethodInfo *)0x0);
  il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar6);
  pIVar5 = il2cpp_codegen_get_runtime_metadata(&" stream.Length: ");
  il2cpp_codegen_array_set_ref((System_Array_o *)values,2,pIVar5);
  NullCheck(stream);
  local_2c = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
  pSVar6 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
  il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar6);
  pIVar5 = il2cpp_codegen_get_runtime_metadata(&" data.Length: ");
  il2cpp_codegen_array_set_ref((System_Array_o *)values,4,pIVar5);
  NullCheck(p);
  local_2c = (int32_t)p->max_length;
  pSVar6 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
  il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar6);
  pIVar5 = il2cpp_codegen_get_runtime_metadata(&" stream.Available: ");
  il2cpp_codegen_array_set_ref((System_Array_o *)values,6,pIVar5);
  NullCheck(stream);
  local_2c = ExitGames_Client_Photon_StreamBuffer__get_Available(stream,(MethodInfo *)0x0);
  pSVar6 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
  il2cpp_codegen_array_set_ref((System_Array_o *)values,7,(Il2CppObject *)pSVar6);
  pSVar6 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
  pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_IO_EndOfStreamException);
  __this_00 = (System_IO_EndOfStreamException_o *)il2cpp_codegen_object_new(pIVar4);
  System_IO_EndOfStreamException___ctor_54647b0(__this_00,pSVar6,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt32);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedInt64
// il2cpp: int64_t ExitGames_Client_Photon_Protocol18__ReadCompressedInt64 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5772230

int64_t ExitGames_Client_Photon_Protocol18__ReadCompressedInt64
                  (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream
                  ,MethodInfo *method)

{
  uint64_t uVar1;
  
  uVar1 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64(__this,stream,method);
  return -(ulong)((uint)uVar1 & 1) ^ uVar1 >> 1;
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedUInt64
// il2cpp: uint64_t ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5775540

uint64_t ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64
                   (ExitGames_Client_Photon_Protocol18_o *__this,
                   ExitGames_Client_Photon_StreamBuffer_o *stream,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint value;
  System_Byte_array *pSVar3;
  Il2CppClass *klass;
  System_IO_EndOfStreamException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  long lVar4;
  uint64_t uVar5;
  
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    pSVar3 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
    uVar2 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    if (pSVar3 != (System_Byte_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if ((int)uVar1 <= (int)uVar2) {
label_0577572b:
        klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_IO_EndOfStreamException);
        __this_00 = (System_IO_EndOfStreamException_o *)il2cpp_codegen_object_new(klass);
        message = il2cpp_codegen_get_runtime_metadata(&"Failed to read full ulong.");
        System_IO_EndOfStreamException___ctor_54647b0(__this_00,message,(MethodInfo *)0x0);
        lastManagedFrame =
             il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt64);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
      }
      if (uVar1 <= uVar2) {
label_05775772:
        ThrowIndexOutOfRangeException();
      }
      value = uVar2 + 1;
      uVar5 = (uint64_t)(pSVar3->m_Items[(int)uVar2] & 0x7f);
      if ((char)pSVar3->m_Items[(int)uVar2] < '\0') {
        if ((int)uVar1 <= (int)value) goto label_0577572b;
        if (uVar1 <= value) goto label_05775772;
        lVar4 = (long)(int)value;
        value = uVar2 + 2;
        uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 7;
        if ((char)pSVar3->m_Items[lVar4] < '\0') {
          if ((int)uVar1 <= (int)value) goto label_0577572b;
          if (uVar1 <= value) goto label_05775772;
          lVar4 = (long)(int)value;
          value = uVar2 + 3;
          uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0xe;
          if ((char)pSVar3->m_Items[lVar4] < '\0') {
            if ((int)uVar1 <= (int)value) goto label_0577572b;
            if (uVar1 <= value) goto label_05775772;
            lVar4 = (long)(int)value;
            value = uVar2 + 4;
            uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x15;
            if ((char)pSVar3->m_Items[lVar4] < '\0') {
              if ((int)uVar1 <= (int)value) goto label_0577572b;
              if (uVar1 <= value) goto label_05775772;
              lVar4 = (long)(int)value;
              value = uVar2 + 5;
              uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x1c;
              if ((char)pSVar3->m_Items[lVar4] < '\0') {
                if ((int)uVar1 <= (int)value) goto label_0577572b;
                if (uVar1 <= value) goto label_05775772;
                lVar4 = (long)(int)value;
                value = uVar2 + 6;
                uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x23;
                if ((char)pSVar3->m_Items[lVar4] < '\0') {
                  if ((int)uVar1 <= (int)value) goto label_0577572b;
                  if (uVar1 <= value) goto label_05775772;
                  lVar4 = (long)(int)value;
                  value = uVar2 + 7;
                  uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x2a;
                  if ((char)pSVar3->m_Items[lVar4] < '\0') {
                    if ((int)uVar1 <= (int)value) goto label_0577572b;
                    if (uVar1 <= value) goto label_05775772;
                    lVar4 = (long)(int)value;
                    value = uVar2 + 8;
                    uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x31;
                    if ((char)pSVar3->m_Items[lVar4] < '\0') {
                      if ((int)uVar1 <= (int)value) goto label_0577572b;
                      if (uVar1 <= value) goto label_05775772;
                      lVar4 = (long)(int)value;
                      value = uVar2 + 9;
                      uVar5 = uVar5 | (ulong)(pSVar3->m_Items[lVar4] & 0x7f) << 0x38;
                      if ((char)pSVar3->m_Items[lVar4] < '\0') {
                        if ((int)uVar1 <= (int)value) goto label_0577572b;
                        if (uVar1 <= value) goto label_05775772;
                        uVar5 = uVar5 | (ulong)pSVar3->m_Items[(int)value] << 0x3f;
                        value = uVar2 + 10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      ExitGames_Client_Photon_StreamBuffer__set_Position(stream,value,(MethodInfo *)0x0);
      return uVar5;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedInt32Array
// il2cpp: System_Int32_array* ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x57734b0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57734fd: nop dword ptr [rax]

System_Int32_array *
ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint uVar1;
  uint32_t uVar2;
  System_Int32_array *pSVar3;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  ulong uVar4;
  Il2CppClass **ppIVar5;
  Il2CppClass *__this_00;
  
  if (g_data_075449b0 == '\0') {
    ppIVar5 = &TypeInfo_int_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    g_data_075449b0 = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar5;
  }
  uVar2 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  __this_00 = TypeInfo_int_array;
  pSVar3 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,uVar2);
  if (pSVar3 == (System_Int32_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)pSVar3->max_length) {
    uVar4 = 0;
    method_00 = extraout_RDX_00;
    do {
      uVar2 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32
                        ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
      uVar1 = (uint)pSVar3->max_length;
      if (uVar1 <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      method_00 = (MethodInfo *)(ulong)(uVar2 >> 1);
      pSVar3->m_Items[uVar4] = -(uVar2 & 1) ^ uVar2 >> 1;
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)uVar1);
  }
  return pSVar3;
}


// ExitGames.Client.Photon.Protocol18$$ReadCompressedInt64Array
// il2cpp: System_Int64_array* ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x5773540
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577358d: nop dword ptr [rax]

System_Int64_array *
ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array
          (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
          MethodInfo *method)

{
  uint32_t length;
  System_Int64_array *pSVar1;
  uint64_t uVar2;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_01;
  ulong uVar3;
  Il2CppClass **ppIVar4;
  Il2CppClass *__this_00;
  
  if (g_data_075449b1 == '\0') {
    ppIVar4 = &TypeInfo_long_array;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_long_array);
    g_data_075449b1 = '\x01';
    method = extraout_RDX;
    __this = (ExitGames_Client_Photon_Protocol18_o *)ppIVar4;
  }
  length = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(__this,stream,method);
  __this_00 = TypeInfo_long_array;
  pSVar1 = (System_Int64_array *)SZArrayNew(TypeInfo_long_array,length);
  if (pSVar1 == (System_Int64_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)pSVar1->max_length) {
    uVar3 = 0;
    method_00 = extraout_RDX_00;
    do {
      uVar2 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64
                        ((ExitGames_Client_Photon_Protocol18_o *)__this_00,stream,method_00);
      if ((uint)pSVar1->max_length <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      pSVar1->m_Items[uVar3] = -(ulong)((uint)uVar2 & 1) ^ uVar2 >> 1;
      uVar3 = uVar3 + 1;
      method_00 = extraout_RDX_01;
    } while ((long)uVar3 < (long)(int)pSVar1->max_length);
  }
  return pSVar1;
}


// ExitGames.Client.Photon.Protocol18$$DecodeZigZag32
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__DecodeZigZag32 (ExitGames_Client_Photon_Protocol18_o* __this, uint32_t value, const MethodInfo* method);
// 0x5775530

int32_t ExitGames_Client_Photon_Protocol18__DecodeZigZag32
                  (ExitGames_Client_Photon_Protocol18_o *__this,uint32_t value,MethodInfo *method)

{
  return -(value & 1) ^ value >> 1;
}


// ExitGames.Client.Photon.Protocol18$$DecodeZigZag64
// il2cpp: int64_t ExitGames_Client_Photon_Protocol18__DecodeZigZag64 (ExitGames_Client_Photon_Protocol18_o* __this, uint64_t value, const MethodInfo* method);
// 0x5775780

int64_t ExitGames_Client_Photon_Protocol18__DecodeZigZag64
                  (ExitGames_Client_Photon_Protocol18_o *__this,uint64_t value,MethodInfo *method)

{
  return value >> 1 ^ -(ulong)((uint)value & 1);
}


// ExitGames.Client.Photon.Protocol18$$Write
// il2cpp: void ExitGames_Client_Photon_Protocol18__Write (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5770640

void ExitGames_Client_Photon_Protocol18__Write
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  uint8_t gpType;
  System_Type_o *type;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  
  if (value == (Il2CppObject *)0x0) {
    value = (Il2CppObject *)0x0;
    gpType = 8;
  }
  else {
    type = System_Object__GetType(value,(MethodInfo *)0x0);
    gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_00);
  }
  ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,value,gpType,writeType,in_R9);
  return;
}


// ExitGames.Client.Photon.Protocol18$$Write
// il2cpp: void ExitGames_Client_Photon_Protocol18__Write (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, uint8_t gpType, bool writeType, const MethodInfo* method);
// 0x5775790

void ExitGames_Client_Photon_Protocol18__Write_5675790
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,uint8_t gpType,bool writeType,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  Il2CppClass *pIVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  Il2CppClass *pIVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  System_Collections_IList_c *pSVar12;
  bool value_00;
  uint8_t uVar13;
  int16_t value_01;
  int32_t value_02;
  uint8_t *puVar14;
  short *psVar15;
  float *pfVar16;
  double *pdVar17;
  int32_t *piVar18;
  int64_t *piVar19;
  Il2CppObject *pIVar20;
  System_Boolean_array *value_03;
  System_Byte_array *buffer;
  System_Int16_array *value_04;
  System_Single_array *values;
  System_Double_array *values_00;
  System_Int32_array *value_05;
  System_Int64_array *values_01;
  System_Collections_IDictionary_array *dictArray;
  System_ArraySegment_byte__Fields *pSVar21;
  int64_t value_06;
  uint *method_00;
  Il2CppClass *pIVar22;
  undefined7 in_register_00000081;
  MethodInfo *pMVar23;
  _func_2969 *vtableDispatch;
  float value_07;
  double value_08;
  
  pMVar23 = (MethodInfo *)CONCAT71(in_register_00000081,writeType);
  if (Il2CppMethodInitialized_075449b2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ByteArraySlice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_double_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_short_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_long_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationRequest);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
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
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_075449b2 = '\x01';
  }
  pSVar12 = TypeInfo_System_Collections_IList;
  pIVar22 = (Il2CppClass *)TypeInfo_System_Collections_IDictionary;
  pIVar11 = TypeInfo_float_array;
  pIVar10 = TypeInfo_long_array;
  pIVar9 = TypeInfo_int_array;
  pIVar8 = TypeInfo_short_array;
  pIVar7 = TypeInfo_System_Collections_IDictionary_array;
  pIVar6 = TypeInfo_double_array;
  pIVar5 = TypeInfo_byte_array;
  pIVar4 = TypeInfo_bool_array;
  method_00 = &switchD_057758f7::switchdataD_010a48f0;
  switch(gpType) {
  case 0:
    if (value != (Il2CppObject *)0x0) {
      pIVar4 = value->klass;
      bVar2 = (pIVar4->_2).typeHierarchyDepth;
      bVar1 = (TypeInfo_ExitGames_Client_Photon_ByteArraySlice->_2).typeHierarchyDepth;
      if ((bVar1 <= bVar2) &&
         ((pIVar4->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ByteArraySlice)) {
        ExitGames_Client_Photon_Protocol18__WriteByteArraySlice
                  (__this,stream,(ExitGames_Client_Photon_ByteArraySlice_o *)value,writeType,pMVar23);
        return;
      }
      if (pIVar4 == (Il2CppClass *)TypeInfo_System_ArraySegment_byte) {
        pSVar21 = (System_ArraySegment_byte__Fields *)il2cpp_runtime_helper_02abd3a0(value);
        ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte
                  (__this,stream,(System_ArraySegment_byte__o)*pSVar21,writeType,method);
        return;
      }
      bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
      if ((bVar1 <= bVar2) &&
         ((pIVar4->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
        method_00 = &switchD_0577625c::switchdataD_010a4a48;
        switch(*(undefined4 *)&value[1].klass) {
        case 1:
          value_00 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_
                               (value,(MethodInfo_368BCA0 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool
                               );
          ExitGames_Client_Photon_Protocol18__WriteBoolean
                    ((ExitGames_Client_Photon_Protocol18_o *)value,stream,value_00,writeType,pMVar23);
          return;
        case 2:
          uVar13 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_
                             (value,(MethodInfo_368BD70 *)
                                    MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte
                             );
          ExitGames_Client_Photon_Protocol18__WriteByte
                    ((ExitGames_Client_Photon_Protocol18_o *)value,stream,uVar13,writeType,pMVar23);
          return;
        case 3:
          value_01 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_
                               (value,(MethodInfo_368BF10 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short
                               );
          ExitGames_Client_Photon_Protocol18__WriteInt16
                    ((ExitGames_Client_Photon_Protocol18_o *)value,stream,value_01,writeType,pMVar23);
          return;
        case 4:
          value_02 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_
                               (value,(MethodInfo_368BFE0 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int
                               );
          goto label_05775bd1;
        case 5:
          value_06 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_
                               (value,(MethodInfo_368C0B0 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long
                               );
          goto label_05775c1f;
        case 6:
          value_07 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_
                               (value,(MethodInfo_368C180 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float
                               );
          goto label_05775ac1;
        case 7:
          value_08 = ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_
                               (value,(MethodInfo_368BE40 *)
                                      MethodInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double
                               );
          goto label_05775b13;
        }
      }
    }
  case 0x13:
    ExitGames_Client_Photon_Protocol18__WriteCustomType(__this,stream,value,writeType,pMVar23);
    return;
  default:
    return;
  case 2:
    if (value == (Il2CppObject *)0x0) break;
    if ((value->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_05776365;
    puVar14 = il2cpp_vm_Object_Unbox(value);
    uVar13 = *puVar14;
    if (writeType) {
      if (uVar13 == 0) {
        uVar13 = 0x1b;
      }
      else {
        uVar13 = 0x1c;
      }
    }
    goto joined_r0x057761ec;
  case 3:
    if (value == (Il2CppObject *)0x0) break;
    if ((value->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) goto label_05776365;
    puVar14 = il2cpp_vm_Object_Unbox(value);
    uVar13 = *puVar14;
    if (writeType) {
      if (uVar13 != 0) {
        if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,3,(MethodInfo *)0x0);
          goto label_057761f8;
        }
        break;
      }
      uVar13 = 0x22;
    }
joined_r0x057761ec:
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057761f8:
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,uVar13,(MethodInfo *)0x0);
      return;
    }
    break;
  case 4:
    if (value != (Il2CppObject *)0x0) {
      if ((value->klass->_1).element_class != *(Il2CppClass **)(g_data_07556700 + 0x40)) goto label_05776365;
      psVar15 = il2cpp_vm_Object_Unbox(value);
      sVar3 = *psVar15;
      if (writeType) {
        if (sVar3 == 0) {
          if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
            uVar13 = 0x1d;
            goto label_057761f8;
          }
        }
        else if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,4,(MethodInfo *)0x0);
          goto label_05776015;
        }
      }
      else if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05776015:
        ExitGames_Client_Photon_StreamBuffer__WriteBytes
                  (stream,(uint8_t)sVar3,(uint8_t)((ushort)sVar3 >> 8),(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 5:
    if (value != (Il2CppObject *)0x0) {
      if ((value->klass->_1).element_class == *(Il2CppClass **)(g_data_07556740 + 0x40)) {
        pfVar16 = il2cpp_vm_Object_Unbox(value);
        value_07 = *pfVar16;
label_05775ac1:
        ExitGames_Client_Photon_Protocol18__WriteSingle
                  (__this,stream,value_07,writeType,(MethodInfo *)method_00);
        return;
      }
      goto label_05776365;
    }
    break;
  case 6:
    if (value != (Il2CppObject *)0x0) {
      if ((value->klass->_1).element_class == *(Il2CppClass **)(g_data_07556748 + 0x40)) {
        pdVar17 = il2cpp_vm_Object_Unbox(value);
        value_08 = *pdVar17;
label_05775b13:
        ExitGames_Client_Photon_Protocol18__WriteDouble
                  (__this,stream,value_08,writeType,(MethodInfo *)method_00);
        return;
      }
      goto label_05776365;
    }
    break;
  case 7:
    if ((value == (Il2CppObject *)0x0) || (value->klass == g_data_07556758)) {
      ExitGames_Client_Photon_Protocol18__WriteString
                (__this,stream,(System_String_o *)value,writeType,pMVar23);
      return;
    }
label_05776365:
    il2cpp_codegen_raise_invalid_cast_exception(value);
  case 8:
    if (!writeType) {
      return;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
    uVar13 = 8;
    goto label_057761f8;
  case 9:
    if (value != (Il2CppObject *)0x0) {
      if ((value->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
        piVar18 = il2cpp_vm_Object_Unbox(value);
        value_02 = *piVar18;
label_05775bd1:
        ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(__this,stream,value_02,writeType,pMVar23);
        return;
      }
      goto label_05776365;
    }
    break;
  case 10:
    if (value != (Il2CppObject *)0x0) {
      if ((value->klass->_1).element_class == *(Il2CppClass **)(g_data_07556730 + 0x40)) {
        piVar19 = il2cpp_vm_Object_Unbox(value);
        value_06 = *piVar19;
label_05775c1f:
        ExitGames_Client_Photon_Protocol18__WriteCompressedInt64(__this,stream,value_06,writeType,pMVar23);
        return;
      }
      goto label_05776365;
    }
    break;
  case 0x14:
    if (value == (Il2CppObject *)0x0) {
      pIVar20 = (Il2CppObject *)0x0;
    }
    else {
      pIVar20 = il2cpp_vm_Object_IsInst(value,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
      if (pIVar20 == (Il2CppObject *)0x0) {
label_05775fe1:
        il2cpp_codegen_raise_invalid_cast_exception(value,pIVar22);
      }
    }
    ExitGames_Client_Photon_Protocol18__WriteDictionary(__this,stream,pIVar20,writeType,pMVar23);
    return;
  case 0x15:
    if (value != (Il2CppObject *)0x0) {
      bVar2 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((value->klass->_2).typeHierarchyDepth < bVar2) ||
         ((value->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_05776365;
    }
    ExitGames_Client_Photon_Protocol18__WriteHashtable(__this,stream,value,writeType,pMVar23);
    return;
  case 0x17:
    if (value == (Il2CppObject *)0x0) {
      pIVar20 = (Il2CppObject *)0x0;
    }
    else {
      pIVar20 = il2cpp_vm_Object_IsInst(value,(Il2CppClass *)TypeInfo_System_Collections_IList);
      pIVar22 = (Il2CppClass *)pSVar12;
      if (pIVar20 == (Il2CppObject *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteObjectArray_5677810
              (__this,stream,(System_Collections_IList_o *)pIVar20,writeType,pMVar23);
    return;
  case 0x18:
    if (value != (Il2CppObject *)0x0) {
      bVar2 = (TypeInfo_ExitGames_Client_Photon_OperationRequest->_2).typeHierarchyDepth;
      if ((bVar2 <= (value->klass->_2).typeHierarchyDepth) &&
         ((value->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationRequest)) {
        (*(__this->klass->vtable)._11_SerializeOperationRequest.methodPtr)
                  (__this,stream,*(uint8_t *)&value[1].klass,value[1].monitor,writeType,
                   (__this->klass->vtable)._11_SerializeOperationRequest.method);
        return;
      }
      goto label_05776365;
    }
    break;
  case 0x19:
    if (value != (Il2CppObject *)0x0) {
      bVar2 = (TypeInfo_ExitGames_Client_Photon_OperationResponse->_2).typeHierarchyDepth;
      if (((value->klass->_2).typeHierarchyDepth < bVar2) ||
         ((value->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_OperationResponse)) goto label_05776365;
    }
    vtableDispatch = (_func_2969 *)(__this->klass->vtable)._12_SerializeOperationResponse.methodPtr;
    pMVar23 = (__this->klass->vtable)._12_SerializeOperationResponse.method;
    goto label_05775def;
  case 0x1a:
    if (value != (Il2CppObject *)0x0) {
      bVar2 = (TypeInfo_ExitGames_Client_Photon_EventData->_2).typeHierarchyDepth;
      if (((value->klass->_2).typeHierarchyDepth < bVar2) ||
         ((value->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EventData)) goto label_05776365;
    }
    vtableDispatch = (__this->klass->vtable)._9_SerializeEventData.methodPtr;
    pMVar23 = (__this->klass->vtable)._9_SerializeEventData.method;
label_05775def:
    (*vtableDispatch)(__this,stream,(ExitGames_Client_Photon_EventData_o *)value,writeType,pMVar23);
    return;
  case 0x40:
    ExitGames_Client_Photon_Protocol18__WriteArrayInArray(__this,stream,value,false,pMVar23);
    return;
  case 0x42:
    if (value == (Il2CppObject *)0x0) {
      value_03 = (System_Boolean_array *)0x0;
    }
    else {
      value_03 = (System_Boolean_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_bool_array);
      pIVar22 = pIVar4;
      if (value_03 == (System_Boolean_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteBoolArray(__this,stream,value_03,writeType,pMVar23);
    return;
  case 0x43:
    if (value == (Il2CppObject *)0x0) {
      buffer = (System_Byte_array *)0x0;
    }
    else {
      buffer = (System_Byte_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_byte_array);
      if (buffer == (System_Byte_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(value,pIVar5);
      }
    }
    if (writeType) {
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x43,(MethodInfo *)0x0);
    }
    if ((buffer != (System_Byte_array *)0x0) &&
       (ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                  (__this,stream,(uint32_t)buffer->max_length,(MethodInfo *)method_00),
       stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
      ExitGames_Client_Photon_StreamBuffer__Write
                (stream,buffer,0,(int32_t)buffer->max_length,(MethodInfo *)0x0);
      return;
    }
    break;
  case 0x44:
    if (value == (Il2CppObject *)0x0) {
      value_04 = (System_Int16_array *)0x0;
    }
    else {
      value_04 = (System_Int16_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_short_array);
      pIVar22 = pIVar8;
      if (value_04 == (System_Int16_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteInt16Array(__this,stream,value_04,writeType,pMVar23);
    return;
  case 0x45:
    if (value == (Il2CppObject *)0x0) {
      values = (System_Single_array *)0x0;
    }
    else {
      values = (System_Single_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_float_array);
      pIVar22 = pIVar11;
      if (values == (System_Single_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteSingleArray(__this,stream,values,writeType,pMVar23);
    return;
  case 0x46:
    if (value == (Il2CppObject *)0x0) {
      values_00 = (System_Double_array *)0x0;
    }
    else {
      values_00 = (System_Double_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_double_array);
      pIVar22 = pIVar6;
      if (values_00 == (System_Double_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteDoubleArray(__this,stream,values_00,writeType,pMVar23);
    return;
  case 0x47:
    ExitGames_Client_Photon_Protocol18__WriteStringArray(__this,stream,value,writeType,pMVar23);
    return;
  case 0x49:
    if (value == (Il2CppObject *)0x0) {
      value_05 = (System_Int32_array *)0x0;
    }
    else {
      value_05 = (System_Int32_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_int_array);
      pIVar22 = pIVar9;
      if (value_05 == (System_Int32_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed(__this,stream,value_05,writeType,pMVar23);
    return;
  case 0x4a:
    if (value == (Il2CppObject *)0x0) {
      values_01 = (System_Int64_array *)0x0;
    }
    else {
      values_01 = (System_Int64_array *)il2cpp_vm_Object_IsInst(value,TypeInfo_long_array);
      pIVar22 = pIVar10;
      if (values_01 == (System_Int64_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed(__this,stream,values_01,writeType,pMVar23);
    return;
  case 0x53:
    ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray(__this,stream,value,writeType,pMVar23);
    return;
  case 0x54:
    if (value == (Il2CppObject *)0x0) {
      dictArray = (System_Collections_IDictionary_array *)0x0;
    }
    else {
      dictArray = (System_Collections_IDictionary_array *)
                  il2cpp_vm_Object_IsInst(value,TypeInfo_System_Collections_IDictionary_array);
      pIVar22 = pIVar7;
      if (dictArray == (System_Collections_IDictionary_array *)0x0) goto label_05775fe1;
    }
    ExitGames_Client_Photon_Protocol18__WriteDictionaryArray(__this,stream,dictArray,false,pMVar23);
    return;
  case 0x55:
    ExitGames_Client_Photon_Protocol18__WriteHashtableArray(__this,stream,value,writeType,pMVar23);
    return;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$SerializeEventData
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeEventData (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_EventData_o* serObject, bool setType, const MethodInfo* method);
// 0x5778660

void ExitGames_Client_Photon_Protocol18__SerializeEventData
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_EventData_o *serObject,bool setType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  int iVar1;
  undefined4 in_register_0000000c;
  
  iVar1 = CONCAT31(in_register_00000009,setType);
  if (iVar1 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057786b3;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x1a,(MethodInfo *)0x0);
  }
  if ((serObject != (ExitGames_Client_Photon_EventData_o *)0x0) &&
     (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(serObject->fields).Code,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol18__WriteParameterTable_56786c0
              (__this,stream,(serObject->fields).Parameters,(MethodInfo *)CONCAT44(in_register_0000000c,iVar1)
              );
    return;
  }
label_057786b3:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteParameterTable
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteParameterTable (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_Generic_Dictionary_byte__object__o* parameters, const MethodInfo* method);
// 0x57788c0
// eh: try 0x57789d0..0x5778a3d -> pad 0x5778a88 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5778a9f..0x5778aa4 -> pad 0x5778ac5 cleanup
// eh: try 0x5778ac8..0x5778ad0 -> pad 0x5778ad8 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5778a84: jmp 0x5778a88
// asm:   0x5778a86: jmp 0x5778a88
// asm:   0x5778a88: mov rbx, rax
// asm:   0x5778a8b: cmp edx, 1
// asm:   0x5778a8e: jne 0x5778ac8
// asm:   0x5778a90: mov rdi, rbx
// asm:   0x5778a93: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5778a98: mov rbx, qword ptr [rax]
// asm:   0x5778a9b: mov qword ptr [rsp], rbx
// asm:   0x5778a9f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5778aa4: lea rax, [rip + 0x1b16b75]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_Dispose
// asm:   0x5778aab: mov rsi, qword ptr [rax]
// asm:   0x5778aae: lea rdi, [rsp + 0x10]
// asm:   0x5778ab3: call 0x4d94690  ; System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose()
// asm:   0x5778ab8: test rbx, rbx
// asm:   0x5778abb: je 0x5778a71
// asm:   0x5778abd: mov rdi, rbx
// asm:   0x5778ac0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5778ac5: mov rbx, rax
// asm:   0x5778ac8: mov rdi, rsp
// asm:   0x5778acb: call 0x2fc9730  ; il2cpp_runtime_helper_02fc9730()
// asm:   0x5778ad0: mov rdi, rbx
// asm:   0x5778ad3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5778ad8: mov rdi, rax
// asm:   0x5778adb: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteParameterTable
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Collections_Generic_Dictionary_byte__object__o *parameters,MethodInfo *method)

{
  Il2CppObject *__this_00;
  bool bVar1;
  uint8_t gpType;
  int32_t iVar2;
  System_Type_o *type;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_58;
  
  if (Il2CppMethodInitialized_075449b3 == '\0') {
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
    Il2CppMethodInitialized_075449b3 = '\x01';
  }
  SStack_58.fields._current.fields.key = (Il2CppObject *)0x0;
  SStack_58.fields._current.fields.value = (Il2CppObject *)0x0;
  SStack_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  SStack_58.fields._version = 0;
  SStack_58.fields._index = 0;
  SStack_58.fields._getEnumeratorRetType = 0;
  SStack_58.fields._36_4_ = 0;
  if (parameters != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    iVar2 = System_Collections_Generic_Dictionary_byte__object___get_Count
                      (parameters,
                       (MethodInfo_49C8080 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
    if (iVar2 != 0) {
      iVar2 = System_Collections_Generic_Dictionary_byte__object___get_Count
                        (parameters,
                         (MethodInfo_49C8080 *)
                         MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Count);
      if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(uint8_t)iVar2,(MethodInfo *)0x0);
        System_Collections_Generic_Dictionary_byte__object___GetEnumerator
                  (&SStack_58,parameters,
                   (MethodInfo_49C8940 *)
                   MethodInfo_System_Collections_Generic_Dictionary_byte_object_GetEnumerator);
        while( true ) {
          bVar1 = System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext
                            (&SStack_58,
                             (MethodInfo_4C94560 *)
                             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_MoveNext)
          ;
          __this_00 = SStack_58.fields._current.fields.value;
          if (!bVar1) break;
          ExitGames_Client_Photon_StreamBuffer__WriteByte
                    (stream,(uint8_t)SStack_58.fields._current.fields.key,(MethodInfo *)0x0);
          if (__this_00 == (Il2CppObject *)0x0) {
            ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,(Il2CppObject *)0x0,8,true,in_R9);
          }
          else {
            type = System_Object__GetType(__this_00,(MethodInfo *)0x0);
            gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_00);
            ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,__this_00,gpType,true,in_R9);
          }
        }
        System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose
                  (&SStack_58,
                   (MethodInfo_4C94690 *)
                   MethodInfo_System_Collections_Generic_Dictionary_Enumerator_byte_object_Dispose);
        return;
      }
      goto label_05778a7f;
    }
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0,(MethodInfo *)0x0);
    return;
  }
label_05778a7f:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteParameterTable
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteParameterTable (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_ParameterDictionary_o* parameters, const MethodInfo* method);
// 0x57786c0
// eh: try 0x57787a0..0x5778815 -> pad 0x5778864 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x577887c..0x5778881 -> pad 0x57788a2 cleanup
// eh: try 0x57788a5..0x57788af -> pad 0x57788b7 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577885e: jmp 0x5778864
// asm:   0x5778860: jmp 0x5778864
// asm:   0x5778862: jmp 0x5778864
// asm:   0x5778864: mov rbx, rax
// asm:   0x5778867: cmp edx, 1
// asm:   0x577886a: jne 0x57788a5
// asm:   0x577886c: mov rdi, rbx
// asm:   0x577886f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5778874: mov rbx, qword ptr [rax]
// asm:   0x5778877: mov qword ptr [rsp + 0x18], rbx
// asm:   0x577887c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5778881: lea rax, [rip + 0x1b22e58]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_Dispose
// asm:   0x5778888: mov rsi, qword ptr [rax]
// asm:   0x577888b: lea rdi, [rsp + 8]
// asm:   0x5778890: call 0x3ea2fd0  ; ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose()
// asm:   0x5778895: test rbx, rbx
// asm:   0x5778898: je 0x577884a
// asm:   0x577889a: mov rdi, rbx
// asm:   0x577889d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57788a2: mov rbx, rax
// asm:   0x57788a5: lea rdi, [rsp + 0x18]
// asm:   0x57788aa: call 0x2fc9760  ; il2cpp_runtime_helper_02fc9760()
// asm:   0x57788af: mov rdi, rbx
// asm:   0x57788b2: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57788b7: mov rdi, rax
// asm:   0x57788ba: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteParameterTable_56786c0
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_ParameterDictionary_o *parameters,MethodInfo *method)

{
  bool bVar1;
  uint8_t gpType;
  int32_t iVar2;
  System_Type_o *type;
  Il2CppObject *__this_00;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o EVar3;
  System_Collections_Generic_KeyValuePair_K__V__o SVar4;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields EStack_50;
  undefined8 uStack_40;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields *pEStack_38;
  
  if (Il2CppMethodInitialized_075449b4 == '\0') {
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
    Il2CppMethodInitialized_075449b4 = '\x01';
  }
  EStack_50._index = 0;
  EStack_50._4_4_ = 0;
  if (parameters != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    iVar2 = ExitGames_Client_Photon_ParameterDictionary__get_Count(parameters,(MethodInfo *)0x0);
    if (iVar2 != 0) {
      iVar2 = ExitGames_Client_Photon_ParameterDictionary__get_Count(parameters,(MethodInfo *)0x0);
      if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(uint8_t)iVar2,(MethodInfo *)0x0);
        EVar3 = ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(parameters,(MethodInfo *)0x0);
        EStack_50._dict = EVar3.fields._dict;
        EStack_50._index = EVar3.fields._index;
        uStack_40 = 0;
        pEStack_38 = &EStack_50;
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
          __this_00 = SVar4.fields.value;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(uint8_t)SVar4.fields.key,(MethodInfo *)0x0);
          if (__this_00 == (Il2CppObject *)0x0) {
            ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,(Il2CppObject *)0x0,8,true,in_R9);
          }
          else {
            type = System_Object__GetType(__this_00,(MethodInfo *)0x0);
            gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_00);
            ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,__this_00,gpType,true,in_R9);
          }
        }
        ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose
                  ((ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o *)&EStack_50,
                   (MethodInfo_3DA2FD0 *)
                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte_object_Dispose);
        return;
      }
      goto label_05778859;
    }
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0,(MethodInfo *)0x0);
    return;
  }
label_05778859:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_OperationRequest_o* operation, bool setType, const MethodInfo* method);
// 0x5777770

void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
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


// ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t operationCode, System_Collections_Generic_Dictionary_byte__object__o* parameters, bool setType, const MethodInfo* method);
// 0x5778ae0

void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_5678ae0
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t operationCode,System_Collections_Generic_Dictionary_byte__object__o *parameters,
               bool setType,MethodInfo *method)

{
  MethodInfo *pMVar1;
  undefined3 in_register_00000081;
  
  pMVar1 = (MethodInfo *)parameters;
  if (CONCAT31(in_register_00000081,setType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05778b38;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05778b38:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x18,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,operationCode,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol18__WriteParameterTable(__this,stream,parameters,pMVar1);
  return;
}


// ExitGames.Client.Photon.Protocol18$$SerializeOperationRequest
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t operationCode, ExitGames_Client_Photon_ParameterDictionary_o* parameters, bool setType, const MethodInfo* method);
// 0x5778b40

void ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_5678b40
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t operationCode,ExitGames_Client_Photon_ParameterDictionary_o *parameters,bool setType,
               MethodInfo *method)

{
  MethodInfo *pMVar1;
  undefined3 in_register_00000081;
  
  pMVar1 = (MethodInfo *)parameters;
  if (CONCAT31(in_register_00000081,setType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05778b98;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05778b98:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x18,(MethodInfo *)0x0);
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,operationCode,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol18__WriteParameterTable_56786c0(__this,stream,parameters,pMVar1);
  return;
}


// ExitGames.Client.Photon.Protocol18$$SerializeOperationResponse
// il2cpp: void ExitGames_Client_Photon_Protocol18__SerializeOperationResponse (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_OperationResponse_o* serObject, bool setType, const MethodInfo* method);
// 0x5778ba0

void ExitGames_Client_Photon_Protocol18__SerializeOperationResponse
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_OperationResponse_o *serObject,bool setType,MethodInfo *method)

{
  int16_t iVar1;
  bool bVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  if ((int)CONCAT71(in_register_00000009,setType) != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05778c4b;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x19,(MethodInfo *)0x0);
  }
  if ((serObject != (ExitGames_Client_Photon_OperationResponse_o *)0x0) &&
     (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte
              (stream,(serObject->fields).OperationCode,(MethodInfo *)0x0);
    iVar1 = (serObject->fields).ReturnCode;
    method_00 = (MethodInfo *)0x0;
    ExitGames_Client_Photon_StreamBuffer__WriteBytes
              (stream,(uint8_t)iVar1,(uint8_t)((ushort)iVar1 >> 8),(MethodInfo *)0x0);
    bVar2 = System_String__IsNullOrEmpty((serObject->fields).DebugMessage,(MethodInfo *)0x0);
    if (bVar2) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,8,(MethodInfo *)0x0);
    }
    else {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,7,(MethodInfo *)0x0);
      method_00 = (MethodInfo *)0x0;
      ExitGames_Client_Photon_Protocol18__WriteString
                (__this,stream,(serObject->fields).DebugMessage,false,method);
    }
    ExitGames_Client_Photon_Protocol18__WriteParameterTable_56786c0
              (__this,stream,(serObject->fields).Parameters,method_00);
    return;
  }
label_05778c4b:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteByte
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteByte (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint8_t value, bool writeType, const MethodInfo* method);
// 0x5776520

void ExitGames_Client_Photon_Protocol18__WriteByte
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint8_t value,bool writeType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  
  if (CONCAT31(in_register_00000009,writeType) != 0) {
    if (value != 0) {
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776563;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,3,(MethodInfo *)0x0);
      goto label_0577654f;
    }
    value = 0x22;
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05776563:
    ThrowNullReferenceException();
  }
label_0577654f:
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteBoolean
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteBoolean (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, bool value, bool writeType, const MethodInfo* method);
// 0x57764f0

void ExitGames_Client_Photon_Protocol18__WriteBoolean
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               bool value,bool writeType,MethodInfo *method)

{
  undefined3 in_register_00000009;
  
  if (CONCAT31(in_register_00000009,writeType) != 0) {
    if (value) {
      value = true;
    }
    else {
      value = true;
    }
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteUShort
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteUShort (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint16_t value, const MethodInfo* method);
// 0x5778c50

void ExitGames_Client_Photon_Protocol18__WriteUShort
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint16_t value,MethodInfo *method)

{
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__WriteBytes
            (stream,(uint8_t)value,(uint8_t)(value >> 8),(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteInt16
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteInt16 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int16_t value, bool writeType, const MethodInfo* method);
// 0x5770710

void ExitGames_Client_Photon_Protocol18__WriteInt16
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               int16_t value,bool writeType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  if ((int)CONCAT71(in_register_00000009,writeType) == 0) {
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0577073c:
      ExitGames_Client_Photon_StreamBuffer__WriteBytes
                (stream,(uint8_t)value,(uint8_t)((ushort)value >> 8),(MethodInfo *)0x0);
      return;
    }
  }
  else if (value == 0) {
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x1d,(MethodInfo *)0x0);
      return;
    }
  }
  else if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,4,(MethodInfo *)0x0);
    goto label_0577073c;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteDouble
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDouble (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, double value, bool writeType, const MethodInfo* method);
// 0x5776900
// eh: try 0x5776986..0x57769f9 -> pad 0x57769fb (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5776a15..0x5776a1a -> pad 0x5776a1c cleanup
// eh: try 0x5776a1f..0x5776a29 -> pad 0x5776a31 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57769e7: mov rdi, rbx
// asm:   0x57769ea: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57769f9: jmp 0x57769fd
// asm:   0x57769fb: jmp 0x57769fd
// asm:   0x57769fd: mov rbx, rax
// asm:   0x5776a00: cmp edx, 1
// asm:   0x5776a03: jne 0x5776a1f
// asm:   0x5776a05: mov rdi, rbx
// asm:   0x5776a08: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5776a0d: mov rbx, qword ptr [rax]
// asm:   0x5776a10: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5776a15: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5776a1a: jmp 0x57769c0
// asm:   0x5776a1c: mov rbx, rax
// asm:   0x5776a1f: lea rdi, [rsp + 0x18]
// asm:   0x5776a24: call 0x2fc9790  ; il2cpp_runtime_helper_02fc9790()
// asm:   0x5776a29: mov rdi, rbx
// asm:   0x5776a2c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5776a31: mov rdi, rax
// asm:   0x5776a34: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteDouble
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               double value,bool writeType,MethodInfo *method)

{
  System_Double_array *src;
  System_Byte_array *dst;
  undefined7 in_register_00000011;
  bool bStack_45;
  int32_t iStack_44;
  System_Double_array *pSStack_40;
  double dStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Double_array **ppSStack_20;
  
  iStack_44 = 0;
  dStack_38 = value;
  if ((int)CONCAT71(in_register_00000011,writeType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057769e2;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057769e2:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,6,(MethodInfo *)0x0);
  }
  dst = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(stream,8,&iStack_44,(MethodInfo *)0x0);
  pSStack_40 = (__this->fields).memDoubleBlock;
  bStack_45 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_45;
  ppSStack_20 = &pSStack_40;
  System_Threading_Monitor__Enter_552d580(&pSStack_40->obj,pbStack_28,(MethodInfo *)0x0);
  src = (__this->fields).memDoubleBlock;
  if (src == (System_Double_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = dStack_38;
  System_Buffer__BlockCopy((System_Array_o *)src,0,(System_Array_o *)dst,iStack_44,8,(MethodInfo *)0x0);
  if (bStack_45 != false) {
    System_Threading_Monitor__Exit(&pSStack_40->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteSingle
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteSingle (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, float value, bool writeType, const MethodInfo* method);
// 0x57767c0
// eh: try 0x5776846..0x57768b9 -> pad 0x57768bb (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57768d5..0x57768da -> pad 0x57768dc cleanup
// eh: try 0x57768df..0x57768e9 -> pad 0x57768f1 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57768a7: mov rdi, rbx
// asm:   0x57768aa: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57768b9: jmp 0x57768bd
// asm:   0x57768bb: jmp 0x57768bd
// asm:   0x57768bd: mov rbx, rax
// asm:   0x57768c0: cmp edx, 1
// asm:   0x57768c3: jne 0x57768df
// asm:   0x57768c5: mov rdi, rbx
// asm:   0x57768c8: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57768cd: mov rbx, qword ptr [rax]
// asm:   0x57768d0: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57768d5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57768da: jmp 0x5776880
// asm:   0x57768dc: mov rbx, rax
// asm:   0x57768df: lea rdi, [rsp + 0x18]
// asm:   0x57768e4: call 0x2fc97c0  ; il2cpp_runtime_helper_02fc97c0()
// asm:   0x57768e9: mov rdi, rbx
// asm:   0x57768ec: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57768f1: mov rdi, rax
// asm:   0x57768f4: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteSingle
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               float value,bool writeType,MethodInfo *method)

{
  System_Single_array *src;
  System_Byte_array *dst;
  undefined7 in_register_00000011;
  bool bStack_41;
  int32_t iStack_40;
  float fStack_3c;
  System_Single_array *pSStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Single_array **ppSStack_20;
  
  iStack_40 = 0;
  fStack_3c = value;
  if ((int)CONCAT71(in_register_00000011,writeType) == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057768a2;
  }
  else {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057768a2:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,5,(MethodInfo *)0x0);
  }
  dst = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(stream,4,&iStack_40,(MethodInfo *)0x0);
  pSStack_38 = (__this->fields).memFloatBlock;
  bStack_41 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_41;
  ppSStack_20 = &pSStack_38;
  System_Threading_Monitor__Enter_552d580(&pSStack_38->obj,pbStack_28,(MethodInfo *)0x0);
  src = (__this->fields).memFloatBlock;
  if (src == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = fStack_3c;
  System_Buffer__BlockCopy((System_Array_o *)src,0,(System_Array_o *)dst,iStack_40,4,(MethodInfo *)0x0);
  if (bStack_41 != false) {
    System_Threading_Monitor__Exit(&pSStack_38->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteString
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteString (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_String_o* value, bool writeType, const MethodInfo* method);
// 0x5770790

void ExitGames_Client_Photon_Protocol18__WriteString
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_String_o *value,bool writeType,MethodInfo *method)

{
  uint32_t value_00;
  System_Text_Encoding_o *pSVar1;
  System_Byte_array *pSVar2;
  System_String_o *pSVar3;
  System_String_o *str0;
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  undefined7 in_register_00000009;
  System_Text_Encoding_c *method_00;
  int32_t local_28;
  uint32_t local_24;
  
  if ((int)CONCAT71(in_register_00000009,writeType) != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05770864;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,7,(MethodInfo *)0x0);
  }
  pSVar1 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar1 != (System_Text_Encoding_o *)0x0) {
    method_00 = pSVar1->klass;
    value_00 = (*(method_00->vtable)._11_GetByteCount.methodPtr)
                         (pSVar1,value,(method_00->vtable)._11_GetByteCount.method);
    local_24 = value_00;
    if (0x7fff < (int)value_00) {
      pSVar3 = System_Int32__ToString((int32_t *)&local_24,(MethodInfo *)0x0);
      str0 = il2cpp_codegen_get_runtime_metadata(&"Strings that exceed a UTF8-encoded byte-length of 32767 (short.MaxValue) are not supported. Yours is: ");
      pSVar3 = System_String__Concat_52f0320(str0,pSVar3,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
      __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
      System_NotSupportedException___ctor_54b5310(__this_00,pSVar3,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteString);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value_00,(MethodInfo *)method_00);
    local_28 = 0;
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      pSVar2 = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                         (stream,value_00,&local_28,(MethodInfo *)0x0);
      pSVar1 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
      if ((value != (System_String_o *)0x0) && (pSVar1 != (System_Text_Encoding_o *)0x0)) {
        (*(pSVar1->klass->vtable)._19_GetBytes.methodPtr)
                  (pSVar1,value,0,(value->fields)._stringLength,pSVar2,local_28,
                   (pSVar1->klass->vtable)._19_GetBytes.method);
        return;
      }
    }
  }
label_05770864:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteHashtable
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteHashtable (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5777370
// eh: try 0x57774d0..0x577759d -> pad 0x57775d4 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57775ec..0x57775f1 -> pad 0x5777610 cleanup
// eh: try 0x5777613..0x577761d -> pad 0x5777625 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57775d0: jmp 0x57775d4
// asm:   0x57775d2: jmp 0x57775d4
// asm:   0x57775d4: mov rbx, rax
// asm:   0x57775d7: cmp edx, 1
// asm:   0x57775da: jne 0x5777613
// asm:   0x57775dc: mov rdi, rbx
// asm:   0x57775df: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57775e4: mov rbx, qword ptr [rax]
// asm:   0x57775e7: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57775ec: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57775f1: lea rax, [rip + 0x1b185f8]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x57775f8: mov rsi, qword ptr [rax]
// asm:   0x57775fb: mov rdi, rsp
// asm:   0x57775fe: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x5777603: test rbx, rbx
// asm:   0x5777606: je 0x57775b4
// asm:   0x5777608: mov rdi, rbx
// asm:   0x577760b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5777610: mov rbx, rax
// asm:   0x5777613: lea rdi, [rsp + 0x18]
// asm:   0x5777618: call 0x2fc97f0  ; il2cpp_runtime_helper_02fc97f0()
// asm:   0x577761d: mov rdi, rbx
// asm:   0x5777620: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5777625: mov rdi, rax
// asm:   0x5777628: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteHashtable
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  uint8_t uVar3;
  uint32_t value_00;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  System_Type_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *in_R9;
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_58;
  undefined8 local_40;
  undefined1 *local_38;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if (Il2CppMethodInitialized_075449b5 == '\0') {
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
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    Il2CppMethodInitialized_075449b5 = '\x01';
  }
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._currentKey = (Il2CppObject *)0x0;
  if (value != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
    method_00 = (MethodInfo *)(ulong)bVar1;
    if (((value->klass->_2).typeHierarchyDepth < bVar1) ||
       ((value->klass->_2).typeHierarchy[(long)&method_00[-1].field_0x57] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
      il2cpp_codegen_raise_invalid_cast_exception(value);
    }
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057775c3;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x15,(MethodInfo *)0x0);
  }
  if (value != (Il2CppObject *)0x0) {
    value_00 = System_Collections_Generic_Dictionary_object__object___get_Count
                         ((System_Collections_Generic_Dictionary_object__object__o *)value,
                          (MethodInfo_4AAD0E0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value_00,method_00);
    __this_00 = System_Collections_Generic_Dictionary_object__object___get_Keys
                          ((System_Collections_Generic_Dictionary_object__object__o *)value,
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
        bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                          (&local_58,
                           (MethodInfo_4CE7080 *)
                           MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                          );
        pIVar5 = local_58.fields._currentKey;
        if (!bVar2) break;
        if (local_58.fields._currentKey == (Il2CppObject *)0x0) {
          ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,(Il2CppObject *)0x0,8,true,in_R9);
        }
        else {
          pSVar4 = System_Object__GetType(local_58.fields._currentKey,(MethodInfo *)0x0);
          uVar3 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar4,method_01);
          ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,pIVar5,uVar3,true,in_R9);
        }
        pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item
                           ((ExitGames_Client_Photon_Hashtable_o *)value,pIVar5,(MethodInfo *)0x0);
        if (pIVar5 == (Il2CppObject *)0x0) {
          ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,(Il2CppObject *)0x0,8,true,in_R9);
        }
        else {
          pSVar4 = System_Object__GetType(pIVar5,(MethodInfo *)0x0);
          uVar3 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar4,method_02);
          ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,pIVar5,uVar3,true,in_R9);
        }
      }
      System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
                (&local_58,
                 (MethodInfo_4CE7070 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
                );
      return;
    }
  }
label_057775c3:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteByteArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteByteArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Byte_array* value, bool writeType, const MethodInfo* method);
// 0x57777b0

void ExitGames_Client_Photon_Protocol18__WriteByteArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Byte_array *value,bool writeType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777808;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x43,(MethodInfo *)0x0);
  }
  if (value != (System_Byte_array *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,(uint32_t)value->max_length,method_00);
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__Write(stream,value,0,(int32_t)value->max_length,(MethodInfo *)0x0)
      ;
      return;
    }
  }
label_05777808:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteArraySegmentByte
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_ArraySegment_byte__o seg, bool writeType, const MethodInfo* method);
// 0x57763f0

void ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_ArraySegment_byte__o seg,bool writeType,MethodInfo *method)

{
  MethodInfo *method_00;
  uint32_t value;
  
  method_00 = seg.fields._8_8_;
  if (Il2CppMethodInitialized_075449b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    Il2CppMethodInitialized_075449b6 = '\x01';
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057764de;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x43,(MethodInfo *)0x0);
  }
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
  }
  value = seg.fields._count;
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method_00);
  if ((int)value < 1) {
    return;
  }
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__Write
              (stream,seg.fields._array,seg.fields._offset,value,(MethodInfo *)0x0);
    return;
  }
label_057764de:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteByteArraySlice
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteByteArraySlice (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, ExitGames_Client_Photon_ByteArraySlice_o* buffer, bool writeType, const MethodInfo* method);
// 0x5776380

void ExitGames_Client_Photon_Protocol18__WriteByteArraySlice
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               ExitGames_Client_Photon_ByteArraySlice_o *buffer,bool writeType,MethodInfo *method)

{
  uint32_t value;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057763ea;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x43,(MethodInfo *)0x0);
  }
  if (buffer != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) {
    value = (buffer->fields).Count;
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method_00);
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__Write
                (stream,(buffer->fields).Buffer,(buffer->fields).Offset,value,(MethodInfo *)0x0);
      ExitGames_Client_Photon_ByteArraySlice__Release(buffer,(MethodInfo *)0x0);
      return;
    }
  }
label_057763ea:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteInt32ArrayCompressed
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Int32_array* value, bool writeType, const MethodInfo* method);
// 0x5777630

void ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Int32_array *value,bool writeType,MethodInfo *method)

{
  uint uVar1;
  ulong uVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  ulong uVar3;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057776c0;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x49,(MethodInfo *)0x0);
  }
  if (value != (System_Int32_array *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,(uint32_t)value->max_length,method_00);
    if (0 < (int)value->max_length) {
      uVar2 = value->max_length & 0xffffffff;
      uVar3 = 0;
      do {
        if (uVar2 <= uVar3) {
          ThrowIndexOutOfRangeException();
        }
        ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                  (__this,stream,value->m_Items[uVar3] >> 0x1f ^ value->m_Items[uVar3] * 2,method_00);
        uVar3 = uVar3 + 1;
        uVar1 = (uint)value->max_length;
        uVar2 = (ulong)uVar1;
        method_00 = (MethodInfo *)(long)(int)uVar1;
      } while ((long)uVar3 < (long)method_00);
    }
    return;
  }
label_057776c0:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteInt64ArrayCompressed
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Int64_array* values, bool setType, const MethodInfo* method);
// 0x57776d0

void ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Int64_array *values,bool setType,MethodInfo *method)

{
  uint uVar1;
  ulong uVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  ulong uVar3;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,setType);
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777763;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x4a,(MethodInfo *)0x0);
  }
  if (values != (System_Int64_array *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,(uint32_t)values->max_length,method_00);
    if (0 < (int)values->max_length) {
      uVar2 = values->max_length & 0xffffffff;
      uVar3 = 0;
      do {
        if (uVar2 <= uVar3) {
          ThrowIndexOutOfRangeException();
        }
        ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64
                  (__this,stream,values->m_Items[uVar3] >> 0x3f ^ values->m_Items[uVar3] * 2,method_00);
        uVar3 = uVar3 + 1;
        uVar1 = (uint)values->max_length;
        uVar2 = (ulong)uVar1;
        method_00 = (MethodInfo *)(long)(int)uVar1;
      } while ((long)uVar3 < (long)method_00);
    }
    return;
  }
label_05777763:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteBoolArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteBoolArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Boolean_array* value, bool writeType, const MethodInfo* method);
// 0x5777e00
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5777ebc: nop dword ptr [rax]
// asm:   0x57784e9: jmp 0x577841d

void ExitGames_Client_Photon_Protocol18__WriteBoolArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Boolean_array *value,bool writeType,MethodInfo *method)

{
  int iVar1;
  short sVar2;
  char cVar5;
  char cVar4;
  char cVar3;
  char cVar13;
  char cVar12;
  char cVar11;
  char cVar10;
  char cVar9;
  char cVar8;
  char cVar7;
  char cVar6;
  undefined1 auVar14 [14];
  undefined1 auVar15 [12];
  unkbyte10 Var16;
  undefined3 uVar17;
  undefined5 uVar18;
  undefined7 uVar19;
  unkbyte9 Var20;
  undefined1 auVar21 [11];
  undefined1 auVar22 [13];
  undefined1 auVar23 [15];
  System_Byte_array *buffer;
  byte bVar24;
  uint uVar25;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  uint8_t uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  bool *pbVar30;
  byte bVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar48;
  uint uVar50;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  uint uVar51;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 uVar49;
  undefined1 auVar47 [16];
  char cVar52;
  ushort uVar53;
  uint uVar54;
  undefined6 uVar55;
  undefined8 uVar56;
  undefined1 auVar57 [11];
  undefined1 auVar59 [12];
  undefined1 auVar58 [12];
  char cVar81;
  char cVar82;
  char cVar83;
  undefined1 auVar60 [13];
  undefined1 auVar61 [14];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined2 uVar85;
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar69 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  uint uVar84;
  uint uVar86;
  uint uVar87;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  short sVar88;
  uint uVar89;
  undefined4 uVar90;
  undefined6 uVar91;
  undefined8 uVar92;
  undefined1 auVar93 [12];
  undefined1 auVar94 [14];
  uint uVar98;
  uint uVar99;
  uint uVar100;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  uint uVar107;
  uint uVar108;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  int iVar109;
  undefined1 auVar110 [12];
  undefined1 auVar112 [14];
  int iVar121;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar111 [12];
  undefined1 auVar113 [14];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar122 [12];
  undefined1 auVar123 [14];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  uint uVar130;
  uint uVar131;
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  uint uVar132;
  undefined1 auVar133 [16];
  uint uVar134;
  uint uVar135;
  uint uVar136;
  uint uVar137;
  uint uVar138;
  uint uVar139;
  uint uVar140;
  uint uVar141;
  uint uVar142;
  uint uVar143;
  uint uVar144;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if (Il2CppMethodInitialized_075449b7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449b7 = '\x01';
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057784f3;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x42,(MethodInfo *)0x0);
  }
  if (value == (System_Boolean_array *)0x0) goto label_057784f3;
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
            (__this,stream,(uint32_t)value->max_length,method_00);
  iVar1 = (int)value->max_length;
  uVar38 = iVar1 >> 3;
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar38 + 1);
  uVar29 = 0;
  uVar34 = 0;
  if (7 < iVar1) {
    uVar34 = 1;
    if (1 < (int)uVar38) {
      uVar34 = (ulong)uVar38;
    }
    lVar35 = 0x20;
    uVar32 = 0;
    do {
      uVar29 = (ulong)(uint)value->max_length;
      if (((((uVar29 <= uVar32) || (uVar29 <= uVar32 + 1)) || (uVar29 <= uVar32 + 2)) ||
          ((uVar29 <= uVar32 + 3 || (uVar29 <= uVar32 + 4)))) ||
         ((uVar29 <= uVar32 + 5 || ((uVar29 <= uVar32 + 6 || (uVar29 <= uVar32 + 7)))))) goto label_057784ee;
      uVar49 = *(undefined4 *)(value->m_Items + uVar32 + 3);
      cVar52 = -((char)uVar49 == '\0');
      cVar81 = -((char)((uint)uVar49 >> 8) == '\0');
      cVar82 = -((char)((uint)uVar49 >> 0x10) == '\0');
      cVar83 = -((char)((uint)uVar49 >> 0x18) == '\0');
      auVar64._0_9_ = CONCAT18(0xff,0xff00000000000000);
      auVar57._0_10_ = CONCAT19(0xff,auVar64._0_9_);
      auVar57[10] = 0xff;
      auVar58[0xb] = 0xff;
      auVar58._0_11_ = auVar57;
      auVar60[0xc] = 0xff;
      auVar60._0_12_ = auVar58;
      auVar101[0xd] = 0xff;
      auVar101._0_13_ = auVar60;
      auVar101[0xe] = 0xff;
      auVar101[0xf] = 0xff;
      auVar68._14_2_ = auVar101._14_2_;
      auVar68[0xd] = 0xff;
      auVar68._0_13_ = auVar60;
      auVar67._13_3_ = auVar68._13_3_;
      auVar67[0xc] = 0xff;
      auVar67._0_12_ = auVar58;
      auVar66._12_4_ = auVar67._12_4_;
      auVar66[0xb] = 0xff;
      auVar66._0_11_ = auVar57;
      auVar65._11_5_ = auVar66._11_5_;
      auVar65[10] = 0xff;
      auVar65._0_10_ = auVar57._0_10_;
      auVar64._10_6_ = auVar65._10_6_;
      auVar64[9] = 0xff;
      auVar63._9_7_ = auVar64._9_7_;
      auVar63[8] = 0xff;
      auVar63._0_8_ = 0xff00000000000000;
      Var16 = CONCAT91(CONCAT81(auVar63._8_8_,cVar83),cVar83);
      auVar15._2_10_ = Var16;
      auVar15[1] = cVar82;
      auVar15[0] = cVar82;
      auVar14._2_12_ = auVar15;
      auVar14[1] = cVar81;
      auVar14[0] = cVar81;
      auVar62._0_2_ = CONCAT11(cVar52,cVar52);
      auVar62._2_14_ = auVar14;
      uVar28 = value->m_Items[uVar32] | 2;
      uVar85 = (undefined2)Var16;
      auVar72._0_12_ = auVar62._0_12_;
      auVar72._12_2_ = uVar85;
      auVar72._14_2_ = uVar85;
      auVar71._12_4_ = auVar72._12_4_;
      auVar71._0_10_ = auVar62._0_10_;
      auVar71._10_2_ = auVar15._0_2_;
      auVar70._10_6_ = auVar71._10_6_;
      auVar70._0_8_ = auVar62._0_8_;
      auVar70._8_2_ = auVar15._0_2_;
      auVar69._8_8_ = auVar70._8_8_;
      auVar69._6_2_ = auVar14._0_2_;
      auVar69._4_2_ = auVar14._0_2_;
      auVar69._2_2_ = auVar62._0_2_;
      auVar69._0_2_ = auVar62._0_2_;
      uVar38 = uVar28;
      if (value->m_Items[uVar32 + 1] == false) {
        uVar38 = (uint)value->m_Items[uVar32];
      }
      uVar28 = movmskps(uVar28,auVar69);
      bVar31 = (byte)uVar38 | 4;
      if (value->m_Items[uVar32 + 2] == false) {
        bVar31 = (byte)uVar38;
      }
      bVar24 = bVar31 | 8;
      if ((uVar28 & 1) != 0) {
        bVar24 = bVar31;
      }
      bVar31 = bVar24 | 0x10;
      if ((uVar28 & 2) != 0) {
        bVar31 = bVar24;
      }
      bVar24 = bVar31 | 0x20;
      if ((uVar28 & 4) != 0) {
        bVar24 = bVar31;
      }
      bVar31 = bVar24 | 0x40;
      if ((uVar28 & 8) != 0) {
        bVar31 = bVar24;
      }
      bVar24 = bVar31 | 0x80;
      if (value->m_Items[uVar32 + 7] == false) {
        bVar24 = bVar31;
      }
      if (buffer == (System_Byte_array *)0x0) goto label_057784f3;
      if ((ulong)(uint)buffer->max_length <= lVar35 - 0x20U) goto label_057784ee;
      uVar29 = uVar32 + 8;
      buffer->m_Items[lVar35 + -0x20] = bVar24;
      lVar35 = lVar35 + 1;
      uVar32 = uVar32 + 8;
    } while (uVar34 * 8 != uVar29);
  }
  uVar28 = (uint)uVar34;
  iVar1 = (int)value->max_length;
  uVar38 = (uint)uVar29;
  if ((int)uVar38 < iVar1) {
    uVar29 = uVar29 & 0xffffffff;
    if (~uVar38 + iVar1 < 0xf) {
      uVar27 = 0;
      uVar32 = 0;
label_05778455:
      pbVar30 = value->m_Items + uVar29;
      do {
        bVar31 = (byte)(1 << ((byte)uVar32 & 0x1f));
        if (*pbVar30 == false) {
          bVar31 = 0;
        }
        uVar26 = (byte)uVar27 | bVar31;
        uVar27 = (uint)uVar26;
        uVar25 = (int)uVar32 + 1;
        uVar32 = (ulong)uVar25;
        pbVar30 = pbVar30 + 1;
      } while (iVar1 - uVar38 != uVar25);
    }
    else {
      uVar37 = (ulong)(~uVar38 + iVar1) + 1;
      uVar32 = uVar37 & 0xfffffffffffffff0;
      uVar36 = (uVar32 - 0x10 >> 4) + 1;
      if (uVar32 - 0x10 == 0) {
        uVar27 = 0xc;
        uVar25 = 0xd;
        uVar107 = 0xe;
        uVar108 = 0xf;
        uVar138 = 8;
        uVar139 = 9;
        uVar140 = 10;
        uVar141 = 0xb;
        uVar134 = 4;
        uVar135 = 5;
        uVar136 = 6;
        uVar137 = 7;
        uVar142 = 1;
        uVar143 = 2;
        uVar144 = 3;
        auVar101 = (undefined1  [16])0x0;
        lVar35 = 0;
label_05778326:
        pbVar30 = value->m_Items + lVar35 + uVar29;
        auVar120[0] = -(*pbVar30 == false);
        auVar120[1] = -(pbVar30[1] == false);
        auVar120[2] = -(pbVar30[2] == false);
        auVar120[3] = -(pbVar30[3] == false);
        auVar120[4] = -(pbVar30[4] == false);
        auVar120[5] = -(pbVar30[5] == false);
        auVar120[6] = -(pbVar30[6] == false);
        auVar120[7] = -(pbVar30[7] == false);
        auVar120[8] = -(pbVar30[8] == false);
        auVar120[9] = -((bool)SUB161((undefined1  [16])0x0,9) == pbVar30[9]);
        auVar120[10] = -((bool)SUB161((undefined1  [16])0x0,10) == pbVar30[10]);
        auVar120[0xb] = -((bool)SUB161((undefined1  [16])0x0,0xb) == pbVar30[0xb]);
        auVar120[0xc] = -((bool)SUB161((undefined1  [16])0x0,0xc) == pbVar30[0xc]);
        auVar120[0xd] = -((bool)SUB161((undefined1  [16])0x0,0xd) == pbVar30[0xd]);
        auVar120[0xe] = -((bool)SUB161((undefined1  [16])0x0,0xe) == pbVar30[0xe]);
        auVar120[0xf] = -((bool)SUB161((undefined1  [16])0x0,0xf) == pbVar30[0xf]);
        iVar109 = (int)(float)(uVar27 * 0x800000 + 0x3f800000);
        iVar121 = (int)(float)(uVar107 * 0x800000 + 0x3f800000);
        auVar105._4_4_ = iVar121;
        auVar105._0_4_ = iVar109;
        auVar105._8_4_ = iVar121;
        auVar105._12_4_ = (int)(float)(uVar108 * 0x800000 + 0x3f800000);
        auVar106._8_8_ = auVar105._8_8_;
        auVar106._4_4_ = (int)(float)(uVar25 * 0x800000 + 0x3f800000);
        auVar106._0_4_ = iVar109;
        iVar109 = (int)(float)(uVar138 * 0x800000 + 0x3f800000);
        iVar121 = (int)(float)(uVar140 * 0x800000 + 0x3f800000);
        auVar95._4_4_ = iVar121;
        auVar95._0_4_ = iVar109;
        auVar95._8_4_ = iVar121;
        auVar95._12_4_ = (int)(float)(uVar141 * 0x800000 + 0x3f800000);
        auVar96._8_8_ = auVar95._8_8_;
        auVar96._4_4_ = (int)(float)(uVar139 * 0x800000 + 0x3f800000);
        auVar96._0_4_ = iVar109;
        auVar45._0_4_ = (int)(float)(uVar134 * 0x800000 + 0x3f800000);
        auVar45._4_4_ = (int)(float)(uVar135 * 0x800000 + 0x3f800000);
        auVar44._8_4_ = (int)(float)(uVar136 * 0x800000 + 0x3f800000);
        auVar44._12_4_ = (int)(float)(uVar137 * 0x800000 + 0x3f800000);
        auVar44._4_4_ = auVar44._8_4_;
        auVar44._0_4_ = auVar45._0_4_;
        auVar45._8_8_ = auVar44._8_8_;
        auVar77._4_4_ = (int)(float)(uVar142 * 0x800000 + 0x3f800000);
        auVar76._8_4_ = (int)(float)(uVar143 * 0x800000 + 0x3f800000);
        auVar76._12_4_ = (int)(float)(uVar144 * 0x800000 + 0x3f800000);
        auVar76._4_4_ = auVar76._8_4_;
        auVar76._0_4_ = 1;
        auVar77._8_8_ = auVar76._8_8_;
        auVar77._0_4_ = 1;
        auVar77 = auVar77 & _DAT_01005ba0;
        auVar45 = auVar45 & _DAT_01005ba0;
        uVar53 = auVar77._0_2_;
        bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar77[0] - (0xff < uVar53);
        uVar53 = (ushort)bVar31;
        sVar2 = auVar77._4_2_;
        cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[4] - (0xff < sVar2);
        sVar2 = auVar77._6_2_;
        uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar77[6] - (0xff < sVar2),CONCAT12(cVar52,uVar53))
        ;
        sVar2 = auVar77._8_2_;
        cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[8] - (0xff < sVar2);
        sVar2 = auVar77._10_2_;
        uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar77[10] - (0xff < sVar2),CONCAT14(cVar5,uVar49))
        ;
        sVar2 = auVar77._12_2_;
        cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar77[0xc] - (0xff < sVar2);
        sVar2 = auVar77._14_2_;
        uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar77[0xe] - (0xff < sVar2),CONCAT16(cVar4,uVar55)
                         );
        sVar2 = auVar45._0_2_;
        cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0] - (0xff < sVar2);
        sVar2 = auVar45._2_2_;
        auVar59._0_10_ =
             CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar45[2] - (0xff < sVar2),CONCAT18(cVar3,uVar56));
        sVar2 = auVar45._4_2_;
        cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[4] - (0xff < sVar2);
        auVar59[10] = cVar83;
        sVar2 = auVar45._6_2_;
        auVar59[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[6] - (0xff < sVar2);
        sVar2 = auVar45._8_2_;
        cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[8] - (0xff < sVar2);
        auVar61[0xc] = cVar82;
        auVar61._0_12_ = auVar59;
        sVar2 = auVar45._10_2_;
        auVar61[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[10] - (0xff < sVar2);
        sVar2 = auVar45._12_2_;
        cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0xc] - (0xff < sVar2);
        auVar78[0xe] = cVar81;
        auVar78._0_14_ = auVar61;
        sVar2 = auVar45._14_2_;
        auVar78[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar45[0xe] - (0xff < sVar2);
        auVar96 = auVar96 & _DAT_01005ba0;
        auVar106 = auVar106 & _DAT_01005ba0;
        sVar2 = auVar96._0_2_;
        cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[0] - (0xff < sVar2);
        sVar2 = auVar96._2_2_;
        sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar96[2] - (0xff < sVar2),cVar6);
        sVar2 = auVar96._4_2_;
        cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[4] - (0xff < sVar2);
        sVar2 = auVar96._6_2_;
        uVar90 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar96[6] - (0xff < sVar2),CONCAT12(cVar13,sVar88))
        ;
        sVar2 = auVar96._8_2_;
        cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[8] - (0xff < sVar2);
        sVar2 = auVar96._10_2_;
        uVar91 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar96[10] - (0xff < sVar2),CONCAT14(cVar12,uVar90)
                         );
        sVar2 = auVar96._12_2_;
        cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar96[0xc] - (0xff < sVar2);
        sVar2 = auVar96._14_2_;
        uVar92 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar96[0xe] - (0xff < sVar2),CONCAT16(cVar7,uVar91)
                         );
        sVar2 = auVar106._0_2_;
        cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0] - (0xff < sVar2);
        sVar2 = auVar106._2_2_;
        auVar93._0_10_ =
             CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar106[2] - (0xff < sVar2),CONCAT18(cVar8,uVar92));
        sVar2 = auVar106._4_2_;
        cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[4] - (0xff < sVar2);
        auVar93[10] = cVar9;
        sVar2 = auVar106._6_2_;
        auVar93[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[6] - (0xff < sVar2);
        sVar2 = auVar106._8_2_;
        cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[8] - (0xff < sVar2);
        auVar94[0xc] = cVar10;
        auVar94._0_12_ = auVar93;
        sVar2 = auVar106._10_2_;
        auVar94[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[10] - (0xff < sVar2);
        sVar2 = auVar106._12_2_;
        cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0xc] - (0xff < sVar2);
        auVar97[0xe] = cVar11;
        auVar97._0_14_ = auVar94;
        sVar2 = auVar106._14_2_;
        auVar97[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar106[0xe] - (0xff < sVar2);
        sVar2 = (short)((uint)uVar49 >> 0x10);
        auVar79[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
        auVar79[0] = (bVar31 != 0) * (uVar53 < 0x100) * bVar31 - (0xff < uVar53);
        sVar2 = (short)((uint6)uVar55 >> 0x20);
        auVar79[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
        sVar2 = (short)((ulong)uVar56 >> 0x30);
        auVar79[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
        sVar2 = (short)((unkuint10)auVar59._0_10_ >> 0x40);
        auVar79[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
        sVar2 = auVar59._10_2_;
        auVar79[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
        sVar2 = auVar61._12_2_;
        auVar79[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
        sVar2 = auVar78._14_2_;
        auVar79[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
        auVar79[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
        sVar2 = (short)((uint)uVar90 >> 0x10);
        auVar79[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
        sVar2 = (short)((uint6)uVar91 >> 0x20);
        auVar79[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
        sVar2 = (short)((ulong)uVar92 >> 0x30);
        auVar79[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
        sVar2 = (short)((unkuint10)auVar93._0_10_ >> 0x40);
        auVar79[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
        sVar2 = auVar93._10_2_;
        auVar79[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
        sVar2 = auVar94._12_2_;
        auVar79[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
        sVar2 = auVar97._14_2_;
        auVar79[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
        auVar101 = auVar101 | ~auVar120 & auVar79;
      }
      else {
        uVar33 = uVar36 & 0xfffffffffffffffe;
        uVar39 = 0xc;
        uVar48 = 0xd;
        uVar50 = 0xe;
        uVar51 = 0xf;
        uVar54 = 8;
        uVar84 = 9;
        uVar86 = 10;
        uVar87 = 0xb;
        uVar89 = 4;
        uVar98 = 5;
        uVar99 = 6;
        uVar100 = 7;
        uVar130 = 1;
        uVar131 = 2;
        uVar132 = 3;
        lVar35 = 0;
        auVar101 = (undefined1  [16])0x0;
        do {
          uVar142 = uVar130 & 0x1f;
          uVar143 = uVar131 & 0x1f;
          uVar144 = uVar132 & 0x1f;
          uVar134 = uVar89 & 0x1f;
          uVar135 = uVar98 & 0x1f;
          uVar136 = uVar99 & 0x1f;
          uVar137 = uVar100 & 0x1f;
          uVar138 = uVar54 & 0x1f;
          uVar139 = uVar84 & 0x1f;
          uVar140 = uVar86 & 0x1f;
          uVar141 = uVar87 & 0x1f;
          uVar27 = uVar39 & 0x1f;
          uVar25 = uVar48 & 0x1f;
          uVar107 = uVar50 & 0x1f;
          uVar108 = uVar51 & 0x1f;
          iVar109 = (int)(float)(uVar27 * 0x800000 + 0x3f800000);
          iVar121 = (int)(float)(uVar107 * 0x800000 + 0x3f800000);
          auVar128._4_4_ = iVar121;
          auVar128._0_4_ = iVar109;
          auVar128._8_4_ = iVar121;
          auVar128._12_4_ = (int)(float)(uVar108 * 0x800000 + 0x3f800000);
          auVar129._8_8_ = auVar128._8_8_;
          auVar129._4_4_ = (int)(float)(uVar25 * 0x800000 + 0x3f800000);
          auVar129._0_4_ = iVar109;
          iVar109 = (int)(float)(uVar138 * 0x800000 + 0x3f800000);
          iVar121 = (int)(float)(uVar140 * 0x800000 + 0x3f800000);
          auVar114._4_4_ = iVar121;
          auVar114._0_4_ = iVar109;
          auVar114._8_4_ = iVar121;
          auVar114._12_4_ = (int)(float)(uVar141 * 0x800000 + 0x3f800000);
          auVar115._8_8_ = auVar114._8_8_;
          auVar115._4_4_ = (int)(float)(uVar139 * 0x800000 + 0x3f800000);
          auVar115._0_4_ = iVar109;
          auVar41._0_4_ = (int)(float)(uVar134 * 0x800000 + 0x3f800000);
          auVar41._4_4_ = (int)(float)(uVar135 * 0x800000 + 0x3f800000);
          auVar40._8_4_ = (int)(float)(uVar136 * 0x800000 + 0x3f800000);
          auVar40._12_4_ = (int)(float)(uVar137 * 0x800000 + 0x3f800000);
          auVar40._4_4_ = auVar40._8_4_;
          auVar40._0_4_ = auVar41._0_4_;
          auVar41._8_8_ = auVar40._8_8_;
          auVar125._4_4_ = (int)(float)(uVar142 * 0x800000 + 0x3f800000);
          auVar124._8_4_ = (int)(float)(uVar143 * 0x800000 + 0x3f800000);
          auVar124._12_4_ = (int)(float)(uVar144 * 0x800000 + 0x3f800000);
          auVar124._4_4_ = auVar124._8_4_;
          auVar124._0_4_ = 1;
          auVar125._8_8_ = auVar124._8_8_;
          auVar125._0_4_ = 1;
          auVar125 = auVar125 & _DAT_01005ba0;
          auVar41 = auVar41 & _DAT_01005ba0;
          uVar53 = auVar125._0_2_;
          bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar125[0] - (0xff < uVar53);
          uVar53 = (ushort)bVar31;
          sVar2 = auVar125._4_2_;
          cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[4] - (0xff < sVar2);
          sVar2 = auVar125._6_2_;
          uVar90 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar125[6] - (0xff < sVar2),
                            CONCAT12(cVar82,uVar53));
          sVar2 = auVar125._8_2_;
          cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[8] - (0xff < sVar2);
          sVar2 = auVar125._10_2_;
          uVar91 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar125[10] - (0xff < sVar2),
                            CONCAT14(cVar52,uVar90));
          sVar2 = auVar125._12_2_;
          cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar125[0xc] - (0xff < sVar2);
          sVar2 = auVar125._14_2_;
          uVar92 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar125[0xe] - (0xff < sVar2),
                            CONCAT16(cVar83,uVar91));
          sVar2 = auVar41._0_2_;
          cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0] - (0xff < sVar2);
          sVar2 = auVar41._2_2_;
          auVar122._0_10_ =
               CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar41[2] - (0xff < sVar2),CONCAT18(cVar3,uVar92));
          sVar2 = auVar41._4_2_;
          cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[4] - (0xff < sVar2);
          auVar122[10] = cVar4;
          sVar2 = auVar41._6_2_;
          auVar122[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[6] - (0xff < sVar2);
          sVar2 = auVar41._8_2_;
          cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[8] - (0xff < sVar2);
          auVar123[0xc] = cVar5;
          auVar123._0_12_ = auVar122;
          sVar2 = auVar41._10_2_;
          auVar123[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[10] - (0xff < sVar2);
          sVar2 = auVar41._12_2_;
          cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0xc] - (0xff < sVar2);
          auVar126[0xe] = cVar81;
          auVar126._0_14_ = auVar123;
          sVar2 = auVar41._14_2_;
          auVar126[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar41[0xe] - (0xff < sVar2);
          auVar115 = auVar115 & _DAT_01005ba0;
          auVar129 = auVar129 & _DAT_01005ba0;
          sVar2 = auVar115._0_2_;
          cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[0] - (0xff < sVar2);
          sVar2 = auVar115._2_2_;
          sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar115[2] - (0xff < sVar2),cVar6);
          sVar2 = auVar115._4_2_;
          cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[4] - (0xff < sVar2);
          sVar2 = auVar115._6_2_;
          uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar115[6] - (0xff < sVar2),
                            CONCAT12(cVar7,sVar88));
          sVar2 = auVar115._8_2_;
          cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[8] - (0xff < sVar2);
          sVar2 = auVar115._10_2_;
          uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar115[10] - (0xff < sVar2),
                            CONCAT14(cVar8,uVar49));
          sVar2 = auVar115._12_2_;
          cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar115[0xc] - (0xff < sVar2);
          sVar2 = auVar115._14_2_;
          uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar115[0xe] - (0xff < sVar2),
                            CONCAT16(cVar9,uVar55));
          sVar2 = auVar129._0_2_;
          cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0] - (0xff < sVar2);
          sVar2 = auVar129._2_2_;
          auVar110._0_10_ =
               CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar129[2] - (0xff < sVar2),CONCAT18(cVar10,uVar56));
          sVar2 = auVar129._4_2_;
          cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[4] - (0xff < sVar2);
          auVar110[10] = cVar11;
          sVar2 = auVar129._6_2_;
          auVar110[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[6] - (0xff < sVar2);
          sVar2 = auVar129._8_2_;
          cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[8] - (0xff < sVar2);
          auVar112[0xc] = cVar12;
          auVar112._0_12_ = auVar110;
          sVar2 = auVar129._10_2_;
          auVar112[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[10] - (0xff < sVar2);
          sVar2 = auVar129._12_2_;
          cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0xc] - (0xff < sVar2);
          auVar116[0xe] = cVar13;
          auVar116._0_14_ = auVar112;
          sVar2 = auVar129._14_2_;
          auVar116[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar129[0xe] - (0xff < sVar2);
          sVar2 = (short)((uint)uVar90 >> 0x10);
          auVar127[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
          auVar127[0] = (bVar31 != 0) * (uVar53 < 0x100) * bVar31 - (0xff < uVar53);
          sVar2 = (short)((uint6)uVar91 >> 0x20);
          auVar127[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
          sVar2 = (short)((ulong)uVar92 >> 0x30);
          auVar127[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
          sVar2 = (short)((unkuint10)auVar122._0_10_ >> 0x40);
          auVar127[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
          sVar2 = auVar122._10_2_;
          auVar127[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
          sVar2 = auVar123._12_2_;
          auVar127[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
          sVar2 = auVar126._14_2_;
          auVar127[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
          auVar127[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
          sVar2 = (short)((uint)uVar49 >> 0x10);
          auVar127[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
          sVar2 = (short)((uint6)uVar55 >> 0x20);
          auVar127[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
          sVar2 = (short)((ulong)uVar56 >> 0x30);
          auVar127[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
          sVar2 = (short)((unkuint10)auVar110._0_10_ >> 0x40);
          auVar127[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
          sVar2 = auVar110._10_2_;
          auVar127[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
          sVar2 = auVar112._12_2_;
          auVar127[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
          sVar2 = auVar116._14_2_;
          auVar127[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
          pbVar30 = value->m_Items + lVar35 + uVar29;
          auVar133[0] = -(*pbVar30 == false);
          auVar133[1] = -(pbVar30[1] == false);
          auVar133[2] = -(pbVar30[2] == false);
          auVar133[3] = -(pbVar30[3] == false);
          auVar133[4] = -(pbVar30[4] == false);
          auVar133[5] = -(pbVar30[5] == false);
          auVar133[6] = -(pbVar30[6] == false);
          auVar133[7] = -(pbVar30[7] == false);
          auVar133[8] = -(pbVar30[8] == false);
          auVar133[9] = -(pbVar30[9] == false);
          auVar133[10] = -(pbVar30[10] == false);
          auVar133[0xb] = -(pbVar30[0xb] == false);
          auVar133[0xc] = -(pbVar30[0xc] == false);
          auVar133[0xd] = -(pbVar30[0xd] == false);
          auVar133[0xe] = -(pbVar30[0xe] == false);
          auVar133[0xf] = -(pbVar30[0xf] == false);
          iVar109 = (int)(float)((uVar39 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          iVar121 = (int)(float)((uVar50 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar102._4_4_ = iVar121;
          auVar102._0_4_ = iVar109;
          auVar102._8_4_ = iVar121;
          auVar102._12_4_ = (int)(float)((uVar51 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar103._8_8_ = auVar102._8_8_;
          auVar103._4_4_ = (int)(float)((uVar48 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar103._0_4_ = iVar109;
          iVar109 = (int)(float)((uVar54 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          iVar121 = (int)(float)((uVar86 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar117._4_4_ = iVar121;
          auVar117._0_4_ = iVar109;
          auVar117._8_4_ = iVar121;
          auVar117._12_4_ = (int)(float)((uVar87 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar118._8_8_ = auVar117._8_8_;
          auVar118._4_4_ = (int)(float)((uVar84 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar118._0_4_ = iVar109;
          auVar43._0_4_ = (int)(float)((uVar89 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar43._4_4_ = (int)(float)((uVar98 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar42._8_4_ = (int)(float)((uVar99 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar42._12_4_ = (int)(float)((uVar100 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar42._4_4_ = auVar42._8_4_;
          auVar42._0_4_ = auVar43._0_4_;
          auVar43._8_8_ = auVar42._8_8_;
          auVar74._4_4_ = (int)(float)((uVar130 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar73._8_4_ = (int)(float)((uVar131 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar73._12_4_ = (int)(float)((uVar132 + 0x10 & 0x1f) * 0x800000 + 0x3f800000);
          auVar73._4_4_ = auVar73._8_4_;
          auVar73._0_4_ = 0x10000;
          auVar74._8_8_ = auVar73._8_8_;
          auVar74._0_4_ = 0x10000;
          auVar74 = auVar74 & _DAT_01005ba0;
          auVar43 = auVar43 & _DAT_01005ba0;
          uVar53 = auVar74._2_2_;
          bVar31 = (uVar53 != 0) * (uVar53 < 0x100) * auVar74[2] - (0xff < uVar53);
          sVar2 = auVar74._4_2_;
          cVar52 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[4] - (0xff < sVar2);
          sVar2 = auVar74._6_2_;
          uVar17 = CONCAT12((0 < sVar2) * (sVar2 < 0x100) * auVar74[6] - (0xff < sVar2),
                            CONCAT11(cVar52,bVar31));
          sVar2 = auVar74._8_2_;
          cVar82 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[8] - (0xff < sVar2);
          sVar2 = auVar74._10_2_;
          uVar18 = CONCAT14((0 < sVar2) * (sVar2 < 0x100) * auVar74[10] - (0xff < sVar2),
                            CONCAT13(cVar82,uVar17));
          sVar2 = auVar74._12_2_;
          cVar83 = (0 < sVar2) * (sVar2 < 0x100) * auVar74[0xc] - (0xff < sVar2);
          sVar2 = auVar74._14_2_;
          uVar19 = CONCAT16((0 < sVar2) * (sVar2 < 0x100) * auVar74[0xe] - (0xff < sVar2),
                            CONCAT15(cVar83,uVar18));
          sVar2 = auVar43._0_2_;
          cVar3 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0] - (0xff < sVar2);
          sVar2 = auVar43._2_2_;
          Var20 = CONCAT18((0 < sVar2) * (sVar2 < 0x100) * auVar43[2] - (0xff < sVar2),CONCAT17(cVar3,uVar19))
          ;
          sVar2 = auVar43._4_2_;
          cVar4 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[4] - (0xff < sVar2);
          auVar21[9] = cVar4;
          auVar21._0_9_ = Var20;
          sVar2 = auVar43._6_2_;
          auVar21[10] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[6] - (0xff < sVar2);
          sVar2 = auVar43._8_2_;
          cVar5 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[8] - (0xff < sVar2);
          auVar22[0xb] = cVar5;
          auVar22._0_11_ = auVar21;
          sVar2 = auVar43._10_2_;
          auVar22[0xc] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[10] - (0xff < sVar2);
          sVar2 = auVar43._12_2_;
          cVar81 = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0xc] - (0xff < sVar2);
          auVar23[0xd] = cVar81;
          auVar23._0_13_ = auVar22;
          sVar2 = auVar43._14_2_;
          auVar23[0xe] = (0 < sVar2) * (sVar2 < 0x100) * auVar43[0xe] - (0xff < sVar2);
          auVar118 = auVar118 & _DAT_01005ba0;
          auVar103 = auVar103 & _DAT_01005ba0;
          sVar2 = auVar118._0_2_;
          cVar6 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[0] - (0xff < sVar2);
          sVar2 = auVar118._2_2_;
          sVar88 = CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar118[2] - (0xff < sVar2),cVar6);
          sVar2 = auVar118._4_2_;
          cVar7 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[4] - (0xff < sVar2);
          sVar2 = auVar118._6_2_;
          uVar49 = CONCAT13((0 < sVar2) * (sVar2 < 0x100) * auVar118[6] - (0xff < sVar2),
                            CONCAT12(cVar7,sVar88));
          sVar2 = auVar118._8_2_;
          cVar8 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[8] - (0xff < sVar2);
          sVar2 = auVar118._10_2_;
          uVar55 = CONCAT15((0 < sVar2) * (sVar2 < 0x100) * auVar118[10] - (0xff < sVar2),
                            CONCAT14(cVar8,uVar49));
          sVar2 = auVar118._12_2_;
          cVar9 = (0 < sVar2) * (sVar2 < 0x100) * auVar118[0xc] - (0xff < sVar2);
          sVar2 = auVar118._14_2_;
          uVar56 = CONCAT17((0 < sVar2) * (sVar2 < 0x100) * auVar118[0xe] - (0xff < sVar2),
                            CONCAT16(cVar9,uVar55));
          sVar2 = auVar103._0_2_;
          cVar10 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0] - (0xff < sVar2);
          sVar2 = auVar103._2_2_;
          auVar111._0_10_ =
               CONCAT19((0 < sVar2) * (sVar2 < 0x100) * auVar103[2] - (0xff < sVar2),CONCAT18(cVar10,uVar56));
          sVar2 = auVar103._4_2_;
          cVar11 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[4] - (0xff < sVar2);
          auVar111[10] = cVar11;
          sVar2 = auVar103._6_2_;
          auVar111[0xb] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[6] - (0xff < sVar2);
          sVar2 = auVar103._8_2_;
          cVar12 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[8] - (0xff < sVar2);
          auVar113[0xc] = cVar12;
          auVar113._0_12_ = auVar111;
          sVar2 = auVar103._10_2_;
          auVar113[0xd] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[10] - (0xff < sVar2);
          sVar2 = auVar103._12_2_;
          cVar13 = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0xc] - (0xff < sVar2);
          auVar119[0xe] = cVar13;
          auVar119._0_14_ = auVar113;
          sVar2 = auVar103._14_2_;
          auVar119[0xf] = (0 < sVar2) * (sVar2 < 0x100) * auVar103[0xe] - (0xff < sVar2);
          sVar2 = (short)((uint3)uVar17 >> 8);
          auVar75[1] = (0 < sVar2) * (sVar2 < 0x100) * cVar52 - (0xff < sVar2);
          auVar75[0] = -(0xff < (short)((ushort)bVar31 << 8));
          sVar2 = (short)((uint5)uVar18 >> 0x18);
          auVar75[2] = (0 < sVar2) * (sVar2 < 0x100) * cVar82 - (0xff < sVar2);
          sVar2 = (short)((uint7)uVar19 >> 0x28);
          auVar75[3] = (0 < sVar2) * (sVar2 < 0x100) * cVar83 - (0xff < sVar2);
          sVar2 = (short)((unkuint9)Var20 >> 0x38);
          auVar75[4] = (0 < sVar2) * (sVar2 < 0x100) * cVar3 - (0xff < sVar2);
          sVar2 = auVar21._9_2_;
          auVar75[5] = (0 < sVar2) * (sVar2 < 0x100) * cVar4 - (0xff < sVar2);
          sVar2 = auVar22._11_2_;
          auVar75[6] = (0 < sVar2) * (sVar2 < 0x100) * cVar5 - (0xff < sVar2);
          sVar2 = auVar23._13_2_;
          auVar75[7] = (0 < sVar2) * (sVar2 < 0x100) * cVar81 - (0xff < sVar2);
          auVar75[8] = (0 < sVar88) * (sVar88 < 0x100) * cVar6 - (0xff < sVar88);
          sVar2 = (short)((uint)uVar49 >> 0x10);
          auVar75[9] = (0 < sVar2) * (sVar2 < 0x100) * cVar7 - (0xff < sVar2);
          sVar2 = (short)((uint6)uVar55 >> 0x20);
          auVar75[10] = (0 < sVar2) * (sVar2 < 0x100) * cVar8 - (0xff < sVar2);
          sVar2 = (short)((ulong)uVar56 >> 0x30);
          auVar75[0xb] = (0 < sVar2) * (sVar2 < 0x100) * cVar9 - (0xff < sVar2);
          sVar2 = (short)((unkuint10)auVar111._0_10_ >> 0x40);
          auVar75[0xc] = (0 < sVar2) * (sVar2 < 0x100) * cVar10 - (0xff < sVar2);
          sVar2 = auVar111._10_2_;
          auVar75[0xd] = (0 < sVar2) * (sVar2 < 0x100) * cVar11 - (0xff < sVar2);
          sVar2 = auVar113._12_2_;
          auVar75[0xe] = (0 < sVar2) * (sVar2 < 0x100) * cVar12 - (0xff < sVar2);
          sVar2 = auVar119._14_2_;
          auVar75[0xf] = (0 < sVar2) * (sVar2 < 0x100) * cVar13 - (0xff < sVar2);
          pbVar30 = value->m_Items + lVar35 + uVar29 + 0x10;
          auVar104[0] = -(*pbVar30 == false);
          auVar104[1] = -(pbVar30[1] == false);
          auVar104[2] = -(pbVar30[2] == false);
          auVar104[3] = -(pbVar30[3] == false);
          auVar104[4] = -(pbVar30[4] == false);
          auVar104[5] = -(pbVar30[5] == false);
          auVar104[6] = -(pbVar30[6] == false);
          auVar104[7] = -(pbVar30[7] == false);
          auVar104[8] = -(pbVar30[8] == false);
          auVar104[9] = -(pbVar30[9] == false);
          auVar104[10] = -(pbVar30[10] == false);
          auVar104[0xb] = -(pbVar30[0xb] == false);
          auVar104[0xc] = -(pbVar30[0xc] == false);
          auVar104[0xd] = -(pbVar30[0xd] == false);
          auVar104[0xe] = -(pbVar30[0xe] == false);
          auVar104[0xf] = -(pbVar30[0xf] == false);
          auVar101 = ~auVar104 & auVar75 | ~auVar133 & auVar127 | auVar101;
          lVar35 = lVar35 + 0x20;
          uVar130 = uVar130 + 0x20;
          uVar131 = uVar131 + 0x20;
          uVar132 = uVar132 + 0x20;
          uVar89 = uVar89 + 0x20;
          uVar98 = uVar98 + 0x20;
          uVar99 = uVar99 + 0x20;
          uVar100 = uVar100 + 0x20;
          uVar54 = uVar54 + 0x20;
          uVar84 = uVar84 + 0x20;
          uVar86 = uVar86 + 0x20;
          uVar87 = uVar87 + 0x20;
          uVar39 = uVar39 + 0x20;
          uVar48 = uVar48 + 0x20;
          uVar50 = uVar50 + 0x20;
          uVar51 = uVar51 + 0x20;
          uVar33 = uVar33 - 2;
        } while (uVar33 != 0);
        if ((uVar36 & 1) != 0) goto label_05778326;
      }
      auVar46._0_8_ = auVar101._8_8_;
      auVar46._8_4_ = auVar101._8_4_;
      auVar46._12_4_ = auVar101._12_4_;
      uVar49 = SUB164(auVar46 | auVar101,4);
      auVar80._4_4_ = uVar49;
      auVar80._0_4_ = uVar49;
      auVar80._8_4_ = uVar49;
      auVar80._12_4_ = uVar49;
      auVar80 = auVar80 | auVar46 | auVar101;
      auVar47._0_4_ = auVar80._0_4_ >> 0x10;
      auVar47._4_4_ = 0;
      auVar47._8_4_ = auVar80._8_4_ >> 0x10;
      auVar47._12_4_ = auVar80._12_4_ >> 0x10;
      uVar27 = (uint)(ushort)(SUB162(auVar47 | auVar80,0) >> 8) | SUB164(auVar47 | auVar80,0);
      uVar26 = (uint8_t)uVar27;
      if (uVar37 != uVar32) {
        uVar29 = uVar29 + uVar32;
        goto label_05778455;
      }
    }
    if (buffer == (System_Byte_array *)0x0) goto label_057784f3;
    if ((uint)buffer->max_length <= uVar28) {
label_057784ee:
      ThrowIndexOutOfRangeException();
    }
    buffer->m_Items[uVar34] = uVar26;
    uVar28 = uVar28 + 1;
  }
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__Write(stream,buffer,0,uVar28,(MethodInfo *)0x0);
    return;
  }
label_057784f3:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteInt16Array
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteInt16Array (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Int16_array* value, bool writeType, const MethodInfo* method);
// 0x5777d60

void ExitGames_Client_Photon_Protocol18__WriteInt16Array
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Int16_array *value,bool writeType,MethodInfo *method)

{
  uint uVar1;
  ulong uVar2;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  ulong uVar3;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777dee;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x44,(MethodInfo *)0x0);
  }
  if (value == (System_Int16_array *)0x0) {
label_05777dee:
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
            (__this,stream,(uint32_t)value->max_length,method_00);
  if (0 < (int)value->max_length) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777dee;
    uVar2 = value->max_length & 0xffffffff;
    uVar3 = 0;
    do {
      if (uVar2 <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      ExitGames_Client_Photon_StreamBuffer__WriteBytes
                (stream,(uint8_t)value->m_Items[uVar3],(uint8_t)((ushort)value->m_Items[uVar3] >> 8),
                 (MethodInfo *)0x0);
      uVar3 = uVar3 + 1;
      uVar1 = (uint)value->max_length;
      uVar2 = (ulong)uVar1;
    } while ((long)uVar3 < (long)(int)uVar1);
  }
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteSingleArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteSingleArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Single_array* values, bool setType, const MethodInfo* method);
// 0x5777be0

void ExitGames_Client_Photon_Protocol18__WriteSingleArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Single_array *values,bool setType,MethodInfo *method)

{
  uint in_EAX;
  System_Byte_array *dst;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  int length;
  undefined8 uStack_28;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,setType);
  uStack_28 = (ulong)in_EAX;
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777c63;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x45,(MethodInfo *)0x0);
  }
  if (values != (System_Single_array *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,(uint32_t)values->max_length,method_00);
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      length = (int)values->max_length << 2;
      dst = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                      (stream,length,(int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
      System_Buffer__BlockCopy
                ((System_Array_o *)values,0,(System_Array_o *)dst,uStack_28._4_4_,length,(MethodInfo *)0x0);
      return;
    }
  }
label_05777c63:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteDoubleArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDoubleArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Double_array* values, bool setType, const MethodInfo* method);
// 0x5777b50

void ExitGames_Client_Photon_Protocol18__WriteDoubleArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Double_array *values,bool setType,MethodInfo *method)

{
  uint in_EAX;
  System_Byte_array *dst;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  int length;
  undefined8 uStack_28;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,setType);
  uStack_28 = (ulong)in_EAX;
  if ((int)method_00 != 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777bd3;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x46,(MethodInfo *)0x0);
  }
  if (values != (System_Double_array *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,(uint32_t)values->max_length,method_00);
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      length = (int)values->max_length << 3;
      dst = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                      (stream,length,(int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
      System_Buffer__BlockCopy
                ((System_Array_o *)values,0,(System_Array_o *)dst,uStack_28._4_4_,length,(MethodInfo *)0x0);
      return;
    }
  }
label_05777bd3:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteStringArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteStringArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value0, bool writeType, const MethodInfo* method);
// 0x5778500
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5778559: test r12b, r12b
// asm:   0x577855c: jne 0x5778567
// asm:   0x577855e: jmp 0x577857f
// asm:   0x577859f: nop 

void ExitGames_Client_Photon_Protocol18__WriteStringArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value0,bool writeType,MethodInfo *method)

{
  uint uVar1;
  undefined8 in_RAX;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  System_String_o *str0;
  Il2CppClass *pIVar4;
  ExitGames_Client_Photon_InvalidDataException_o *__this_00;
  MethodInfo *pMVar5;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  long lVar6;
  undefined8 uStack_38;
  
  pMVar5 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_075449b8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_075449b8 = '\x01';
  }
  pIVar4 = TypeInfo_string_array;
  if (value0 == (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
  }
  else {
    pIVar2 = il2cpp_vm_Object_IsInst(value0,TypeInfo_string_array);
    if (pIVar2 == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(value0,pIVar4);
    }
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05778641;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x47,(MethodInfo *)0x0);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,*(uint32_t *)&pIVar2[1].monitor,pMVar5);
    uVar1 = *(uint *)&pIVar2[1].monitor;
    if (0 < (int)uVar1) {
      lVar6 = 0;
      do {
        if (uVar1 <= (uint)lVar6) {
          ThrowIndexOutOfRangeException();
        }
        if ((&pIVar2[2].klass)[lVar6] == (Il2CppClass *)0x0) {
          uStack_38 = CONCAT44((uint)lVar6,(undefined4)uStack_38);
          pSVar3 = System_Int32__ToString((int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
          str0 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize string array with null element ");
          pSVar3 = System_String__Concat_52f0320(str0,pSVar3,(MethodInfo *)0x0);
          pIVar4 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException)
          ;
          __this_00 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(pIVar4);
          ExitGames_Client_Photon_InvalidDataException___ctor(__this_00,pSVar3,method_00);
          pMVar5 = il2cpp_codegen_get_runtime_metadata
                             (&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteStringArray);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar5);
        }
        ExitGames_Client_Photon_Protocol18__WriteString
                  (__this,stream,(System_String_o *)(&pIVar2[2].klass)[lVar6],false,method);
        uVar1 = *(uint *)&pIVar2[1].monitor;
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar1);
    }
    return;
  }
label_05778641:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteObjectArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteObjectArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* array, bool writeType, const MethodInfo* method);
// 0x5778c80
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5778cdf: movzx ecx, r15b
// asm:   0x5778ce3: mov rdi, rbx
// asm:   0x5778ce6: mov rsi, r14
// asm:   0x5778ce9: pop rbx
// asm:   0x5778cea: pop r12
// asm:   0x5778cec: pop r14
// asm:   0x5778cee: pop r15
// asm:   0x5778cf0: pop rbp
// asm:   0x5778cf1: jmp 0x5777810  ; ExitGames_Client_Photon_Protocol18__WriteObjectArray()

void ExitGames_Client_Photon_Protocol18__WriteObjectArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *array,bool writeType,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Collections_IList_c *pSVar3;
  uint8_t gpType;
  uint32_t value;
  int iVar4;
  MethodInfo *method_00;
  System_Type_o *type;
  VirtualInvokeData *pVVar5;
  Il2CppObject *__this_00;
  Il2CppObject *obj;
  ulong uVar6;
  MethodInfo *method_01;
  long lVar7;
  MethodInfo *in_R9;
  uint uVar8;
  
  if (Il2CppMethodInitialized_075449b9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    Il2CppMethodInitialized_075449b9 = '\x01';
  }
  pSVar3 = TypeInfo_System_Collections_IList;
  if (array == (Il2CppObject *)0x0) {
    obj = (Il2CppObject *)0x0;
  }
  else {
    obj = il2cpp_vm_Object_IsInst(array,(Il2CppClass *)TypeInfo_System_Collections_IList);
    if (obj == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(array,pSVar3);
    }
  }
  if (Il2CppMethodInitialized_075449ba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    Il2CppMethodInitialized_075449ba = '\x01';
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777a49;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x17,(MethodInfo *)0x0);
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar1 = obj->klass;
    uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar7) ==
            TypeInfo_System_Collections_ICollection) {
          method_00 = (MethodInfo *)(pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar7) + 1));
          goto label_057778d8;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    method_00 = (MethodInfo *)
                GetInterfaceInvokeDataFromVTableSlowPath
                          (obj,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_057778d8:
    value = (*method_00->methodPointer)(obj,(MethodInfo *)method_00->virtualMethodPointer);
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method_00);
    uVar8 = 0;
    do {
      pIVar1 = obj->klass;
      uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar7) ==
              TypeInfo_System_Collections_ICollection) {
            pVVar5 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar7) + 1);
            goto label_057779a7;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_057779a7:
      iVar4 = (*pVVar5->methodPtr)(obj,pVVar5->method);
      if (iVar4 <= (int)uVar8) {
        return;
      }
      pIVar1 = obj->klass;
      uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(System_Collections_IList_c **)((long)&pIVar2->interfaceType + lVar7) ==
              TypeInfo_System_Collections_IList) {
            pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
            goto label_05777a13;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_System_Collections_IList,0);
label_05777a13:
      __this_00 = (Il2CppObject *)(*pVVar5->methodPtr)(obj,(ulong)uVar8,pVVar5->method);
      if (__this_00 == (Il2CppObject *)0x0) {
        __this_00 = (Il2CppObject *)0x0;
        gpType = 8;
      }
      else {
        type = System_Object__GetType(__this_00,(MethodInfo *)0x0);
        gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_01);
      }
      ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,__this_00,gpType,true,in_R9);
      uVar8 = uVar8 + 1;
    } while( true );
  }
label_05777a49:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteObjectArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteObjectArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_IList_o* array, bool writeType, const MethodInfo* method);
// 0x5777810
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5777959: nop dword ptr [rax]

void ExitGames_Client_Photon_Protocol18__WriteObjectArray_5677810
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Collections_IList_o *array,bool writeType,MethodInfo *method)

{
  System_Collections_IList_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  uint8_t gpType;
  uint32_t value;
  int32_t iVar3;
  MethodInfo *method_00;
  System_Type_o *type;
  VirtualInvokeData *pVVar4;
  Il2CppObject *__this_00;
  ulong uVar5;
  MethodInfo *method_01;
  long lVar6;
  MethodInfo *in_R9;
  int index;
  
  if (Il2CppMethodInitialized_075449ba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    Il2CppMethodInitialized_075449ba = '\x01';
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777a49;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x17,(MethodInfo *)0x0);
  }
  if (array != (System_Collections_IList_o *)0x0) {
    pSVar1 = array->klass;
    uVar5 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_System_Collections_ICollection) {
          method_00 = (MethodInfo *)(pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1));
          goto label_057778d8;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    method_00 = (MethodInfo *)
                GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)array,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_057778d8:
    value = (*method_00->methodPointer)((Il2CppObject *)array,(MethodInfo *)method_00->virtualMethodPointer);
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method_00);
    index = 0;
    do {
      pSVar1 = array->klass;
      uVar5 = (ulong)(pSVar1->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar6) ==
              TypeInfo_System_Collections_ICollection) {
            pVVar4 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
            goto label_057779a7;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)array,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_057779a7:
      iVar3 = (*pVVar4->methodPtr)((Il2CppObject *)array,pVVar4->method);
      if (iVar3 <= index) {
        return;
      }
      pSVar1 = array->klass;
      uVar5 = (ulong)(pSVar1->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(System_Collections_IList_c **)((long)&pIVar2->interfaceType + lVar6) ==
              TypeInfo_System_Collections_IList) {
            pVVar4 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
            goto label_05777a13;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)array,(Il2CppClass *)TypeInfo_System_Collections_IList,0);
label_05777a13:
      __this_00 = (*pVVar4->methodPtr)((Il2CppObject *)array,index,pVVar4->method);
      if (__this_00 == (Il2CppObject *)0x0) {
        __this_00 = (Il2CppObject *)0x0;
        gpType = 8;
      }
      else {
        type = System_Object__GetType(__this_00,(MethodInfo *)0x0);
        gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_01);
      }
      ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,__this_00,gpType,true,in_R9);
      index = index + 1;
    } while( true );
  }
label_05777a49:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteArrayInArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteArrayInArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5777170

void ExitGames_Client_Photon_Protocol18__WriteArrayInArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  uint8_t gpType;
  Il2CppObject *pIVar1;
  ulong uVar2;
  System_Type_o *type;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  MethodInfo *method_01;
  Il2CppClass *pIVar3;
  ulong uVar4;
  MethodInfo *in_R9;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if (Il2CppMethodInitialized_075449bb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_075449bb = '\x01';
  }
  pIVar3 = TypeInfo_object_array;
  if (value == (Il2CppObject *)0x0) {
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x40,(MethodInfo *)0x0);
      ThrowNullReferenceException();
    }
  }
  else {
    pIVar1 = il2cpp_vm_Object_IsInst(value,TypeInfo_object_array);
    if (pIVar1 == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(value,pIVar3);
    }
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x40,(MethodInfo *)0x0);
      ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                (__this,stream,*(uint32_t *)&pIVar1[1].monitor,method_00);
      if (0 < (int)pIVar1[1].monitor) {
        uVar2 = (ulong)pIVar1[1].monitor & 0xffffffff;
        uVar4 = 0;
        do {
          if (uVar2 <= uVar4) {
            ThrowIndexOutOfRangeException();
          }
          pIVar3 = (&pIVar1[2].klass)[uVar4];
          if (pIVar3 == (Il2CppClass *)0x0) {
            pIVar3 = (Il2CppClass *)0x0;
            gpType = 8;
          }
          else {
            type = System_Object__GetType((Il2CppObject *)pIVar3,(MethodInfo *)0x0);
            gpType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,type,method_01);
          }
          ExitGames_Client_Photon_Protocol18__Write_5675790
                    (__this,stream,(Il2CppObject *)pIVar3,gpType,true,in_R9);
          uVar4 = uVar4 + 1;
          uVar2 = (ulong)*(uint *)&pIVar1[1].monitor;
        } while ((long)uVar4 < (long)(int)*(uint *)&pIVar1[1].monitor);
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteCustomTypeBody
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_CustomType_o* customType, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, const MethodInfo* method);
// 0x5778d00
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5778fbd: nop dword ptr [rax]

void ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_CustomType_o *customType,
               ExitGames_Client_Photon_StreamBuffer_o *stream,Il2CppObject *value,MethodInfo *method)

{
  ExitGames_Client_Photon_SerializeStreamMethod_o *pEVar1;
  ExitGames_Client_Photon_SerializeMethod_o *pEVar2;
  bool bVar3;
  short sVar4;
  uint dstOffset;
  int32_t iVar5;
  undefined8 in_RAX;
  System_String_array *values;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  System_Byte_array *pSVar8;
  System_Byte_array *pSVar9;
  uint uVar10;
  MethodInfo *method_00;
  byte bVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 local_38;
  
  method_00 = (MethodInfo *)value;
  local_38 = in_RAX;
  if (Il2CppMethodInitialized_075449bc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" bytes but wrote ");
    il2cpp_codegen_initialize_runtime_metadata(&"Serialization for Custom Type '");
    il2cpp_codegen_initialize_runtime_metadata(&"' returns size ");
    il2cpp_codegen_initialize_runtime_metadata(&" bytes. Sending the latter as size.");
    Il2CppMethodInitialized_075449bc = '\x01';
  }
  if (customType != (ExitGames_Client_Photon_CustomType_o *)0x0) {
    if ((customType->fields).SerializeStreamFunction == (ExitGames_Client_Photon_SerializeStreamMethod_o *)0x0
       ) {
      pEVar2 = (customType->fields).SerializeFunction;
      if (((pEVar2 != (ExitGames_Client_Photon_SerializeMethod_o *)0x0) &&
          (pSVar8 = (System_Byte_array *)
                    (*(code *)(pEVar2->fields).invoke_impl)
                              ((pEVar2->fields).method_code,value,(pEVar2->fields).method),
          pSVar8 != (System_Byte_array *)0x0)) &&
         (ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                    (__this,stream,(uint32_t)pSVar8->max_length,method_00),
         stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
        ExitGames_Client_Photon_StreamBuffer__Write
                  (stream,pSVar8,0,(int32_t)pSVar8->max_length,(MethodInfo *)0x0);
        return;
      }
      goto label_057790d7;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057790d7;
    dstOffset = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    ExitGames_Client_Photon_StreamBuffer__set_Position(stream,iVar5 + 1,(MethodInfo *)0x0);
    pEVar1 = (customType->fields).SerializeStreamFunction;
    if (pEVar1 == (ExitGames_Client_Photon_SerializeStreamMethod_o *)0x0) goto label_057790d7;
    sVar4 = (*(code *)(pEVar1->fields).invoke_impl)
                      ((pEVar1->fields).method_code,stream,value,(pEVar1->fields).method);
    local_38._4_4_ = (int)sVar4;
    iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Position(stream,(MethodInfo *)0x0);
    uVar10 = ~dstOffset + iVar5;
    local_38 = CONCAT44(local_38._4_4_,uVar10);
    if ((long)(int)uVar10 != (ulong)(uint)(int)sVar4) {
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
      if (values == (System_String_array *)0x0) goto label_057790d7;
      if ((int)values->max_length == 0) goto label_057790d2;
      values->m_Items[0] = "Serialization for Custom Type '";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      if (value == (Il2CppObject *)0x0) goto label_057790d7;
      pSVar7 = (System_String_o *)0x0;
      pSVar6 = System_Object__GetType(value,(MethodInfo *)0x0);
      if (pSVar6 != (System_Type_o *)0x0) {
        pSVar7 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                           (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
      }
      if ((values->max_length & 0xfffffffe) == 0) goto label_057790d2;
      values->m_Items[1] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057790d2;
      values->m_Items[2] = "' returns size ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      pSVar7 = System_UInt32__ToString((uint32_t *)((long)&local_38 + 4),(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_057790d2;
      values->m_Items[3] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057790d2;
      values->m_Items[4] = " bytes but wrote ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pSVar7 = System_Int32__ToString((int32_t *)&local_38,(MethodInfo *)0x0);
      if ((uint)values->max_length < 6) goto label_057790d2;
      values->m_Items[5] = pSVar7;
      Il2CppCodeGenWriteBarrier(values->m_Items + 5);
      if ((uint)values->max_length < 7) goto label_057790d2;
      values->m_Items[6] = " bytes. Sending the latter as size.";
      Il2CppCodeGenWriteBarrier(values->m_Items + 6);
      pSVar7 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      System_Diagnostics_Debug__WriteLine(pSVar7,(MethodInfo *)0x0);
      uVar10 = (uint)local_38;
    }
    pSVar8 = (__this->fields).memCustomTypeBodyLengthSerialized;
    if (pSVar8 != (System_Byte_array *)0x0) {
      uVar15 = (ulong)(uint)pSVar8->max_length;
      if (uVar15 != 0) {
        bVar11 = (byte)uVar10 & 0x7f;
        pSVar8->m_Items[0] = bVar11;
        if (0x7f < uVar10) {
          uVar14 = 0;
          do {
            uVar13 = uVar14;
            pSVar8->m_Items[uVar13] = bVar11 | 0x80;
            if (uVar15 - 1 == uVar13) goto label_057790d2;
            bVar11 = (byte)(uVar10 >> 7) & 0x7f;
            pSVar8->m_Items[uVar13 + 1] = bVar11;
            uVar14 = uVar13 + 1;
            bVar3 = 0x3fff < uVar10;
            uVar10 = uVar10 >> 7;
          } while (bVar3);
          iVar12 = (int)uVar14;
          if (iVar12 != 0) {
            if (0 < iVar12) {
              uVar14 = uVar14 & 0xffffffff;
              do {
                ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0,(MethodInfo *)0x0);
                uVar10 = (int)uVar14 - 1;
                uVar14 = (ulong)uVar10;
              } while (uVar10 != 0);
            }
            pSVar8 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
            pSVar9 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
            System_Buffer__BlockCopy
                      ((System_Array_o *)pSVar8,dstOffset + 1,(System_Array_o *)pSVar9,dstOffset + iVar12 + 1,
                       (uint)local_38,(MethodInfo *)0x0);
            pSVar8 = (__this->fields).memCustomTypeBodyLengthSerialized;
            pSVar9 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
            System_Buffer__BlockCopy
                      ((System_Array_o *)pSVar8,0,(System_Array_o *)pSVar9,dstOffset,(int)uVar13 + 2,
                       (MethodInfo *)0x0);
            ExitGames_Client_Photon_StreamBuffer__set_Position
                      (stream,iVar12 + dstOffset + (uint)local_38 + 1,(MethodInfo *)0x0);
            return;
          }
        }
        pSVar9 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
        pSVar8 = (__this->fields).memCustomTypeBodyLengthSerialized;
        if (pSVar8 == (System_Byte_array *)0x0) goto label_057790d7;
        if ((int)pSVar8->max_length != 0) {
          if (pSVar9 == (System_Byte_array *)0x0) goto label_057790d7;
          if (dstOffset < (uint)pSVar9->max_length) {
            pSVar9->m_Items[(int)dstOffset] = pSVar8->m_Items[0];
            return;
          }
        }
      }
label_057790d2:
      ThrowIndexOutOfRangeException();
    }
  }
label_057790d7:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteCustomType
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCustomType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5776a40
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5776b50: test r14, r14
// asm:   0x5776b55: jmp 0x5776bc7
// asm:   0x5776bc2: jmp 0x5776aeb

void ExitGames_Client_Photon_Protocol18__WriteCustomType
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  ExitGames_Client_Photon_CustomType_o *pEVar3;
  bool bVar4;
  uint8_t value_00;
  System_Type_o *key;
  System_String_o *pSVar5;
  System_String_o *str1;
  Il2CppClass *klass;
  System_Exception_o *__this_01;
  MethodInfo *lastManagedFrame;
  ExitGames_Client_Photon_CustomType_o *pEStack_38;
  
  if (Il2CppMethodInitialized_075449bd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    Il2CppMethodInitialized_075449bd = '\x01';
  }
  pEStack_38 = (ExitGames_Client_Photon_CustomType_o *)0x0;
  if (value != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
    if (((value->klass->_2).typeHierarchyDepth < bVar1) ||
       ((value->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
      key = System_Object__GetType(value,(MethodInfo *)0x0);
      uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    }
    else {
      key = value[1].monitor;
      uVar2 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
    }
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
    if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_05776bc7;
    bVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (__this_00,(Il2CppObject *)key,(Il2CppObject **)&pEStack_38,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
    if (!bVar4) {
      pSVar5 = il2cpp_codegen_get_runtime_metadata(&"Write failed. Custom type not found: ");
      if (key == (System_Type_o *)0x0) {
        str1 = (System_String_o *)0x0;
      }
      else {
        str1 = (System_String_o *)
               (*((Il2CppClass *)key->klass)->vtable[3].methodPtr)
                         (key,((Il2CppClass *)key->klass)->vtable[3].method);
      }
      pSVar5 = System_String__Concat_52f0320(pSVar5,str1,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __this_01 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
      System_Exception___ctor_54fa440(__this_01,pSVar5,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteCustomType)
      ;
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
    }
    if (writeType) {
      if (pEStack_38 == (ExitGames_Client_Photon_CustomType_o *)0x0) goto label_05776bc7;
      bVar1 = (pEStack_38->fields).Code;
      if (bVar1 < 100) {
        if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776bc7;
        value_00 = bVar1 + 0x80;
        goto label_05776b78;
      }
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776bc7;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x13,(MethodInfo *)0x0);
      pEVar3 = pEStack_38;
    }
    else {
      pEVar3 = (ExitGames_Client_Photon_CustomType_o *)stream;
      if (pEStack_38 == (ExitGames_Client_Photon_CustomType_o *)0x0) goto label_05776bc7;
    }
    if (pEVar3 != (ExitGames_Client_Photon_CustomType_o *)0x0) {
      value_00 = (pEStack_38->fields).Code;
label_05776b78:
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value_00,(MethodInfo *)0x0);
      ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody(__this,pEStack_38,stream,value,method);
      return;
    }
  }
label_05776bc7:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteCustomTypeArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5776c50
// eh: try 0x5776f1f..0x5777002 -> pad 0x5777091 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57770ad..0x57770b2 -> pad 0x5777152 cleanup
// eh: try 0x5777155..0x577715f -> pad 0x5777167 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5776dcd: nop dword ptr [rax]
// asm:   0x5776e69: nop dword ptr [rax]
// asm:   0x5776f0e: nop 
// asm:   0x5777089: jmp 0x5777091
// asm:   0x577708b: jmp 0x5777091
// asm:   0x577708d: jmp 0x5777091
// asm:   0x577708f: jmp 0x5777091
// asm:   0x5777091: mov rbx, rax
// asm:   0x5777094: cmp edx, 1
// asm:   0x5777097: jne 0x5777155
// asm:   0x577709d: mov rdi, rbx
// asm:   0x57770a0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57770a5: mov r15, qword ptr [rax]
// asm:   0x57770a8: mov qword ptr [rsp + 0x20], r15
// asm:   0x57770ad: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577714a: mov rdi, r15
// asm:   0x577714d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5777152: mov rbx, rax
// asm:   0x5777155: lea rdi, [rsp + 0x20]
// asm:   0x577715a: call 0x2fc9820  ; il2cpp_runtime_helper_02fc9820()
// asm:   0x577715f: mov rdi, rbx
// asm:   0x5777162: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5777167: mov rdi, rax
// asm:   0x577716a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  System_Collections_IList_c *pSVar2;
  bool bVar3;
  uint32_t value_00;
  Il2CppObject *pIVar4;
  System_Type_o *pSVar5;
  Il2CppObject *key;
  MethodInfo *pMVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  System_String_o *str1;
  Il2CppClass *pIVar9;
  System_Exception_o *__this_01;
  ulong uVar10;
  long lVar11;
  Il2CppObject *pIStack_60;
  ExitGames_Client_Photon_CustomType_o *pEStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  Il2CppObject **ppIStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_075449be == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IList);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_075449be = '\x01';
  }
  pSVar2 = TypeInfo_System_Collections_IList;
  pEStack_58 = (ExitGames_Client_Photon_CustomType_o *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  if (value != (Il2CppObject *)0x0) {
    pIVar4 = il2cpp_vm_Object_IsInst(value,(Il2CppClass *)TypeInfo_System_Collections_IList);
    if (pIVar4 == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(value,pSVar2);
    }
    pSVar5 = System_Object__GetType(value,(MethodInfo *)0x0);
    if (pSVar5 != (System_Type_o *)0x0) {
      key = (Il2CppObject *)
            (*(pSVar5->klass->vtable)._47_unknown.methodPtr)
                      (pSVar5,(pSVar5->klass->vtable)._47_unknown.method);
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
      }
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
      if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                          (__this_00,key,(Il2CppObject **)&pEStack_58,
                           (MethodInfo_4AAF440 *)
                           MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_TryGetValue);
        if (!bVar3) {
          pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Write failed. Custom type of element not found: ");
          if (key == (Il2CppObject *)0x0) {
            str1 = (System_String_o *)0x0;
          }
          else {
            str1 = (System_String_o *)(*key->klass->vtable[3].methodPtr)(key,key->klass->vtable[3].method);
          }
          pSVar8 = System_String__Concat_52f0320(pSVar8,str1,(MethodInfo *)0x0);
          pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
          __this_01 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar9);
          System_Exception___ctor_54fa440(__this_01,pSVar8,(MethodInfo *)0x0);
          pMVar6 = il2cpp_codegen_get_runtime_metadata
                             (&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteCustomTypeArray);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMVar6);
        }
        if (writeType) {
          if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777002;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x53,(MethodInfo *)0x0);
        }
        pIVar9 = pIVar4->klass;
        uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar10 != 0) {
          pIVar1 = (pIVar9->_1).interfaceOffsets;
          lVar11 = 0;
          do {
            if (*(System_Collections_ICollection_c **)((long)&pIVar1->interfaceType + lVar11) ==
                TypeInfo_System_Collections_ICollection) {
              pMVar6 = (MethodInfo *)(pIVar9->vtable + (*(int *)((long)&pIVar1->offset + lVar11) + 1));
              goto label_05776e08;
            }
            lVar11 = lVar11 + 0x10;
          } while (uVar10 * 0x10 != lVar11);
        }
        pMVar6 = (MethodInfo *)
                 GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar4,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_05776e08:
        value_00 = (*pMVar6->methodPointer)(pIVar4,(MethodInfo *)pMVar6->virtualMethodPointer);
        ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value_00,pMVar6);
        if ((pEStack_58 != (ExitGames_Client_Photon_CustomType_o *)0x0) &&
           (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,(pEStack_58->fields).Code,(MethodInfo *)0x0);
          pIVar9 = pIVar4->klass;
          uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
          if (uVar10 != 0) {
            pIVar1 = (pIVar9->_1).interfaceOffsets;
            lVar11 = 0;
            do {
              if (*(System_Collections_IEnumerable_c **)((long)&pIVar1->interfaceType + lVar11) ==
                  TypeInfo_System_Collections_IEnumerable) {
                pVVar7 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar11);
                goto label_05776ea1;
              }
              lVar11 = lVar11 + 0x10;
            } while (uVar10 * 0x10 != lVar11);
          }
          pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar4,(Il2CppClass *)TypeInfo_System_Collections_IEnumerable,0);
label_05776ea1:
          pIStack_60 = (Il2CppObject *)(*pVVar7->methodPtr)(pIVar4,pVVar7->method);
          uStack_48 = 0;
          ppIStack_40 = &pIStack_60;
          ppIStack_38 = &pIStack_50;
          do {
            pIVar4 = pIStack_60;
            if (pIStack_60 == (Il2CppObject *)0x0) {
              ThrowNullReferenceException();
            }
            pIVar9 = pIStack_60->klass;
            uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar1 = (pIVar9->_1).interfaceOffsets;
              lVar11 = 0;
              do {
                if (*(System_Collections_IEnumerator_c **)((long)&pIVar1->interfaceType + lVar11) ==
                    TypeInfo_System_Collections_IEnumerator) {
                  pVVar7 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar11);
                  goto label_05776f43;
                }
                lVar11 = lVar11 + 0x10;
              } while (uVar10 * 0x10 != lVar11);
            }
            pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIStack_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_05776f43:
            bVar3 = (*pVVar7->methodPtr)(pIVar4,pVVar7->method);
            pIVar4 = pIStack_60;
            if (!bVar3) {
              pIVar4 = il2cpp_vm_Object_IsInst(pIStack_60,(Il2CppClass *)TypeInfo_System_IDisposable);
              if (pIVar4 == (Il2CppObject *)0x0) {
                return;
              }
              pIVar9 = pIVar4->klass;
              uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
              pIStack_50 = pIVar4;
              if (uVar10 == 0) goto label_0577710f;
              pIVar1 = (pIVar9->_1).interfaceOffsets;
              lVar11 = 0;
              goto label_05777100;
            }
            if (pIStack_60 == (Il2CppObject *)0x0) {
              ThrowNullReferenceException();
            }
            pIVar9 = pIStack_60->klass;
            uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar1 = (pIVar9->_1).interfaceOffsets;
              lVar11 = 0;
              do {
                if (*(System_Collections_IEnumerator_c **)((long)&pIVar1->interfaceType + lVar11) ==
                    TypeInfo_System_Collections_IEnumerator) {
                  pVVar7 = pIVar9->vtable + (*(int *)((long)&pIVar1->offset + lVar11) + 1);
                  goto label_05776fd7;
                }
                lVar11 = lVar11 + 0x10;
              } while (uVar10 * 0x10 != lVar11);
            }
            pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIStack_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_05776fd7:
            pIVar4 = (*pVVar7->methodPtr)(pIVar4,pVVar7->method);
            ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody(__this,pEStack_58,stream,pIVar4,method);
          } while( true );
        }
      }
    }
  }
label_05777002:
  ThrowNullReferenceException();
  while (lVar11 = lVar11 + 0x10, uVar10 * 0x10 != lVar11) {
label_05777100:
    if (*(System_IDisposable_c **)((long)&pIVar1->interfaceType + lVar11) == TypeInfo_System_IDisposable) {
      pVVar7 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar11);
      goto label_0577712d;
    }
  }
label_0577710f:
  pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0577712d:
  (*pVVar7->methodPtr)(pIVar4,pVVar7->method);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteArrayHeader
// il2cpp: bool ExitGames_Client_Photon_Protocol18__WriteArrayHeader (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Type_o* type, const MethodInfo* method);
// 0x5779150

bool ExitGames_Client_Photon_Protocol18__WriteArrayHeader
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  uint8_t uVar2;
  System_Type_o *__this_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  
  if ((type != (System_Type_o *)0x0) &&
     (__this_00 = (System_Type_o *)(*(type->klass->vtable)._47_unknown.methodPtr)(type),
     __this_00 != (System_Type_o *)0x0)) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      bVar1 = System_Type__get_IsArray(__this_00,(MethodInfo *)0x0);
      if ((!bVar1) &&
         (uVar2 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,__this_00,method_01), uVar2 == 0))
      {
        return false;
      }
    }
    else {
      do {
        bVar1 = System_Type__get_IsArray(__this_00,(MethodInfo *)0x0);
        if (!bVar1) {
          uVar2 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,__this_00,method_00);
          if (uVar2 == 0) {
            return false;
          }
          if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
            ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,uVar2 | 0x80,(MethodInfo *)0x0);
            return true;
          }
          break;
        }
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x40,(MethodInfo *)0x0);
        __this_00 = (System_Type_o *)(*(__this_00->klass->vtable)._47_unknown.methodPtr)(__this_00);
      } while (__this_00 != (System_Type_o *)0x0);
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteDictionaryElements
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDictionaryElements (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_IDictionary_o* dictionary, uint8_t keyWriteType, uint8_t valueWriteType, const MethodInfo* method);
// 0x5779210
// eh: try 0x57793cc..0x5779661 -> pad 0x5779678 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5779692..0x5779697 -> pad 0x577969c cleanup
// eh: try 0x577969f..0x57796a9 -> pad 0x57796b1 catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57792bd: nop dword ptr [rax]
// asm:   0x57793b0: lea r14, [rip + 0x1b00041]  ; TypeInfo_System_Collections_IEnumerator
// asm:   0x57793b7: jmp 0x57793ec
// asm:   0x57793de: mov rbx, qword ptr [rsp + 8]
// asm:   0x57793e3: test rbx, rbx
// asm:   0x57793e6: je 0x577964a
// asm:   0x5779666: mov rdi, r14
// asm:   0x5779669: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577966e: jmp 0x577967a
// asm:   0x5779670: jmp 0x577967a
// asm:   0x5779672: jmp 0x577967a
// asm:   0x5779674: jmp 0x577967a
// asm:   0x5779676: jmp 0x577967a
// asm:   0x5779678: jmp 0x577967a
// asm:   0x577967a: mov rbx, rax
// asm:   0x577967d: cmp edx, 1
// asm:   0x5779680: jne 0x577969f
// asm:   0x5779682: mov rdi, rbx
// asm:   0x5779685: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577968a: mov r14, qword ptr [rax]
// asm:   0x577968d: mov qword ptr [rsp + 0x20], r14
// asm:   0x5779692: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5779697: jmp 0x57795af
// asm:   0x577969c: mov rbx, rax
// asm:   0x577969f: lea rdi, [rsp + 0x20]
// asm:   0x57796a4: call 0x2fc98c0  ; il2cpp_runtime_helper_02fc98c0()
// asm:   0x57796a9: mov rdi, rbx
// asm:   0x57796ac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57796b1: mov rdi, rax
// asm:   0x57796b4: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteDictionaryElements
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Collections_IDictionary_o *dictionary,uint8_t keyWriteType,uint8_t valueWriteType,
               MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *__this_00;
  char cVar4;
  uint8_t uVar5;
  uint32_t value;
  MethodInfo *method_00;
  VirtualInvokeData *pVVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  System_Type_o *pSVar9;
  ulong uVar10;
  MethodInfo *method_01;
  MethodInfo *method_02;
  long lVar11;
  undefined7 in_register_00000081;
  Il2CppObject *local_60;
  undefined4 local_54;
  Il2CppObject *local_50;
  undefined8 local_48;
  Il2CppObject **local_40;
  Il2CppObject **local_38;
  
  local_54 = (undefined4)CONCAT71(in_register_00000081,valueWriteType);
  if (Il2CppMethodInitialized_075449bf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_DictionaryEntry);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_ICollection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_075449bf = '\x01';
  }
  local_60 = (Il2CppObject *)0x0;
  local_50 = (Il2CppObject *)0x0;
  if (dictionary == (System_Collections_IDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = dictionary->klass;
  uVar10 = (ulong)(pSVar1->_2).interface_offsets_count;
  if (uVar10 != 0) {
    pIVar2 = (pSVar1->_1).interfaceOffsets;
    lVar11 = 0;
    do {
      if (*(System_Collections_ICollection_c **)((long)&pIVar2->interfaceType + lVar11) ==
          TypeInfo_System_Collections_ICollection) {
        method_00 = (MethodInfo *)(pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 1));
        goto label_057792f8;
      }
      lVar11 = lVar11 + 0x10;
    } while (uVar10 * 0x10 != lVar11);
  }
  method_00 = (MethodInfo *)
              GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)dictionary,(Il2CppClass *)TypeInfo_System_Collections_ICollection,1);
label_057792f8:
  value = (*method_00->methodPointer)
                    ((Il2CppObject *)dictionary,(MethodInfo *)method_00->virtualMethodPointer);
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method_00);
  pSVar1 = dictionary->klass;
  uVar10 = (ulong)(pSVar1->_2).interface_offsets_count;
  if (uVar10 != 0) {
    pIVar2 = (pSVar1->_1).interfaceOffsets;
    lVar11 = 0;
    do {
      if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar11) ==
          TypeInfo_System_Collections_IDictionary) {
        pVVar6 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 9);
        goto label_05779379;
      }
      lVar11 = lVar11 + 0x10;
    } while (uVar10 * 0x10 != lVar11);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)dictionary,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,9);
label_05779379:
  pIVar7 = (Il2CppObject *)(*pVVar6->methodPtr)((Il2CppObject *)dictionary,pVVar6->method);
  local_48 = 0;
  local_40 = &local_60;
  local_38 = &local_50;
  do {
    local_60 = pIVar7;
    if (pIVar7 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = pIVar7->klass;
    uVar10 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_System_Collections_IEnumerator) {
          pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar11);
          goto label_05779443;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar7,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_05779443:
    cVar4 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
    pIVar7 = local_60;
    if (cVar4 == '\0') {
      pIVar7 = il2cpp_vm_Object_IsInst(local_60,(Il2CppClass *)TypeInfo_System_IDisposable);
      if (pIVar7 == (Il2CppObject *)0x0) {
        return;
      }
      pIVar3 = pIVar7->klass;
      uVar10 = (ulong)(pIVar3->_2).interface_offsets_count;
      local_50 = pIVar7;
      if (uVar10 == 0) goto label_0577960f;
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar11 = 0;
      break;
    }
    if (local_60 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = local_60->klass;
    uVar10 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar11) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 1);
          goto label_057794d7;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057794d7:
    pIVar7 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
    if (pIVar7 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pIVar7->klass->_1).element_class != (TypeInfo_System_Collections_DictionaryEntry->_1).element_class)
    {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar7);
    }
    puVar8 = il2cpp_vm_Object_Unbox(pIVar7);
    pIVar7 = (Il2CppObject *)*puVar8;
    __this_00 = (Il2CppObject *)puVar8[1];
    if (pIVar7 == (Il2CppObject *)0x0) {
      ExitGames_Client_Photon_Protocol18__Write_5675790
                (__this,stream,(Il2CppObject *)0x0,8,keyWriteType == 0,method);
    }
    else {
      pSVar9 = System_Object__GetType(pIVar7,(MethodInfo *)0x0);
      uVar5 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar9,method_01);
      ExitGames_Client_Photon_Protocol18__Write_5675790(__this,stream,pIVar7,uVar5,keyWriteType == 0,method);
    }
    if (__this_00 == (Il2CppObject *)0x0) {
      ExitGames_Client_Photon_Protocol18__Write_5675790
                (__this,stream,(Il2CppObject *)0x0,8,(char)local_54 == '\0',method);
      pIVar7 = local_60;
    }
    else {
      pSVar9 = System_Object__GetType(__this_00,(MethodInfo *)0x0);
      uVar5 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar9,method_02);
      ExitGames_Client_Photon_Protocol18__Write_5675790
                (__this,stream,__this_00,uVar5,(char)local_54 == '\0',method);
      pIVar7 = local_60;
    }
  } while( true );
  while (lVar11 = lVar11 + 0x10, uVar10 * 0x10 != lVar11) {
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar11) == TypeInfo_System_IDisposable) {
      pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar11);
      goto label_0577962d;
    }
  }
label_0577960f:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar7,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0577962d:
  (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteDictionary
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDictionary (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* dict, bool setType, const MethodInfo* method);
// 0x57772a0

void ExitGames_Client_Photon_Protocol18__WriteDictionary
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *dict,bool setType,MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  ulong in_RAX;
  System_Type_o *type;
  Il2CppObject *dictionary;
  MethodInfo *in_R9;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_075449c0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    Il2CppMethodInitialized_075449c0 = '\x01';
  }
  uStack_28 = uStack_28 & 0xffffffffffff;
  if (setType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777355;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x14,(MethodInfo *)0x0);
  }
  if (dict != (Il2CppObject *)0x0) {
    type = System_Object__GetType(dict,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader
              (__this,stream,type,(uint8_t *)((long)&uStack_28 + 7),(uint8_t *)((long)&uStack_28 + 6),in_R9);
    pSVar1 = TypeInfo_System_Collections_IDictionary;
    dictionary = il2cpp_vm_Object_IsInst(dict,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
    if (dictionary == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(dict,pSVar1);
    }
    ExitGames_Client_Photon_Protocol18__WriteDictionaryElements
              (__this,stream,(System_Collections_IDictionary_o *)dictionary,uStack_28._7_1_,uStack_28._6_1_,
               in_R9);
    return;
  }
label_05777355:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteDictionaryHeader
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Type_o* type, uint8_t* keyWriteType, uint8_t* valueWriteType, const MethodInfo* method);
// 0x57796c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57798e1: jmp 0x57799ba

void ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Type_o *type,uint8_t *keyWriteType,uint8_t *valueWriteType,MethodInfo *method)

{
  System_Type_o *pSVar1;
  uint8_t *writeType;
  bool bVar2;
  uint8_t uVar3;
  System_Type_array *pSVar4;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *str1;
  Il2CppClass *klass;
  ExitGames_Client_Photon_InvalidDataException_o *__this_00;
  MethodInfo *pMVar7;
  MethodInfo *pMVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  System_RuntimeTypeHandle_o SVar9;
  uint8_t local_42;
  uint8_t local_41;
  ExitGames_Client_Photon_Protocol18_o *local_40;
  uint8_t *local_38;
  
  local_41 = 0;
  local_42 = 0;
  local_40 = __this;
  if ((type == (System_Type_o *)0x0) ||
     (pMVar7 = (MethodInfo *)valueWriteType,
     pSVar4 = (*(type->klass->vtable)._51_GetGenericArguments.methodPtr)
                        (type,(type->klass->vtable)._51_GetGenericArguments.method),
     pSVar4 == (System_Type_array *)0x0)) goto label_05779992;
  local_38 = valueWriteType;
  if ((int)pSVar4->max_length == 0) goto label_057799c4;
  pSVar1 = pSVar4->m_Items[0];
  SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar5 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
  bVar2 = System_Type__op_Equality(pSVar1,pSVar5,(MethodInfo *)0x0);
  if (!bVar2) {
    if ((int)pSVar4->max_length == 0) goto label_057799c4;
    if (pSVar4->m_Items[0] == (System_Type_o *)0x0) goto label_05779992;
    bVar2 = System_Type__get_IsPrimitive(pSVar4->m_Items[0],(MethodInfo *)0x0);
    pMVar8 = extraout_RDX;
    if (bVar2) {
label_057797ee:
      if ((int)pSVar4->max_length == 0) goto label_057799c4;
      uVar3 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(local_40,pSVar4->m_Items[0],pMVar8);
      *keyWriteType = uVar3;
      if (uVar3 != 0) {
        if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779992;
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,uVar3,(MethodInfo *)0x0);
        goto label_05779827;
      }
    }
    else {
      if ((int)pSVar4->max_length == 0) goto label_057799c4;
      pSVar1 = pSVar4->m_Items[0];
      SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556758 + 0x20);
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar5 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
      bVar2 = System_Type__op_Inequality(pSVar1,pSVar5,(MethodInfo *)0x0);
      pMVar8 = extraout_RDX_00;
      if (!bVar2) goto label_057797ee;
    }
    if ((int)pSVar4->max_length == 0) goto label_057799c4;
    pSVar1 = pSVar4->m_Items[0];
    pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with key type: ");
joined_r0x057799b4:
    if (pSVar1 == (System_Type_o *)0x0) {
      str1 = (System_String_o *)0x0;
    }
    else {
      str1 = (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                       (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
    }
    pSVar6 = System_String__Concat_52f0320(pSVar6,str1,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
    __this_00 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(klass);
    ExitGames_Client_Photon_InvalidDataException___ctor(__this_00,pSVar6,method_01);
    pMVar7 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteDictionaryHeader);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar7);
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779992;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0,(MethodInfo *)0x0);
  *keyWriteType = 0;
label_05779827:
  if ((pSVar4->max_length & 0xfffffffe) != 0) {
    pSVar1 = pSVar4->m_Items[1];
    SVar9.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    pSVar5 = System_Type__GetTypeFromHandle(SVar9,(MethodInfo *)0x0);
    bVar2 = System_Type__op_Equality(pSVar1,pSVar5,(MethodInfo *)0x0);
    writeType = local_38;
    if (bVar2) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0,(MethodInfo *)0x0);
      *local_38 = 0;
      return;
    }
    if ((pSVar4->max_length & 0xfffffffe) != 0) {
      if (pSVar4->m_Items[1] == (System_Type_o *)0x0) {
label_05779992:
        ThrowNullReferenceException();
      }
      bVar2 = System_Type__get_IsArray(pSVar4->m_Items[1],(MethodInfo *)0x0);
      pMVar8 = (MethodInfo *)pSVar4->max_length;
      if (bVar2) {
        if (((ulong)pMVar8 & 0xfffffffe) == 0) goto label_057799c4;
        bVar2 = ExitGames_Client_Photon_Protocol18__WriteArrayType
                          (local_40,stream,pSVar4->m_Items[1],writeType,pMVar7);
        if (bVar2) {
          return;
        }
      }
      else {
        if (((ulong)pMVar8 & 0xfffffffe) == 0) goto label_057799c4;
        uVar3 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(local_40,pSVar4->m_Items[1],method_00);
        *writeType = uVar3;
        if (uVar3 == 0x14) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x14,(MethodInfo *)0x0);
          if ((pSVar4->max_length & 0xfffffffe) != 0) {
            ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader
                      (local_40,stream,pSVar4->m_Items[1],&local_41,&local_42,method);
            return;
          }
          goto label_057799c4;
        }
        if (uVar3 == 0x40) {
          if ((pSVar4->max_length & 0xfffffffe) == 0) goto label_057799c4;
          bVar2 = ExitGames_Client_Photon_Protocol18__WriteArrayHeader
                            (local_40,stream,pSVar4->m_Items[1],pMVar8);
          if (bVar2) {
            return;
          }
        }
        else if (uVar3 != 0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,uVar3,(MethodInfo *)0x0);
          return;
        }
      }
      if ((pSVar4->max_length & 0xfffffffe) != 0) {
        pSVar1 = pSVar4->m_Items[1];
        pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize Dictionary with value type: ");
        goto joined_r0x057799b4;
      }
    }
  }
label_057799c4:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol18$$WriteArrayType
// il2cpp: bool ExitGames_Client_Photon_Protocol18__WriteArrayType (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Type_o* type, uint8_t* writeType, const MethodInfo* method);
// 0x5779a40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5779b79: jmp 0x5779b10
// asm:   0x5779c23: jmp 0x5779d6a

bool ExitGames_Client_Photon_Protocol18__WriteArrayType
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Type_o *type,uint8_t *writeType,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppType *pIVar2;
  bool bVar3;
  bool bVar4;
  uint8_t uVar5;
  undefined8 in_RAX;
  System_Type_o *pSVar6;
  Il2CppObject *value;
  System_Type_o *pSVar7;
  System_String_o *pSVar8;
  System_String_o *str1;
  Il2CppClass *klass;
  ExitGames_Client_Photon_InvalidDataException_o *__this_00;
  MethodInfo *pMVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  byte value_00;
  System_RuntimeTypeHandle_o SVar10;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_075449c1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Protocol18_GpType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075449c1 = '\x01';
  }
  if (type != (System_Type_o *)0x0) {
    pSVar6 = (System_Type_o *)(*(type->klass->vtable)._47_unknown.methodPtr)(type);
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    bVar3 = System_Type__op_Equality(pSVar6,(System_Type_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Unexpected - cannot serialize array with type: ");
      str1 = (*(type->klass->vtable)._3_ToString.methodPtr)(type,(type->klass->vtable)._3_ToString.method);
      pSVar8 = System_String__Concat_52f0320(pSVar8,str1,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_InvalidDataException);
      __this_00 = (ExitGames_Client_Photon_InvalidDataException_o *)il2cpp_codegen_object_new(klass);
      ExitGames_Client_Photon_InvalidDataException___ctor(__this_00,pSVar8,method_01);
      pMVar9 = il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_ExitGames_Client_Photon_Protocol18_WriteArrayType);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMVar9);
    }
    if (pSVar6 != (System_Type_o *)0x0) {
      bVar3 = System_Type__get_IsArray(pSVar6,(MethodInfo *)0x0);
      if (!bVar3) {
        bVar3 = System_Type__get_IsPrimitive(pSVar6,(MethodInfo *)0x0);
        if (bVar3) {
          uVar5 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar6,method_00);
          if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779e26;
          value_00 = uVar5 | 0x40;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value_00,(MethodInfo *)0x0);
          pIVar2 = TypeRef_ExitGames_Client_Photon_Protocol18_GpType;
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
          uStack_38 = CONCAT17(uVar5,(undefined7)uStack_38) | 0x4000000000000000;
          value = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
          if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_07556760);
          }
          bVar4 = System_Enum__IsDefined(pSVar6,value,(MethodInfo *)0x0);
          if (!bVar4) {
            value_00 = 0;
          }
        }
        else {
          SVar10.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_07556758 + 0x20);
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar7 = System_Type__GetTypeFromHandle(SVar10,(MethodInfo *)0x0);
          bVar3 = System_Type__op_Equality(pSVar6,pSVar7,(MethodInfo *)0x0);
          if (bVar3) {
            if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779e26;
            ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x47,(MethodInfo *)0x0);
            bVar4 = true;
            value_00 = 0x47;
          }
          else {
            SVar10.fields.value = (System_RuntimeTypeHandle_Fields)(g_data_075566d8 + 0x20);
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar7 = System_Type__GetTypeFromHandle(SVar10,(MethodInfo *)0x0);
            bVar3 = System_Type__op_Equality(pSVar6,pSVar7,(MethodInfo *)0x0);
            pIVar2 = TypeRef_ExitGames_Client_Photon_Hashtable;
            if (bVar3) {
              if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779e26;
              ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x17,(MethodInfo *)0x0);
              bVar4 = true;
              value_00 = 0x17;
            }
            else {
              if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init(g_data_075567a8);
              }
              value_00 = 0;
              pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
              bVar3 = System_Type__op_Equality(pSVar6,pSVar7,(MethodInfo *)0x0);
              bVar4 = false;
              if (bVar3) {
                if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05779e26;
                ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x55,(MethodInfo *)0x0);
                bVar4 = true;
                value_00 = 0x55;
              }
            }
          }
        }
label_05779d6a:
        *writeType = value_00;
        return bVar4;
      }
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        bVar3 = System_Type__op_Inequality(pSVar6,(System_Type_o *)0x0,(MethodInfo *)0x0);
        pMVar9 = extraout_RDX_01;
        if (bVar3) {
          bVar3 = System_Type__get_IsArray(pSVar6,(MethodInfo *)0x0);
          pMVar9 = extraout_RDX_02;
          if (bVar3) goto label_05779e26;
        }
        ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar6,pMVar9);
      }
      else {
        uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
        while( true ) {
          if (uVar1 == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          bVar3 = System_Type__op_Inequality(pSVar6,(System_Type_o *)0x0,(MethodInfo *)0x0);
          pMVar9 = extraout_RDX;
          if (!bVar3) break;
          if (pSVar6 == (System_Type_o *)0x0) goto label_05779e26;
          bVar3 = System_Type__get_IsArray(pSVar6,(MethodInfo *)0x0);
          pMVar9 = extraout_RDX_00;
          if (!bVar3) break;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x40,(MethodInfo *)0x0);
          pSVar6 = (System_Type_o *)(*(pSVar6->klass->vtable)._47_unknown.methodPtr)(pSVar6);
          uVar1 = (g_data_075567a8->_2).cctor_finished_or_no_cctor;
        }
        uVar5 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(__this,pSVar6,pMVar9);
        if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,uVar5 | 0x40,(MethodInfo *)0x0);
          bVar4 = true;
          value_00 = 0x40;
          goto label_05779d6a;
        }
      }
    }
  }
label_05779e26:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteHashtableArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteHashtableArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, Il2CppObject* value, bool writeType, const MethodInfo* method);
// 0x5777c70
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5777cc9: test r12b, r12b
// asm:   0x5777ccc: jne 0x5777cd7
// asm:   0x5777cce: jmp 0x5777ceb

void ExitGames_Client_Photon_Protocol18__WriteHashtableArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               Il2CppObject *value,bool writeType,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *pIVar2;
  ulong uVar3;
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  ulong uVar4;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if (Il2CppMethodInitialized_075449c2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable_array);
    Il2CppMethodInitialized_075449c2 = '\x01';
  }
  pIVar1 = TypeInfo_ExitGames_Client_Photon_Hashtable_array;
  if (value == (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
  }
  else {
    pIVar2 = il2cpp_vm_Object_IsInst(value,TypeInfo_ExitGames_Client_Photon_Hashtable_array);
    if (pIVar2 == (Il2CppObject *)0x0) {
      il2cpp_codegen_raise_invalid_cast_exception(value,pIVar1);
    }
  }
  if (writeType) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05777d4b;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x55,(MethodInfo *)0x0);
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
              (__this,stream,*(uint32_t *)&pIVar2[1].monitor,method_00);
    if (0 < (int)pIVar2[1].monitor) {
      uVar3 = (ulong)pIVar2[1].monitor & 0xffffffff;
      uVar4 = 0;
      do {
        if (uVar3 <= uVar4) {
          ThrowIndexOutOfRangeException();
        }
        ExitGames_Client_Photon_Protocol18__WriteHashtable
                  (__this,stream,(Il2CppObject *)(&pIVar2[2].klass)[uVar4],false,method);
        uVar4 = uVar4 + 1;
        uVar3 = (ulong)*(uint *)&pIVar2[1].monitor;
      } while ((long)uVar4 < (long)(int)*(uint *)&pIVar2[1].monitor);
    }
    return;
  }
label_05777d4b:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteDictionaryArray
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteDictionaryArray (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, System_Collections_IDictionary_array* dictArray, bool writeType, const MethodInfo* method);
// 0x5777a50

void ExitGames_Client_Photon_Protocol18__WriteDictionaryArray
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               System_Collections_IDictionary_array *dictArray,bool writeType,MethodInfo *method)

{
  uint uVar1;
  uint8_t valueWriteType;
  uint8_t keyWriteType;
  ulong in_RAX;
  System_Type_o *pSVar2;
  ulong uVar3;
  MethodInfo *method_00;
  ulong uVar4;
  MethodInfo *in_R9;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX & 0xffffffffffff;
  if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x54,(MethodInfo *)0x0);
    if (dictArray != (System_Collections_IDictionary_array *)0x0) {
      pSVar2 = System_Object__GetType(&dictArray->obj,(MethodInfo *)0x0);
      if (pSVar2 != (System_Type_o *)0x0) {
        pSVar2 = (System_Type_o *)
                 (*(pSVar2->klass->vtable)._47_unknown.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._47_unknown.method);
        method_00 = (MethodInfo *)((long)&uStack_38 + 7);
        ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader
                  (__this,stream,pSVar2,(uint8_t *)method_00,(uint8_t *)((long)&uStack_38 + 6),in_R9);
        ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                  (__this,stream,(uint32_t)dictArray->max_length,method_00);
        if (0 < (int)dictArray->max_length) {
          uVar3 = dictArray->max_length & 0xffffffff;
          uVar4 = 0;
          keyWriteType = uStack_38._7_1_;
          valueWriteType = uStack_38._6_1_;
          do {
            if (uVar3 <= uVar4) {
              ThrowIndexOutOfRangeException();
            }
            ExitGames_Client_Photon_Protocol18__WriteDictionaryElements
                      (__this,stream,dictArray->m_Items[uVar4],keyWriteType,valueWriteType,in_R9);
            uVar4 = uVar4 + 1;
            uVar1 = (uint)dictArray->max_length;
            uVar3 = (ulong)uVar1;
          } while ((long)uVar4 < (long)(int)uVar1);
        }
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteIntLength
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteIntLength (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t value, const MethodInfo* method);
// 0x5778c70

void ExitGames_Client_Photon_Protocol18__WriteIntLength
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               int32_t value,MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(__this,stream,value,method);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteVarInt32
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteVarInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t value, bool writeType, const MethodInfo* method);
// 0x5779f60

void ExitGames_Client_Photon_Protocol18__WriteVarInt32
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               int32_t value,bool writeType,MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(__this,stream,value,writeType,method);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteCompressedInt32
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCompressedInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int32_t value, bool writeType, const MethodInfo* method);
// 0x5776570

void ExitGames_Client_Photon_Protocol18__WriteCompressedInt32
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               int32_t value,bool writeType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  uint8_t value_00;
  ExitGames_Client_Photon_Protocol18_o *__this_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 == 0) goto label_05776645;
  if (value == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776685;
    value_00 = 0x1e;
    goto label_057765f4;
  }
  if (value < 1) {
    if ((uint)value < 0xffff0001) goto label_05776631;
    if ((uint)value < 0xffffff01) {
      if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        __this_00 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0xe,(MethodInfo *)0x0);
        ExitGames_Client_Photon_Protocol18__WriteUShort(__this_00,stream,-(short)value,method_00);
        return;
      }
      goto label_05776685;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776685;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0xc,(MethodInfo *)0x0);
    value = (int32_t)(byte)-(uint8_t)value;
  }
  else {
    if (0xff < (uint)value) {
      if ((uint)value < 0x10000) {
        if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0xd,(MethodInfo *)0x0);
          ExitGames_Client_Photon_StreamBuffer__WriteBytes
                    (stream,(uint8_t)value,(uint8_t)((uint)value >> 8),(MethodInfo *)0x0);
          return;
        }
        goto label_05776685;
      }
label_05776631:
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_05776685:
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,9,(MethodInfo *)0x0);
label_05776645:
      ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
                (__this,stream,value >> 0x1f ^ value * 2,method_00);
      return;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05776685;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0xb,(MethodInfo *)0x0);
  }
  value_00 = (uint8_t)value;
label_057765f4:
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value_00,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteCompressedInt64
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCompressedInt64 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, int64_t value, bool writeType, const MethodInfo* method);
// 0x5776690

void ExitGames_Client_Photon_Protocol18__WriteCompressedInt64
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               int64_t value,bool writeType,MethodInfo *method)

{
  undefined7 in_register_00000009;
  MethodInfo *method_00;
  uint8_t value_00;
  ExitGames_Client_Photon_Protocol18_o *__this_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000009,writeType);
  if ((int)method_00 == 0) goto label_0577676b;
  if (value == 0) {
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057767af;
    value_00 = 0x1f;
    goto label_05776719;
  }
  if (value < 1) {
    if ((ulong)value < 0xffffffffffff0001) goto label_05776757;
    if ((ulong)value < 0xffffffffffffff01) {
      if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        __this_00 = (ExitGames_Client_Photon_Protocol18_o *)stream;
        ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x12,(MethodInfo *)0x0);
        ExitGames_Client_Photon_Protocol18__WriteUShort(__this_00,stream,-(short)value,method_00);
        return;
      }
      goto label_057767af;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057767af;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x10,(MethodInfo *)0x0);
    value = (int64_t)(byte)-(uint8_t)value;
  }
  else {
    if (0xff < (ulong)value) {
      if ((ulong)value < 0x10000) {
        if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0x11,(MethodInfo *)0x0);
          ExitGames_Client_Photon_StreamBuffer__WriteBytes
                    (stream,(uint8_t)value,(uint8_t)((ulong)value >> 8),(MethodInfo *)0x0);
          return;
        }
        goto label_057767af;
      }
label_05776757:
      if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_057767af:
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,10,(MethodInfo *)0x0);
label_0577676b:
      ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64
                (__this,stream,value >> 0x3f ^ value * 2,method_00);
      return;
    }
    if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057767af;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,0xf,(MethodInfo *)0x0);
  }
  value_00 = (uint8_t)value;
label_05776719:
  ExitGames_Client_Photon_StreamBuffer__WriteByte(stream,value_00,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt32
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint32_t value, const MethodInfo* method);
// 0x5779e30
// eh: try 0x5779e6b..0x5779f18 -> pad 0x5779f20 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5779f3a..0x5779f3f -> pad 0x5779f41 cleanup
// eh: try 0x5779f44..0x5779f4e -> pad 0x5779f56 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5779f18: mov rdi, rbp
// asm:   0x5779f1b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5779f20: jmp 0x5779f22
// asm:   0x5779f22: mov rbx, rax
// asm:   0x5779f25: cmp edx, 1
// asm:   0x5779f28: jne 0x5779f44
// asm:   0x5779f2a: mov rdi, rbx
// asm:   0x5779f2d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5779f32: mov rbp, qword ptr [rax]
// asm:   0x5779f35: mov qword ptr [rsp + 0x18], rbp
// asm:   0x5779f3a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5779f3f: jmp 0x5779eed
// asm:   0x5779f41: mov rbx, rax
// asm:   0x5779f44: lea rdi, [rsp + 0x18]
// asm:   0x5779f49: call 0x2fc9960  ; il2cpp_runtime_helper_02fc9960()
// asm:   0x5779f4e: mov rdi, rbx
// asm:   0x5779f51: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5779f56: mov rdi, rax
// asm:   0x5779f59: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint32_t value,MethodInfo *method)

{
  System_Byte_array *buffer;
  bool bVar1;
  ulong uVar2;
  int32_t count;
  long lVar3;
  uint uVar4;
  bool local_39;
  System_Byte_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Byte_array **local_20;
  
  local_38 = (__this->fields).memCompressedUInt32;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  buffer = (__this->fields).memCompressedUInt32;
  if (buffer != (System_Byte_array *)0x0) {
    uVar2 = (ulong)(uint)buffer->max_length;
    if (uVar2 == 0) {
label_05779f0e:
      ThrowIndexOutOfRangeException();
    }
    uVar4 = value & 0xffffff7f;
    buffer->m_Items[0] = (uint8_t)uVar4;
    count = 1;
    if (0x7f < value) {
      lVar3 = 0;
      do {
        buffer->m_Items[lVar3] = (byte)uVar4 | 0x80;
        if (uVar2 - 1 == lVar3) goto label_05779f0e;
        uVar4 = value >> 7 & 0x7f;
        buffer->m_Items[lVar3 + 1] = (uint8_t)uVar4;
        lVar3 = lVar3 + 1;
        bVar1 = 0x3fff < value;
        value = value >> 7;
      } while (bVar1);
      count = (int)lVar3 + 1;
    }
    if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_StreamBuffer__Write(stream,buffer,0,count,(MethodInfo *)0x0);
      if (local_39 != false) {
        System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt32
// il2cpp: int32_t ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32 (ExitGames_Client_Photon_Protocol18_o* __this, System_Byte_array* buffer, uint32_t value, const MethodInfo* method);
// 0x57790e0

int32_t ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32_56790e0
                  (ExitGames_Client_Photon_Protocol18_o *__this,System_Byte_array *buffer,uint32_t value,
                  MethodInfo *method)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar4 = (ulong)(uint)buffer->max_length;
  if (uVar4 == 0) {
label_05779144:
    ThrowIndexOutOfRangeException();
  }
  buffer->m_Items[0] = (byte)value & 0x7f;
  iVar3 = 1;
  if (0x7f < value) {
    uVar5 = 0;
    do {
      if (uVar4 <= uVar5) goto label_05779144;
      buffer->m_Items[uVar5] = buffer->m_Items[uVar5] | 0x80;
      uVar1 = uVar5 + 1;
      if (uVar4 <= uVar1) goto label_05779144;
      buffer->m_Items[uVar5 + 1] = (byte)(value >> 7) & 0x7f;
      bVar2 = 0x3fff < value;
      uVar5 = uVar1;
      value = value >> 7;
    } while (bVar2);
    iVar3 = (int)uVar1 + 1;
  }
  return iVar3;
}


// ExitGames.Client.Photon.Protocol18$$WriteCompressedUInt64
// il2cpp: void ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64 (ExitGames_Client_Photon_Protocol18_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, uint64_t value, const MethodInfo* method);
// 0x5779f90
// eh: try 0x5779fcf..0x577a0cb -> pad 0x577a0cb (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577a0ed..0x577a0f2 -> pad 0x577a0f4 cleanup
// eh: try 0x577a0f7..0x577a101 -> pad 0x577a109 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577a0b4: mov rdi, rbx
// asm:   0x577a0b7: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577a0cb: jmp 0x577a0d5
// asm:   0x577a0cd: jmp 0x577a0d5
// asm:   0x577a0cf: jmp 0x577a0d5
// asm:   0x577a0d1: jmp 0x577a0d5
// asm:   0x577a0d3: jmp 0x577a0d5
// asm:   0x577a0d5: mov rbx, rax
// asm:   0x577a0d8: cmp edx, 1
// asm:   0x577a0db: jne 0x577a0f7
// asm:   0x577a0dd: mov rdi, rbx
// asm:   0x577a0e0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a0e5: mov rbx, qword ptr [rax]
// asm:   0x577a0e8: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577a0ed: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a0f2: jmp 0x577a07c
// asm:   0x577a0f4: mov rbx, rax
// asm:   0x577a0f7: lea rdi, [rsp + 0x10]
// asm:   0x577a0fc: call 0x2fc9990  ; il2cpp_runtime_helper_02fc9990()
// asm:   0x577a101: mov rdi, rbx
// asm:   0x577a104: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577a109: mov rdi, rax
// asm:   0x577a10c: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64
               (ExitGames_Client_Photon_Protocol18_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               uint64_t value,MethodInfo *method)

{
  ulong uVar1;
  System_Byte_array *pSVar2;
  bool bVar3;
  int32_t count;
  ulong uVar4;
  bool local_41;
  System_Byte_array *local_40;
  undefined8 local_38;
  bool *local_30;
  System_Byte_array **local_28;
  
  local_40 = (__this->fields).memCompressedUInt64;
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580(&local_40->obj,local_30,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).memCompressedUInt64;
  if (pSVar2 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar2->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar2->m_Items[0] = (byte)value & 0x7f;
  count = 1;
  if (0x7f < value) {
    uVar4 = 0;
    do {
      pSVar2 = (__this->fields).memCompressedUInt64;
      if (pSVar2 == (System_Byte_array *)0x0) {
        ThrowNullReferenceException();
      }
      if ((uint)pSVar2->max_length <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2->m_Items[uVar4] = pSVar2->m_Items[uVar4] | 0x80;
      pSVar2 = (__this->fields).memCompressedUInt64;
      if (pSVar2 == (System_Byte_array *)0x0) {
        ThrowNullReferenceException();
      }
      uVar1 = uVar4 + 1;
      if ((uint)pSVar2->max_length <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2->m_Items[uVar4 + 1] = (byte)(value >> 7) & 0x7f;
      bVar3 = 0x3fff < value;
      uVar4 = uVar1;
      value = value >> 7;
    } while (bVar3);
    count = (int)uVar1 + 1;
  }
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__Write
            (stream,(__this->fields).memCompressedUInt64,0,count,(MethodInfo *)0x0);
  if (local_41 != false) {
    System_Threading_Monitor__Exit(&local_40->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Protocol18$$EncodeZigZag32
// il2cpp: uint32_t ExitGames_Client_Photon_Protocol18__EncodeZigZag32 (ExitGames_Client_Photon_Protocol18_o* __this, int32_t value, const MethodInfo* method);
// 0x5779f70

uint32_t ExitGames_Client_Photon_Protocol18__EncodeZigZag32
                   (ExitGames_Client_Photon_Protocol18_o *__this,int32_t value,MethodInfo *method)

{
  return value * 2 ^ value >> 0x1f;
}


// ExitGames.Client.Photon.Protocol18$$EncodeZigZag64
// il2cpp: uint64_t ExitGames_Client_Photon_Protocol18__EncodeZigZag64 (ExitGames_Client_Photon_Protocol18_o* __this, int64_t value, const MethodInfo* method);
// 0x5779f80

uint64_t ExitGames_Client_Photon_Protocol18__EncodeZigZag64
                   (ExitGames_Client_Photon_Protocol18_o *__this,int64_t value,MethodInfo *method)

{
  return value * 2 ^ value >> 0x3f;
}


// ExitGames.Client.Photon.Protocol18$$.ctor
// il2cpp: void ExitGames_Client_Photon_Protocol18___ctor (ExitGames_Client_Photon_Protocol18_o* __this, const MethodInfo* method);
// 0x577a120

void ExitGames_Client_Photon_Protocol18___ctor
               (ExitGames_Client_Photon_Protocol18_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Byte_array *pSVar2;
  System_Double_array *pSVar3;
  System_Single_array *pSVar4;
  
  if (Il2CppMethodInitialized_075449c3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_double_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_075449c3 = '\x01';
  }
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,2);
  if (pSVar2 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar2->max_length;
  if ((iVar1 == 0) || (pSVar2->m_Items[0] = 1, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  pSVar2->m_Items[1] = 8;
  (__this->fields).versionBytes = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).versionBytes);
  pSVar3 = (System_Double_array *)SZArrayNew(TypeInfo_double_array,1);
  (__this->fields).memDoubleBlock = pSVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memDoubleBlock);
  pSVar4 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,1);
  (__this->fields).memFloatBlock = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memFloatBlock);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,5);
  (__this->fields).memCustomTypeBodyLengthSerialized = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memCustomTypeBodyLengthSerialized);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,5);
  (__this->fields).memCompressedUInt32 = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memCompressedUInt32);
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,10);
  (__this->fields).memCompressedUInt64 = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).memCompressedUInt64);
  ExitGames_Client_Photon_IProtocol___ctor((ExitGames_Client_Photon_IProtocol_o *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol18$$.cctor
// il2cpp: void ExitGames_Client_Photon_Protocol18___cctor (const MethodInfo* method);
// 0x577a260

void ExitGames_Client_Photon_Protocol18___cctor(MethodInfo *method)

{
  System_Byte_array *array;
  
  if (Il2CppMethodInitialized_075449c4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_5AC9831B2E30EB285EF34F8501620F878432D5C04331AD1AE47F977A83BA41A5
              );
    Il2CppMethodInitialized_075449c4 = '\x01';
  }
  array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,8);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)array,
             FieldRva_PrivateImplementationDetails_5AC9831B2E30EB285EF34F8501620F878432D5C04331AD1AE47F977A83BA41A5
             ,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_Protocol18->static_fields->boolMasks = array;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_Protocol18->static_fields->boolMasks);
  return;
}


