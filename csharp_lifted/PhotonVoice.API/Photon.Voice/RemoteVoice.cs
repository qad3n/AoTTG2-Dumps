// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.RemoteVoice
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/RemoteVoice.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Concurrent;
using System.Runtime.CompilerServices;
using System.Threading;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200005E")]
internal class RemoteVoice : IDisposable
{
	[Token(Token = "0x200005F")]
	private class FragmentedPoolSlot : IDisposable
	{
		[Token(Token = "0x40001A7")]
		[FieldOffset(Offset = "0x18")]
		private byte[] buf;

		[Token(Token = "0x1700008E")]
		public bool IsFree
		{
			[Token(Token = "0x6000222")]
			[Address(RVA = "0x57112C0", Offset = "0x57102C0", VA = "0x57112C0")]
			[CompilerGenerated]
			get
			{
				// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$get_IsFree): clean
				return this._IsFree_k__BackingField;
			}
			[Token(Token = "0x6000223")]
			[Address(RVA = "0x57112D0", Offset = "0x57102D0", VA = "0x57112D0")]
			[CompilerGenerated]
			private set
			{
				// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$set_IsFree): clean
				this._IsFree_k__BackingField = value;
				return;
			}
		}

		[Token(Token = "0x1700008F")]
		public byte[] Buf
		{
			[Token(Token = "0x6000224")]
			[Address(RVA = "0x57112E0", Offset = "0x57102E0", VA = "0x57112E0")]
			get
			{
				// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$get_Buf): clean
				return this.buf;
			}
			[Token(Token = "0x6000225")]
			[Address(RVA = "0x5710C80", Offset = "0x570FC80", VA = "0x5710C80")]
			set
			{
				// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$set_Buf): clean
				this.buf = value;
				this._IsFree_k__BackingField = false;
				return;
			}
		}

		[Token(Token = "0x6000226")]
		[Address(RVA = "0x57112F0", Offset = "0x57102F0", VA = "0x57112F0", Slot = "4")]
		public void Dispose()
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$Dispose): clean
			this._IsFree_k__BackingField = true;
			return;
		}

		[Token(Token = "0x6000227")]
		[Address(RVA = "0x5710C70", Offset = "0x570FC70", VA = "0x5710C70")]
		public FragmentedPoolSlot()
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice.FragmentedPoolSlot$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x4000187")]
	[FieldOffset(Offset = "0x40")]
	internal RemoteVoiceOptions options;

	[Token(Token = "0x4000188")]
	[FieldOffset(Offset = "0x90")]
	internal int channelId;

	[Token(Token = "0x400018A")]
	[FieldOffset(Offset = "0x98")]
	private int playerId;

	[Token(Token = "0x400018B")]
	[FieldOffset(Offset = "0x9C")]
	private byte voiceId;

	[Token(Token = "0x400018C")]
	[FieldOffset(Offset = "0x9D")]
	protected bool threadingEnabled;

	[Token(Token = "0x400018D")]
	[FieldOffset(Offset = "0x9E")]
	private bool disposed;

	[Token(Token = "0x400018E")]
	[FieldOffset(Offset = "0xA0")]
	private object disposeLock;

	[Token(Token = "0x400018F")]
	[FieldOffset(Offset = "0xA8")]
	private int receiving;

	[Token(Token = "0x4000190")]
	[FieldOffset(Offset = "0xAC")]
	private bool decoding;

	[Token(Token = "0x4000192")]
	[FieldOffset(Offset = "0xB8")]
	private SpacingProfile receiveSpacingProfile;

	[Token(Token = "0x4000193")]
	[FieldOffset(Offset = "0xC0")]
	private VoiceClient voiceClient;

	[Token(Token = "0x4000194")]
	[FieldOffset(Offset = "0xC8")]
	private FrameBuffer[] eventQueue;

	[Token(Token = "0x4000195")]
	[FieldOffset(Offset = "0xD0")]
	private int[] eventQueueLock;

	[Token(Token = "0x4000196")]
	[FieldOffset(Offset = "0xD8")]
	private byte frameWritePos;

	[Token(Token = "0x4000197")]
	[FieldOffset(Offset = "0xD9")]
	private byte frameReadPos;

	[Token(Token = "0x4000198")]
	[FieldOffset(Offset = "0xDA")]
	private byte eventReadPos;

	[Token(Token = "0x4000199")]
	[FieldOffset(Offset = "0xE0")]
	private AutoResetEvent frameQueueReady;

	[Token(Token = "0x400019A")]
	[FieldOffset(Offset = "0xE8")]
	private int flushingFrameNum;

	[Token(Token = "0x400019B")]
	[FieldOffset(Offset = "0x0")]
	private static FrameBuffer nullFrame;

	[Token(Token = "0x400019C")]
	[FieldOffset(Offset = "0xF0")]
	private ConcurrentQueue<FrameBuffer> configFrameQueue;

	[Token(Token = "0x400019D")]
	[FieldOffset(Offset = "0xF8")]
	private bool started;

	[Token(Token = "0x400019E")]
	[FieldOffset(Offset = "0x100")]
	private FragmentedPoolSlot[] fragmentedPool;

	[Token(Token = "0x400019F")]
	[FieldOffset(Offset = "0x108")]
	private FrameBuffer[] fecQueue;

	[Token(Token = "0x40001A0")]
	[FieldOffset(Offset = "0x110")]
	private int[] fecQueueLock;

	[Token(Token = "0x40001A1")]
	[FieldOffset(Offset = "0x118")]
	private byte[] fecXoredEvents;

	[Token(Token = "0x40001A2")]
	private const int FEC_EVENT_TIMEOUT_INF = 127;

	[Token(Token = "0x40001A3")]
	[FieldOffset(Offset = "0x120")]
	private byte fecEventTimeout;

	[Token(Token = "0x40001A4")]
	private const int QUEUE_CLEAR_LAG = 64;

	[Token(Token = "0x40001A5")]
	[FieldOffset(Offset = "0x121")]
	private bool fragmentDetected;

	[Token(Token = "0x17000088")]
	internal VoiceInfo Info
	{
		[Token(Token = "0x600020E")]
		[Address(RVA = "0x570AD40", Offset = "0x5709D40", VA = "0x570AD40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_Info): 2 lines keep C-only constructs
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
		[Token(Token = "0x600020F")]
		[Address(RVA = "0x570AD60", Offset = "0x5709D60", VA = "0x570AD60")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$set_Info): 1 lines keep C-only constructs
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

	[Token(Token = "0x17000089")]
	internal int DelayFrames
	{
		[Token(Token = "0x6000210")]
		[Address(RVA = "0x570AD90", Offset = "0x5709D90", VA = "0x570AD90")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_DelayFrames): clean
			return this._DelayFrames_k__BackingField;
		}
		[Token(Token = "0x6000211")]
		[Address(RVA = "0x570ADA0", Offset = "0x5709DA0", VA = "0x570ADA0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$set_DelayFrames): clean
			this._DelayFrames_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700008A")]
	private string shortName
	{
		[Token(Token = "0x6000213")]
		[Address(RVA = "0x570B580", Offset = "0x570A580", VA = "0x570B580")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_shortName): clean
			VoiceClient __this_00;
			String[] values;
			String pSVar1;

			values = (String[])new string[6];
			if (values == null) {
		label_0580b6e6: ;
				throw new NullReferenceException();
			}
			if ((int)values.Length != 0) {
				values[0] = "v#";
				pSVar1 = (this.voiceId).ToString();
				if ((values.Length & 0xfffffffe) != 0) {
					values[1] = pSVar1;
					if (2 < (uint)values.Length) {
						values[2] = "ch#";
						__this_00 = this.voiceClient;
						if (__this_00 == null) goto label_0580b6e6;
						pSVar1 = __this_00.channelStr(this.channelId);
						if ((values.Length & 0xfffffffc) != 0) {
							values[3] = pSVar1;
							if (4 < (uint)values.Length) {
								values[4] = "p#";
								pSVar1 = (this.playerId).ToString();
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

	[Token(Token = "0x1700008B")]
	public string LogPrefix
	{
		[Token(Token = "0x6000214")]
		[Address(RVA = "0x570B6F0", Offset = "0x570A6F0", VA = "0x570B6F0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_LogPrefix): clean
			return this._LogPrefix_k__BackingField;
		}
		[Token(Token = "0x6000215")]
		[Address(RVA = "0x570B700", Offset = "0x570A700", VA = "0x570B700")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$set_LogPrefix): clean
			this._LogPrefix_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700008C")]
	public string ReceiveSpacingProfileDump
	{
		[Token(Token = "0x6000217")]
		[Address(RVA = "0x570B740", Offset = "0x570A740", VA = "0x570B740")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_ReceiveSpacingProfileDump): clean
			SpacingProfile __this_00;
			String pSVar1;

			__this_00 = this.receiveSpacingProfile;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return pSVar1;
		}
	}

	[Token(Token = "0x1700008D")]
	public int ReceiveSpacingProfileMax
	{
		[Token(Token = "0x6000218")]
		[Address(RVA = "0x570B760", Offset = "0x570A760", VA = "0x570B760")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$get_ReceiveSpacingProfileMax): clean
			SpacingProfile __this_00;
			int iVar1;

			__this_00 = this.receiveSpacingProfile;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			return iVar1;
		}
	}

	[Token(Token = "0x6000212")]
	[Address(RVA = "0x570ADB0", Offset = "0x5709DB0", VA = "0x570ADB0")]
	internal RemoteVoice(VoiceClient client, RemoteVoiceOptions options, int channelId, int playerId, byte voiceId, VoiceInfo info, byte lastEventNumber)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$.ctor): 37 lines keep C-only constructs
		String* targetAddress;
		VoiceClient* targetAddress_00;
		byte bVar1;
		VoiceClient pPVar2;
		ulong uVar3;
		RemoteVoiceOptions pPVar6;
		MethodInfo pMVar7;
		object pIVar8;
		SpacingProfile __this_00;
		FrameBuffer[] pPVar9;
		Int32[] pSVar10;
		ConcurrentQueue<FrameBuffer> __this_01;
		RemoteVoice.FragmentedPoolSlot[] pPVar11;
		Byte[] pSVar12;
		ThreadStart __this_02;
		Thread __this_03;
		String pSVar13;
		Il2CppClass pIVar14;

		pIVar8 = new object();
		this.disposeLock = pIVar8;
		__this_00 = new SpacingProfile();
		__this_00.capacity = 1000;
		this.receiveSpacingProfile = __this_00;
		pPVar9 = (FrameBuffer[])new FrameBuffer[0x100];
		this.eventQueue = pPVar9;
		pSVar10 = (Int32[])new int[0x100];
		this.eventQueueLock = pSVar10;
		this.flushingFrameNum = -1;
		__this_01 = new ConcurrentQueue<FrameBuffer>();
		this.configFrameQueue = __this_01;
		pPVar11 = (RemoteVoice.FragmentedPoolSlot[])new RemoteVoice.FragmentedPoolSlot[10];
		this.fragmentedPool = pPVar11;
		pPVar9 = (FrameBuffer[])new FrameBuffer[0x100];
		this.fecQueue = pPVar9;
		pSVar10 = (Int32[])new int[0x100];
		this.fecQueueLock = pSVar10;
		pSVar12 = (Byte[])new byte[0x100];
		this.fecXoredEvents = pSVar12;
		this.fecEventTimeout = 0x7f;
		base();
		this.options.voiceInfo._UserData_k__BackingField = options.voiceInfo._UserData_k__BackingField;
		this.options._logPrefix_k__BackingField = options._logPrefix_k__BackingField;
		pPVar6 = &this.options;
		pPVar6.voiceInfo._Height_k__BackingField = options.voiceInfo._Height_k__BackingField;
		pPVar6.voiceInfo._FPS_k__BackingField = options.voiceInfo._FPS_k__BackingField;
		pPVar6 = &this.options;
		pPVar6.voiceInfo._KeyFrameInt_k__BackingField = options.voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&pPVar6.voiceInfo.field_0x24 = options.voiceInfo._36_4_;
		pPVar6 = &this.options;
		pPVar6.voiceInfo._Channels_k__BackingField = options.voiceInfo._Channels_k__BackingField;
		pPVar6.voiceInfo._FrameDurationUs_k__BackingField = options.voiceInfo._FrameDurationUs_k__BackingField;
		pPVar6 = &this.options;
		pPVar6.voiceInfo._Bitrate_k__BackingField = options.voiceInfo._Bitrate_k__BackingField;
		pPVar6.voiceInfo._Width_k__BackingField = options.voiceInfo._Width_k__BackingField;
		this.options.logger = options.logger;
		pPVar6 = &this.options;
		pPVar6.voiceInfo._Codec_k__BackingField = options.voiceInfo._Codec_k__BackingField;
		pPVar6.voiceInfo._SamplingRate_k__BackingField = options.voiceInfo._SamplingRate_k__BackingField;
		this.options._OnRemoteVoiceRemoveAction_k__BackingField = options._OnRemoteVoiceRemoveAction_k__BackingField;
		this.options._Decoder_k__BackingField = options._Decoder_k__BackingField;
		targetAddress = &this._LogPrefix_k__BackingField;
		this._LogPrefix_k__BackingField = options._logPrefix_k__BackingField;
		targetAddress_00 = &this.voiceClient;
		this.voiceClient = client;
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_0580b572;
		this.threadingEnabled = pPVar2._ThreadingEnabled_k__BackingField;
		this.channelId = channelId;
		this.playerId = playerId;
		this.voiceId = voiceId;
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
		if (this.options._Decoder_k__BackingField != null) {
			if (this.threadingEnabled != false) {
				__this_02 = new ThreadStart((object)this, (intptr_t)MethodInfo_Photon_Voice_RemoteVoice_decodeThread);
				__this_03 = new Thread(__this_02);
				pSVar13 = this.shortName;
				pSVar13 = String.Concat("[PV] Dec", pSVar13);
				if (pSVar13 != null) {
					if (0x19 < pSVar13._stringLength) {
						pSVar13 = pSVar13.Substring(0, 0x19);
					}
					if (__this_03 != null) {
						__this_03.Name = pSVar13;
						__this_03.Start();
						return;
					}
				}
				goto label_0580b572;
			}
			if (*targetAddress_00 == null) goto label_0580b572;
			pIVar8 = (object)((*targetAddress_00).fields).logger;
			pSVar13 = String.Concat(*targetAddress, ": Starting decode singlethreaded");
			pMVar7 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar14 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) != 0) goto label_0580b2d2;
	label_0580b3fa: ;
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_0580b2df;
	label_0580b40f: ;
				pIVar14 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar14._2).bitflags1;
			}
			else {
				pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0580b3fa;
	label_0580b2d2: ;
				if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_0580b40f;
	label_0580b2df: ;
				pIVar14 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar14._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			}
			if (pIVar8 != null) {
				uVar3 = *(ulong)pIVar14.static_fields;
				pIVar14 = pIVar8.klass;
				pIVar8.get_logHandler(pSVar13, uVar3);
				if (options._Decoder_k__BackingField != null) {
					options._Decoder_k__BackingField.get_logHandler();
					return;
				}
			}
			goto label_0580b572;
		}
		pSVar13 = String.Concat(*targetAddress, ": decoder is null (set it with options Decoder property or SetOutput method in OnRemoteVoiceInfoAction)");
		pMVar7 = MethodInfo_System_Array_Empty_object;
		if (*targetAddress_00 == null) goto label_0580b572;
		pIVar8 = (object)((*targetAddress_00).fields).logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar14 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) != 0) goto label_0580b252;
	label_0580b31f: ;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_0580b25f;
	label_0580b334: ;
			pIVar14 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		else {
			pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0580b31f;
	label_0580b252: ;
			if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_0580b334;
	label_0580b25f: ;
			pIVar14 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
		}
		if (pIVar8 != null) {
			uVar3 = *(ulong)pIVar14.static_fields;
			pIVar14 = pIVar8.klass;
			pIVar8.get_logHandler(pSVar13, uVar3);
			il2cpp_runtime_helper_03146c90();
			this.disposed = true;
			return;
		}
	label_0580b572: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000216")]
	[Address(RVA = "0x570B720", Offset = "0x570A720", VA = "0x570B720")]
	public void ReceiveSpacingProfileStart()
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$ReceiveSpacingProfileStart): clean
		SpacingProfile __this_00;

		__this_00 = this.receiveSpacingProfile;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Start();
		return;
	}

	[Token(Token = "0x6000219")]
	[Address(RVA = "0x570B780", Offset = "0x570A780", VA = "0x570B780")]
	internal void receiveBytes(ref FrameBuffer receivedBytes, byte evNumber)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$receiveBytes): 57 lines keep C-only constructs
		int piVar1;
		byte __this_00;
		GCHandle pSVar2;
		IDisposable* ppSVar3;
		FrameBuffer pPVar4;
		uint uVar5;
		Int32[] pSVar6;
		FrameBuffer[] pPVar7;
		EventWaitHandle __this_01;
		VoiceClient pPVar8;
		ulong uVar9;
		Byte[] pSVar10;
		SpacingProfile __this_02;
		IDisposable pSVar11;
		IntPtr iVar12;
		IntPtr iVar13;
		FrameBuffer pPVar14;
		byte uVar15;
		undefined5 uVar16;
		int iVar17;
		FrameBuffer pPVar18;
		bool bVar19;
		byte uVar20;
		int iVar21;
		int iVar22;
		String[] pSVar23;
		String pSVar24;
		Il2CppClass pIVar25;
		VirtualInvokeData pVVar26;
		byte bVar27;
		uint uVar28;
		MethodInfo pMVar29;
		ulong uVar30;
		Il2CppRuntimeInterfaceOffsetPair pIVar31;
		Object[] args;
		MethodInfo pMVar32;
		ConcurrentQueue<FrameBuffer> pSVar33;
		long lVar34;
		object pIVar35;
		byte local_92;
		byte local_91;
		int local_90;
		uint local_8c;
		FrameBuffer local_88;
		Enum local_80;
		Il2CppMethodPointer local_68;
		ulong uStack_50;

		local_91 = evNumber;
		local_92 = 0;
		uStack_50 = null;
		local_68 = (Il2CppMethodPointer)0x0;
		local_8c = 0;
		local_90 = 0;
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			if (g_data_07544e4b == false) goto label_0580be18;
	label_0580b8db: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580b8eb;
	label_0580be3b: ;
			bVar27 = receivedBytes._Flags_k__BackingField;
		}
		else {
			if (g_data_07544e4b != false) goto label_0580b8db;
	label_0580be18: ;
			g_data_07544e4b = true;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_0580be3b;
	label_0580b8eb: ;
			bVar27 = receivedBytes._Flags_k__BackingField;
		}
		if ((bVar27 & 1) != 0) {
			if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
				bVar27 = receivedBytes._Flags_k__BackingField;
			}
			if ((bVar27 & 0x30) == 0) {
				pSVar33 = this.configFrameQueue;
				local_88 = &receivedBytes.fields;
				if (pSVar33 != null) {
					do {
						bVar19 = pSVar33.IsEmpty;
						if (bVar19) {
	label_0580c1b7: ;
							pPVar18 = local_88;
							pSVar33 = this.configFrameQueue;
							if (pSVar33 != null) {
								pSVar33.Enqueue((Photon_Voice_FrameBuffer_o)*local_88);
								pPVar18.refCnt = pPVar18.refCnt + 1;
								return;
							}
							break;
						}
						pSVar33 = this.configFrameQueue;
						if (pSVar33 == null) break;
						iVar21 = pSVar33.Count;
						if (iVar21 < 0xb) goto label_0580c1b7;
						pSVar33 = this.configFrameQueue;
						if (pSVar33 == null) break;
						pMVar32 = (MethodInfo)&local_68;
						bVar19 = pSVar33.TryDequeue(ref local_68) ;
						if (bVar19) {
							iVar22 = uStack_50._4_4_ + -1;
							uStack_50 = (sbyte)CONCAT44(iVar22, (undefined4)uStack_50);
							if (iVar22 < 1) {
								local_68.Dispose();
							}
						}
						pSVar33 = this.configFrameQueue;
					} while (pSVar33 != null);
				}
				goto label_0580cb99;
			}
			pPVar8 = this.voiceClient;
			if (pPVar8 == null) goto label_0580cb99;
			pIVar35 = (object)pPVar8.logger;
			pSVar23 = (String[])new string[10];
			if (pSVar23 == null) goto label_0580cb99;
			if ((int)pSVar23.Length == 0) goto label_0580ca76;
			pSVar23[0] = this._LogPrefix_k__BackingField;
			if ((pSVar23.Length & 0xfffffffe) == 0) goto label_0580ca76;
			pSVar23[1] = " ev#";
			pSVar24 = local_91.ToString();
			if ((uint)pSVar23.Length < 3) goto label_0580ca76;
			pSVar23[2] = pSVar24;
			if ((pSVar23.Length & 0xfffffffc) == 0) goto label_0580ca76;
			pSVar23[3] = " fr#";
			local_92 = receivedBytes._FrameNum_k__BackingField;
			pSVar24 = local_92.ToString();
			if ((uint)pSVar23.Length < 5) goto label_0580ca76;
			pSVar23[4] = pSVar24;
			if ((uint)pSVar23.Length < 6) goto label_0580ca76;
			pSVar23[5] = " wr#";
			pSVar24 = (this.frameWritePos).ToString();
			if ((uint)pSVar23.Length < 7) goto label_0580ca76;
			pSVar23[6] = pSVar24;
			if ((pSVar23.Length & 0xfffffff8) == 0) goto label_0580ca76;
			pSVar23[7] = ", flags: ";
			local_80.klass = (Enum)typeof(FrameFlags);
			local_80.monitor = (IntPtr)0xffffffffffffffff;
			pSVar24 = local_80.ToString();
			if ((uint)pSVar23.Length < 9) goto label_0580ca76;
			pSVar23[8] = pSVar24;
			if ((uint)pSVar23.Length < 10) goto label_0580ca76;
			pSVar23[9] = ": config frame can't be fragmented";
			pSVar24 = String.Concat(pSVar23);
			pMVar32 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar25 = *(Il2CppClass*)((long)(pMVar32.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) == 0) goto label_0580c26d;
	label_0580c075: ;
				if ((pIVar25._2).cctor_finished_or_no_cctor != 0) goto label_0580c082;
	label_0580c282: ;
				pIVar25 = (pMVar32.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			else {
				pIVar25 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) != 0) goto label_0580c075;
	label_0580c26d: ;
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
				if ((pIVar25._2).cctor_finished_or_no_cctor == 0) goto label_0580c282;
	label_0580c082: ;
				pIVar25 = (pMVar32.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			if ((bVar27 & 1) == 0) {
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
			}
			if (pIVar35 != null) {
				uVar9 = *(ulong)pIVar25.static_fields;
				pIVar25 = pIVar35.klass;
				uVar30 = (ulong)(pIVar25._2).interface_offsets_count;
				pIVar35.Log(pSVar24, uVar9);
				return;
			}
			goto label_0580cb99;
		}
		if (this.started == false) {
			if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
				if (Il2CppMethodInitialized_07544e4a == false) goto label_0580c5fd;
	label_0580b91f: ;
				if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580b92f;
	label_0580c620: ;
				bVar27 = receivedBytes._Flags_k__BackingField;
			}
			else {
				if (Il2CppMethodInitialized_07544e4a != false) goto label_0580b91f;
	label_0580c5fd: ;
				Il2CppMethodInitialized_07544e4a = true;
				if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_0580c620;
	label_0580b92f: ;
				bVar27 = receivedBytes._Flags_k__BackingField;
			}
			if ((bVar27 & 0x40) != 0) goto label_0580b93a;
			this.started = true;
			uVar20 = receivedBytes._FrameNum_k__BackingField;
			this.frameReadPos = uVar20 - 1;
			this.frameWritePos = uVar20;
			this.eventReadPos = evNumber;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_0580c676;
	label_0580b94a: ;
			if (Il2CppMethodInitialized_07544e4a != false) goto label_0580b957;
	label_0580c688: ;
			Il2CppMethodInitialized_07544e4a = true;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_0580c6ab;
	label_0580b967: ;
			bVar27 = receivedBytes._Flags_k__BackingField;
		}
		else {
	label_0580b93a: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580b94a;
	label_0580c676: ;
			if (Il2CppMethodInitialized_07544e4a == false) goto label_0580c688;
	label_0580b957: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_0580b967;
	label_0580c6ab: ;
			bVar27 = receivedBytes._Flags_k__BackingField;
		}
		local_88 = &receivedBytes.fields;
		if ((bVar27 & 0x40) != 0) {
			do {
				pSVar6 = this.fecQueueLock;
				if (pSVar6 == null) goto label_0580cb99;
				uVar28 = (uint)evNumber;
				if ((uint)pSVar6.Length <= uVar28) goto label_0580ca76;
				pMVar32 = (MethodInfo)0x1;
				iVar21 = Interlocked.Exchange(pSVar6.m_Items + evNumber, 1);
			} while (iVar21 == 1);
			pPVar7 = this.fecQueue;
			if (pPVar7 == null) goto label_0580cb99;
			if ((uint)pPVar7.Length <= uVar28) goto label_0580ca76;
			pPVar18 = local_88;
			iVar22 = pPVar7[evNumber].refCnt + -1;
			pPVar7[evNumber].refCnt = iVar22;
			if (iVar22 < 1) {
				pPVar7[evNumber].Dispose();
			}
			pPVar7 = this.fecQueue;
			if (pPVar7 == null) goto label_0580cb99;
			if ((uint)pPVar7.Length <= uVar28) goto label_0580ca76;
			pSVar10 = pPVar18.array;
			iVar21 = pPVar18.offset;
			iVar17 = pPVar18.count;
			pSVar11 = pPVar18.disposer;
			uVar9 = *(ulong)&pPVar18.disposed;
			iVar12 = (pPVar18.gcHandle).handle;
			iVar13 = pPVar18.ptr;
			uVar20 = pPVar18._Flags_k__BackingField;
			uVar15 = pPVar18._FrameNum_k__BackingField;
			uVar16 = *(undefined5)&pPVar18.field_0x33;
			pPVar14 = pPVar7.m_Items + evNumber;
			pPVar14.pinned = pPVar18.pinned;
			pPVar14._Flags_k__BackingField = uVar20;
			pPVar14._FrameNum_k__BackingField = uVar15;
			*(undefined5)&pPVar14.field_0x33 = uVar16;
			pSVar2 = &pPVar7[evNumber].gcHandle;
			pSVar2.handle = iVar12;
			pSVar2[1] = (GCHandle)iVar13;
			ppSVar3 = &pPVar7[evNumber].disposer;
			*ppSVar3 = pSVar11;
			ppSVar3[1] = (IDisposable)uVar9;
			pPVar4 = &pPVar7[evNumber];
			pPVar4.array = pSVar10;
			pPVar4.offset = iVar21;
			pPVar4.count = iVar17;
			pSVar6 = this.fecQueueLock;
			if (pSVar6 == null) goto label_0580cb99;
			if ((uint)pSVar6.Length <= uVar28) goto label_0580ca76;
			Interlocked.Exchange(pSVar6.m_Items + evNumber, 0);
			pPVar18.refCnt = pPVar18.refCnt + 1;
			pSVar10 = pPVar18.array;
			if (pSVar10 == null) goto label_0580cb99;
			uVar28 = (pPVar18.offset + pPVar18.count) - 1;
			if ((uint)pSVar10.Length <= uVar28) goto label_0580ca76;
			uVar20 = pSVar10[(int)uVar28];
			if (uVar20 != evNumber) {
				do {
					pSVar10 = this.fecXoredEvents;
					if (pSVar10 == null) goto label_0580cb99;
					if ((uint)pSVar10.Length <= (uint)uVar20) goto label_0580ca76;
					pSVar10[uVar20] = evNumber;
					uVar20 = uVar20 + 1;
					evNumber = local_91;
				} while (uVar20 != local_91);
			}
			this.fecEventTimeout = 0;
			goto label_0580ca4e;
		}
		do {
			pSVar6 = this.eventQueueLock;
			if (pSVar6 == null) goto label_0580cb99;
			uVar28 = (uint)evNumber;
			if ((uint)pSVar6.Length <= uVar28) goto label_0580ca76;
			pMVar32 = (MethodInfo)0x1;
			iVar21 = Interlocked.Exchange(pSVar6.m_Items + evNumber, 1);
		} while (iVar21 == 1);
		pPVar7 = this.eventQueue;
		if (pPVar7 == null) goto label_0580cb99;
		if ((uint)pPVar7.Length <= uVar28) goto label_0580ca76;
		pPVar18 = local_88;
		iVar22 = pPVar7[evNumber].refCnt + -1;
		pPVar7[evNumber].refCnt = iVar22;
		if (iVar22 < 1) {
			pPVar7[evNumber].Dispose() ;
		}
		pPVar7 = this.eventQueue;
		if (pPVar7 == null) goto label_0580cb99;
		if ((uint)pPVar7.Length <= uVar28) goto label_0580ca76;
		pSVar10 = pPVar18.array;
		iVar21 = pPVar18.offset;
		iVar17 = pPVar18.count;
		pSVar11 = pPVar18.disposer;
		uVar9 = *(ulong)&pPVar18.disposed;
		iVar12 = (pPVar18.gcHandle).handle;
		iVar13 = pPVar18.ptr;
		uVar20 = pPVar18._Flags_k__BackingField;
		uVar15 = pPVar18._FrameNum_k__BackingField;
		uVar16 = *(undefined5)&pPVar18.field_0x33;
		pPVar14 = pPVar7.m_Items + evNumber;
		pPVar14.pinned = pPVar18.pinned;
		pPVar14._Flags_k__BackingField = uVar20;
		pPVar14._FrameNum_k__BackingField = uVar15;
		*(undefined5)&pPVar14.field_0x33 = uVar16;
		pSVar2 = &pPVar7[evNumber].gcHandle;
		pSVar2.handle = iVar12;
		pSVar2[1] = (GCHandle)iVar13;
		ppSVar3 = &pPVar7[evNumber].disposer;
		*ppSVar3 = pSVar11;
		ppSVar3[1] = (IDisposable)uVar9;
		pPVar4 = &pPVar7[evNumber];
		pPVar4.array = pSVar10;
		pPVar4.offset = iVar21;
		pPVar4.count = iVar17;
		pSVar6 = this.eventQueueLock;
		if (pSVar6 == null) goto label_0580cb99;
		if ((uint)pSVar6.Length <= uVar28) goto label_0580ca76;
		pMVar32 = null;
		Interlocked.Exchange(pSVar6.m_Items + evNumber, 0);
		pPVar18.refCnt = pPVar18.refCnt + 1;
		if ((pPVar18._Flags_k__BackingField & 8) == 0) {
			bVar27 = this.fecEventTimeout;
			if (0x7e < bVar27) goto label_0580bae2;
	label_0580c22d: ;
			this.fecEventTimeout = bVar27 + 1;
			uVar5 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		else {
			this.flushingFrameNum = uVar28;
			bVar27 = this.fecEventTimeout;
			if (bVar27 < 0x7f) goto label_0580c22d;
	label_0580bae2: ;
			uVar5 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		if (uVar5 == 0) {
		}
		uVar20 = pPVar18._FrameNum_k__BackingField;
		__this_00 = &this.frameWritePos;
		bVar27 = ~this.frameWritePos + uVar20;
		pMVar29 = (MethodInfo)(ulong)bVar27;
		uVar28 = (uint)bVar27;
		local_8c = uVar28;
		if ((char)bVar27 < false) {
			pPVar8 = this.voiceClient;
			if (pPVar8 == null) goto label_0580cb99;
			local_90 = pPVar8._FramesLate_k__BackingField;
			pPVar8._FramesLate_k__BackingField = local_90 + 1;
			pIVar35 = (object)pPVar8.logger;
			pSVar23 = (String[])new string[0xd];
			if (pSVar23 == null) goto label_0580cb99;
			if ((int)pSVar23.Length == 0) {
	label_0580ca76: ;
				throw new IndexOutOfRangeException();
			}
			pSVar23[0] = this._LogPrefix_k__BackingField;
			if ((pSVar23.Length & 0xfffffffe) == 0) goto label_0580ca76;
			pSVar23[1] = " ev#";
			pSVar24 = local_91.ToString();
			if ((uint)pSVar23.Length < 3) goto label_0580ca76;
			pSVar23[2] = pSVar24;
			if ((pSVar23.Length & 0xfffffffc) == 0) goto label_0580ca76;
			pSVar23[3] = " fr#";
			local_92 = pPVar18._FrameNum_k__BackingField;
			pSVar24 = local_92.ToString();
			if ((uint)pSVar23.Length < 5) goto label_0580ca76;
			pSVar23[4] = pSVar24;
			if ((uint)pSVar23.Length < 6) goto label_0580ca76;
			pSVar23[5] = " wr#";
			pSVar24 = __this_00.ToString();
			if ((uint)pSVar23.Length < 7) goto label_0580ca76;
			pSVar23[6] = pSVar24;
			if ((pSVar23.Length & 0xfffffff8) == 0) goto label_0580ca76;
			pSVar23[7] = " late: ";
			local_90 = 0xff - local_8c;
			pSVar24 = local_90.ToString();
			if ((uint)pSVar23.Length < 9) goto label_0580ca76;
			pSVar23[8] = pSVar24;
			if ((uint)pSVar23.Length < 10) goto label_0580ca76;
			pSVar23[9] = " r/b ";
			local_90 = pPVar18.count;
			pSVar24 = local_90.ToString();
			if ((uint)pSVar23.Length < 0xb) goto label_0580ca76;
			pSVar23[10] = pSVar24;
			if ((uint)pSVar23.Length < 0xc) goto label_0580ca76;
			pSVar23[0xb] = ", flags: ";
			local_80.klass = (Enum)typeof(FrameFlags);
			local_80.monitor = (IntPtr)0xffffffffffffffff;
			pSVar24 = local_80.ToString();
			if ((uint)pSVar23.Length < 0xd) goto label_0580ca76;
			pSVar23[0xc] = pSVar24;
			pMVar32 = (MethodInfo)String.Concat(pSVar23);
			pMVar29 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar25 = *(Il2CppClass*)((long)(pMVar29.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) == 0) goto label_0580c945;
	label_0580c5bb: ;
				if ((pIVar25._2).cctor_finished_or_no_cctor != 0) goto label_0580c5c8;
	label_0580c95a: ;
				pIVar25 = (pMVar29.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			else {
				pIVar25 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) != 0) goto label_0580c5bb;
	label_0580c945: ;
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
				if ((pIVar25._2).cctor_finished_or_no_cctor == 0) goto label_0580c95a;
	label_0580c5c8: ;
				pIVar25 = (pMVar29.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			if ((bVar27 & 1) == 0) {
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
			}
			if (pIVar35 == null) goto label_0580cb99;
			args = *(Object[]*)pIVar25.static_fields;
			pIVar25 = pIVar35.klass;
			uVar30 = (ulong)(pIVar25._2).interface_offsets_count;
			if (uVar30 != 0) {
				pIVar31 = (pIVar25._1).interfaceOffsets;
				lVar34 = 0;
				do {
					if (*(ILogger*)((long)&pIVar31.interfaceType + lVar34) == typeof(ILogger)) goto label_0580c9de;
					lVar34 = lVar34 + 0x10;
				} while (uVar30 * 0x10 != lVar34);
			}
	label_0580c9cf: ;
			goto label_0580c9f5;
		}
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			uVar20 = pPVar18._FrameNum_k__BackingField;
		}
		this.frameWritePos = uVar20;
		__this_01 = (EventWaitHandle)this.frameQueueReady;
		if (__this_01 != null) {
			pMVar32 = null;
			__this_01.Set();
		}
		if (uVar28 != 0) {
			pPVar8 = this.voiceClient;
			if (pPVar8 == null) goto label_0580cb99;
			piVar1 = &pPVar8._FramesMiss_k__BackingField;
			*piVar1 = *piVar1 + (uint)bVar27;
			pIVar35 = (object)pPVar8.logger;
			pSVar23 = (String[])new string[0xd];
			if (pSVar23 == null) goto label_0580cb99;
			if ((int)pSVar23.Length == 0) goto label_0580ca76;
			pSVar23[0] = this._LogPrefix_k__BackingField;
			if ((pSVar23.Length & 0xfffffffe) == 0) goto label_0580ca76;
			pSVar23[1] = " ev#";
			pSVar24 = local_91.ToString();
			if ((uint)pSVar23.Length < 3) goto label_0580ca76;
			pSVar23[2] = pSVar24;
			if ((pSVar23.Length & 0xfffffffc) == 0) goto label_0580ca76;
			pSVar23[3] = " fr#";
			local_92 = pPVar18._FrameNum_k__BackingField;
			pSVar24 = local_92.ToString();
			if ((uint)pSVar23.Length < 5) goto label_0580ca76;
			pSVar23[4] = pSVar24;
			if ((uint)pSVar23.Length < 6) goto label_0580ca76;
			pSVar23[5] = " wr#";
			pSVar24 = __this_00.ToString();
			if ((uint)pSVar23.Length < 7) goto label_0580ca76;
			pSVar23[6] = pSVar24;
			if ((pSVar23.Length & 0xfffffff8) == 0) goto label_0580ca76;
			pSVar23[7] = " miss: ";
			pSVar24 = local_8c.ToString();
			if ((uint)pSVar23.Length < 9) goto label_0580ca76;
			pSVar23[8] = pSVar24;
			if ((uint)pSVar23.Length < 10) goto label_0580ca76;
			pSVar23[9] = " r/b ";
			local_90 = pPVar18.count;
			pSVar24 = local_90.ToString();
			if ((uint)pSVar23.Length < 0xb) goto label_0580ca76;
			pSVar23[10] = pSVar24;
			if ((uint)pSVar23.Length < 0xc) goto label_0580ca76;
			pSVar23[0xb] = ", flags: ";
			local_80.klass = (Enum)typeof(FrameFlags);
			local_80.monitor = (IntPtr)0xffffffffffffffff;
			pSVar24 = local_80.ToString();
			if ((uint)pSVar23.Length < 0xd) goto label_0580ca76;
			pSVar23[0xc] = pSVar24;
			pMVar32 = (MethodInfo)String.Concat(pSVar23);
			pMVar29 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar25 = *(Il2CppClass*)((long)(pMVar29.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) == 0) goto label_0580c897;
	label_0580bdd6: ;
				if ((pIVar25._2).cctor_finished_or_no_cctor != 0) goto label_0580bde3;
	label_0580c8ac: ;
				pIVar25 = (pMVar29.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			else {
				pIVar25 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar25._2).bitflags1 & 1) != 0) goto label_0580bdd6;
	label_0580c897: ;
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
				if ((pIVar25._2).cctor_finished_or_no_cctor == 0) goto label_0580c8ac;
	label_0580bde3: ;
				pIVar25 = (pMVar29.field7_0x38).rgctx_data[2].klass;
				bVar27 = (pIVar25._2).bitflags1;
			}
			if ((bVar27 & 1) == 0) {
				pIVar25 = il2cpp_codegen_class_init_checked(pIVar25);
			}
			if (pIVar35 == null) goto label_0580cb99;
			args = *(Object[]*)pIVar25.static_fields;
			pIVar25 = pIVar35.klass;
			uVar30 = (ulong)(pIVar25._2).interface_offsets_count;
			if (uVar30 != 0) {
				pIVar31 = (pIVar25._1).interfaceOffsets;
				lVar34 = 0;
				do {
					if (*(ILogger*)((long)&pIVar31.interfaceType + lVar34) == typeof(ILogger)) goto label_0580c9de;
					lVar34 = lVar34 + 0x10;
				} while (uVar30 * 0x10 != lVar34);
			}
			goto label_0580c9cf;
		}
	label_0580ca04: ;
		if (this.threadingEnabled == false) {
			this.decodeQueue();
		}
		__this_02 = this.receiveSpacingProfile;
		if (__this_02 != null) {
			__this_02.Update(false, (bool)((pPVar18._Flags_k__BackingField & 8) >> 3));
	label_0580ca4e: ;
			il2cpp_runtime_helper_03146c90();
			Interlocked.Decrement(ref this.receiving);
			return;
		}
	label_0580cb99: ;
		throw new NullReferenceException();
	label_0580c9de: ;
		pVVar26 = (VirtualInvokeData)&pIVar25.vtable[*(int)((long)&pIVar31.offset + lVar34) + 3].methodPtr;
	label_0580c9f5: ;
		pMVar29 = pVVar26.method;
		pIVar35.Log((String)pMVar32, args);
		goto label_0580ca04;
	}

	[Token(Token = "0x600021A")]
	[Address(RVA = "0x570CBE0", Offset = "0x570BBE0", VA = "0x570CBE0")]
	private void decodeQueue()
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$decodeQueue): 17 lines keep C-only constructs
		IDisposable* ppSVar1;
		sbyte cVar2;
		byte bVar3;
		object pIVar4;
		Int32[] pSVar7;
		FrameBuffer[] pPVar8;
		Photon_Voice_RemoteVoice_StaticFields pPVar9;
		Byte[] pSVar10;
		IDisposable pSVar11;
		ulong uVar12;
		IntPtr iVar13;
		IntPtr iVar14;
		FrameBuffer pPVar15;
		FrameBuffer pPVar16;
		byte uVar17;
		undefined5 uVar18;
		int iVar19;
		bool bVar20;
		byte uVar21;
		int iVar22;
		int iVar23;
		uint uVar25;
		ConcurrentQueue<FrameBuffer> __this_00;
		uint uVar28;
		byte begEvNum;
		int local_70;
		byte local_6c;
		FrameBuffer local_68;

		local_68.gcHandle.handle = (GCHandle)0;
		local_68.ptr = 0;
		local_68.disposer = null;
		local_68.disposed = false;
		local_68._25_3_ = 0;
		local_68.refCnt = 0;
		local_68.array = null;
		local_68.offset = 0;
		local_68.count = 0;
		local_68.pinned = false;
		local_68._Flags_k__BackingField = 0;
		local_68._FrameNum_k__BackingField = 0;
		local_68._51_5_ = 0;
		local_6c = 0;
		if (this.flushingFrameNum < 0) {
			uVar28 = this._DelayFrames_k__BackingField;
			if ((int)uVar28 < 1) {
				local_6c = this.fragmentDetected;
				cVar2 = this.disposed;
				il2cpp_runtime_helper_03146c90();
				goto joined_r0x0580ccb0;
			}
			uVar25 = 0x7f;
			if (uVar28 < 0x7f) {
				uVar25 = uVar28;
			}
			local_6c = (byte)uVar25;
		}
		cVar2 = this.disposed;
		il2cpp_runtime_helper_03146c90();
	joined_r0x0580ccb0: ;
		if (cVar2 == false) {
			local_70 = 0;
			do {
				if (9 < local_70) {
					return;
				}
				if ((byte)(this.frameWritePos - this.frameReadPos) <= local_6c) {
					return;
				}
				__this_00 = this.configFrameQueue;
				if (__this_00 == null) {
	label_0580d4b5: ;
					throw new NullReferenceException();
				}
				local_70 = local_70 + 1;
				while (bVar20 = __this_00.TryDequeue(ref local_68)) {
					pIVar4 = (object)this.options._Decoder_k__BackingField;
					if (pIVar4 == null) goto label_0580d4b5;
					pIVar4.Dispose(&local_68);
					iVar22 = local_68.refCnt + -1;
					local_68.refCnt = iVar22;
					if (iVar22 < 1) {
						if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
							if (g_data_07544e49 != false) goto label_0580ce14;
	label_0580cf2c: ;
							g_data_07544e49 = true;
						}
						else {
							if (g_data_07544e49 == false) goto label_0580cf2c;
	label_0580ce14: ;
						}
						if (local_68.pinned != false) {
							local_68.gcHandle.Free();
							local_68._48_8_ = local_68._48_8_ & 0xffffffffffffff00;
						}
						pSVar11 = local_68.disposer;
						if (((object)local_68.disposer != null) &&(local_68.disposed == false)) {
							pSVar11.Dispose();
							local_68.disposed = true;
						}
					}
					__this_00 = this.configFrameQueue;
					if (__this_00 == null) goto label_0580d4b5;
				}
				bVar3 = this.frameReadPos;
				if (this.flushingFrameNum == (uint)bVar3) {
					this.flushingFrameNum = -1;
				}
				begEvNum = this.eventReadPos;
				uVar21 = this.processFrame(begEvNum);
				this.eventReadPos = begEvNum + uVar21;
				if (bVar3 != this.frameReadPos) {
					local_70 = 0;
				}
				if (uVar21 != 0) {
					do {
						bVar3 = begEvNum - 0x40;
						do {
							pSVar7 = this.eventQueueLock;
							if (pSVar7 == null) goto label_0580d4b5;
							if ((uint)pSVar7.Length <= (uint)bVar3) goto label_0580d4ba;
							iVar23 = Interlocked.Exchange(pSVar7.m_Items + bVar3, 1);
						} while (iVar23 == 1);
						pPVar8 = this.eventQueue;
						if (pPVar8 == null) goto label_0580d4b5;
						if ((uint)pPVar8.Length <= (uint)bVar3) goto label_0580d4ba;
						iVar22 = pPVar8[bVar3].refCnt + -1;
						pPVar8[bVar3].refCnt = iVar22;
						if (iVar22 < 1) {
							if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
								if (g_data_07544e49 != false) goto label_0580d2a4;
	label_0580d404: ;
								g_data_07544e49 = true;
								cVar2 = pPVar8[bVar3].pinned;
							}
							else {
								if (g_data_07544e49 == false) goto label_0580d404;
	label_0580d2a4: ;
								cVar2 = pPVar8[bVar3].pinned;
							}
							if (cVar2 != false) {
								(pPVar8[bVar3].gcHandle).Free();
								pPVar8[bVar3].pinned = false;
							}
							pIVar4 = (object)pPVar8[bVar3].disposer;
							if ((pIVar4 != null) && (pPVar8[bVar3].disposed == false)) {
								pIVar4.Dispose();
								pPVar8[bVar3].disposed = true;
							}
						}
						pPVar8 = this.eventQueue;
						if (pPVar8 == null) goto label_0580d4b5;
						uVar28 = (uint)bVar3;
						if ((uint)pPVar8.Length <= uVar28) goto label_0580d4ba;
						pPVar9 = typeof(RemoteVoice).static_fields;
						pSVar10 = (pPVar9.nullFrame).array;
						iVar23 = (pPVar9.nullFrame).offset;
						iVar19 = (pPVar9.nullFrame).count;
						pSVar11 = (pPVar9.nullFrame).disposer;
						uVar12 = *(ulong)&(pPVar9.nullFrame).disposed;
						iVar13 = (pPVar9.nullFrame).gcHandle.handle;
						iVar14 = (pPVar9.nullFrame).ptr;
						uVar21 = (pPVar9.nullFrame)._Flags_k__BackingField;
						uVar17 = (pPVar9.nullFrame)._FrameNum_k__BackingField;
						uVar18 = *(undefined5)&(pPVar9.nullFrame).field_0x33;
						pPVar15 = pPVar8.m_Items + bVar3;
						pPVar15.pinned = (pPVar9.nullFrame).pinned;
						pPVar15._Flags_k__BackingField = uVar21;
						pPVar15._FrameNum_k__BackingField = uVar17;
						*(undefined5)&pPVar15.field_0x33 = uVar18;
						pPVar16 = &pPVar8[bVar3];
						(pPVar16.gcHandle).handle = iVar13;
						pPVar16.ptr = iVar14;
						ppSVar1 = &pPVar8[bVar3].disposer;
						*ppSVar1 = pSVar11;
						ppSVar1[1] = (IDisposable)uVar12;
						pPVar15 = pPVar8.m_Items + bVar3;
						pPVar15.array = pSVar10;
						pPVar15.offset = iVar23;
						pPVar15.count = iVar19;
						pSVar7 = this.eventQueueLock;
						if (pSVar7 == null) goto label_0580d4b5;
						if ((uint)pSVar7.Length <= uVar28) goto label_0580d4ba;
						Interlocked.Exchange(pSVar7.m_Items + bVar3, 0);
						do {
							pSVar7 = this.fecQueueLock;
							if (pSVar7 == null) goto label_0580d4b5;
							if ((uint)pSVar7.Length <= uVar28) goto label_0580d4ba;
							iVar23 = Interlocked.Exchange(pSVar7.m_Items + bVar3, 1);
						} while (iVar23 == 1);
						pPVar8 = this.fecQueue;
						if (pPVar8 == null) goto label_0580d4b5;
						if ((uint)pPVar8.Length <= uVar28) goto label_0580d4ba;
						iVar22 = pPVar8[bVar3].refCnt + -1;
						pPVar8[bVar3].refCnt = iVar22;
						if (iVar22 < 1) {
							if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
								if (g_data_07544e49 != false) goto label_0580d364;
	label_0580d43a: ;
								g_data_07544e49 = true;
								cVar2 = pPVar8[bVar3].pinned;
							}
							else {
								if (g_data_07544e49 == false) goto label_0580d43a;
	label_0580d364: ;
								cVar2 = pPVar8[bVar3].pinned;
							}
							if (cVar2 != false) {
								(pPVar8[bVar3].gcHandle).Free();
								pPVar8[bVar3].pinned = false;
							}
							pIVar4 = (object)pPVar8[bVar3].disposer;
							if ((pIVar4 != null) && (pPVar8[bVar3].disposed == false)) {
								pIVar4.Dispose();
								pPVar8[bVar3].disposed = true;
							}
						}
						pPVar8 = this.fecQueue;
						if (pPVar8 == null) goto label_0580d4b5;
						if ((uint)pPVar8.Length <= (uint)bVar3) {
	label_0580d4ba: ;
							throw new IndexOutOfRangeException();
						}
						pPVar9 = typeof(RemoteVoice).static_fields;
						pSVar10 = (pPVar9.nullFrame).array;
						iVar23 = (pPVar9.nullFrame).offset;
						iVar19 = (pPVar9.nullFrame).count;
						pSVar11 = (pPVar9.nullFrame).disposer;
						uVar12 = *(ulong)&(pPVar9.nullFrame).disposed;
						iVar13 = (pPVar9.nullFrame).gcHandle.handle;
						iVar14 = (pPVar9.nullFrame).ptr;
						uVar21 = (pPVar9.nullFrame)._Flags_k__BackingField;
						uVar17 = (pPVar9.nullFrame)._FrameNum_k__BackingField;
						uVar18 = *(undefined5)&(pPVar9.nullFrame).field_0x33;
						pPVar15 = pPVar8.m_Items + bVar3;
						pPVar15.pinned = (pPVar9.nullFrame).pinned;
						pPVar15._Flags_k__BackingField = uVar21;
						pPVar15._FrameNum_k__BackingField = uVar17;
						*(undefined5)&pPVar15.field_0x33 = uVar18;
						pPVar16 = &pPVar8[bVar3];
						(pPVar16.gcHandle).handle = iVar13;
						pPVar16.ptr = iVar14;
						ppSVar1 = &pPVar8[bVar3].disposer;
						*ppSVar1 = pSVar11;
						ppSVar1[1] = (IDisposable)uVar12;
						pPVar15 = pPVar8.m_Items + bVar3;
						pPVar15.array = pSVar10;
						pPVar15.offset = iVar23;
						pPVar15.count = iVar19;
						pSVar7 = this.fecQueueLock;
						if (pSVar7 == null) goto label_0580d4b5;
						if ((uint)pSVar7.Length <= (uint)bVar3) goto label_0580d4ba;
						Interlocked.Exchange(pSVar7.m_Items + bVar3, 0);
						begEvNum = begEvNum + 1;
					} while (begEvNum != this.eventReadPos);
				}
				bVar20 = this.disposed;
				il2cpp_runtime_helper_03146c90();
			} while (bVar20 == false);
		}
		return;
	}

	[Token(Token = "0x600021B")]
	[Address(RVA = "0x570F800", Offset = "0x570E800", VA = "0x570F800")]
	private void processLostEvent(byte lostEvNum, ref FrameBuffer lostEv)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$processLostEvent): 12 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		uint uVar3;
		Byte[] pSVar4;
		Int32[] pSVar5;
		FrameBuffer[] pPVar6;
		VoiceClient pPVar7;
		ulong uVar8;
		object obj;
		MethodInfo pMVar10;
		bool bVar11;
		int iVar12;
		String[] values;
		String pSVar13;
		Il2CppClass pIVar14;
		FrameBuffer fecEv;
		byte local_52;
		byte local_51;
		object local_50;
		Enum local_48;

		local_51 = lostEvNum;
		local_52 = 0;
		pSVar4 = this.fecXoredEvents;
		if (pSVar4 == null) goto label_0580fd6a;
		if ((uint)pSVar4.Length <= (uint)lostEvNum) goto label_0580fd6f;
		bVar2 = pSVar4[lostEvNum];
		local_52 = bVar2;
		do {
			pSVar5 = this.fecQueueLock;
			if (pSVar5 == null) goto label_0580fd6a;
			if ((uint)pSVar5.Length <= (uint)bVar2) goto label_0580fd6f;
			iVar12 = Interlocked.Exchange(pSVar5.m_Items + bVar2, 1);
		} while (iVar12 == 1);
		pPVar6 = this.fecQueue;
		if (pPVar6 == null) goto label_0580fd6a;
		if ((uint)pPVar6.Length <= (uint)bVar2) goto label_0580fd6f;
		local_50 = (object)lostEv;
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			fecEv = pPVar6.m_Items + bVar2;
			if ((pPVar6[bVar2]._Flags_k__BackingField & 0x40) != 0) goto label_0580fb7b;
	label_0580f995: ;
			pPVar7 = this.voiceClient;
			if (pPVar7 == null) goto label_0580fd6a;
			local_50 = (object)pPVar7.logger;
			values = (String[])new string[8];
			if (values == null) goto label_0580fd6a;
			if ((int)values.Length == 0) goto label_0580fd6f;
			values[0] = this._LogPrefix_k__BackingField;
			if ((values.Length & 0xfffffffe) == 0) goto label_0580fd6f;
			values[1] = " ev#";
			pSVar13 = local_51.ToString();
			if ((uint)values.Length < 3) goto label_0580fd6f;
			values[2] = pSVar13;
			if ((values.Length & 0xfffffffc) == 0) goto label_0580fd6f;
			values[3] = " FEC failed to recover because of non-FEC event in FEC events lookup array at index ";
			pSVar13 = local_52.ToString();
			if ((uint)values.Length < 5) goto label_0580fd6f;
			values[4] = pSVar13;
			if ((uint)values.Length < 6) goto label_0580fd6f;
			values[5] = " (";
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
				if (fecEv.array == null) goto label_0580fbc0;
	label_0580facb: ;
				local_48.klass = (Enum)typeof(FrameFlags);
				local_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar13 = local_48.ToString();
				pSVar13 = String.Concat("flags: ", pSVar13);
				uVar3 = (uint)values.Length;
				obj = local_50;
			}
			else {
				if (fecEv.array != null) goto label_0580facb;
	label_0580fbc0: ;
				uVar3 = (uint)values.Length;
				pSVar13 = "empty";
				obj = local_50;
			}
			local_50 = obj;
			if (uVar3 < 7) goto label_0580fd6f;
			values[6] = pSVar13;
			if ((values.Length & 0xfffffff8) == 0) goto label_0580fd6f;
			values[7] = ")";
			pSVar13 = String.Concat(values);
			pMVar10 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar14 = *(Il2CppClass*)((long)(pMVar10.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) == 0) goto label_0580fc79;
	label_0580fc3c: ;
				if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_0580fc45;
	label_0580fc8a: ;
				pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar14._2).bitflags1;
			}
			else {
				pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar14._2).bitflags1 & 1) != 0) goto label_0580fc3c;
	label_0580fc79: ;
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
				if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_0580fc8a;
	label_0580fc45: ;
				pIVar14 = (pMVar10.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar14._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			}
			if (obj == null) goto label_0580fd6a;
			uVar8 = *(ulong)pIVar14.static_fields;
			pIVar14 = obj.klass;
			obj.Log(pSVar13, uVar8);
		}
		else {
			fecEv = pPVar6.m_Items + bVar2;
			if ((pPVar6[bVar2]._Flags_k__BackingField & 0x40) == 0) goto label_0580f995;
	label_0580fb7b: ;
			bVar11 = this.recoverLostEvent(lostEvNum, (FrameBuffer)local_50, bVar2, fecEv);
			if (bVar11) {
				pPVar7 = this.voiceClient;
				if (pPVar7 == null) goto label_0580fd6a;
				piVar1 = &pPVar7._FramesRecovered_k__BackingField;
				*piVar1 = *piVar1 + 1;
			}
		}
		pSVar5 = this.fecQueueLock;
		if (pSVar5 != null) {
			if ((uint)local_52 < (uint)pSVar5.Length) {
				Interlocked.Exchange(pSVar5.m_Items + local_52, 0);
				return;
			}
	label_0580fd6f: ;
			throw new IndexOutOfRangeException();
		}
	label_0580fd6a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021C")]
	[Address(RVA = "0x570FD80", Offset = "0x570ED80", VA = "0x570FD80")]
	private bool recoverLostEvent(byte lostEvNum, ref FrameBuffer lostEv, byte fecEvNum, ref FrameBuffer fecEv)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$recoverLostEvent): 57 lines keep C-only constructs
		byte bVar1;
		VoiceClient pPVar2;
		Byte[] pSVar3;
		Int32[] pSVar4;
		FrameBuffer[] pPVar5;
		Byte[] pSVar6;
		IDisposable pSVar9;
		IntPtr iVar10;
		IntPtr iVar11;
		undefined5 uVar12;
		bool bVar13;
		undefined3 uVar14;
		int iVar15;
		int iVar16;
		int iVar17;
		uint uVar18;
		String[] pSVar19;
		String pSVar20;
		Il2CppClass pIVar21;
		VirtualInvokeData pVVar22;
		int iVar23;
		uint uVar24;
		undefined7 in_register_00000009;
		FrameBuffer pPVar25;
		MethodInfo pMVar26;
		byte uVar27;
		byte uVar28;
		ulong uVar29;
		undefined7 in_register_00000031;
		long lVar30;
		object pIVar31;
		uint uVar32;
		ulong uVar33;
		byte uVar34;
		uint uVar35;
		ulong uVar36;
		byte uVar37;
		sbyte cVar38;
		ulong uVar39;
		byte local_d6;
		byte local_d5;
		byte local_d4;
		byte local_d3;
		byte local_d2;
		byte local_d1;
		FrameBuffer local_d0;
		uint local_c4;
		uint local_c0;
		uint local_bc;
		ulong local_b8;
		FrameBuffer local_b0;
		Byte[] local_a8;
		ulong uStack_a0;
		IDisposable local_98;
		ulong uStack_90;
		IntPtr local_88;
		IntPtr iStack_80;
		ulong local_78;
		RemoteVoice local_70;
		Byte[] local_68;
		ulong uStack_60;
		IDisposable local_58;
		ulong uStack_50;
		IntPtr local_48;
		IntPtr iStack_40;
		ulong local_38;

		local_d6 = lostEvNum;
		local_d4 = fecEvNum;
		local_d0 = fecEv;
		local_b0 = lostEv;
		local_d5 = 0;
		local_d3 = 0;
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_05810c65;
		local_c0 = pPVar2._FramesTryFEC_k__BackingField;
		pPVar2._FramesTryFEC_k__BackingField = local_c0 + 1;
		pSVar3 = local_d0.array;
		if (pSVar3 == null) goto label_05810c65;
		iVar23 = local_d0.count + local_d0.offset;
		uVar24 = (uint)pSVar3.Length;
		if (uVar24 <= iVar23 - 5U) goto label_05810c6a;
		uVar18 = (uint)CONCAT71(in_register_00000009, fecEvNum);
		local_c4 = uVar18;
		if (uVar24 <= iVar23 - 4U) goto label_05810c6a;
		if (uVar24 <= iVar23 - 3U) goto label_05810c6a;
		uVar35 = (undefined4)CONCAT71(in_register_00000031, lostEvNum);
		local_b8 = CONCAT44(local_b8._4_4_, uVar35);
		if (uVar24 <= iVar23 - 2U) goto label_05810c6a;
		uVar34 = pSVar3[(int)(iVar23 - 5U)];
		uVar37 = pSVar3[(int)(iVar23 - 4U)];
		uVar32 = (uint)CONCAT11(pSVar3[(int)(iVar23 - 2U)], pSVar3[(int)(iVar23 - 3U)]);
		local_bc = uVar32;
		if (uVar24 <= iVar23 - 1U) goto label_05810c6a;
		uVar28 = pSVar3[(int)(iVar23 - 1U)];
		local_d5 = uVar28;
		if (uVar28 == fecEvNum) {
			pPVar25 = local_d0;
	label_058103e5: ;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
				iVar23 = local_d0.count;
				pPVar25 = local_d0;
			}
			else {
				iVar23 = pPVar25.count;
			}
			if ((int)uVar32 <= iVar23) {
				local_38._0_1_ = pPVar25.pinned;
				local_38._1_1_ = pPVar25._Flags_k__BackingField;
				local_38._2_1_ = pPVar25._FrameNum_k__BackingField;
				local_38._3_5_ = *(undefined5)&pPVar25.field_0x33;
				local_68 = pPVar25.array;
				uStack_60._0_4_ = pPVar25.offset;
				uStack_60._4_4_ = pPVar25.count;
				local_58 = pPVar25.disposer;
				uStack_50._0_1_ = pPVar25.disposed;
				uStack_50._1_3_ = *(undefined3)&pPVar25.field_0x19;
				uStack_50._4_4_ = pPVar25.refCnt;
				local_48 = pPVar25.gcHandle.handle;
				iStack_40 = pPVar25.ptr;
				if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
					pPVar25 = local_d0;
				}
				iVar17 = pPVar25.offset;
				local_78 = local_38;
				local_88 = local_48;
				iStack_80 = iStack_40;
				local_98 = local_58;
				uStack_90 = uStack_50;
				local_a8 = local_68;
				uVar29 = local_78;
				uStack_a0 = CONCAT44(uVar32, iVar17);
				local_78._3_5_ = SUB85(uVar29, 3);
				local_78._0_3_ = CONCAT12(uVar34, CONCAT11(uVar37, (undefined1)local_78));
				local_b0.disposer = local_98;
				local_b0.disposed = (bool)(undefined1)uStack_90;
				*(undefined3)&local_b0.field_0x19 = uStack_90._1_3_;
				local_b0.refCnt = uStack_90._4_4_;
				local_b0.gcHandle.handle = local_88;
				local_b0.ptr = iStack_80;
				local_b0.array = local_a8;
				local_b0.offset = iVar17;
				local_b0.count = uVar32;
				local_b0.pinned = (bool)(undefined1)local_78;
				local_b0._Flags_k__BackingField = uVar37;
				local_b0._FrameNum_k__BackingField = uVar34;
				*(undefined5)&local_b0.field_0x33 = local_78._3_5_;
				pSVar3 = (RemoteVoice.nullFrame).array;
				iVar15 = (RemoteVoice.nullFrame).offset;
				iVar16 = (RemoteVoice.nullFrame).count;
				pSVar9 = (RemoteVoice.nullFrame).disposer;
				bVar13 = (RemoteVoice.nullFrame).disposed;
				uVar14 = *(undefined3)&(RemoteVoice.nullFrame).field_0x19;
				iVar17 = (RemoteVoice.nullFrame).refCnt;
				iVar10 = (RemoteVoice.nullFrame).gcHandle.handle;
				iVar11 = (RemoteVoice.nullFrame).ptr;
				uVar34 = (RemoteVoice.nullFrame)._Flags_k__BackingField;
				uVar37 = (RemoteVoice.nullFrame)._FrameNum_k__BackingField;
				uVar12 = *(undefined5)&(RemoteVoice.nullFrame).field_0x33;
				local_d0.pinned = (RemoteVoice.nullFrame).pinned;
				local_d0._Flags_k__BackingField = uVar34;
				local_d0._FrameNum_k__BackingField = uVar37;
				*(undefined5)&local_d0.field_0x33 = uVar12;
				local_d0.gcHandle.handle = iVar10;
				local_d0.ptr = iVar11;
				local_d0.disposer = pSVar9;
				local_d0.disposed = bVar13;
				*(undefined3)&local_d0.field_0x19 = uVar14;
				local_d0.refCnt = iVar17;
				local_d0.array = pSVar3;
				local_d0.offset = iVar15;
				local_d0.count = iVar16;
				pPVar2 = this.voiceClient;
				if (pPVar2 == null) goto label_05810c65;
				pIVar31 = (object)pPVar2.logger;
				pSVar19 = (String[])new string[0xb];
				if (pSVar19 == null) goto label_05810c65;
				if ((int)pSVar19.Length == 0) goto label_05810c6a;
				pSVar19[0] = this._LogPrefix_k__BackingField;
				if ((pSVar19.Length & 0xfffffffe) == 0) goto label_05810c6a;
				pSVar19[1] = " ev#";
				pSVar20 = local_d6.ToString();
				if ((uint)pSVar19.Length < 3) goto label_05810c6a;
				pSVar19[2] = pSVar20;
				if ((pSVar19.Length & 0xfffffffc) == 0) goto label_05810c6a;
				pSVar19[3] = " fr#";
				local_d3 = local_b0._FrameNum_k__BackingField;
				pSVar20 = local_d3.ToString();
				if ((uint)pSVar19.Length < 5) goto label_05810c6a;
				pSVar19[4] = pSVar20;
				if ((uint)pSVar19.Length < 6) goto label_05810c6a;
				pSVar19[5] = " FEC recovered from events ";
				pSVar20 = local_d5.ToString();
				if ((uint)pSVar19.Length < 7) goto label_05810c6a;
				pSVar19[6] = pSVar20;
				if ((pSVar19.Length & 0xfffffff8) == 0) goto label_05810c6a;
				pSVar19[7] = "-";
				pSVar20 = local_d4.ToString();
				if ((uint)pSVar19.Length < 9) goto label_05810c6a;
				pSVar19[8] = pSVar20;
				if ((uint)pSVar19.Length < 10) goto label_05810c6a;
				pSVar19[9] = ", size: ";
				local_c0 = uVar32;
				pSVar20 = local_c0.ToString();
				if ((uint)pSVar19.Length < 0xb) goto label_05810c6a;
				pSVar19[10] = pSVar20;
				pSVar20 = String.Concat(pSVar19);
				pMVar26 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar21 = *(Il2CppClass*)((long)(pMVar26.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar21._2).bitflags1 & 1) != 0) goto label_05810906;
	label_05810a12: ;
					pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
					if ((pIVar21._2).cctor_finished_or_no_cctor != 0) goto label_05810913;
	label_05810a27: ;
					pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar21._2).bitflags1;
				}
				else {
					pIVar21 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar21._2).bitflags1 & 1) == 0) goto label_05810a12;
	label_05810906: ;
					if ((pIVar21._2).cctor_finished_or_no_cctor == 0) goto label_05810a27;
	label_05810913: ;
					pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar21._2).bitflags1;
				}
				if ((bVar1 & 1) == 0) {
					pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
				}
				if (pIVar31 != null) {
					uVar29 = *(ulong)pIVar21.static_fields;
					pIVar21 = pIVar31.klass;
					uVar33 = (ulong)(pIVar21._2).interface_offsets_count;
					pIVar31.Log(pSVar20, uVar29);
					return true;
				}
				goto label_05810c65;
			}
		}
		else {
			cVar38 = true;
			uVar27 = uVar28;
			do {
				if (uVar27 != (byte)uVar35) {
					do {
						pSVar4 = this.eventQueueLock;
						if (pSVar4 == null) goto label_05810c65;
						if ((uint)pSVar4.Length <= (uint)uVar27) goto label_05810c6a;
						iVar17 = Interlocked.Exchange(pSVar4.m_Items + uVar27, 1);
					} while (iVar17 == 1);
					pPVar5 = this.eventQueue;
					if (pPVar5 == null) goto label_05810c65;
					uVar33 = local_b8;
					if ((uint)pPVar5.Length <= (uint)uVar27) goto label_05810c6a;
					uVar18 = local_c4;
					uVar35 = (undefined4)local_b8;
					if (pPVar5[uVar27].array == null) {
						if ((uint8_t)(uVar27 + 1) != uVar28) goto label_05810b1b;
						goto label_0581001b;
					}
				}
				uVar27 = uVar27 + 1;
				cVar38 = cVar38 + true;
			} while (uVar27 != (uint8_t)uVar18);
			pPVar25 = local_d0;
			if (uVar28 == (uint8_t)uVar18) goto label_058103e5;
			local_70 = this;
			do {
				if (uVar28 != local_d6) {
					pPVar5 = this.eventQueue;
					if (pPVar5 == null) goto label_05810c65;
					uVar33 = (ulong)uVar28;
					if ((uint)pPVar5.Length <= (uint)uVar28) goto label_05810c6a;
					pSVar3 = pPVar5[uVar33].array;
					uVar24 = pPVar5[uVar33].count;
					local_d2 = pPVar5[uVar33]._Flags_k__BackingField;
					local_d1 = pPVar5[uVar33]._FrameNum_k__BackingField;
					local_c4 = uVar24;
					local_b8 = uVar33;
					if (pSVar3 == null) {
						if (0 < (int)uVar24) {
							pSVar3 = local_d0.array;
							if ((pSVar3 == null) ||((uint)local_d0.offset < (uint)pSVar3.Length)) goto label_05810c65;
							goto label_05810c6a;
						}
					}
					else {
						uVar39 = 0;
						if (0 < (int)uVar24) {
							uVar39 = (ulong)uVar24;
						}
						uVar36 = (ulong)(uint)pPVar5[uVar33].offset;
						lVar30 = uVar36 << 0x20;
						uVar33 = 0;
						while(true) {
							if (uVar39 == uVar33) break;
							pSVar6 = local_d0.array;
							if (pSVar6 == null) goto label_05810c65;
							uVar24 = local_d0.offset + (int)uVar33;
							if (((uint)pSVar6.Length <= uVar24) || ((ulong)(uint)pSVar3.Length <= uVar36 + uVar33)) goto label_05810c6a;
							pSVar6[(int)uVar24] = pSVar6[(int)uVar24] ^ pSVar3[lVar30 >> 0x20];
							uVar33 = uVar33 + 1;
							lVar30 = lVar30 + 0x100000000;
						}
					}
					this = local_70;
					uVar32 = local_bc - local_c4;
					pSVar4 = local_70.eventQueueLock;
					local_bc = uVar32;
					if (pSVar4 == null) goto label_05810c65;
					if ((uint)pSVar4.Length <= (uint)local_b8) goto label_05810c6a;
					uVar37 = uVar37 ^ local_d2;
					uVar34 = uVar34 ^ local_d1;
					Interlocked.Exchange(pSVar4.m_Items + local_b8, 0);
					uVar18 = (uint)local_d4;
					pPVar25 = local_d0;
				}
				uVar28 = uVar28 + 1;
			} while (uVar28 != (byte)uVar18);
			if (-1 < (int)uVar32) goto label_058103e5;
		}
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_05810c65;
		pIVar31 = (object)pPVar2.logger;
		pSVar19 = (String[])new string[7];
		if (pSVar19 == null) goto label_05810c65;
		if ((int)pSVar19.Length == 0) {
	label_05810c6a: ;
			throw new IndexOutOfRangeException();
		}
		pSVar19[0] = this._LogPrefix_k__BackingField;
		if ((pSVar19.Length & 0xfffffffe) == 0) goto label_05810c6a;
		pSVar19[1] = " ev#";
		pSVar20 = local_d6.ToString();
		if ((uint)pSVar19.Length < 3) goto label_05810c6a;
		pSVar19[2] = pSVar20;
		if ((pSVar19.Length & 0xfffffffc) == 0) goto label_05810c6a;
		pSVar19[3] = " FEC failed to recover from FEC event of size ";
		local_c0 = local_d0.count;
		pSVar20 = local_c0.ToString();
		if ((uint)pSVar19.Length < 5) goto label_05810c6a;
		pSVar19[4] = pSVar20;
		if ((uint)pSVar19.Length < 6) goto label_05810c6a;
		pSVar19[5] = " because of wrong resulting size ";
		pSVar20 = local_bc.ToString();
		if ((uint)pSVar19.Length < 7) goto label_05810c6a;
		pSVar19[6] = pSVar20;
		pSVar20 = String.Concat(pSVar19);
		pMVar26 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar21 = *(Il2CppClass*)((long)(pMVar26.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar21._2).bitflags1 & 1) != 0) goto label_0581058f;
	label_05810953: ;
			pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
			if ((pIVar21._2).cctor_finished_or_no_cctor != 0) goto label_0581059c;
	label_05810968: ;
			pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar21._2).bitflags1;
		}
		else {
			pIVar21 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar21._2).bitflags1 & 1) == 0) goto label_05810953;
	label_0581058f: ;
			if ((pIVar21._2).cctor_finished_or_no_cctor == 0) goto label_05810968;
	label_0581059c: ;
			pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar21._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
		}
		if (pIVar31 != null) {
			uVar29 = *(ulong)pIVar21.static_fields;
			pIVar21 = pIVar31.klass;
			uVar33 = (ulong)(pIVar21._2).interface_offsets_count;
			pMVar26 = pVVar22.method;
	label_05810c1c: ;
			pIVar31.Log(pSVar20, uVar29);
			return false;
		}
	label_05810c65: ;
		throw new NullReferenceException();
	label_05810b1b: ;
		do {
			if ((byte)uVar33 != uVar28) {
				pSVar4 = this.eventQueueLock;
				if (pSVar4 == null) goto label_05810c65;
				if ((uint)pSVar4.Length <= (uint)uVar28) goto label_05810c6a;
				Interlocked.Exchange(pSVar4.m_Items + uVar28, 0);
			}
			uVar28 = uVar28 + 1;
			cVar38 = cVar38 + -1;
		} while (cVar38 != false);
	label_0581001b: ;
		pPVar2 = this.voiceClient;
		if (pPVar2 == null) goto label_05810c65;
		pIVar31 = (object)pPVar2.logger;
		pSVar19 = (String[])new string[8];
		if (pSVar19 == null) goto label_05810c65;
		if ((int)pSVar19.Length == 0) goto label_05810c6a;
		pSVar19[0] = this._LogPrefix_k__BackingField;
		if ((pSVar19.Length & 0xfffffffe) == 0) goto label_05810c6a;
		pSVar19[1] = " ev#";
		pSVar20 = local_d6.ToString();
		if ((uint)pSVar19.Length < 3) goto label_05810c6a;
		pSVar19[2] = pSVar20;
		if ((pSVar19.Length & 0xfffffffc) == 0) goto label_05810c6a;
		pSVar19[3] = " FEC failed to recover from events ";
		pSVar20 = local_d5.ToString();
		if ((uint)pSVar19.Length < 5) goto label_05810c6a;
		pSVar19[4] = pSVar20;
		if ((uint)pSVar19.Length < 6) goto label_05810c6a;
		pSVar19[5] = "-";
		pSVar20 = local_d4.ToString();
		if ((uint)pSVar19.Length < 7) goto label_05810c6a;
		pSVar19[6] = pSVar20;
		if ((pSVar19.Length & 0xfffffff8) == 0) goto label_05810c6a;
		pSVar19[7] = " because at least 2 events are lost";
		pSVar20 = String.Concat(pSVar19);
		pMVar26 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar21 = *(Il2CppClass*)((long)(pMVar26.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar21._2).bitflags1 & 1) != 0) goto label_058101a4;
	label_05810b6c: ;
			pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
			if ((pIVar21._2).cctor_finished_or_no_cctor != 0) goto label_058101b1;
	label_05810b81: ;
			pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar21._2).bitflags1;
		}
		else {
			pIVar21 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar21._2).bitflags1 & 1) == 0) goto label_05810b6c;
	label_058101a4: ;
			if ((pIVar21._2).cctor_finished_or_no_cctor == 0) goto label_05810b81;
	label_058101b1: ;
			pIVar21 = (pMVar26.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar21._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar21 = il2cpp_codegen_class_init_checked(pIVar21);
		}
		if (pIVar31 != null) {
			uVar29 = *(ulong)pIVar21.static_fields;
			pIVar21 = pIVar31.klass;
			uVar33 = (ulong)(pIVar21._2).interface_offsets_count;
			pMVar26 = pVVar22.method;
			goto label_05810c1c;
		}
		goto label_05810c65;
	}

	[Token(Token = "0x600021D")]
	[Address(RVA = "0x570D950", Offset = "0x570C950", VA = "0x570D950")]
	private byte processFrame(byte begEvNum)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$processFrame): 126 lines keep C-only constructs
		int piVar1;
		byte bVar2;
		byte uVar3;
		uint uVar4;
		Int32[] pSVar5;
		FrameBuffer[] pPVar6;
		VoiceClient pPVar8;
		Byte[] pSVar10;
		RemoteVoice pPVar11;
		int iVar12;
		int iVar13;
		String str2;
		String pSVar14;
		Byte[] pSVar16;
		ulong uVar17;
		FrameBuffer lostEv;
		String* ppSVar18;
		ulong uVar19;
		RemoteVoice.FragmentedPoolSlot pPVar20;
		object pIVar21;
		String[] pSVar22;
		Il2CppClass pIVar23;
		uint uVar24;
		MethodInfo pMVar25;
		byte uVar26;
		RemoteVoice.FragmentedPoolSlot[] pPVar27;
		uint uVar28;
		long lVar29;
		byte puVar30;
		int piVar31;
		FrameBuffer pPVar32;
		byte local_d4;
		byte local_d3;
		byte local_d2;
		byte local_d1;
		RemoteVoice local_d0;
		uint local_c4;
		uint local_c0;
		uint local_bc;
		FrameBuffer local_b8;
		uint local_ac;
		byte local_a8;
		long local_a0;
		FrameBuffer local_98;
		byte local_90;
		byte[] local_88 = new byte[64];
		_union_14 local_48;
		byte local_40;
		Byte[] local_38;

		local_d3 = begEvNum;
		local_d4 = 0;
		local_d2 = 0;
		local_ac = 0;
		local_c4 = 0;
		local_88._32_8_ = 0;
		local_88._40_8_ = null;
		local_88._16_8_ = null;
		local_88._24_8_ = null;
		local_88._0_8_ = null;
		local_88._8_8_ = (Il2CppMethodPointer)0x0;
		local_88._48_8_ = null;
		local_d1 = 0;
		uVar17 = (ulong)begEvNum;
		do {
			pSVar5 = this.eventQueueLock;
			if (pSVar5 == null) goto label_0580f7ea;
			if ((uint)pSVar5.Length <= (uint)begEvNum) goto label_0580f7e5;
			iVar12 = Interlocked.Exchange(pSVar5.m_Items + uVar17, 1);
		} while (iVar12 == 1);
		pPVar6 = this.eventQueue;
		if (pPVar6 == null) goto label_0580f7ea;
		if ((uint)pPVar6.Length <= (uint)begEvNum) goto label_0580f7e5;
		local_a0 = uVar17 * 0x38;
		local_b8 = &pPVar6[uVar17];
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			pSVar16 = ((FrameBuffer)&local_b8.array).array;
		}
		else {
			pSVar16 = local_b8.array;
		}
		if ((pSVar16 == null) && (this.fecEventTimeout < 0x7f)) {
			this.processLostEvent(begEvNum, (FrameBuffer)local_b8);
		}
		if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
			pSVar16 = ((FrameBuffer)&local_b8.array).array;
		}
		else {
			pSVar16 = ((FrameBuffer)&local_b8.array).array;
		}
		local_d0 = this;
		if (pSVar16 == null) {
			pPVar8 = this.voiceClient;
			if (pPVar8 == null) goto label_0580f7ea;
			pIVar21 = (object)pPVar8.logger;
			pSVar22 = (String[])new string[10];
			if (pSVar22 == null) goto label_0580f7ea;
			if ((int)pSVar22.Length == 0) goto label_0580f7e5;
			pSVar22[0] = local_d0._LogPrefix_k__BackingField;
			if ((pSVar22.Length & 0xfffffffe) == 0) goto label_0580f7e5;
			pSVar22[1] = " ev#";
			pSVar14 = local_d3.ToString();
			if ((uint)pSVar22.Length < 3) goto label_0580f7e5;
			pSVar22[2] = pSVar14;
			if ((pSVar22.Length & 0xfffffffc) == 0) goto label_0580f7e5;
			pSVar22[3] = " fr#";
			local_d4 = (&pPVar6[0]._FrameNum_k__BackingField)[local_a0];
			pSVar14 = local_d4.ToString();
			if ((uint)pSVar22.Length < 5) goto label_0580f7e5;
			pSVar22[4] = pSVar14;
			if ((uint)pSVar22.Length < 6) goto label_0580f7e5;
			pSVar22[5] = " wr#";
			pSVar14 = (local_d0.frameWritePos).ToString();
			if ((uint)pSVar22.Length < 7) goto label_0580f7e5;
			pSVar22[6] = pSVar14;
			if ((pSVar22.Length & 0xfffffff8) == 0) goto label_0580f7e5;
			pSVar22[7] = " rd#";
			pSVar14 = (local_d0.frameReadPos).ToString();
			if ((uint)pSVar22.Length < 9) goto label_0580f7e5;
			pSVar22[8] = pSVar14;
			if ((uint)pSVar22.Length < 10) goto label_0580f7e5;
			pSVar22[9] = " lost event";
			pSVar14 = String.Concat(pSVar22);
			pMVar25 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580e43a;
	label_0580df4f: ;
				if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580df5c;
	label_0580e44f: ;
				pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar23._2).bitflags1;
			}
			else {
				pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580df4f;
	label_0580e43a: ;
				pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
				if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580e44f;
	label_0580df5c: ;
				pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
				bVar2 = (pIVar23._2).bitflags1;
			}
			if ((bVar2 & 1) == 0) {
				pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
			}
			if (pIVar21 != null) {
				uVar19 = *(ulong)pIVar23.static_fields;
				pIVar23 = pIVar21.klass;
				uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
				pIVar21.Input(pSVar14, uVar19);
				pPVar11 = local_d0;
				pSVar5 = local_d0.eventQueueLock;
				if (pSVar5 == null) goto label_0580f7ea;
				if ((uint)local_d3 < (uint)pSVar5.Length) {
					Interlocked.Exchange(pSVar5.m_Items + local_d3, 0);
					pPVar8 = pPVar11.voiceClient;
					if (pPVar8 != null) {
						piVar1 = &pPVar8._EventsLost_k__BackingField;
						*piVar1 = *piVar1 + 1;
						return 1;
					}
					goto label_0580f7ea;
				}
				goto label_0580f7e5;
			}
			goto label_0580f7ea;
		}
		pPVar32 = pPVar6.m_Items;
		uVar26 = this.frameReadPos;
		if (*(uint)((long)typeof(FrameBuffer) + 0xe4) == 0) {
		}
		local_a8 = &pPVar32._FrameNum_k__BackingField + local_a0;
		local_98 = pPVar32;
		if (uVar26 != (&pPVar6[0]._FrameNum_k__BackingField)[local_a0]) {
			puVar30 = &this.frameReadPos;
			local_90 = &this.frameWritePos;
			while(true) {
				uVar26 = *puVar30;
				*puVar30 = uVar26 + 1;
				if (*local_a8 == (uint8_t)(uVar26 + 1)) goto label_0580dc17;
				pPVar8 = this.voiceClient;
				if (pPVar8 == null) break;
				pIVar21 = (object)pPVar8.logger;
				pSVar22 = (String[])new string[10];
				if (pSVar22 == null) break;
				if ((int)pSVar22.Length == 0) goto label_0580f7e5;
				pSVar22[0] = local_d0._LogPrefix_k__BackingField;
				if ((pSVar22.Length & 0xfffffffe) == 0) goto label_0580f7e5;
				pSVar22[1] = " ev#";
				pSVar14 = local_d3.ToString();
				if ((uint)pSVar22.Length < 3) goto label_0580f7e5;
				pSVar22[2] = pSVar14;
				if ((pSVar22.Length & 0xfffffffc) == 0) goto label_0580f7e5;
				pSVar22[3] = " fr#";
				local_d4 = *local_a8;
				pSVar14 = local_d4.ToString();
				if ((uint)pSVar22.Length < 5) goto label_0580f7e5;
				pSVar22[4] = pSVar14;
				if ((uint)pSVar22.Length < 6) goto label_0580f7e5;
				pSVar22[5] = " wr#";
				pSVar14 = local_90.ToString();
				if ((uint)pSVar22.Length < 7) goto label_0580f7e5;
				pSVar22[6] = pSVar14;
				if ((pSVar22.Length & 0xfffffff8) == 0) goto label_0580f7e5;
				pSVar22[7] = " rd#";
				pSVar14 = puVar30.ToString();
				if ((uint)pSVar22.Length < 9) goto label_0580f7e5;
				pSVar22[8] = pSVar14;
				if ((uint)pSVar22.Length < 10) goto label_0580f7e5;
				pSVar22[9] = " missing frame";
				pSVar14 = String.Concat(pSVar22);
				pMVar25 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580e219;
	label_0580e1d6: ;
					if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580e1df;
	label_0580e22a: ;
					pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
					bVar2 = (pIVar23._2).bitflags1;
				}
				else {
					pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580e1d6;
	label_0580e219: ;
					pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
					if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580e22a;
	label_0580e1df: ;
					pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
					bVar2 = (pIVar23._2).bitflags1;
				}
				if ((bVar2 & 1) == 0) {
					pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
				}
				if (pIVar21 == null) break;
				uVar19 = *(ulong)pIVar23.static_fields;
				pIVar23 = pIVar21.klass;
				uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
				pIVar21.Input(pSVar14, uVar19);
				this = local_d0;
				pIVar21 = (object)local_d0.options._Decoder_k__BackingField;
				if (pIVar21 == null) break;
				pIVar23 = pIVar21.klass;
				uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
				pIVar21.Input(pPVar7);
				pPVar8 = this.voiceClient;
				if (pPVar8 == null) break;
				piVar1 = &pPVar8._FramesLost_k__BackingField;
				*piVar1 = *piVar1 + 1;
			}
			goto label_0580f7ea;
		}
	label_0580dc17: ;
		pPVar32 = local_98;
		bVar2 = (&local_98._Flags_k__BackingField)[local_a0];
		if ((bVar2 & 0x30) == 0) {
			pIVar21 = (object)this.options._Decoder_k__BackingField;
			if (pIVar21 == null) goto label_0580f7ea;
			pIVar23 = pIVar21.klass;
			uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
			pIVar21.Input(local_b8);
			pSVar5 = this.eventQueueLock;
		}
		else {
			if ((bVar2 & 0x30) == 0x20) {
				this.fragmentDetected = true;
				lVar29 = local_a0;
				pSVar16 = ((FrameBuffer)&local_b8.array).array;
				if (pSVar16 == null) goto label_0580f7ea;
				piVar31 = (int)((long)&pPVar32.offset + local_a0);
				local_c0 = *(int)((long)&pPVar32.count + local_a0) - 1;
				uVar24 = *piVar31 + local_c0;
				if ((uint)pSVar16.Length <= uVar24) goto label_0580f7e5;
				local_d2 = pSVar16[(int)uVar24];
				if (local_d2 == 0) {
					pPVar8 = this.voiceClient;
					if (pPVar8 == null) goto label_0580f7ea;
					pIVar21 = (object)pPVar8.logger;
					pSVar22 = (String[])new string[8];
					if (pSVar22 == null) goto label_0580f7ea;
					if ((int)pSVar22.Length == 0) goto label_0580f7e5;
					pSVar22[0] = local_d0._LogPrefix_k__BackingField;
					if ((pSVar22.Length & 0xfffffffe) == 0) goto label_0580f7e5;
					pSVar22[1] = " ev#";
					pSVar14 = local_d3.ToString();
					if ((uint)pSVar22.Length < 3) goto label_0580f7e5;
					pSVar22[2] = pSVar14;
					if ((pSVar22.Length & 0xfffffffc) == 0) goto label_0580f7e5;
					pSVar22[3] = " fr#";
					local_d4 = *local_a8;
					pSVar14 = local_d4.ToString();
					if ((uint)pSVar22.Length < 5) goto label_0580f7e5;
					pSVar22[4] = pSVar14;
					if ((uint)pSVar22.Length < 6) goto label_0580f7e5;
					pSVar22[5] = " c#";
					pSVar14 = local_d2.ToString();
					if ((uint)pSVar22.Length < 7) goto label_0580f7e5;
					pSVar22[6] = pSVar14;
					if ((pSVar22.Length & 0xfffffff8) == 0) goto label_0580f7e5;
					pSVar22[7] = " 1st event corrupted: 0 fragments count";
					pSVar14 = String.Concat(pSVar22);
					pMVar25 = MethodInfo_System_Array_Empty_object;
					if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
						pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580e91f;
	label_0580e7a5: ;
						if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580e7b2;
	label_0580e934: ;
						pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
						bVar2 = (pIVar23._2).bitflags1;
					}
					else {
						pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580e7a5;
	label_0580e91f: ;
						pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
						if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580e934;
	label_0580e7b2: ;
						pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
						bVar2 = (pIVar23._2).bitflags1;
					}
					if ((bVar2 & 1) == 0) {
						pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
					}
					if (pIVar21 == null) goto label_0580f7ea;
					uVar19 = *(ulong)pIVar23.static_fields;
					pIVar23 = pIVar21.klass;
					uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
					pIVar21.Input(pSVar14, uVar19);
					pSVar5 = local_d0.eventQueueLock;
					goto joined_r0x0580e804;
				}
				if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
					local_c0 = *(int)((long)&pPVar32.count + lVar29) - 1;
				}
				local_ac = local_d2 * local_c0;
				pPVar27 = this.fragmentedPool;
				if (pPVar27 == null) goto label_0580f7ea;
				uVar24 = (uint)pPVar27.Length;
				uVar28 = 0;
				if ((int)uVar24 < 1) {
	label_0580e540: ;
					if (uVar28 == uVar24) goto label_0580e548;
					if (uVar24 <= uVar28) goto label_0580f7e5;
					local_bc = uVar28;
					if (pPVar27[(int)uVar28] == null) goto label_0580e9e6;
					pSVar16 = (pPVar27[(int)uVar28].fields).buf;
					if (pSVar16 == null) goto label_0580f7ea;
					if ((int)pSVar16.Length < (int)local_ac) goto label_0580e9e6;
				}
				else {
					do {
						if ((pPVar27[(int)uVar28] == null) ||((pPVar27[(int)uVar28].fields)._IsFree_k__BackingField != false)) goto label_0580e540;
						uVar28 = uVar28 + 1;
					} while (uVar24 != uVar28);
					uVar28 = uVar24;
	label_0580e548: ;
					pPVar8 = this.voiceClient;
					local_bc = uVar28;
					if (pPVar8 == null) goto label_0580f7ea;
					pIVar21 = (object)pPVar8.logger;
					pSVar14 = this._LogPrefix_k__BackingField;
					str2 = local_ac.ToString();
					pSVar14 = String.Concat(pSVar14, " Fragmented pool is full, allocating ", str2, " bytes directly");
					pMVar25 = MethodInfo_System_Array_Empty_object;
					if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
						pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580e864;
	label_0580e5c3: ;
						if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580e5d0;
	label_0580e879: ;
						pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
						bVar2 = (pIVar23._2).bitflags1;
					}
					else {
						pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580e5c3;
	label_0580e864: ;
						pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
						if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580e879;
	label_0580e5d0: ;
						pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
						bVar2 = (pIVar23._2).bitflags1;
					}
					if ((bVar2 & 1) == 0) {
						pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
					}
					if (pIVar21 == null) goto label_0580f7ea;
					uVar19 = *(ulong)pIVar23.static_fields;
					pIVar23 = pIVar21.klass;
					uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
					pIVar21.Input(pSVar14);
					this = local_d0;
	label_0580e9e6: ;
					pSVar16 = (Byte[])new byte[local_ac];
				}
				Array.Copy((Array)((FrameBuffer)&local_b8.array).array, *piVar31, (Array)pSVar16, 0, local_c0);
				pPVar32 = local_98;
				pSVar5 = this.eventQueueLock;
				if (pSVar5 == null) goto label_0580f7ea;
				if ((uint)pSVar5.Length <= (uint)local_d3) goto label_0580f7e5;
				local_b8 = null;
				Interlocked.Exchange(pSVar5.m_Items + local_d3, 0);
				local_c4 = local_c0;
				local_d1 = local_d3 + 1;
				if (local_d2 != 1) {
					uVar26 = 1;
					local_b8 = null;
					local_38 = pSVar16;
					do {
						pPVar8 = this.voiceClient;
						if (pPVar8 == null) goto label_0580f7ea;
						piVar1 = &pPVar8._FramesReceivedFragments_k__BackingField;
						*piVar1 = *piVar1 + 1;
						do {
							pSVar5 = this.eventQueueLock;
							if (pSVar5 == null) goto label_0580f7ea;
							pMVar25 = (MethodInfo)(ulong)local_d1;
							if ((uint)pSVar5.Length <= (uint)local_d1) goto label_0580f7e5;
							iVar12 = Interlocked.Exchange(pSVar5.m_Items + (long)pMVar25, 1);
						} while (iVar12 == 1);
						pPVar6 = this.eventQueue;
						if (pPVar6 == null) goto label_0580f7ea;
						uVar17 = (ulong)local_d1;
						if ((uint)pPVar6.Length <= (uint)local_d1) goto label_0580f7e5;
						if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
							lostEv = &pPVar6[uVar17];
							pSVar10 = lostEv.array;
						}
						else {
							lostEv = &pPVar6[uVar17];
							pSVar10 = lostEv.array;
						}
						if ((pSVar10 == null) && (local_d0.fecEventTimeout < 0x7f)) {
							local_d0.processLostEvent(local_d1, (FrameBuffer)lostEv);
						}
						if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
							if (pPVar6[uVar17]._FrameNum_k__BackingField == *local_a8) goto label_0580ebe4;
	label_0580ec01: ;
							uVar24 = local_c0;
							local_90 = (byte)CONCAT71(local_90._1_7_, uVar26);
							Array.Clear((Array)pSVar16, local_c4, local_c0);
							local_c4 = local_c4 + uVar24;
							pPVar8 = local_d0.voiceClient;
							if (pPVar8 == null) goto label_0580f7ea;
							pIVar21 = (object)pPVar8.logger;
							pSVar22 = (String[])new string[0xe];
							if (pSVar22 == null) goto label_0580f7ea;
							if ((int)pSVar22.Length == 0) goto label_0580f7e5;
							pSVar22[0] = local_d0._LogPrefix_k__BackingField;
							if ((pSVar22.Length & 0xfffffffe) == 0) goto label_0580f7e5;
							pSVar22[1] = " ev#";
							pSVar14 = local_d3.ToString();
							if ((uint)pSVar22.Length < 3) goto label_0580f7e5;
							pSVar22[2] = pSVar14;
							if ((pSVar22.Length & 0xfffffffc) == 0) goto label_0580f7e5;
							pSVar22[3] = " fr#";
							local_d4 = *local_a8;
							pSVar14 = local_d4.ToString();
							if ((uint)pSVar22.Length < 5) goto label_0580f7e5;
							pSVar22[4] = pSVar14;
							if ((uint)pSVar22.Length < 6) goto label_0580f7e5;
							pSVar22[5] = " c#";
							pSVar14 = local_d2.ToString();
							if ((uint)pSVar22.Length < 7) goto label_0580f7e5;
							pSVar22[6] = pSVar14;
							if ((pSVar22.Length & 0xfffffff8) == 0) goto label_0580f7e5;
							pSVar22[7] = " Fragmented segment zeroed due to invalid fragment ev#";
							pSVar14 = local_d1.ToString();
							if ((uint)pSVar22.Length < 9) goto label_0580f7e5;
							pSVar22[8] = pSVar14;
							if ((uint)pSVar22.Length < 10) goto label_0580f7e5;
							pSVar22[9] = " fr#";
							local_d4 = pPVar6[uVar17]._FrameNum_k__BackingField;
							pSVar14 = local_d4.ToString();
							if ((uint)pSVar22.Length < 0xb) goto label_0580f7e5;
							pSVar22[10] = pSVar14;
							if ((uint)pSVar22.Length < 0xc) goto label_0580f7e5;
							pSVar22[0xb] = ", flags:";
							local_88._56_8_ = typeof(FrameFlags);
							local_48.genericMethod = (IntPtr)0xffffffffffffffff;
							pSVar14 = ((local_88 + 0x38)).ToString();
							if ((uint)pSVar22.Length < 0xd) goto label_0580f7e5;
							pSVar22[0xc] = pSVar14;
							pPVar32 = local_98;
							if ((uint)pSVar22.Length < 0xe) goto label_0580f7e5;
							ppSVar18 = &"";
							if (((FrameBuffer)&lostEv.array).array == null) {
								ppSVar18 = &" NULL";
							}
							pSVar22[0xd] = *ppSVar18;
							pSVar14 = String.Concat(pSVar22);
							pMVar25 = MethodInfo_System_Array_Empty_object;
							if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
								il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
								pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
								if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580ef81;
	label_0580ef35: ;
								pSVar16 = local_38;
								if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580ef3e;
	label_0580ef92: ;
								pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
								bVar2 = (pIVar23._2).bitflags1;
							}
							else {
								pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
								if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580ef35;
	label_0580ef81: ;
								pSVar16 = local_38;
								pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
								if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580ef92;
	label_0580ef3e: ;
								pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
								bVar2 = (pIVar23._2).bitflags1;
							}
							if ((bVar2 & 1) == 0) {
								pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
							}
							if (pIVar21 == null) goto label_0580f7ea;
							uVar19 = *(ulong)pIVar23.static_fields;
							pIVar23 = pIVar21.klass;
							uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
							uVar19 = pIVar21.Input(pSVar14, uVar19);
							local_b8 = (FrameBuffer)CONCAT71((int7)((ulong)uVar19 >> 8), 1);
							uVar26 = (uint8_t)local_90;
						}
						else {
							if (pPVar6[uVar17]._FrameNum_k__BackingField != *local_a8) goto label_0580ec01;
	label_0580ebe4: ;
							if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
								bVar2 = pPVar6[uVar17]._Flags_k__BackingField;
							}
							else {
								bVar2 = pPVar6[uVar17]._Flags_k__BackingField;
							}
							if ((bVar2 & 0x10) == 0) goto label_0580ec01;
							if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
							}
							uVar24 = pPVar6[uVar17].count;
							uVar28 = local_c0;
							if (((int)uVar24 < (int)local_c0) &&(uVar28 = uVar24, (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0)) {
								uVar28 = pPVar6[uVar17].count;
								uVar4 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
							}
							else {
								uVar4 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
							}
							if (uVar4 == 0) {
							}
							Array.Copy((Array)((FrameBuffer)&lostEv.array).array, pPVar6[uVar17].offset, (Array)pSVar16, local_c4, uVar28);
							local_c4 = local_c4 + uVar28;
							pPVar32 = local_98;
						}
						this = local_d0;
						pSVar5 = local_d0.eventQueueLock;
						if (pSVar5 == null) goto label_0580f7ea;
						if ((uint)pSVar5.Length <= (uint)local_d1) goto label_0580f7e5;
						Interlocked.Exchange(pSVar5.m_Items + local_d1, 0);
						local_d1 = local_d1 + 1;
						uVar26 = uVar26 + 1;
					} while (local_d2 != uVar26);
				}
				pPVar27 = this.fragmentedPool;
				if (pPVar27 == null) goto label_0580f7ea;
				uVar24 = (uint)pPVar27.Length;
				if (local_bc == uVar24) {
					pPVar20 = null;
				}
				else {
					if (uVar24 <= local_bc) goto label_0580f7e5;
					lVar29 = (long)(int)local_bc;
					if (pPVar27[lVar29] == null) {
						pPVar20 = new RemoteVoice.FragmentedPoolSlot();
						if ((pPVar20 != null) &&(pIVar21 = il2cpp_vm_Object_IsInst((object)pPVar20, (((pPVar27.obj).klass)._1).element_class), pIVar21 == null)) {
							pIVar21 = new ArrayTypeMismatchException();
							throw pIVar21;
						}
						if ((uint)pPVar27.Length <= local_bc) goto label_0580f7e5;
						pPVar27[lVar29] = pPVar20;
						pPVar27 = this.fragmentedPool;
						pPVar32 = local_98;
						if (pPVar27 == null) goto label_0580f7ea;
					}
					if ((uint)pPVar27.Length <= local_bc) goto label_0580f7e5;
					pPVar20 = pPVar27[lVar29];
					if (pPVar20 == null) goto label_0580f7ea;
					pPVar20.buf = pSVar16;
					pPVar20._IsFree_k__BackingField = false;
					pPVar27 = this.fragmentedPool;
					if (pPVar27 == null) goto label_0580f7ea;
					if ((uint)pPVar27.Length <= local_bc) goto label_0580f7e5;
					pPVar20 = pPVar27[lVar29];
				}
				uVar24 = local_c4;
				puVar30 = &pPVar32._Flags_k__BackingField + local_a0;
				uVar26 = *puVar30;
				uVar3 = *local_a8;
				local_88._0_8_ = pSVar16;
				uVar19 = local_88._48_8_;
				local_88._8_8_ = (ulong)uVar24 << 0x20;
				local_88[0x31] = uVar26;
				local_88._51_5_ = SUB85(uVar19, 3);
				local_88[0x32] = uVar3;
				local_88._16_8_ = pPVar20;
				local_88._24_4_ = local_88._24_4_ & 0xffffff00;
				local_88._28_4_ = 1;
				local_88._32_8_ = 0;
				local_88._40_8_ = null;
				local_88._48_8_ = local_88._48_8_ & 0xffffffffffffff00;
				pPVar8 = local_d0.voiceClient;
				if (pPVar8 == null) goto label_0580f7ea;
				piVar1 = &pPVar8._FramesReceivedFragmented_k__BackingField;
				*piVar1 = *piVar1 + 1;
				if (((ulong)local_b8 & 1) != 0) {
					piVar1 = &pPVar8._FramesFragPart_k__BackingField;
					*piVar1 = *piVar1 + 1;
				}
				pIVar21 = (object)pPVar8.logger;
				pSVar22 = (String[])new string[0xf];
				if (pSVar22 == null) goto label_0580f7ea;
				if ((int)pSVar22.Length == 0) goto label_0580f7e5;
				pSVar22[0] = local_d0._LogPrefix_k__BackingField;
				if ((pSVar22.Length & 0xfffffffe) == 0) goto label_0580f7e5;
				pSVar22[1] = " DEC ev#";
				pSVar14 = local_d3.ToString();
				if ((uint)pSVar22.Length < 3) goto label_0580f7e5;
				pSVar22[2] = pSVar14;
				if ((pSVar22.Length & 0xfffffffc) == 0) goto label_0580f7e5;
				pSVar22[3] = " fr#";
				local_d4 = local_88[0x32];
				pSVar14 = local_d4.ToString();
				if ((uint)pSVar22.Length < 5) goto label_0580f7e5;
				pSVar22[4] = pSVar14;
				if ((uint)pSVar22.Length < 6) goto label_0580f7e5;
				pSVar22[5] = " c#";
				pSVar14 = local_d2.ToString();
				if ((uint)pSVar22.Length < 7) goto label_0580f7e5;
				pSVar22[6] = pSVar14;
				if ((pSVar22.Length & 0xfffffff8) == 0) goto label_0580f7e5;
				pSVar22[7] = " Fragmented assembled from events ";
				pSVar14 = local_d3.ToString();
				if ((uint)pSVar22.Length < 9) goto label_0580f7e5;
				pSVar22[8] = pSVar14;
				if ((uint)pSVar22.Length < 10) goto label_0580f7e5;
				pSVar22[9] = "-";
				local_d4 = (local_d3 + local_d2) - 1;
				pSVar14 = local_d4.ToString();
				if ((uint)pSVar22.Length < 0xb) goto label_0580f7e5;
				pSVar22[10] = pSVar14;
				if ((uint)pSVar22.Length < 0xc) goto label_0580f7e5;
				pSVar22[0xb] = ", size: ";
				pSVar14 = local_c4.ToString();
				if ((uint)pSVar22.Length < 0xd) goto label_0580f7e5;
				pSVar22[0xc] = pSVar14;
				if ((uint)pSVar22.Length < 0xe) goto label_0580f7e5;
				pSVar22[0xd] = ", flags: ";
				local_40 = *puVar30;
				local_88._56_8_ = typeof(FrameFlags);
				local_48.genericMethod = (IntPtr)0xffffffffffffffff;
				pSVar14 = ((local_88 + 0x38)).ToString();
				if ((uint)pSVar22.Length < 0xf) goto label_0580f7e5;
				pSVar22[0xe] = pSVar14;
				pSVar14 = String.Concat(pSVar22);
				pMVar25 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar23 = *(Il2CppClass*)((long)(pMVar25.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar23._2).bitflags1 & 1) == 0) goto label_0580f5f6;
	label_0580f5b9: ;
					if ((pIVar23._2).cctor_finished_or_no_cctor != 0) goto label_0580f5c2;
	label_0580f607: ;
					pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
					bVar2 = (pIVar23._2).bitflags1;
				}
				else {
					pIVar23 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar23._2).bitflags1 & 1) != 0) goto label_0580f5b9;
	label_0580f5f6: ;
					pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
					if ((pIVar23._2).cctor_finished_or_no_cctor == 0) goto label_0580f607;
	label_0580f5c2: ;
					pIVar23 = (pMVar25.field7_0x38).rgctx_data[2].klass;
					bVar2 = (pIVar23._2).bitflags1;
				}
				if ((bVar2 & 1) == 0) {
					pIVar23 = il2cpp_codegen_class_init_checked(pIVar23);
				}
				if (pIVar21 != null) {
					uVar19 = *(ulong)pIVar23.static_fields;
					pIVar23 = pIVar21.klass;
					uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
					pIVar21.Input(pSVar14, uVar19);
					pIVar21 = (object)local_d0.options._Decoder_k__BackingField;
					if (pIVar21 != null) {
						pIVar23 = pIVar21.klass;
						uVar17 = (ulong)(pIVar23._2).interface_offsets_count;
						pMVar25 = (MethodInfo)local_88;
						pIVar21.Input(pMVar25);
						iVar13 = local_88._28_4_ + -1;
						local_88._28_4_ = iVar13;
						if (iVar13 < 1) {
							local_88.Dispose();
						}
						return local_d2;
					}
				}
				goto label_0580f7ea;
			}
			pPVar8 = this.voiceClient;
			if (pPVar8 == null) goto label_0580f7ea;
			piVar1 = &pPVar8._EventsLost_k__BackingField;
			*piVar1 = *piVar1 + 1;
			pSVar5 = this.eventQueueLock;
		}
	joined_r0x0580e804: ;
		if (pSVar5 != null) {
			if ((uint)local_d3 < (uint)pSVar5.Length) {
				Interlocked.Exchange(pSVar5.m_Items + local_d3, 0);
				return 1;
			}
	label_0580f7e5: ;
			throw new IndexOutOfRangeException();
		}
	label_0580f7ea: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021E")]
	[Address(RVA = "0x5710CA0", Offset = "0x570FCA0", VA = "0x5710CA0")]
	private void decodeThread()
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$decodeThread): 30 lines keep C-only constructs
		bool bVar1;
		byte bVar2;
		VoiceClient pPVar3;
		object pIVar4;
		ulong uVar5;
		String pSVar7;
		Il2CppClass pIVar8;
		VirtualInvokeData pVVar9;
		AutoResetEvent pSVar10;
		long lVar12;
		MethodInfo pMVar13;
		bool bStack_a9;
		RemoteVoice pPStack_a8;
		object pIStack_a0;
		ulong uStack_98;
		RemoteVoice* ppPStack_90;
		ulong uStack_88;
		bool pbStack_80;
		object* ppIStack_78;
		ulong uStack_70;
		ulong uStack_68;

		pPStack_a8 = this;
		pIStack_a0 = this.disposeLock;
		bStack_a9 = false;
		uStack_88 = 0;
		pbStack_80 = &bStack_a9;
		ppIStack_78 = &pIStack_a0;
		Monitor.Enter(pIStack_a0, pbStack_80);
		bVar1 = pPStack_a8.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar1 == false) {
			il2cpp_runtime_helper_03146c90();
			pPStack_a8.decoding = true;
			lVar12 = 0;
		}
		else {
			lVar12 = 3;
		}
		if (bStack_a9 != false) {
			Monitor.Exit(pIStack_a0);
		}
		if (lVar12 != 0) {
			return;
		}
		pPVar3 = pPStack_a8.voiceClient;
		if (pPVar3 == null) goto label_05810ede;
		pIVar4 = (object)pPVar3.logger;
		pSVar7 = String.Concat(pPStack_a8._LogPrefix_k__BackingField, ": Starting decode thread") ;
		pMVar13 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar13.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_05810dfa;
	label_05810eab: ;
			if ((pIVar8._2).cctor_finished_or_no_cctor == 0) goto label_05810e0f;
	label_05810eb8: ;
			pIVar8 = (pMVar13.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_05810eab;
	label_05810dfa: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			if ((pIVar8._2).cctor_finished_or_no_cctor != 0) goto label_05810eb8;
	label_05810e0f: ;
			pIVar8 = (pMVar13.field7_0x38).rgctx_data[2].klass;
			bVar2 = (pIVar8._2).bitflags1;
		}
		if ((bVar2 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		if (pIVar4 != null) {
			uVar5 = *(ulong)pIVar8.static_fields;
			pIVar8 = pIVar4.klass;
			pIVar4.Open(pSVar7, uVar5);
			pSVar10 = new AutoResetEvent(false);
			pPStack_a8.frameQueueReady = pSVar10;
			uStack_98 = 0;
			ppPStack_90 = &pPStack_a8;
			pIVar4 = (object)pPStack_a8.options._Decoder_k__BackingField;
			if (pIVar4 == null) {
				throw new NullReferenceException();
			}
			uStack_88._0_4_ = pPStack_a8._Info_k__BackingField._Codec_k__BackingField;
			uStack_88._4_4_ = pPStack_a8._Info_k__BackingField._SamplingRate_k__BackingField;
			pbStack_80._0_4_ = pPStack_a8._Info_k__BackingField._Channels_k__BackingField;
			pbStack_80._4_4_ = pPStack_a8._Info_k__BackingField._FrameDurationUs_k__BackingField;
			ppIStack_78._0_4_ = pPStack_a8._Info_k__BackingField._Bitrate_k__BackingField;
			ppIStack_78._4_4_ = pPStack_a8._Info_k__BackingField._Width_k__BackingField;
			uStack_70._0_4_ = pPStack_a8._Info_k__BackingField._Height_k__BackingField;
			uStack_70._4_4_ = pPStack_a8._Info_k__BackingField._FPS_k__BackingField;
			uStack_68 = *(ulong)&pPStack_a8._Info_k__BackingField._KeyFrameInt_k__BackingField ;
			pIVar8 = pIVar4.klass;
			pMVar13 = pVVar9.method;
			pIVar4.Open();
			while(true) {
				bVar1 = pPStack_a8.disposed;
				il2cpp_runtime_helper_03146c90();
				if (bVar1 != false) {
					il2cpp_runtime_helper_02fcc900(&uStack_98);
					il2cpp_runtime_helper_03146c90();
					pPStack_a8.decoding = false;
					return;
				}
				pPStack_a8.decodeQueue();
				pSVar10 = pPStack_a8.frameQueueReady;
				if (pSVar10 == null) break;
				pMVar13 = (pSVar10.klass.vtable)._9_WaitOne.method;
				pSVar10.WaitOne();
			}
			throw new NullReferenceException();
		}
	label_05810ede: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600021F")]
	[Address(RVA = "0x5711280", Offset = "0x5710280", VA = "0x5711280")]
	internal void removeAndDispose()
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$removeAndDispose): clean
		Action pSVar1;

		pSVar1 = this.options._OnRemoteVoiceRemoveAction_k__BackingField;
		if (pSVar1 != null) {
			method = (MethodInfo)pSVar1.method;
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code);
		}
		this.Dispose();
		return;
	}

	[Token(Token = "0x6000220")]
	[Address(RVA = "0x570D4C0", Offset = "0x570C4C0", VA = "0x570D4C0", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoice.c (Photon.Voice.RemoteVoice$$Dispose): 13 lines keep C-only constructs
		ulong puVar1;
		bool bVar2;
		uint uVar3;
		uint uVar4;
		EventWaitHandle __this_00;
		Int32[] pSVar5;
		IntPtr pvVar6;
		object obj;
		Il2CppClass pIVar7;
		Il2CppRuntimeInterfaceOffsetPair pIVar8;
		ulong uVar9;
		ulong uVar10;
		ulong uVar11;
		ulong uVar12;
		ulong uVar13;
		ulong uVar14;
		int iVar15;
		VirtualInvokeData pVVar16;
		FrameBuffer[] pPVar17;
		long lVar18;
		MethodInfo method_00;
		ulong uVar19;
		sbyte local_51;
		object local_50;
		object* local_38;

		local_50 = this.disposeLock;
		local_51 = false;
		method_00 = (MethodInfo)&local_51;
		local_38 = &local_50;
		Monitor.Enter(local_50, (bool)method_00);
		bVar2 = this.disposed;
		il2cpp_runtime_helper_03146c90();
		if (bVar2 == false) {
			il2cpp_runtime_helper_03146c90();
			this.disposed = true;
			lVar18 = 0;
		}
		else {
			lVar18 = 3;
		}
		if (local_51 != false) {
			method_00 = null;
			Monitor.Exit(local_50);
		}
		if (lVar18 != 0) {
			return;
		}
		__this_00 = (EventWaitHandle)this.frameQueueReady;
		if (__this_00 != null) {
			method_00 = null;
			__this_00.Set();
		}
		while ((iVar15 = this.receiving, il2cpp_runtime_helper_03146c90(), 0 < iVar15 ||(bVar2 = this.decoding, il2cpp_runtime_helper_03146c90(), bVar2 != false))) {
			pSVar5 = this.eventQueueLock;
			if (pSVar5 == null) goto label_0580d86f;
			Array.Clear((Array)pSVar5, 0, (int32_t)pSVar5.Length);
			pSVar5 = this.fecQueueLock;
			if (pSVar5 == null) goto label_0580d86f;
			method_00 = null;
			Array.Clear((Array)pSVar5, 0, (int32_t)pSVar5.Length);
		}
		pPVar17 = this.eventQueue;
		if (pPVar17 != null) {
			uVar19 = 0;
			lVar18 = 0x20;
			goto label_0580d630;
		}
		goto label_0580d86f;
		while(true) {
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
				uVar3 = (uint)pPVar17.Length;
			}
			if (uVar3 <= uVar19) goto label_0580d8f5;
			iVar15 = *(int)((long)pPVar17.m_Items + lVar18 + -4) + -1;
			*(int)((long)pPVar17.m_Items + lVar18 + -4) = iVar15;
			if (iVar15 < 1) {
				(((long)pPVar17.m_Items + lVar18 + -0x20)).Dispose();
				pPVar17 = this.eventQueue;
				uVar4 = (typeof(RemoteVoice)._2).cctor_finished_or_no_cctor;
			}
			else {
				pPVar17 = this.eventQueue;
				uVar4 = (typeof(RemoteVoice)._2).cctor_finished_or_no_cctor;
			}
			if (uVar4 == 0) {
			}
			if (pPVar17 == null) break;
			if ((uint)pPVar17.Length <= uVar19) goto label_0580d8f5;
			pvVar6 = (typeof(RemoteVoice)).static_fields;
			uVar19 = uVar19 + 1;
			uVar9 = *(ulong)pvVar6;
			uVar10 = *(ulong)((long)pvVar6 + 8);
			uVar11 = *(ulong)((long)pvVar6 + 0x10);
			uVar12 = *(ulong)((long)pvVar6 + 0x18);
			uVar13 = *(ulong)((long)pvVar6 + 0x20);
			uVar14 = *(ulong)((long)pvVar6 + 0x28);
			*(ulong)((long)&pPVar17[0].disposer + lVar18) = *(ulong)((long)pvVar6 + 0x30);
			puVar1 = (ulong)((long)&pPVar17[0].array + lVar18);
			*puVar1 = uVar13;
			puVar1[1] = uVar14;
			puVar1 = (ulong)((long)pPVar17.m_Items + lVar18 + -0x10);
			*puVar1 = uVar11;
			puVar1[1] = uVar12;
			puVar1 = (ulong)((long)pPVar17.m_Items + lVar18 + -0x20);
			*puVar1 = uVar9;
			puVar1[1] = uVar10;
			method_00 = null;
			pPVar17 = this.eventQueue;
			lVar18 = lVar18 + 0x38;
			if (pPVar17 == null) break;
	label_0580d630: ;
			uVar3 = (uint)pPVar17.Length;
			if ((long)(int)uVar3 <= (long)uVar19) {
				pPVar17 = this.fecQueue;
				if (pPVar17 != null) {
					uVar19 = 0;
					lVar18 = 0x20;
					goto label_0580d760;
				}
				break;
			}
		}
		goto label_0580d86f;
		while (true) {
			lVar18 = lVar18 + 0x10;
			if (!(uVar19 * 0x10 != lVar18)) break;
	label_0580d8b0: ;
			if (*(IDisposable*)((long)&pIVar8.interfaceType + lVar18) == typeof(IDisposable)) {
				pVVar16 = pIVar7.vtable + *(int)((long)&pIVar8.offset + lVar18);
				goto label_0580d8dd;
			}
		}
	label_0580d8bf: ;
	label_0580d8dd: ;
		obj.Dispose();
		return;
	label_0580d760: ;
		do {
			uVar3 = (uint)pPVar17.Length;
			if ((long)(int)uVar3 <= (long)uVar19) {
				obj = (object)this.options._Decoder_k__BackingField;
				if (obj != null) {
					pIVar7 = obj.klass;
					uVar19 = (ulong)(pIVar7._2).interface_offsets_count;
					if (uVar19 == 0) goto label_0580d8bf;
					pIVar8 = (pIVar7._1).interfaceOffsets;
					lVar18 = 0;
					goto label_0580d8b0;
				}
				break;
			}
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) {
				uVar3 = (uint)pPVar17.Length;
			}
			if (uVar3 <= uVar19) {
	label_0580d8f5: ;
				throw new IndexOutOfRangeException();
			}
			iVar15 = *(int)((long)pPVar17.m_Items + lVar18 + -4) + -1;
			*(int)((long)pPVar17.m_Items + lVar18 + -4) = iVar15;
			if (iVar15 < 1) {
				(((long)pPVar17.m_Items + lVar18 + -0x20)).Dispose();
				pPVar17 = this.fecQueue;
				uVar4 = (typeof(RemoteVoice)._2).cctor_finished_or_no_cctor;
			}
			else {
				pPVar17 = this.fecQueue;
				uVar4 = (typeof(RemoteVoice)._2).cctor_finished_or_no_cctor;
			}
			if (uVar4 == 0) {
			}
			if (pPVar17 == null) break;
			if ((uint)pPVar17.Length <= uVar19) goto label_0580d8f5;
			pvVar6 = (typeof(RemoteVoice)).static_fields;
			uVar19 = uVar19 + 1;
			uVar9 = *(ulong)pvVar6;
			uVar10 = *(ulong)((long)pvVar6 + 8);
			uVar11 = *(ulong)((long)pvVar6 + 0x10);
			uVar12 = *(ulong)((long)pvVar6 + 0x18);
			uVar13 = *(ulong)((long)pvVar6 + 0x20);
			uVar14 = *(ulong)((long)pvVar6 + 0x28);
			*(ulong)((long)&pPVar17[0].disposer + lVar18) = *(ulong)((long)pvVar6 + 0x30);
			puVar1 = (ulong)((long)&pPVar17[0].array + lVar18);
			*puVar1 = uVar13;
			puVar1[1] = uVar14;
			puVar1 = (ulong)((long)pPVar17.m_Items + lVar18 + -0x10);
			*puVar1 = uVar11;
			puVar1[1] = uVar12;
			puVar1 = (ulong)((long)pPVar17.m_Items + lVar18 + -0x20);
			*puVar1 = uVar9;
			puVar1[1] = uVar10;
			method_00 = null;
			pPVar17 = this.fecQueue;
			lVar18 = lVar18 + 0x38;
		} while (pPVar17 != null);
	label_0580d86f: ;
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/RemoteVoice.c.

	// Photon.Voice.RemoteVoice$$.cctor: clean
	static RemoteVoice()
	{
		return;
	}
}
