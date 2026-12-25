// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.SpeakerAudioFilterRead
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/SpeakerAudioFilterRead.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/SpeakerAudioFilterRead.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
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
		// Lifted from source/cpp/Photon/Voice/Unity/SpeakerAudioFilterRead.c (Photon.Voice.Unity.SpeakerAudioFilterRead$$CreateAudioOut): clean
		VoiceComponentImpl pPVar1;
		VoiceComponentImpl.LoggerImpl logger;
		String logPrefix;
		AudioOutDelayControl.PlayDelayConfig playDelayConfig;
		int iVar2;
		AudioSyncBuffer<float> __this_00;

		pPVar1 = this.impl;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		playDelayConfig = this.playDelayConfig;
		logger = pPVar1.logger;
		logPrefix = (String)**(ulong*)(g_data_07556758 + 0xb8);
		__this_00 = new AudioSyncBuffer<float>((AudioOutDelayControl.PlayDelayConfig)playDelayConfig, (ILogger)logger, logPrefix, true);
		this.outBuffer = __this_00;
		iVar2 = AudioSettings.outputSampleRate;
		this.outputSampleRate = iVar2;
		return (IAudioOut<float>)this.outBuffer;
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x57336C0", Offset = "0x57326C0", VA = "0x57336C0")]
	private void OnAudioFilterRead(float[] data, int channels)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/SpeakerAudioFilterRead.c (Photon.Voice.Unity.SpeakerAudioFilterRead$$OnAudioFilterRead): clean
		AudioSyncBuffer<float> __this_00;

		__this_00 = this.outBuffer;
		if (__this_00 == null) {
			return;
		}
		__this_00.Read(data, channels, this.outputSampleRate);
		return;
	}

	[Token(Token = "0x6000096")]
	[Address(RVA = "0x5733720", Offset = "0x5732720", VA = "0x5733720")]
	public SpeakerAudioFilterRead()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/SpeakerAudioFilterRead.c (Photon.Voice.Unity.SpeakerAudioFilterRead$$.ctor): clean
		base();
		return;
	}
}
