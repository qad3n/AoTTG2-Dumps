// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UnityAudioOut
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UnityAudioOut.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/UnityAudioOut.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000AA")]
public class UnityAudioOut : AudioOutDelayControl<float>
{
	[Token(Token = "0x40002C6")]
	[FieldOffset(Offset = "0xB0")]
	protected readonly AudioSource source;

	[Token(Token = "0x40002C7")]
	[FieldOffset(Offset = "0xB8")]
	protected AudioClip clip;

	[Token(Token = "0x170000FF")]
	public override long OutPos
	{
		[Token(Token = "0x60003AA")]
		[Address(RVA = "0x5724880", Offset = "0x5723880", VA = "0x5724880", Slot = "11")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$get_OutPos): clean
			AudioSource __this_00;
			int iVar1;

			__this_00 = this.source;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			iVar1 = __this_00.timeSamples;
			return (long)iVar1;
		}
	}

	[Token(Token = "0x60003A9")]
	[Address(RVA = "0x5724770", Offset = "0x5723770", VA = "0x5724770")]
	public UnityAudioOut(AudioSource audioSource, PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$.ctor): clean
		bool bVar1;
		String str1;
		String pSVar2;

		bVar1 = (logPrefix == "");
		pSVar2 = "[PV] [Unity] AudioOut";
		if (bVar1) {
			str1 = "";
		}
		else {
			str1 = String.Concat(" ", logPrefix);
		}
		pSVar2 = String.Concat(pSVar2, str1);
		base(true, playDelayConfig, logger, pSVar2, debugInfo);
		this.source = audioSource;
		return;
	}

	[Token(Token = "0x60003AB")]
	[Address(RVA = "0x57248A0", Offset = "0x57238A0", VA = "0x57248A0", Slot = "12")]
	public override void OutCreate(int frequency, int channels, int bufferSamples)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$OutCreate): 3 lines keep C-only constructs
		AudioClip* targetAddress;
		AudioSource pUVar1;
		AudioClip pUVar2;

		pUVar1 = this.source;
		if (pUVar1 != null) {
			pUVar1.loop = true;
			pUVar2 = AudioClip.Create("UnityAudioOut", bufferSamples, channels, frequency, false);
			targetAddress = &this.clip;
			this.clip = pUVar2;
			pUVar1 = this.source;
			if (pUVar1 != null) {
				pUVar1.clip = *targetAddress;
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60003AC")]
	[Address(RVA = "0x5724950", Offset = "0x5723950", VA = "0x5724950", Slot = "13")]
	public override void OutStart()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$OutStart): clean
		AudioSource __this_00;

		__this_00 = this.source;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Play();
		return;
	}

	[Token(Token = "0x60003AD")]
	[Address(RVA = "0x5724970", Offset = "0x5723970", VA = "0x5724970", Slot = "14")]
	public override void OutWrite(float[] data, int offsetSamples)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$OutWrite): clean
		AudioClip __this_00;

		__this_00 = this.clip;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.SetData(data, offsetSamples);
		return;
	}

	[Token(Token = "0x60003AE")]
	[Address(RVA = "0x5724990", Offset = "0x5723990", VA = "0x5724990", Slot = "15")]
	public override void Stop()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UnityAudioOut.c (Photon.Voice.Unity.UnityAudioOut$$Stop): clean
		AudioSource pUVar1;
		Object x;
		bool bVar2;

		this.Stop();
		pUVar1 = this.source;
		if (pUVar1 != null) {
			pUVar1.Stop();
			x = (Object)this.source;
			bVar2 = (x != null);
			if (!bVar2) {
				return;
			}
			pUVar1 = this.source;
			if (pUVar1 != null) {
				pUVar1.clip = null;
				this.clip = null;
				return;
			}
		}
		throw new NullReferenceException();
	}
}
