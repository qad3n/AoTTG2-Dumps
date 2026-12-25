// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.SendFrameParams
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/SendFrameParams.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200006C")]
public readonly struct SendFrameParams
{
	[Token(Token = "0x1700009F")]
	public bool TargetMe
	{
		[Token(Token = "0x600024C")]
		[Address(RVA = "0x5711880", Offset = "0x5710880", VA = "0x5711880")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$get_TargetMe): clean
			return this._TargetMe_k__BackingField;
		}
	}

	[Token(Token = "0x170000A0")]
	public int[] TargetPlayers
	{
		[Token(Token = "0x600024D")]
		[Address(RVA = "0x5711890", Offset = "0x5710890", VA = "0x5711890")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$get_TargetPlayers): clean
			return this._TargetPlayers_k__BackingField;
		}
	}

	[Token(Token = "0x170000A1")]
	public byte InterestGroup
	{
		[Token(Token = "0x600024E")]
		[Address(RVA = "0x57118A0", Offset = "0x57108A0", VA = "0x57118A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$get_InterestGroup): clean
			return this._InterestGroup_k__BackingField;
		}
	}

	[Token(Token = "0x170000A2")]
	public bool Reliable
	{
		[Token(Token = "0x600024F")]
		[Address(RVA = "0x57118B0", Offset = "0x57108B0", VA = "0x57118B0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$get_Reliable): clean
			return this._Reliable_k__BackingField;
		}
	}

	[Token(Token = "0x170000A3")]
	public bool Encrypt
	{
		[Token(Token = "0x6000250")]
		[Address(RVA = "0x57118C0", Offset = "0x57108C0", VA = "0x57118C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$get_Encrypt): clean
			return this._Encrypt_k__BackingField;
		}
	}

	[Token(Token = "0x6000251")]
	[Address(RVA = "0x5709E80", Offset = "0x5708E80", VA = "0x5709E80")]
	public SendFrameParams(bool targetMe, int[] targetPlayers, byte interestGroup, bool reliable, bool encrypt)
	{
		// Lifted from source/cpp/Photon/Voice/SendFrameParams.c (Photon.Voice.SendFrameParams$$.ctor): clean
		this._TargetMe_k__BackingField = targetMe;
		this._TargetPlayers_k__BackingField = targetPlayers;
		this._InterestGroup_k__BackingField = interestGroup;
		this._Reliable_k__BackingField = reliable;
		this._Encrypt_k__BackingField = encrypt;
		return;
	}
}
