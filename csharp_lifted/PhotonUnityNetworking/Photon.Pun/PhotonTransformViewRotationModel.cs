// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewRotationModel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewRotationModel.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Pun;

[Serializable]
[Token(Token = "0x2000039")]
public class PhotonTransformViewRotationModel
{
	[Token(Token = "0x200003A")]
	public enum InterpolateOptions
	{
		[Token(Token = "0x400013E")]
		Disabled,
		[Token(Token = "0x400013F")]
		RotateTowards,
		[Token(Token = "0x4000140")]
		Lerp
	}

	[Token(Token = "0x4000139")]
	[FieldOffset(Offset = "0x10")]
	public bool SynchronizeEnabled;

	[Token(Token = "0x400013A")]
	[FieldOffset(Offset = "0x14")]
	public InterpolateOptions InterpolateOption;

	[Token(Token = "0x400013B")]
	[FieldOffset(Offset = "0x18")]
	public float InterpolateRotateTowardsSpeed;

	[Token(Token = "0x400013C")]
	[FieldOffset(Offset = "0x1C")]
	public float InterpolateLerpSpeed;

	[Token(Token = "0x60001D2")]
	[Address(RVA = "0x56FF6C0", Offset = "0x56FE6C0", VA = "0x56FF6C0")]
	public PhotonTransformViewRotationModel()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewRotationModel.c (Photon.Pun.PhotonTransformViewRotationModel$$.ctor): clean
		this.InterpolateOption = 1;
		this.InterpolateRotateTowardsSpeed = 180.0;
		this.InterpolateLerpSpeed = 5.0;
		base();
		return;
	}
}
