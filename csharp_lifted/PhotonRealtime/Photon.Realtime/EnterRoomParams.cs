// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.EnterRoomParams
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/EnterRoomParams.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000026")]
public class EnterRoomParams
{
	[Token(Token = "0x40000DF")]
	[FieldOffset(Offset = "0x10")]
	public string RoomName;

	[Token(Token = "0x40000E0")]
	[FieldOffset(Offset = "0x18")]
	public RoomOptions RoomOptions;

	[Token(Token = "0x40000E1")]
	[FieldOffset(Offset = "0x20")]
	public TypedLobby Lobby;

	[Token(Token = "0x40000E2")]
	[FieldOffset(Offset = "0x28")]
	public Hashtable PlayerProperties;

	[Token(Token = "0x40000E3")]
	[FieldOffset(Offset = "0x30")]
	public string Password;

	[Token(Token = "0x40000E4")]
	[FieldOffset(Offset = "0x38")]
	public string SessionID;

	[Token(Token = "0x40000E5")]
	[FieldOffset(Offset = "0x40")]
	public string Hash;

	[Token(Token = "0x40000E6")]
	[FieldOffset(Offset = "0x48")]
	protected internal bool OnGameServer;

	[Token(Token = "0x40000E7")]
	[FieldOffset(Offset = "0x49")]
	protected internal JoinMode JoinMode;

	[Token(Token = "0x40000E8")]
	[FieldOffset(Offset = "0x50")]
	public string[] ExpectedUsers;

	[Token(Token = "0x600011C")]
	[Address(RVA = "0x56AE520", Offset = "0x56AD520", VA = "0x56AE520")]
	public EnterRoomParams()
	{
		// Lifted from source/cpp/Photon/Realtime/EnterRoomParams.c (Photon.Realtime.EnterRoomParams$$.ctor): clean
		this.OnGameServer = true;
		base();
		return;
	}
}
