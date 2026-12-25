// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoiceAudioDummy
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoiceAudioDummy.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000068")]
public class LocalVoiceAudioDummy : LocalVoice, ILocalVoiceAudio
{
	[Token(Token = "0x40001B3")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF0")]
	private AudioUtil.VoiceDetectorDummy voiceDetector;

	[Token(Token = "0x40001B4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xF8")]
	private AudioUtil.LevelMeterDummy levelMeter;

	[Token(Token = "0x40001B5")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	public static LocalVoiceAudioDummy Dummy;

	[Token(Token = "0x1700009C")]
	public AudioUtil.IVoiceDetector VoiceDetector
	{
		[Token(Token = "0x6000240")]
		[Address(RVA = "0x57113B0", Offset = "0x57103B0", VA = "0x57113B0", Slot = "7")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c (Photon.Voice.LocalVoiceAudioDummy$$get_VoiceDetector): clean
			return (AudioUtil.IVoiceDetector)this.voiceDetector;
		}
	}

	[Token(Token = "0x1700009D")]
	public AudioUtil.ILevelMeter LevelMeter
	{
		[Token(Token = "0x6000241")]
		[Address(RVA = "0x57113C0", Offset = "0x57103C0", VA = "0x57113C0", Slot = "8")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c (Photon.Voice.LocalVoiceAudioDummy$$get_LevelMeter): clean
			return (AudioUtil.ILevelMeter)this.levelMeter;
		}
	}

	[Token(Token = "0x1700009E")]
	public bool VoiceDetectorCalibrating
	{
		[Token(Token = "0x6000242")]
		[Address(RVA = "0x57113D0", Offset = "0x57103D0", VA = "0x57113D0", Slot = "9")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c (Photon.Voice.LocalVoiceAudioDummy$$get_VoiceDetectorCalibrating): clean
			return false;
		}
	}

	[Token(Token = "0x6000243")]
	[Address(RVA = "0x57113E0", Offset = "0x57103E0", VA = "0x57113E0", Slot = "10")]
	public void VoiceDetectorCalibrate(int durationMs, [Optional] Action<float> onCalibrated)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c (Photon.Voice.LocalVoiceAudioDummy$$VoiceDetectorCalibrate): clean
		return;
	}

	[Token(Token = "0x6000244")]
	[Address(RVA = "0x57113F0", Offset = "0x57103F0", VA = "0x57113F0")]
	public LocalVoiceAudioDummy()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c (Photon.Voice.LocalVoiceAudioDummy$$.ctor): clean
		AudioUtil.VoiceDetectorDummy __this_00;
		object __this_01;

		base();
		__this_00 = new AudioUtil.VoiceDetectorDummy();
		this.voiceDetector = __this_00;
		__this_01 = new AudioUtil.LevelMeterDummy();
		this.levelMeter = (AudioUtil.LevelMeterDummy)__this_01;
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/LocalVoiceAudioDummy.c.

	// Photon.Voice.LocalVoiceAudioDummy$$.cctor: clean
	static LocalVoiceAudioDummy()
	{
		LocalVoiceAudioDummy __this;

		__this = new LocalVoiceAudioDummy();
		LocalVoiceAudioDummy.Dummy = __this;
		return;
	}
}
