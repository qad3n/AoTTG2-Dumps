// Type: Photon.Voice.LocalVoice
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoice.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// --------------------------------

// Photon.Voice.LocalVoice$$get_Info
// il2cpp: Photon_Voice_VoiceInfo_o Photon_Voice_LocalVoice__get_Info (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806cb0

Photon_Voice_VoiceInfo_o *
Photon_Voice_LocalVoice__get_Info
          (Photon_Voice_VoiceInfo_o *__return_storage_ptr__,Photon_Voice_LocalVoice_o *__this,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined4 uVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  
  iVar7 = (__this->fields).info.fields._Codec_k__BackingField;
  iVar8 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  iVar9 = (__this->fields).info.fields._Channels_k__BackingField;
  iVar10 = (__this->fields).info.fields._FrameDurationUs_k__BackingField;
  iVar3 = (__this->fields).info.fields._Bitrate_k__BackingField;
  iVar4 = (__this->fields).info.fields._Width_k__BackingField;
  iVar5 = (__this->fields).info.fields._Height_k__BackingField;
  iVar6 = (__this->fields).info.fields._FPS_k__BackingField;
  uVar2 = *(undefined4 *)&(__this->fields).info.fields.field_0x24;
  pIVar1 = (__this->fields).info.fields._UserData_k__BackingField;
  (__return_storage_ptr__->fields)._KeyFrameInt_k__BackingField =
       (__this->fields).info.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x24 = uVar2;
  (__return_storage_ptr__->fields)._UserData_k__BackingField = pIVar1;
  (__return_storage_ptr__->fields)._Bitrate_k__BackingField = iVar3;
  (__return_storage_ptr__->fields)._Width_k__BackingField = iVar4;
  (__return_storage_ptr__->fields)._Height_k__BackingField = iVar5;
  (__return_storage_ptr__->fields)._FPS_k__BackingField = iVar6;
  (__return_storage_ptr__->fields)._Codec_k__BackingField = iVar7;
  (__return_storage_ptr__->fields)._SamplingRate_k__BackingField = iVar8;
  (__return_storage_ptr__->fields)._Channels_k__BackingField = iVar9;
  (__return_storage_ptr__->fields)._FrameDurationUs_k__BackingField = iVar10;
  return __return_storage_ptr__;
}


// Photon.Voice.LocalVoice$$get_TransmitEnabled
// il2cpp: bool Photon_Voice_LocalVoice__get_TransmitEnabled (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806cd0

bool Photon_Voice_LocalVoice__get_TransmitEnabled(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields).transmitEnabled;
}


// Photon.Voice.LocalVoice$$set_TransmitEnabled
// il2cpp: void Photon_Voice_LocalVoice__set_TransmitEnabled (Photon_Voice_LocalVoice_o* __this, bool value, const MethodInfo* method);
// 0x5806ce0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5806d7e: nop 

void Photon_Voice_LocalVoice__set_TransmitEnabled
               (Photon_Voice_LocalVoice_o *__this,bool value,MethodInfo *method)

{
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544e61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    Il2CppMethodInitialized_07544e61 = '\x01';
  }
  bVar5 = (__this->fields).transmitEnabled;
  if (bVar5 != value) {
    if ((bVar5 != false) && ((__this->fields).encoder != (Photon_Voice_IEncoder_o *)0x0)) {
      pPVar1 = (__this->fields).voiceClient;
      if ((pPVar1 == (Photon_Voice_VoiceClient_o *)0x0) ||
         (pIVar2 = (Il2CppObject *)(pPVar1->fields).transport, pIVar2 == (Il2CppObject *)0x0)) {
label_05806e3d:
        ThrowNullReferenceException();
      }
      channelId = (__this->fields).channelId;
      pIVar3 = pIVar2->klass;
      uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar4->interfaceType + lVar8) ==
              TypeInfo_Photon_Voice_IVoiceTransport) {
            pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar8);
            goto label_05806db1;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_05806db1:
      bVar5 = (*pVVar6->methodPtr)(pIVar2,channelId,pVVar6->method);
      if (bVar5) {
        pIVar2 = (Il2CppObject *)(__this->fields).encoder;
        if (pIVar2 == (Il2CppObject *)0x0) goto label_05806e3d;
        pIVar3 = pIVar2->klass;
        uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_IEncoder_c **)((long)&pIVar4->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_IEncoder) {
              pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar8) + 3);
              goto label_05806e25;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar2,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_05806e25:
        (*pVVar6->methodPtr)(pIVar2,pVVar6->method);
      }
    }
    (__this->fields).transmitEnabled = value;
  }
  return;
}


// Photon.Voice.LocalVoice$$get_IsCurrentlyTransmitting
// il2cpp: bool Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806e50

bool Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting
               (Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  return iVar1 - (__this->fields).lastTransmitTime < 100;
}


// Photon.Voice.LocalVoice$$get_FramesSent
// il2cpp: int32_t Photon_Voice_LocalVoice__get_FramesSent (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806e70

int32_t Photon_Voice_LocalVoice__get_FramesSent(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesSent_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_FramesSent
// il2cpp: void Photon_Voice_LocalVoice__set_FramesSent (Photon_Voice_LocalVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x5806e80

void Photon_Voice_LocalVoice__set_FramesSent
               (Photon_Voice_LocalVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesSent_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_FramesSentFragmented
// il2cpp: int32_t Photon_Voice_LocalVoice__get_FramesSentFragmented (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806e90

int32_t Photon_Voice_LocalVoice__get_FramesSentFragmented
                  (Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesSentFragmented_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_FramesSentFragmented
// il2cpp: void Photon_Voice_LocalVoice__set_FramesSentFragmented (Photon_Voice_LocalVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x5806ea0

void Photon_Voice_LocalVoice__set_FramesSentFragmented
               (Photon_Voice_LocalVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesSentFragmented_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_FramesSentFragments
// il2cpp: int32_t Photon_Voice_LocalVoice__get_FramesSentFragments (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806eb0

int32_t Photon_Voice_LocalVoice__get_FramesSentFragments(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesSentFragments_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_FramesSentFragments
// il2cpp: void Photon_Voice_LocalVoice__set_FramesSentFragments (Photon_Voice_LocalVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x5806ec0

void Photon_Voice_LocalVoice__set_FramesSentFragments
               (Photon_Voice_LocalVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesSentFragments_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_FramesSentBytes
// il2cpp: int32_t Photon_Voice_LocalVoice__get_FramesSentBytes (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806ed0

int32_t Photon_Voice_LocalVoice__get_FramesSentBytes(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesSentBytes_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_FramesSentBytes
// il2cpp: void Photon_Voice_LocalVoice__set_FramesSentBytes (Photon_Voice_LocalVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x5806ee0

void Photon_Voice_LocalVoice__set_FramesSentBytes
               (Photon_Voice_LocalVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FramesSentBytes_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_Reliable
// il2cpp: bool Photon_Voice_LocalVoice__get_Reliable (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806ef0

bool Photon_Voice_LocalVoice__get_Reliable(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Reliable_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_Reliable
// il2cpp: void Photon_Voice_LocalVoice__set_Reliable (Photon_Voice_LocalVoice_o* __this, bool value, const MethodInfo* method);
// 0x5806f00

void Photon_Voice_LocalVoice__set_Reliable(Photon_Voice_LocalVoice_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Reliable_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_Encrypt
// il2cpp: bool Photon_Voice_LocalVoice__get_Encrypt (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806f10

bool Photon_Voice_LocalVoice__get_Encrypt(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Encrypt_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_Encrypt
// il2cpp: void Photon_Voice_LocalVoice__set_Encrypt (Photon_Voice_LocalVoice_o* __this, bool value, const MethodInfo* method);
// 0x5806f20

void Photon_Voice_LocalVoice__set_Encrypt(Photon_Voice_LocalVoice_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Encrypt_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_Fragment
// il2cpp: bool Photon_Voice_LocalVoice__get_Fragment (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806f30

bool Photon_Voice_LocalVoice__get_Fragment(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Fragment_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_Fragment
// il2cpp: void Photon_Voice_LocalVoice__set_Fragment (Photon_Voice_LocalVoice_o* __this, bool value, const MethodInfo* method);
// 0x5806f40

void Photon_Voice_LocalVoice__set_Fragment(Photon_Voice_LocalVoice_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Fragment_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_FEC
// il2cpp: int32_t Photon_Voice_LocalVoice__get_FEC (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806f50

int32_t Photon_Voice_LocalVoice__get_FEC(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._FEC_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_FEC
// il2cpp: void Photon_Voice_LocalVoice__set_FEC (Photon_Voice_LocalVoice_o* __this, int32_t value, const MethodInfo* method);
// 0x5806f60

void Photon_Voice_LocalVoice__set_FEC(Photon_Voice_LocalVoice_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._FEC_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_LocalUserServiceable
// il2cpp: Photon_Voice_IServiceable_o* Photon_Voice_LocalVoice__get_LocalUserServiceable (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806f70

Photon_Voice_IServiceable_o *
Photon_Voice_LocalVoice__get_LocalUserServiceable(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._LocalUserServiceable_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_LocalUserServiceable
// il2cpp: void Photon_Voice_LocalVoice__set_LocalUserServiceable (Photon_Voice_LocalVoice_o* __this, Photon_Voice_IServiceable_o* value, const MethodInfo* method);
// 0x5806f80

void Photon_Voice_LocalVoice__set_LocalUserServiceable
               (Photon_Voice_LocalVoice_o *__this,Photon_Voice_IServiceable_o *value,MethodInfo *method)

{
  (__this->fields)._LocalUserServiceable_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LocalUserServiceable_k__BackingField);
  return;
}


// Photon.Voice.LocalVoice$$get_Group
// il2cpp: uint8_t Photon_Voice_LocalVoice__get_Group (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806f90

uint8_t Photon_Voice_LocalVoice__get_Group(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._InterestGroup_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_Group
// il2cpp: void Photon_Voice_LocalVoice__set_Group (Photon_Voice_LocalVoice_o* __this, uint8_t value, const MethodInfo* method);
// 0x5806fa0

void Photon_Voice_LocalVoice__set_Group(Photon_Voice_LocalVoice_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._InterestGroup_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_InterestGroup
// il2cpp: uint8_t Photon_Voice_LocalVoice__get_InterestGroup (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806fb0

uint8_t Photon_Voice_LocalVoice__get_InterestGroup(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields)._InterestGroup_k__BackingField;
}


// Photon.Voice.LocalVoice$$set_InterestGroup
// il2cpp: void Photon_Voice_LocalVoice__set_InterestGroup (Photon_Voice_LocalVoice_o* __this, uint8_t value, const MethodInfo* method);
// 0x5806fc0

void Photon_Voice_LocalVoice__set_InterestGroup
               (Photon_Voice_LocalVoice_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._InterestGroup_k__BackingField = value;
  return;
}


// Photon.Voice.LocalVoice$$get_DebugEchoMode
// il2cpp: bool Photon_Voice_LocalVoice__get_DebugEchoMode (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5806fd0

bool Photon_Voice_LocalVoice__get_DebugEchoMode(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields).debugEchoMode;
}


// Photon.Voice.LocalVoice$$set_DebugEchoMode
// il2cpp: void Photon_Voice_LocalVoice__set_DebugEchoMode (Photon_Voice_LocalVoice_o* __this, bool value, const MethodInfo* method);
// 0x5806fe0

void Photon_Voice_LocalVoice__set_DebugEchoMode
               (Photon_Voice_LocalVoice_o *__this,bool value,MethodInfo *method)

{
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  MethodInfo *method_00;
  System_Int32_array *targetPlayers;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544e62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544e62 = '\x01';
  }
  if ((__this->fields).debugEchoMode != value) {
    (__this->fields).debugEchoMode = value;
    if (Il2CppMethodInitialized_07544e6b == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
      Il2CppMethodInitialized_07544e6b = '\x01';
    }
    pPVar1 = (__this->fields).voiceClient;
    if (pPVar1 != (Photon_Voice_VoiceClient_o *)0x0) {
      obj = (Il2CppObject *)(pPVar1->fields).transport;
      if (obj == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      channelId = (__this->fields).channelId;
      pIVar2 = obj->klass;
      uVar5 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar3->interfaceType + lVar6) ==
              TypeInfo_Photon_Voice_IVoiceTransport) {
            method_00 = (MethodInfo *)(pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar6));
            goto label_058070b1;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      method_00 = (MethodInfo *)
                  GetInterfaceInvokeDataFromVTableSlowPath
                            (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_058070b1:
      bVar4 = (*method_00->methodPointer)(obj,channelId,(MethodInfo *)method_00->virtualMethodPointer);
      if (bVar4) {
        bVar4 = (__this->fields).debugEchoMode;
        targetPlayers = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,0);
        if (bVar4 == false) {
          Photon_Voice_LocalVoice__sendVoiceRemove(__this,true,targetPlayers,method_00);
          return;
        }
        Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0(__this,true,targetPlayers,method_00);
        return;
      }
    }
  }
  return;
}


// Photon.Voice.LocalVoice$$get_TargetPlayers
// il2cpp: System_Int32_array* Photon_Voice_LocalVoice__get_TargetPlayers (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807a90

System_Int32_array *
Photon_Voice_LocalVoice__get_TargetPlayers(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  System_Int32_array *__this_00;
  Il2CppClass *pIVar1;
  Il2CppObject *obj;
  System_Int32_array *pSVar2;
  
  if (Il2CppMethodInitialized_07544e63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544e63 = '\x01';
  }
  __this_00 = (__this->fields).targetPlayers_;
  pSVar2 = (System_Int32_array *)0x0;
  if (__this_00 != (System_Int32_array *)0x0) {
    obj = System_Array__Clone((System_Array_o *)__this_00,(MethodInfo *)0x0);
    pIVar1 = TypeInfo_int_array;
    if (obj != (Il2CppObject *)0x0) {
      pSVar2 = (System_Int32_array *)il2cpp_vm_Object_IsInst(obj,TypeInfo_int_array);
      if (pSVar2 == (System_Int32_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar1);
      }
    }
  }
  return pSVar2;
}


// Photon.Voice.LocalVoice$$set_TargetPlayers
// il2cpp: void Photon_Voice_LocalVoice__set_TargetPlayers (Photon_Voice_LocalVoice_o* __this, System_Int32_array* value, const MethodInfo* method);
// 0x5807b00

void Photon_Voice_LocalVoice__set_TargetPlayers
               (Photon_Voice_LocalVoice_o *__this,System_Int32_array *value,MethodInfo *method)

{
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  System_Int32_array *second;
  MethodInfo *method_00;
  System_Collections_Generic_IEnumerable_TSource__o *pSVar6;
  System_Int32_array *pSVar7;
  ulong uVar8;
  long lVar9;
  
  if (Il2CppMethodInitialized_07544e64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Except_int);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544e64 = '\x01';
  }
  second = (System_Int32_array *)0x0;
  if (value != (System_Int32_array *)0x0) {
    pIVar5 = System_Array__Clone((System_Array_o *)value,(MethodInfo *)0x0);
    pIVar2 = TypeInfo_int_array;
    if (pIVar5 != (Il2CppObject *)0x0) {
      second = (System_Int32_array *)il2cpp_vm_Object_IsInst(pIVar5,TypeInfo_int_array);
      if (second == (System_Int32_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar5,pIVar2);
      }
    }
  }
  if (Il2CppMethodInitialized_07544e6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    Il2CppMethodInitialized_07544e6b = '\x01';
  }
  pPVar1 = (__this->fields).voiceClient;
  if (pPVar1 != (Photon_Voice_VoiceClient_o *)0x0) {
    pIVar5 = (Il2CppObject *)(pPVar1->fields).transport;
    if (pIVar5 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    channelId = (__this->fields).channelId;
    pIVar2 = pIVar5->klass;
    uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar3->interfaceType + lVar9) ==
            TypeInfo_Photon_Voice_IVoiceTransport) {
          method_00 = (MethodInfo *)(pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9));
          goto label_05807c21;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    method_00 = (MethodInfo *)
                GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_05807c21:
    bVar4 = (*method_00->methodPointer)(pIVar5,channelId,(MethodInfo *)method_00->virtualMethodPointer);
    if (bVar4) {
      pSVar7 = (__this->fields).targetPlayers_;
      if ((second == (System_Int32_array *)0x0) || (pSVar7 == (System_Int32_array *)0x0)) {
        method_00 = (MethodInfo *)((ulong)second | (ulong)pSVar7);
        if (method_00 == (MethodInfo *)0x0) goto label_05807cb9;
        Photon_Voice_LocalVoice__sendVoiceRemove(__this,false,pSVar7,method_00);
        pSVar7 = second;
      }
      else {
        pSVar6 = System_Linq_Enumerable__Except_int_
                           ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,
                            (System_Collections_Generic_IEnumerable_TSource__o *)second,
                            (MethodInfo_34EA220 *)MethodInfo_System_Linq_Enumerable_Except_int);
        pSVar7 = System_Linq_Enumerable__ToArray_int_
                           (pSVar6,(MethodInfo_34FE980 *)MethodInfo_System_Linq_Enumerable_ToArray_int);
        Photon_Voice_LocalVoice__sendVoiceRemove(__this,false,pSVar7,method_00);
        pSVar6 = System_Linq_Enumerable__Except_int_
                           ((System_Collections_Generic_IEnumerable_TSource__o *)second,
                            (System_Collections_Generic_IEnumerable_TSource__o *)
                            (__this->fields).targetPlayers_,
                            (MethodInfo_34EA220 *)MethodInfo_System_Linq_Enumerable_Except_int);
        pSVar7 = System_Linq_Enumerable__ToArray_int_
                           (pSVar6,(MethodInfo_34FE980 *)MethodInfo_System_Linq_Enumerable_ToArray_int);
      }
      Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0(__this,false,pSVar7,method_00);
    }
  }
label_05807cb9:
  (__this->fields).targetPlayers_ = second;
  Il2CppCodeGenWriteBarrier(&(__this->fields).targetPlayers_);
  return;
}


// Photon.Voice.LocalVoice$$SendSpacingProfileStart
// il2cpp: void Photon_Voice_LocalVoice__SendSpacingProfileStart (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807cf0

void Photon_Voice_LocalVoice__SendSpacingProfileStart(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  
  __this_00 = (__this->fields).sendSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_SpacingProfile__Start(__this_00,method);
  return;
}


// Photon.Voice.LocalVoice$$get_SendSpacingProfileDump
// il2cpp: System_String_o* Photon_Voice_LocalVoice__get_SendSpacingProfileDump (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807d10

System_String_o *
Photon_Voice_LocalVoice__get_SendSpacingProfileDump(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  System_String_o *pSVar1;
  
  __this_00 = (__this->fields).sendSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_SpacingProfile__get_Dump(__this_00,method);
  return pSVar1;
}


// Photon.Voice.LocalVoice$$get_SendSpacingProfileMax
// il2cpp: int32_t Photon_Voice_LocalVoice__get_SendSpacingProfileMax (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807d30

int32_t Photon_Voice_LocalVoice__get_SendSpacingProfileMax
                  (Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_SpacingProfile_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).sendSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = Photon_Voice_SpacingProfile__get_Max(__this_00,method);
  return iVar1;
}


// Photon.Voice.LocalVoice$$get_ID
// il2cpp: uint8_t Photon_Voice_LocalVoice__get_ID (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807d50

uint8_t Photon_Voice_LocalVoice__get_ID(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields).id;
}


// Photon.Voice.LocalVoice$$get_EvNumber
// il2cpp: uint8_t Photon_Voice_LocalVoice__get_EvNumber (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807d60

uint8_t Photon_Voice_LocalVoice__get_EvNumber(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  return (__this->fields).evNumber;
}


// Photon.Voice.LocalVoice$$.ctor
// il2cpp: void Photon_Voice_LocalVoice___ctor (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807d70

void Photon_Voice_LocalVoice___ctor(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *__this_00;
  System_Byte_array *pSVar2;
  System_Collections_Generic_Dictionary_byte__int__o *__this_01;
  Photon_Voice_SpacingProfile_o *__this_02;
  
  if (Il2CppMethodInitialized_07544e65 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_SpacingProfile);
    Il2CppMethodInitialized_07544e65 = '\x01';
  }
  (__this->fields).transmitEnabled = true;
  __this_00 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).disposeLock = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).disposeLock);
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  (__this->fields).lastTransmitTime = iVar1 + -100;
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  (__this->fields).fecBuffer = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fecBuffer);
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_int);
  System_Collections_Generic_Dictionary_byte__int____ctor
            (__this_01,(MethodInfo_49C3AC0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_int_ctor);
  (__this->fields).eventTimestamps = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).eventTimestamps);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile);
  System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
  (__this_02->fields).capacity = 1000;
  (__this->fields).sendSpacingProfile = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sendSpacingProfile);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.LocalVoice$$.ctor
// il2cpp: void Photon_Voice_LocalVoice___ctor (Photon_Voice_LocalVoice_o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo* method);
// 0x5807ec0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580815c: nop dword ptr [rax]

void Photon_Voice_LocalVoice___ctor_5707ec0
               (Photon_Voice_LocalVoice_o *__this,Photon_Voice_VoiceClient_o *voiceClient,uint8_t id,
               Photon_Voice_VoiceInfo_o voiceInfo,int32_t channelId,Photon_Voice_VoiceCreateOptions_o opt,
               MethodInfo *method)

{
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  Photon_Voice_ILogger_o *p;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  System_Byte_array *pSVar4;
  System_Collections_Generic_Dictionary_byte__int__o *__this_00;
  Photon_Voice_SpacingProfile_o *__this_01;
  System_Action_T1__T2__o *__this_02;
  VirtualInvokeData *pVVar5;
  System_String_o *pSVar6;
  System_String_o *str1;
  void *pvVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  System_ArgumentNullException_o *__this_03;
  MethodInfo *lastManagedFrame;
  ulong uVar10;
  MethodInfo *method_00;
  MethodInfo *method_01;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544e66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ArraySegment_byte_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoice_sendFrame);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_SpacingProfile);
    Il2CppMethodInitialized_07544e66 = '\x01';
  }
  (__this->fields).transmitEnabled = true;
  pIVar3 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar3,(MethodInfo *)0x0);
  (__this->fields).disposeLock = pIVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).disposeLock);
  iVar2 = System_Environment__get_TickCount((MethodInfo *)0x0);
  (__this->fields).lastTransmitTime = iVar2 + -100;
  pSVar4 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0);
  (__this->fields).fecBuffer = pSVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).fecBuffer);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_int);
  System_Collections_Generic_Dictionary_byte__int____ctor
            (__this_00,(MethodInfo_49C3AC0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_int_ctor);
  (__this->fields).eventTimestamps = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).eventTimestamps);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_SpacingProfile);
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this_01->fields).capacity = 1000;
  (__this->fields).sendSpacingProfile = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sendSpacingProfile);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).info.fields._KeyFrameInt_k__BackingField = voiceInfo.fields._KeyFrameInt_k__BackingField;
  *(undefined4 *)&(__this->fields).info.fields.field_0x24 = voiceInfo.fields._36_4_;
  (__this->fields).info.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  (__this->fields).info.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  (__this->fields).info.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  (__this->fields).info.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  (__this->fields).info.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  (__this->fields).info.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  (__this->fields).info.fields._SamplingRate_k__BackingField = voiceInfo.fields._SamplingRate_k__BackingField;
  (__this->fields).info.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  (__this->fields).info.fields._FrameDurationUs_k__BackingField =
       voiceInfo.fields._FrameDurationUs_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields).info.fields._UserData_k__BackingField);
  (__this->fields).channelId = channelId;
  (__this->fields)._InterestGroup_k__BackingField = opt.fields.InterestGroup;
  Photon_Voice_LocalVoice__set_TargetPlayers(__this,opt.fields.TargetPlayers,method_00);
  Photon_Voice_LocalVoice__set_DebugEchoMode(__this,(bool)(opt.fields.DebugEchoMode & 1),method_01);
  (__this->fields)._Reliable_k__BackingField = (bool)(opt.fields.Reliable & 1);
  (__this->fields)._Encrypt_k__BackingField = (bool)(opt.fields.Encrypt & 1);
  (__this->fields)._Fragment_k__BackingField = (bool)(opt.fields.Fragment & 1);
  (__this->fields)._FEC_k__BackingField = opt.fields.FEC;
  (__this->fields).voiceClient = voiceClient;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceClient);
  if (voiceClient != (Photon_Voice_VoiceClient_o *)0x0) {
    (__this->fields).threadingEnabled = (voiceClient->fields)._ThreadingEnabled_k__BackingField;
    (__this->fields).id = id;
    if (opt.fields.Encoder == (Photon_Voice_IEncoder_o *)0x0) {
      pSVar6 = Photon_Voice_LocalVoice__get_LogPrefix(__this,(MethodInfo *)0x0);
      str1 = il2cpp_codegen_get_runtime_metadata(&": encoder is null");
      pSVar6 = System_String__Concat_52f0320(pSVar6,str1,(MethodInfo *)0x0);
      NullCheck(voiceClient);
      p = (voiceClient->fields).logger;
      pvVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_System_Array_Empty_object);
      uVar8 = il2cpp_runtime_helper_02aee660(pvVar7);
      NullCheck(p);
      pvVar7 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
      il2cpp_runtime_helper_02aee700(0,pvVar7,p,pSVar6,uVar8);
      pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentNullException);
      __this_03 = (System_ArgumentNullException_o *)il2cpp_codegen_object_new(pIVar9);
      pSVar6 = il2cpp_codegen_get_runtime_metadata(&"encoder");
      System_ArgumentNullException___ctor_5410f50(__this_03,pSVar6,(MethodInfo *)0x0);
      lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoice_ctor);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_03,lastManagedFrame);
    }
    (__this->fields).encoder = opt.fields.Encoder;
    Il2CppCodeGenWriteBarrier(&(__this->fields).encoder);
    pIVar3 = (Il2CppObject *)(__this->fields).encoder;
    __this_02 = (System_Action_T1__T2__o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ArraySegment_byte_FrameFlags);
    System_Action_ArraySegment_byte___ByteEnum____ctor
              (__this_02,(Il2CppObject *)__this,(intptr_t)MethodInfo_Photon_Voice_LocalVoice_sendFrame,
               (MethodInfo_4A88B80 *)0x0);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar9 = pIVar3->klass;
      uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar1 = (pIVar9->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Voice_IEncoder_c **)((long)&pIVar1->interfaceType + lVar11) ==
              TypeInfo_Photon_Voice_IEncoder) {
            pVVar5 = pIVar9->vtable + (*(int *)((long)&pIVar1->offset + lVar11) + 1);
            goto label_05808194;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar10 * 0x10 != lVar11);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,1);
label_05808194:
      (*pVVar5->methodPtr)(pIVar3,(Il2CppObject *)__this_02,pVVar5->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$get_shortName
// il2cpp: System_String_o* Photon_Voice_LocalVoice__get_shortName (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x58082b0

System_String_o * Photon_Voice_LocalVoice__get_shortName(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  System_String_o *pSVar1;
  System_String_o *str3;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544e67 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"v#");
    il2cpp_codegen_initialize_runtime_metadata(&"ch#");
    Il2CppMethodInitialized_07544e67 = '\x01';
  }
  pSVar1 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
  __this_00 = (__this->fields).voiceClient;
  if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  str3 = Photon_Voice_VoiceClient__channelStr(__this_00,(__this->fields).channelId,method_00);
  pSVar1 = System_String__Concat_5302810
                     ("v#",pSVar1,"ch#",str3,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.LocalVoice$$get_Name
// il2cpp: System_String_o* Photon_Voice_LocalVoice__get_Name (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5808450

System_String_o * Photon_Voice_LocalVoice__get_Name(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  System_String_array *values;
  System_String_o *pSVar1;
  MethodInfo *method_00;
  System_Enum_o local_28;
  int32_t local_18;
  
  if (Il2CppMethodInitialized_07544e68 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Codec);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Local ");
    il2cpp_codegen_initialize_runtime_metadata(&" v#");
    il2cpp_codegen_initialize_runtime_metadata(&" ch#");
    Il2CppMethodInitialized_07544e68 = '\x01';
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (values == (System_String_array *)0x0) {
label_058085da:
    ThrowNullReferenceException();
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = "Local ";
    Il2CppCodeGenWriteBarrier(values->m_Items);
    local_18 = (__this->fields).info.fields._Codec_k__BackingField;
    local_28.klass = (System_Enum_c *)TypeInfo_Photon_Voice_Codec;
    local_28.monitor = (void *)0xffffffffffffffff;
    pSVar1 = System_Enum__ToString(&local_28,(MethodInfo *)0x0);
    if ((values->max_length & 0xfffffffe) != 0) {
      values->m_Items[1] = pSVar1;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = " v#";
        Il2CppCodeGenWriteBarrier(values->m_Items + 2);
        pSVar1 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
        if ((values->max_length & 0xfffffffc) != 0) {
          values->m_Items[3] = pSVar1;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = " ch#";
            Il2CppCodeGenWriteBarrier(values->m_Items + 4);
            __this_00 = (__this->fields).voiceClient;
            if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) goto label_058085da;
            pSVar1 = Photon_Voice_VoiceClient__channelStr(__this_00,(__this->fields).channelId,method_00);
            if (5 < (uint)values->max_length) {
              values->m_Items[5] = pSVar1;
              Il2CppCodeGenWriteBarrier(values->m_Items + 5);
              pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              return pSVar1;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.LocalVoice$$get_LogPrefix
// il2cpp: System_String_o* Photon_Voice_LocalVoice__get_LogPrefix (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5808270

System_String_o * Photon_Voice_LocalVoice__get_LogPrefix(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar1 = Photon_Voice_LocalVoice__get_Name(__this,method);
  pSVar1 = System_String__Concat_52f0320("[PV] ",pSVar1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.LocalVoice$$service
// il2cpp: void Photon_Voice_LocalVoice__service (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x58085e0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5808749: nop dword ptr [rax]

void Photon_Voice_LocalVoice__service(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  ulong in_RAX;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  Il2CppObject *pIVar5;
  long lVar6;
  MethodInfo *in_R8;
  System_ArraySegment_byte__o compressed;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544e6a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IServiceable);
    Il2CppMethodInitialized_07544e6a = '\x01';
  }
  uStack_38 = uStack_38 & 0xffffffffffffff;
  pIVar5 = (Il2CppObject *)(__this->fields).encoder;
  if (pIVar5 != (Il2CppObject *)0x0) {
    do {
      pIVar1 = pIVar5->klass;
      uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(Photon_Voice_IEncoder_c **)((long)&pIVar2->interfaceType + lVar6) ==
              TypeInfo_Photon_Voice_IEncoder) {
            pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 2);
            goto label_058086c8;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar4 * 0x10 != lVar6);
      }
      pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,2);
label_058086c8:
      compressed.fields =
           (System_ArraySegment_byte__Fields)(*pVVar3->methodPtr)(pIVar5,(long)&uStack_38 + 7,pVVar3->method);
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      if (compressed.fields._8_8_ >> 0x20 == 0) {
        pIVar5 = (Il2CppObject *)(__this->fields)._LocalUserServiceable_k__BackingField;
        if (pIVar5 == (Il2CppObject *)0x0) {
          return;
        }
        pIVar1 = pIVar5->klass;
        uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
        if (uVar4 == 0) goto label_0580875f;
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar6 = 0;
        goto label_05808750;
      }
      Photon_Voice_LocalVoice__sendFrame(__this,compressed,uStack_38._7_1_,in_R8);
      pIVar5 = (Il2CppObject *)(__this->fields).encoder;
    } while (pIVar5 != (Il2CppObject *)0x0);
  }
  ThrowNullReferenceException();
  while (lVar6 = lVar6 + 0x10, uVar4 * 0x10 != lVar6) {
label_05808750:
    if (*(Photon_Voice_IServiceable_c **)((long)&pIVar2->interfaceType + lVar6) ==
        TypeInfo_Photon_Voice_IServiceable) {
      pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
      goto label_0580877d;
    }
  }
label_0580875f:
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_Photon_Voice_IServiceable,0);
label_0580877d:
  (*pVVar3->methodPtr)(pIVar5,(Il2CppObject *)__this,pVVar3->method);
  return;
}


// Photon.Voice.LocalVoice$$get_isJoined
// il2cpp: bool Photon_Voice_LocalVoice__get_isJoined (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5807110

bool Photon_Voice_LocalVoice__get_isJoined(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544e6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    Il2CppMethodInitialized_07544e6b = '\x01';
  }
  pPVar1 = (__this->fields).voiceClient;
  if (pPVar1 == (Photon_Voice_VoiceClient_o *)0x0) {
    return false;
  }
  obj = (Il2CppObject *)(pPVar1->fields).transport;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  channelId = (__this->fields).channelId;
  pIVar2 = obj->klass;
  uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar3->interfaceType + lVar7) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar5 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar7);
        goto label_058071b6;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_058071b6:
  bVar4 = (*pVVar5->methodPtr)(obj,channelId,pVVar5->method);
  return bVar4;
}


// Photon.Voice.LocalVoice$$targetExits
// il2cpp: bool Photon_Voice_LocalVoice__targetExits (Photon_Voice_LocalVoice_o* __this, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x5808bf0

bool Photon_Voice_LocalVoice__targetExits
               (Photon_Voice_LocalVoice_o *__this,bool targetMe,System_Int32_array *targetPlayers,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = true;
  if ((targetPlayers != (System_Int32_array *)0x0) && (!targetMe)) {
    bVar1 = (int)targetPlayers->max_length != 0;
  }
  return bVar1;
}


// Photon.Voice.LocalVoice$$onJoinChannel
// il2cpp: void Photon_Voice_LocalVoice__onJoinChannel (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5808c10

void Photon_Voice_LocalVoice__onJoinChannel(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
            (__this,(__this->fields).debugEchoMode,(__this->fields).targetPlayers_,in_RCX);
  return;
}


// Photon.Voice.LocalVoice$$onLeaveChannel
// il2cpp: void Photon_Voice_LocalVoice__onLeaveChannel (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5808c20

void Photon_Voice_LocalVoice__onLeaveChannel(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  Photon_Voice_LocalVoice__sendVoiceRemove
            (__this,(__this->fields).debugEchoMode,(__this->fields).targetPlayers_,in_RCX);
  return;
}


// Photon.Voice.LocalVoice$$onPlayerJoin
// il2cpp: void Photon_Voice_LocalVoice__onPlayerJoin (Photon_Voice_LocalVoice_o* __this, int32_t playerId, const MethodInfo* method);
// 0x5808c30
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5808dc1: test r15, r15
// asm:   0x5808dc4: je 0x5808e7b

void Photon_Voice_LocalVoice__onPlayerJoin
               (Photon_Voice_LocalVoice_o *__this,int32_t playerId,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  Il2CppObject *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  undefined4 in_EAX;
  System_Int32_array *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str2;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  MethodInfo *in_RCX;
  ulong uVar10;
  MethodInfo *pMVar11;
  long lVar12;
  undefined8 uStack_28;
  
  pMVar11 = (MethodInfo *)(ulong)(uint)playerId;
  uStack_28 = CONCAT44(playerId,in_EAX);
  if (Il2CppMethodInitialized_07544e6c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Contains_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&" player ");
    il2cpp_codegen_initialize_runtime_metadata(&" join is ignored becuase it's not in target players");
    Il2CppMethodInitialized_07544e6c = '\x01';
  }
  pSVar6 = (__this->fields).targetPlayers_;
  if ((pSVar6 == (System_Int32_array *)0x0) ||
     (bVar5 = System_Linq_Enumerable__Contains_int_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,playerId,
                         (MethodInfo_34E5EC0 *)MethodInfo_System_Linq_Enumerable_Contains_int), bVar5)) {
    pSVar6 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,1);
    if (pSVar6 != (System_Int32_array *)0x0) {
      if ((int)pSVar6->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      pSVar6->m_Items[0] = playerId;
      Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0(__this,false,pSVar6,in_RCX);
      return;
    }
    goto label_05808e7b;
  }
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05808e7b;
  obj = (Il2CppObject *)(pPVar2->fields).logger;
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar7 = Photon_Voice_LocalVoice__get_Name(__this,pMVar11);
  pSVar7 = System_String__Concat_52f0320("[PV] ",pSVar7,(MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
  pSVar7 = System_String__Concat_5302810
                     (pSVar7," player ",str2," join is ignored becuase it's not in target players",(MethodInfo *)0x0);
  pMVar11 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar11->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05808e3b;
label_05808d9f:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05808dac;
label_05808e50:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar11->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05808d9f;
label_05808e3b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05808e50;
label_05808dac:
    pIVar9 = (pMVar11->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
  }
  if (obj != (Il2CppObject *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar12) + 2);
          goto label_05808e97;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05808e97:
    (*pVVar8->methodPtr)(obj,pSVar7,uVar3,pVVar8->method);
    return;
  }
label_05808e7b:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$sendVoiceInfoAndConfigFrame
// il2cpp: void Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x5808ec0

void Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame
               (Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  MethodInfo *in_RCX;
  
  Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
            (__this,(__this->fields).debugEchoMode,(__this->fields).targetPlayers_,in_RCX);
  return;
}


// Photon.Voice.LocalVoice$$getTargetStr
// il2cpp: System_String_o* Photon_Voice_LocalVoice__getTargetStr (Photon_Voice_LocalVoice_o* __this, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x5808ed0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5808f6a: lea rax, [rip + 0x1af041f]  ; "others"
// asm:   0x5808f71: mov rax, qword ptr [rax]
// asm:   0x5808f74: test bpl, bpl

System_String_o *
Photon_Voice_LocalVoice__getTargetStr
          (Photon_Voice_LocalVoice_o *__this,bool targetMe,System_Int32_array *targetPlayers,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o **ppSVar2;
  
  if (Il2CppMethodInitialized_07544e6d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_String_Join_int);
    il2cpp_codegen_initialize_runtime_metadata(&"me");
    il2cpp_codegen_initialize_runtime_metadata(&" and ");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&"others");
    Il2CppMethodInitialized_07544e6d = '\x01';
  }
  pSVar1 = "others";
  if (targetPlayers != (System_Int32_array *)0x0) {
    pSVar1 = System_String__Join_int_
                       (", ",(System_Collections_Generic_IEnumerable_T__o *)targetPlayers,
                        (MethodInfo_36882D0 *)MethodInfo_System_String_Join_int);
  }
  if (!targetMe) {
    return pSVar1;
  }
  if (pSVar1 == (System_String_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pSVar1->fields)._stringLength < 1) {
    ppSVar2 = &"";
  }
  else {
    ppSVar2 = &" and ";
  }
  pSVar1 = System_String__Concat_5301f10(pSVar1,*ppSVar2,"me",(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.LocalVoice$$sendVoiceInfoAndConfigFrame
// il2cpp: void Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame (Photon_Voice_LocalVoice_o* __this, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x58071d0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580743c: test r13, r13
// asm:   0x580743f: jne 0x5807497
// asm:   0x5807441: jmp 0x5807774
// asm:   0x5807694: test rbp, rbp
// asm:   0x58076ce: nop 
// asm:   0x580770e: add rsp, 0x18
// asm:   0x5807712: jmp 0x58077ce

void Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_57071d0
               (Photon_Voice_LocalVoice_o *__this,bool targetMe,System_Int32_array *targetPlayers,
               MethodInfo *method)

{
  byte bVar1;
  int32_t channelId;
  int iVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  Il2CppObject *pIVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_String_o *pSVar7;
  System_String_array *values;
  System_String_o *pSVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  MethodInfo *pMVar12;
  Photon_Voice_LocalVoice_o *method_00;
  System_String_o **__this_00;
  long lVar13;
  MethodInfo *in_stack_ffffffffffffffa8;
  
  __this_00 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_07544e6e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&": ");
    il2cpp_codegen_initialize_runtime_metadata(&" Sending config frame to ");
    il2cpp_codegen_initialize_runtime_metadata(&" Sending voice info to ");
    __this_00 = &" ev=";
    il2cpp_codegen_initialize_runtime_metadata(&" ev=");
    Il2CppMethodInitialized_07544e6e = '\x01';
  }
  if (((targetPlayers != (System_Int32_array *)0x0) && (!targetMe)) && ((int)targetPlayers->max_length == 0))
  {
    return;
  }
  pSVar7 = Photon_Voice_LocalVoice__getTargetStr
                     ((Photon_Voice_LocalVoice_o *)__this_00,targetMe,targetPlayers,method);
  pPVar3 = (__this->fields).voiceClient;
  if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05807774;
  pIVar4 = (Il2CppObject *)(pPVar3->fields).logger;
  pMVar12 = (MethodInfo *)0x7;
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar8 = Photon_Voice_LocalVoice__get_Name(__this,pMVar12);
  pSVar8 = System_String__Concat_52f0320("[PV] ",pSVar8,(MethodInfo *)0x0);
  if (values == (System_String_array *)0x0) goto label_05807774;
  if ((int)values->max_length == 0) {
label_058077d9:
    ThrowIndexOutOfRangeException();
  }
  values->m_Items[0] = pSVar8;
  Il2CppCodeGenWriteBarrier(values->m_Items);
  if ((values->max_length & 0xfffffffe) == 0) goto label_058077d9;
  values->m_Items[1] = " Sending voice info to ";
  Il2CppCodeGenWriteBarrier(values->m_Items + 1);
  if ((uint)values->max_length < 3) goto label_058077d9;
  values->m_Items[2] = pSVar7;
  Il2CppCodeGenWriteBarrier(values->m_Items + 2);
  pMVar12 = (MethodInfo *)": ";
  if ((values->max_length & 0xfffffffc) == 0) goto label_058077d9;
  values->m_Items[3] = ": ";
  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
  pSVar8 = Photon_Voice_VoiceInfo__ToString(&(__this->fields).info,pMVar12);
  if ((uint)values->max_length < 5) goto label_058077d9;
  values->m_Items[4] = pSVar8;
  Il2CppCodeGenWriteBarrier(values->m_Items + 4);
  if ((uint)values->max_length < 6) goto label_058077d9;
  values->m_Items[5] = " ev=";
  Il2CppCodeGenWriteBarrier(values->m_Items + 5);
  pSVar8 = System_Byte__ToString(&(__this->fields).evNumber,(MethodInfo *)0x0);
  if ((uint)values->max_length < 7) goto label_058077d9;
  values->m_Items[6] = pSVar8;
  Il2CppCodeGenWriteBarrier(values->m_Items + 6);
  pSVar8 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
  pMVar12 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05807422;
label_0580745f:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0580742b;
label_05807470:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0580745f;
label_05807422:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05807470;
label_0580742b:
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (pIVar4 == (Il2CppObject *)0x0) goto label_05807774;
  uVar5 = *(undefined8 *)pIVar10->static_fields;
  pIVar10 = pIVar4->klass;
  uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar11 != 0) {
    pIVar6 = (pIVar10->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar13) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar9 = (VirtualInvokeData *)&pIVar10->vtable[*(int *)((long)&pIVar6->offset + lVar13) + 2].methodPtr
        ;
        goto label_05807505;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar11 * 0x10 != lVar13);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05807505:
  (*pVVar9->methodPtr)(pIVar4,pSVar8,uVar5,pVVar9->method);
  pPVar3 = (__this->fields).voiceClient;
  if ((pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) ||
     (pIVar4 = (Il2CppObject *)(pPVar3->fields).transport, pIVar4 == (Il2CppObject *)0x0)) goto label_05807774;
  channelId = (__this->fields).channelId;
  pIVar10 = pIVar4->klass;
  uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar11 != 0) {
    pIVar6 = (pIVar10->_1).interfaceOffsets;
    lVar13 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar6->interfaceType + lVar13) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar9 = (VirtualInvokeData *)&pIVar10->vtable[*(int *)((long)&pIVar6->offset + lVar13) + 1].methodPtr
        ;
        goto label_058075a4;
      }
      lVar13 = lVar13 + 0x10;
    } while (uVar11 * 0x10 != lVar13);
  }
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,1);
label_058075a4:
  method_00 = __this;
  (*pVVar9->methodPtr)(pIVar4,__this,channelId,targetMe,targetPlayers,pVVar9->method);
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    iVar2 = (__this->fields).configFrame.fields._count;
  }
  else {
    iVar2 = (__this->fields).configFrame.fields._count;
  }
  if (iVar2 == 0) {
    return;
  }
  pPVar3 = (__this->fields).voiceClient;
  if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05807774;
  pIVar4 = (Il2CppObject *)(pPVar3->fields).logger;
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar8 = Photon_Voice_LocalVoice__get_Name(__this,(MethodInfo *)method_00);
  pSVar8 = System_String__Concat_52f0320("[PV] ",pSVar8,(MethodInfo *)0x0);
  pSVar7 = System_String__Concat_5301f10(pSVar8," Sending config frame to ",pSVar7,(MethodInfo *)0x0);
  pMVar12 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar12->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05807672;
label_05807734:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0580767f;
label_05807749:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05807734;
label_05807672:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05807749;
label_0580767f:
    pIVar10 = (pMVar12->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  if (pIVar4 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar4->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar6 = (pIVar10->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = (VirtualInvokeData *)
                   &pIVar10->vtable[*(int *)((long)&pIVar6->offset + lVar13) + 2].methodPtr;
          goto label_05807790;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar11 * 0x10 != lVar13);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05807790:
    (*pVVar9->methodPtr)(pIVar4,pSVar7,uVar5,pVVar9->method);
    Photon_Voice_LocalVoice__sendFrame0
              (__this,(System_ArraySegment_byte__o)(__this->fields).configFrame.fields,1,targetMe,
               targetPlayers,0,true,in_stack_ffffffffffffffa8);
    return;
  }
label_05807774:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$sendVoiceRemove
// il2cpp: void Photon_Voice_LocalVoice__sendVoiceRemove (Photon_Voice_LocalVoice_o* __this, bool targetMe, System_Int32_array* targetPlayers, const MethodInfo* method);
// 0x58077e0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58078f9: test r15, r15
// asm:   0x58078fe: jmp 0x5807a8b
// asm:   0x5807a1e: nop 

void Photon_Voice_LocalVoice__sendVoiceRemove
               (Photon_Voice_LocalVoice_o *__this,bool targetMe,System_Int32_array *targetPlayers,
               MethodInfo *method)

{
  byte bVar1;
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  System_String_o *str2;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  System_String_o **method_00;
  ulong uVar9;
  undefined7 in_register_00000031;
  MethodInfo *pMVar10;
  Photon_Voice_LocalVoice_o *__this_00;
  long lVar11;
  
  pMVar10 = (MethodInfo *)CONCAT71(in_register_00000031,targetMe);
  if (Il2CppMethodInitialized_07544e6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&" Sending voice remove to ");
    Il2CppMethodInitialized_07544e6f = '\x01';
  }
  if (((targetPlayers != (System_Int32_array *)0x0) && (!targetMe)) && ((int)targetPlayers->max_length == 0))
  {
    return;
  }
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05807a8b;
  pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
  if (Il2CppMethodInitialized_07544e69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
    Il2CppMethodInitialized_07544e69 = '\x01';
  }
  pSVar6 = Photon_Voice_LocalVoice__get_Name(__this,pMVar10);
  method_00 = &"[PV] ";
  __this_00 = (Photon_Voice_LocalVoice_o *)"[PV] ";
  pSVar6 = System_String__Concat_52f0320("[PV] ",pSVar6,(MethodInfo *)0x0);
  str2 = Photon_Voice_LocalVoice__getTargetStr(__this_00,targetMe,targetPlayers,(MethodInfo *)method_00);
  pSVar6 = System_String__Concat_5301f10(pSVar6," Sending voice remove to ",str2,(MethodInfo *)0x0);
  pMVar10 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0580791c;
label_058078df:
    if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_058078e8;
label_0580792d:
    il2cpp_codegen_runtime_class_init(pIVar7);
    pIVar7 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_058078df;
label_0580791c:
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_0580792d;
label_058078e8:
    pIVar7 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar7->static_fields;
    pIVar7 = pIVar3->klass;
    uVar9 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar5 = (pIVar7->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar7->vtable + (*(int *)((long)&pIVar5->offset + lVar11) + 2);
          goto label_058079c5;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar9 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058079c5:
    (*pVVar8->methodPtr)(pIVar3,pSVar6,uVar4,pVVar8->method);
    pPVar2 = (__this->fields).voiceClient;
    if ((pPVar2 != (Photon_Voice_VoiceClient_o *)0x0) &&
       (pIVar3 = (Il2CppObject *)(pPVar2->fields).transport, pIVar3 != (Il2CppObject *)0x0)) {
      channelId = (__this->fields).channelId;
      pIVar7 = pIVar3->klass;
      uVar9 = (ulong)(pIVar7->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar5 = (pIVar7->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar5->interfaceType + lVar11) ==
              TypeInfo_Photon_Voice_IVoiceTransport) {
            pVVar8 = pIVar7->vtable + (*(int *)((long)&pIVar5->offset + lVar11) + 2);
            goto label_05807a55;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,2);
label_05807a55:
      (*pVVar8->methodPtr)(pIVar3,__this,channelId,targetMe,targetPlayers,pVVar8->method);
      return;
    }
  }
label_05807a8b:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$sendFrame
// il2cpp: void Photon_Voice_LocalVoice__sendFrame (Photon_Voice_LocalVoice_o* __this, System_ArraySegment_byte__o compressed, uint8_t flags, const MethodInfo* method);
// 0x58087a0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5808897: jmp 0x58088ca
// asm:   0x5808a2b: test rbp, rbp
// asm:   0x5808a30: jmp 0x5808be7

void Photon_Voice_LocalVoice__sendFrame
               (Photon_Voice_LocalVoice_o *__this,System_ArraySegment_byte__o compressed,uint8_t flags,
               MethodInfo *method)

{
  System_ArraySegment_byte__o *targetAddress;
  byte bVar1;
  int32_t channelId;
  Photon_Voice_VoiceClient_o *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  bool bVar6;
  System_Byte_array *array;
  System_String_o *pSVar7;
  System_String_o *str2;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  undefined7 in_register_00000009;
  ulong uVar10;
  uint32_t length;
  MethodInfo *pMVar11;
  long lVar12;
  System_ArraySegment_byte__o compressed_00;
  MethodInfo *in_stack_ffffffffffffff98;
  int32_t local_58;
  undefined4 local_54;
  System_Byte_array *local_50;
  System_ArraySegment_byte__o local_48;
  
  compressed_00.fields._8_8_ = compressed.fields._8_8_;
  local_50 = compressed.fields._array;
  if (Il2CppMethodInitialized_07544e70 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&" Got config frame from encoder, ");
    il2cpp_codegen_initialize_runtime_metadata(&" bytes");
    Il2CppMethodInitialized_07544e70 = '\x01';
  }
  local_58 = 0;
  if ((flags & 1) != 0) {
    local_54 = (undefined4)CONCAT71(in_register_00000009,flags);
    targetAddress = &(__this->fields).configFrame;
    length = compressed.fields._count;
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      array = (targetAddress->fields)._array;
      if (array != (System_Byte_array *)0x0) goto label_058088a7;
label_058088ca:
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      array = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
    }
    else {
      array = (targetAddress->fields)._array;
      if (array == (System_Byte_array *)0x0) goto label_058088ca;
label_058088a7:
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
        array = (targetAddress->fields)._array;
        if (array == (System_Byte_array *)0x0) goto label_05808be7;
      }
      if ((int)array->max_length < (int)length) goto label_058088ca;
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
        array = (targetAddress->fields)._array;
      }
    }
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
    System_Buffer__BlockCopy
              ((System_Array_o *)local_50,compressed.fields._offset,(System_Array_o *)array,0,length,
               (MethodInfo *)0x0);
    local_48.fields._array = (System_Byte_array *)0x0;
    local_48.fields._offset = 0;
    local_48.fields._count = 0;
    System_ArraySegment_byte____ctor_4cbd150
              (&local_48,array,0,length,(MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958
              );
    (targetAddress->fields)._array = local_48.fields._array;
    (__this->fields).configFrame.fields._offset = local_48.fields._offset;
    (__this->fields).configFrame.fields._count = local_48.fields._count;
    pMVar11 = (MethodInfo *)0x0;
    Il2CppCodeGenWriteBarrier((void **)targetAddress);
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05808be7;
    pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
    if (Il2CppMethodInitialized_07544e69 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
      Il2CppMethodInitialized_07544e69 = '\x01';
    }
    pSVar7 = Photon_Voice_LocalVoice__get_Name(__this,pMVar11);
    pSVar7 = System_String__Concat_52f0320("[PV] ",pSVar7,(MethodInfo *)0x0);
    local_58 = (__this->fields).configFrame.fields._count;
    str2 = System_Int32__ToString(&local_58,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat_5302810
                       (pSVar7," Got config frame from encoder, ",str2," bytes",(MethodInfo *)0x0);
    pMVar11 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar8 = *(Il2CppClass **)((long)(pMVar11->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05808a4e;
label_05808a11:
      if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05808a1a;
label_05808a5f:
      il2cpp_codegen_runtime_class_init(pIVar8);
      pIVar8 = (pMVar11->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    else {
      pIVar8 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05808a11;
label_05808a4e:
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05808a5f;
label_05808a1a:
      pIVar8 = (pMVar11->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pIVar3 == (Il2CppObject *)0x0) goto label_05808be7;
    uVar4 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar3->klass;
    uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar5 = (pIVar8->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = (VirtualInvokeData *)
                   &pIVar8->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr;
          goto label_05808af5;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05808af5:
    (*pVVar9->methodPtr)(pIVar3,pSVar7,uVar4,pVVar9->method);
    flags = (uint8_t)local_54;
  }
  pPVar2 = (__this->fields).voiceClient;
  if ((pPVar2 != (Photon_Voice_VoiceClient_o *)0x0) &&
     (pIVar3 = (Il2CppObject *)(pPVar2->fields).transport, pIVar3 != (Il2CppObject *)0x0)) {
    channelId = (__this->fields).channelId;
    pIVar8 = pIVar3->klass;
    uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar5 = (pIVar8->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar5->interfaceType + lVar12) ==
            TypeInfo_Photon_Voice_IVoiceTransport) {
          pVVar9 = (VirtualInvokeData *)&pIVar8->vtable[*(int *)((long)&pIVar5->offset + lVar12)].methodPtr;
          goto label_05808b91;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,0);
label_05808b91:
    bVar6 = (*pVVar9->methodPtr)(pIVar3,channelId,pVVar9->method);
    if ((bVar6) && ((__this->fields).transmitEnabled != false)) {
      compressed_00.fields._array = local_50;
      Photon_Voice_LocalVoice__sendFrame0
                (__this,compressed_00,flags,(__this->fields).debugEchoMode,(__this->fields).targetPlayers_,
                 (__this->fields)._InterestGroup_k__BackingField,(__this->fields)._Reliable_k__BackingField,
                 in_stack_ffffffffffffff98);
    }
    return;
  }
label_05808be7:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$sendFrame0
// il2cpp: void Photon_Voice_LocalVoice__sendFrame0 (Photon_Voice_LocalVoice_o* __this, System_ArraySegment_byte__o compressed, uint8_t flags, bool targetMe, System_Int32_array* targetPlayers, uint8_t interestGroup, bool reliable, const MethodInfo* method);
// 0x58094b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58096b9: nop dword ptr [rax]
// asm:   0x5809ce0: test r12, r12

void Photon_Voice_LocalVoice__sendFrame0
               (Photon_Voice_LocalVoice_o *__this,System_ArraySegment_byte__o compressed,uint8_t flags,
               bool targetMe,System_Int32_array *targetPlayers,uint8_t interestGroup,bool reliable,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t *__this_00;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  Photon_Voice_VoiceClient_o *pPVar5;
  Il2CppObject *pIVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  undefined8 uVar8;
  Photon_Voice_SendFrameParams_o par;
  Photon_Voice_SendFrameParams_o sendFramePar;
  Photon_Voice_SendFrameParams_o sendFramePar_00;
  Photon_Voice_SendFrameParams_o sendFramePar_01;
  System_ArraySegment_byte__o data;
  System_ArraySegment_byte__o data_00;
  System_Byte_array *array;
  int32_t iVar9;
  VirtualInvokeData *pVVar10;
  System_String_array *values;
  System_String_o *pSVar11;
  Il2CppClass *pIVar12;
  int iVar13;
  undefined7 in_register_00000009;
  ulong uVar14;
  int32_t count;
  MethodInfo *pMVar15;
  long lVar16;
  undefined7 in_register_00000081;
  byte bVar17;
  uint uVar18;
  uint offset;
  System_ArraySegment_byte__o data_01;
  uint8_t local_9e;
  uint8_t local_9d;
  int32_t local_9c;
  uint8_t local_95;
  uint local_94;
  ulong local_90;
  System_Byte_array *local_88;
  System_Int32_array *pSStack_80;
  undefined8 local_78;
  System_Enum_o local_68;
  undefined8 local_58;
  ulong local_48;
  System_Byte_array *local_40;
  int local_38;
  uint local_34;
  
  pMVar15 = (MethodInfo *)CONCAT71(in_register_00000081,targetMe);
  local_40 = compressed.fields._array;
  if (g_data_07544e71 == '\0') {
    pMVar15 = (MethodInfo *)((ulong)pMVar15 & 0xffffffff);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_FrameFlags);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" fr#");
    il2cpp_codegen_initialize_runtime_metadata(&" Fragmented sent from events ");
    il2cpp_codegen_initialize_runtime_metadata(&"-");
    il2cpp_codegen_initialize_runtime_metadata(&" ev#");
    il2cpp_codegen_initialize_runtime_metadata(&" c#");
    il2cpp_codegen_initialize_runtime_metadata(&", flags: ");
    il2cpp_codegen_initialize_runtime_metadata(&", size: ");
    g_data_07544e71 = '\x01';
  }
  local_78 = 0;
  local_9e = 0;
  local_9c = 0;
  local_9d = 0;
  if (((targetPlayers != (System_Int32_array *)0x0) && ((char)pMVar15 == '\0')) &&
     ((int)targetPlayers->max_length == 0)) {
    return;
  }
  local_90 = compressed.fields._8_8_ >> 0x20;
  local_94 = (uint)CONCAT71(in_register_00000009,flags);
  bVar2 = (__this->fields)._Encrypt_k__BackingField;
  bVar3 = (__this->fields)._Fragment_k__BackingField;
  local_88 = (System_Byte_array *)((ulong)pMVar15 & 0xff);
  pSStack_80 = targetPlayers;
  local_48 = compressed.fields._8_8_;
  Il2CppCodeGenWriteBarrier(&pSStack_80);
  uVar8 = local_78;
  local_78._3_5_ = SUB85(uVar8,3);
  local_78._0_3_ = CONCAT12(bVar2,CONCAT11(reliable,interestGroup));
  bVar17 = (byte)local_94;
  if (((local_94 & 1) != 0) || (bVar3 == false)) goto label_05809d5b;
  pPVar5 = (__this->fields).voiceClient;
  if ((pPVar5 == (Photon_Voice_VoiceClient_o *)0x0) ||
     (pIVar6 = (Il2CppObject *)(pPVar5->fields).transport, pIVar6 == (Il2CppObject *)0x0)) goto label_05809e40;
  local_58 = local_78;
  local_68.klass = (System_Enum_c *)local_88;
  local_68.monitor = pSStack_80;
  pIVar12 = pIVar6->klass;
  uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
  if (uVar14 != 0) {
    pIVar7 = (pIVar12->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar7->interfaceType + lVar16) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar10 = pIVar12->vtable + (*(int *)((long)&pIVar7->offset + lVar16) + 6);
        goto label_058096f9;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar14 * 0x10 != lVar16);
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                      (pIVar6,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,6);
label_058096f9:
  par.fields._TargetPlayers_k__BackingField = local_68.monitor;
  par.fields._0_8_ = local_68.klass;
  par.fields._InterestGroup_k__BackingField = (undefined1)local_58;
  par.fields._Reliable_k__BackingField = (bool)local_58._1_1_;
  par.fields._Encrypt_k__BackingField = (bool)local_58._2_1_;
  par.fields._19_5_ = local_58._3_5_;
  iVar9 = (*pVVar10->methodPtr)(pIVar6,par,pVVar10->method);
  if (0 < iVar9) {
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
    else {
    }
    if (iVar9 < (int)local_90) {
      if ((((Il2CppClass *)TypeInfo_System_ArraySegment_byte)->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      local_9e = (uint8_t)(((int)local_90 + iVar9) / iVar9);
      if (local_9e != 0) {
        uVar18 = (uint)(byte)((byte)local_94 | 0x20);
        if (local_9e == 1) {
          uVar18 = local_94 & 0xff;
        }
        if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
        }
        array = local_40;
        if (local_40 == (System_Byte_array *)0x0) goto label_05809e40;
        offset = (int)local_48 + iVar9;
        local_34 = uVar18;
        if ((uint)local_40->max_length <= offset) goto label_05809e74;
        local_95 = local_40->m_Items[(int)offset];
        local_40->m_Items[(int)offset] = local_9e;
        iVar13 = iVar9 + 1;
        if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
          local_38 = iVar9 + 1;
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
          iVar13 = local_38;
        }
        local_68.klass = (System_Enum_c *)0x0;
        local_68.monitor = (System_Int32_array *)0x0;
        pMVar15 = MethodInfo_System_ArraySegment_byte_ctor_7186958;
        System_ArraySegment_byte____ctor_4cbd150
                  ((System_ArraySegment_byte__o *)&local_68,array,(int32_t)local_48,iVar13,
                   (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
        data.fields._8_8_ = local_68.monitor;
        data.fields._array = (System_Byte_array *)local_68.klass;
        sendFramePar.fields._TargetPlayers_k__BackingField = pSStack_80;
        sendFramePar.fields._0_8_ = local_88;
        sendFramePar.fields._InterestGroup_k__BackingField = (undefined1)local_78;
        sendFramePar.fields._Reliable_k__BackingField = (bool)local_78._1_1_;
        sendFramePar.fields._Encrypt_k__BackingField = (bool)local_78._2_1_;
        sendFramePar.fields._19_5_ = local_78._3_5_;
        Photon_Voice_LocalVoice__sendFrameEvent(__this,data,(uint8_t)local_34,sendFramePar,pMVar15);
        if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
        }
        if ((uint)array->max_length <= offset) goto label_05809e74;
        array->m_Items[(int)offset] = local_95;
        local_9c = (__this->fields)._FramesSentFragments_k__BackingField;
        (__this->fields)._FramesSentFragments_k__BackingField = local_9c + 1;
        if (1 < local_9e) {
          uVar18 = 1;
          do {
            bVar17 = (uVar18 != local_9e - 1) << 5 | (byte)local_94;
            count = iVar9;
            if (uVar18 == local_9e - 1) {
              if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
              }
              count = (int32_t)((long)((ulong)(uint)((int)local_90 >> 0x1f) << 0x20 | local_90 & 0xffffffff) %
                               (long)iVar9);
            }
            if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
            }
            local_68.klass = (System_Enum_c *)0x0;
            local_68.monitor = (System_Int32_array *)0x0;
            pMVar15 = MethodInfo_System_ArraySegment_byte_ctor_7186958;
            System_ArraySegment_byte____ctor_4cbd150
                      ((System_ArraySegment_byte__o *)&local_68,local_40,offset,count,
                       (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
            data_00.fields._8_8_ = local_68.monitor;
            data_00.fields._array = (System_Byte_array *)local_68.klass;
            sendFramePar_00.fields._TargetPlayers_k__BackingField = pSStack_80;
            sendFramePar_00.fields._0_8_ = local_88;
            sendFramePar_00.fields._InterestGroup_k__BackingField = (undefined1)local_78;
            sendFramePar_00.fields._Reliable_k__BackingField = (bool)local_78._1_1_;
            sendFramePar_00.fields._Encrypt_k__BackingField = (bool)local_78._2_1_;
            sendFramePar_00.fields._19_5_ = local_78._3_5_;
            Photon_Voice_LocalVoice__sendFrameEvent(__this,data_00,bVar17 | 0x10,sendFramePar_00,pMVar15);
            local_9c = (__this->fields)._FramesSentFragments_k__BackingField;
            (__this->fields)._FramesSentFragments_k__BackingField = local_9c + 1;
            uVar18 = uVar18 + 1;
            offset = offset + iVar9;
          } while (uVar18 < local_9e);
        }
      }
      pPVar5 = (__this->fields).voiceClient;
      if (pPVar5 == (Photon_Voice_VoiceClient_o *)0x0) goto label_05809e40;
      pIVar6 = (Il2CppObject *)(pPVar5->fields).logger;
      pMVar15 = (MethodInfo *)0xf;
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xf);
      bVar17 = (byte)local_94;
      if (Il2CppMethodInitialized_07544e69 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&"[PV] ");
        Il2CppMethodInitialized_07544e69 = '\x01';
      }
      pSVar11 = Photon_Voice_LocalVoice__get_Name(__this,pMVar15);
      pSVar11 = System_String__Concat_52f0320("[PV] ",pSVar11,(MethodInfo *)0x0);
      if (values == (System_String_array *)0x0) goto label_05809e40;
      if ((int)values->max_length == 0) {
label_05809e74:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[0] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items);
      if ((values->max_length & 0xfffffffe) == 0) goto label_05809e74;
      values->m_Items[1] = " ev#";
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      __this_00 = &(__this->fields).evNumber;
      pSVar11 = System_Byte__ToString(__this_00,(MethodInfo *)0x0);
      if ((uint)values->max_length < 3) goto label_05809e74;
      values->m_Items[2] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      if ((values->max_length & 0xfffffffc) == 0) goto label_05809e74;
      values->m_Items[3] = " fr#";
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      local_9c = (__this->fields)._FramesSent_k__BackingField;
      pSVar11 = System_Int32__ToString(&local_9c,(MethodInfo *)0x0);
      if ((uint)values->max_length < 5) goto label_05809e74;
      values->m_Items[4] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      if ((uint)values->max_length < 6) goto label_05809e74;
      values->m_Items[5] = " c#";
      Il2CppCodeGenWriteBarrier(values->m_Items + 5);
      pSVar11 = System_Byte__ToString(&local_9e,(MethodInfo *)0x0);
      if ((uint)values->max_length < 7) goto label_05809e74;
      values->m_Items[6] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 6);
      if ((values->max_length & 0xfffffff8) == 0) goto label_05809e74;
      values->m_Items[7] = " Fragmented sent from events ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 7);
      local_9d = *__this_00 - local_9e;
      pSVar11 = System_Byte__ToString(&local_9d,(MethodInfo *)0x0);
      if ((uint)values->max_length < 9) goto label_05809e74;
      values->m_Items[8] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 8);
      if ((uint)values->max_length < 10) goto label_05809e74;
      values->m_Items[9] = "-";
      Il2CppCodeGenWriteBarrier(values->m_Items + 9);
      pSVar11 = System_Byte__ToString(__this_00,(MethodInfo *)0x0);
      if ((uint)values->max_length < 0xb) goto label_05809e74;
      values->m_Items[10] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 10);
      if ((uint)values->max_length < 0xc) goto label_05809e74;
      values->m_Items[0xb] = ", size: ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 0xb);
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      local_9c = (int32_t)local_90;
      pSVar11 = System_Int32__ToString(&local_9c,(MethodInfo *)0x0);
      if ((uint)values->max_length < 0xd) goto label_05809e74;
      values->m_Items[0xc] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 0xc);
      if ((uint)values->max_length < 0xe) goto label_05809e74;
      values->m_Items[0xd] = ", flags: ";
      Il2CppCodeGenWriteBarrier(values->m_Items + 0xd);
      local_68.klass = (System_Enum_c *)TypeInfo_Photon_Voice_FrameFlags;
      local_68.monitor = (System_Int32_array *)0xffffffffffffffff;
      local_58 = CONCAT71(local_58._1_7_,bVar17);
      pSVar11 = System_Enum__ToString(&local_68,(MethodInfo *)0x0);
      if ((uint)values->max_length < 0xf) goto label_05809e74;
      values->m_Items[0xe] = pSVar11;
      Il2CppCodeGenWriteBarrier(values->m_Items + 0xe);
      pSVar11 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      pMVar15 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar12 = *(Il2CppClass **)((long)(pMVar15->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05809e00;
label_05809cbe:
        if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05809ccb;
label_05809e15:
        il2cpp_codegen_runtime_class_init(pIVar12);
        pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
        bVar4 = (pIVar12->_2).bitflags1;
      }
      else {
        pIVar12 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05809cbe;
label_05809e00:
        pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
        if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05809e15;
label_05809ccb:
        pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
        bVar4 = (pIVar12->_2).bitflags1;
      }
      if ((bVar4 & 1) == 0) {
        pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      }
      if (pIVar6 == (Il2CppObject *)0x0) {
label_05809e40:
        ThrowNullReferenceException();
      }
      uVar8 = *(undefined8 *)pIVar12->static_fields;
      pIVar12 = pIVar6->klass;
      uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar14 != 0) {
        pIVar7 = (pIVar12->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar16) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar10 = pIVar12->vtable + (*(int *)((long)&pIVar7->offset + lVar16) + 3);
            goto label_05809e5c;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar14 * 0x10 != lVar16);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar6,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05809e5c:
      (*pVVar10->methodPtr)(pIVar6,pSVar11,uVar8,pVVar10->method);
      piVar1 = &(__this->fields)._FramesSentFragmented_k__BackingField;
      *piVar1 = *piVar1 + 1;
      goto label_05809d84;
    }
  }
label_05809d5b:
  sendFramePar_01.fields._TargetPlayers_k__BackingField = pSStack_80;
  sendFramePar_01.fields._0_8_ = local_88;
  sendFramePar_01.fields._InterestGroup_k__BackingField = (undefined1)local_78;
  sendFramePar_01.fields._Reliable_k__BackingField = (bool)local_78._1_1_;
  sendFramePar_01.fields._Encrypt_k__BackingField = (bool)local_78._2_1_;
  sendFramePar_01.fields._19_5_ = local_78._3_5_;
  data_01.fields._offset = (undefined4)local_48;
  data_01.fields._count = local_48._4_4_;
  data_01.fields._array = local_40;
  Photon_Voice_LocalVoice__sendFrameEvent(__this,data_01,bVar17,sendFramePar_01,pMVar15);
label_05809d84:
  local_9c = (__this->fields)._FramesSent_k__BackingField;
  (__this->fields)._FramesSent_k__BackingField = local_9c + 1;
  iVar13 = (__this->fields)._FramesSentBytes_k__BackingField;
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
  }
  (__this->fields)._FramesSentBytes_k__BackingField = iVar13 + (int)local_90;
  if ((0 < (int)local_90) && ((bVar17 & 1) == 0)) {
    iVar9 = System_Environment__get_TickCount((MethodInfo *)0x0);
    (__this->fields).lastTransmitTime = iVar9;
  }
  return;
}


// Photon.Voice.LocalVoice$$resetFEC
// il2cpp: void Photon_Voice_LocalVoice__resetFEC (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x580a620

void Photon_Voice_LocalVoice__resetFEC(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  System_Array__Clear((System_Array_o *)(__this->fields).fecBuffer,0,(__this->fields).fecMaxSize + 5,
                      (MethodInfo *)0x0);
  (__this->fields).fecFlags = 0;
  (__this->fields).fecFrameNumber = 0;
  (__this->fields).fecTotSize = 0;
  (__this->fields).fecMaxSize = 0;
  (__this->fields).fecCnt = 0;
  return;
}


// Photon.Voice.LocalVoice$$sendFrameEvent
// il2cpp: void Photon_Voice_LocalVoice__sendFrameEvent (Photon_Voice_LocalVoice_o* __this, System_ArraySegment_byte__o data, uint8_t flags, Photon_Voice_SendFrameParams_o sendFramePar, const MethodInfo* method);
// 0x5809ec0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x580a10b: test rdx, rdx
// asm:   0x580a10e: mov qword ptr [rsp + 0x38], r8
// asm:   0x580a113: mov qword ptr [rsp + 0x68], r12
// asm:   0x580a118: je 0x580a291
// asm:   0x580a143: nop word ptr cs:[rax + rax]
// asm:   0x580a1f1: jmp 0x580a150
// asm:   0x580a50c: nop dword ptr [rax]

void Photon_Voice_LocalVoice__sendFrameEvent
               (Photon_Voice_LocalVoice_o *__this,System_ArraySegment_byte__o data,uint8_t flags,
               Photon_Voice_SendFrameParams_o sendFramePar,MethodInfo *method)

{
  uint8_t *puVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  int iVar4;
  uint32_t uVar5;
  Photon_Voice_VoiceClient_o *pPVar6;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  Photon_Voice_SpacingProfile_o *__this_00;
  System_Collections_Generic_Dictionary_byte__int__o *__this_01;
  System_Byte_array *pSVar10;
  Photon_Voice_SendFrameParams_o par;
  System_ArraySegment_byte__o data_00;
  byte bVar11;
  int32_t iVar12;
  VirtualInvokeData *pVVar13;
  System_Byte_array *pSVar14;
  uint uVar15;
  MethodInfo *method_00;
  ulong uVar16;
  ulong uVar17;
  System_Byte_array *pSVar18;
  long lVar19;
  System_Byte_array **ppSVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  int32_t iVar24;
  System_ArraySegment_byte__o local_68;
  ulong local_50;
  Photon_Voice_SendFrameParams_Fields local_48;
  
  uVar16 = data.fields._8_8_;
  pSVar18 = data.fields._array;
  if (Il2CppMethodInitialized_07544e72 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Offset);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_int_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IVoiceTransport);
    Il2CppMethodInitialized_07544e72 = '\x01';
  }
  pPVar6 = (__this->fields).voiceClient;
  if ((pPVar6 == (Photon_Voice_VoiceClient_o *)0x0) ||
     (pIVar7 = (Il2CppObject *)(pPVar6->fields).transport, pIVar7 == (Il2CppObject *)0x0)) goto label_0580a60c;
  iVar4 = (__this->fields)._FEC_k__BackingField;
  uVar2 = (__this->fields).evNumber;
  uVar3 = (__this->fields).id;
  iVar12 = (__this->fields).channelId;
  iVar24 = (__this->fields)._FramesSent_k__BackingField;
  pIVar8 = pIVar7->klass;
  uVar22 = (ulong)(pIVar8->_2).interface_offsets_count;
  if (uVar22 != 0) {
    pIVar9 = (pIVar8->_1).interfaceOffsets;
    lVar19 = 0;
    do {
      if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar9->interfaceType + lVar19) ==
          TypeInfo_Photon_Voice_IVoiceTransport) {
        pVVar13 = pIVar8->vtable + (*(int *)((long)&pIVar9->offset + lVar19) + 3);
        goto label_0580a010;
      }
      lVar19 = lVar19 + 0x10;
    } while (uVar22 * 0x10 != lVar19);
  }
  pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                      (pIVar7,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,3);
label_0580a010:
  method_00 = (MethodInfo *)(ulong)flags;
  (*pVVar13->methodPtr)(pIVar7,data,flags,uVar2,(uint8_t)iVar24,uVar3,iVar12,sendFramePar,pVVar13->method);
  __this_00 = (__this->fields).sendSpacingProfile;
  if (__this_00 == (Photon_Voice_SpacingProfile_o *)0x0) goto label_0580a60c;
  Photon_Voice_SpacingProfile__Update(__this_00,false,false,method_00);
  if ((__this->fields).debugEchoMode != false) {
    __this_01 = (__this->fields).eventTimestamps;
    uVar2 = (__this->fields).evNumber;
    iVar12 = System_Environment__get_TickCount((MethodInfo *)0x0);
    if (__this_01 == (System_Collections_Generic_Dictionary_byte__int__o *)0x0) goto label_0580a60c;
    System_Collections_Generic_Dictionary_byte__int___set_Item
              (__this_01,uVar2,iVar12,
               (MethodInfo_49C46E0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_int_set_Item);
  }
  puVar1 = &(__this->fields).evNumber;
  *puVar1 = *puVar1 + 1;
  if (iVar4 < 1) {
    return;
  }
  pSVar10 = (__this->fields).fecBuffer;
  if (pSVar10 == (System_Byte_array *)0x0) goto label_0580a60c;
  uVar22 = uVar16 >> 0x20;
  iVar21 = data.fields._count;
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    if ((int)pSVar10->max_length < iVar21 + 5) goto label_0580a21d;
  }
  else if ((int)pSVar10->max_length < iVar21 + 5) {
label_0580a21d:
    ppSVar20 = &(__this->fields).fecBuffer;
    pSVar10 = *ppSVar20;
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
    pSVar14 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,iVar21 + 5);
    (__this->fields).fecBuffer = pSVar14;
    Il2CppCodeGenWriteBarrier(ppSVar20);
    System_Array__Copy_54e45a0
              ((System_Array_o *)pSVar10,(System_Array_o *)(__this->fields).fecBuffer,
               (__this->fields).fecMaxSize,(MethodInfo *)0x0);
  }
  local_50 = uVar22;
  if (pSVar18 != (System_Byte_array *)0x0) {
    uVar17 = 0;
    uVar23 = 0;
    if (0 < iVar21) {
      uVar23 = uVar22;
    }
    lVar19 = uVar16 << 0x20;
    uVar5 = (((Il2CppClass *)TypeInfo_System_ArraySegment_byte)->_2).cctor_finished_or_no_cctor;
    while( true ) {
      if (uVar5 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      if (uVar23 == uVar17) goto label_0580a2b7;
      pSVar10 = (__this->fields).fecBuffer;
      if (pSVar10 == (System_Byte_array *)0x0) goto label_0580a60c;
      if ((uint)pSVar10->max_length <= uVar17) break;
      bVar11 = pSVar10->m_Items[uVar17];
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
      if ((ulong)(uint)pSVar18->max_length <= (uVar16 & 0xffffffff) + uVar17) break;
      pSVar10->m_Items[uVar17] = bVar11 ^ pSVar18->m_Items[lVar19 >> 0x20];
      uVar17 = uVar17 + 1;
      lVar19 = lVar19 + 0x100000000;
      uVar5 = (TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor;
    }
    goto label_0580a5f6;
  }
  if ((((Il2CppClass *)TypeInfo_System_ArraySegment_byte)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
  }
  if (0 < iVar21) {
    pSVar18 = (__this->fields).fecBuffer;
    if (pSVar18 != (System_Byte_array *)0x0) {
      if ((int)pSVar18->max_length == 0) goto label_0580a5f6;
      if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
      }
    }
    goto label_0580a60c;
  }
label_0580a2b7:
  ppSVar20 = &(__this->fields).fecBuffer;
  iVar21 = (__this->fields).fecMaxSize;
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    iVar12 = (int32_t)local_50;
    iVar24 = iVar12;
    if (iVar12 <= iVar21) goto label_0580a318;
label_0580a2d8:
    iVar24 = iVar12;
    if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
    }
  }
  else {
    iVar12 = (int32_t)local_50;
    iVar24 = iVar12;
    if (iVar21 < iVar12) goto label_0580a2d8;
label_0580a318:
    iVar12 = (__this->fields).fecMaxSize;
  }
  (__this->fields).fecMaxSize = iVar12;
  puVar1 = &(__this->fields).fecFlags;
  *puVar1 = *puVar1 ^ flags;
  puVar1 = &(__this->fields).fecFrameNumber;
  *puVar1 = *puVar1 ^ (byte)(__this->fields)._FramesSent_k__BackingField;
  iVar21 = (__this->fields).fecTotSize;
  if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
  }
  (__this->fields).fecTotSize = iVar21 + iVar24;
  bVar11 = (__this->fields).fecCnt + 1;
  (__this->fields).fecCnt = bVar11;
  if ((int)(uint)bVar11 < iVar4) {
    return;
  }
  pSVar18 = (__this->fields).fecBuffer;
  if (pSVar18 != (System_Byte_array *)0x0) {
    uVar15 = (__this->fields).fecMaxSize;
    if ((uint)pSVar18->max_length <= uVar15) {
label_0580a5f6:
      ThrowIndexOutOfRangeException();
    }
    pSVar18->m_Items[(int)uVar15] = (__this->fields).fecFrameNumber;
    pSVar18 = (__this->fields).fecBuffer;
    if (pSVar18 != (System_Byte_array *)0x0) {
      uVar15 = (__this->fields).fecMaxSize + 1;
      if ((uint)pSVar18->max_length <= uVar15) goto label_0580a5f6;
      pSVar18->m_Items[(int)uVar15] = (__this->fields).fecFlags;
      pSVar18 = *ppSVar20;
      if (pSVar18 != (System_Byte_array *)0x0) {
        uVar15 = (__this->fields).fecMaxSize + 2;
        if ((uint)pSVar18->max_length <= uVar15) goto label_0580a5f6;
        pSVar18->m_Items[(int)uVar15] = (uint8_t)(__this->fields).fecTotSize;
        pSVar18 = *ppSVar20;
        if (pSVar18 != (System_Byte_array *)0x0) {
          uVar15 = (__this->fields).fecMaxSize + 3;
          if ((uint)pSVar18->max_length <= uVar15) goto label_0580a5f6;
          pSVar18->m_Items[(int)uVar15] = *(uint8_t *)((long)&(__this->fields).fecTotSize + 1);
          pSVar18 = *ppSVar20;
          if (pSVar18 != (System_Byte_array *)0x0) {
            uVar15 = (__this->fields).fecMaxSize + 4;
            if ((uint)pSVar18->max_length <= uVar15) goto label_0580a5f6;
            pSVar18->m_Items[(int)uVar15] = (__this->fields).evNumber - (__this->fields).fecCnt;
            pPVar6 = (__this->fields).voiceClient;
            if (pPVar6 != (Photon_Voice_VoiceClient_o *)0x0) {
              pIVar7 = (Il2CppObject *)(pPVar6->fields).transport;
              local_68.fields._array = (System_Byte_array *)0x0;
              local_68.fields._offset = 0;
              local_68.fields._count = 0;
              System_ArraySegment_byte____ctor_4cbd150
                        (&local_68,(__this->fields).fecBuffer,0,(__this->fields).fecMaxSize + 5,
                         (MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
              if (pIVar7 != (Il2CppObject *)0x0) {
                uVar2 = (__this->fields).evNumber;
                uVar3 = (__this->fields).id;
                iVar12 = (__this->fields).channelId;
                data_00.fields._offset = local_68.fields._offset;
                data_00.fields._count = local_68.fields._count;
                data_00.fields._array = local_68.fields._array;
                local_48._InterestGroup_k__BackingField = sendFramePar.fields._InterestGroup_k__BackingField;
                local_48._Reliable_k__BackingField = sendFramePar.fields._Reliable_k__BackingField;
                local_48._Encrypt_k__BackingField = sendFramePar.fields._Encrypt_k__BackingField;
                local_48._19_5_ = sendFramePar.fields._19_5_;
                local_48._TargetMe_k__BackingField = sendFramePar.fields._TargetMe_k__BackingField;
                local_48._1_7_ = sendFramePar.fields._1_7_;
                local_48._TargetPlayers_k__BackingField = sendFramePar.fields._TargetPlayers_k__BackingField;
                pIVar8 = pIVar7->klass;
                uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
                if (uVar16 != 0) {
                  pIVar9 = (pIVar8->_1).interfaceOffsets;
                  lVar19 = 0;
                  do {
                    if (*(Photon_Voice_IVoiceTransport_c **)((long)&pIVar9->interfaceType + lVar19) ==
                        TypeInfo_Photon_Voice_IVoiceTransport) {
                      pVVar13 = pIVar8->vtable + (*(int *)((long)&pIVar9->offset + lVar19) + 3);
                      goto label_0580a561;
                    }
                    lVar19 = lVar19 + 0x10;
                  } while (uVar16 * 0x10 != lVar19);
                }
                pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                                    (pIVar7,(Il2CppClass *)TypeInfo_Photon_Voice_IVoiceTransport,3);
label_0580a561:
                par.fields._TargetPlayers_k__BackingField = local_48._TargetPlayers_k__BackingField;
                par.fields._TargetMe_k__BackingField = local_48._TargetMe_k__BackingField;
                par.fields._1_7_ = local_48._1_7_;
                par.fields._InterestGroup_k__BackingField = local_48._InterestGroup_k__BackingField;
                par.fields._Reliable_k__BackingField = local_48._Reliable_k__BackingField;
                par.fields._Encrypt_k__BackingField = local_48._Encrypt_k__BackingField;
                par.fields._19_5_ = local_48._19_5_;
                (*pVVar13->methodPtr)(pIVar7,data_00,0x40,uVar2,uVar2,uVar3,iVar12,par,pVVar13->method);
                System_Array__Clear((System_Array_o *)(__this->fields).fecBuffer,0,
                                    (__this->fields).fecMaxSize + 5,(MethodInfo *)0x0);
                (__this->fields).fecFlags = 0;
                (__this->fields).fecFrameNumber = 0;
                (__this->fields).fecCnt = 0;
                (__this->fields).fecTotSize = 0;
                (__this->fields).fecMaxSize = 0;
                return;
              }
            }
          }
        }
      }
    }
  }
label_0580a60c:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoice$$RemoveSelf
// il2cpp: void Photon_Voice_LocalVoice__RemoveSelf (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x580a660

void Photon_Voice_LocalVoice__RemoveSelf(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  Photon_Voice_VoiceClient_o *__this_00;
  MethodInfo *in_RDX;
  
  __this_00 = (__this->fields).voiceClient;
  if (__this_00 == (Photon_Voice_VoiceClient_o *)0x0) {
    return;
  }
  Photon_Voice_VoiceClient__RemoveLocalVoice(__this_00,__this,in_RDX);
  return;
}


// Photon.Voice.LocalVoice$$Dispose
// il2cpp: void Photon_Voice_LocalVoice__Dispose (Photon_Voice_LocalVoice_o* __this, const MethodInfo* method);
// 0x580a9a0

void Photon_Voice_LocalVoice__Dispose(Photon_Voice_LocalVoice_o *__this,MethodInfo *method)

{
  char cVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544e73 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_07544e73 = '\x01';
    cVar1 = (__this->fields).disposed;
    il2cpp_runtime_helper_03146c90();
  }
  else {
    cVar1 = (__this->fields).disposed;
    il2cpp_runtime_helper_03146c90();
  }
  if (cVar1 != '\0') {
    return;
  }
  obj = (Il2CppObject *)(__this->fields).encoder;
  if (obj != (Il2CppObject *)0x0) {
    pIVar2 = obj->klass;
    uVar5 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar3->interfaceType + lVar6) ==
            (Il2CppClass *)TypeInfo_System_IDisposable) {
          pVVar4 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar6);
          goto label_0580aa4d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(obj,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0580aa4d:
    (*pVVar4->methodPtr)(obj,pVVar4->method);
  }
  il2cpp_runtime_helper_03146c90();
  (__this->fields).disposed = true;
  return;
}


