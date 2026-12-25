// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoiceAudioShort
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoiceAudioShort.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200006A")]
public class LocalVoiceAudioShort : LocalVoiceAudio<short>
{
	[Token(Token = "0x6000247")]
	[Address(RVA = "0x57116C0", Offset = "0x57106C0", VA = "0x57116C0")]
	internal LocalVoiceAudioShort(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioShort.c (Photon.Voice.LocalVoiceAudioShort$$.ctor): clean
		int iVar1;
		int iVar2;
		AudioUtil.LevelMeterShort __this_00;
		AudioUtil.VoiceDetectorShort __this_01;

		base(voiceClient, id, voiceInfo, audioSourceDesc, channelId, opt);
		iVar1 = this.info._SamplingRate_k__BackingField;
		iVar2 = this.info._Channels_k__BackingField;
		__this_00 = new AudioUtil.LevelMeterShort(iVar1, iVar2);
		__this_00.norm = 3.051851e-05;
		this.levelMeter = (AudioUtil.LevelMeter<T>)__this_00;
		iVar1 = this.info._SamplingRate_k__BackingField;
		iVar2 = this.info._Channels_k__BackingField;
		__this_01 = new AudioUtil.VoiceDetectorShort(iVar1, iVar2);
		__this_01.norm = 3.051851e-05;
		this.voiceDetector = (AudioUtil.VoiceDetector<T>)__this_01;
		this.initBuiltinProcessors();
		return;
	}
}
