// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.OpJoinRandomRoomParams
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/OpJoinRandomRoomParams.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000025")]
public class OpJoinRandomRoomParams
{
	[Token(Token = "0x40000D9")]
	[FieldOffset(Offset = "0x10")]
	public Hashtable ExpectedCustomRoomProperties;

	[Token(Token = "0x40000DA")]
	[FieldOffset(Offset = "0x18")]
	public byte ExpectedMaxPlayers;

	[Token(Token = "0x40000DB")]
	[FieldOffset(Offset = "0x19")]
	public MatchmakingMode MatchingType;

	[Token(Token = "0x40000DC")]
	[FieldOffset(Offset = "0x20")]
	public TypedLobby TypedLobby;

	[Token(Token = "0x40000DD")]
	[FieldOffset(Offset = "0x28")]
	public string SqlLobbyFilter;

	[Token(Token = "0x40000DE")]
	[FieldOffset(Offset = "0x30")]
	public string[] ExpectedUsers;

	[Token(Token = "0x600011B")]
	[Address(RVA = "0x56AE510", Offset = "0x56AD510", VA = "0x56AE510")]
	public OpJoinRandomRoomParams()
	{
		// Lifted from source/cpp/Photon/Realtime/OpJoinRandomRoomParams.c (Photon.Realtime.OpJoinRandomRoomParams$$.ctor): clean
		base();
		return;
	}
}
