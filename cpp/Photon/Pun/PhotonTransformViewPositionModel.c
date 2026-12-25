// Type: Photon.Pun.PhotonTransformViewPositionModel
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformViewPositionModel.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// --------------------------------

// Photon.Pun.PhotonTransformViewPositionModel$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformViewPositionModel___ctor (Photon_Pun_PhotonTransformViewPositionModel_o* __this, const MethodInfo* method);
// 0x57ff680

void Photon_Pun_PhotonTransformViewPositionModel___ctor
               (Photon_Pun_PhotonTransformViewPositionModel_o *__this,MethodInfo *method)

{
  (__this->fields).TeleportEnabled = true;
  (__this->fields).TeleportIfDistanceGreaterThan = 3.0;
  (__this->fields).InterpolateOption = 2;
  (__this->fields).InterpolateMoveTowardsSpeed = 1.0;
  (__this->fields).InterpolateLerpSpeed = 1.0;
  (__this->fields).ExtrapolateSpeed = 1.0;
  (__this->fields).ExtrapolateIncludingRoundTripTime = true;
  (__this->fields).ExtrapolateNumberOfStoredPositions = 1;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


