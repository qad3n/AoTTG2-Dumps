// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.RemoteVoiceInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/RemoteVoiceInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceInfo.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200008F")]
public class RemoteVoiceInfo
{
	[Token(Token = "0x170000DC")]
	public VoiceInfo Info
	{
		[Token(Token = "0x600031C")]
		[Address(RVA = "0x571A950", Offset = "0x5719950", VA = "0x571A950")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$get_Info): 2 lines keep C-only constructs
			object pIVar1;
			uint uVar2;
			int iVar3;
			int iVar4;
			int iVar5;
			int iVar6;
			int iVar7;
			int iVar8;
			int iVar9;
			int iVar10;

			iVar7 = this._Info_k__BackingField._Codec_k__BackingField;
			iVar8 = this._Info_k__BackingField._SamplingRate_k__BackingField;
			iVar9 = this._Info_k__BackingField._Channels_k__BackingField;
			iVar10 = this._Info_k__BackingField._FrameDurationUs_k__BackingField;
			iVar3 = this._Info_k__BackingField._Bitrate_k__BackingField;
			iVar4 = this._Info_k__BackingField._Width_k__BackingField;
			iVar5 = this._Info_k__BackingField._Height_k__BackingField;
			iVar6 = this._Info_k__BackingField._FPS_k__BackingField;
			uVar2 = *(uint)&this._Info_k__BackingField.field_0x24;
			pIVar1 = this._Info_k__BackingField._UserData_k__BackingField;
			__return_storage_ptr__._KeyFrameInt_k__BackingField =this._Info_k__BackingField._KeyFrameInt_k__BackingField;
			*(uint)&__return_storage_ptr__.field_0x24 = uVar2;
			__return_storage_ptr__._UserData_k__BackingField = pIVar1;
			__return_storage_ptr__._Bitrate_k__BackingField = iVar3;
			__return_storage_ptr__._Width_k__BackingField = iVar4;
			__return_storage_ptr__._Height_k__BackingField = iVar5;
			__return_storage_ptr__._FPS_k__BackingField = iVar6;
			__return_storage_ptr__._Codec_k__BackingField = iVar7;
			__return_storage_ptr__._SamplingRate_k__BackingField = iVar8;
			__return_storage_ptr__._Channels_k__BackingField = iVar9;
			__return_storage_ptr__._FrameDurationUs_k__BackingField = iVar10;
			return __return_storage_ptr__;
		}
		[Token(Token = "0x600031D")]
		[Address(RVA = "0x571A970", Offset = "0x5719970", VA = "0x571A970")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$set_Info): 1 lines keep C-only constructs
			this._Info_k__BackingField._KeyFrameInt_k__BackingField = value._KeyFrameInt_k__BackingField;
			*(uint)&this._Info_k__BackingField.field_0x24 = value._36_4_;
			this._Info_k__BackingField._UserData_k__BackingField = value._UserData_k__BackingField;
			this._Info_k__BackingField._Bitrate_k__BackingField = value._Bitrate_k__BackingField;
			this._Info_k__BackingField._Width_k__BackingField = value._Width_k__BackingField;
			this._Info_k__BackingField._Height_k__BackingField = value._Height_k__BackingField ;
			this._Info_k__BackingField._FPS_k__BackingField = value._FPS_k__BackingField;
			this._Info_k__BackingField._Codec_k__BackingField = value._Codec_k__BackingField;
			this._Info_k__BackingField._SamplingRate_k__BackingField = value._SamplingRate_k__BackingField;
			this._Info_k__BackingField._Channels_k__BackingField = value._Channels_k__BackingField;
			this._Info_k__BackingField._FrameDurationUs_k__BackingField = value._FrameDurationUs_k__BackingField;
			return;
		}
	}

	[Token(Token = "0x170000DD")]
	public int ChannelId
	{
		[Token(Token = "0x600031E")]
		[Address(RVA = "0x571A9A0", Offset = "0x57199A0", VA = "0x571A9A0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$get_ChannelId): clean
			return this._ChannelId_k__BackingField;
		}
		[Token(Token = "0x600031F")]
		[Address(RVA = "0x571A9B0", Offset = "0x57199B0", VA = "0x571A9B0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$set_ChannelId): clean
			this._ChannelId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000DE")]
	public int PlayerId
	{
		[Token(Token = "0x6000320")]
		[Address(RVA = "0x571A9C0", Offset = "0x57199C0", VA = "0x571A9C0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$get_PlayerId): clean
			return this._PlayerId_k__BackingField;
		}
		[Token(Token = "0x6000321")]
		[Address(RVA = "0x571A9D0", Offset = "0x57199D0", VA = "0x571A9D0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$set_PlayerId): clean
			this._PlayerId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000DF")]
	public byte VoiceId
	{
		[Token(Token = "0x6000322")]
		[Address(RVA = "0x571A9E0", Offset = "0x57199E0", VA = "0x571A9E0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$get_VoiceId): clean
			return this._VoiceId_k__BackingField;
		}
		[Token(Token = "0x6000323")]
		[Address(RVA = "0x571A9F0", Offset = "0x57199F0", VA = "0x571A9F0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$set_VoiceId): clean
			this._VoiceId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x600031B")]
	[Address(RVA = "0x5719370", Offset = "0x5718370", VA = "0x5719370")]
	internal RemoteVoiceInfo(int channelId, int playerId, byte voiceId, VoiceInfo info)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoiceInfo.c (Photon.Voice.RemoteVoiceInfo$$.ctor): 1 lines keep C-only constructs
		base();
		this._ChannelId_k__BackingField = channelId;
		this._PlayerId_k__BackingField = playerId;
		this._VoiceId_k__BackingField = voiceId;
		this._Info_k__BackingField._Codec_k__BackingField = info._Codec_k__BackingField;
		this._Info_k__BackingField._SamplingRate_k__BackingField = info._SamplingRate_k__BackingField;
		this._Info_k__BackingField._Channels_k__BackingField = info._Channels_k__BackingField;
		this._Info_k__BackingField._FrameDurationUs_k__BackingField = info._FrameDurationUs_k__BackingField;
		this._Info_k__BackingField._Bitrate_k__BackingField = info._Bitrate_k__BackingField;
		this._Info_k__BackingField._Width_k__BackingField = info._Width_k__BackingField;
		this._Info_k__BackingField._Height_k__BackingField = info._Height_k__BackingField;
		this._Info_k__BackingField._FPS_k__BackingField = info._FPS_k__BackingField;
		this._Info_k__BackingField._KeyFrameInt_k__BackingField = info._KeyFrameInt_k__BackingField;
		*(uint)&this._Info_k__BackingField.field_0x24 = info._36_4_;
		this._Info_k__BackingField._UserData_k__BackingField = info._UserData_k__BackingField;
		return;
	}
}
