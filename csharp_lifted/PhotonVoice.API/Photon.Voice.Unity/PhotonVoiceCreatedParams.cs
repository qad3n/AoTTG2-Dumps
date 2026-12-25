// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.PhotonVoiceCreatedParams
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Common.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A3")]
public class PhotonVoiceCreatedParams
{
	[Token(Token = "0x170000F6")]
	public LocalVoice Voice
	{
		[Token(Token = "0x6000387")]
		[Address(RVA = "0x5722230", Offset = "0x5721230", VA = "0x5722230")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c (Photon.Voice.Unity.PhotonVoiceCreatedParams$$get_Voice): clean
			return this._Voice_k__BackingField;
		}
		[Token(Token = "0x6000388")]
		[Address(RVA = "0x5722240", Offset = "0x5721240", VA = "0x5722240")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c (Photon.Voice.Unity.PhotonVoiceCreatedParams$$set_Voice): clean
			this._Voice_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000F7")]
	public IAudioDesc AudioDesc
	{
		[Token(Token = "0x6000389")]
		[Address(RVA = "0x5722250", Offset = "0x5721250", VA = "0x5722250")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c (Photon.Voice.Unity.PhotonVoiceCreatedParams$$get_AudioDesc): clean
			return this._AudioDesc_k__BackingField;
		}
		[Token(Token = "0x600038A")]
		[Address(RVA = "0x5722260", Offset = "0x5721260", VA = "0x5722260")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c (Photon.Voice.Unity.PhotonVoiceCreatedParams$$set_AudioDesc): clean
			this._AudioDesc_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600038B")]
	[Address(RVA = "0x5722270", Offset = "0x5721270", VA = "0x5722270")]
	public PhotonVoiceCreatedParams()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/PhotonVoiceCreatedParams.c (Photon.Voice.Unity.PhotonVoiceCreatedParams$$.ctor): clean
		base();
		return;
	}
}
