// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewScaleModel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewScaleModel.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Pun;

[Serializable]
[Token(Token = "0x200003C")]
public class PhotonTransformViewScaleModel
{
	[Token(Token = "0x200003D")]
	public enum InterpolateOptions
	{
		[Token(Token = "0x4000148")]
		Disabled,
		[Token(Token = "0x4000149")]
		MoveTowards,
		[Token(Token = "0x400014A")]
		Lerp
	}

	[Token(Token = "0x4000143")]
	[FieldOffset(Offset = "0x10")]
	public bool SynchronizeEnabled;

	[Token(Token = "0x4000144")]
	[FieldOffset(Offset = "0x14")]
	public InterpolateOptions InterpolateOption;

	[Token(Token = "0x4000145")]
	[FieldOffset(Offset = "0x18")]
	public float InterpolateMoveTowardsSpeed;

	[Token(Token = "0x4000146")]
	[FieldOffset(Offset = "0x1C")]
	public float InterpolateLerpSpeed;

	[Token(Token = "0x60001D7")]
	[Address(RVA = "0x56FF6E0", Offset = "0x56FE6E0", VA = "0x56FF6E0")]
	public PhotonTransformViewScaleModel()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewScaleModel.c (Photon.Pun.PhotonTransformViewScaleModel$$.ctor): clean
		this.InterpolateMoveTowardsSpeed = 1.0;
		base();
		return;
	}
}
