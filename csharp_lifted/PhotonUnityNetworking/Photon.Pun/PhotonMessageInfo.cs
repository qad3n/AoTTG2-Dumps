// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonMessageInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonMessageInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun;

[Token(Token = "0x200001E")]
public struct PhotonMessageInfo
{
	[Token(Token = "0x40000B8")]
	[FieldOffset(Offset = "0x0")]
	private readonly int timeInt;

	[Token(Token = "0x40000B9")]
	[FieldOffset(Offset = "0x8")]
	public readonly Player Sender;

	[Token(Token = "0x40000BA")]
	[FieldOffset(Offset = "0x10")]
	public readonly PhotonView photonView;

	[Token(Token = "0x1700003F")]
	[Obsolete("Use SentServerTime instead.")]
	public double timestamp
	{
		[Token(Token = "0x6000152")]
		[Address(RVA = "0x56E6470", Offset = "0x56E5470", VA = "0x56E6470")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonMessageInfo.c (Photon.Pun.PhotonMessageInfo$$get_timestamp): clean
			return (double)(uint)this.timeInt / 1000.0;
		}
	}

	[Token(Token = "0x17000040")]
	public double SentServerTime
	{
		[Token(Token = "0x6000153")]
		[Address(RVA = "0x56E6480", Offset = "0x56E5480", VA = "0x56E6480")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonMessageInfo.c (Photon.Pun.PhotonMessageInfo$$get_SentServerTime): clean
			return (double)(uint)this.timeInt / 1000.0;
		}
	}

	[Token(Token = "0x17000041")]
	public int SentServerTimestamp
	{
		[Token(Token = "0x6000154")]
		[Address(RVA = "0x56E6490", Offset = "0x56E5490", VA = "0x56E6490")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/PhotonMessageInfo.c (Photon.Pun.PhotonMessageInfo$$get_SentServerTimestamp): clean
			return this.timeInt;
		}
	}

	[Token(Token = "0x6000151")]
	[Address(RVA = "0x56D76B0", Offset = "0x56D66B0", VA = "0x56D76B0")]
	public PhotonMessageInfo(Player player, int timestamp, PhotonView view)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonMessageInfo.c (Photon.Pun.PhotonMessageInfo$$.ctor): clean
		this.Sender = player;
		this.timeInt = timestamp;
		this.photonView = view;
		return;
	}

	[Token(Token = "0x6000155")]
	[Address(RVA = "0x56E64A0", Offset = "0x56E54A0", VA = "0x56E64A0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonMessageInfo.c (Photon.Pun.PhotonMessageInfo$$ToString): clean
		object arg0;
		String pSVar1;
		double local_10;

		local_10 = (double)(uint)this.timeInt / 1000.0;
		arg0 = (object)local_10;
		pSVar1 = String.Format("[PhotonMessageInfo: Sender='{1}' Senttime={0}]", arg0, (object)this.Sender);
		return pSVar1;
	}
}
