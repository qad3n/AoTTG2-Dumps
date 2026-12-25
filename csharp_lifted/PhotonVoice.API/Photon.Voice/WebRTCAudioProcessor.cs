// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.WebRTCAudioProcessor
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/WebRTCAudioProcessor.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/WebRTCAudioProcessor.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000094")]
public class WebRTCAudioProcessor : WebRTCAudioLib, IProcessor<short>, IDisposable
{
	[Token(Token = "0x4000243")]
	private const int REVERSE_BUFFER_POOL_CAPACITY = 50;

	[Token(Token = "0x4000244")]
	[FieldOffset(Offset = "0x10")]
	private int reverseStreamDelayMs;

	[Token(Token = "0x4000245")]
	[FieldOffset(Offset = "0x14")]
	private bool aec;

	[Token(Token = "0x4000246")]
	[FieldOffset(Offset = "0x15")]
	private bool aecHighPass;

	[Token(Token = "0x4000247")]
	[FieldOffset(Offset = "0x16")]
	private bool aecm;

	[Token(Token = "0x4000248")]
	[FieldOffset(Offset = "0x17")]
	private bool highPass;

	[Token(Token = "0x4000249")]
	[FieldOffset(Offset = "0x18")]
	private bool ns;

	[Token(Token = "0x400024A")]
	[FieldOffset(Offset = "0x19")]
	private bool agc;

	[Token(Token = "0x400024B")]
	[FieldOffset(Offset = "0x1C")]
	private int agcCompressionGain;

	[Token(Token = "0x400024C")]
	[FieldOffset(Offset = "0x20")]
	private int agcTargetLevel;

	[Token(Token = "0x400024D")]
	[FieldOffset(Offset = "0x24")]
	private bool agc2;

	[Token(Token = "0x400024E")]
	[FieldOffset(Offset = "0x25")]
	private bool vad;

	[Token(Token = "0x400024F")]
	[FieldOffset(Offset = "0x26")]
	private bool reverseStreamThreadRunning;

	[Token(Token = "0x4000250")]
	[FieldOffset(Offset = "0x28")]
	private Queue<short[]> reverseStreamQueue;

	[Token(Token = "0x4000251")]
	[FieldOffset(Offset = "0x30")]
	private AutoResetEvent reverseStreamQueueReady;

	[Token(Token = "0x4000252")]
	[FieldOffset(Offset = "0x38")]
	private FactoryPrimitiveArrayPool<short> reverseBufferFactory;

	[Token(Token = "0x4000253")]
	[FieldOffset(Offset = "0x40")]
	private bool bypass;

	[Token(Token = "0x4000254")]
	[FieldOffset(Offset = "0x44")]
	private int inFrameSize;

	[Token(Token = "0x4000255")]
	[FieldOffset(Offset = "0x48")]
	private int processFrameSize;

	[Token(Token = "0x4000256")]
	[FieldOffset(Offset = "0x4C")]
	private int samplingRate;

	[Token(Token = "0x4000257")]
	[FieldOffset(Offset = "0x50")]
	private int channels;

	[Token(Token = "0x4000258")]
	[FieldOffset(Offset = "0x58")]
	private IntPtr proc;

	[Token(Token = "0x4000259")]
	[FieldOffset(Offset = "0x60")]
	private bool disposed;

	[Token(Token = "0x400025A")]
	[FieldOffset(Offset = "0x68")]
	private Framer<float> reverseFramer;

	[Token(Token = "0x400025B")]
	[FieldOffset(Offset = "0x70")]
	private int reverseSamplingRate;

	[Token(Token = "0x400025C")]
	[FieldOffset(Offset = "0x74")]
	private int reverseChannels;

	[Token(Token = "0x400025D")]
	[FieldOffset(Offset = "0x78")]
	private ILogger logger;

	[Token(Token = "0x400025E")]
	private const int supportedFrameLenMs = 10;

	[Token(Token = "0x400025F")]
	[FieldOffset(Offset = "0x0")]
	public static readonly int[] SupportedSamplingRates;

	[Token(Token = "0x4000260")]
	[FieldOffset(Offset = "0x80")]
	private bool aecInited;

	[Token(Token = "0x4000261")]
	[FieldOffset(Offset = "0x84")]
	private int lastProcessErr;

	[Token(Token = "0x4000262")]
	[FieldOffset(Offset = "0x88")]
	private int lastProcessReverseErr;

	[Token(Token = "0x170000E0")]
	public int AECStreamDelayMs
	{
		[Token(Token = "0x600032D")]
		[Address(RVA = "0x571AFF0", Offset = "0x5719FF0", VA = "0x571AFF0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AECStreamDelayMs): clean


			if ((this.reverseStreamDelayMs == value) ||(this.reverseStreamDelayMs = value, this.proc == 0)) {
				return;
			}
			this.setParam(1, value);
			return;
		}
	}

	[Token(Token = "0x170000E1")]
	public bool AEC
	{
		[Token(Token = "0x600032E")]
		[Address(RVA = "0x571B2A0", Offset = "0x571A2A0", VA = "0x571B2A0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AEC): clean
			bool bVar1;

			if (this.aec != value) {
				this.aec = value;
				this.InitReverseStream();
				if (this.proc != 0) {
					this.setParam(10, (uint)this.aec);
				}
				if (this.aec == false) {
					bVar1 = this.aecm;
				}
				else {
					bVar1 = false;
				}
				this.aecm = bVar1;
			}
			return;
		}
	}

	[Token(Token = "0x170000E2")]
	public bool AECHighPass
	{
		[Token(Token = "0x600032F")]
		[Address(RVA = "0x571B990", Offset = "0x571A990", VA = "0x571B990")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AECHighPass): clean


			if ((this.aecHighPass == value) ||(this.aecHighPass = value, this.proc == 0)) {
				return;
			}
			this.setParam(0xb, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000E3")]
	public bool AECMobile
	{
		[Token(Token = "0x6000330")]
		[Address(RVA = "0x571B9B0", Offset = "0x571A9B0", VA = "0x571B9B0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AECMobile): clean
			bool bVar1;

			if (this.aecm != value) {
				this.aecm = value;
				this.InitReverseStream();
				if (this.proc != 0) {
					this.setParam(0x14, (uint)this.aecm);
				}
				if (this.aecm == false) {
					bVar1 = this.aec;
				}
				else {
					bVar1 = false;
				}
				this.aec = bVar1;
			}
			return;
		}
	}

	[Token(Token = "0x170000E4")]
	public bool HighPass
	{
		[Token(Token = "0x6000331")]
		[Address(RVA = "0x571B9F0", Offset = "0x571A9F0", VA = "0x571B9F0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_HighPass): clean


			if ((this.highPass == value) || (this.highPass = value, this.proc == 0)) {
				return;
			}
			this.setParam(0x1f, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000E5")]
	public bool NoiseSuppression
	{
		[Token(Token = "0x6000332")]
		[Address(RVA = "0x571BA10", Offset = "0x571AA10", VA = "0x571BA10")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_NoiseSuppression): clean


			if ((this.ns == value) || (this.ns = value, this.proc == 0)) {
				return;
			}
			this.setParam(0x29, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000E6")]
	public bool AGC
	{
		[Token(Token = "0x6000333")]
		[Address(RVA = "0x571BA30", Offset = "0x571AA30", VA = "0x571BA30")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AGC): clean


			if ((this.agc == value) || (this.agc = value, this.proc == 0)) {
				return;
			}
			this.setParam(0x33, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000E7")]
	public int AGCCompressionGain
	{
		[Token(Token = "0x6000334")]
		[Address(RVA = "0x571BA50", Offset = "0x571AA50", VA = "0x571BA50")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AGCCompressionGain): 4 lines keep C-only constructs
			String tag;
			object message;
			Il2CppClass pIVar2;
			object pIVar3;
			object pIVar5;
			int local_1c;

			if (this.agcCompressionGain != value) {
				if (0x5a < (uint)value) {
					pIVar5 = (object)this.logger;
					message = new object[1];
					local_1c = value;
					pIVar2 = (Il2CppClass)(object)local_1c;
					if (message != null) {
						if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pIVar2, (message.klass._1).element_class), pIVar3 == null)) {
							pIVar5 = new ArrayTypeMismatchException();
							throw pIVar5;
						}
						if (*(int)&message[1].monitor == 0) {
							throw new IndexOutOfRangeException();
						}
						message[2].klass = pIVar2;
						tag = "[PV] WebRTCAudioProcessor: new AGCCompressionGain value {0} not in range [0..90]";
						if (pIVar5 != null) {
							pIVar2 = pIVar5.klass;
							pIVar5.get_logHandler(tag, message);
							return;
						}
					}
					throw new NullReferenceException();
				}
				this.agcCompressionGain = value;
				if (this.proc != 0) {
					this.setParam(0x38, value);
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x170000E8")]
	public int AGCTargetLevel
	{
		[Token(Token = "0x6000335")]
		[Address(RVA = "0x571BBE0", Offset = "0x571ABE0", VA = "0x571BBE0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AGCTargetLevel): 4 lines keep C-only constructs
			String tag;
			object message;
			Il2CppClass pIVar2;
			object pIVar3;
			object pIVar5;
			int local_1c;

			if (this.agcTargetLevel != value) {
				if (0x1f < (uint)value) {
					pIVar5 = (object)this.logger;
					message = new object[1];
					local_1c = value;
					pIVar2 = (Il2CppClass)(object)local_1c;
					if (message != null) {
						if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)pIVar2, (message.klass._1).element_class), pIVar3 == null)) {
							pIVar5 = new ArrayTypeMismatchException();
							throw pIVar5;
						}
						if (*(int)&message[1].monitor == 0) {
							throw new IndexOutOfRangeException();
						}
						message[2].klass = pIVar2;
						tag = "[PV] WebRTCAudioProcessor: new AGCTargetLevel value {0} not in range [0..31]";
						if (pIVar5 != null) {
							pIVar2 = pIVar5.klass;
							pIVar5.get_logHandler(tag, message);
							return;
						}
					}
					throw new NullReferenceException();
				}
				this.agcTargetLevel = value;
				if (this.proc != 0) {
					this.setParam(0x37, value);
					return;
				}
			}
			return;
		}
	}

	[Token(Token = "0x170000E9")]
	public bool AGC2
	{
		[Token(Token = "0x6000336")]
		[Address(RVA = "0x571BD70", Offset = "0x571AD70", VA = "0x571BD70")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_AGC2): clean


			if ((this.agc2 == value) || (this.agc2 = value, this.proc == 0)) {
				return;
			}
			this.setParam(0x47, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000EA")]
	public bool VAD
	{
		[Token(Token = "0x6000337")]
		[Address(RVA = "0x571BD90", Offset = "0x571AD90", VA = "0x571BD90")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_VAD): clean


			if ((this.vad == value) || (this.vad = value, this.proc == 0)) {
				return;
			}
			this.setParam(0x3d, (uint)value);
			return;
		}
	}

	[Token(Token = "0x170000EB")]
	public bool Bypass
	{
		[Token(Token = "0x6000339")]
		[Address(RVA = "0x571BF90", Offset = "0x571AF90", VA = "0x571BF90")]
		private get
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$get_Bypass): clean
			return this.bypass;
		}
		[Token(Token = "0x6000338")]
		[Address(RVA = "0x571BDB0", Offset = "0x571ADB0", VA = "0x571BDB0")]
		set
		{
			// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$set_Bypass): 9 lines keep C-only constructs
			byte bVar1;
			object obj;
			ulong uVar2;
			MethodInfo pMVar4;
			String pSVar5;
			Il2CppClass pIVar7;
			bool local_29;

			local_29 = value;
			if (this.bypass == value) goto label_0581bf7b;
			obj = (object)this.logger;
			pSVar5 = local_29.ToString();
			pSVar5 = String.Concat("[PV] WebRTCAudioProcessor: setting bypass=", pSVar5);
			pMVar4 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar7 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) != 0) goto label_0581be6c;
		label_0581bf0b: ;
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
				if ((pIVar7._2).cctor_finished_or_no_cctor != 0) goto label_0581be79;
		label_0581bf20: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			else {
				pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar7._2).bitflags1 & 1) == 0) goto label_0581bf0b;
		label_0581be6c: ;
				if ((pIVar7._2).cctor_finished_or_no_cctor == 0) goto label_0581bf20;
		label_0581be79: ;
				pIVar7 = (pMVar4.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar7._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			}
			if (obj == null) {
				throw new NullReferenceException();
			}
			uVar2 = *(ulong)pIVar7.static_fields;
			pIVar7 = obj.klass;
			obj.IsLogTypeAllowed(pSVar5, uVar2);
			value = local_29;
		label_0581bf7b: ;
			this.bypass = value;
			return;
		}
	}

	[Token(Token = "0x600033A")]
	[Address(RVA = "0x571BFA0", Offset = "0x571AFA0", VA = "0x571BFA0")]
	public WebRTCAudioProcessor(ILogger logger, int frameSize, int samplingRate, int channels, int reverseSamplingRate, int reverseChannels)
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$.ctor): 29 lines keep C-only constructs
		Int32[] pSVar1;
		ILogger pPVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		int iVar4;
		float fVar5;
		Queue<short[]> __this_00;
		AutoResetEvent __this_01;
		object pIVar6;
		Il2CppClass pIVar7;
		object pIVar8;
		VirtualInvokeData pVVar9;
		object pIVar10;
		IntPtr iVar11;
		Object[] args;
		ulong uVar12;
		int iVar13;
		String pSVar14;
		long lVar15;
		int local_78;
		float local_74;
		float local_70;
		int local_6c;
		int local_68;
		int local_64;
		sbyte local_60;
		sbyte local_50;

		local_6c = reverseSamplingRate;
		this.aecHighPass = true;
		this.agc = true;
		this.agcCompressionGain = 9;
		this.agcTargetLevel = 3;
		__this_00 = new Queue<short[]>();
		this.reverseStreamQueue = __this_00;
		__this_01 = new AutoResetEvent(false);
		this.reverseStreamQueueReady = __this_01;
		base();
		pSVar1 = WebRTCAudioProcessor.SupportedSamplingRates;
		if (pSVar1 != null) {
			iVar4 = (int)pSVar1.Length;
			if (0 < iVar4) {
				iVar13 = 0;
				do {
					if (pSVar1[iVar13] == samplingRate) {
						this.logger = logger;
						local_70 = (float)channels;
						fVar5 = local_70;
						this.inFrameSize = frameSize;
						iVar4 = (samplingRate * 10) / 1000;
						this.processFrameSize = iVar4;
						if (frameSize % iVar4 != 0) {
							pIVar6 = new object[3];
							local_60 = (sbyte)CONCAT44(local_60._4_4_, this.inFrameSize);
							pIVar7 = (Il2CppClass)(object)local_60;
							if (pIVar6 == null) goto label_0581c78b;
							if ((pIVar7 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar6.klass._1).element_class), pIVar8 == null)) goto label_0581c795;
							if (*(int)&pIVar6[1].monitor == 0) goto label_0581c790;
							pIVar6[2].klass = pIVar7;
							local_74 = ((float)this.inFrameSize * 1000.0) / (float)samplingRate;
							pIVar8 = (object)local_74;
							if ((pIVar8 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst(pIVar8, (pIVar6.klass._1).element_class), pIVar10 == null)) goto label_0581c795;
							if (((ulong)pIVar6[1].monitor & 0xfffffffe) == 0) goto label_0581c790;
							pIVar6[2].monitor = pIVar8;
							local_78 = this.processFrameSize;
							pIVar7 = (Il2CppClass)(object)local_78;
							if ((pIVar7 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar6.klass._1).element_class), pIVar8 == null)) goto label_0581c795;
							if (*(uint)&pIVar6[1].monitor < 3) goto label_0581c790;
							pIVar6[3].klass = pIVar7;
							pSVar14 = "[PV] WebRTCAudioProcessor: input frame size ({0} samples / {1} ms) must be equal to or N times more than webrtc processing frame size ({2} samples / 10 ms)";
							if (logger == null) goto label_0581c78b;
							pPVar2 = logger.klass;
							uVar12 = (ulong)(pPVar2._2).interface_offsets_count;
							if (uVar12 == 0) goto label_0581c3d3;
							pIVar3 = (pPVar2._1).interfaceOffsets;
							lVar15 = 0;
							goto label_0581c3c0;
						}
						this.samplingRate = samplingRate;
						this.channels = (int32_t)local_70;
						this.reverseSamplingRate = local_6c;
						this.reverseChannels = reverseChannels;
						if (g_data_07544ed0 == null) {
							local_60 = "webrtc-audio";
							local_50 = "webrtc_audio_processor_create";
							g_data_07544ed0 = (code)il2cpp_runtime_helper_03123230(&local_60);
						}
						iVar11 = (*g_data_07544ed0)(samplingRate,fVar5,iVar4,samplingRate,reverseChannels);
						this.proc = iVar11;
						if (g_data_07544ed8 == null) {
							local_60 = "webrtc-audio";
							local_50 = "webrtc_audio_processor_init";
							g_data_07544ed8 = (code)il2cpp_runtime_helper_03123230(&local_60);
						}
						(*g_data_07544ed8)(iVar11);
						args = (Object[])new object[5];
						local_60 = (sbyte)CONCAT44(local_60._4_4_, samplingRate);
						pIVar6 = (object)local_60;
						if (args == null) goto label_0581c78b;
						if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_0581c795;
						if ((int)args.Length == 0) goto label_0581c790;
						args[0] = pIVar6;
						local_74 = local_70;
						pIVar6 = (object)local_74;
						if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_0581c795;
						if ((args.Length & 0xfffffffe) == 0) goto label_0581c790;
						args[1] = pIVar6;
						local_78 = this.processFrameSize;
						pIVar6 = (object)local_78;
						if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_0581c795;
						if ((uint)args.Length < 3) goto label_0581c790;
						args[2] = pIVar6;
						local_64 = this.inFrameSize / this.channels;
						pIVar6 = (object)local_64;
						if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_0581c795;
						if ((args.Length & 0xfffffffc) == 0) goto label_0581c790;
						args[3] = pIVar6;
						local_68 = this.reverseChannels;
						pIVar6 = (object)local_68;
						if ((pIVar6 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar6, (((args.obj).klass)._1).element_class), pIVar8 == null)) goto label_0581c795;
						if ((uint)args.Length < 5) goto label_0581c790;
						args[4] = pIVar6;
						pSVar14 = "[PV] WebRTCAudioProcessor create sampling rate {0}, channels{1}, frame size {2}, frame samples {3}, reverseChannels {4}";
						if (logger == null) goto label_0581c78b;
						pPVar2 = logger.klass;
						uVar12 = (ulong)(pPVar2._2).interface_offsets_count;
						if (uVar12 == 0) goto label_0581c71f;
						pIVar3 = (pPVar2._1).interfaceOffsets;
						lVar15 = 0;
						goto label_0581c710;
					}
					iVar13 = iVar13 + 1;
				} while (iVar4 != iVar13);
			}
			pIVar6 = new object[1];
			local_60 = (sbyte)CONCAT44(local_60._4_4_, samplingRate);
			pIVar7 = (Il2CppClass)(object)local_60;
			if (pIVar6 != null) {
				if ((pIVar7 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar7, (pIVar6.klass._1).element_class), pIVar8 == null)) {
	label_0581c795: ;
					pIVar6 = new ArrayTypeMismatchException();
					throw pIVar6;
				}
				if (*(int)&pIVar6[1].monitor == 0) {
	label_0581c790: ;
					throw new IndexOutOfRangeException();
				}
				pIVar6[2].klass = pIVar7;
				pSVar14 = "[PV] WebRTCAudioProcessor: input sampling rate ({0}) must be 8000, 16000, 32000 or 48000";
				if (logger != null) {
					pPVar2 = logger.klass;
					uVar12 = (ulong)(pPVar2._2).interface_offsets_count;
					goto override_prt_581c74d_688e7fb9;
				}
			}
		}
	label_0581c78b: ;
		throw new NullReferenceException();
		while (true) {
			lVar15 = lVar15 + 0x10;
			if (!(uVar12 * 0x10 != lVar15)) break;
	label_0581c710: ;
			if (*(ILogger*)((long)&pIVar3.interfaceType + lVar15) == typeof(ILogger)) {
				pVVar9 = pPVar2.vtable + (*(int)((long)&pIVar3.offset + lVar15) + 2);
				goto label_0581c77a;
			}
		}
	label_0581c71f: ;
	label_0581c77a: ;
		logger.get_logHandler(pSVar14, args);
		return;
		while (true) {
			lVar15 = lVar15 + 0x10;
			if (!(uVar12 * 0x10 != lVar15)) break;
	label_0581c3c0: ;
			if (*(ILogger*)((long)&pIVar3.interfaceType + lVar15) == typeof(ILogger)) {
				pVVar9 = pPVar2.vtable + *(int)((long)&pIVar3.offset + lVar15);
				goto label_0581c740;
			}
		}
	label_0581c3d3: ;
	label_0581c740: ;
	override_prt_581c74d_688e7fb9: ;
		logger.get_logHandler(pSVar14, pIVar6);
		this.disposed = true;
		return;
	}

	[Token(Token = "0x600033B")]
	[Address(RVA = "0x571B2E0", Offset = "0x571A2E0", VA = "0x571B2E0")]
	private void InitReverseStream()
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$InitReverseStream): 9 lines keep C-only constructs
		int channels;
		int resampleNum;
		int resampleDen;
		Framer<float> __this_00;
		FramerResampler<float> __this_01;
		FactoryPrimitiveArrayPool<short> __this_02;
		Object[] pSVar3;
		object pIVar4;
		object pIVar5;
		ThreadStart __this_03;
		Thread __this_04;
		String pSVar7;
		object pIVar8;
		int frameSize;
		bool local_5d;
		int local_5c;
		int local_58;
		int local_54;
		WebRTCAudioProcessor local_50;
		bool local_40;
		WebRTCAudioProcessor* local_38;

		local_5d = false;
		local_40 = &local_5d;
		local_38 = &local_50;
		local_50 = this;
		Monitor.Enter((object)this, local_40);
		if ((this.aecInited == false) && (this.disposed == false)) {
			channels = this.reverseChannels;
			frameSize = this.processFrameSize * channels;
			resampleNum = this.samplingRate;
			resampleDen = this.reverseSamplingRate;
			if (resampleNum == resampleDen) {
				__this_00 = new Framer<float>(frameSize);
				this.reverseFramer = __this_00;
			}
			else {
				__this_01 = new FramerResampler<float>(frameSize, channels, resampleNum, resampleDen, true);
				this.reverseFramer = (Framer<float>)__this_01;
			}
			__this_02 = new FactoryPrimitiveArrayPool<short>(0x32, "WebRTCAudioProcessor Reverse Buffers", frameSize);
			this.reverseBufferFactory = __this_02;
			pIVar8 = (object)this.logger;
			pSVar3 = (Object[])new object[3];
			local_58 = frameSize;
			pIVar4 = (object)local_58;
			if (pSVar3 == null) {
				throw new NullReferenceException();
			}
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
				pIVar8 = new ArrayTypeMismatchException();
				throw pIVar8;
			}
			if ((int)pSVar3.Length == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[0] = pIVar4;
			local_5c = this.reverseSamplingRate;
			pIVar4 = (object)local_5c;
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
				pIVar8 = new ArrayTypeMismatchException();
				throw pIVar8;
			}
			if ((pSVar3.Length & 0xfffffffe) == 0) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[1] = pIVar4;
			local_54 = this.reverseChannels;
			pIVar4 = (object)local_54;
			if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
				pIVar8 = new ArrayTypeMismatchException();
				throw pIVar8;
			}
			if ((uint)pSVar3.Length < 3) {
				throw new IndexOutOfRangeException();
			}
			pSVar3[2] = pIVar4;
			pSVar7 = "[PV] WebRTCAudioProcessor Init reverse stream: frame size {0}, reverseSamplingRate {1}, reverseChannels {2}";
			if (pIVar8 == null) {
				throw new NullReferenceException();
			}
			pIVar8.get_logEnabled(pSVar7, pSVar3);
			if (this.reverseStreamThreadRunning == false) {
				__this_03 = new ThreadStart((object)this, (intptr_t)MethodInfo_Photon_Voice_WebRTCAudioProcessor_ReverseStreamThread) ;
				__this_04 = new Thread(__this_03);
				if ((__this_04 == null) ||(__this_04.Start(), "[PV] WebRTCProcRevStream" == null)) {
					throw new NullReferenceException();
				}
				pSVar7 = "[PV] WebRTCProcRevStream";
				if (0x19 < ("[PV] WebRTCProcRevStream".fields)._stringLength) {
					pSVar7 = ("[PV] WebRTCProcRevStream").Substring(0, 0x19);
				}
				__this_04.Name = pSVar7;
			}
			if (this.reverseSamplingRate != this.samplingRate) {
				pIVar8 = (object)this.logger;
				pSVar3 = (Object[])new object[2];
				local_58 = this.reverseSamplingRate;
				pIVar4 = (object)local_58;
				if (pSVar3 == null) {
					throw new NullReferenceException();
				}
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
					pIVar8 = new ArrayTypeMismatchException();
					throw pIVar8;
				}
				if ((int)pSVar3.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar3[0] = pIVar4;
				local_5c = this.samplingRate;
				pIVar4 = (object)local_5c;
				if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((pSVar3.obj).klass)._1).element_class), pIVar5 == null)) {
					pIVar8 = new ArrayTypeMismatchException();
					throw pIVar8;
				}
				if ((pSVar3.Length & 0xfffffffe) == 0) {
					throw new IndexOutOfRangeException();
				}
				pSVar3[1] = pIVar4;
				pSVar7 = "[PV] WebRTCAudioProcessor AEC: output sampling rate {0} != {1} capture sampling rate. For better AEC, set audio source (microphone) and audio output samping rates to the same value.";
				if (pIVar8 == null) {
					throw new NullReferenceException();
				}
				pIVar8.get_logEnabled(pSVar7, pSVar3);
			}
			this.aecInited = true;
		}
		if (local_5d != false) {
			Monitor.Exit((object)local_50);
		}
		return;
	}

	[Token(Token = "0x600033C")]
	[Address(RVA = "0x571C8D0", Offset = "0x571B8D0", VA = "0x571C8D0", Slot = "4")]
	public short[] Process(short[] buf)
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$Process): 16 lines keep C-only constructs
		IntPtr iVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		bool bVar3;
		String pSVar4;
		int iVar5;
		object pIVar6;
		object pIVar7;
		Il2CppClass pIVar8;
		object pIVar9;
		VirtualInvokeData pVVar10;
		object pIVar11;
		ulong uVar12;
		Int16[] pSVar13;
		int iVar14;
		long lVar15;
		uint uStack_6c;
		Int16[] pSStack_68;
		sbyte pcStack_60;
		sbyte pcStack_50;

		if (this.bypass != false) {
			return buf;
		}
		if (this.disposed != false) {
			return buf;
		}
		if (this.proc == 0) {
			return buf;
		}
		if (buf != null) {
			iVar14 = this.inFrameSize;
			if (iVar14 == (int)buf.Length) {
				if (iVar14 < 1) {
					bVar3 = true;
				}
				else {
					bVar3 = false;
					iVar14 = 0;
					do {
						iVar1 = this.proc;
						if (g_data_07544ee8 == null) {
							pcStack_60 = "webrtc-audio";
							pcStack_50 = "webrtc_audio_processor_process";
							g_data_07544ee8 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
						}
						pcStack_60 = (sbyte)((ulong)pcStack_60 & 0xffffffff00000000);
						iVar5 = (*g_data_07544ee8)(iVar1,buf.m_Items,iVar14);
						if (this.lastProcessErr != iVar5) {
							this.lastProcessErr = iVar5;
							pIVar11 = (object)this.logger;
							pIVar7 = new object[1];
							pcStack_60 = (sbyte)CONCAT44(pcStack_60._4_4_, iVar5);
							pIVar8 = (Il2CppClass)(object)pcStack_60;
							if (pIVar7 == null) goto label_0581ccb3;
							if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 == null)) goto label_0581ccbd;
							if (*(int)&pIVar7[1].monitor == 0) goto label_0581ccb8;
							pIVar7[2].klass = pIVar8;
							pSVar4 = "[PV] WebRTCAudioProcessor Process: webrtc_audio_processor_process() error {0}";
							if (pIVar11 == null) goto label_0581ccb3;
							pIVar8 = pIVar11.klass;
							uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
							if (uVar12 == 0) goto label_0581cc5b;
							pIVar2 = (pIVar8._1).interfaceOffsets;
							lVar15 = 0;
							goto label_0581cc4c;
						}
						if ((int)pcStack_60 != 0) {
							bVar3 = true;
						}
						iVar14 = iVar14 + this.processFrameSize;
					} while (iVar14 < this.inFrameSize);
					bVar3 = !bVar3;
				}
				if (!bVar3) {
				}
				if (this.vad == false) {
					return pSStack_68;
				}
				return pSVar13;
			}
			pIVar11 = (object)this.logger;
			pIVar7 = new object[2];
			pcStack_60 = (sbyte)CONCAT44(pcStack_60._4_4_, this.inFrameSize);
			pIVar8 = (Il2CppClass)(object)pcStack_60;
			if (pIVar7 != null) {
				if ((pIVar8 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar8, (pIVar7.klass._1).element_class), pIVar9 == null)) {
	label_0581ccbd: ;
					pIVar11 = new ArrayTypeMismatchException();
					throw pIVar11;
				}
				if (*(int)&pIVar7[1].monitor != 0) {
					pIVar7[2].klass = pIVar8;
					uStack_6c = (undefined4)buf.Length;
					pIVar9 = (object)uStack_6c;
					if ((pIVar9 != null) &&(pIVar6 = il2cpp_vm_Object_IsInst(pIVar9, (pIVar7.klass._1).element_class), pIVar6 == null)) goto label_0581ccbd;
					if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
						pIVar7[2].monitor = pIVar9;
						pSVar4 = "[PV] WebRTCAudioProcessor Process: frame size expected: {0}, passed: {1}";
						if (pIVar11 != null) {
							pIVar8 = pIVar11.klass;
							uVar12 = (ulong)(pIVar8._2).interface_offsets_count;
							pIVar11.get_logHandler(pSVar4, pIVar7);
							return buf;
						}
						goto label_0581ccb3;
					}
				}
	label_0581ccb8: ;
				throw new IndexOutOfRangeException();
			}
		}
	label_0581ccb3: ;
		throw new NullReferenceException();
		while (true) {
			lVar15 = lVar15 + 0x10;
			if (!(uVar12 * 0x10 != lVar15)) break;
	label_0581cc4c: ;
			if (*(ILogger*)((long)&pIVar2.interfaceType + lVar15) == typeof(ILogger)) {
				pVVar10 = pIVar8.vtable + *(int)((long)&pIVar2.offset + lVar15);
				goto label_0581cc9f;
			}
		}
	label_0581cc5b: ;
	label_0581cc9f: ;
		pIVar11.get_logHandler(pSVar4, pIVar7);
		return pSVar13;
	}

	[Token(Token = "0x600033D")]
	[Address(RVA = "0x571CD80", Offset = "0x571BD80", VA = "0x571CD80")]
	public void OnAudioOutFrameFloat(float[] data)
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$OnAudioOutFrameFloat): 25 lines keep C-only constructs
		float pfVar1;
		uint uVar2;
		Framer<float> pPVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		FactoryPrimitiveArrayPool<short> pPVar5;
		Queue<short[]> __this_00;
		EventWaitHandle __this_01;
		ulong uVar6;
		MethodInfo pMVar7;
		String pSVar8;
		sbyte cVar9;
		object pIVar10;
		VirtualInvokeData pVVar11;
		Int16[] obj;
		ulong uVar12;
		Il2CppClass pIVar13;
		ulong uVar14;
		ulong uVar15;
		ulong uVar16;
		long lVar17;
		byte[] auVar18 = new byte[16];
		bool bStack_69;
		object pIStack_68;
		Queue<short[]> pSStack_60;
		object* ppIStack_50;
		bool pbStack_40;
		Queue<short[]>* ppSStack_38;

		pIStack_68 = null;
		pSStack_60 = null;
		bStack_69 = false;
		if (this.disposed != false) {
			return;
		}
		if (this.aecInited == false) {
			return;
		}
		if (this.proc == 0) {
			return;
		}
		pPVar3 = this.reverseFramer;
		if ((pPVar3 == null) ||(pIVar10 = (object)pPVar3.Frame(data), pIVar10 == null)) {
			throw new NullReferenceException();
		}
		pIVar13 = pIVar10.klass;
		uVar15 = (ulong)(pIVar13._2).interface_offsets_count;
		pIStack_68 = (object)pIVar10.Dispose();
		ppIStack_50 = &pIStack_68;
		if (pIStack_68 != null) {
			do {
				pIVar10 = pIStack_68;
				pIVar13 = pIStack_68.klass;
				uVar15 = (ulong)(pIVar13._2).interface_offsets_count;
				cVar9 = pIVar10.Dispose();
				pIVar10 = pIStack_68;
				if (cVar9 == false) {
					if (pIStack_68 == null) {
						return;
					}
					pIVar13 = pIStack_68.klass;
					uVar15 = (ulong)(pIVar13._2).interface_offsets_count;
					if (uVar15 == 0) goto label_0581d36f;
					pIVar4 = (pIVar13._1).interfaceOffsets;
					lVar17 = 0;
					goto label_0581d360;
				}
				if (pIStack_68 == null) {
					throw new NullReferenceException();
				}
				pIVar13 = pIStack_68.klass;
				uVar15 = (ulong)(pIVar13._2).interface_offsets_count;
				lVar17 = pIVar10.Dispose();
				pPVar5 = this.reverseBufferFactory;
				if (pPVar5 == null) {
					throw new NullReferenceException();
				}
				obj = pPVar5.New();
				if (obj == null) {
	label_0581d3ac: ;
					throw new NullReferenceException();
				}
				if (0 < (int)obj.Length) {
					if (lVar17 == 0) goto label_0581d3ac;
					uVar12 = obj.Length & 0xffffffff;
					uVar14 = (ulong)*(uint)(lVar17 + 0x18);
					uVar15 = uVar12 - 1;
					if (uVar12 <= uVar12 - 1) {
						uVar15 = uVar12;
					}
					if (uVar14 <= uVar15) {
						uVar15 = uVar14;
					}
					if (uVar15 < 4) {
						uVar15 = 0;
					}
					else {
						uVar15 = uVar15 + 1;
						uVar16 = (ulong)((uint)uVar15 & 3);
						if ((uVar15 & 3) == 0) {
							uVar16 = 4;
						}
						uVar15 = uVar15 - uVar16;
						uVar16 = 0;
						do {
							pfVar1 = (float)(lVar17 + 0x20 + uVar16 * 4);
							auVar18._0_4_ = (int)(*pfVar1 * 32767.0);
							auVar18._4_4_ = (int)(pfVar1[1] * 32767.0);
							auVar18._8_4_ = (int)(pfVar1[2] * 32767.0);
							auVar18._12_4_ = (int)(pfVar1[3] * 32767.0);
							auVar18 = packssdw(auVar18, auVar18);
							*(long)(obj.m_Items + uVar16) = auVar18._0_8_;
							uVar16 = uVar16 + 4;
						} while (uVar15 != uVar16);
					}
					do {
						if ((uVar14 == uVar15) || (uVar12 == uVar15)) {
							throw new IndexOutOfRangeException();
						}
						obj[uVar15] = (int16_t)(int)(*(float)(lVar17 + 0x20 + uVar15 * 4) * 32767.0);
						uVar15 = uVar15 + 1;
					} while (uVar12 != uVar15);
				}
				pSStack_60 = this.reverseStreamQueue;
				bStack_69 = false;
				ppSStack_38 = &pSStack_60;
				pbStack_40 = &bStack_69;
				Monitor.Enter((object)pSStack_60, ref bStack_69);
				pMVar7 = MethodInfo_System_Array_Empty_object;
				__this_00 = this.reverseStreamQueue;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				if (__this_00._size < 0x31) {
					__this_00.Enqueue(ref obj.obj);
					__this_01 = (EventWaitHandle)this.reverseStreamQueueReady;
					if (__this_01 == null) {
						throw new NullReferenceException();
					}
					__this_01.Set();
				}
				else {
					pIVar10 = (object)this.logger;
					if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
						pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar13._2).bitflags1 & 1) == 0) goto label_0581d16b;
	label_0581d1d0: ;
						uVar2 = (pIVar13._2).cctor_finished_or_no_cctor;
					}
					else {
						pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar13._2).bitflags1 & 1) != 0) goto label_0581d1d0;
	label_0581d16b: ;
						pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
						uVar2 = (pIVar13._2).cctor_finished_or_no_cctor;
					}
					if (uVar2 == 0) {
					}
					pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
					if (((pIVar13._2).bitflags1 & 1) == 0) {
						pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
					}
					pSVar8 = "[PV] WebRTCAudioProcessor Reverse stream queue overflow";
					if (pIVar10 == null) {
						throw new NullReferenceException();
					}
					uVar6 = *(ulong)pIVar13.static_fields;
					pIVar13 = pIVar10.klass;
					uVar15 = (ulong)(pIVar13._2).interface_offsets_count;
					pIVar10.Dispose(pSVar8, uVar6);
					pPVar5 = this.reverseBufferFactory;
					if (pPVar5 == null) {
						throw new NullReferenceException();
					}
					pPVar5.Free(obj);
				}
				if (bStack_69 != false) {
					Monitor.Exit((object)pSStack_60);
				}
			} while (pIStack_68 != null);
		}
		throw new NullReferenceException();
		while (true) {
			lVar17 = lVar17 + 0x10;
			if (!(uVar15 * 0x10 != lVar17)) break;
	label_0581d360: ;
			if (*(IDisposable*)((long)&pIVar4.interfaceType + lVar17) == typeof(IDisposable)) {
				pVVar11 = pIVar13.vtable + *(int)((long)&pIVar4.offset + lVar17);
				goto label_0581d38d;
			}
		}
	label_0581d36f: ;
	label_0581d38d: ;
		pIVar10.Dispose();
		return;
	}

	[Token(Token = "0x600033E")]
	[Address(RVA = "0x571D440", Offset = "0x571C440", VA = "0x571D440")]
	private void ReverseStreamThread()
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$ReverseStreamThread): 23 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		ulong uVar3;
		AutoResetEvent pSVar5;
		Queue<short[]> __this_00;
		IntPtr iVar6;
		FactoryPrimitiveArrayPool<short> __this_01;
		String pSVar7;
		il2cpp_array_size_t iVar8;
		MethodInfo pMVar9;
		int iVar10;
		Int16[] obj;
		object message;
		Il2CppClass pIVar12;
		object pIVar13;
		object pIVar14;
		bool bStack_81;
		WebRTCAudioProcessor pPStack_80;
		Queue<short[]> pSStack_78;
		ulong uStack_70;
		WebRTCAudioProcessor* ppPStack_68;
		sbyte pcStack_60;
		bool pbStack_58;
		Queue<short[]>* ppSStack_50;

		pPStack_80 = this;
		pMVar9 = MethodInfo_System_Array_Empty_object;
		pSStack_78 = null;
		bStack_81 = false;
		pIVar14 = (object)this.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar12 = *(Il2CppClass*)((long)(pMVar9.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			uVar2 = (pIVar12._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar12._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar12 = (pMVar9.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = (pMVar9.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			pSVar7 = "[PV] WebRTCAudioProcessor: Starting reverse stream thread";
		}
		else {
			pSVar7 = "[PV] WebRTCAudioProcessor: Starting reverse stream thread";
		}
		"[PV] WebRTCAudioProcessor: Starting reverse stream thread" = pSVar7;
		if (pIVar14 == null) {
			throw new NullReferenceException();
		}
		uVar3 = *(ulong)pIVar12.static_fields;
		pIVar12 = pIVar14.klass;
		pIVar14.get_logHandler(pSVar7, uVar3);
		this.reverseStreamThreadRunning = true;
		uStack_70 = 0;
		ppPStack_68 = &pPStack_80;
		if (this.disposed != false) {
	label_0581d647: ;
			il2cpp_runtime_helper_02fcdab0(&uStack_70);
			return;
		}
	label_0581d678: ;
		pSVar5 = this.reverseStreamQueueReady;
		if (pSVar5 == null) {
			throw new NullReferenceException();
		}
		pSVar5.WaitOne();
	label_0581d6b9: ;
		do {
			pSStack_78 = pPStack_80.reverseStreamQueue;
			bStack_81 = false;
			pcStack_60 = null;
			ppSStack_50 = &pSStack_78;
			pbStack_58 = &bStack_81;
			Monitor.Enter((object)pSStack_78, ref bStack_81);
			__this_00 = pPStack_80.reverseStreamQueue;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			if (__this_00._size < 1) {
				obj = null;
			}
			else {
				obj = (Int16[])__this_00.Dequeue();
			}
			if (bStack_81 != false) {
				Monitor.Exit((object)pSStack_78);
			}
			if (obj == null) break;
			iVar6 = pPStack_80.proc;
			iVar8 = obj.Length;
			if (g_data_07544ef0 == null) {
				pcStack_60 = "webrtc-audio";
				pbStack_58 = (bool)&g_data_0000000c;
				g_data_07544ef0 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
			}
			iVar10 = (*g_data_07544ef0)(iVar6,obj.m_Items,(int)iVar8);
			__this_01 = pPStack_80.reverseBufferFactory;
			if (__this_01 == null) {
				throw new NullReferenceException();
			}
			__this_01.Free(obj);
			if (pPStack_80.lastProcessReverseErr != iVar10) {
				pPStack_80.lastProcessReverseErr = iVar10;
				pIVar14 = (object)pPStack_80.logger;
				message = new object[1];
				pcStack_60 = (sbyte)CONCAT44(pcStack_60._4_4_, iVar10);
				pIVar12 = (Il2CppClass)(object)pcStack_60;
				if (message != null) {
					if ((pIVar12 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pIVar12, (message.klass._1).element_class), pIVar13 == null)) {
						pIVar14 = new ArrayTypeMismatchException();
						throw pIVar14;
					}
					if (*(int)&message[1].monitor == 0) {
						throw new IndexOutOfRangeException();
					}
					message[2].klass = pIVar12;
					pSVar7 = "[PV] WebRTCAudioProcessor: OnAudioOutFrameFloat: webrtc_audio_processor_process_reverse() error {0}";
					if (pIVar14 != null) {
						pIVar12 = pIVar14.klass;
						pIVar14.get_logHandler(pSVar7, message);
						goto label_0581d6b9;
					}
				}
				throw new NullReferenceException();
			}
		} while(true);
		this = pPStack_80;
		if (pPStack_80.disposed != false) goto label_0581d647;
		goto label_0581d678;
	}

	[Token(Token = "0x600033F")]
	[Address(RVA = "0x571B010", Offset = "0x571A010", VA = "0x571B010")]
	private int setParam(Param param, int v)
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$setParam): 12 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		object obj;
		ulong uVar3;
		IntPtr iVar5;
		MethodInfo pMVar6;
		int iVar7;
		String pSVar8;
		String str3;
		Il2CppClass pIVar10;
		int local_7c;
		Enum local_78;
		sbyte local_60;
		sbyte local_50;

		local_7c = v;
		if (this.disposed != false) {
			return 0;
		}
		obj = (object)this.logger;
		local_78.klass = (Enum)typeof(WebRTCAudioLib.Param);
		local_78.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = local_78.ToString();
		str3 = local_7c.ToString();
		pSVar8 = String.Concat("[PV] WebRTCAudioProcessor: setting param ", pSVar8, "=", str3);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			uVar2 = (pIVar10._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar10 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		uVar3 = *(ulong)pIVar10.static_fields;
		pIVar10 = obj.klass;
		obj.IsLogTypeAllowed(pSVar8, uVar3);
		iVar7 = local_7c;
		iVar5 = this.proc;
		if (g_data_07544ee0 == null) {
			local_60 = "webrtc-audio";
			local_50 = "webrtc_audio_processor_set_param";
			g_data_07544ee0 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		iVar7 = (*g_data_07544ee0)(iVar5,param,iVar7);
		return iVar7;
	}

	[Token(Token = "0x6000340")]
	[Address(RVA = "0x571DC10", Offset = "0x571CC10", VA = "0x571DC10", Slot = "5")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c (Photon.Voice.WebRTCAudioProcessor$$Dispose): 21 lines keep C-only constructs
		uint uVar1;
		object pIVar2;
		Object[] pSVar3;
		EventWaitHandle __this_00;
		IntPtr iVar5;
		MethodInfo pMVar6;
		String pSVar7;
		Il2CppClass pIVar8;
		bool local_81;
		WebRTCAudioProcessor local_80;
		bool local_70;
		WebRTCAudioProcessor* local_68;
		sbyte local_60;
		sbyte local_50;

		local_81 = false;
		local_70 = &local_81;
		local_68 = &local_80;
		local_80 = this;
		Monitor.Enter((object)this, local_70);
		if (this.disposed != false) goto label_0581df44;
		this.disposed = true;
		pMVar6 = MethodInfo_System_Array_Empty_object;
		pIVar2 = (object)this.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0581dcc5;
	label_0581dcf1: ;
			uVar1 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0581dcf1;
	label_0581dcc5: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			uVar1 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		pSVar7 = "[PV] WebRTCAudioProcessor: destroying...";
		if (pIVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar3 = *(Object[]*)pIVar8.static_fields;
		pIVar8 = pIVar2.klass;
		pIVar2.IsLogTypeAllowed(pSVar7, pSVar3);
		__this_00 = (EventWaitHandle)this.reverseStreamQueueReady;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Set();
		if (this.proc == 0) goto label_0581df44;
		while (this.reverseStreamThreadRunning != false) {
			Thread.Sleep(1);
		}
		iVar5 = this.proc;
		if (g_data_07544ef8 == null) {
			local_60 = "webrtc-audio";
			local_50 = "webrtc_audio_processor_destroy";
			g_data_07544ef8 = (code)il2cpp_runtime_helper_03123230(&local_60);
		}
		(*g_data_07544ef8)(iVar5);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		pIVar2 = (object)this.logger;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) == 0) goto label_0581de68;
	label_0581de94: ;
			uVar1 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar8._2).bitflags1 & 1) != 0) goto label_0581de94;
	label_0581de68: ;
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			uVar1 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		pIVar8 = (pMVar6.field7_0x38).rgctx_data[2].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		pSVar7 = "[PV] WebRTCAudioProcessor: destroyed";
		if (pIVar2 == null) {
			throw new NullReferenceException();
		}
		pSVar3 = *(Object[]*)pIVar8.static_fields;
		pIVar8 = pIVar2.klass;
		pIVar2.IsLogTypeAllowed(pSVar7, pSVar3);
	label_0581df44: ;
		if (local_81 != false) {
			Monitor.Exit((object)local_80);
		}
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/WebRTCAudioProcessor.c.

	// Photon.Voice.WebRTCAudioProcessor$$.cctor: clean
	static WebRTCAudioProcessor()
	{
		Int32[] array;

		array = (Int32[])new int[4];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_1B643E546EE1E74A344BEFB0B9CA962B3ECDCF3EDC7072BBDA19525A9109FC94);
		WebRTCAudioProcessor.SupportedSamplingRates = array;
		return;
	}
}
