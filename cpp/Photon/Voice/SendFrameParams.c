// Type: Photon.Voice.SendFrameParams
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/SendFrameParams.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceClient.cs
// --------------------------------

// Photon.Voice.SendFrameParams$$get_TargetMe
// il2cpp: bool Photon_Voice_SendFrameParams__get_TargetMe (Photon_Voice_SendFrameParams_o __this, const MethodInfo* method);
// 0x5811880

bool Photon_Voice_SendFrameParams__get_TargetMe(Photon_Voice_SendFrameParams_o *__this,MethodInfo *method)

{
  return (__this->fields)._TargetMe_k__BackingField;
}


// Photon.Voice.SendFrameParams$$get_TargetPlayers
// il2cpp: System_Int32_array* Photon_Voice_SendFrameParams__get_TargetPlayers (Photon_Voice_SendFrameParams_o __this, const MethodInfo* method);
// 0x5811890

System_Int32_array *
Photon_Voice_SendFrameParams__get_TargetPlayers(Photon_Voice_SendFrameParams_o *__this,MethodInfo *method)

{
  return (__this->fields)._TargetPlayers_k__BackingField;
}


// Photon.Voice.SendFrameParams$$get_InterestGroup
// il2cpp: uint8_t Photon_Voice_SendFrameParams__get_InterestGroup (Photon_Voice_SendFrameParams_o __this, const MethodInfo* method);
// 0x58118a0

uint8_t Photon_Voice_SendFrameParams__get_InterestGroup
                  (Photon_Voice_SendFrameParams_o *__this,MethodInfo *method)

{
  return (__this->fields)._InterestGroup_k__BackingField;
}


// Photon.Voice.SendFrameParams$$get_Reliable
// il2cpp: bool Photon_Voice_SendFrameParams__get_Reliable (Photon_Voice_SendFrameParams_o __this, const MethodInfo* method);
// 0x58118b0

bool Photon_Voice_SendFrameParams__get_Reliable(Photon_Voice_SendFrameParams_o *__this,MethodInfo *method)

{
  return (__this->fields)._Reliable_k__BackingField;
}


// Photon.Voice.SendFrameParams$$get_Encrypt
// il2cpp: bool Photon_Voice_SendFrameParams__get_Encrypt (Photon_Voice_SendFrameParams_o __this, const MethodInfo* method);
// 0x58118c0

bool Photon_Voice_SendFrameParams__get_Encrypt(Photon_Voice_SendFrameParams_o *__this,MethodInfo *method)

{
  return (__this->fields)._Encrypt_k__BackingField;
}


// Photon.Voice.SendFrameParams$$.ctor
// il2cpp: void Photon_Voice_SendFrameParams___ctor (Photon_Voice_SendFrameParams_o __this, bool targetMe, System_Int32_array* targetPlayers, uint8_t interestGroup, bool reliable, bool encrypt, const MethodInfo* method);
// 0x5809e80

void Photon_Voice_SendFrameParams___ctor
               (Photon_Voice_SendFrameParams_o *__this,bool targetMe,System_Int32_array *targetPlayers,
               uint8_t interestGroup,bool reliable,bool encrypt,MethodInfo *method)

{
  (__this->fields)._TargetMe_k__BackingField = targetMe;
  (__this->fields)._TargetPlayers_k__BackingField = targetPlayers;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._TargetPlayers_k__BackingField);
  (__this->fields)._InterestGroup_k__BackingField = interestGroup;
  (__this->fields)._Reliable_k__BackingField = reliable;
  (__this->fields)._Encrypt_k__BackingField = encrypt;
  return;
}


