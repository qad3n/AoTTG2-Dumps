// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoiceAudioFloat
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoiceAudioFloat.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000069")]
public class LocalVoiceAudioFloat : LocalVoiceAudio<float>
{
	[Token(Token = "0x6000246")]
	[Address(RVA = "0x5711500", Offset = "0x5710500", VA = "0x5711500")]
	internal LocalVoiceAudioFloat(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioFloat.c (Photon.Voice.LocalVoiceAudioFloat$$.ctor): clean
		int iVar1;
		int iVar2;
		AudioUtil.LevelMeterFloat __this_00;
		AudioUtil.VoiceDetectorFloat __this_01;

		base(voiceClient, id, voiceInfo, audioSourceDesc, channelId, opt);
		iVar1 = this.info._SamplingRate_k__BackingField;
		iVar2 = this.info._Channels_k__BackingField;
		__this_00 = new AudioUtil.LevelMeterFloat(iVar1, iVar2);
		__this_00.norm = 1.0;
		this.levelMeter = (AudioUtil.LevelMeter<T>)__this_00;
		iVar1 = this.info._SamplingRate_k__BackingField;
		iVar2 = this.info._Channels_k__BackingField;
		__this_01 = new AudioUtil.VoiceDetectorFloat(iVar1, iVar2);
		__this_01.norm = 1.0;
		this.voiceDetector = (AudioUtil.VoiceDetector<T>)__this_01;
		this.initBuiltinProcessors();
		return;
	}
}
