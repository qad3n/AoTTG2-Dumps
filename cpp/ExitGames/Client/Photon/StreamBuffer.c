// Type: ExitGames.Client.Photon.StreamBuffer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/StreamBuffer.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.StreamBuffer$$.ctor
// il2cpp: void ExitGames_Client_Photon_StreamBuffer___ctor (ExitGames_Client_Photon_StreamBuffer_o* __this, int32_t size, const MethodInfo* method);
// 0x577c170

void ExitGames_Client_Photon_StreamBuffer___ctor
               (ExitGames_Client_Photon_StreamBuffer_o *__this,int32_t size,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (Il2CppMethodInitialized_075449e2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e2 = '\x01';
  }
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,size);
  (__this->fields).buf = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buf);
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$.ctor
// il2cpp: void ExitGames_Client_Photon_StreamBuffer___ctor (ExitGames_Client_Photon_StreamBuffer_o* __this, System_Byte_array* buf, const MethodInfo* method);
// 0x5782e60

void ExitGames_Client_Photon_StreamBuffer___ctor_5682e60
               (ExitGames_Client_Photon_StreamBuffer_o *__this,System_Byte_array *buf,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).buf = buf;
  Il2CppCodeGenWriteBarrier(&(__this->fields).buf);
  if (buf == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).len = (int32_t)buf->max_length;
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$ToArray
// il2cpp: System_Byte_array* ExitGames_Client_Photon_StreamBuffer__ToArray (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x577c2b0

System_Byte_array *
ExitGames_Client_Photon_StreamBuffer__ToArray
          (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  System_Byte_array *dst;
  
  if (Il2CppMethodInitialized_075449e3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e3 = '\x01';
  }
  dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,(__this->fields).len);
  System_Buffer__BlockCopy
            ((System_Array_o *)(__this->fields).buf,0,(System_Array_o *)dst,0,(__this->fields).len,
             (MethodInfo *)0x0);
  return dst;
}


// ExitGames.Client.Photon.StreamBuffer$$ToArrayFromPos
// il2cpp: System_Byte_array* ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5782ea0

System_Byte_array *
ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos
          (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  uint32_t length;
  
  if (Il2CppMethodInitialized_075449e4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e4 = '\x01';
  }
  length = (__this->fields).len - (__this->fields).pos;
  if ((int)length < 1) {
    pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
    return pSVar1;
  }
  pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
  System_Buffer__BlockCopy
            ((System_Array_o *)(__this->fields).buf,(__this->fields).pos,(System_Array_o *)pSVar1,0,length,
             (MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.StreamBuffer$$Compact
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__Compact (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5782f10

void ExitGames_Client_Photon_StreamBuffer__Compact
               (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Byte_array *src;
  int iVar2;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  int count;
  
  iVar1 = (__this->fields).pos;
  iVar2 = (__this->fields).len;
  count = iVar2 - iVar1;
  if (0 < count) {
    src = (__this->fields).buf;
    System_Buffer__BlockCopy((System_Array_o *)src,iVar1,(System_Array_o *)src,0,count,(MethodInfo *)0x0);
    iVar2 = (__this->fields).len;
    in_RDX = extraout_RDX;
  }
  (__this->fields).pos = 0;
  if (iVar2 < 0) {
    (__this->fields).len = 0;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,0,in_RDX);
    in_RDX = extraout_RDX_00;
  }
  (__this->fields).len = count;
  ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,count,in_RDX);
  iVar1 = (__this->fields).len;
  if (iVar1 < (__this->fields).pos) {
    (__this->fields).pos = iVar1;
  }
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$GetBuffer
// il2cpp: System_Byte_array* ExitGames_Client_Photon_StreamBuffer__GetBuffer (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x577c270

System_Byte_array *
ExitGames_Client_Photon_StreamBuffer__GetBuffer
          (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).buf;
}


// ExitGames.Client.Photon.StreamBuffer$$GetBufferAndAdvance
// il2cpp: System_Byte_array* ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance (ExitGames_Client_Photon_StreamBuffer_o* __this, int32_t length, int32_t* offset, const MethodInfo* method);
// 0x5782f80

System_Byte_array *
ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
          (ExitGames_Client_Photon_StreamBuffer_o *__this,int32_t length,int32_t *offset,MethodInfo *method)

{
  int size;
  
  *offset = (__this->fields).pos;
  size = length + (__this->fields).pos;
  (__this->fields).pos = size;
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,size,(MethodInfo *)offset);
  }
  return (__this->fields).buf;
}


// ExitGames.Client.Photon.StreamBuffer$$get_CanRead
// il2cpp: bool ExitGames_Client_Photon_StreamBuffer__get_CanRead (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5782fb0

bool ExitGames_Client_Photon_StreamBuffer__get_CanRead
               (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return true;
}


// ExitGames.Client.Photon.StreamBuffer$$get_CanSeek
// il2cpp: bool ExitGames_Client_Photon_StreamBuffer__get_CanSeek (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5782fc0

bool ExitGames_Client_Photon_StreamBuffer__get_CanSeek
               (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return true;
}


// ExitGames.Client.Photon.StreamBuffer$$get_CanWrite
// il2cpp: bool ExitGames_Client_Photon_StreamBuffer__get_CanWrite (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5782fd0

bool ExitGames_Client_Photon_StreamBuffer__get_CanWrite
               (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return true;
}


// ExitGames.Client.Photon.StreamBuffer$$get_Length
// il2cpp: int32_t ExitGames_Client_Photon_StreamBuffer__get_Length (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x577c310

int32_t ExitGames_Client_Photon_StreamBuffer__get_Length
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).len;
}


// ExitGames.Client.Photon.StreamBuffer$$get_Position
// il2cpp: int32_t ExitGames_Client_Photon_StreamBuffer__get_Position (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x577c280

int32_t ExitGames_Client_Photon_StreamBuffer__get_Position
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return (__this->fields).pos;
}


// ExitGames.Client.Photon.StreamBuffer$$set_Position
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__set_Position (ExitGames_Client_Photon_StreamBuffer_o* __this, int32_t value, const MethodInfo* method);
// 0x577c290

void ExitGames_Client_Photon_StreamBuffer__set_Position
               (ExitGames_Client_Photon_StreamBuffer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).pos = value;
  if ((__this->fields).len < value) {
    (__this->fields).len = value;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,value,method);
    return;
  }
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$get_Available
// il2cpp: int32_t ExitGames_Client_Photon_StreamBuffer__get_Available (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x5783090

int32_t ExitGames_Client_Photon_StreamBuffer__get_Available
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  
  iVar2 = (__this->fields).len - (__this->fields).pos;
  iVar1 = 0;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}


// ExitGames.Client.Photon.StreamBuffer$$Flush
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__Flush (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x57830a0

void ExitGames_Client_Photon_StreamBuffer__Flush
               (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$Seek
// il2cpp: int64_t ExitGames_Client_Photon_StreamBuffer__Seek (ExitGames_Client_Photon_StreamBuffer_o* __this, int64_t offset, int32_t origin, const MethodInfo* method);
// 0x57830b0

int64_t ExitGames_Client_Photon_StreamBuffer__Seek
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,int64_t offset,int32_t origin,
                  MethodInfo *method)

{
  Il2CppClass *pIVar1;
  System_ArgumentException_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  uint uVar2;
  System_String_o **metadataPointer;
  
  uVar2 = (uint)offset;
  if (origin == 2) {
    uVar2 = uVar2 + (__this->fields).len;
  }
  else if (origin == 1) {
    uVar2 = uVar2 + (__this->fields).pos;
  }
  else if (origin != 0) {
    pIVar1 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
    __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar1);
    metadataPointer = &"Invalid seek origin";
    goto label_05783135;
  }
  if ((int)uVar2 < 0) {
    pIVar1 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
    __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar1);
    metadataPointer = &"Seek before begin";
  }
  else {
    if ((int)uVar2 <= (__this->fields).len) {
      (__this->fields).pos = uVar2;
      return (ulong)uVar2;
    }
    pIVar1 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
    __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar1);
    metadataPointer = &"Seek after end";
  }
label_05783135:
  message = il2cpp_codegen_get_runtime_metadata(metadataPointer);
  System_ArgumentException___ctor_54186d0(__this_00,message,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_StreamBuffer_Seek);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// ExitGames.Client.Photon.StreamBuffer$$SetLength
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__SetLength (ExitGames_Client_Photon_StreamBuffer_o* __this, int64_t value, const MethodInfo* method);
// 0x577c1d0

void ExitGames_Client_Photon_StreamBuffer__SetLength
               (ExitGames_Client_Photon_StreamBuffer_o *__this,int64_t value,MethodInfo *method)

{
  int iVar1;
  
  (__this->fields).len = (int32_t)value;
  ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,(int32_t)value,method);
  iVar1 = (__this->fields).len;
  if (iVar1 < (__this->fields).pos) {
    (__this->fields).pos = iVar1;
  }
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$SetCapacityMinimum
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__SetCapacityMinimum (ExitGames_Client_Photon_StreamBuffer_o* __this, int32_t neededSize, const MethodInfo* method);
// 0x577c210

void ExitGames_Client_Photon_StreamBuffer__SetCapacityMinimum
               (ExitGames_Client_Photon_StreamBuffer_o *__this,int32_t neededSize,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,neededSize,method);
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$Read
// il2cpp: int32_t ExitGames_Client_Photon_StreamBuffer__Read (ExitGames_Client_Photon_StreamBuffer_o* __this, System_Byte_array* buffer, int32_t dstOffset, int32_t count, const MethodInfo* method);
// 0x5783160

int32_t ExitGames_Client_Photon_StreamBuffer__Read
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,System_Byte_array *buffer,int32_t dstOffset,
                  int32_t count,MethodInfo *method)

{
  int srcOffset;
  int iVar1;
  
  srcOffset = (__this->fields).pos;
  iVar1 = (__this->fields).len - srcOffset;
  if (iVar1 < 1) {
    count = 0;
  }
  else {
    if (iVar1 < count) {
      count = iVar1;
    }
    System_Buffer__BlockCopy
              ((System_Array_o *)(__this->fields).buf,srcOffset,(System_Array_o *)buffer,dstOffset,count,
               (MethodInfo *)0x0);
    (__this->fields).pos = (__this->fields).pos + count;
  }
  return count;
}


// ExitGames.Client.Photon.StreamBuffer$$Write
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__Write (ExitGames_Client_Photon_StreamBuffer_o* __this, System_Byte_array* buffer, int32_t srcOffset, int32_t count, const MethodInfo* method);
// 0x577c220

void ExitGames_Client_Photon_StreamBuffer__Write
               (ExitGames_Client_Photon_StreamBuffer_o *__this,System_Byte_array *buffer,int32_t srcOffset,
               int32_t count,MethodInfo *method)

{
  undefined4 in_register_00000014;
  int size;
  
  size = (__this->fields).pos + count;
  ExitGames_Client_Photon_StreamBuffer__CheckSize
            (__this,size,(MethodInfo *)CONCAT44(in_register_00000014,srcOffset));
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
  }
  System_Buffer__BlockCopy
            ((System_Array_o *)buffer,srcOffset,(System_Array_o *)(__this->fields).buf,(__this->fields).pos,
             count,(MethodInfo *)0x0);
  (__this->fields).pos = size;
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$ReadByte
// il2cpp: uint8_t ExitGames_Client_Photon_StreamBuffer__ReadByte (ExitGames_Client_Photon_StreamBuffer_o* __this, const MethodInfo* method);
// 0x57831a0

uint8_t ExitGames_Client_Photon_StreamBuffer__ReadByte
                  (ExitGames_Client_Photon_StreamBuffer_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Byte_array *pSVar2;
  System_String_o *pSVar3;
  System_String_o *str3;
  System_String_o *str0;
  System_String_o *str2;
  Il2CppClass *klass;
  System_IO_EndOfStreamException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  uVar1 = (__this->fields).pos;
  if ((__this->fields).len <= (int)uVar1) {
    pSVar3 = System_Int32__ToString(&(__this->fields).pos,(MethodInfo *)0x0);
    str3 = System_Int32__ToString(&(__this->fields).len,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"SteamBuffer.ReadByte() failed. pos:");
    str2 = il2cpp_codegen_get_runtime_metadata(&" len:");
    pSVar3 = System_String__Concat_5302810(str0,pSVar3,str2,str3,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_IO_EndOfStreamException);
    __this_00 = (System_IO_EndOfStreamException_o *)il2cpp_codegen_object_new(klass);
    System_IO_EndOfStreamException___ctor_54647b0(__this_00,pSVar3,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_StreamBuffer_ReadByte);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  pSVar2 = (__this->fields).buf;
  (__this->fields).pos = uVar1 + 1;
  if (pSVar2 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= uVar1) {
    ThrowIndexOutOfRangeException();
  }
  return pSVar2->m_Items[(int)uVar1];
}


// ExitGames.Client.Photon.StreamBuffer$$WriteByte
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__WriteByte (ExitGames_Client_Photon_StreamBuffer_o* __this, uint8_t value, const MethodInfo* method);
// 0x5783270

void ExitGames_Client_Photon_StreamBuffer__WriteByte
               (ExitGames_Client_Photon_StreamBuffer_o *__this,uint8_t value,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  uint uVar2;
  
  uVar2 = (__this->fields).pos;
  if ((__this->fields).len <= (int)uVar2) {
    (__this->fields).len = uVar2 + 1;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this,uVar2 + 1,method);
    uVar2 = (__this->fields).pos;
  }
  pSVar1 = (__this->fields).buf;
  (__this->fields).pos = uVar2 + 1;
  if (pSVar1 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar1->max_length <= uVar2) {
    ThrowIndexOutOfRangeException();
  }
  pSVar1->m_Items[(int)uVar2] = value;
  return;
}


// ExitGames.Client.Photon.StreamBuffer$$WriteBytes
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__WriteBytes (ExitGames_Client_Photon_StreamBuffer_o* __this, uint8_t v0, uint8_t v1, const MethodInfo* method);
// 0x57832c0

void ExitGames_Client_Photon_StreamBuffer__WriteBytes
               (ExitGames_Client_Photon_StreamBuffer_o *__this,uint8_t v0,uint8_t v1,MethodInfo *method)

{
  int size;
  System_Byte_array *pSVar1;
  uint uVar2;
  undefined7 in_register_00000011;
  
  uVar2 = (__this->fields).pos;
  size = uVar2 + 2;
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
    ExitGames_Client_Photon_StreamBuffer__CheckSize
              (__this,size,(MethodInfo *)CONCAT71(in_register_00000011,v1));
    uVar2 = (__this->fields).pos;
  }
  pSVar1 = (__this->fields).buf;
  (__this->fields).pos = uVar2 + 1;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_05783322:
    ThrowNullReferenceException();
  }
  if (uVar2 < (uint)pSVar1->max_length) {
    pSVar1->m_Items[(int)uVar2] = v0;
    pSVar1 = (__this->fields).buf;
    uVar2 = (__this->fields).pos;
    (__this->fields).pos = uVar2 + 1;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_05783322;
    if (uVar2 < (uint)pSVar1->max_length) {
      pSVar1->m_Items[(int)uVar2] = v1;
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.StreamBuffer$$WriteBytes
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__WriteBytes (ExitGames_Client_Photon_StreamBuffer_o* __this, uint8_t v0, uint8_t v1, uint8_t v2, const MethodInfo* method);
// 0x5783330

void ExitGames_Client_Photon_StreamBuffer__WriteBytes_5683330
               (ExitGames_Client_Photon_StreamBuffer_o *__this,uint8_t v0,uint8_t v1,uint8_t v2,
               MethodInfo *method)

{
  int size;
  System_Byte_array *pSVar1;
  uint uVar2;
  undefined7 in_register_00000011;
  
  uVar2 = (__this->fields).pos;
  size = uVar2 + 3;
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
    ExitGames_Client_Photon_StreamBuffer__CheckSize
              (__this,size,(MethodInfo *)CONCAT71(in_register_00000011,v1));
    uVar2 = (__this->fields).pos;
  }
  pSVar1 = (__this->fields).buf;
  (__this->fields).pos = uVar2 + 1;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_057833bb:
    ThrowNullReferenceException();
  }
  if (uVar2 < (uint)pSVar1->max_length) {
    pSVar1->m_Items[(int)uVar2] = v0;
    pSVar1 = (__this->fields).buf;
    uVar2 = (__this->fields).pos;
    (__this->fields).pos = uVar2 + 1;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_057833bb;
    if (uVar2 < (uint)pSVar1->max_length) {
      pSVar1->m_Items[(int)uVar2] = v1;
      pSVar1 = (__this->fields).buf;
      uVar2 = (__this->fields).pos;
      (__this->fields).pos = uVar2 + 1;
      if (pSVar1 == (System_Byte_array *)0x0) goto label_057833bb;
      if (uVar2 < (uint)pSVar1->max_length) {
        pSVar1->m_Items[(int)uVar2] = v2;
        return;
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.StreamBuffer$$WriteBytes
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__WriteBytes (ExitGames_Client_Photon_StreamBuffer_o* __this, uint8_t v0, uint8_t v1, uint8_t v2, uint8_t v3, const MethodInfo* method);
// 0x57833d0

void ExitGames_Client_Photon_StreamBuffer__WriteBytes_56833d0
               (ExitGames_Client_Photon_StreamBuffer_o *__this,uint8_t v0,uint8_t v1,uint8_t v2,uint8_t v3,
               MethodInfo *method)

{
  int size;
  System_Byte_array *pSVar1;
  uint uVar2;
  undefined7 in_register_00000011;
  
  uVar2 = (__this->fields).pos;
  size = uVar2 + 4;
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
    ExitGames_Client_Photon_StreamBuffer__CheckSize
              (__this,size,(MethodInfo *)CONCAT71(in_register_00000011,v1));
    uVar2 = (__this->fields).pos;
  }
  pSVar1 = (__this->fields).buf;
  (__this->fields).pos = uVar2 + 1;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_0578347a:
    ThrowNullReferenceException();
  }
  if (uVar2 < (uint)pSVar1->max_length) {
    pSVar1->m_Items[(int)uVar2] = v0;
    pSVar1 = (__this->fields).buf;
    uVar2 = (__this->fields).pos;
    (__this->fields).pos = uVar2 + 1;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_0578347a;
    if (uVar2 < (uint)pSVar1->max_length) {
      pSVar1->m_Items[(int)uVar2] = v1;
      pSVar1 = (__this->fields).buf;
      uVar2 = (__this->fields).pos;
      (__this->fields).pos = uVar2 + 1;
      if (pSVar1 == (System_Byte_array *)0x0) goto label_0578347a;
      if (uVar2 < (uint)pSVar1->max_length) {
        pSVar1->m_Items[(int)uVar2] = v2;
        pSVar1 = (__this->fields).buf;
        uVar2 = (__this->fields).pos;
        (__this->fields).pos = uVar2 + 1;
        if (pSVar1 == (System_Byte_array *)0x0) goto label_0578347a;
        if (uVar2 < (uint)pSVar1->max_length) {
          pSVar1->m_Items[(int)uVar2] = v3;
          return;
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.StreamBuffer$$WriteBytes
// il2cpp: void ExitGames_Client_Photon_StreamBuffer__WriteBytes (ExitGames_Client_Photon_StreamBuffer_o* __this, uint8_t v0, uint8_t v1, uint8_t v2, uint8_t v3, uint8_t v4, uint8_t v5, uint8_t v6, uint8_t v7, const MethodInfo* method);
// 0x5783490

void ExitGames_Client_Photon_StreamBuffer__WriteBytes_5683490
               (ExitGames_Client_Photon_StreamBuffer_o *__this,uint8_t v0,uint8_t v1,uint8_t v2,uint8_t v3,
               uint8_t v4,uint8_t v5,uint8_t v6,uint8_t v7,MethodInfo *method)

{
  int size;
  System_Byte_array *pSVar1;
  uint uVar2;
  undefined7 in_register_00000011;
  
  uVar2 = (__this->fields).pos;
  size = uVar2 + 8;
  if ((__this->fields).len < size) {
    (__this->fields).len = size;
    ExitGames_Client_Photon_StreamBuffer__CheckSize
              (__this,size,(MethodInfo *)CONCAT71(in_register_00000011,v1));
    uVar2 = (__this->fields).pos;
  }
  pSVar1 = (__this->fields).buf;
  (__this->fields).pos = uVar2 + 1;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_057835e6:
    ThrowNullReferenceException();
  }
  if (uVar2 < (uint)pSVar1->max_length) {
    pSVar1->m_Items[(int)uVar2] = v0;
    pSVar1 = (__this->fields).buf;
    uVar2 = (__this->fields).pos;
    (__this->fields).pos = uVar2 + 1;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
    if (uVar2 < (uint)pSVar1->max_length) {
      pSVar1->m_Items[(int)uVar2] = v1;
      pSVar1 = (__this->fields).buf;
      uVar2 = (__this->fields).pos;
      (__this->fields).pos = uVar2 + 1;
      if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
      if (uVar2 < (uint)pSVar1->max_length) {
        pSVar1->m_Items[(int)uVar2] = v2;
        pSVar1 = (__this->fields).buf;
        uVar2 = (__this->fields).pos;
        (__this->fields).pos = uVar2 + 1;
        if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
        if (uVar2 < (uint)pSVar1->max_length) {
          pSVar1->m_Items[(int)uVar2] = v3;
          pSVar1 = (__this->fields).buf;
          uVar2 = (__this->fields).pos;
          (__this->fields).pos = uVar2 + 1;
          if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
          if (uVar2 < (uint)pSVar1->max_length) {
            pSVar1->m_Items[(int)uVar2] = v4;
            pSVar1 = (__this->fields).buf;
            uVar2 = (__this->fields).pos;
            (__this->fields).pos = uVar2 + 1;
            if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
            if (uVar2 < (uint)pSVar1->max_length) {
              pSVar1->m_Items[(int)uVar2] = v5;
              pSVar1 = (__this->fields).buf;
              uVar2 = (__this->fields).pos;
              (__this->fields).pos = uVar2 + 1;
              if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
              if (uVar2 < (uint)pSVar1->max_length) {
                pSVar1->m_Items[(int)uVar2] = v6;
                pSVar1 = (__this->fields).buf;
                uVar2 = (__this->fields).pos;
                (__this->fields).pos = uVar2 + 1;
                if (pSVar1 == (System_Byte_array *)0x0) goto label_057835e6;
                if (uVar2 < (uint)pSVar1->max_length) {
                  pSVar1->m_Items[(int)uVar2] = v7;
                  return;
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


// ExitGames.Client.Photon.StreamBuffer$$CheckSize
// il2cpp: bool ExitGames_Client_Photon_StreamBuffer__CheckSize (ExitGames_Client_Photon_StreamBuffer_o* __this, int32_t size, const MethodInfo* method);
// 0x5782fe0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5783026: nop word ptr cs:[rax + rax]

bool ExitGames_Client_Photon_StreamBuffer__CheckSize
               (ExitGames_Client_Photon_StreamBuffer_o *__this,int32_t size,MethodInfo *method)

{
  uint32_t uVar1;
  System_Byte_array *pSVar2;
  uint32_t uVar3;
  uint32_t length;
  System_Byte_array *dst;
  System_Byte_array **targetAddress;
  
  if (Il2CppMethodInitialized_075449e5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e5 = '\x01';
  }
  pSVar2 = (__this->fields).buf;
  if (pSVar2 == (System_Byte_array *)0x0) {
label_05783084:
    ThrowNullReferenceException();
  }
  uVar1 = (uint32_t)pSVar2->max_length;
  if ((int)uVar1 < size) {
    targetAddress = &(__this->fields).buf;
    uVar3 = 1;
    if (uVar1 != 0) {
      uVar3 = uVar1;
    }
    do {
      length = uVar3;
      uVar3 = length * 2;
    } while ((int)length < size);
    dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
    pSVar2 = *targetAddress;
    if (pSVar2 == (System_Byte_array *)0x0) goto label_05783084;
    System_Buffer__BlockCopy
              ((System_Array_o *)pSVar2,0,(System_Array_o *)dst,0,(int32_t)pSVar2->max_length,
               (MethodInfo *)0x0);
    *targetAddress = dst;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  return (int)uVar1 < size;
}


