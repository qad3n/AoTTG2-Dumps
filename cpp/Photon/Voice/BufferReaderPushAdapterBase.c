// Type: Photon.Voice.BufferReaderPushAdapterBase
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/BufferReaderPushAdapterBase.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// --------------------------------

// Photon.Voice.BufferReaderPushAdapterBase<short>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase_short____ctor (Photon_Voice_BufferReaderPushAdapterBase_short__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_482A360* method);
// 0x492a360

void Photon_Voice_BufferReaderPushAdapterBase_short____ctor
               (Photon_Voice_BufferReaderPushAdapterBase_short__o *__this,
               Photon_Voice_IDataReader_T__o *reader,MethodInfo_482A360 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).reader = reader;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reader);
  return;
}


// Photon.Voice.BufferReaderPushAdapterBase<float>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase_float____ctor (Photon_Voice_BufferReaderPushAdapterBase_float__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_482A420* method);
// 0x492a420

void Photon_Voice_BufferReaderPushAdapterBase_float____ctor
               (Photon_Voice_BufferReaderPushAdapterBase_float__o *__this,
               Photon_Voice_IDataReader_T__o *reader,MethodInfo_482A420 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).reader = reader;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reader);
  return;
}


// Photon.Voice.BufferReaderPushAdapterBase<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase___Il2CppFullySharedGenericType____ctor (Photon_Voice_BufferReaderPushAdapterBase_T__o* __this, Photon_Voice_IDataReader_T__o* reader, const MethodInfo_482A4E0* method);
// 0x492a4e0

void Photon_Voice_BufferReaderPushAdapterBase___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_BufferReaderPushAdapterBase_T__o *__this,Photon_Voice_IDataReader_T__o *reader,
               MethodInfo_482A4E0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).reader = reader;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reader);
  return;
}


// Photon.Voice.BufferReaderPushAdapterBase<short>$$Dispose
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase_short___Dispose (Photon_Voice_BufferReaderPushAdapterBase_short__o* __this, const MethodInfo_482A390* method);
// 0x492a390
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x492a3df: nop 

void Photon_Voice_BufferReaderPushAdapterBase_short___Dispose
               (Photon_Voice_BufferReaderPushAdapterBase_short__o *__this,MethodInfo_482A390 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541342 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07541342 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).reader;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar5) == TypeInfo_System_IDisposable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_0492a40d;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0492a40d:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


// Photon.Voice.BufferReaderPushAdapterBase<float>$$Dispose
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase_float___Dispose (Photon_Voice_BufferReaderPushAdapterBase_float__o* __this, const MethodInfo_482A450* method);
// 0x492a450
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x492a49f: nop 

void Photon_Voice_BufferReaderPushAdapterBase_float___Dispose
               (Photon_Voice_BufferReaderPushAdapterBase_float__o *__this,MethodInfo_482A450 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541343 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07541343 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).reader;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar5) == TypeInfo_System_IDisposable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_0492a4cd;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0492a4cd:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


// Photon.Voice.BufferReaderPushAdapterBase<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_BufferReaderPushAdapterBase___Il2CppFullySharedGenericType___Dispose (Photon_Voice_BufferReaderPushAdapterBase_T__o* __this, const MethodInfo_482A510* method);
// 0x492a510
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x492a55f: nop 

void Photon_Voice_BufferReaderPushAdapterBase___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_BufferReaderPushAdapterBase_T__o *__this,MethodInfo_482A510 *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07541344 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07541344 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).reader;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar5) == TypeInfo_System_IDisposable) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_0492a58d;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0492a58d:
  (*pVVar3->methodPtr)(obj,pVVar3->method);
  return;
}


