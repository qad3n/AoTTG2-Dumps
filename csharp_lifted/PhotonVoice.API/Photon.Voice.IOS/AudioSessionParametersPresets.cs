// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.IOS.AudioSessionParametersPresets
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/IOS/AudioSessionParametersPresets.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/iOSAudioSession.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice.IOS;

[Token(Token = "0x20000B0")]
public static class AudioSessionParametersPresets
{
	[Token(Token = "0x40002DF")]
	[FieldOffset(Offset = "0x0")]
	public static AudioSessionParameters Game;

	[Token(Token = "0x40002E0")]
	[FieldOffset(Offset = "0x10")]
	public static AudioSessionParameters VoIP;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/IOS/AudioSessionParametersPresets.c.

	// Photon.Voice.IOS.AudioSessionParametersPresets$$.cctor: clean
	static AudioSessionParametersPresets()
	{
		int iVar1;
		Photon_Voice_IOS_AudioSessionParametersPresets_StaticFields pPVar2;
		AudioSessionCategoryOption[] pPVar4;
		AudioSessionCategoryOption[] pPStack_28;

		pPVar4 = (AudioSessionCategoryOption[])new AudioSessionCategoryOption[2];
		if (pPVar4 == null) {
	label_05824e07: ;
			throw new NullReferenceException();
		}
		iVar1 = (int)pPVar4.Length;
		if ((iVar1 != 0) && (pPVar4[0] = 8, iVar1 != 1)) {
			pPVar4[1] = 4;
			pPStack_28 = pPVar4;
			pPVar2 = typeof(AudioSessionParametersPresets).static_fields;
			(pPVar2.Game).Category = 4;
			(pPVar2.Game).Mode = 1;
			(pPVar2.Game).CategoryOptions = pPStack_28;
			pPStack_28 = null;
			pPVar4 = (AudioSessionCategoryOption[])new AudioSessionCategoryOption[1];
			if (pPVar4 == null) goto label_05824e07;
			if ((int)pPVar4.Length != 0) {
				pPVar4[0] = 4;
				pPStack_28 = pPVar4;
				pPVar2 = typeof(AudioSessionParametersPresets).static_fields;
				(pPVar2.VoIP).Category = 4;
				(pPVar2.VoIP).Mode = 1;
				(pPVar2.VoIP).CategoryOptions = pPStack_28;
				return;
			}
		}
		throw new IndexOutOfRangeException();
	}
}
