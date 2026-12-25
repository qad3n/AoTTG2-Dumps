// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.EventCode
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/EventCode.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200002A")]
public class EventCode
{
	[Token(Token = "0x4000115")]
	public const byte GameList = 230;

	[Token(Token = "0x4000116")]
	public const byte GameListUpdate = 229;

	[Token(Token = "0x4000117")]
	public const byte QueueState = 228;

	[Token(Token = "0x4000118")]
	public const byte Match = 227;

	[Token(Token = "0x4000119")]
	public const byte AppStats = 226;

	[Token(Token = "0x400011A")]
	public const byte LobbyStats = 224;

	[Token(Token = "0x400011B")]
	[Obsolete("TCP routing was removed after becoming obsolete.")]
	public const byte AzureNodeInfo = 210;

	[Token(Token = "0x400011C")]
	public const byte Join = 255;

	[Token(Token = "0x400011D")]
	public const byte Leave = 254;

	[Token(Token = "0x400011E")]
	public const byte PropertiesChanged = 253;

	[Token(Token = "0x400011F")]
	[Obsolete("Use PropertiesChanged now.")]
	public const byte SetProperties = 253;

	[Token(Token = "0x4000120")]
	public const byte ErrorInfo = 251;

	[Token(Token = "0x4000121")]
	public const byte CacheSliceChanged = 250;

	[Token(Token = "0x4000122")]
	public const byte AuthEvent = 223;

	[Token(Token = "0x6000120")]
	[Address(RVA = "0x56BB510", Offset = "0x56BA510", VA = "0x56BB510")]
	public EventCode()
	{
		// Lifted from source/cpp/Photon/Realtime/EventCode.c (Photon.Realtime.EventCode$$.ctor): clean
		base();
		return;
	}
}
