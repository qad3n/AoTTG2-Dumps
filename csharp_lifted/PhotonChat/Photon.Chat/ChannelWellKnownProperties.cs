// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChannelWellKnownProperties
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChannelWellKnownProperties.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChannelWellKnownProperties.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x2000003")]
public class ChannelWellKnownProperties
{
	[Token(Token = "0x4000004")]
	public const byte MaxSubscribers = 255;

	[Token(Token = "0x4000005")]
	public const byte PublishSubscribers = 254;

	[Token(Token = "0x6000007")]
	[Address(RVA = "0x569E870", Offset = "0x569D870", VA = "0x569E870")]
	public ChannelWellKnownProperties()
	{
		// Lifted from source/cpp/Photon/Chat/ChannelWellKnownProperties.c (Photon.Chat.ChannelWellKnownProperties$$.ctor): clean
		base();
		return;
	}
}
