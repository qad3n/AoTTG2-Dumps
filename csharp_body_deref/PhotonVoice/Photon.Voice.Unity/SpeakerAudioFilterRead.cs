// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.SpeakerAudioFilterRead
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/SpeakerAudioFilterRead.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/SpeakerAudioFilterRead.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x200000E")]
[AddComponentMenu("Photon Voice/Speaker AudioFilterRead")]
public class SpeakerAudioFilterRead : Speaker
{
	[Token(Token = "0x400004E")]
	[FieldOffset(Offset = "0x60")]
	private AudioSyncBuffer<float> outBuffer;

	[Token(Token = "0x400004F")]
	[FieldOffset(Offset = "0x68")]
	private int outputSampleRate;

	[Token(Token = "0x6000094")]
	[Address(RVA = "0x57335E0", Offset = "0x57325E0", VA = "0x57335E0", Slot = "5")]
	protected override IAudioOut<float> CreateAudioOut()
	{
		return null;
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x57336C0", Offset = "0x57326C0", VA = "0x57336C0")]
	private void OnAudioFilterRead(float[] data, int channels)
	{
	}

	[Token(Token = "0x6000096")]
	[Address(RVA = "0x5733720", Offset = "0x5732720", VA = "0x5733720")]
	public SpeakerAudioFilterRead()
	{
	}
}
