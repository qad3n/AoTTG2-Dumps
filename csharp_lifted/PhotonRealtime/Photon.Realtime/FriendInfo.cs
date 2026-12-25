// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.FriendInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/FriendInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/FriendInfo.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000008")]
public class FriendInfo
{
	[Token(Token = "0x17000008")]
	[Obsolete("Use UserId.")]
	public string Name
	{
		[Token(Token = "0x6000039")]
		[Address(RVA = "0x56AAA00", Offset = "0x56A9A00", VA = "0x56AAA00")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$get_Name): clean
			return this._UserId_k__BackingField;
		}
	}

	[Token(Token = "0x17000009")]
	public string UserId
	{
		[Token(Token = "0x600003A")]
		[Address(RVA = "0x56AAA10", Offset = "0x56A9A10", VA = "0x56AAA10")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$get_UserId): clean
			return this._UserId_k__BackingField;
		}
		[Token(Token = "0x600003B")]
		[Address(RVA = "0x56AAA20", Offset = "0x56A9A20", VA = "0x56AAA20")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$set_UserId): clean
			this._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000A")]
	public bool IsOnline
	{
		[Token(Token = "0x600003C")]
		[Address(RVA = "0x56AAA30", Offset = "0x56A9A30", VA = "0x56AAA30")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$get_IsOnline): clean
			return this._IsOnline_k__BackingField;
		}
		[Token(Token = "0x600003D")]
		[Address(RVA = "0x56AAA40", Offset = "0x56A9A40", VA = "0x56AAA40")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$set_IsOnline): clean
			this._IsOnline_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000B")]
	public string Room
	{
		[Token(Token = "0x600003E")]
		[Address(RVA = "0x56AAA50", Offset = "0x56A9A50", VA = "0x56AAA50")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$get_Room): clean
			return this._Room_k__BackingField;
		}
		[Token(Token = "0x600003F")]
		[Address(RVA = "0x56AAA60", Offset = "0x56A9A60", VA = "0x56AAA60")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$set_Room): clean
			this._Room_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700000C")]
	public bool IsInRoom
	{
		[Token(Token = "0x6000040")]
		[Address(RVA = "0x56AAA70", Offset = "0x56A9A70", VA = "0x56AAA70")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$get_IsInRoom): clean
			bool bVar1;

			if (this._IsOnline_k__BackingField == false) {
				return false;
			}
			bVar1 = String.IsNullOrEmpty(this._Room_k__BackingField);
			return !bVar1;
		}
	}

	[Token(Token = "0x6000041")]
	[Address(RVA = "0x56AAA90", Offset = "0x56A9A90", VA = "0x56AAA90", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$ToString): 1 lines keep C-only constructs
		String format;
		bool bVar1;
		String* ppSVar2;
		String pSVar3;

		format = "{0}\t is: {1}";
		pSVar3 = this._UserId_k__BackingField;
		if (this._IsOnline_k__BackingField == false) {
			ppSVar2 = &"offline";
		}
		else {
			bVar1 = String.IsNullOrEmpty(this._Room_k__BackingField);
			if (bVar1) {
				ppSVar2 = &"on master";
			}
			else {
				ppSVar2 = &"playing";
			}
		}
		pSVar3 = String.Format(format, (object)pSVar3, (object)*ppSVar2);
		return pSVar3;
	}

	[Token(Token = "0x6000042")]
	[Address(RVA = "0x56AAB30", Offset = "0x56A9B30", VA = "0x56AAB30")]
	public FriendInfo()
	{
		// Lifted from source/cpp/Photon/Realtime/FriendInfo.c (Photon.Realtime.FriendInfo$$.ctor): clean
		base();
		return;
	}
}
