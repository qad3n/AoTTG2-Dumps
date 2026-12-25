// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.VoiceEvent
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/VoiceEvent.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/LoadBalancingTransport.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000098")]
internal class VoiceEvent
{
	[Token(Token = "0x4000283")]
	public const byte Code = 202;

	[Token(Token = "0x4000284")]
	public const byte FrameCode = 203;

	[Token(Token = "0x6000349")]
	[Address(RVA = "0x571E0D0", Offset = "0x571D0D0", VA = "0x571E0D0")]
	public VoiceEvent()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceEvent.c (Photon.Voice.VoiceEvent$$.ctor): clean
		base();
		return;
	}
}
