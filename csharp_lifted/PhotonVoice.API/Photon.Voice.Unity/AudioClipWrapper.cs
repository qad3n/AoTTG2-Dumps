// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AudioClipWrapper
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AudioClipWrapper.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/AudioClipWrapper.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A1")]
public class AudioClipWrapper : IAudioReader<float>, IDataReader<float>, IDisposable, IAudioDesc
{
	[Token(Token = "0x40002AB")]
	[FieldOffset(Offset = "0x10")]
	private AudioClip audioClip;

	[Token(Token = "0x40002AC")]
	[FieldOffset(Offset = "0x18")]
	private int readPos;

	[Token(Token = "0x40002AD")]
	[FieldOffset(Offset = "0x1C")]
	private float startTime;

	[Token(Token = "0x40002AF")]
	[FieldOffset(Offset = "0x21")]
	private bool playing;

	[Token(Token = "0x170000F2")]
	public bool Loop
	{
		[Token(Token = "0x600037A")]
		[Address(RVA = "0x5721EE0", Offset = "0x5720EE0", VA = "0x5721EE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$get_Loop): clean
			return this._Loop_k__BackingField;
		}
		[Token(Token = "0x600037B")]
		[Address(RVA = "0x5721EF0", Offset = "0x5720EF0", VA = "0x5721EF0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$set_Loop): clean
			this._Loop_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000F3")]
	public int SamplingRate
	{
		[Token(Token = "0x600037E")]
		[Address(RVA = "0x5722050", Offset = "0x5721050", VA = "0x5722050", Slot = "6")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$get_SamplingRate): clean
			AudioClip __this_00;
			int iVar1;

			__this_00 = this.audioClip;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x170000F4")]
	public int Channels
	{
		[Token(Token = "0x600037F")]
		[Address(RVA = "0x5722070", Offset = "0x5721070", VA = "0x5722070", Slot = "7")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$get_Channels): clean
			AudioClip __this_00;
			int iVar1;

			__this_00 = this.audioClip;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x170000F5")]
	public string Error
	{
		[Token(Token = "0x6000380")]
		[Address(RVA = "0x5722090", Offset = "0x5721090", VA = "0x5722090", Slot = "8")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x6000381")]
		[Address(RVA = "0x57220A0", Offset = "0x57210A0", VA = "0x57220A0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600037C")]
	[Address(RVA = "0x5721F00", Offset = "0x5720F00", VA = "0x5721F00")]
	public AudioClipWrapper(AudioClip audioClip)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$.ctor): clean
		float fVar1;

		this.playing = true;
		base();
		this.audioClip = audioClip;
		fVar1 = Time.time;
		this.startTime = fVar1;
		return;
	}

	[Token(Token = "0x600037D")]
	[Address(RVA = "0x5721F40", Offset = "0x5720F40", VA = "0x5721F40", Slot = "4")]
	public bool Read(float[] buffer)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$Read): clean
		float fVar1;
		int offsetSamples;
		AudioClip pUVar2;
		int iVar3;
		int iVar4;
		int iVar5;
		float fVar6;

		if (this.playing == false) {
			return false;
		}
		fVar6 = Time.time;
		pUVar2 = this.audioClip;
		if (pUVar2 != null) {
			fVar1 = this.startTime;
			iVar3 = pUVar2.frequency;
			if ((buffer != null) &&(pUVar2 = this.audioClip, pUVar2 != null)) {
				iVar4 = pUVar2.channels;
				iVar5 = (int)buffer.Length / iVar4;
				offsetSamples = this.readPos;
				if ((int)((float)iVar3 * (fVar6 - fVar1)) <= offsetSamples + iVar5) {
					return false;
				}
				pUVar2 = this.audioClip;
				if (pUVar2 != null) {
					pUVar2.GetData(buffer, offsetSamples);
					iVar5 = iVar5 + this.readPos;
					this.readPos = iVar5;
					pUVar2 = this.audioClip;
					if (pUVar2 != null) {
						iVar3 = pUVar2.samples;
						if (iVar5 < iVar3) {
							return true;
						}
						if (this._Loop_k__BackingField == false) {
							this.playing = false;
							return true;
						}
						this.readPos = 0;
						fVar6 = Time.time;
						this.startTime = fVar6;
						return true;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000382")]
	[Address(RVA = "0x57220B0", Offset = "0x57210B0", VA = "0x57220B0", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/AudioClipWrapper.c (Photon.Voice.Unity.AudioClipWrapper$$Dispose): clean
		return;
	}
}
