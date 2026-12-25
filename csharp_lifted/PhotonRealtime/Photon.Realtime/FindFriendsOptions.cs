// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.FindFriendsOptions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/FindFriendsOptions.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000024")]
public class FindFriendsOptions
{
	[Token(Token = "0x40000D6")]
	[FieldOffset(Offset = "0x10")]
	public bool CreatedOnGs;

	[Token(Token = "0x40000D7")]
	[FieldOffset(Offset = "0x11")]
	public bool Visible;

	[Token(Token = "0x40000D8")]
	[FieldOffset(Offset = "0x12")]
	public bool Open;

	[Token(Token = "0x6000119")]
	[Address(RVA = "0x56BA2C0", Offset = "0x56B92C0", VA = "0x56BA2C0")]
	internal int ToIntFlags()
	{
		// Lifted from source/cpp/Photon/Realtime/FindFriendsOptions.c (Photon.Realtime.FindFriendsOptions$$ToIntFlags): clean
		uint uVar1;
		uint uVar2;

		uVar1 = (uint)this.CreatedOnGs;
		uVar2 = uVar1 | 2;
		if (this.Visible == false) {
			uVar2 = uVar1;
		}
		uVar1 = uVar2 | 4;
		if (this.Open == false) {
			uVar1 = uVar2;
		}
		return uVar1;
	}

	[Token(Token = "0x600011A")]
	[Address(RVA = "0x56BB4D0", Offset = "0x56BA4D0", VA = "0x56BB4D0")]
	public FindFriendsOptions()
	{
		// Lifted from source/cpp/Photon/Realtime/FindFriendsOptions.c (Photon.Realtime.FindFriendsOptions$$.ctor): clean
		base();
		return;
	}
}
