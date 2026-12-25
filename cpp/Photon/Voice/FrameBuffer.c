// Type: Photon.Voice.FrameBuffer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/FrameBuffer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/FrameBuffer.cs
// --------------------------------

// Photon.Voice.FrameBuffer$$.ctor
// il2cpp: void Photon_Voice_FrameBuffer___ctor (Photon_Voice_FrameBuffer_o __this, System_Byte_array* array, int32_t offset, int32_t count, uint8_t flags, uint8_t frameNum, System_IDisposable_o* disposer, const MethodInfo* method);
// 0x5804f40

void Photon_Voice_FrameBuffer___ctor
               (Photon_Voice_FrameBuffer_o *__this,System_Byte_array *array,int32_t offset,int32_t count,
               uint8_t flags,uint8_t frameNum,System_IDisposable_o *disposer,MethodInfo *method)

{
  (__this->fields).array = array;
  Il2CppCodeGenWriteBarrier((void **)__this);
  (__this->fields).offset = offset;
  (__this->fields).count = count;
  (__this->fields)._Flags_k__BackingField = flags;
  (__this->fields)._FrameNum_k__BackingField = frameNum;
  (__this->fields).disposer = disposer;
  Il2CppCodeGenWriteBarrier(&(__this->fields).disposer);
  (__this->fields).disposed = false;
  (__this->fields).refCnt = 1;
  (__this->fields).gcHandle.fields.handle = 0;
  (__this->fields).ptr = 0;
  (__this->fields).pinned = false;
  return;
}


// Photon.Voice.FrameBuffer$$.ctor
// il2cpp: void Photon_Voice_FrameBuffer___ctor (Photon_Voice_FrameBuffer_o __this, System_Byte_array* array, uint8_t flags, uint8_t frameNum, const MethodInfo* method);
// 0x5804fb0

void Photon_Voice_FrameBuffer___ctor_5704fb0
               (Photon_Voice_FrameBuffer_o *__this,System_Byte_array *array,uint8_t flags,uint8_t frameNum,
               MethodInfo *method)

{
  int32_t iVar1;
  
  (__this->fields).array = array;
  Il2CppCodeGenWriteBarrier((void **)__this);
  (__this->fields).offset = 0;
  if (array == (System_Byte_array *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int32_t)array->max_length;
  }
  (__this->fields).count = iVar1;
  (__this->fields)._Flags_k__BackingField = flags;
  (__this->fields)._FrameNum_k__BackingField = frameNum;
  (__this->fields).disposer = (System_IDisposable_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).disposer);
  (__this->fields).disposed = false;
  (__this->fields).refCnt = 1;
  (__this->fields).gcHandle.fields.handle = 0;
  (__this->fields).ptr = 0;
  (__this->fields).pinned = false;
  return;
}


// Photon.Voice.FrameBuffer$$.ctor
// il2cpp: void Photon_Voice_FrameBuffer___ctor (Photon_Voice_FrameBuffer_o __this, Photon_Voice_FrameBuffer_o from, int32_t offset, int32_t count, uint8_t flags, uint8_t frameNum, const MethodInfo* method);
// 0x5805020

void Photon_Voice_FrameBuffer___ctor_5705020
               (Photon_Voice_FrameBuffer_o *__this,Photon_Voice_FrameBuffer_o from,int32_t offset,
               int32_t count,uint8_t flags,uint8_t frameNum,MethodInfo *method)

{
  (__this->fields).pinned = from.fields.pinned;
  (__this->fields)._Flags_k__BackingField = from.fields._Flags_k__BackingField;
  (__this->fields)._FrameNum_k__BackingField = from.fields._FrameNum_k__BackingField;
  *(undefined5 *)&(__this->fields).field_0x33 = from.fields._51_5_;
  (__this->fields).gcHandle.fields.handle = (intptr_t)from.fields.gcHandle.fields.handle;
  (__this->fields).ptr = from.fields.ptr;
  (__this->fields).disposer = from.fields.disposer;
  (__this->fields).disposed = from.fields.disposed;
  *(undefined3 *)&(__this->fields).field_0x19 = from.fields._25_3_;
  (__this->fields).refCnt = from.fields.refCnt;
  (__this->fields).array = from.fields.array;
  (__this->fields).offset = from.fields.offset;
  (__this->fields).count = from.fields.count;
  Il2CppCodeGenWriteBarrier((void **)__this);
  (__this->fields).offset = offset;
  (__this->fields).count = count;
  (__this->fields)._Flags_k__BackingField = flags;
  (__this->fields)._FrameNum_k__BackingField = frameNum;
  return;
}


// Photon.Voice.FrameBuffer$$get_Ptr
// il2cpp: intptr_t Photon_Voice_FrameBuffer__get_Ptr (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5802f60

intptr_t Photon_Voice_FrameBuffer__get_Ptr(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  System_Byte_array *value;
  System_Runtime_InteropServices_GCHandle_o SVar1;
  intptr_t iVar2;
  
  if (((__this->fields).pinned == false) &&
     (value = (__this->fields).array, value != (System_Byte_array *)0x0)) {
    SVar1 = System_Runtime_InteropServices_GCHandle__Alloc_53c5710(&value->obj,3,(MethodInfo *)0x0);
    (__this->fields).gcHandle.fields.handle = (intptr_t)SVar1.fields.handle;
    iVar2 = System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject
                      (&(__this->fields).gcHandle,(MethodInfo *)0x0);
    iVar2 = System_IntPtr__Add(iVar2,(__this->fields).offset,(MethodInfo *)0x0);
    (__this->fields).ptr = iVar2;
    (__this->fields).pinned = true;
    return (__this->fields).ptr;
  }
  return (__this->fields).ptr;
}


// Photon.Voice.FrameBuffer$$Retain
// il2cpp: void Photon_Voice_FrameBuffer__Retain (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805080

void Photon_Voice_FrameBuffer__Retain(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).refCnt;
  *piVar1 = *piVar1 + 1;
  return;
}


// Photon.Voice.FrameBuffer$$Release
// il2cpp: void Photon_Voice_FrameBuffer__Release (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805090

void Photon_Voice_FrameBuffer__Release(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (Il2CppMethodInitialized_07544e48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e48 = '\x01';
  }
  iVar1 = (__this->fields).refCnt + -1;
  (__this->fields).refCnt = iVar1;
  if (0 < iVar1) {
    return;
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    Photon_Voice_FrameBuffer__Dispose(__this,method);
    return;
  }
  Photon_Voice_FrameBuffer__Dispose(__this,method);
  return;
}


// Photon.Voice.FrameBuffer$$Dispose
// il2cpp: void Photon_Voice_FrameBuffer__Dispose (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58050f0

void Photon_Voice_FrameBuffer__Dispose(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07544e49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07544e49 = '\x01';
  }
  if ((__this->fields).pinned != false) {
    System_Runtime_InteropServices_GCHandle__Free(&(__this->fields).gcHandle,(MethodInfo *)0x0);
    (__this->fields).pinned = false;
  }
  obj = (Il2CppObject *)(__this->fields).disposer;
  if ((obj == (Il2CppObject *)0x0) || ((__this->fields).disposed != false)) {
    return;
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar5) == TypeInfo_System_IDisposable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_0580519d;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580519d:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  (__this->fields).disposed = true;
  return;
}


// Photon.Voice.FrameBuffer$$get_Array
// il2cpp: System_Byte_array* Photon_Voice_FrameBuffer__get_Array (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58051c0

System_Byte_array * Photon_Voice_FrameBuffer__get_Array(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).array;
}


// Photon.Voice.FrameBuffer$$get_Length
// il2cpp: int32_t Photon_Voice_FrameBuffer__get_Length (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58051d0

int32_t Photon_Voice_FrameBuffer__get_Length(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).count;
}


// Photon.Voice.FrameBuffer$$get_Offset
// il2cpp: int32_t Photon_Voice_FrameBuffer__get_Offset (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58051e0

int32_t Photon_Voice_FrameBuffer__get_Offset(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).offset;
}


// Photon.Voice.FrameBuffer$$get_Flags
// il2cpp: uint8_t Photon_Voice_FrameBuffer__get_Flags (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58051f0

uint8_t Photon_Voice_FrameBuffer__get_Flags(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields)._Flags_k__BackingField;
}


// Photon.Voice.FrameBuffer$$get_FrameNum
// il2cpp: uint8_t Photon_Voice_FrameBuffer__get_FrameNum (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805200

uint8_t Photon_Voice_FrameBuffer__get_FrameNum(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields)._FrameNum_k__BackingField;
}


// Photon.Voice.FrameBuffer$$get_IsFEC
// il2cpp: bool Photon_Voice_FrameBuffer__get_IsFEC (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805210

bool Photon_Voice_FrameBuffer__get_IsFEC(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4a = '\x01';
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  return (bool)(((__this->fields)._Flags_k__BackingField & 0x40) >> 6);
}


// Photon.Voice.FrameBuffer$$get_IsConfig
// il2cpp: bool Photon_Voice_FrameBuffer__get_IsConfig (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805260

bool Photon_Voice_FrameBuffer__get_IsConfig(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544e4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4b = '\x01';
    uVar1 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    return (bool)((__this->fields)._Flags_k__BackingField & 1);
  }
  return (bool)((__this->fields)._Flags_k__BackingField & 1);
}


// Photon.Voice.FrameBuffer$$get_IsKeyframe
// il2cpp: bool Photon_Voice_FrameBuffer__get_IsKeyframe (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x58052c0

bool Photon_Voice_FrameBuffer__get_IsKeyframe(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4c = '\x01';
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  return (bool)(((__this->fields)._Flags_k__BackingField & 2) >> 1);
}


// Photon.Voice.FrameBuffer$$ToString
// il2cpp: System_String_o* Photon_Voice_FrameBuffer__ToString (Photon_Voice_FrameBuffer_o __this, const MethodInfo* method);
// 0x5805310
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5805553: jmp 0x5805617

System_String_o * Photon_Voice_FrameBuffer__ToString(Photon_Voice_FrameBuffer_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  System_String_o **ppSVar3;
  uint uVar4;
  byte bVar5;
  uint8_t uStack_39;
  System_Enum_o SStack_38;
  byte bStack_28;
  
  if (Il2CppMethodInitialized_07544e4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"#");
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&" FEC");
    il2cpp_codegen_initialize_runtime_metadata(&" c#");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&" r#");
    Il2CppMethodInitialized_07544e4d = '\x01';
  }
  if ((__this->fields).array == (System_Byte_array *)0x0) {
    return "null";
  }
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
  }
  bVar5 = (__this->fields)._Flags_k__BackingField;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
  if (values == (System_String_array *)0x0) {
label_0580561c:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length == 0) goto label_05805617;
  values->m_Items[0] = "#";
  Il2CppCodeGenWriteBarrier(values->m_Items);
  uStack_39 = (__this->fields)._FrameNum_k__BackingField;
  pSVar2 = System_Byte__ToString(&uStack_39,(MethodInfo *)0x0);
  if ((values->max_length & 0xfffffffe) == 0) goto label_05805617;
  values->m_Items[1] = pSVar2;
  Il2CppCodeGenWriteBarrier(values->m_Items + 1);
  if ((uint)values->max_length < 3) goto label_05805617;
  bVar5 = bVar5 & 0x30;
  values->m_Items[2] = " ";
  Il2CppCodeGenWriteBarrier(values->m_Items + 2);
  SStack_38.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
  SStack_38.monitor = (void *)0xffffffffffffffff;
  bStack_28 = bVar5;
  pSVar2 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
  if ((values->max_length & 0xfffffffc) == 0) goto label_05805617;
  values->m_Items[3] = pSVar2;
  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
  if (bVar5 == 0x20) {
    pSVar1 = (__this->fields).array;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_0580561c;
    uVar4 = ((__this->fields).offset + (__this->fields).count) - 1;
    if ((uint)pSVar1->max_length <= uVar4) goto label_05805617;
    pSVar2 = System_Byte__ToString(pSVar1->m_Items + (int)uVar4,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat_52f0320(" c#",pSVar2,(MethodInfo *)0x0);
  }
  else {
    pSVar2 = "";
  }
  if ((uint)values->max_length < 5) goto label_05805617;
  values->m_Items[4] = pSVar2;
  Il2CppCodeGenWriteBarrier(values->m_Items + 4);
  if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    if (Il2CppMethodInitialized_07544e4a != '\0') goto label_05805541;
label_05805566:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4a = '\x01';
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor != 0) goto label_0580554d;
label_05805585:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_FrameBuffer);
    uVar4 = (uint)values->max_length;
  }
  else {
    if (Il2CppMethodInitialized_07544e4a == '\0') goto label_05805566;
label_05805541:
    if ((TypeInfo_Photon_Voice_FrameBuffer->_2).cctor_finished_or_no_cctor == 0) goto label_05805585;
label_0580554d:
    uVar4 = (uint)values->max_length;
  }
  if (5 < uVar4) {
    if (((__this->fields)._Flags_k__BackingField & 0x40) == 0) {
      ppSVar3 = &"";
    }
    else {
      ppSVar3 = &" FEC";
    }
    values->m_Items[5] = *ppSVar3;
    Il2CppCodeGenWriteBarrier(values->m_Items + 5);
    if (6 < (uint)values->max_length) {
      values->m_Items[6] = " r#";
      Il2CppCodeGenWriteBarrier(values->m_Items + 6);
      pSVar2 = System_Int32__ToString(&(__this->fields).refCnt,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffff8) != 0) {
        values->m_Items[7] = pSVar2;
        Il2CppCodeGenWriteBarrier(values->m_Items + 7);
        pSVar2 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
label_05805617:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.FrameBuffer$$.cctor
// il2cpp: void Photon_Voice_FrameBuffer___cctor (const MethodInfo* method);
// 0x5805630

void Photon_Voice_FrameBuffer___cctor(MethodInfo *method)

{
  Photon_Voice_FrameBuffer_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544e4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameBuffer);
    Il2CppMethodInitialized_07544e4e = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Voice_FrameBuffer->static_fields;
  pPVar1->statDisposerCreated = 0x7fffffff;
  pPVar1->statDisposerDisposed = 0x7fffffff;
  pPVar1->statPinned = 0x7fffffff;
  pPVar1->statUnpinned = 0x7fffffff;
  return;
}


