// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.GamePropertyKey
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/GamePropertyKey.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000029")]
public class GamePropertyKey
{
	[Token(Token = "0x400010A")]
	public const byte MaxPlayers = 255;

	[Token(Token = "0x400010B")]
	public const byte IsVisible = 254;

	[Token(Token = "0x400010C")]
	public const byte IsOpen = 253;

	[Token(Token = "0x400010D")]
	public const byte PlayerCount = 252;

	[Token(Token = "0x400010E")]
	public const byte Removed = 251;

	[Token(Token = "0x400010F")]
	public const byte PropsListedInLobby = 250;

	[Token(Token = "0x4000110")]
	public const byte CleanupCacheOnLeave = 249;

	[Token(Token = "0x4000111")]
	public const byte MasterClientId = 248;

	[Token(Token = "0x4000112")]
	public const byte ExpectedUsers = 247;

	[Token(Token = "0x4000113")]
	public const byte PlayerTtl = 246;

	[Token(Token = "0x4000114")]
	public const byte EmptyRoomTtl = 245;

	[Token(Token = "0x600011F")]
	[Address(RVA = "0x56BB500", Offset = "0x56BA500", VA = "0x56BB500")]
	public GamePropertyKey()
	{
		// Lifted from source/cpp/Photon/Realtime/GamePropertyKey.c (Photon.Realtime.GamePropertyKey$$.ctor): clean
		base();
		return;
	}
}
