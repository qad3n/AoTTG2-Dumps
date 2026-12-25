// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioInEnumeratorNotSupported
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioInEnumeratorNotSupported.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000036")]
internal class AudioInEnumeratorNotSupported : DeviceEnumeratorNotSupported
{
	[Token(Token = "0x6000128")]
	[Address(RVA = "0x5704E20", Offset = "0x5703E20", VA = "0x5704E20")]
	public AudioInEnumeratorNotSupported(ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/AudioInEnumeratorNotSupported.c (Photon.Voice.AudioInEnumeratorNotSupported$$.ctor): clean
		String pSVar1;

		pSVar1 = "Current platform is not supported by audio input DeviceEnumerator.";
		base(logger);
		this.message = pSVar1;
		return;
	}
}
