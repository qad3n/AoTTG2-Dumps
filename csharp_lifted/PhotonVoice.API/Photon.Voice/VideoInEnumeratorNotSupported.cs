// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.VideoInEnumeratorNotSupported
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/VideoInEnumeratorNotSupported.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000037")]
internal class VideoInEnumeratorNotSupported : DeviceEnumeratorNotSupported
{
	[Token(Token = "0x6000129")]
	[Address(RVA = "0x5704E80", Offset = "0x5703E80", VA = "0x5704E80")]
	public VideoInEnumeratorNotSupported(ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/VideoInEnumeratorNotSupported.c (Photon.Voice.VideoInEnumeratorNotSupported$$.ctor): clean
		String pSVar1;

		pSVar1 = "Current platform is not supported by video capture DeviceEnumerator.";
		base(logger);
		this.message = pSVar1;
		return;
	}
}
