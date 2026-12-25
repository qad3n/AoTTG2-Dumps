// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoice
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoice.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200005C")]
public class LocalVoice : IDisposable
{
	[Token(Token = "0x400015E")]
	public const int DATA_POOL_CAPACITY = 50;

	[Token(Token = "0x400015F")]
	[FieldOffset(Offset = "0x10")]
	private bool transmitEnabled;

	[Token(Token = "0x400016A")]
	[FieldOffset(Offset = "0x39")]
	private bool debugEchoMode;

	[Token(Token = "0x400016B")]
	[FieldOffset(Offset = "0x40")]
	protected int[] targetPlayers_;

	[Token(Token = "0x400016C")]
	[FieldOffset(Offset = "0x48")]
	protected VoiceInfo info;

	[Token(Token = "0x400016D")]
	[FieldOffset(Offset = "0x78")]
	protected IEncoder encoder;

	[Token(Token = "0x400016E")]
	[FieldOffset(Offset = "0x80")]
	internal byte id;

	[Token(Token = "0x400016F")]
	[FieldOffset(Offset = "0x84")]
	internal int channelId;

	[Token(Token = "0x4000170")]
	[FieldOffset(Offset = "0x88")]
	internal byte evNumber;

	[Token(Token = "0x4000171")]
	[FieldOffset(Offset = "0x90")]
	protected VoiceClient voiceClient;

	[Token(Token = "0x4000172")]
	[FieldOffset(Offset = "0x98")]
	protected bool threadingEnabled;

	[Token(Token = "0x4000173")]
	[FieldOffset(Offset = "0xA0")]
	protected ArraySegment<byte> configFrame;

	[Token(Token = "0x4000174")]
	[FieldOffset(Offset = "0xB0")]
	protected bool disposed;

	[Token(Token = "0x4000175")]
	[FieldOffset(Offset = "0xB8")]
	protected object disposeLock;

	[Token(Token = "0x4000176")]
	private const int NO_TRANSMIT_TIMEOUT_MS = 100;

	[Token(Token = "0x4000177")]
	[FieldOffset(Offset = "0xC0")]
	private int lastTransmitTime;

	[Token(Token = "0x4000178")]
	private const int FEC_INFO_SIZE = 5;

	[Token(Token = "0x4000179")]
	[FieldOffset(Offset = "0xC8")]
	private byte[] fecBuffer;

	[Token(Token = "0x400017A")]
	[FieldOffset(Offset = "0xD0")]
	private FrameFlags fecFlags;

	[Token(Token = "0x400017B")]
	[FieldOffset(Offset = "0xD1")]
	private byte fecFrameNumber;

	[Token(Token = "0x400017C")]
	[FieldOffset(Offset = "0xD4")]
	private int fecTotSize;

	[Token(Token = "0x400017D")]
	[FieldOffset(Offset = "0xD8")]
	private int fecMaxSize;

	[Token(Token = "0x400017E")]
	[FieldOffset(Offset = "0xDC")]
	private byte fecCnt;

	[Token(Token = "0x400017F")]
	[FieldOffset(Offset = "0xE0")]
	internal Dictionary<byte, int> eventTimestamps;

	[Token(Token = "0x4000180")]
	[FieldOffset(Offset = "0xE8")]
	private SpacingProfile sendSpacingProfile;

	[Token(Token = "0x1700006D")]
	public VoiceInfo Info
	{
		[Token(Token = "0x60001CD")]
		[Address(RVA = "0x5706CB0", Offset = "0x5705CB0", VA = "0x5706CB0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Info): 2 lines keep C-only constructs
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

			iVar7 = this.info._Codec_k__BackingField;
			iVar8 = this.info._SamplingRate_k__BackingField;
			iVar9 = this.info._Channels_k__BackingField;
			iVar10 = this.info._FrameDurationUs_k__BackingField;
			iVar3 = this.info._Bitrate_k__BackingField;
			iVar4 = this.info._Width_k__BackingField;
			iVar5 = this.info._Height_k__BackingField;
			iVar6 = this.info._FPS_k__BackingField;
			uVar2 = *(uint)&this.info.field_0x24;
			pIVar1 = this.info._UserData_k__BackingField;
			__return_storage_ptr__._KeyFrameInt_k__BackingField =this.info._KeyFrameInt_k__BackingField;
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
	}

	[Token(Token = "0x1700006E")]
	public bool TransmitEnabled
	{
		[Token(Token = "0x60001CE")]
		[Address(RVA = "0x5706CD0", Offset = "0x5705CD0", VA = "0x5706CD0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_TransmitEnabled): clean
			return this.transmitEnabled;
		}
		[Token(Token = "0x60001CF")]
		[Address(RVA = "0x5706CE0", Offset = "0x5705CE0", VA = "0x5706CE0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_TransmitEnabled): clean
			int channelId;
			VoiceClient pPVar1;
			object pIVar2;
			bool bVar5;

			bVar5 = this.transmitEnabled;
			if (bVar5 != value) {
				if ((bVar5 != false) && (this.encoder != null)) {
					pPVar1 = this.voiceClient;
					if ((pPVar1 == null) ||(pIVar2 = (object)pPVar1.transport, pIVar2 == null)) {
		label_05806e3d: ;
						throw new NullReferenceException();
					}
					channelId = this.channelId;
					bVar5 = pIVar2.EndOfStream(channelId);
					if (bVar5) {
						pIVar2 = (object)this.encoder;
						if (pIVar2 == null) goto label_05806e3d;
						pIVar2.EndOfStream();
					}
				}
				this.transmitEnabled = value;
			}
			return;
		}
	}

	[Token(Token = "0x1700006F")]
	public bool IsCurrentlyTransmitting
	{
		[Token(Token = "0x60001D0")]
		[Address(RVA = "0x5706E50", Offset = "0x5705E50", VA = "0x5706E50")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_IsCurrentlyTransmitting): clean
			int iVar1;

			iVar1 = Environment.TickCount;
			return iVar1 - this.lastTransmitTime < 100;
		}
	}

	[Token(Token = "0x17000070")]
	public int FramesSent
	{
		[Token(Token = "0x60001D1")]
		[Address(RVA = "0x5706E70", Offset = "0x5705E70", VA = "0x5706E70")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_FramesSent): clean
			return this._FramesSent_k__BackingField;
		}
		[Token(Token = "0x60001D2")]
		[Address(RVA = "0x5706E80", Offset = "0x5705E80", VA = "0x5706E80")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_FramesSent): clean
			this._FramesSent_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000071")]
	public int FramesSentFragmented
	{
		[Token(Token = "0x60001D3")]
		[Address(RVA = "0x5706E90", Offset = "0x5705E90", VA = "0x5706E90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_FramesSentFragmented): clean
			return this._FramesSentFragmented_k__BackingField;
		}
		[Token(Token = "0x60001D4")]
		[Address(RVA = "0x5706EA0", Offset = "0x5705EA0", VA = "0x5706EA0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_FramesSentFragmented): clean
			this._FramesSentFragmented_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000072")]
	public int FramesSentFragments
	{
		[Token(Token = "0x60001D5")]
		[Address(RVA = "0x5706EB0", Offset = "0x5705EB0", VA = "0x5706EB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_FramesSentFragments): clean
			return this._FramesSentFragments_k__BackingField;
		}
		[Token(Token = "0x60001D6")]
		[Address(RVA = "0x5706EC0", Offset = "0x5705EC0", VA = "0x5706EC0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_FramesSentFragments): clean
			this._FramesSentFragments_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000073")]
	public int FramesSentBytes
	{
		[Token(Token = "0x60001D7")]
		[Address(RVA = "0x5706ED0", Offset = "0x5705ED0", VA = "0x5706ED0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_FramesSentBytes): clean
			return this._FramesSentBytes_k__BackingField;
		}
		[Token(Token = "0x60001D8")]
		[Address(RVA = "0x5706EE0", Offset = "0x5705EE0", VA = "0x5706EE0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_FramesSentBytes): clean
			this._FramesSentBytes_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000074")]
	public bool Reliable
	{
		[Token(Token = "0x60001D9")]
		[Address(RVA = "0x5706EF0", Offset = "0x5705EF0", VA = "0x5706EF0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Reliable): clean
			return this._Reliable_k__BackingField;
		}
		[Token(Token = "0x60001DA")]
		[Address(RVA = "0x5706F00", Offset = "0x5705F00", VA = "0x5706F00")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_Reliable): clean
			this._Reliable_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000075")]
	public bool Encrypt
	{
		[Token(Token = "0x60001DB")]
		[Address(RVA = "0x5706F10", Offset = "0x5705F10", VA = "0x5706F10")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Encrypt): clean
			return this._Encrypt_k__BackingField;
		}
		[Token(Token = "0x60001DC")]
		[Address(RVA = "0x5706F20", Offset = "0x5705F20", VA = "0x5706F20")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_Encrypt): clean
			this._Encrypt_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000076")]
	public bool Fragment
	{
		[Token(Token = "0x60001DD")]
		[Address(RVA = "0x5706F30", Offset = "0x5705F30", VA = "0x5706F30")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Fragment): clean
			return this._Fragment_k__BackingField;
		}
		[Token(Token = "0x60001DE")]
		[Address(RVA = "0x5706F40", Offset = "0x5705F40", VA = "0x5706F40")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_Fragment): clean
			this._Fragment_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000077")]
	public int FEC
	{
		[Token(Token = "0x60001DF")]
		[Address(RVA = "0x5706F50", Offset = "0x5705F50", VA = "0x5706F50")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_FEC): clean
			return this._FEC_k__BackingField;
		}
		[Token(Token = "0x60001E0")]
		[Address(RVA = "0x5706F60", Offset = "0x5705F60", VA = "0x5706F60")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_FEC): clean
			this._FEC_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000078")]
	public IServiceable LocalUserServiceable
	{
		[Token(Token = "0x60001E1")]
		[Address(RVA = "0x5706F70", Offset = "0x5705F70", VA = "0x5706F70")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_LocalUserServiceable): clean
			return this._LocalUserServiceable_k__BackingField;
		}
		[Token(Token = "0x60001E2")]
		[Address(RVA = "0x5706F80", Offset = "0x5705F80", VA = "0x5706F80")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_LocalUserServiceable): clean
			this._LocalUserServiceable_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000079")]
	[Obsolete("Use InterestGroup.")]
	public byte Group
	{
		[Token(Token = "0x60001E3")]
		[Address(RVA = "0x5706F90", Offset = "0x5705F90", VA = "0x5706F90")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Group): clean
			return this._InterestGroup_k__BackingField;
		}
		[Token(Token = "0x60001E4")]
		[Address(RVA = "0x5706FA0", Offset = "0x5705FA0", VA = "0x5706FA0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_Group): clean
			this._InterestGroup_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700007A")]
	public byte InterestGroup
	{
		[Token(Token = "0x60001E5")]
		[Address(RVA = "0x5706FB0", Offset = "0x5705FB0", VA = "0x5706FB0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_InterestGroup): clean
			return this._InterestGroup_k__BackingField;
		}
		[Token(Token = "0x60001E6")]
		[Address(RVA = "0x5706FC0", Offset = "0x5705FC0", VA = "0x5706FC0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_InterestGroup): clean
			this._InterestGroup_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700007B")]
	public bool DebugEchoMode
	{
		[Token(Token = "0x60001E7")]
		[Address(RVA = "0x5706FD0", Offset = "0x5705FD0", VA = "0x5706FD0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_DebugEchoMode): clean
			return this.debugEchoMode;
		}
		[Token(Token = "0x60001E8")]
		[Address(RVA = "0x5706FE0", Offset = "0x5705FE0", VA = "0x5706FE0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_DebugEchoMode): 4 lines keep C-only constructs
			int channelId;
			VoiceClient pPVar1;
			object obj;
			Il2CppClass pIVar2;
			Il2CppRuntimeInterfaceOffsetPair pIVar3;
			bool bVar4;
			MethodInfo method_00;
			Int32[] targetPlayers;
			ulong uVar5;
			long lVar6;

			if (this.debugEchoMode != value) {
				this.debugEchoMode = value;
				pPVar1 = this.voiceClient;
				if (pPVar1 != null) {
					obj = (object)pPVar1.transport;
					if (obj == null) {
						throw new NullReferenceException();
					}
					channelId = this.channelId;
					pIVar2 = obj.klass;
					uVar5 = (ulong)(pIVar2._2).interface_offsets_count;
					if (uVar5 != 0) {
						pIVar3 = (pIVar2._1).interfaceOffsets;
						lVar6 = 0;
						do {
							if (*(IVoiceTransport*)((long)&pIVar3.interfaceType + lVar6) == typeof(IVoiceTransport)) {
								method_00 = (MethodInfo)(pIVar2.vtable + *(int)((long)&pIVar3.offset + lVar6));
								goto label_058070b1;
							}
							lVar6 = lVar6 + 0x10;
						} while (uVar5 * 0x10 != lVar6);
					}
					method_00 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(obj, typeof(IVoiceTransport), 0);
		label_058070b1: ;
					bVar4 = (*method_00.methodPointer)(obj,channelId,(MethodInfo)method_00.virtualMethodPointer);
					if (bVar4) {
						bVar4 = this.debugEchoMode;
						targetPlayers = (Int32[])new int[0];
						if (bVar4 == false) {
							this.sendVoiceRemove(true, targetPlayers);
							return;
						}
						this.sendVoiceInfoAndConfigFrame(true, targetPlayers);
						return;
					}
				}
			}
			return;
		}
	}

	[Token(Token = "0x1700007C")]
	public int[] TargetPlayers
	{
		[Token(Token = "0x60001E9")]
		[Address(RVA = "0x5707A90", Offset = "0x5706A90", VA = "0x5707A90")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_TargetPlayers): clean
			Int32[] __this_00;
			object obj;
			Int32[] pSVar2;

			__this_00 = this.targetPlayers_;
			pSVar2 = null;
			if (__this_00 != null) {
				obj = __this_00.Clone();
				if (obj != null) {
					pSVar2 = (Int32[])(obj as int[]);
					if (pSVar2 == null) {
						throw new InvalidCastException();
					}
				}
			}
			return pSVar2;
		}
		[Token(Token = "0x60001EA")]
		[Address(RVA = "0x5707B00", Offset = "0x5706B00", VA = "0x5707B00")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$set_TargetPlayers): 7 lines keep C-only constructs
			int channelId;
			VoiceClient pPVar1;
			Il2CppClass pIVar2;
			Il2CppRuntimeInterfaceOffsetPair pIVar3;
			bool bVar4;
			object pIVar5;
			Int32[] second;
			MethodInfo method_00;
			System_Collections_Generic_IEnumerable_TSource__o pSVar6;
			Int32[] pSVar7;
			ulong uVar8;
			long lVar9;

			second = null;
			if (value != null) {
				pIVar5 = value.Clone();
				pIVar2 = typeof(int[]);
				if (pIVar5 != null) {
					second = (Int32[])(pIVar5 as int[]);
					if (second == null) {
						throw new InvalidCastException();
					}
				}
			}
			pPVar1 = this.voiceClient;
			if (pPVar1 != null) {
				pIVar5 = (object)pPVar1.transport;
				if (pIVar5 == null) {
					throw new NullReferenceException();
				}
				channelId = this.channelId;
				pIVar2 = pIVar5.klass;
				uVar8 = (ulong)(pIVar2._2).interface_offsets_count;
				if (uVar8 != 0) {
					pIVar3 = (pIVar2._1).interfaceOffsets;
					lVar9 = 0;
					do {
						if (*(IVoiceTransport*)((long)&pIVar3.interfaceType + lVar9) == typeof(IVoiceTransport)) {
							method_00 = (MethodInfo)(pIVar2.vtable + *(int)((long)&pIVar3.offset + lVar9));
							goto label_05807c21;
						}
						lVar9 = lVar9 + 0x10;
					} while (uVar8 * 0x10 != lVar9);
				}
				method_00 = (MethodInfo)GetInterfaceInvokeDataFromVTableSlowPath(pIVar5, typeof(IVoiceTransport), 0);
		label_05807c21: ;
				bVar4 = (*method_00.methodPointer)(pIVar5,channelId,(MethodInfo)method_00.virtualMethodPointer);
				if (bVar4) {
					pSVar7 = this.targetPlayers_;
					if ((second == null) || (pSVar7 == null)) {
						method_00 = (MethodInfo)((ulong)second | (ulong)pSVar7);
						if (method_00 == null) goto label_05807cb9;
						this.sendVoiceRemove(false, pSVar7);
						pSVar7 = second;
					}
					else {
						pSVar6 = Enumerable.Except<int>((System_Collections_Generic_IEnumerable_TSource__o)pSVar7, (System_Collections_Generic_IEnumerable_TSource__o)second);
						pSVar7 = Enumerable.ToArray<int>(pSVar6);
						this.sendVoiceRemove(false, pSVar7);
						pSVar6 = Enumerable.Except<int>((System_Collections_Generic_IEnumerable_TSource__o)second, (System_Collections_Generic_IEnumerable_TSource__o)this.targetPlayers_);
						pSVar7 = Enumerable.ToArray<int>(pSVar6);
					}
					this.sendVoiceInfoAndConfigFrame(false, pSVar7);
				}
			}
		label_05807cb9: ;
			this.targetPlayers_ = second;
			return;
		}
	}

	[Token(Token = "0x1700007D")]
	public string SendSpacingProfileDump
	{
		[Token(Token = "0x60001EC")]
		[Address(RVA = "0x5707D10", Offset = "0x5706D10", VA = "0x5707D10")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_SendSpacingProfileDump): clean
			SpacingProfile __this_00;
			String pSVar1;

			__this_00 = this.sendSpacingProfile;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return pSVar1;
		}
	}

	[Token(Token = "0x1700007E")]
	public int SendSpacingProfileMax
	{
		[Token(Token = "0x60001ED")]
		[Address(RVA = "0x5707D30", Offset = "0x5706D30", VA = "0x5707D30")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_SendSpacingProfileMax): clean
			SpacingProfile __this_00;
			int iVar1;

			__this_00 = this.sendSpacingProfile;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x1700007F")]
	public byte ID
	{
		[Token(Token = "0x60001EE")]
		[Address(RVA = "0x5707D50", Offset = "0x5706D50", VA = "0x5707D50")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_ID): clean
			return this.id;
		}
	}

	[Token(Token = "0x17000080")]
	public byte EvNumber
	{
		[Token(Token = "0x60001EF")]
		[Address(RVA = "0x5707D60", Offset = "0x5706D60", VA = "0x5707D60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_EvNumber): clean
			return this.evNumber;
		}
	}

	[Token(Token = "0x17000081")]
	protected string shortName
	{
		[Token(Token = "0x60001F2")]
		[Address(RVA = "0x57082B0", Offset = "0x57072B0", VA = "0x57082B0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_shortName): clean
			VoiceClient __this_00;
			String pSVar1;
			String str3;

			pSVar1 = (this.id).ToString();
			__this_00 = this.voiceClient;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			str3 = __this_00.channelStr(this.channelId);
			pSVar1 = String.Concat("v#", pSVar1, "ch#", str3);
			return pSVar1;
		}
	}

	[Token(Token = "0x17000082")]
	public string Name
	{
		[Token(Token = "0x60001F3")]
		[Address(RVA = "0x5708450", Offset = "0x5707450", VA = "0x5708450")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_Name): 1 lines keep C-only constructs
			VoiceClient __this_00;
			String[] values;
			String pSVar1;
			Enum local_28;

			values = (String[])new string[6];
			if (values == null) {
		label_058085da: ;
				throw new NullReferenceException();
			}
			if ((int)values.Length != 0) {
				values[0] = "Local ";
				local_28.klass = (Enum)typeof(Codec);
				local_28.monitor = (IntPtr)0xffffffffffffffff;
				pSVar1 = local_28.ToString();
				if ((values.Length & 0xfffffffe) != 0) {
					values[1] = pSVar1;
					if (2 < (uint)values.Length) {
						values[2] = " v#";
						pSVar1 = (this.id).ToString();
						if ((values.Length & 0xfffffffc) != 0) {
							values[3] = pSVar1;
							if (4 < (uint)values.Length) {
								values[4] = " ch#";
								__this_00 = this.voiceClient;
								if (__this_00 == null) goto label_058085da;
								pSVar1 = __this_00.channelStr(this.channelId);
								if (5 < (uint)values.Length) {
									values[5] = pSVar1;
									pSVar1 = String.Concat(values);
									return pSVar1;
								}
							}
						}
					}
				}
			}
			throw new IndexOutOfRangeException();
		}
	}

	[Token(Token = "0x17000083")]
	public string LogPrefix
	{
		[Token(Token = "0x60001F4")]
		[Address(RVA = "0x5708270", Offset = "0x5707270", VA = "0x5708270")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_LogPrefix): clean
			String pSVar1;

			pSVar1 = this.Name;
			pSVar1 = String.Concat("[PV] ", pSVar1);
			return pSVar1;
		}
	}

	[Token(Token = "0x17000084")]
	protected bool isJoined
	{
		[Token(Token = "0x60001F6")]
		[Address(RVA = "0x5707110", Offset = "0x5706110", VA = "0x5707110")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$get_isJoined): clean
			int channelId;
			VoiceClient pPVar1;
			object obj;
			bool bVar4;

			pPVar1 = this.voiceClient;
			if (pPVar1 == null) {
				return false;
			}
			obj = (object)pPVar1.transport;
			if (obj == null) {
				throw new NullReferenceException();
			}
			channelId = this.channelId;
			return bVar4;
		}
	}

	[Token(Token = "0x60001EB")]
	[Address(RVA = "0x5707CF0", Offset = "0x5706CF0", VA = "0x5707CF0")]
	public void SendSpacingProfileStart()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$SendSpacingProfileStart): clean
		SpacingProfile __this_00;

		__this_00 = this.sendSpacingProfile;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Start();
		return;
	}

	[Token(Token = "0x60001F0")]
	[Address(RVA = "0x5707D70", Offset = "0x5706D70", VA = "0x5707D70")]
	internal LocalVoice()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$.ctor): clean
		int iVar1;
		object __this_00;
		Byte[] pSVar2;
		Dictionary<byte, int> __this_01;
		SpacingProfile __this_02;

		this.transmitEnabled = true;
		__this_00 = new object();
		this.disposeLock = __this_00;
		iVar1 = Environment.TickCount;
		this.lastTransmitTime = iVar1 + -100;
		pSVar2 = (Byte[])new byte[0];
		this.fecBuffer = pSVar2;
		__this_01 = new Dictionary<byte, int>();
		this.eventTimestamps = __this_01;
		__this_02 = new SpacingProfile();
		__this_02.capacity = 1000;
		this.sendSpacingProfile = __this_02;
		base();
		return;
	}

	[Token(Token = "0x60001F1")]
	[Address(RVA = "0x5707EC0", Offset = "0x5706EC0", VA = "0x5707EC0")]
	internal LocalVoice(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int channelId, VoiceCreateOptions opt)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$.ctor): 12 lines keep C-only constructs
		ILogger p;
		int iVar2;
		object pIVar3;
		Byte[] pSVar4;
		Dictionary<byte, int> __this_00;
		SpacingProfile __this_01;
		Action<T1, T2> __this_02;
		String pSVar6;
		String str1;
		IntPtr pvVar7;
		ulong uVar8;
		Il2CppClass pIVar9;
		ArgumentNullException __this_03;
		MethodInfo lastManagedFrame;

		this.transmitEnabled = true;
		pIVar3 = new object();
		this.disposeLock = pIVar3;
		iVar2 = Environment.TickCount;
		this.lastTransmitTime = iVar2 + -100;
		pSVar4 = (Byte[])new byte[0];
		this.fecBuffer = pSVar4;
		__this_00 = new Dictionary<byte, int>();
		this.eventTimestamps = __this_00;
		__this_01 = new SpacingProfile();
		__this_01.capacity = 1000;
		this.sendSpacingProfile = __this_01;
		base();
		this.info._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&this.info.field_0x24 = voiceInfo._36_4_;
		this.info._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		this.info._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		this.info._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		this.info._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		this.info._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		this.info._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		this.info._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		this.info._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		this.info._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		this.channelId = channelId;
		this._InterestGroup_k__BackingField = opt.InterestGroup;
		this.TargetPlayers = opt.TargetPlayers;
		this.DebugEchoMode = (bool)(opt.DebugEchoMode & 1);
		this._Reliable_k__BackingField = (bool)(opt.Reliable & 1);
		this._Encrypt_k__BackingField = (bool)(opt.Encrypt & 1);
		this._Fragment_k__BackingField = (bool)(opt.Fragment & 1);
		this._FEC_k__BackingField = opt.FEC;
		this.voiceClient = voiceClient;
		if (voiceClient != null) {
			this.threadingEnabled = voiceClient._ThreadingEnabled_k__BackingField;
			this.id = id;
			if (opt.Encoder == null) {
				pSVar6 = this.LogPrefix;
				str1 = il2cpp_codegen_get_runtime_metadata(&": encoder is null");
				pSVar6 = String.Concat(pSVar6, str1);
				p = voiceClient.logger;
				pvVar7 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_System_Array_Empty_object);
				uVar8 = il2cpp_runtime_helper_02aee660(pvVar7);
				pvVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(ILogger));
				il2cpp_runtime_helper_02aee700(0, pvVar7, p, pSVar6, uVar8);
				pIVar9 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentNullException));
				__this_03 = (ArgumentNullException)il2cpp_codegen_object_new(pIVar9);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"encoder");
				__this_03 = new ArgumentNullException(pSVar6);
				lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoice_ctor);
				throw (object)__this_03;
			}
			this.encoder = opt.Encoder;
			pIVar3 = (object)this.encoder;
			__this_02 = new Action<ArraySegment<byte>, FrameFlags>((object)this, (intptr_t)MethodInfo_Photon_Voice_LocalVoice_sendFrame);
			if (pIVar3 != null) {
				pIVar9 = pIVar3.klass;
				pIVar3.set_Output((object)__this_02);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001F5")]
	[Address(RVA = "0x57085E0", Offset = "0x57075E0", VA = "0x57085E0", Slot = "5")]
	internal virtual void service()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$service): 9 lines keep C-only constructs
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		ulong in_RAX;
		VirtualInvokeData pVVar3;
		ulong uVar4;
		object pIVar5;
		long lVar6;
		ArraySegment<byte> compressed;
		ulong uStack_38;

		uStack_38 = in_RAX;
		uStack_38 = uStack_38 & 0xffffffffffffff;
		pIVar5 = (object)this.encoder;
		if (pIVar5 != null) {
			do {
				pIVar1 = pIVar5.klass;
				uVar4 = (ulong)(pIVar1._2).interface_offsets_count;
				compressed =(ArraySegment<byte>)pIVar5.Service((long)&uStack_38 + 7);
				if (compressed._8_8_ >> 0x20 == 0) {
					pIVar5 = (object)this._LocalUserServiceable_k__BackingField;
					if (pIVar5 == null) {
						return;
					}
					pIVar1 = pIVar5.klass;
					uVar4 = (ulong)(pIVar1._2).interface_offsets_count;
					if (uVar4 == 0) goto label_0580875f;
					pIVar2 = (pIVar1._1).interfaceOffsets;
					lVar6 = 0;
					goto label_05808750;
				}
				this.sendFrame(compressed, uStack_38._7_1_);
				pIVar5 = (object)this.encoder;
			} while (pIVar5 != null);
		}
		throw new NullReferenceException();
		while (true) {
			lVar6 = lVar6 + 0x10;
			if (!(uVar4 * 0x10 != lVar6)) break;
	label_05808750: ;
			if (*(IServiceable*)((long)&pIVar2.interfaceType + lVar6) == typeof(IServiceable)) {
				pVVar3 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar6);
				goto label_0580877d;
			}
		}
	label_0580875f: ;
	label_0580877d: ;
		pIVar5.Service((object)this);
		return;
	}

	[Token(Token = "0x60001F7")]
	[Address(RVA = "0x5708BF0", Offset = "0x5707BF0", VA = "0x5708BF0")]
	protected bool targetExits(bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$targetExits): clean
		bool bVar1;

		if ((targetPlayers != null) && (!targetMe)) {
			bVar1 = (int)targetPlayers.Length != 0;
		}
		return bVar1;
	}

	[Token(Token = "0x60001F8")]
	[Address(RVA = "0x5708C10", Offset = "0x5707C10", VA = "0x5708C10")]
	internal void onJoinChannel()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$onJoinChannel): clean


		this.sendVoiceInfoAndConfigFrame(this.debugEchoMode, this.targetPlayers_);
		return;
	}

	[Token(Token = "0x60001F9")]
	[Address(RVA = "0x5708C20", Offset = "0x5707C20", VA = "0x5708C20")]
	internal void onLeaveChannel()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$onLeaveChannel): clean


		this.sendVoiceRemove(this.debugEchoMode, this.targetPlayers_);
		return;
	}

	[Token(Token = "0x60001FA")]
	[Address(RVA = "0x5708C30", Offset = "0x5707C30", VA = "0x5708C30")]
	internal void onPlayerJoin(int playerId)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$onPlayerJoin): 13 lines keep C-only constructs
		byte bVar1;
		VoiceClient pPVar2;
		object obj;
		ulong uVar3;
		bool bVar5;
		uint in_EAX;
		Int32[] pSVar6;
		String pSVar7;
		String str2;
		Il2CppClass pIVar9;
		MethodInfo pMVar11;
		ulong uStack_28;

		pMVar11 = (MethodInfo)(ulong)(uint)playerId;
		uStack_28 = CONCAT44(playerId, in_EAX);
		pSVar6 = this.targetPlayers_;
		if ((pSVar6 == null) ||(bVar5 = Enumerable.Contains<int>((System_Collections_Generic_IEnumerable_TSource__o)pSVar6, playerId))) {
			pSVar6 = (Int32[])new int[1];
			if (pSVar6 != null) {
				if ((int)pSVar6.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar6[0] = playerId;
				this.sendVoiceInfoAndConfigFrame(false, pSVar6);
				return;
			}
			goto label_05808e7b;
		}
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_05808e7b;
		obj = (object)pPVar2.logger;
		pSVar7 = this.Name;
		pSVar7 = String.Concat("[PV] ", pSVar7);
		str2 = (((long)&uStack_28 + 4)).ToString();
		pSVar7 = String.Concat(pSVar7, " player ", str2, " join is ignored becuase it's not in target players");
		pMVar11 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar9 = *(Il2CppClass*)((long)(pMVar11.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_05808e3b;
	label_05808d9f: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_05808dac;
	label_05808e50: ;
			pIVar9 = (pMVar11.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_05808d9f;
	label_05808e3b: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_05808e50;
	label_05808dac: ;
			pIVar9 = (pMVar11.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		if (obj != null) {
			uVar3 = *(ulong)pIVar9.static_fields;
			pIVar9 = obj.klass;
			obj.IsLogTypeAllowed(pSVar7, uVar3);
			return;
		}
	label_05808e7b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001FB")]
	[Address(RVA = "0x5708EC0", Offset = "0x5707EC0", VA = "0x5708EC0")]
	internal void sendVoiceInfoAndConfigFrame()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendVoiceInfoAndConfigFrame): clean


		this.sendVoiceInfoAndConfigFrame(this.debugEchoMode, this.targetPlayers_);
		return;
	}

	[Token(Token = "0x60001FC")]
	[Address(RVA = "0x5708ED0", Offset = "0x5707ED0", VA = "0x5708ED0")]
	private string getTargetStr(bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$getTargetStr): 2 lines keep C-only constructs
		String pSVar1;
		String* ppSVar2;

		pSVar1 = "others";
		if (targetPlayers != null) {
			pSVar1 = String.Join<int>(", ", (IEnumerable<T>)targetPlayers);
		}
		if (!targetMe) {
			return pSVar1;
		}
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		if (pSVar1._stringLength < 1) {
			ppSVar2 = &"";
		}
		else {
			ppSVar2 = &" and ";
		}
		pSVar1 = String.Concat(pSVar1, *ppSVar2, "me");
		return pSVar1;
	}

	[Token(Token = "0x60001FD")]
	[Address(RVA = "0x57071D0", Offset = "0x57061D0", VA = "0x57071D0")]
	protected void sendVoiceInfoAndConfigFrame(bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendVoiceInfoAndConfigFrame): 20 lines keep C-only constructs
		byte bVar1;
		int channelId;
		int iVar2;
		VoiceClient pPVar3;
		object pIVar4;
		ulong uVar5;
		String pSVar7;
		String[] values;
		String pSVar8;
		Il2CppClass pIVar10;
		MethodInfo pMVar12;
		String* __this_00;

		__this_00 = (String*)this;
		if (Il2CppMethodInitialized_07544e6e == false) {
			__this_00 = &" ev=";
			Il2CppMethodInitialized_07544e6e = true;
		}
		if (((targetPlayers != null) && (!targetMe)) && ((int)targetPlayers.Length == 0)) {
			return;
		}
		pSVar7 = __this_00.getTargetStr(targetMe, targetPlayers);
		pPVar3 = this.voiceClient;
		if (pPVar3 == null) goto label_05807774;
		pIVar4 = (object)pPVar3.logger;
		pMVar12 = (MethodInfo)0x7;
		values = (String[])new string[7];
		pSVar8 = this.Name;
		pSVar8 = String.Concat("[PV] ", pSVar8);
		if (values == null) goto label_05807774;
		if ((int)values.Length == 0) {
	label_058077d9: ;
			throw new IndexOutOfRangeException();
		}
		values[0] = pSVar8;
		if ((values.Length & 0xfffffffe) == 0) goto label_058077d9;
		values[1] = " Sending voice info to ";
		if ((uint)values.Length < 3) goto label_058077d9;
		values[2] = pSVar7;
		pMVar12 = (MethodInfo *)": ";
		if ((values.Length & 0xfffffffc) == 0) goto label_058077d9;
		values[3] = ": ";
		pSVar8 = (this.info).ToString();
		if ((uint)values.Length < 5) goto label_058077d9;
		values[4] = pSVar8;
		if ((uint)values.Length < 6) goto label_058077d9;
		values[5] = " ev=";
		pSVar8 = (this.evNumber).ToString();
		if ((uint)values.Length < 7) goto label_058077d9;
		values[6] = pSVar8;
		pSVar8 = String.Concat(values);
		pMVar12 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05807422;
	label_0580745f: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0580742b;
	label_05807470: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0580745f;
	label_05807422: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05807470;
	label_0580742b: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (pIVar4 == null) goto label_05807774;
		uVar5 = *(ulong)pIVar10.static_fields;
		pIVar10 = pIVar4.klass;
		pIVar4.IsLogTypeAllowed(pSVar8, uVar5);
		pPVar3 = this.voiceClient;
		if ((pPVar3 == null) ||(pIVar4 = (object)pPVar3.transport, pIVar4 == null)) goto label_05807774;
		channelId = this.channelId;
		pIVar10 = pIVar4.klass;
		pIVar4.IsLogTypeAllowed(this, channelId, targetMe, targetPlayers);
		if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
			iVar2 = this.configFrame._count;
		}
		else {
			iVar2 = this.configFrame._count;
		}
		if (iVar2 == 0) {
			return;
		}
		pPVar3 = this.voiceClient;
		if (pPVar3 == null) goto label_05807774;
		pIVar4 = (object)pPVar3.logger;
		pSVar8 = this.Name;
		pSVar8 = String.Concat("[PV] ", pSVar8);
		pSVar7 = String.Concat(pSVar8, " Sending config frame to ", pSVar7);
		pMVar12 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar12.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05807672;
	label_05807734: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0580767f;
	label_05807749: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05807734;
	label_05807672: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05807749;
	label_0580767f: ;
			pIVar10 = (pMVar12.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (pIVar4 != null) {
			uVar5 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar4.klass;
			pIVar4.IsLogTypeAllowed(pSVar7, uVar5);
			this.sendFrame0((ArraySegment<byte>)this.configFrame, 1, targetMe, targetPlayers, 0, true);
			return;
		}
	label_05807774: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001FE")]
	[Address(RVA = "0x57077E0", Offset = "0x57067E0", VA = "0x57077E0")]
	protected void sendVoiceRemove(bool targetMe, int[] targetPlayers)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendVoiceRemove): 14 lines keep C-only constructs
		byte bVar1;
		int channelId;
		VoiceClient pPVar2;
		object pIVar3;
		ulong uVar4;
		String pSVar6;
		String str2;
		Il2CppClass pIVar7;
		String* method_00;
		undefined7 in_register_00000031;
		MethodInfo pMVar10;
		LocalVoice __this_00;

		pMVar10 = (MethodInfo)CONCAT71(in_register_00000031, targetMe);
		if (((targetPlayers != null) && (!targetMe)) && ((int)targetPlayers.Length == 0)) {
			return;
		}
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_05807a8b;
		pIVar3 = (object)pPVar2.logger;
		pSVar6 = this.Name;
		method_00 = &"[PV] ";
		__this_00 = (Photon_Voice_LocalVoice_o *)"[PV] ";
		pSVar6 = String.Concat("[PV] ", pSVar6);
		str2 = __this_00.getTargetStr(targetMe, targetPlayers);
		pSVar6 = String.Concat(pSVar6, " Sending voice remove to ", str2);
		pMVar10 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0580791c;
	label_058078df: ;
			if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_058078e8;
	label_0580792d: ;
			pIVar7 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar7._2).bitflags1 & 1) != 0) goto label_058078df;
	label_0580791c: ;
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_0580792d;
	label_058078e8: ;
			pIVar7 = (pMVar10.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (pIVar3 != null) {
			uVar4 = *(ulong)pIVar7.static_fields;
			pIVar7 = pIVar3.klass;
			pIVar3.SendVoiceRemove(pSVar6, uVar4);
			pPVar2 = this.voiceClient;
			if ((pPVar2 != null) &&(pIVar3 = (object)pPVar2.transport, pIVar3 != null)) {
				channelId = this.channelId;
				pIVar7 = pIVar3.klass;
				pIVar3.SendVoiceRemove(this, channelId, targetMe, targetPlayers);
				return;
			}
		}
	label_05807a8b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001FF")]
	[Address(RVA = "0x57087A0", Offset = "0x57077A0", VA = "0x57087A0")]
	internal void sendFrame(ArraySegment<byte> compressed, FrameFlags flags)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendFrame): 14 lines keep C-only constructs
		ArraySegment<byte> targetAddress;
		byte bVar1;
		int channelId;
		VoiceClient pPVar2;
		object pIVar3;
		ulong uVar4;
		bool bVar6;
		Byte[] array;
		String pSVar7;
		String str2;
		Il2CppClass pIVar8;
		undefined7 in_register_00000009;
		uint length;
		MethodInfo pMVar11;
		ArraySegment<byte> compressed_00;
		int local_58;
		uint local_54;
		Byte[] local_50;
		ArraySegment<byte> local_48;

		compressed_00._8_8_ = compressed._8_8_;
		local_50 = compressed._array;
		local_58 = 0;
		if ((flags & 1) != 0) {
			local_54 = (undefined4)CONCAT71(in_register_00000009, flags);
			targetAddress = &this.configFrame;
			length = compressed._count;
			if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
				array = targetAddress._array;
				if (array != null) goto label_058088a7;
	label_058088ca: ;
				array = (Byte[])new byte[length];
			}
			else {
				array = targetAddress._array;
				if (array == null) goto label_058088ca;
	label_058088a7: ;
				if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
					array = targetAddress._array;
					if (array == null) goto label_05808be7;
				}
				if ((int)array.Length < (int)length) goto label_058088ca;
				if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
					array = targetAddress._array;
				}
			}
			Buffer.BlockCopy((Array)local_50, compressed._offset, (Array)array, 0, length);
			local_48._array = null;
			local_48._offset = 0;
			local_48._count = 0;
			local_48 = new ArraySegment<byte>(array, 0, length);
			targetAddress._array = local_48._array;
			this.configFrame._offset = local_48._offset;
			this.configFrame._count = local_48._count;
			pMVar11 = null;
			pPVar2 = this.voiceClient;
			if (pPVar2 == null) goto label_05808be7;
			pIVar3 = (object)pPVar2.logger;
			pSVar7 = this.Name;
			pSVar7 = String.Concat("[PV] ", pSVar7);
			local_58 = this.configFrame._count;
			str2 = local_58.ToString();
			pSVar7 = String.Concat(pSVar7, " Got config frame from encoder, ", str2, " bytes");
			pMVar11 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar8 = *(Il2CppClass*)((long)(pMVar11.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05808a4e;
	label_05808a11: ;
				if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05808a1a;
	label_05808a5f: ;
				pIVar8 = (pMVar11.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			else {
				pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05808a11;
	label_05808a4e: ;
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
				if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05808a5f;
	label_05808a1a: ;
				pIVar8 = (pMVar11.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar8._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			}
			if (pIVar3 == null) goto label_05808be7;
			uVar4 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar3.klass;
			pIVar3.IsChannelJoined(pSVar7, uVar4);
			flags = (uint8_t)local_54;
		}
		pPVar2 = this.voiceClient;
		if ((pPVar2 != null) &&(pIVar3 = (object)pPVar2.transport, pIVar3 != null)) {
			channelId = this.channelId;
			pIVar8 = pIVar3.klass;
			bVar6 = pIVar3.IsChannelJoined(channelId);
			if ((bVar6) && (this.transmitEnabled != false)) {
				compressed_00._array = local_50;
				this.sendFrame0(compressed_00, flags, this.debugEchoMode, this.targetPlayers_, this._InterestGroup_k__BackingField, this._Reliable_k__BackingField);
			}
			return;
		}
	label_05808be7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000200")]
	[Address(RVA = "0x57094B0", Offset = "0x57084B0", VA = "0x57094B0")]
	internal void sendFrame0(ArraySegment<byte> compressed, FrameFlags flags, bool targetMe, int[] targetPlayers, byte interestGroup, bool reliable)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendFrame0): 55 lines keep C-only constructs
		int piVar1;
		byte __this_00;
		bool bVar2;
		bool bVar3;
		byte bVar4;
		VoiceClient pPVar5;
		object pIVar6;
		ulong uVar8;
		SendFrameParams par;
		SendFrameParams sendFramePar;
		SendFrameParams sendFramePar_00;
		SendFrameParams sendFramePar_01;
		ArraySegment<byte> data;
		ArraySegment<byte> data_00;
		Byte[] array;
		int iVar9;
		String[] values;
		String pSVar11;
		Il2CppClass pIVar12;
		int iVar13;
		undefined7 in_register_00000009;
		int count;
		MethodInfo pMVar15;
		undefined7 in_register_00000081;
		byte bVar17;
		uint uVar18;
		uint offset;
		ArraySegment<byte> data_01;
		byte local_9e;
		byte local_9d;
		int local_9c;
		byte local_95;
		uint local_94;
		ulong local_90;
		Byte[] local_88;
		Int32[] pSStack_80;
		ulong local_78;
		Enum local_68;
		ulong local_58;
		ulong local_48;
		Byte[] local_40;
		int local_38;
		uint local_34;

		pMVar15 = (MethodInfo)CONCAT71(in_register_00000081, targetMe);
		local_40 = compressed._array;
		if (g_data_07544e71 == false) {
			pMVar15 = (MethodInfo)((ulong)pMVar15 & 0xffffffff);
			g_data_07544e71 = true;
		}
		local_78 = 0;
		local_9e = 0;
		local_9c = 0;
		local_9d = 0;
		if (((targetPlayers != null) && ((char)pMVar15 == false)) &&((int)targetPlayers.Length == 0)) {
			return;
		}
		local_90 = compressed._8_8_ >> 0x20;
		local_94 = (uint)CONCAT71(in_register_00000009, flags);
		bVar2 = this._Encrypt_k__BackingField;
		bVar3 = this._Fragment_k__BackingField;
		local_88 = (Byte[])((ulong)pMVar15 & 0xff);
		pSStack_80 = targetPlayers;
		local_48 = compressed._8_8_;
		uVar8 = local_78;
		local_78._3_5_ = SUB85(uVar8, 3);
		local_78._0_3_ = CONCAT12(bVar2, CONCAT11(reliable, interestGroup));
		bVar17 = (byte)local_94;
		if (((local_94 & 1) != 0) || (bVar3 == false)) goto label_05809d5b;
		pPVar5 = this.voiceClient;
		if ((pPVar5 == null) ||(pIVar6 = (object)pPVar5.transport, pIVar6 == null)) goto label_05809e40;
		local_58 = local_78;
		local_68.klass = (Enum)local_88;
		local_68.monitor = pSStack_80;
		pIVar12 = pIVar6.klass;
		par._TargetPlayers_k__BackingField = local_68.monitor;
		par._0_8_ = local_68.klass;
		par._InterestGroup_k__BackingField = (undefined1)local_58;
		par._Reliable_k__BackingField = (bool)local_58._1_1_;
		par._Encrypt_k__BackingField = (bool)local_58._2_1_;
		par._19_5_ = local_58._3_5_;
		iVar9 = pIVar6.Log(par);
		if (0 < iVar9) {
			if (iVar9 < (int)local_90) {
				if (((typeof(ArraySegment<byte>))._2).cctor_finished_or_no_cctor == 0) {
				}
				local_9e = (uint8_t)(((int)local_90 + iVar9) / iVar9);
				if (local_9e != 0) {
					uVar18 = (uint)(byte)((byte)local_94 | 0x20);
					if (local_9e == 1) {
						uVar18 = local_94 & 0xff;
					}
					array = local_40;
					if (local_40 == null) goto label_05809e40;
					offset = (int)local_48 + iVar9;
					local_34 = uVar18;
					if ((uint)local_40.Length <= offset) goto label_05809e74;
					local_95 = local_40[(int)offset];
					local_40[(int)offset] = local_9e;
					iVar13 = iVar9 + 1;
					if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
						local_38 = iVar9 + 1;
						iVar13 = local_38;
					}
					local_68.klass = null;
					local_68.monitor = null;
					pMVar15 = MethodInfo_System_ArraySegment_byte_ctor_7186958;
					local_68 = new ArraySegment<byte>(array, (int32_t)local_48, iVar13);
					data._8_8_ = local_68.monitor;
					data._array = (Byte[])local_68.klass;
					sendFramePar._TargetPlayers_k__BackingField = pSStack_80;
					sendFramePar._0_8_ = local_88;
					sendFramePar._InterestGroup_k__BackingField = (undefined1)local_78;
					sendFramePar._Reliable_k__BackingField = (bool)local_78._1_1_;
					sendFramePar._Encrypt_k__BackingField = (bool)local_78._2_1_;
					sendFramePar._19_5_ = local_78._3_5_;
					this.sendFrameEvent(data, (uint8_t)local_34, sendFramePar);
					if ((uint)array.Length <= offset) goto label_05809e74;
					array[(int)offset] = local_95;
					local_9c = this._FramesSentFragments_k__BackingField;
					this._FramesSentFragments_k__BackingField = local_9c + 1;
					if (1 < local_9e) {
						uVar18 = 1;
						do {
							bVar17 = (uVar18 != local_9e - 1) << 5 | (byte)local_94;
							count = iVar9;
							if (uVar18 == local_9e - 1) {
								count = (int32_t)((long)((ulong)(uint)((int)local_90 >> 0x1f) << 0x20 | local_90 & 0xffffffff) %(long)iVar9);
							}
							local_68.klass = null;
							local_68.monitor = null;
							pMVar15 = MethodInfo_System_ArraySegment_byte_ctor_7186958;
							local_68 = new ArraySegment<byte>(local_40, offset, count);
							data_00._8_8_ = local_68.monitor;
							data_00._array = (Byte[])local_68.klass;
							sendFramePar_00._TargetPlayers_k__BackingField = pSStack_80;
							sendFramePar_00._0_8_ = local_88;
							sendFramePar_00._InterestGroup_k__BackingField = (undefined1)local_78;
							sendFramePar_00._Reliable_k__BackingField = (bool)local_78._1_1_;
							sendFramePar_00._Encrypt_k__BackingField = (bool)local_78._2_1_;
							sendFramePar_00._19_5_ = local_78._3_5_;
							this.sendFrameEvent(data_00, bVar17 | 0x10, sendFramePar_00);
							local_9c = this._FramesSentFragments_k__BackingField;
							this._FramesSentFragments_k__BackingField = local_9c + 1;
							uVar18 = uVar18 + 1;
							offset = offset + iVar9;
						} while (uVar18 < local_9e);
					}
				}
				pPVar5 = this.voiceClient;
				if (pPVar5 == null) goto label_05809e40;
				pIVar6 = (object)pPVar5.logger;
				pMVar15 = (MethodInfo)0xf;
				values = (String[])new string[0xf];
				bVar17 = (byte)local_94;
				pSVar11 = this.Name;
				pSVar11 = String.Concat("[PV] ", pSVar11);
				if (values == null) goto label_05809e40;
				if ((int)values.Length == 0) {
	label_05809e74: ;
					throw new IndexOutOfRangeException();
				}
				values[0] = pSVar11;
				if ((values.Length & 0xfffffffe) == 0) goto label_05809e74;
				values[1] = " ev#";
				__this_00 = &this.evNumber;
				pSVar11 = __this_00.ToString();
				if ((uint)values.Length < 3) goto label_05809e74;
				values[2] = pSVar11;
				if ((values.Length & 0xfffffffc) == 0) goto label_05809e74;
				values[3] = " fr#";
				local_9c = this._FramesSent_k__BackingField;
				pSVar11 = local_9c.ToString();
				if ((uint)values.Length < 5) goto label_05809e74;
				values[4] = pSVar11;
				if ((uint)values.Length < 6) goto label_05809e74;
				values[5] = " c#";
				pSVar11 = local_9e.ToString();
				if ((uint)values.Length < 7) goto label_05809e74;
				values[6] = pSVar11;
				if ((values.Length & 0xfffffff8) == 0) goto label_05809e74;
				values[7] = " Fragmented sent from events ";
				local_9d = *__this_00 - local_9e;
				pSVar11 = local_9d.ToString();
				if ((uint)values.Length < 9) goto label_05809e74;
				values[8] = pSVar11;
				if ((uint)values.Length < 10) goto label_05809e74;
				values[9] = "-";
				pSVar11 = __this_00.ToString();
				if ((uint)values.Length < 0xb) goto label_05809e74;
				values[10] = pSVar11;
				if ((uint)values.Length < 0xc) goto label_05809e74;
				values[0xb] = ", size: ";
				local_9c = (int32_t)local_90;
				pSVar11 = local_9c.ToString();
				if ((uint)values.Length < 0xd) goto label_05809e74;
				values[0xc] = pSVar11;
				if ((uint)values.Length < 0xe) goto label_05809e74;
				values[0xd] = ", flags: ";
				local_68.klass = (Enum)typeof(FrameFlags);
				local_68.monitor = (Int32[])0xffffffffffffffff;
				local_58 = CONCAT71(local_58._1_7_, bVar17);
				pSVar11 = local_68.ToString();
				if ((uint)values.Length < 0xf) goto label_05809e74;
				values[0xe] = pSVar11;
				pSVar11 = String.Concat(values);
				pMVar15 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar12 = *(Il2CppClass*)((long)(pMVar15.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar12._2).bitflags1 & 1) == 0) goto label_05809e00;
	label_05809cbe: ;
					if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_05809ccb;
	label_05809e15: ;
					pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
					bVar4 = (pIVar12._2).bitflags1;
				}
				else {
					pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar12._2).bitflags1 & 1) != 0) goto label_05809cbe;
	label_05809e00: ;
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
					if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_05809e15;
	label_05809ccb: ;
					pIVar12 = (pMVar15.field7_0x38).rgctx_data[2].klass;
					bVar4 = (pIVar12._2).bitflags1;
				}
				if ((bVar4 & 1) == 0) {
					pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
				}
				if (pIVar6 == null) {
	label_05809e40: ;
					throw new NullReferenceException();
				}
				uVar8 = *(ulong)pIVar12.static_fields;
				pIVar12 = pIVar6.klass;
				pIVar6.Log(pSVar11, uVar8);
				piVar1 = &this._FramesSentFragmented_k__BackingField;
				*piVar1 = *piVar1 + 1;
				goto label_05809d84;
			}
		}
	label_05809d5b: ;
		sendFramePar_01._TargetPlayers_k__BackingField = pSStack_80;
		sendFramePar_01._0_8_ = local_88;
		sendFramePar_01._InterestGroup_k__BackingField = (undefined1)local_78;
		sendFramePar_01._Reliable_k__BackingField = (bool)local_78._1_1_;
		sendFramePar_01._Encrypt_k__BackingField = (bool)local_78._2_1_;
		sendFramePar_01._19_5_ = local_78._3_5_;
		data_01._offset = (undefined4)local_48;
		data_01._count = local_48._4_4_;
		data_01._array = local_40;
		this.sendFrameEvent(data_01, bVar17, sendFramePar_01);
	label_05809d84: ;
		local_9c = this._FramesSent_k__BackingField;
		this._FramesSent_k__BackingField = local_9c + 1;
		iVar13 = this._FramesSentBytes_k__BackingField;
		this._FramesSentBytes_k__BackingField = iVar13 + (int)local_90;
		if ((0 < (int)local_90) && ((bVar17 & 1) == 0)) {
			iVar9 = Environment.TickCount;
			this.lastTransmitTime = iVar9;
		}
		return;
	}

	[Token(Token = "0x6000201")]
	[Address(RVA = "0x570A620", Offset = "0x5709620", VA = "0x570A620")]
	private void resetFEC()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$resetFEC): clean
		Array.Clear((Array)this.fecBuffer, 0, this.fecMaxSize + 5);
		this.fecFlags = 0;
		this.fecFrameNumber = 0;
		this.fecTotSize = 0;
		this.fecMaxSize = 0;
		this.fecCnt = 0;
		return;
	}

	[Token(Token = "0x6000202")]
	[Address(RVA = "0x5709EC0", Offset = "0x5708EC0", VA = "0x5709EC0")]
	private void sendFrameEvent(ArraySegment<byte> data, FrameFlags flags, SendFrameParams sendFramePar)
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$sendFrameEvent): 20 lines keep C-only constructs
		byte puVar1;
		byte uVar2;
		byte uVar3;
		int iVar4;
		uint uVar5;
		VoiceClient pPVar6;
		object pIVar7;
		Il2CppClass pIVar8;
		SpacingProfile __this_00;
		Dictionary<byte, int> __this_01;
		Byte[] pSVar10;
		SendFrameParams par;
		ArraySegment<byte> data_00;
		byte bVar11;
		int iVar12;
		Byte[] pSVar14;
		uint uVar15;
		ulong uVar16;
		ulong uVar17;
		Byte[] pSVar18;
		long lVar19;
		Byte[]* ppSVar20;
		int iVar21;
		ulong uVar22;
		ulong uVar23;
		int iVar24;
		ArraySegment<byte> local_68;
		ulong local_50;
		SendFrameParams local_48;

		uVar16 = data._8_8_;
		pSVar18 = data._array;
		pPVar6 = this.voiceClient;
		if ((pPVar6 == null) ||(pIVar7 = (object)pPVar6.transport, pIVar7 == null)) goto label_0580a60c;
		iVar4 = this._FEC_k__BackingField;
		uVar2 = this.evNumber;
		uVar3 = this.id;
		iVar12 = this.channelId;
		iVar24 = this._FramesSent_k__BackingField;
		pIVar8 = pIVar7.klass;
		uVar22 = (ulong)(pIVar8._2).interface_offsets_count;
		pIVar7.SendFrame(data, flags, uVar2, (uint8_t)iVar24, uVar3, iVar12, sendFramePar);
		__this_00 = this.sendSpacingProfile;
		if (__this_00 == null) goto label_0580a60c;
		__this_00.Update(false, false);
		if (this.debugEchoMode != false) {
			__this_01 = this.eventTimestamps;
			uVar2 = this.evNumber;
			iVar12 = Environment.TickCount;
			if (__this_01 == null) goto label_0580a60c;
			__this_01.set_Item(uVar2, iVar12);
		}
		puVar1 = &this.evNumber;
		*puVar1 = *puVar1 + 1;
		if (iVar4 < 1) {
			return;
		}
		pSVar10 = this.fecBuffer;
		if (pSVar10 == null) goto label_0580a60c;
		uVar22 = uVar16 >> 0x20;
		iVar21 = data._count;
		if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
			if ((int)pSVar10.Length < iVar21 + 5) goto label_0580a21d;
		}
		else if ((int)pSVar10.Length < iVar21 + 5) {
	label_0580a21d: ;
			ppSVar20 = &this.fecBuffer;
			pSVar10 = *ppSVar20;
			pSVar14 = (Byte[])new byte[iVar21 + 5];
			this.fecBuffer = pSVar14;
			Array.Copy((Array)pSVar10, (Array)this.fecBuffer, this.fecMaxSize);
		}
		local_50 = uVar22;
		if (pSVar18 != null) {
			uVar17 = 0;
			uVar23 = 0;
			if (0 < iVar21) {
				uVar23 = uVar22;
			}
			lVar19 = uVar16 << 0x20;
			uVar5 = ((typeof(ArraySegment<byte>))._2).cctor_finished_or_no_cctor;
			while(true) {
				if (uVar5 == 0) {
				}
				if (uVar23 == uVar17) goto label_0580a2b7;
				pSVar10 = this.fecBuffer;
				if (pSVar10 == null) goto label_0580a60c;
				if ((uint)pSVar10.Length <= uVar17) break;
				bVar11 = pSVar10[uVar17];
				if ((ulong)(uint)pSVar18.Length <= (uVar16 & 0xffffffff) + uVar17) break;
				pSVar10[uVar17] = bVar11 ^ pSVar18[lVar19 >> 0x20];
				uVar17 = uVar17 + 1;
				lVar19 = lVar19 + 0x100000000;
				uVar5 = (typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor;
			}
			goto label_0580a5f6;
		}
		if (((typeof(ArraySegment<byte>))._2).cctor_finished_or_no_cctor == 0) {
		}
		if (0 < iVar21) {
			pSVar18 = this.fecBuffer;
			if (pSVar18 != null) {
				if ((int)pSVar18.Length == 0) goto label_0580a5f6;
			}
			goto label_0580a60c;
		}
	label_0580a2b7: ;
		ppSVar20 = &this.fecBuffer;
		iVar21 = this.fecMaxSize;
		if ((typeof(ArraySegment<byte>)._2).cctor_finished_or_no_cctor == 0) {
			iVar12 = (int32_t)local_50;
			iVar24 = iVar12;
			if (iVar12 <= iVar21) goto label_0580a318;
	label_0580a2d8: ;
			iVar24 = iVar12;
		}
		else {
			iVar12 = (int32_t)local_50;
			iVar24 = iVar12;
			if (iVar21 < iVar12) goto label_0580a2d8;
	label_0580a318: ;
			iVar12 = this.fecMaxSize;
		}
		this.fecMaxSize = iVar12;
		puVar1 = &this.fecFlags;
		*puVar1 = *puVar1 ^ flags;
		puVar1 = &this.fecFrameNumber;
		*puVar1 = *puVar1 ^ (byte)this._FramesSent_k__BackingField;
		iVar21 = this.fecTotSize;
		this.fecTotSize = iVar21 + iVar24;
		bVar11 = this.fecCnt + 1;
		this.fecCnt = bVar11;
		if ((int)(uint)bVar11 < iVar4) {
			return;
		}
		pSVar18 = this.fecBuffer;
		if (pSVar18 != null) {
			uVar15 = this.fecMaxSize;
			if ((uint)pSVar18.Length <= uVar15) {
	label_0580a5f6: ;
				throw new IndexOutOfRangeException();
			}
			pSVar18[(int)uVar15] = this.fecFrameNumber;
			pSVar18 = this.fecBuffer;
			if (pSVar18 != null) {
				uVar15 = this.fecMaxSize + 1;
				if ((uint)pSVar18.Length <= uVar15) goto label_0580a5f6;
				pSVar18[(int)uVar15] = this.fecFlags;
				pSVar18 = *ppSVar20;
				if (pSVar18 != null) {
					uVar15 = this.fecMaxSize + 2;
					if ((uint)pSVar18.Length <= uVar15) goto label_0580a5f6;
					pSVar18[(int)uVar15] = (uint8_t)this.fecTotSize;
					pSVar18 = *ppSVar20;
					if (pSVar18 != null) {
						uVar15 = this.fecMaxSize + 3;
						if ((uint)pSVar18.Length <= uVar15) goto label_0580a5f6;
						pSVar18[(int)uVar15] = *(byte)((long)&this.fecTotSize + 1);
						pSVar18 = *ppSVar20;
						if (pSVar18 != null) {
							uVar15 = this.fecMaxSize + 4;
							if ((uint)pSVar18.Length <= uVar15) goto label_0580a5f6;
							pSVar18[(int)uVar15] = this.evNumber - this.fecCnt;
							pPVar6 = this.voiceClient;
							if (pPVar6 != null) {
								pIVar7 = (object)pPVar6.transport;
								local_68._array = null;
								local_68._offset = 0;
								local_68._count = 0;
								local_68 = new ArraySegment<byte>(this.fecBuffer, 0, this.fecMaxSize + 5);
								if (pIVar7 != null) {
									uVar2 = this.evNumber;
									uVar3 = this.id;
									iVar12 = this.channelId;
									data_00._offset = local_68._offset;
									data_00._count = local_68._count;
									data_00._array = local_68._array;
									local_48._InterestGroup_k__BackingField = sendFramePar._InterestGroup_k__BackingField;
									local_48._Reliable_k__BackingField = sendFramePar._Reliable_k__BackingField;
									local_48._Encrypt_k__BackingField = sendFramePar._Encrypt_k__BackingField;
									local_48._19_5_ = sendFramePar._19_5_;
									local_48._TargetMe_k__BackingField = sendFramePar._TargetMe_k__BackingField;
									local_48._1_7_ = sendFramePar._1_7_;
									local_48._TargetPlayers_k__BackingField = sendFramePar._TargetPlayers_k__BackingField;
									pIVar8 = pIVar7.klass;
									uVar16 = (ulong)(pIVar8._2).interface_offsets_count;
									par._TargetPlayers_k__BackingField = local_48._TargetPlayers_k__BackingField;
									par._TargetMe_k__BackingField = local_48._TargetMe_k__BackingField;
									par._1_7_ = local_48._1_7_;
									par._InterestGroup_k__BackingField = local_48._InterestGroup_k__BackingField;
									par._Reliable_k__BackingField = local_48._Reliable_k__BackingField;
									par._Encrypt_k__BackingField = local_48._Encrypt_k__BackingField;
									par._19_5_ = local_48._19_5_;
									pIVar7.SendFrame(data_00, 0x40, uVar2, uVar2, uVar3, iVar12, par);
									Array.Clear((Array)this.fecBuffer, 0, this.fecMaxSize + 5);
									this.fecFlags = 0;
									this.fecFrameNumber = 0;
									this.fecCnt = 0;
									this.fecTotSize = 0;
									this.fecMaxSize = 0;
									return;
								}
							}
						}
					}
				}
			}
		}
	label_0580a60c: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000203")]
	[Address(RVA = "0x570A660", Offset = "0x5709660", VA = "0x570A660")]
	public void RemoveSelf()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$RemoveSelf): clean
		VoiceClient __this_00;

		__this_00 = this.voiceClient;
		if (__this_00 == null) {
			return;
		}
		__this_00.RemoveLocalVoice(this);
		return;
	}

	[Token(Token = "0x6000204")]
	[Address(RVA = "0x570A9A0", Offset = "0x57099A0", VA = "0x570A9A0", Slot = "6")]
	public virtual void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/LocalVoice.c (Photon.Voice.LocalVoice$$Dispose): 3 lines keep C-only constructs
		sbyte cVar1;
		object obj;

		if (Il2CppMethodInitialized_07544e73 == false) {
			Il2CppMethodInitialized_07544e73 = true;
			cVar1 = this.disposed;
			il2cpp_runtime_helper_03146c90();
		}
		else {
			cVar1 = this.disposed;
			il2cpp_runtime_helper_03146c90();
		}
		if (cVar1 != false) {
			return;
		}
		obj = (object)this.encoder;
		if (obj != null) {
			obj.Dispose();
		}
		il2cpp_runtime_helper_03146c90();
		this.disposed = true;
		return;
	}
}
