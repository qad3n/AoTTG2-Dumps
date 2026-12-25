// Type: Photon.Voice.FrameOut
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/FrameOut.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// --------------------------------

// Photon.Voice.FrameOut<short>$$.ctor
// il2cpp: void Photon_Voice_FrameOut_short____ctor (Photon_Voice_FrameOut_short__o* __this, System_Int16_array* buf, bool endOfStream, const MethodInfo_4F049D0* method);
// 0x50049d0

void Photon_Voice_FrameOut_short____ctor
               (Photon_Voice_FrameOut_short__o *__this,System_Int16_array *buf,bool endOfStream,
               MethodInfo_4F049D0 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._Buf_k__BackingField = buf;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  (__this->fields)._EndOfStream_k__BackingField = endOfStream;
  return;
}


// Photon.Voice.FrameOut<float>$$.ctor
// il2cpp: void Photon_Voice_FrameOut_float____ctor (Photon_Voice_FrameOut_float__o* __this, System_Single_array* buf, bool endOfStream, const MethodInfo_4F04A70* method);
// 0x5004a70

void Photon_Voice_FrameOut_float____ctor
               (Photon_Voice_FrameOut_float__o *__this,System_Single_array *buf,bool endOfStream,
               MethodInfo_4F04A70 *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._Buf_k__BackingField = buf;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  (__this->fields)._EndOfStream_k__BackingField = endOfStream;
  return;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_FrameOut___Il2CppFullySharedGenericType____ctor (Photon_Voice_FrameOut_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, bool endOfStream, const MethodInfo_4F04B10* method);
// 0x5004b10

void Photon_Voice_FrameOut___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_FrameOut_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,bool endOfStream,
               MethodInfo_4F04B10 *method)

{
  undefined7 in_register_00000011;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (*method->klass->rgctx_data->_1_Photon_Voice_FrameOut_T__Set->methodPointer)
            (__this,buf,CONCAT71(in_register_00000011,endOfStream) & 0xffffffff);
  return;
}


// Photon.Voice.FrameOut<short>$$Set
// il2cpp: Photon_Voice_FrameOut_T__o* Photon_Voice_FrameOut_short___Set (Photon_Voice_FrameOut_short__o* __this, System_Int16_array* buf, bool endOfStream, const MethodInfo_4F04A00* method);
// 0x5004a00

Photon_Voice_FrameOut_T__o *
Photon_Voice_FrameOut_short___Set
          (Photon_Voice_FrameOut_short__o *__this,System_Int16_array *buf,bool endOfStream,
          MethodInfo_4F04A00 *method)

{
  (__this->fields)._Buf_k__BackingField = buf;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  (__this->fields)._EndOfStream_k__BackingField = endOfStream;
  return (Photon_Voice_FrameOut_T__o *)__this;
}


// Photon.Voice.FrameOut<float>$$Set
// il2cpp: Photon_Voice_FrameOut_T__o* Photon_Voice_FrameOut_float___Set (Photon_Voice_FrameOut_float__o* __this, System_Single_array* buf, bool endOfStream, const MethodInfo_4F04AA0* method);
// 0x5004aa0

Photon_Voice_FrameOut_T__o *
Photon_Voice_FrameOut_float___Set
          (Photon_Voice_FrameOut_float__o *__this,System_Single_array *buf,bool endOfStream,
          MethodInfo_4F04AA0 *method)

{
  (__this->fields)._Buf_k__BackingField = buf;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  (__this->fields)._EndOfStream_k__BackingField = endOfStream;
  return (Photon_Voice_FrameOut_T__o *)__this;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$Set
// il2cpp: Photon_Voice_FrameOut_T__o* Photon_Voice_FrameOut___Il2CppFullySharedGenericType___Set (Photon_Voice_FrameOut_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, bool endOfStream, const MethodInfo_4F04B60* method);
// 0x5004b60

Photon_Voice_FrameOut_T__o *
Photon_Voice_FrameOut___Il2CppFullySharedGenericType___Set
          (Photon_Voice_FrameOut_T__o *__this,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,
          bool endOfStream,MethodInfo_4F04B60 *method)

{
  undefined7 in_register_00000011;
  
  (*method->klass->rgctx_data->_3_Photon_Voice_FrameOut_T__set_Buf->methodPointer)();
  (*method->klass->rgctx_data->_4_Photon_Voice_FrameOut_T__set_EndOfStream->methodPointer)
            (__this,CONCAT71(in_register_00000011,endOfStream) & 0xffffffff);
  return __this;
}


// Photon.Voice.FrameOut<short>$$get_Buf
// il2cpp: System_Int16_array* Photon_Voice_FrameOut_short___get_Buf (Photon_Voice_FrameOut_short__o* __this, const MethodInfo_4F04A30* method);
// 0x5004a30

System_Int16_array *
Photon_Voice_FrameOut_short___get_Buf(Photon_Voice_FrameOut_short__o *__this,MethodInfo_4F04A30 *method)

{
  return (__this->fields)._Buf_k__BackingField;
}


// Photon.Voice.FrameOut<float>$$get_Buf
// il2cpp: System_Single_array* Photon_Voice_FrameOut_float___get_Buf (Photon_Voice_FrameOut_float__o* __this, const MethodInfo_4F04AD0* method);
// 0x5004ad0

System_Single_array *
Photon_Voice_FrameOut_float___get_Buf(Photon_Voice_FrameOut_float__o *__this,MethodInfo_4F04AD0 *method)

{
  return (__this->fields)._Buf_k__BackingField;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$get_Buf
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_FrameOut___Il2CppFullySharedGenericType___get_Buf (Photon_Voice_FrameOut_T__o* __this, const MethodInfo_4F04BA0* method);
// 0x5004ba0

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_FrameOut___Il2CppFullySharedGenericType___get_Buf
          (Photon_Voice_FrameOut_T__o *__this,MethodInfo_4F04BA0 *method)

{
  return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(__this->fields)._Buf_k__BackingField;
}


// Photon.Voice.FrameOut<short>$$set_Buf
// il2cpp: void Photon_Voice_FrameOut_short___set_Buf (Photon_Voice_FrameOut_short__o* __this, System_Int16_array* value, const MethodInfo_4F04A40* method);
// 0x5004a40

void Photon_Voice_FrameOut_short___set_Buf
               (Photon_Voice_FrameOut_short__o *__this,System_Int16_array *value,MethodInfo_4F04A40 *method)

{
  (__this->fields)._Buf_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  return;
}


// Photon.Voice.FrameOut<float>$$set_Buf
// il2cpp: void Photon_Voice_FrameOut_float___set_Buf (Photon_Voice_FrameOut_float__o* __this, System_Single_array* value, const MethodInfo_4F04AE0* method);
// 0x5004ae0

void Photon_Voice_FrameOut_float___set_Buf
               (Photon_Voice_FrameOut_float__o *__this,System_Single_array *value,MethodInfo_4F04AE0 *method)

{
  (__this->fields)._Buf_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  return;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$set_Buf
// il2cpp: void Photon_Voice_FrameOut___Il2CppFullySharedGenericType___set_Buf (Photon_Voice_FrameOut_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* value, const MethodInfo_4F04BB0* method);
// 0x5004bb0

void Photon_Voice_FrameOut___Il2CppFullySharedGenericType___set_Buf
               (Photon_Voice_FrameOut_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *value,MethodInfo_4F04BB0 *method)

{
  (__this->fields)._Buf_k__BackingField = (System_Object_array *)value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Buf_k__BackingField);
  return;
}


// Photon.Voice.FrameOut<short>$$get_EndOfStream
// il2cpp: bool Photon_Voice_FrameOut_short___get_EndOfStream (Photon_Voice_FrameOut_short__o* __this, const MethodInfo_4F04A50* method);
// 0x5004a50

bool Photon_Voice_FrameOut_short___get_EndOfStream
               (Photon_Voice_FrameOut_short__o *__this,MethodInfo_4F04A50 *method)

{
  return (__this->fields)._EndOfStream_k__BackingField;
}


// Photon.Voice.FrameOut<float>$$get_EndOfStream
// il2cpp: bool Photon_Voice_FrameOut_float___get_EndOfStream (Photon_Voice_FrameOut_float__o* __this, const MethodInfo_4F04AF0* method);
// 0x5004af0

bool Photon_Voice_FrameOut_float___get_EndOfStream
               (Photon_Voice_FrameOut_float__o *__this,MethodInfo_4F04AF0 *method)

{
  return (__this->fields)._EndOfStream_k__BackingField;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$get_EndOfStream
// il2cpp: bool Photon_Voice_FrameOut___Il2CppFullySharedGenericType___get_EndOfStream (Photon_Voice_FrameOut_T__o* __this, const MethodInfo_4F04BC0* method);
// 0x5004bc0

bool Photon_Voice_FrameOut___Il2CppFullySharedGenericType___get_EndOfStream
               (Photon_Voice_FrameOut_T__o *__this,MethodInfo_4F04BC0 *method)

{
  return (__this->fields)._EndOfStream_k__BackingField;
}


// Photon.Voice.FrameOut<short>$$set_EndOfStream
// il2cpp: void Photon_Voice_FrameOut_short___set_EndOfStream (Photon_Voice_FrameOut_short__o* __this, bool value, const MethodInfo_4F04A60* method);
// 0x5004a60

void Photon_Voice_FrameOut_short___set_EndOfStream
               (Photon_Voice_FrameOut_short__o *__this,bool value,MethodInfo_4F04A60 *method)

{
  (__this->fields)._EndOfStream_k__BackingField = value;
  return;
}


// Photon.Voice.FrameOut<float>$$set_EndOfStream
// il2cpp: void Photon_Voice_FrameOut_float___set_EndOfStream (Photon_Voice_FrameOut_float__o* __this, bool value, const MethodInfo_4F04B00* method);
// 0x5004b00

void Photon_Voice_FrameOut_float___set_EndOfStream
               (Photon_Voice_FrameOut_float__o *__this,bool value,MethodInfo_4F04B00 *method)

{
  (__this->fields)._EndOfStream_k__BackingField = value;
  return;
}


// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$set_EndOfStream
// il2cpp: void Photon_Voice_FrameOut___Il2CppFullySharedGenericType___set_EndOfStream (Photon_Voice_FrameOut_T__o* __this, bool value, const MethodInfo_4F04BD0* method);
// 0x5004bd0

void Photon_Voice_FrameOut___Il2CppFullySharedGenericType___set_EndOfStream
               (Photon_Voice_FrameOut_T__o *__this,bool value,MethodInfo_4F04BD0 *method)

{
  (__this->fields)._EndOfStream_k__BackingField = value;
  return;
}


