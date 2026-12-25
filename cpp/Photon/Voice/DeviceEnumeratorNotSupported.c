// Type: Photon.Voice.DeviceEnumeratorNotSupported
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/DeviceEnumeratorNotSupported.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.DeviceEnumeratorNotSupported$$get_IsSupported
// il2cpp: bool Photon_Voice_DeviceEnumeratorNotSupported__get_IsSupported (Photon_Voice_DeviceEnumeratorNotSupported_o* __this, const MethodInfo* method);
// 0x5804da0

bool Photon_Voice_DeviceEnumeratorNotSupported__get_IsSupported
               (Photon_Voice_DeviceEnumeratorNotSupported_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.DeviceEnumeratorNotSupported$$.ctor
// il2cpp: void Photon_Voice_DeviceEnumeratorNotSupported___ctor (Photon_Voice_DeviceEnumeratorNotSupported_o* __this, Photon_Voice_ILogger_o* logger, System_String_o* message, const MethodInfo* method);
// 0x5804db0

void Photon_Voice_DeviceEnumeratorNotSupported___ctor
               (Photon_Voice_DeviceEnumeratorNotSupported_o *__this,Photon_Voice_ILogger_o *logger,
               System_String_o *message,MethodInfo *method)

{
  Photon_Voice_DeviceEnumeratorBase___ctor
            ((Photon_Voice_DeviceEnumeratorBase_o *)__this,logger,(MethodInfo *)message);
  (__this->fields).message = message;
  Il2CppCodeGenWriteBarrier(&(__this->fields).message);
  return;
}


// Photon.Voice.DeviceEnumeratorNotSupported$$Refresh
// il2cpp: void Photon_Voice_DeviceEnumeratorNotSupported__Refresh (Photon_Voice_DeviceEnumeratorNotSupported_o* __this, const MethodInfo* method);
// 0x5804de0

void Photon_Voice_DeviceEnumeratorNotSupported__Refresh
               (Photon_Voice_DeviceEnumeratorNotSupported_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *vtableDispatch;
  undefined8 in_RDX;
  
  pSVar1 = (__this->fields).onReady;
  if (pSVar1 == (System_Action_o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,(pSVar1->fields).method,in_RDX,vtableDispatch);
  return;
}


// Photon.Voice.DeviceEnumeratorNotSupported$$get_Error
// il2cpp: System_String_o* Photon_Voice_DeviceEnumeratorNotSupported__get_Error (Photon_Voice_DeviceEnumeratorNotSupported_o* __this, const MethodInfo* method);
// 0x5804e00

System_String_o *
Photon_Voice_DeviceEnumeratorNotSupported__get_Error
          (Photon_Voice_DeviceEnumeratorNotSupported_o *__this,MethodInfo *method)

{
  return (__this->fields).message;
}


// Photon.Voice.DeviceEnumeratorNotSupported$$Dispose
// il2cpp: void Photon_Voice_DeviceEnumeratorNotSupported__Dispose (Photon_Voice_DeviceEnumeratorNotSupported_o* __this, const MethodInfo* method);
// 0x5804e10

void Photon_Voice_DeviceEnumeratorNotSupported__Dispose
               (Photon_Voice_DeviceEnumeratorNotSupported_o *__this,MethodInfo *method)

{
  return;
}


