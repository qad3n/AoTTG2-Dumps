// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewPositionModel
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewPositionModel.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Pun;

[Serializable]
[Token(Token = "0x2000035")]
public class PhotonTransformViewPositionModel
{
	[Token(Token = "0x2000036")]
	public enum InterpolateOptions
	{
		[Token(Token = "0x4000127")]
		Disabled,
		[Token(Token = "0x4000128")]
		FixedSpeed,
		[Token(Token = "0x4000129")]
		EstimatedSpeed,
		[Token(Token = "0x400012A")]
		SynchronizeValues,
		[Token(Token = "0x400012B")]
		Lerp
	}

	[Token(Token = "0x2000037")]
	public enum ExtrapolateOptions
	{
		[Token(Token = "0x400012D")]
		Disabled,
		[Token(Token = "0x400012E")]
		SynchronizeValues,
		[Token(Token = "0x400012F")]
		EstimateSpeedAndTurn,
		[Token(Token = "0x4000130")]
		FixedSpeed
	}

	[Token(Token = "0x400011C")]
	[FieldOffset(Offset = "0x10")]
	public bool SynchronizeEnabled;

	[Token(Token = "0x400011D")]
	[FieldOffset(Offset = "0x11")]
	public bool TeleportEnabled;

	[Token(Token = "0x400011E")]
	[FieldOffset(Offset = "0x14")]
	public float TeleportIfDistanceGreaterThan;

	[Token(Token = "0x400011F")]
	[FieldOffset(Offset = "0x18")]
	public InterpolateOptions InterpolateOption;

	[Token(Token = "0x4000120")]
	[FieldOffset(Offset = "0x1C")]
	public float InterpolateMoveTowardsSpeed;

	[Token(Token = "0x4000121")]
	[FieldOffset(Offset = "0x20")]
	public float InterpolateLerpSpeed;

	[Token(Token = "0x4000122")]
	[FieldOffset(Offset = "0x24")]
	public ExtrapolateOptions ExtrapolateOption;

	[Token(Token = "0x4000123")]
	[FieldOffset(Offset = "0x28")]
	public float ExtrapolateSpeed;

	[Token(Token = "0x4000124")]
	[FieldOffset(Offset = "0x2C")]
	public bool ExtrapolateIncludingRoundTripTime;

	[Token(Token = "0x4000125")]
	[FieldOffset(Offset = "0x30")]
	public int ExtrapolateNumberOfStoredPositions;

	[Token(Token = "0x60001C8")]
	[Address(RVA = "0x56FF680", Offset = "0x56FE680", VA = "0x56FF680")]
	public PhotonTransformViewPositionModel()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionModel.c (Photon.Pun.PhotonTransformViewPositionModel$$.ctor): clean
		this.TeleportEnabled = true;
		this.TeleportIfDistanceGreaterThan = 3.0;
		this.InterpolateOption = 2;
		this.InterpolateMoveTowardsSpeed = 1.0;
		this.InterpolateLerpSpeed = 1.0;
		this.ExtrapolateSpeed = 1.0;
		this.ExtrapolateIncludingRoundTripTime = true;
		this.ExtrapolateNumberOfStoredPositions = 1;
		base();
		return;
	}
}
