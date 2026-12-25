// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.VoiceInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/VoiceInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceInfo.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using POpusCodec.Enums;

namespace Photon.Voice;

[Token(Token = "0x200008E")]
public struct VoiceInfo
{
	[Token(Token = "0x170000D0")]
	public Codec Codec
	{
		[Token(Token = "0x6000305")]
		[Address(RVA = "0x571A7E0", Offset = "0x57197E0", VA = "0x571A7E0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_Codec): clean
			return this._Codec_k__BackingField;
		}
		[Token(Token = "0x6000306")]
		[Address(RVA = "0x571A7F0", Offset = "0x57197F0", VA = "0x571A7F0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_Codec): clean
			this._Codec_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D1")]
	public int SamplingRate
	{
		[Token(Token = "0x6000307")]
		[Address(RVA = "0x571A800", Offset = "0x5719800", VA = "0x571A800")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_SamplingRate): clean
			return this._SamplingRate_k__BackingField;
		}
		[Token(Token = "0x6000308")]
		[Address(RVA = "0x571A810", Offset = "0x5719810", VA = "0x571A810")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_SamplingRate): clean
			this._SamplingRate_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D2")]
	public int Channels
	{
		[Token(Token = "0x6000309")]
		[Address(RVA = "0x571A820", Offset = "0x5719820", VA = "0x571A820")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_Channels): clean
			return this._Channels_k__BackingField;
		}
		[Token(Token = "0x600030A")]
		[Address(RVA = "0x571A830", Offset = "0x5719830", VA = "0x571A830")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_Channels): clean
			this._Channels_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D3")]
	public int FrameDurationUs
	{
		[Token(Token = "0x600030B")]
		[Address(RVA = "0x571A840", Offset = "0x5719840", VA = "0x571A840")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_FrameDurationUs): clean
			return this._FrameDurationUs_k__BackingField;
		}
		[Token(Token = "0x600030C")]
		[Address(RVA = "0x571A850", Offset = "0x5719850", VA = "0x571A850")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_FrameDurationUs): clean
			this._FrameDurationUs_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D4")]
	public int Bitrate
	{
		[Token(Token = "0x600030D")]
		[Address(RVA = "0x571A860", Offset = "0x5719860", VA = "0x571A860")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_Bitrate): clean
			return this._Bitrate_k__BackingField;
		}
		[Token(Token = "0x600030E")]
		[Address(RVA = "0x571A870", Offset = "0x5719870", VA = "0x571A870")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_Bitrate): clean
			this._Bitrate_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D5")]
	public int Width
	{
		[Token(Token = "0x600030F")]
		[Address(RVA = "0x571A880", Offset = "0x5719880", VA = "0x571A880")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_Width): clean
			return this._Width_k__BackingField;
		}
		[Token(Token = "0x6000310")]
		[Address(RVA = "0x571A890", Offset = "0x5719890", VA = "0x571A890")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_Width): clean
			this._Width_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D6")]
	public int Height
	{
		[Token(Token = "0x6000311")]
		[Address(RVA = "0x571A8A0", Offset = "0x57198A0", VA = "0x571A8A0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_Height): clean
			return this._Height_k__BackingField;
		}
		[Token(Token = "0x6000312")]
		[Address(RVA = "0x571A8B0", Offset = "0x57198B0", VA = "0x571A8B0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_Height): clean
			this._Height_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D7")]
	public int FPS
	{
		[Token(Token = "0x6000313")]
		[Address(RVA = "0x571A8C0", Offset = "0x57198C0", VA = "0x571A8C0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_FPS): clean
			return this._FPS_k__BackingField;
		}
		[Token(Token = "0x6000314")]
		[Address(RVA = "0x571A8D0", Offset = "0x57198D0", VA = "0x571A8D0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_FPS): clean
			this._FPS_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D8")]
	public int KeyFrameInt
	{
		[Token(Token = "0x6000315")]
		[Address(RVA = "0x571A8E0", Offset = "0x57198E0", VA = "0x571A8E0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_KeyFrameInt): clean
			return this._KeyFrameInt_k__BackingField;
		}
		[Token(Token = "0x6000316")]
		[Address(RVA = "0x571A8F0", Offset = "0x57198F0", VA = "0x571A8F0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_KeyFrameInt): clean
			this._KeyFrameInt_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000D9")]
	public object UserData
	{
		[Token(Token = "0x6000317")]
		[Address(RVA = "0x571A900", Offset = "0x5719900", VA = "0x571A900")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_UserData): clean
			return this._UserData_k__BackingField;
		}
		[Token(Token = "0x6000318")]
		[Address(RVA = "0x571A910", Offset = "0x5719910", VA = "0x571A910")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$set_UserData): clean
			this._UserData_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x170000DA")]
	public int FrameDurationSamples
	{
		[Token(Token = "0x6000319")]
		[Address(RVA = "0x571A920", Offset = "0x5719920", VA = "0x571A920")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_FrameDurationSamples): 3 lines keep C-only constructs
			byte[] auVar1 = new byte[16];

			auVar1 = SEXT816((long)this._FrameDurationUs_k__BackingField *(long)this._SamplingRate_k__BackingField) * SEXT816(0x431bde82d7b634db);
			return (int)(auVar1._8_8_ >> 0x12) - (auVar1._12_4_ >> 0x1f);
		}
	}

	[Token(Token = "0x170000DB")]
	public int FrameSize
	{
		[Token(Token = "0x600031A")]
		[Address(RVA = "0x571A7B0", Offset = "0x57197B0", VA = "0x571A7B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$get_FrameSize): 3 lines keep C-only constructs
			byte[] auVar1 = new byte[16];

			auVar1 = SEXT816((long)this._FrameDurationUs_k__BackingField *(long)this._SamplingRate_k__BackingField) * SEXT816(0x431bde82d7b634db);
			return ((int)(auVar1._8_8_ >> 0x12) - (auVar1._12_4_ >> 0x1f)) * this._Channels_k__BackingField;
		}
	}

	[Token(Token = "0x6000302")]
	[Address(RVA = "0x571A6E0", Offset = "0x57196E0", VA = "0x571A6E0")]
	public static VoiceInfo CreateAudioOpus(SamplingRate samplingRate, int channels, OpusCodec.FrameDuration frameDurationUs, int bitrate, [Optional] object userdata)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$CreateAudioOpus): 3 lines keep C-only constructs
		ulong local_28;
		object pIStack_10;

		local_28 = (ulong)(uint)bitrate;
		pIStack_10 = userdata;
		*(ulong)&__return_storage_ptr__._KeyFrameInt_k__BackingField = 0;
		__return_storage_ptr__._UserData_k__BackingField = pIStack_10;
		__return_storage_ptr__._Bitrate_k__BackingField = (undefined4)local_28;
		__return_storage_ptr__._Width_k__BackingField = local_28._4_4_;
		__return_storage_ptr__._Height_k__BackingField = 0;
		__return_storage_ptr__._FPS_k__BackingField = 0;
		__return_storage_ptr__._Codec_k__BackingField = 0xb;
		__return_storage_ptr__._SamplingRate_k__BackingField = samplingRate;
		__return_storage_ptr__._Channels_k__BackingField = channels;
		__return_storage_ptr__._FrameDurationUs_k__BackingField = frameDurationUs;
		return __return_storage_ptr__;
	}

	[Token(Token = "0x6000303")]
	[Address(RVA = "0x571A750", Offset = "0x5719750", VA = "0x571A750")]
	public static VoiceInfo CreateAudio(Codec codec, int samplingRate, int channels, int frameDurationUs, [Optional] object userdata)
	{
		// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$CreateAudio): 1 lines keep C-only constructs
		object pIStack_10;

		pIStack_10 = userdata;
		*(ulong)&__return_storage_ptr__._KeyFrameInt_k__BackingField = 0;
		__return_storage_ptr__._UserData_k__BackingField = pIStack_10;
		__return_storage_ptr__._Bitrate_k__BackingField = 0;
		__return_storage_ptr__._Width_k__BackingField = 0;
		__return_storage_ptr__._Height_k__BackingField = 0;
		__return_storage_ptr__._FPS_k__BackingField = 0;
		__return_storage_ptr__._Codec_k__BackingField = codec;
		__return_storage_ptr__._SamplingRate_k__BackingField = samplingRate;
		__return_storage_ptr__._Channels_k__BackingField = channels;
		__return_storage_ptr__._FrameDurationUs_k__BackingField = frameDurationUs;
		return __return_storage_ptr__;
	}

	[Token(Token = "0x6000304")]
	[Address(RVA = "0x5708FB0", Offset = "0x5707FB0", VA = "0x5708FB0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Voice/VoiceInfo.c (Photon.Voice.VoiceInfo$$ToString): 5 lines keep C-only constructs
		uint uVar1;
		object pIVar2;
		byte[] auVar3 = new byte[16];
		String[] values;
		String pSVar4;
		int local_2c;
		Enum local_28;

		local_2c = 0;
		values = (String[])new string[0x16];
		if (values == null) {
			throw new NullReferenceException();
		}
		if ((int)values.Length != 0) {
			values[0] = "c=";
			local_28.klass = (Enum)typeof(Codec);
			local_28.monitor = (IntPtr)0xffffffffffffffff;
			pSVar4 = local_28.ToString();
			if ((values.Length & 0xfffffffe) != 0) {
				values[1] = pSVar4;
				if (2 < (uint)values.Length) {
					values[2] = " f=";
					local_2c = this._SamplingRate_k__BackingField;
					pSVar4 = local_2c.ToString();
					if ((values.Length & 0xfffffffc) != 0) {
						values[3] = pSVar4;
						if (4 < (uint)values.Length) {
							values[4] = " ch=";
							local_2c = this._Channels_k__BackingField;
							pSVar4 = local_2c.ToString();
							if (5 < (uint)values.Length) {
								values[5] = pSVar4;
								if (6 < (uint)values.Length) {
									values[6] = " d=";
									local_2c = this._FrameDurationUs_k__BackingField;
									pSVar4 = local_2c.ToString();
									if ((values.Length & 0xfffffff8) != 0) {
										values[7] = pSVar4;
										if (8 < (uint)values.Length) {
											values[8] = " s=";
											auVar3 = SEXT816((long)this._FrameDurationUs_k__BackingField *(long)this._SamplingRate_k__BackingField) * SEXT816(0x431bde82d7b634db);
											local_2c = ((int)(auVar3._8_8_ >> 0x12) - (auVar3._12_4_ >> 0x1f)) *this._Channels_k__BackingField;
											pSVar4 = local_2c.ToString();
											if (9 < (uint)values.Length) {
												values[9] = pSVar4;
												if (10 < (uint)values.Length) {
													values[10] = " b=";
													local_2c = this._Bitrate_k__BackingField;
													pSVar4 = local_2c.ToString();
													if (0xb < (uint)values.Length) {
														values[0xb] = pSVar4;
														if (0xc < (uint)values.Length) {
															values[0xc] = " w=";
															local_2c = this._Width_k__BackingField;
															pSVar4 = local_2c.ToString();
															if (0xd < (uint)values.Length) {
																values[0xd] = pSVar4;
																if (0xe < (uint)values.Length) {
																	values[0xe] = " h=";
																	local_2c = this._Height_k__BackingField;
																	pSVar4 = local_2c.ToString();
																	if ((values.Length & 0xfffffff0) != 0) {
																		values[0xf] = pSVar4;
																		if (0x10 < (uint)values.Length) {
																			values[0x10] = " fps=";
																			local_2c = this._FPS_k__BackingField;
																			pSVar4 = local_2c.ToString();
																			if (0x11 < (uint)values.Length) {
																				values[0x11] = pSVar4;
																				if (0x12 < (uint)values.Length) {
																					values[0x12] = " kfi=";
																					local_2c = this._KeyFrameInt_k__BackingField;
																					pSVar4 = local_2c.ToString();
																					if (0x13 < (uint)values.Length) {
																						values[0x13] = pSVar4;
																						if (0x14 < (uint)values.Length) {
																							values[0x14] = " ud=";
																							pIVar2 = this._UserData_k__BackingField;
																							if (pIVar2 == null) {
																								pSVar4 = null;
																								uVar1 = (uint)values.Length;
																							}
																							else {
																								pSVar4 = (String)(*pIVar2.klass.vtable[3].methodPtr)(pIVar2,pIVar2.klass.vtable[3].method);
																								uVar1 = (uint)values.Length;
																							}
																							if (0x15 < uVar1) {
																								values[0x15] = pSVar4;
																								pSVar4 = String.Concat(values) ;
																								return pSVar4;
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}
}
