// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioOutDelayControl
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioOutDelayControl.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioOut.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Concurrent;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200002B")]
public class AudioOutDelayControl
{
	[Serializable]
	[Token(Token = "0x200002C")]
	public struct PlayDelayConfig
	{
		[Token(Token = "0x40000B3")]
		[FieldOffset(Offset = "0x0")]
		public static PlayDelayConfig Default;

		[Token(Token = "0x40000B4")]
		[FieldOffset(Offset = "0x0")]
		public int Low;

		[Token(Token = "0x40000B5")]
		[FieldOffset(Offset = "0x4")]
		public int High;

		[Token(Token = "0x40000B6")]
		[FieldOffset(Offset = "0x8")]
		public int Max;

		[Token(Token = "0x40000B7")]
		[FieldOffset(Offset = "0xC")]
		public int SpeedUpPerc;
	}

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x5703E50", Offset = "0x5702E50", VA = "0x5703E50")]
	public AudioOutDelayControl()
	{
		// Lifted from source/cpp/Photon/Voice/AudioOutDelayControl.c (Photon.Voice.AudioOutDelayControl$$.ctor): clean
		base();
		return;
	}
}
[Token(Token = "0x200002D")]
public abstract class AudioOutDelayControl<T> : AudioOutDelayControl, IAudioOut<T>
{
	[Token(Token = "0x40000B8")]
	[FieldOffset(Offset = "0x0")]
	protected readonly int sizeofT;

	[Token(Token = "0x40000B9")]
	private const int TEMPO_UP_SKIP_GROUP = 6;

	[Token(Token = "0x40000BA")]
	[FieldOffset(Offset = "0x0")]
	private int frameSamples;

	[Token(Token = "0x40000BB")]
	[FieldOffset(Offset = "0x0")]
	private int frameSize;

	[Token(Token = "0x40000BC")]
	[FieldOffset(Offset = "0x0")]
	private int bufferSamples;

	[Token(Token = "0x40000BD")]
	[FieldOffset(Offset = "0x0")]
	private int bufferSamplesHalf;

	[Token(Token = "0x40000BE")]
	[FieldOffset(Offset = "0x0")]
	private int frequency;

	[Token(Token = "0x40000BF")]
	[FieldOffset(Offset = "0x0")]
	private int writeSamplePos;

	[Token(Token = "0x40000C0")]
	[FieldOffset(Offset = "0x0")]
	private int clearSamplePos;

	[Token(Token = "0x40000C1")]
	[FieldOffset(Offset = "0x0")]
	private int playSamplePos;

	[Token(Token = "0x40000C2")]
	[FieldOffset(Offset = "0x0")]
	private PlayDelayConfig playDelayConfig;

	[Token(Token = "0x40000C3")]
	[FieldOffset(Offset = "0x0")]
	private int channels;

	[Token(Token = "0x40000C4")]
	[FieldOffset(Offset = "0x0")]
	private bool started;

	[Token(Token = "0x40000C5")]
	[FieldOffset(Offset = "0x0")]
	private bool flushed;

	[Token(Token = "0x40000C6")]
	[FieldOffset(Offset = "0x0")]
	private int targetDelaySamples;

	[Token(Token = "0x40000C7")]
	[FieldOffset(Offset = "0x0")]
	private int upperTargetDelaySamples;

	[Token(Token = "0x40000C8")]
	[FieldOffset(Offset = "0x0")]
	private int maxDelaySamples;

	[Token(Token = "0x40000C9")]
	private const int NO_PUSH_TIMEOUT_MS = 120;

	[Token(Token = "0x40000CA")]
	[FieldOffset(Offset = "0x0")]
	private int lastPushTime;

	[Token(Token = "0x40000CB")]
	[FieldOffset(Offset = "0x0")]
	protected readonly ILogger logger;

	[Token(Token = "0x40000CC")]
	[FieldOffset(Offset = "0x0")]
	protected readonly string logPrefix;

	[Token(Token = "0x40000CD")]
	[FieldOffset(Offset = "0x0")]
	private readonly bool debugInfo;

	[Token(Token = "0x40000CE")]
	[FieldOffset(Offset = "0x0")]
	private readonly bool processInService;

	[Token(Token = "0x40000CF")]
	[FieldOffset(Offset = "0x0")]
	private T[] zeroFrame;

	[Token(Token = "0x40000D0")]
	[FieldOffset(Offset = "0x0")]
	private T[] resampledFrame;

	[Token(Token = "0x40000D1")]
	[FieldOffset(Offset = "0x0")]
	private AudioUtil.TempoUp<T> tempoUp;

	[Token(Token = "0x40000D2")]
	[FieldOffset(Offset = "0x0")]
	private bool tempoChangeHQ;

	[Token(Token = "0x40000D3")]
	[FieldOffset(Offset = "0x0")]
	private ConcurrentQueue<T[]> frameQueue;

	[Token(Token = "0x40000D4")]
	public const int FRAME_POOL_CAPACITY = 50;

	[Token(Token = "0x40000D5")]
	[FieldOffset(Offset = "0x0")]
	private PrimitiveArrayPool<T> framePool;

	[Token(Token = "0x40000D6")]
	[FieldOffset(Offset = "0x0")]
	private bool catchingUp;

	[Token(Token = "0x17000039")]
	public abstract long OutPos
	{
		[Token(Token = "0x60000E3")]
		get;
	}

	[Token(Token = "0x1700003A")]
	public int Lag
	{
		[Token(Token = "0x60000E9")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x1700003B")]
	public bool IsFlushed
	{
		[Token(Token = "0x60000EA")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x1700003C")]
	public bool IsPlaying
	{
		[Token(Token = "0x60000EB")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x60000E4")]
	public abstract void OutCreate(int frequency, int channels, int bufferSamples);

	[Token(Token = "0x60000E5")]
	public abstract void OutStart();

	[Token(Token = "0x60000E6")]
	public abstract void OutWrite(T[] data, int offsetSamples);

	[Token(Token = "0x60000E7")]
	public bool IsZeroFrame(T[] f)
	{
		return default(bool);
	}

	[Token(Token = "0x60000E8")]
	public AudioOutDelayControl(bool processInService, PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)
	{
	}

	[Token(Token = "0x60000EC")]
	public void Start(int frequency, int channels, int frameSamples)
	{
	}

	[Token(Token = "0x60000ED")]
	private void processFrame(T[] frame, int playSamplePos)
	{
	}

	[Token(Token = "0x60000EE")]
	public void Service()
	{
	}

	[Token(Token = "0x60000EF")]
	private int writeResampled(T[] f, int resampledLenSamples)
	{
		return default(int);
	}

	[Token(Token = "0x60000F0")]
	public void Push(T[] frame)
	{
	}

	[Token(Token = "0x60000F1")]
	public void Flush()
	{
	}

	[Token(Token = "0x60000F2")]
	public virtual void Stop()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/AudioOutDelayControl.c.

	// Photon.Voice.AudioOutDelayControl<float>$$IsZeroFrame: clean
	private bool float__IsZeroFrame(Single[] f)
	{
		return this.zeroFrame == f;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$.ctor: 7 lines keep C-only constructs
	private void float___ctor(bool processInService, AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, String logPrefix, bool debugInfo)
	{
		int iVar1;
		Il2CppClass pIVar2;
		System_Collections_Concurrent_ConcurrentQueue_T____o __this_00;
		PrimitiveArrayPool<T> __this_01;

		iVar1 = Marshal.SizeOf<float>(0.0);
		this.sizeofT = iVar1;
		this.flushed = true;
		iVar1 = Environment.TickCount;
		this.lastPushTime = iVar1 + -0x78;
		pIVar2 = method.klass.rgctx_data._4_System_Collections_Concurrent_ConcurrentQueue_T___;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this_00 = (System_Collections_Concurrent_ConcurrentQueue_T____o)il2cpp_codegen_object_new(pIVar2);
		__this_00 = new ConcurrentQueue<object>();
		this.frameQueue = __this_00;
		pIVar2 = method.klass.rgctx_data._6_Photon_Voice_PrimitiveArrayPool_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this_01 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(pIVar2);
		__this_01 = new PrimitiveArrayPool<float>(0x32, "AudioOutDelayControl");
		this.framePool = __this_01;
		base();
		this.processInService = processInService;
		this.playDelayConfig.Low = playDelayConfig.Low;
		this.playDelayConfig.High = playDelayConfig.High;
		this.playDelayConfig.Max = playDelayConfig.Max;
		this.playDelayConfig.SpeedUpPerc = playDelayConfig.SpeedUpPerc;
		this.logger = logger;
		this.logPrefix = logPrefix;
		this.debugInfo = debugInfo;
		return;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$get_Lag: clean
	private int float__get_Lag()
	{
		int iVar1;
		int iVar2;

		if (this.started == false) {
			return 0;
		}
		iVar1 = this.bufferSamplesHalf;
		iVar2 = this.writeSamplePos - this.playSamplePos;
		if (iVar1 < iVar2) {
			iVar2 = iVar2 - this.bufferSamples;
		}
		else if (iVar2 < -iVar1) {
			return ((iVar2 + this.bufferSamples) * 1000) / this.frequency;
		}
		return (iVar2 * 1000) / this.frequency;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$get_IsFlushed: clean
	private bool float__get_IsFlushed()
	{
		if (this.started == false) {
			return true;
		}
		return this.flushed != false;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$get_IsPlaying: clean
	private bool float__get_IsPlaying()
	{
		int iVar1;

		if ((this.started == false) || (this.flushed != false)) {
			return false;
		}
		iVar1 = Environment.TickCount;
		return iVar1 - this.lastPushTime < 0x78;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$Start: 33 lines keep C-only constructs
	private void float__Start(int frequency, int channels, int frameSamples)
	{
		int iVar1;
		ObjectPool<TType, TInfo> __this_00;
		String pSVar2;
		int iVar4;
		int iVar5;
		Il2CppClass pIVar6;
		Single[] pSVar7;
		AudioUtil.TempoUp<T> __this_01;
		object pIVar8;
		object pIVar9;
		object pIVar10;
		String* ppSVar12;
		int iVar14;
		uint uVar15;
		int iVar16;
		int iStack_5c;
		int iStack_58;
		int iStack_54;
		int iStack_50;
		int iStack_4c;
		int iStack_48;
		int iStack_44;
		String pSStack_40;
		object pIStack_38;

		this.frequency = frequency;
		this.channels = channels;
		iVar4 = frequency / 0x14;
		iVar14 = this.playDelayConfig.Low;
		iVar1 = this.playDelayConfig.High;
		iVar5 = (iVar14 * frequency) / 1000;
		if (iVar5 <= iVar4) {
			iVar5 = iVar4;
		}
		this.targetDelaySamples = iVar5;
		iVar16 = ((iVar1 - iVar14) * frequency) / 1000 + iVar5;
		iVar14 = iVar4 + iVar5;
		if (iVar4 + iVar5 < iVar16) {
			iVar14 = iVar16;
		}
		this.upperTargetDelaySamples = iVar14;
		iVar14 = ((this.playDelayConfig.Max - iVar1) * frequency) / 1000 + iVar14;
		this.maxDelaySamples = iVar14;
		iVar14 = iVar14 * 4;
		if (iVar14 <= frameSamples) {
			iVar14 = frameSamples;
		}
		this.bufferSamples = iVar14;
		this.bufferSamplesHalf = iVar14 / 2;
		this.frameSamples = frameSamples;
		uVar15 = frameSamples * channels;
		this.frameSize = uVar15;
		this.writeSamplePos = iVar5;
		__this_00 = (ObjectPool<TType, TInfo>)this.framePool;
		if (__this_00 != null) {
			if (*(uint)&__this_00.field_0x4 != uVar15) {
				__this_00.Init(uVar15);
				uVar15 = this.frameSize;
			}
			pIVar6 = method.klass.rgctx_data._12_T__;
			if (((pIVar6._2).bitflags1 & 1) == 0) {
				pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			}
			pSVar7 = (Single[])new pIVar6[uVar15];
			this.zeroFrame = pSVar7;
			uVar15 = this.frameSize;
			pIVar6 = method.klass.rgctx_data._12_T__;
			if (((pIVar6._2).bitflags1 & 1) == 0) {
				pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			}
			pSVar7 = (Single[])new pIVar6[uVar15];
			this.resampledFrame = pSVar7;
			this.tempoChangeHQ = false;
			pIVar6 = method.klass.rgctx_data._13_Photon_Voice_AudioUtil_TempoUp_T_;
			if (((pIVar6._2).bitflags1 & 1) == 0) {
				pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			}
			__this_01 = (AudioUtil.TempoUp<T>)il2cpp_codegen_object_new(pIVar6);
			__this_01 = new AudioUtil.TempoUp<float>();
			this.tempoUp = __this_01;
			this.unknown((ulong)(uint)frequency, (ulong)(uint)channels, (ulong)(uint)this.bufferSamples);
			this.unknown();
			this.started = true;
			pIVar10 = (object)this.logger;
			pIVar8 = new object[10];
			if (pIVar8 != null) {
				pIVar6 = (Il2CppClass)this.logPrefix;
				if ((pIVar6 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pIVar6, (pIVar8.klass._1).element_class), pIVar9 == null)) {
	label_0444b88a: ;
					pIVar10 = new ArrayTypeMismatchException();
					throw pIVar10;
				}
				if (*(int)&pIVar8[1].monitor != 0) {
					pIVar8[2].klass = pIVar6;
					if (this.sizeofT == 2) {
						ppSVar12 = &"short";
					}
					else {
						ppSVar12 = &"float";
					}
					pSStack_40 = "{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}";
					pSVar2 = *ppSVar12;
					if ((pSVar2 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar2, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0444b88a;
					pIStack_38 = pIVar10;
					if (((ulong)pIVar8[1].monitor & 0xfffffffe) != 0) {
						pIVar8[2].monitor = pSVar2;
						iStack_44 = this.bufferSamples;
						pIVar6 = (Il2CppClass)(object)iStack_44;
						if ((pIVar6 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar6, (pIVar8.klass._1).element_class), pIVar10 == null)) goto label_0444b88a;
						if (2 < *(uint)&pIVar8[1].monitor) {
							pIVar8[3].klass = pIVar6;
							iStack_48 = channels;
							pIVar10 = (object)iStack_48;
							if ((pIVar10 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst(pIVar10, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0444b88a;
							if (((ulong)pIVar8[1].monitor & 0xfffffffc) != 0) {
								pIVar8[3].monitor = pIVar10;
								iStack_4c = frequency;
								pIVar6 = (Il2CppClass)(object)iStack_4c;
								if ((pIVar6 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar6, (pIVar8.klass._1).element_class), pIVar10 == null)) goto label_0444b88a;
								if (4 < *(uint)&pIVar8[1].monitor) {
									pIVar8[4].klass = pIVar6;
									iStack_50 = this.targetDelaySamples;
									pIVar10 = (object)iStack_50;
									if ((pIVar10 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst(pIVar10, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0444b88a;
									if (5 < *(uint)&pIVar8[1].monitor) {
										pIVar8[4].monitor = pIVar10;
										iStack_54 = this.upperTargetDelaySamples;
										pIVar6 = (Il2CppClass)(object)iStack_54;
										if ((pIVar6 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar6, (pIVar8.klass._1).element_class), pIVar10 == null)) goto label_0444b88a;
										if (6 < *(uint)&pIVar8[1].monitor) {
											pIVar8[5].klass = pIVar6;
											iStack_58 = this.maxDelaySamples;
											pIVar10 = (object)iStack_58;
											if ((pIVar10 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst(pIVar10, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0444b88a;
											if (((ulong)pIVar8[1].monitor & 0xfffffff8) != 0) {
												pIVar8[5].monitor = pIVar10;
												iStack_5c = this.playDelayConfig.SpeedUpPerc;
												pIVar6 = (Il2CppClass)(object)iStack_5c;
												if ((pIVar6 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pIVar6, (pIVar8.klass._1).element_class), pIVar10 == null)) goto label_0444b88a;
												pIVar10 = pIStack_38;
												if (8 < *(uint)&pIVar8[1].monitor) {
													pIVar8[6].klass = pIVar6;
													pSVar2 = "HQ";
													if (this.tempoChangeHQ == false) {
														pSVar2 = "LQ";
													}
													if ((pSVar2 != null) &&(pIVar9 = il2cpp_vm_Object_IsInst((object)pSVar2, (pIVar8.klass._1).element_class), pIVar9 == null)) goto label_0444b88a;
													if (9 < *(uint)&pIVar8[1].monitor) {
														pIVar8[6].monitor = pSVar2;
														if (pIVar10 != null) {
															pIVar6 = pIVar10.klass;
															pIVar10.IsLogTypeAllowed(pSStack_40, pIVar8);
															return;
														}
														goto label_0444b899;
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
	label_0444b899: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioOutDelayControl<float>$$processFrame: 55 lines keep C-only constructs
	private void float__processFrame(Single[] frame, int playSamplePos)
	{
		sbyte cVar1;
		String pSVar2;
		AudioUtil.TempoUp<T> pPVar5;
		Single[] pSVar6;
		int iVar7;
		int iVar8;
		Object[] pSVar9;
		object pIVar10;
		object pIVar11;
		object pIVar13;
		uint in_register_00000014;
		int piVar15;
		int count;
		int iVar17;
		int iVar18;
		int iVar19;
		int local_60;
		int local_5c;
		uint local_58;
		int local_54;
		int local_50;
		sbyte local_49;
		ulong local_48;
		MethodInfo_434B8A0 local_40;
		Single[] local_38;

		local_48 = CONCAT44(in_register_00000014, playSamplePos);
		iVar19 = this.bufferSamplesHalf;
		iVar18 = this.writeSamplePos - (int)local_48;
		if (iVar19 < iVar18) {
			iVar18 = iVar18 - this.bufferSamples;
		}
		else if (iVar18 < -iVar19) {
			iVar18 = iVar18 + this.bufferSamples;
		}
		if (this.flushed == false) {
			iVar19 = this.maxDelaySamples;
			if (iVar19 < iVar18) {
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					local_40 = method;
					local_38 = frame;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444cf32;
					pSVar2 = this.logPrefix;
					if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
					if ((int)pSVar9.Length == 0) goto label_0444cf1e;
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
					pSVar9[1] = pIVar10;
					local_54 = iVar18;
					pIVar10 = (object)local_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
					pSVar9[2] = pIVar10;
					local_58 = (undefined4)local_48;
					pIVar10 = (object)local_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
					pSVar9[3] = pIVar10;
					local_5c = this.writeSamplePos;
					pIVar10 = (object)local_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
					pSVar9[4] = pIVar10;
					local_60 = this.targetDelaySamples + (int)local_48;
					pIVar10 = (object)local_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
					pSVar9[5] = pIVar10;
					pSVar2 = "{0} overrun {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444cf32;
					piVar15 = &this.maxDelaySamples;
					pIVar13.Log(pSVar2, pSVar9);
					frame = local_38;
					method = local_40;
	label_0444bee8: ;
					iVar19 = *piVar15;
				}
				iVar18 = iVar19;
				this.writeSamplePos = ((int)local_48 + iVar18) % this.bufferSamples;
			}
			else if (iVar18 < 0) {
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					local_40 = method;
					local_38 = frame;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444cf32;
					pSVar2 = this.logPrefix;
					if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
					if ((int)pSVar9.Length == 0) goto label_0444cf1e;
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
					pSVar9[1] = pIVar10;
					local_54 = iVar18;
					pIVar10 = (object)local_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
					pSVar9[2] = pIVar10;
					local_58 = (undefined4)local_48;
					pIVar10 = (object)local_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
					pSVar9[3] = pIVar10;
					local_5c = this.writeSamplePos;
					pIVar10 = (object)local_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
					pSVar9[4] = pIVar10;
					local_60 = this.targetDelaySamples + (int)local_48;
					pIVar10 = (object)local_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
					pSVar9[5] = pIVar10;
					pSVar2 = "{0} underrun {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444cf32;
					pIVar13.Log(pSVar2, pSVar9);
					frame = local_38;
					method = local_40;
				}
				piVar15 = &this.targetDelaySamples;
				goto label_0444bee8;
			}
		}
		if (frame == null) {
			this.flushed = true;
			if (this.debugInfo != false) {
				pIVar13 = (object)this.logger;
				pSVar9 = (Object[])new object[6];
				if (pSVar9 == null) goto label_0444cf32;
				pSVar2 = this.logPrefix;
				if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
				if ((int)pSVar9.Length == 0) goto label_0444cf1e;
				pSVar9[0] = (object)pSVar2;
				local_50 = this.upperTargetDelaySamples;
				pIVar10 = (object)local_50;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
				if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
				pSVar9[1] = pIVar10;
				local_54 = iVar18;
				pIVar10 = (object)local_54;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
				if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
				pSVar9[2] = pIVar10;
				local_58 = (undefined4)local_48;
				pIVar10 = (object)local_58;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
				if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
				pSVar9[3] = pIVar10;
				local_5c = this.writeSamplePos;
				pIVar10 = (object)local_5c;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
				if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
				pSVar9[4] = pIVar10;
				local_60 = this.targetDelaySamples + (int)local_48;
				pIVar10 = (object)local_60;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
				if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
				pSVar9[5] = pIVar10;
				pSVar2 = "{0} stream flush pause {1} {2} {3} {4} {5}";
				if (pIVar13 == null) goto label_0444cf32;
				pIVar13.Log(pSVar2, pSVar9);
			}
			if ((this.catchingUp != false) &&(this.catchingUp = false, this.debugInfo != false)) {
				pIVar13 = (object)this.logger;
				pSVar9 = (Object[])new object[6];
				if (pSVar9 == null) goto label_0444cf32;
				pSVar2 = this.logPrefix;
				if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) {
	label_0444cf23: ;
					pIVar13 = new ArrayTypeMismatchException();
					throw pIVar13;
				}
				if ((int)pSVar9.Length != 0) {
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) != 0) {
						pSVar9[1] = pIVar10;
						local_54 = iVar18;
						pIVar10 = (object)local_54;
						if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
						if (2 < (uint)pSVar9.Length) {
							pSVar9[2] = pIVar10;
							local_58 = (undefined4)local_48;
							pIVar10 = (object)local_58;
							if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
							if ((pSVar9.Length & 0xfffffffc) != 0) {
								pSVar9[3] = pIVar10;
								local_5c = this.writeSamplePos;
								pIVar10 = (object)local_5c;
								if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
								if (4 < (uint)pSVar9.Length) {
									pSVar9[4] = pIVar10;
									local_60 = (int)local_48 + this.targetDelaySamples;
									pIVar10 = (object)local_60;
									if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
									if (5 < (uint)pSVar9.Length) {
										pSVar9[5] = pIVar10;
										pSVar2 = "{0} stream sync reset {1} {2} {3} {4} {5}";
										if (pIVar13 != null) {
											pIVar13.Log(pSVar2, pSVar9);
											return;
										}
										goto label_0444cf32;
									}
								}
							}
						}
					}
				}
	label_0444cf1e: ;
				throw new IndexOutOfRangeException();
			}
		}
		else {
			if (this.flushed != false) {
				iVar18 = this.targetDelaySamples;
				this.writeSamplePos = ((int)local_48 + iVar18) % this.bufferSamples;
				this.flushed = false;
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					local_40 = method;
					local_38 = frame;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444cf32;
					pSVar2 = this.logPrefix;
					if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
					if ((int)pSVar9.Length == 0) goto label_0444cf1e;
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
					pSVar9[1] = pIVar10;
					local_54 = iVar18;
					pIVar10 = (object)local_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
					pSVar9[2] = pIVar10;
					local_58 = (undefined4)local_48;
					pIVar10 = (object)local_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
					pSVar9[3] = pIVar10;
					local_5c = this.writeSamplePos;
					pIVar10 = (object)local_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
					pSVar9[4] = pIVar10;
					local_60 = this.targetDelaySamples + (int)local_48;
					pIVar10 = (object)local_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
					pSVar9[5] = pIVar10;
					pSVar2 = "{0} stream unpause {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444cf32;
					pIVar13.Log(pSVar2, pSVar9);
					frame = local_38;
					method = local_40;
				}
			}
			if ((this.upperTargetDelaySamples < iVar18) && (this.catchingUp == false)) {
				if (this.tempoChangeHQ == false) {
					pPVar5 = this.tempoUp;
					if (pPVar5 == null) goto label_0444cf32;
					pPVar5.Begin(this.channels, this.playDelayConfig.SpeedUpPerc, 6);
				}
				this.catchingUp = true;
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					local_40 = method;
					local_38 = frame;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444cf32;
					pSVar2 = this.logPrefix;
					if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
					if ((int)pSVar9.Length == 0) goto label_0444cf1e;
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
					pSVar9[1] = pIVar10;
					local_54 = iVar18;
					pIVar10 = (object)local_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
					pSVar9[2] = pIVar10;
					local_58 = (undefined4)local_48;
					pIVar10 = (object)local_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
					pSVar9[3] = pIVar10;
					local_5c = this.writeSamplePos;
					pIVar10 = (object)local_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
					pSVar9[4] = pIVar10;
					local_60 = this.targetDelaySamples + (int)local_48;
					pIVar10 = (object)local_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
					pSVar9[5] = pIVar10;
					pSVar2 = "{0} stream sync started {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444cf32;
					pIVar13.Log(pSVar2, pSVar9);
					frame = local_38;
					method = local_40;
				}
			}
			if ((iVar18 <= this.targetDelaySamples) && (this.catchingUp != false)) {
				local_49 = this.tempoChangeHQ;
				if ((bool)local_49 == false) {
					pPVar5 = this.tempoUp;
					if (pPVar5 == null) goto label_0444cf32;
					iVar8 = pPVar5.End(frame);
					iVar19 = this.channels;
					iVar17 = (int)frame.Length / iVar19 - iVar8;
					iVar19 = iVar19 * this.sizeofT;
					Buffer.BlockCopy((Array)frame, iVar8 * iVar19, (Array)this.resampledFrame, 0, iVar19 * iVar17);
					pSVar6 = this.resampledFrame;
					if (pSVar6 == null) goto label_0444cf32;
					iVar19 = this.sizeofT;
					iVar7 = this.channels * iVar17;
					count = ((int)pSVar6.Length - iVar7) * iVar19;
					if (0 < count) {
						Buffer.BlockCopy((Array)this.zeroFrame, 0, (Array)pSVar6, iVar19 * iVar7, count);
					}
					this.unknown(pSVar6, (ulong)(uint)this.writeSamplePos);
					this.writeSamplePos =(iVar17 + this.writeSamplePos) % this.bufferSamples;
					this.catchingUp = false;
					cVar1 = this.debugInfo;
				}
				else {
					this.catchingUp = false;
					cVar1 = this.debugInfo;
				}
				if (cVar1 != false) {
					pIVar13 = (object)this.logger;
					local_40 = method;
					local_38 = frame;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444cf32;
					pSVar2 = this.logPrefix;
					if ((pSVar2 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar2, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444cf23;
					if ((int)pSVar9.Length == 0) goto label_0444cf1e;
					pSVar9[0] = (object)pSVar2;
					local_50 = this.upperTargetDelaySamples;
					pIVar10 = (object)local_50;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444cf1e;
					pSVar9[1] = pIVar10;
					local_54 = iVar18;
					pIVar10 = (object)local_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 3) goto label_0444cf1e;
					pSVar9[2] = pIVar10;
					local_58 = (undefined4)local_48;
					pIVar10 = (object)local_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444cf1e;
					pSVar9[3] = pIVar10;
					local_5c = this.writeSamplePos;
					pIVar10 = (object)local_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 5) goto label_0444cf1e;
					pSVar9[4] = pIVar10;
					local_60 = (int)local_48 + this.targetDelaySamples;
					pIVar10 = (object)local_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444cf23;
					if ((uint)pSVar9.Length < 6) goto label_0444cf1e;
					pSVar9[5] = pIVar10;
					pSVar2 = "{0} stream sync finished {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444cf32;
					pIVar13.Log(pSVar2, pSVar9);
					method = local_40;
					frame = local_38;
				}
				if (local_49 == false) {
					return;
				}
			}
			if (this.catchingUp == false) {
				this.unknown(frame, (ulong)(uint)this.writeSamplePos);
				iVar19 = (int)frame.Length / this.channels + this.writeSamplePos;
			}
			else {
				if (this.tempoChangeHQ != false) {
					return;
				}
				pPVar5 = this.tempoUp;
				if (pPVar5 == null) {
	label_0444cf32: ;
					throw new NullReferenceException();
				}
				iVar8 = pPVar5.Process(frame, this.resampledFrame);
				pSVar6 = this.resampledFrame;
				if (pSVar6 == null) goto label_0444cf32;
				iVar19 = this.sizeofT;
				iVar18 = this.channels * iVar8;
				iVar17 = ((int)pSVar6.Length - iVar18) * iVar19;
				if (0 < iVar17) {
					Buffer.BlockCopy((Array)this.zeroFrame, 0, (Array)pSVar6, iVar19 * iVar18, iVar17);
				}
				this.unknown(pSVar6, (ulong)(uint)this.writeSamplePos);
				iVar19 = iVar8 + this.writeSamplePos;
			}
			this.writeSamplePos = iVar19 % this.bufferSamples;
		}
		return;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$Service: 2 lines keep C-only constructs
	private void float__Service()
	{
		sbyte cVar1;
		uint uVar2;
		PrimitiveArrayPool<T> pPVar3;
		bool bVar4;
		int iVar5;
		ulong uVar6;
		int iVar7;
		System_Collections_Concurrent_ConcurrentQueue_T____o __this_00;
		Single[] pSStack_20;

		pSStack_20 = null;
		if (this.started != false) {
			uVar6 = this.unknown();
			uVar2 = this.bufferSamples;
			if ((uVar6 | (long)(int)uVar2) >> 0x20 == 0) {
				iVar7 = (int)((uVar6 & 0xffffffff) % (ulong)uVar2);
				this.playSamplePos = iVar7;
				cVar1 = this.processInService;
			}
			else {
				iVar7 = (int)((long)uVar6 % (long)(int)uVar2);
				this.playSamplePos = iVar7;
				cVar1 = this.processInService;
			}
			if (cVar1 != false) {
				__this_00 = this.frameQueue;
				if (__this_00 != null) {
					do {
						bVar4 = __this_00.TryDequeue((object*)&pSStack_20);
						if ((!bVar4) ||(this.processFrame(pSStack_20, this.playSamplePos), pSStack_20 == null)) {
							iVar7 = this.playSamplePos;
							iVar5 = this.clearSamplePos;
							if (iVar5 <= iVar7) goto label_0444cf9d;
							goto label_0444cf97;
						}
						pPVar3 = this.framePool;
						if (pPVar3 == null) break;
						pPVar3.Release(pSStack_20, (ulong)(uint)pSStack_20.Length);
						__this_00 = this.frameQueue;
					} while (__this_00 != null);
				}
				throw new NullReferenceException();
			}
			iVar5 = this.clearSamplePos;
			if (iVar7 < iVar5) {
	label_0444cf97: ;
				iVar5 = iVar5 - this.bufferSamples;
				this.clearSamplePos = iVar5;
			}
	label_0444cf9d: ;
			if (this.frameSamples + iVar5 < iVar7) {
				do {
					uVar2 = this.bufferSamples;
					iVar5 = iVar5 % (int)uVar2;
					this.unknown(this.zeroFrame, (ulong)(iVar5 + (iVar5 >> 0x1f & uVar2)));
					iVar7 = this.frameSamples;
					iVar5 = this.clearSamplePos + iVar7;
					this.clearSamplePos = iVar5;
				} while (iVar7 + iVar5 < this.playSamplePos);
			}
		}
		return;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$writeResampled: clean
	private int float__writeResampled(Single[] f, int resampledLenSamples)
	{
		int iVar1;
		int iVar2;
		int count;

		if (f == null) {
			throw new NullReferenceException();
		}
		iVar1 = this.sizeofT;
		iVar2 = this.channels * resampledLenSamples;
		count = ((int)f.Length - iVar2) * iVar1;
		if (0 < count) {
			Buffer.BlockCopy((Array)this.zeroFrame, 0, (Array)f, iVar1 * iVar2, count);
		}
		this.unknown(f, (ulong)(uint)this.writeSamplePos) ;
		this.writeSamplePos =(this.writeSamplePos + resampledLenSamples) % this.bufferSamples;
		return resampledLenSamples;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$Push: 10 lines keep C-only constructs
	private void float__Push(Single[] frame)
	{
		ObjectPool<TType, TInfo> __this_00;
		System_Collections_Concurrent_ConcurrentQueue_T____o __this_01;
		String tag;
		int iVar2;
		object pIVar3;
		object message;
		object pIVar4;
		object pIVar5;
		Il2CppClass pIVar6;
		int local_30;
		uint local_2c;

		if (this.started == false) {
			return;
		}
		if (frame != null) {
			if (frame.Length == 0) {
				return;
			}
			if (this.frameSize == (int)frame.Length) {
				if (this.processInService == false) {
					this.processFrame(frame, this.playSamplePos);
	label_0444d3ad: ;
					iVar2 = Environment.TickCount;
					this.lastPushTime = iVar2;
					return;
				}
				__this_00 = (ObjectPool<TType, TInfo>)this.framePool;
				if (__this_00 != null) {
					pIVar3 = __this_00.AcquireOrCreate();
					Buffer.BlockCopy((Array)frame, 0, (Array)pIVar3, 0, this.sizeofT * (int)frame.Length);
					__this_01 = this.frameQueue;
					if (__this_01 != null) {
						__this_01.Enqueue(pIVar3);
						goto label_0444d3ad;
					}
				}
			}
			else {
				pIVar3 = (object)this.logger;
				message = new object[3];
				if (message != null) {
					pIVar6 = (Il2CppClass)this.logPrefix;
					if ((pIVar6 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pIVar6, (message.klass._1).element_class), pIVar4 == null)) {
	label_0444d3f4: ;
						pIVar3 = new ArrayTypeMismatchException();
						throw pIVar3;
					}
					if (*(int)&message[1].monitor != 0) {
						message[2].klass = pIVar6;
						local_2c = (undefined4)frame.Length;
						pIVar4 = (object)local_2c;
						if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (message.klass._1).element_class), pIVar5 == null)) goto label_0444d3f4;
						if (((ulong)message[1].monitor & 0xfffffffe) != 0) {
							message[2].monitor = pIVar4;
							local_30 = this.frameSize;
							pIVar6 = (Il2CppClass)(object)local_30;
							if ((pIVar6 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pIVar6, (message.klass._1).element_class), pIVar4 == null)) goto label_0444d3f4;
							if (2 < *(uint)&message[1].monitor) {
								message[3].klass = pIVar6;
								tag = "{0} audio frames are not of size: {1} != {2}";
								if (pIVar3 != null) {
									pIVar6 = pIVar3.klass;
									pIVar3.get_logHandler(tag, message);
									return;
								}
								goto label_0444d3ea;
							}
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_0444d3ea: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioOutDelayControl<float>$$Flush: 1 lines keep C-only constructs
	private void float__Flush()
	{
		System_Collections_Concurrent_ConcurrentQueue_T____o __this_00;

		if (this.processInService == false) {
			this.processFrame(null, this.playSamplePos);
			return;
		}
		__this_00 = this.frameQueue;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Enqueue(null);
		return;
	}

	// Photon.Voice.AudioOutDelayControl<float>$$Stop: clean
	private void float__Stop()
	{
		this.started = false;
		return;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$IsZeroFrame: clean
	private bool Il2CppFullySharedGenericType__IsZeroFrame(__Il2CppFullySharedGenericType[] f)
	{
		return (__Il2CppFullySharedGenericType[])this.zeroFrame == f;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$.ctor: 28 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(bool processInService, AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, String logPrefix, bool debugInfo)
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		long lVar4;
		int iVar5;
		Il2CppClass pIVar6;
		System_Collections_Concurrent_ConcurrentQueue_T____o pSVar7;
		PrimitiveArrayPool<T> pPVar8;
		ulong __n;
		AudioOutDelayControl<T> pPVar9;
		byte puVar10;
		undefined7 in_register_00000031;
		String __s;
		ulong uStack_60;
		String local_58;
		ulong local_40;
		int local_38;
		uint local_34;

		local_58 = playDelayConfig._8_8_;
		local_40 = playDelayConfig._0_8_;
		local_34 = (undefined4)CONCAT71(in_register_00000031, processInService);
		local_58.monitor = logPrefix;
		if (g_data_075407bb == false) {
			uStack_60 = 0x444d4bf;
			uStack_60 = 0x444d4cb;
			g_data_075407bb = true;
		}
		pPVar9 = method.klass;
		__n = (ulong)(pPVar9.rgctx_data._2_T._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = (String)((long)&local_58 + lVar4);
		*(ulong)((long)&uStack_60 + lVar4) = 0x444d502;
		memset(__s, 0, __n);
		puVar10 = (byte)((long)&local_58 + lVar4);
		if ((typeof(Marshal)._2).cctor_finished_or_no_cctor == 0) {
			*(ulong)((long)&uStack_60 + lVar4) = 0x444d51a;
			puVar10 = (byte)((long)&local_58 + lVar4);
			pPVar9 = method.klass;
		}
		pMVar1 = pPVar9.rgctx_data._3_System_Runtime_InteropServices_Marshal_SizeOf_T_;
		pIVar2 = pMVar1.methodPointer;
		if (-1 < (int)(pPVar9.rgctx_data._2_T._1).byval_arg.bits) {
			__s = (__s._1).image;
		}
		pIVar3 = pMVar1.invoker_method;
		local_58.klass = __s;
		*(ulong)(puVar10 + -8) = 0x444d54b;
		(*pIVar3)(pIVar2,pMVar1,null,&local_58.klass,&local_38);
		this.sizeofT = local_38;
		this.flushed = true;
		*(ulong)(puVar10 + -8) = 0x444d560;
		iVar5 = Environment.TickCount;
		this.lastPushTime = iVar5 + -0x78;
		pIVar6 = method.klass.rgctx_data._4_System_Collections_Concurrent_ConcurrentQueue_T___;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar10 + -8) = 0x444d585;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		*(ulong)(puVar10 + -8) = 0x444d592;
		pSVar7 = (System_Collections_Concurrent_ConcurrentQueue_T____o)il2cpp_codegen_object_new(pIVar6);
		pIVar2 = method.klass.rgctx_data._5_System_Collections_Concurrent_ConcurrentQueue_T_____ctor. methodPointer;
		*(ulong)(puVar10 + -8) = 0x444d5a9;
		(*pIVar2)(pSVar7);
		this.frameQueue = pSVar7;
		*(ulong)(puVar10 + -8) = 0x444d5c1;
		pIVar6 = method.klass.rgctx_data._6_Photon_Voice_PrimitiveArrayPool_T_;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			*(ulong)(puVar10 + -8) = 0x444d5de;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		*(ulong)(puVar10 + -8) = 0x444d5e6;
		pPVar8 = (PrimitiveArrayPool<T>)il2cpp_codegen_object_new(pIVar6);
		pIVar2 = method.klass.rgctx_data._7_Photon_Voice_PrimitiveArrayPool_T___ctor.methodPointer;
		*(ulong)(puVar10 + -8) = 0x444d60c;
		(*pIVar2)(pPVar8,0x32,"AudioOutDelayControl");
		this.framePool = pPVar8;
		*(ulong)(puVar10 + -8) = 0x444d624;
		*(ulong)(puVar10 + -8) = 0x444d62e;
		base();
		this.processInService = SUB41(local_34, 0);
		this.playDelayConfig.Low = (undefined4)local_40;
		this.playDelayConfig.High = local_40._4_4_;
		*(String)&this.playDelayConfig.Max = local_58;
		this.logger = logger;
		*(ulong)(puVar10 + -8) = 0x444d65a;
		this.logPrefix = local_58.monitor;
		*(ulong)(puVar10 + -8) = 0x444d66d;
		this.debugInfo = debugInfo;
		return;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_Lag: clean
	private int Il2CppFullySharedGenericType__get_Lag()
	{
		int iVar1;
		int iVar2;

		if (this.started == false) {
			return 0;
		}
		iVar1 = this.bufferSamplesHalf;
		iVar2 = this.writeSamplePos - this.playSamplePos;
		if (iVar1 < iVar2) {
			iVar2 = iVar2 - this.bufferSamples;
		}
		else if (iVar2 < -iVar1) {
			return ((iVar2 + this.bufferSamples) * 1000) / this.frequency;
		}
		return (iVar2 * 1000) / this.frequency;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_IsFlushed: clean
	private bool Il2CppFullySharedGenericType__get_IsFlushed()
	{
		if (this.started == false) {
			return true;
		}
		return this.flushed != false;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$get_IsPlaying: 1 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType__get_IsPlaying()
	{
		sbyte cVar1;
		int iVar2;

		cVar1 = (*method.klass.rgctx_data._8_Photon_Voice_AudioOutDelayControl_T__get_IsFlushed.methodPointer)() ;
		if (cVar1 == false) {
			iVar2 = Environment.TickCount;
			return iVar2 - this.lastPushTime < 0x78;
		}
		return false;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Start: 27 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Start(int frequency, int channels, int frameSamples)
	{
		int iVar1;
		uint uVar2;
		PrimitiveArrayPool<T> pPVar3;
		MethodInfo pMVar4;
		String pSVar5;
		int iVar7;
		int iVar8;
		int iVar9;
		Il2CppClass pIVar10;
		Object[] pSVar11;
		AudioUtil.TempoUp<T> pPVar12;
		object pIVar13;
		object pIVar14;
		String* ppSVar16;
		int iVar18;
		uint length;
		int iVar19;
		uint uStack_64;
		uint puStack_60;
		int iStack_58;
		int iStack_54;
		int iStack_50;
		int iStack_4c;
		int iStack_48;
		int iStack_44;
		String pSStack_40;
		object pIStack_38;

		this.frequency = frequency;
		this.channels = channels;
		iVar7 = frequency / 0x14;
		iVar18 = this.playDelayConfig.Low;
		iVar1 = this.playDelayConfig.High;
		iVar9 = (iVar18 * frequency) / 1000;
		if (iVar9 <= iVar7) {
			iVar9 = iVar7;
		}
		this.targetDelaySamples = iVar9;
		iVar19 = ((iVar1 - iVar18) * frequency) / 1000 + iVar9;
		iVar18 = iVar7 + iVar9;
		if (iVar7 + iVar9 < iVar19) {
			iVar18 = iVar19;
		}
		this.upperTargetDelaySamples = iVar18;
		iVar18 = ((this.playDelayConfig.Max - iVar1) * frequency) / 1000 + iVar18;
		this.maxDelaySamples = iVar18;
		iVar18 = iVar18 * 4;
		if (iVar18 <= frameSamples) {
			iVar18 = frameSamples;
		}
		this.bufferSamples = iVar18;
		this.bufferSamplesHalf = iVar18 / 2;
		this.frameSamples = frameSamples;
		this.frameSize = frameSamples * channels;
		this.writeSamplePos = iVar9;
		pPVar3 = this.framePool;
		if (pPVar3 != null) {
			pMVar4 = method.klass.rgctx_data._10_Photon_Voice_ObjectPool_T____int__get_Info;
			(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pPVar3,null,&puStack_60);
			uVar2 = this.frameSize;
			length = (uint32_t)puStack_60;
			if ((uint32_t)puStack_60 != uVar2) {
				pPVar3 = this.framePool;
				if (pPVar3 == null) goto label_0444de29;
				pMVar4 = method.klass.rgctx_data._11_Photon_Voice_ObjectPool_T____int__Init;
				puStack_60 = &uStack_64;
				uStack_64 = uVar2;
				(*pMVar4.invoker_method)(pMVar4.methodPointer,pMVar4,pPVar3,&puStack_60,puStack_60);
				length = this.frameSize;
			}
			pIVar10 = method.klass.rgctx_data._12_T__;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pSVar11 = (Object[])new pIVar10[length];
			this.zeroFrame = pSVar11;
			uVar2 = this.frameSize;
			pIVar10 = method.klass.rgctx_data._12_T__;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pSVar11 = (Object[])new pIVar10[uVar2];
			this.resampledFrame = pSVar11;
			this.tempoChangeHQ = false;
			pIVar10 = method.klass.rgctx_data._13_Photon_Voice_AudioUtil_TempoUp_T_;
			if (((pIVar10._2).bitflags1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			}
			pPVar12 = (AudioUtil.TempoUp<T>)il2cpp_codegen_object_new(pIVar10);
			(*method.klass.rgctx_data._14_Photon_Voice_AudioUtil_TempoUp_T___ctor.methodPointer)(pPVar12);
			this.tempoUp = pPVar12;
			this.unknown((ulong)(uint)frequency, (ulong)(uint)channels, (ulong)(uint)this.bufferSamples);
			this.unknown();
			this.started = true;
			pIVar14 = (object)this.logger;
			pSVar11 = (Object[])new object[10];
			if (pSVar11 != null) {
				pSVar5 = this.logPrefix;
				if ((pSVar5 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pSVar5, (((pSVar11.obj).klass)._1).element_class) , pIVar13 == null)) {
	label_0444de1a: ;
					pIVar14 = new ArrayTypeMismatchException();
					throw pIVar14;
				}
				if ((int)pSVar11.Length != 0) {
					pSVar11[0] = (object)pSVar5;
					if (this.sizeofT == 2) {
						ppSVar16 = &"short";
					}
					else {
						ppSVar16 = &"float";
					}
					pSStack_40 = "{0} Start: {1} bs={2} ch={3} f={4} tds={5} utds={6} mds={7} speed={8} tempo={9}";
					pSVar5 = *ppSVar16;
					iStack_58 = frequency;
					if ((pSVar5 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst((object)pSVar5, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
					pIStack_38 = pIVar14;
					if ((pSVar11.Length & 0xfffffffe) != 0) {
						pSVar11[1] = (object)pSVar5;
						puStack_60 = (uint)CONCAT44(puStack_60._4_4_, this.bufferSamples);
						pIVar14 = (object)puStack_60;
						if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
						if (2 < (uint)pSVar11.Length) {
							pSVar11[2] = pIVar14;
							uStack_64 = channels;
							pIVar14 = (object)uStack_64;
							if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
							iVar8 = iStack_58;
							if ((pSVar11.Length & 0xfffffffc) != 0) {
								pSVar11[3] = pIVar14;
								iStack_44 = iVar8;
								pIVar14 = (object)iStack_44;
								if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
								if (4 < (uint)pSVar11.Length) {
									pSVar11[4] = pIVar14;
									iStack_48 = this.targetDelaySamples;
									pIVar14 = (object)iStack_48;
									if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
									if (5 < (uint)pSVar11.Length) {
										pSVar11[5] = pIVar14;
										iStack_4c = this.upperTargetDelaySamples;
										pIVar14 = (object)iStack_4c;
										if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
										if (6 < (uint)pSVar11.Length) {
											pSVar11[6] = pIVar14;
											iStack_50 = this.maxDelaySamples;
											pIVar14 = (object)iStack_50;
											if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
											if ((pSVar11.Length & 0xfffffff8) != 0) {
												pSVar11[7] = pIVar14;
												iStack_54 = this.playDelayConfig.SpeedUpPerc;
												pIVar14 = (object)iStack_54;
												if ((pIVar14 != null) &&(pIVar13 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar11.obj).klass)._1).element_class), pIVar13 == null)) goto label_0444de1a;
												pIVar13 = pIStack_38;
												if (8 < (uint)pSVar11.Length) {
													pSVar11[8] = pIVar14;
													pSVar5 = "HQ";
													if (this.tempoChangeHQ == false) {
														pSVar5 = "LQ";
													}
													if ((pSVar5 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSVar5, (((pSVar11.obj).klass)._1).element_class), pIVar14 == null)) goto label_0444de1a;
													if (9 < (uint)pSVar11.Length) {
														pSVar11[9] = (object)pSVar5;
														if (pIVar13 != null) {
															pIVar10 = pIVar13.klass;
															pIVar13.IsLogTypeAllowed(pSStack_40, pSVar11);
															return;
														}
														goto label_0444de29;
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
	label_0444de29: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$processFrame: 60 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__processFrame(__Il2CppFullySharedGenericType[] frame, int playSamplePos)
	{
		sbyte cVar1;
		sbyte cVar2;
		String pSVar3;
		AudioUtil.TempoUp<T> pPVar6;
		int iVar7;
		uint uVar8;
		Object[] pSVar9;
		object pIVar10;
		object pIVar11;
		object pIVar13;
		uint in_register_00000014;
		int piVar15;
		int iVar17;
		int iVar18;
		int iStack_64;
		int iStack_60;
		uint uStack_5c;
		int iStack_58;
		int iStack_54;
		ulong uStack_50;
		sbyte cStack_41;
		__Il2CppFullySharedGenericType[] pUStack_40;
		MethodInfo_434DE30 pMStack_38;

		uStack_50 = CONCAT44(in_register_00000014, playSamplePos);
		iVar17 = this.bufferSamplesHalf;
		iVar18 = this.writeSamplePos - (int)uStack_50;
		if (iVar17 < iVar18) {
			iVar18 = iVar18 - this.bufferSamples;
		}
		else if (iVar18 < -iVar17) {
			iVar18 = iVar18 + this.bufferSamples;
		}
		if (this.flushed == false) {
			iVar17 = this.maxDelaySamples;
			if (iVar17 < iVar18) {
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					pMStack_38 = method;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444f422;
					pSVar3 = this.logPrefix;
					if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
					pUStack_40 = frame;
					if ((int)pSVar9.Length == 0) goto label_0444f40e;
					pSVar9[0] = (object)pSVar3;
					pUStack_40 = frame;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
					pSVar9[1] = pIVar10;
					iStack_58 = iVar18;
					pIVar10 = (object)iStack_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 3) goto label_0444f40e;
					pSVar9[2] = pIVar10;
					uStack_5c = (undefined4)uStack_50;
					pIVar10 = (object)uStack_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
					pSVar9[3] = pIVar10;
					iStack_60 = this.writeSamplePos;
					pIVar10 = (object)iStack_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 5) goto label_0444f40e;
					pSVar9[4] = pIVar10;
					iStack_64 = this.targetDelaySamples + (int)uStack_50;
					pIVar10 = (object)iStack_64;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 6) goto label_0444f40e;
					pSVar9[5] = pIVar10;
					pSVar3 = "{0} overrun {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444f422;
					piVar15 = &this.maxDelaySamples;
					pIVar13.Log(pSVar3, pSVar9);
					method = pMStack_38;
					frame = pUStack_40;
	label_0444e478: ;
					iVar17 = *piVar15;
				}
				iVar18 = iVar17;
				this.writeSamplePos = ((int)uStack_50 + iVar18) % this.bufferSamples;
			}
			else if (iVar18 < 0) {
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					pMStack_38 = method;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444f422;
					pSVar3 = this.logPrefix;
					if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
					pUStack_40 = frame;
					if ((int)pSVar9.Length == 0) goto label_0444f40e;
					pSVar9[0] = (object)pSVar3;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
					pSVar9[1] = pIVar10;
					iStack_58 = iVar18;
					pIVar10 = (object)iStack_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 3) goto label_0444f40e;
					pSVar9[2] = pIVar10;
					uStack_5c = (undefined4)uStack_50;
					pIVar10 = (object)uStack_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
					pSVar9[3] = pIVar10;
					iStack_60 = this.writeSamplePos;
					pIVar10 = (object)iStack_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 5) goto label_0444f40e;
					pSVar9[4] = pIVar10;
					iStack_64 = this.targetDelaySamples + (int)uStack_50;
					pIVar10 = (object)iStack_64;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 6) goto label_0444f40e;
					pSVar9[5] = pIVar10;
					pSVar3 = "{0} underrun {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444f422;
					pIVar13.Log(pSVar3, pSVar9);
					method = pMStack_38;
					frame = pUStack_40;
				}
				piVar15 = &this.targetDelaySamples;
				goto label_0444e478;
			}
		}
		if (frame == null) {
			this.flushed = true;
			if (this.debugInfo != false) {
				pIVar13 = (object)this.logger;
				pSVar9 = (Object[])new object[6];
				if (pSVar9 == null) goto label_0444f422;
				pSVar3 = this.logPrefix;
				if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
				if ((int)pSVar9.Length == 0) goto label_0444f40e;
				pSVar9[0] = (object)pSVar3;
				iStack_54 = this.upperTargetDelaySamples;
				pIVar10 = (object)iStack_54;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
				if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
				pSVar9[1] = pIVar10;
				iStack_58 = iVar18;
				pIVar10 = (object)iStack_58;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
				if ((uint)pSVar9.Length < 3) goto label_0444f40e;
				pSVar9[2] = pIVar10;
				uStack_5c = (undefined4)uStack_50;
				pIVar10 = (object)uStack_5c;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
				if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
				pSVar9[3] = pIVar10;
				iStack_60 = this.writeSamplePos;
				pIVar10 = (object)iStack_60;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
				if ((uint)pSVar9.Length < 5) goto label_0444f40e;
				pSVar9[4] = pIVar10;
				iStack_64 = this.targetDelaySamples + (int)uStack_50;
				pIVar10 = (object)iStack_64;
				if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
				if ((uint)pSVar9.Length < 6) goto label_0444f40e;
				pSVar9[5] = pIVar10;
				pSVar3 = "{0} stream flush pause {1} {2} {3} {4} {5}";
				if (pIVar13 == null) goto label_0444f422;
				pIVar13.Log(pSVar3, pSVar9);
			}
			if ((this.catchingUp != false) &&(this.catchingUp = false, this.debugInfo != false)) {
				pIVar13 = (object)this.logger;
				pSVar9 = (Object[])new object[6];
				if (pSVar9 == null) {
	label_0444f422: ;
					throw new NullReferenceException();
				}
				pSVar3 = this.logPrefix;
				if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) {
	label_0444f413: ;
					pIVar13 = new ArrayTypeMismatchException();
					throw pIVar13;
				}
				if ((int)pSVar9.Length != 0) {
					pSVar9[0] = (object)pSVar3;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) != 0) {
						pSVar9[1] = pIVar10;
						iStack_58 = iVar18;
						pIVar10 = (object)iStack_58;
						if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
						if (2 < (uint)pSVar9.Length) {
							pSVar9[2] = pIVar10;
							uStack_5c = (undefined4)uStack_50;
							pIVar10 = (object)uStack_5c;
							if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
							if ((pSVar9.Length & 0xfffffffc) != 0) {
								pSVar9[3] = pIVar10;
								iStack_60 = this.writeSamplePos;
								pIVar10 = (object)iStack_60;
								if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
								if (4 < (uint)pSVar9.Length) {
									pSVar9[4] = pIVar10;
									iStack_64 = (int)uStack_50 + this.targetDelaySamples;
									pIVar10 = (object)iStack_64;
									if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
									if (5 < (uint)pSVar9.Length) {
										pSVar9[5] = pIVar10;
										pSVar3 = "{0} stream sync reset {1} {2} {3} {4} {5}";
										if (pIVar13 != null) {
											pIVar13.Log(pSVar3, pSVar9);
											return;
										}
										goto label_0444f422;
									}
								}
							}
						}
					}
				}
	label_0444f40e: ;
				throw new IndexOutOfRangeException();
			}
		}
		else {
			if (this.flushed != false) {
				iVar18 = this.targetDelaySamples;
				this.writeSamplePos = ((int)uStack_50 + iVar18) % this.bufferSamples;
				this.flushed = false;
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					pMStack_38 = method;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444f422;
					pSVar3 = this.logPrefix;
					if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
					pUStack_40 = frame;
					if ((int)pSVar9.Length == 0) goto label_0444f40e;
					pSVar9[0] = (object)pSVar3;
					pUStack_40 = frame;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
					pSVar9[1] = pIVar10;
					iStack_58 = iVar18;
					pIVar10 = (object)iStack_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 3) goto label_0444f40e;
					pSVar9[2] = pIVar10;
					uStack_5c = (undefined4)uStack_50;
					pIVar10 = (object)uStack_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
					pSVar9[3] = pIVar10;
					iStack_60 = this.writeSamplePos;
					pIVar10 = (object)iStack_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 5) goto label_0444f40e;
					pSVar9[4] = pIVar10;
					iStack_64 = this.targetDelaySamples + (int)uStack_50;
					pIVar10 = (object)iStack_64;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 6) goto label_0444f40e;
					pSVar9[5] = pIVar10;
					pSVar3 = "{0} stream unpause {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444f422;
					pIVar13.Log(pSVar3, pSVar9);
					method = pMStack_38;
					frame = pUStack_40;
				}
			}
			if ((this.upperTargetDelaySamples < iVar18) && (this.catchingUp == false)) {
				if (this.tempoChangeHQ == false) {
					pPVar6 = this.tempoUp;
					if (pPVar6 == null) goto label_0444f422;
					(*method.klass.rgctx_data._17_Photon_Voice_AudioUtil_TempoUp_T__Begin.methodPointer)(pPVar6,(ulong)(uint)this.channels,(ulong)(uint)this.playDelayConfig.SpeedUpPerc);
				}
				this.catchingUp = true;
				if (this.debugInfo != false) {
					pIVar13 = (object)this.logger;
					pMStack_38 = method;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444f422;
					pSVar3 = this.logPrefix;
					if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
					pUStack_40 = frame;
					if ((int)pSVar9.Length == 0) goto label_0444f40e;
					pSVar9[0] = (object)pSVar3;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
					pSVar9[1] = pIVar10;
					iStack_58 = iVar18;
					pIVar10 = (object)iStack_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 3) goto label_0444f40e;
					pSVar9[2] = pIVar10;
					uStack_5c = (undefined4)uStack_50;
					pIVar10 = (object)uStack_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
					pSVar9[3] = pIVar10;
					iStack_60 = this.writeSamplePos;
					pIVar10 = (object)iStack_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 5) goto label_0444f40e;
					pSVar9[4] = pIVar10;
					iStack_64 = this.targetDelaySamples + (int)uStack_50;
					pIVar10 = (object)iStack_64;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 6) goto label_0444f40e;
					pSVar9[5] = pIVar10;
					pSVar3 = "{0} stream sync started {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444f422;
					pIVar13.Log(pSVar3, pSVar9);
					method = pMStack_38;
					frame = pUStack_40;
				}
			}
			if ((iVar18 <= this.targetDelaySamples) && (this.catchingUp != false)) {
				cVar1 = this.tempoChangeHQ;
				if ((bool)cVar1 == false) {
					pPVar6 = this.tempoUp;
					if (pPVar6 == null) goto label_0444f422;
					iVar7 = (*method.klass.rgctx_data._18_Photon_Voice_AudioUtil_TempoUp_T__End.methodPointer)(pPVar6,frame);
					iVar17 = this.channels;
					uVar8 = (int)frame.Length / iVar17 - iVar7;
					iVar17 = iVar17 * this.sizeofT;
					Buffer.BlockCopy((Array)frame, iVar7 * iVar17, (Array)this.resampledFrame, 0, iVar17 * uVar8);
					(*method.klass.rgctx_data._19_Photon_Voice_AudioOutDelayControl_T__writeResampled.methodPointer)(this,this.resampledFrame,(ulong)uVar8);
					this.catchingUp = false;
					cVar2 = this.debugInfo;
				}
				else {
					this.catchingUp = false;
					cVar2 = this.debugInfo;
				}
				if (cVar2 != false) {
					pIVar13 = (object)this.logger;
					cStack_41 = cVar1;
					pMStack_38 = method;
					pSVar9 = (Object[])new object[6];
					if (pSVar9 == null) goto label_0444f422;
					pSVar3 = this.logPrefix;
					if ((pSVar3 != null) &&(pIVar10 = il2cpp_vm_Object_IsInst((object)pSVar3, (((pSVar9.obj).klass)._1).element_class), pIVar10 == null)) goto label_0444f413;
					pUStack_40 = frame;
					if ((int)pSVar9.Length == 0) goto label_0444f40e;
					pSVar9[0] = (object)pSVar3;
					iStack_54 = this.upperTargetDelaySamples;
					pIVar10 = (object)iStack_54;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffe) == 0) goto label_0444f40e;
					pSVar9[1] = pIVar10;
					iStack_58 = iVar18;
					pIVar10 = (object)iStack_58;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 3) goto label_0444f40e;
					pSVar9[2] = pIVar10;
					uStack_5c = (undefined4)uStack_50;
					pIVar10 = (object)uStack_5c;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((pSVar9.Length & 0xfffffffc) == 0) goto label_0444f40e;
					pSVar9[3] = pIVar10;
					iStack_60 = this.writeSamplePos;
					pIVar10 = (object)iStack_60;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					if ((uint)pSVar9.Length < 5) goto label_0444f40e;
					pSVar9[4] = pIVar10;
					iStack_64 = (int)uStack_50 + this.targetDelaySamples;
					pIVar10 = (object)iStack_64;
					if ((pIVar10 != null) &&(pIVar11 = il2cpp_vm_Object_IsInst(pIVar10, (((pSVar9.obj).klass)._1).element_class), pIVar11 == null)) goto label_0444f413;
					frame = pUStack_40;
					if ((uint)pSVar9.Length < 6) goto label_0444f40e;
					pSVar9[5] = pIVar10;
					pSVar3 = "{0} stream sync finished {1} {2} {3} {4} {5}";
					if (pIVar13 == null) goto label_0444f422;
					pIVar13.Log(pSVar3, pSVar9);
					method = pMStack_38;
					cVar1 = cStack_41;
				}
				if (cVar1 == false) {
					return;
				}
			}
			if (this.catchingUp == false) {
				this.unknown(frame, (ulong)(uint)this.writeSamplePos);
				this.writeSamplePos =((int)frame.Length / this.channels + this.writeSamplePos) %this.bufferSamples;
			}
			else if (this.tempoChangeHQ == false) {
				pPVar6 = this.tempoUp;
				if (pPVar6 == null) goto label_0444f422;
				uVar8 = (*method.klass.rgctx_data._20_Photon_Voice_AudioUtil_TempoUp_T__Process.methodPointer)(pPVar6,frame,this.resampledFrame);
				(*method.klass.rgctx_data._19_Photon_Voice_AudioOutDelayControl_T__writeResampled.methodPointer)(this,this.resampledFrame,(ulong)uVar8);
			}
		}
		return;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Service: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Service()
	{
		uint uVar1;
		PrimitiveArrayPool<T> pPVar2;
		MethodInfo pMVar3;
		sbyte cVar4;
		int iVar5;
		ulong uVar6;
		int iVar7;
		System_Collections_Concurrent_ConcurrentQueue_T____o pSVar8;
		byte uStack_59;
		IntPtr pvStack_58;
		uint uStack_4c;
		IntPtr pvStack_48;
		uint puStack_40;

		pvStack_58 = null;
		if (this.started != false) {
			uVar6 = this.unknown();
			uVar1 = this.bufferSamples;
			if ((uVar6 | (long)(int)uVar1) >> 0x20 == 0) {
				iVar7 = (int)((uVar6 & 0xffffffff) % (ulong)uVar1);
				this.playSamplePos = iVar7;
				cVar4 = this.processInService;
			}
			else {
				iVar7 = (int)((long)uVar6 % (long)(int)uVar1);
				this.playSamplePos = iVar7;
				cVar4 = this.processInService;
			}
			if (cVar4 != false) {
				pSVar8 = this.frameQueue;
				if (pSVar8 != null) {
					do {
						cVar4 = (*method.klass.rgctx_data. _23_System_Collections_Concurrent_ConcurrentQueue_T____TryDequeue.methodPointer)(pSVar8,&pvStack_58);
						if ((cVar4 == false) ||((*method.klass.rgctx_data._25_Photon_Voice_AudioOutDelayControl_T__processFrame. methodPointer)(this,pvStack_58,(ulong)(uint)this.playSamplePos), pvStack_58 == null)) {
							iVar7 = this.playSamplePos;
							iVar5 = this.clearSamplePos;
							if (iVar5 <= iVar7) goto label_0444f492;
							goto label_0444f48c;
						}
						pPVar2 = this.framePool;
						if (pPVar2 == null) break;
						uStack_4c = *(uint)((long)pvStack_58 + 0x18);
						pvStack_48 = pvStack_58;
						pMVar3 = (pPVar2.klass.vtable)._8_Release.method;
						puStack_40 = &uStack_4c;
						(*pMVar3.invoker_method)(pMVar3.virtualMethodPointer,pMVar3,pPVar2,&pvStack_48,&uStack_59);
						pSVar8 = this.frameQueue;
					} while (pSVar8 != null);
				}
				throw new NullReferenceException();
			}
			iVar5 = this.clearSamplePos;
			if (iVar7 < iVar5) {
	label_0444f48c: ;
				iVar5 = iVar5 - this.bufferSamples;
				this.clearSamplePos = iVar5;
			}
	label_0444f492: ;
			if (this.frameSamples + iVar5 < iVar7) {
				do {
					uVar1 = this.bufferSamples;
					iVar5 = iVar5 % (int)uVar1;
					this.unknown(this.zeroFrame, (ulong)(iVar5 + (iVar5 >> 0x1f & uVar1)));
					iVar7 = this.frameSamples;
					iVar5 = this.clearSamplePos + iVar7;
					this.clearSamplePos = iVar5;
				} while (iVar7 + iVar5 < this.playSamplePos);
			}
		}
		return;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$writeResampled: clean
	private int Il2CppFullySharedGenericType__writeResampled(__Il2CppFullySharedGenericType[] f, int resampledLenSamples)
	{
		int iVar1;
		int iVar2;
		int count;

		if (f == null) {
			throw new NullReferenceException();
		}
		iVar1 = this.sizeofT;
		iVar2 = this.channels * resampledLenSamples;
		count = ((int)f.Length - iVar2) * iVar1;
		if (0 < count) {
			Buffer.BlockCopy((Array)this.zeroFrame, 0, (Array)f, iVar1 * iVar2, count);
		}
		this.unknown(f, (ulong)(uint)this.writeSamplePos) ;
		this.writeSamplePos =(this.writeSamplePos + resampledLenSamples) % this.bufferSamples;
		return resampledLenSamples;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Push: 15 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Push(__Il2CppFullySharedGenericType[] frame)
	{
		PrimitiveArrayPool<T> pPVar1;
		MethodInfo pMVar2;
		System_Collections_Concurrent_ConcurrentQueue_T____o pSVar3;
		String tag;
		Array pSVar5;
		int iVar6;
		object message;
		object pIVar7;
		object pIVar8;
		Il2CppClass pIVar9;
		object pIVar11;
		Array local_38;
		int local_2c;

		if (this.started == false) {
			return;
		}
		if (frame != null) {
			if (frame.Length == 0) {
				return;
			}
			if (this.frameSize == (int)frame.Length) {
				if (this.processInService == false) {
					(*method.klass.rgctx_data._25_Photon_Voice_AudioOutDelayControl_T__processFrame.methodPointer)(this,frame,(ulong)(uint)this.playSamplePos);
	label_0444f8ca: ;
					iVar6 = Environment.TickCount;
					this.lastPushTime = iVar6;
					return;
				}
				pPVar1 = this.framePool;
				if (pPVar1 != null) {
					pMVar2 = method.klass.rgctx_data._27_Photon_Voice_ObjectPool_T____int__AcquireOrCreate;
					(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pPVar1,null,&local_38);
					pSVar5 = local_38;
					Buffer.BlockCopy((Array)frame, 0, local_38, 0, this.sizeofT * (int)frame.Length);
					pSVar3 = this.frameQueue;
					if (pSVar3 != null) {
						pMVar2 = method.klass.rgctx_data._28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue;
						(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pSVar3,&local_38,pSVar5);
						goto label_0444f8ca;
					}
				}
			}
			else {
				pIVar11 = (object)this.logger;
				message = new object[3];
				if (message != null) {
					pIVar9 = (Il2CppClass)this.logPrefix;
					if ((pIVar9 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)pIVar9, (message.klass._1).element_class), pIVar7 == null)) {
	label_0444f911: ;
						pIVar11 = new ArrayTypeMismatchException();
						throw pIVar11;
					}
					if (*(int)&message[1].monitor != 0) {
						message[2].klass = pIVar9;
						local_38 = (Array)CONCAT44(local_38._4_4_, (int)frame.Length);
						pIVar7 = (object)local_38;
						if ((pIVar7 != null) &&(pIVar8 = il2cpp_vm_Object_IsInst(pIVar7, (message.klass._1).element_class), pIVar8 == null)) goto label_0444f911;
						if (((ulong)message[1].monitor & 0xfffffffe) != 0) {
							message[2].monitor = pIVar7;
							local_2c = this.frameSize;
							pIVar9 = (Il2CppClass)(object)local_2c;
							if ((pIVar9 != null) &&(pIVar7 = il2cpp_vm_Object_IsInst((object)pIVar9, (message.klass._1).element_class), pIVar7 == null)) goto label_0444f911;
							if (2 < *(uint)&message[1].monitor) {
								message[3].klass = pIVar9;
								tag = "{0} audio frames are not of size: {1} != {2}";
								if (pIVar11 != null) {
									pIVar9 = pIVar11.klass;
									pIVar11.get_logHandler(tag, message);
									return;
								}
								goto label_0444f907;
							}
						}
					}
					throw new IndexOutOfRangeException();
				}
			}
		}
	label_0444f907: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Flush: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Flush()
	{
		System_Collections_Concurrent_ConcurrentQueue_T____o pSVar1;
		MethodInfo pMVar2;
		ulong in_RAX;
		IntPtr pvStack_8;

		if (this.processInService == false) {
			pMVar2 = method.klass.rgctx_data._25_Photon_Voice_AudioOutDelayControl_T__processFrame;
			(*pMVar2.methodPointer)(this,0,(ulong)(uint)this.playSamplePos,pMVar2,in_RAX);
			return;
		}
		pSVar1 = this.frameQueue;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = method.klass.rgctx_data._28_System_Collections_Concurrent_ConcurrentQueue_T____Enqueue;
		pvStack_8 = null;
		(*pMVar2.invoker_method)(pMVar2.methodPointer,pMVar2,pSVar1,&pvStack_8,null);
		return;
	}

	// Photon.Voice.AudioOutDelayControl<__Il2CppFullySharedGenericType>$$Stop: clean
	private void Il2CppFullySharedGenericType__Stop()
	{
		this.started = false;
		return;
	}

	// Photon.Voice.AudioOutDelayControl.PlayDelayConfig$$.cctor: clean
	private static void PlayDelayConfig__cctor()
	{

		(AudioOutDelayControl.PlayDelayConfig.Default).Low = 200;
		(AudioOutDelayControl.PlayDelayConfig.Default).High = 200;
		(AudioOutDelayControl.PlayDelayConfig.Default).Max = 1000;
		(AudioOutDelayControl.PlayDelayConfig.Default).SpeedUpPerc = 5;
		return;
	}
}
