// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ActorProperties
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ActorProperties.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000028")]
public class ActorProperties
{
	[Token(Token = "0x4000107")]
	public const byte PlayerName = 255;

	[Token(Token = "0x4000108")]
	public const byte IsInactive = 254;

	[Token(Token = "0x4000109")]
	public const byte UserId = 253;

	[Token(Token = "0x600011E")]
	[Address(RVA = "0x56BB4F0", Offset = "0x56BA4F0", VA = "0x56BB4F0")]
	public ActorProperties()
	{
		// Lifted from source/cpp/Photon/Realtime/ActorProperties.c (Photon.Realtime.ActorProperties$$.ctor): clean
		base();
		return;
	}
}
