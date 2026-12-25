// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioDesc
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioDesc.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000062")]
public class AudioDesc : IAudioDesc, IDisposable
{
	[Token(Token = "0x17000093")]
	public int SamplingRate
	{
		[Token(Token = "0x600022D")]
		[Address(RVA = "0x5711340", Offset = "0x5710340", VA = "0x5711340", Slot = "4")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$get_SamplingRate): clean
			return this._SamplingRate_k__BackingField;
		}
		[Token(Token = "0x600022E")]
		[Address(RVA = "0x5711350", Offset = "0x5710350", VA = "0x5711350")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$set_SamplingRate): clean
			this._SamplingRate_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000094")]
	public int Channels
	{
		[Token(Token = "0x600022F")]
		[Address(RVA = "0x5711360", Offset = "0x5710360", VA = "0x5711360", Slot = "5")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$get_Channels): clean
			return this._Channels_k__BackingField;
		}
		[Token(Token = "0x6000230")]
		[Address(RVA = "0x5711370", Offset = "0x5710370", VA = "0x5711370")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$set_Channels): clean
			this._Channels_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000095")]
	public string Error
	{
		[Token(Token = "0x6000231")]
		[Address(RVA = "0x5711380", Offset = "0x5710380", VA = "0x5711380", Slot = "6")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$get_Error): clean
			return this._Error_k__BackingField;
		}
		[Token(Token = "0x6000232")]
		[Address(RVA = "0x5711390", Offset = "0x5710390", VA = "0x5711390")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$set_Error): clean
			this._Error_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600022C")]
	[Address(RVA = "0x5711300", Offset = "0x5710300", VA = "0x5711300")]
	public AudioDesc(int samplingRate, int channels, string error)
	{
		// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$.ctor): clean
		base();
		this._SamplingRate_k__BackingField = samplingRate;
		this._Channels_k__BackingField = channels;
		this._Error_k__BackingField = error;
		return;
	}

	[Token(Token = "0x6000233")]
	[Address(RVA = "0x57113A0", Offset = "0x57103A0", VA = "0x57113A0", Slot = "7")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/AudioDesc.c (Photon.Voice.AudioDesc$$Dispose): clean
		return;
	}
}
