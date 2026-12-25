// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.LocalVoiceAudio
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/LocalVoiceAudio.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000067")]
public abstract class LocalVoiceAudio<T> : LocalVoiceFramed<T>, ILocalVoiceAudio
{
	[Token(Token = "0x40001AF")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	protected AudioUtil.VoiceDetector<T> voiceDetector;

	[Token(Token = "0x40001B0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	protected AudioUtil.VoiceDetectorCalibration<T> voiceDetectorCalibration;

	[Token(Token = "0x40001B1")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	protected AudioUtil.LevelMeter<T> levelMeter;

	[Token(Token = "0x40001B2")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	protected int channels;

	[Token(Token = "0x17000099")]
	public virtual AudioUtil.IVoiceDetector VoiceDetector
	{
		[Token(Token = "0x600023A")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700009A")]
	public virtual AudioUtil.ILevelMeter LevelMeter
	{
		[Token(Token = "0x600023B")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700009B")]
	public bool VoiceDetectorCalibrating
	{
		[Token(Token = "0x600023D")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x6000239")]
	internal static LocalVoiceAudio<T> Create(VoiceClient voiceClient, byte voiceId, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, [Optional] VoiceCreateOptions options)
	{
		return null;
	}

	[Token(Token = "0x600023C")]
	public void VoiceDetectorCalibrate(int durationMs, [Optional] Action<float> onCalibrated)
	{
	}

	[Token(Token = "0x600023E")]
	internal LocalVoiceAudio(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
	}

	[Token(Token = "0x600023F")]
	protected void initBuiltinProcessors()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/LocalVoiceAudio.c.

	// Photon.Voice.LocalVoiceAudio<short>$$Create: 13 lines keep C-only constructs
	private static LocalVoiceAudio<T> short__Create(VoiceClient voiceClient, byte voiceId, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		RuntimeTypeHandle SVar2;
		bool bVar3;
		Il2CppClass pIVar4;
		Type pSVar5;
		Type pSVar6;
		LocalVoiceAudioShort __this;
		long lVar7;
		UnsupportedSampleTypeException __this_00;

		pIVar4 = (Il2CppClass)method.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
		pSVar5 = Type.GetTypeFromHandle(SVar2);
		pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556740 + 0x20)) ;
		bVar3 = (pSVar5 == pSVar6);
		if (bVar3) {
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			}
			SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
			pSVar5 = Type.GetTypeFromHandle(SVar2);
			pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556700 + 0x20));
			bVar3 = (pSVar5 == pSVar6);
			if (!bVar3) {
				lVar7 = il2cpp_runtime_helper_02ab86b0(method.klass);
				SVar2.value =(RuntimeTypeHandle)(*(RuntimeTypeHandle*)(lVar7 + 0xc0)).value;
				pSVar5 = Type.GetTypeFromHandle(SVar2);
				pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedSampleTypeException));
				__this_00 = (UnsupportedSampleTypeException)il2cpp_codegen_object_new(pIVar4);
				__this_00 = new UnsupportedSampleTypeException(pSVar5);
				throw (object)__this_00;
			}
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar4 = pIVar4.rgctx_data[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (*(Il2CppRGCTXData*)((long)pIVar4 + 0xc0))[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		if (__this != null) {
			bVar1 = (pIVar4._2).typeHierarchyDepth;
			if (bVar1 <= ((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchyDepth) {
				if (((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
					return (LocalVoiceAudio<T>)__this;
				}
				return (LocalVoiceAudio<T>)null;
			}
		}
		return (LocalVoiceAudio<T>)null;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$get_VoiceDetector: clean
	private AudioUtil.IVoiceDetector short__get_VoiceDetector()
	{
		return (AudioUtil.IVoiceDetector)this.voiceDetector;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$get_LevelMeter: clean
	private AudioUtil.ILevelMeter short__get_LevelMeter()
	{
		return (AudioUtil.ILevelMeter)this.levelMeter;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$VoiceDetectorCalibrate: clean
	private void short__VoiceDetectorCalibrate(int durationMs, Action<float> onCalibrated)
	{
		AudioUtil.VoiceDetectorCalibration<T> __this_00;

		__this_00 = this.voiceDetectorCalibration;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Calibrate(durationMs, onCalibrated);
		return;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$get_VoiceDetectorCalibrating: clean
	private bool short__get_VoiceDetectorCalibrating()
	{
		AudioUtil.VoiceDetectorCalibration<T> __this_00;
		bool bVar1;

		__this_00 = this.voiceDetectorCalibration;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$.ctor: clean
	private void short___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
		int inSampleRate;

		if (audioSourceDesc == null) {
			throw new NullReferenceException();
		}
		inSampleRate = audioSourceDesc.get_SamplingRate();
		base(voiceClient, id, voiceInfo, inSampleRate, channelId, opt);
		this.channels = voiceInfo._Channels_k__BackingField;
		return;
	}

	// Photon.Voice.LocalVoiceAudio<short>$$initBuiltinProcessors: 10 lines keep C-only constructs
	private void short__initBuiltinProcessors()
	{
		AudioUtil.VoiceDetectorCalibration<T>* targetAddress;
		int samplingRate;
		int channels;
		AudioUtil.VoiceDetector<T> pPVar1;
		AudioUtil.LevelMeter<T> pPVar2;
		Il2CppClass pIVar3;
		AudioUtil.VoiceDetectorCalibration<T> pPVar4;
		IProcessor<T>[] processors;
		object pIVar5;

		pPVar1 = this.voiceDetector;
		pPVar2 = this.levelMeter;
		samplingRate = this.info._SamplingRate_k__BackingField;
		channels = this.channels;
		pIVar3 = method.klass.rgctx_data._4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		pPVar4 = (AudioUtil.VoiceDetectorCalibration<T>)il2cpp_codegen_object_new(pIVar3);
		pPVar4 = new AudioUtil.VoiceDetectorCalibration<short>((AudioUtil.IVoiceDetector)pPVar1, (AudioUtil.ILevelMeter)pPVar2, samplingRate, channels);
		targetAddress = &this.voiceDetectorCalibration;
		this.voiceDetectorCalibration = pPVar4;
		pIVar3 = method.klass.rgctx_data._10_Photon_Voice_IProcessor_T___;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		processors = (IProcessor<T>[])new pIVar3[3];
		if (processors == null) {
			throw new NullReferenceException();
		}
		pPVar2 = this.levelMeter;
		if (pPVar2 != null) {
			pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar2, (((processors.obj).klass)._1).element_class);
			if (pIVar5 == null) goto label_03c48504;
		}
		if ((int)processors.Length != 0) {
			processors[0] = (IProcessor<T>)pPVar2;
			pPVar4 = *targetAddress;
			if (pPVar4 != null) {
				pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar4, (((processors.obj).klass)._1).element_class);
				if (pIVar5 == null) goto label_03c48504;
			}
			if ((processors.Length & 0xfffffffe) != 0) {
				processors[1] = (IProcessor<T>)pPVar4;
				pPVar1 = this.voiceDetector;
				if (pPVar1 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar1, (((processors.obj).klass)._1).element_class) ;
					if (pIVar5 == null) {
	label_03c48504: ;
						pIVar5 = new ArrayTypeMismatchException();
						throw pIVar5;
					}
				}
				if (2 < (uint)processors.Length) {
					processors[2] = (IProcessor<T>)pPVar1;
					this.AddPostProcessor(processors);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.LocalVoiceAudio<float>$$Create: 13 lines keep C-only constructs
	private static LocalVoiceAudio<T> float__Create(VoiceClient voiceClient, byte voiceId, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		RuntimeTypeHandle SVar2;
		bool bVar3;
		Il2CppClass pIVar4;
		Type pSVar5;
		Type pSVar6;
		LocalVoiceAudioShort __this;
		long lVar7;
		UnsupportedSampleTypeException __this_00;

		pIVar4 = (Il2CppClass)method.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
		pSVar5 = Type.GetTypeFromHandle(SVar2);
		pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556740 + 0x20)) ;
		bVar3 = (pSVar5 == pSVar6);
		if (bVar3) {
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			}
			SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
			pSVar5 = Type.GetTypeFromHandle(SVar2);
			pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556700 + 0x20));
			bVar3 = (pSVar5 == pSVar6);
			if (!bVar3) {
				lVar7 = il2cpp_runtime_helper_02ab86b0(method.klass);
				SVar2.value =(RuntimeTypeHandle)(*(RuntimeTypeHandle*)(lVar7 + 0xc0)).value;
				pSVar5 = Type.GetTypeFromHandle(SVar2);
				pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedSampleTypeException));
				__this_00 = (UnsupportedSampleTypeException)il2cpp_codegen_object_new(pIVar4);
				__this_00 = new UnsupportedSampleTypeException(pSVar5);
				throw (object)__this_00;
			}
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar4 = pIVar4.rgctx_data[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (*(Il2CppRGCTXData*)((long)pIVar4 + 0xc0))[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		if (__this != null) {
			bVar1 = (pIVar4._2).typeHierarchyDepth;
			if (bVar1 <= ((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchyDepth) {
				if (((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
					return (LocalVoiceAudio<T>)__this;
				}
				return (LocalVoiceAudio<T>)null;
			}
		}
		return (LocalVoiceAudio<T>)null;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$get_VoiceDetector: clean
	private AudioUtil.IVoiceDetector float__get_VoiceDetector()
	{
		return (AudioUtil.IVoiceDetector)this.voiceDetector;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$get_LevelMeter: clean
	private AudioUtil.ILevelMeter float__get_LevelMeter()
	{
		return (AudioUtil.ILevelMeter)this.levelMeter;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$VoiceDetectorCalibrate: clean
	private void float__VoiceDetectorCalibrate(int durationMs, Action<float> onCalibrated)
	{
		AudioUtil.VoiceDetectorCalibration<T> __this_00;

		__this_00 = this.voiceDetectorCalibration;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.Calibrate(durationMs, onCalibrated);
		return;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$get_VoiceDetectorCalibrating: clean
	private bool float__get_VoiceDetectorCalibrating()
	{
		AudioUtil.VoiceDetectorCalibration<T> __this_00;
		bool bVar1;

		__this_00 = this.voiceDetectorCalibration;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		return bVar1;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$.ctor: clean
	private void float___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
		int inSampleRate;

		if (audioSourceDesc == null) {
			throw new NullReferenceException();
		}
		inSampleRate = audioSourceDesc.get_SamplingRate();
		base(voiceClient, id, voiceInfo, inSampleRate, channelId, opt);
		this.channels = voiceInfo._Channels_k__BackingField;
		return;
	}

	// Photon.Voice.LocalVoiceAudio<float>$$initBuiltinProcessors: 10 lines keep C-only constructs
	private void float__initBuiltinProcessors()
	{
		AudioUtil.VoiceDetectorCalibration<T>* targetAddress;
		int samplingRate;
		int channels;
		AudioUtil.VoiceDetector<T> pPVar1;
		AudioUtil.LevelMeter<T> pPVar2;
		Il2CppClass pIVar3;
		AudioUtil.VoiceDetectorCalibration<T> pPVar4;
		IProcessor<T>[] processors;
		object pIVar5;

		pPVar1 = this.voiceDetector;
		pPVar2 = this.levelMeter;
		samplingRate = this.info._SamplingRate_k__BackingField;
		channels = this.channels;
		pIVar3 = method.klass.rgctx_data._4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		pPVar4 = (AudioUtil.VoiceDetectorCalibration<T>)il2cpp_codegen_object_new(pIVar3);
		pPVar4 = new AudioUtil.VoiceDetectorCalibration<float>((AudioUtil.IVoiceDetector)pPVar1, (AudioUtil.ILevelMeter)pPVar2, samplingRate, channels);
		targetAddress = &this.voiceDetectorCalibration;
		this.voiceDetectorCalibration = pPVar4;
		pIVar3 = method.klass.rgctx_data._10_Photon_Voice_IProcessor_T___;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		processors = (IProcessor<T>[])new pIVar3[3];
		if (processors == null) {
			throw new NullReferenceException();
		}
		pPVar2 = this.levelMeter;
		if (pPVar2 != null) {
			pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar2, (((processors.obj).klass)._1).element_class);
			if (pIVar5 == null) goto label_03c48be4;
		}
		if ((int)processors.Length != 0) {
			processors[0] = (IProcessor<T>)pPVar2;
			pPVar4 = *targetAddress;
			if (pPVar4 != null) {
				pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar4, (((processors.obj).klass)._1).element_class);
				if (pIVar5 == null) goto label_03c48be4;
			}
			if ((processors.Length & 0xfffffffe) != 0) {
				processors[1] = (IProcessor<T>)pPVar4;
				pPVar1 = this.voiceDetector;
				if (pPVar1 != null) {
					pIVar5 = il2cpp_vm_Object_IsInst((object)pPVar1, (((processors.obj).klass)._1).element_class) ;
					if (pIVar5 == null) {
	label_03c48be4: ;
						pIVar5 = new ArrayTypeMismatchException();
						throw pIVar5;
					}
				}
				if (2 < (uint)processors.Length) {
					processors[2] = (IProcessor<T>)pPVar1;
					this.AddPostProcessor(processors);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$Create: 13 lines keep C-only constructs
	private static LocalVoiceAudio<T> Il2CppFullySharedGenericType__Create(VoiceClient voiceClient, byte voiceId, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)
	{
		byte bVar1;
		RuntimeTypeHandle SVar2;
		bool bVar3;
		Il2CppClass pIVar4;
		Type pSVar5;
		Type pSVar6;
		LocalVoiceAudioShort __this;
		long lVar7;
		UnsupportedSampleTypeException __this_00;

		pIVar4 = (Il2CppClass)method.klass;
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
		pSVar5 = Type.GetTypeFromHandle(SVar2);
		pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556740 + 0x20)) ;
		bVar3 = (pSVar5 == pSVar6);
		if (bVar3) {
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			}
			SVar2.value = (RuntimeTypeHandle)pIVar4.rgctx_data.rgctxDataDummy;
			pSVar5 = Type.GetTypeFromHandle(SVar2);
			pSVar6 = Type.GetTypeFromHandle((RuntimeTypeHandle)(g_data_07556700 + 0x20));
			bVar3 = (pSVar5 == pSVar6);
			if (!bVar3) {
				lVar7 = il2cpp_runtime_helper_02ab86b0(method.klass);
				SVar2.value =(RuntimeTypeHandle)(*(RuntimeTypeHandle*)(lVar7 + 0xc0)).value;
				pSVar5 = Type.GetTypeFromHandle(SVar2);
				pIVar4 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedSampleTypeException));
				__this_00 = (UnsupportedSampleTypeException)il2cpp_codegen_object_new(pIVar4);
				__this_00 = new UnsupportedSampleTypeException(pSVar5);
				throw (object)__this_00;
			}
			__this = new LocalVoiceAudioShort(voiceClient, voiceId, voiceInfo, audioSourceDesc, channelId, options);
			pIVar4 = (Il2CppClass)method.klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar4 = pIVar4.rgctx_data[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (*(Il2CppRGCTXData*)((long)pIVar4 + 0xc0))[1].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		if (__this != null) {
			bVar1 = (pIVar4._2).typeHierarchyDepth;
			if (bVar1 <= ((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchyDepth) {
				if (((*(LocalVoiceAudioFloat*)__this)._2).typeHierarchy[(ulong)bVar1 - 1] == pIVar4) {
					return (LocalVoiceAudio<T>)__this;
				}
				return (LocalVoiceAudio<T>)null;
			}
		}
		return (LocalVoiceAudio<T>)null;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_VoiceDetector: clean
	private AudioUtil.IVoiceDetector Il2CppFullySharedGenericType__get_VoiceDetector()
	{
		return (AudioUtil.IVoiceDetector)this.voiceDetector;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_LevelMeter: clean
	private AudioUtil.ILevelMeter Il2CppFullySharedGenericType__get_LevelMeter()
	{
		return (AudioUtil.ILevelMeter)this.levelMeter;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$VoiceDetectorCalibrate: 1 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__VoiceDetectorCalibrate(int durationMs, Action<float> onCalibrated)
	{
		if (this.voiceDetectorCalibration == null ) {
			throw new NullReferenceException();
		}
		(*method.klass.rgctx_data._5_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__Calibrate.methodPointer)();
		return;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$get_VoiceDetectorCalibrating: 1 lines keep C-only constructs
	private bool Il2CppFullySharedGenericType__get_VoiceDetectorCalibrating()
	{
		byte uVar1;

		if (this.voiceDetectorCalibration == null ) {
			throw new NullReferenceException();
		}
		uVar1 = (*method.klass.rgctx_data._6_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T__get_IsCalibrating .methodPointer)();
		return (bool)uVar1;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
	{
		MethodInfo pMVar3;
		uint uVar4;

		if (audioSourceDesc == null) {
			throw new NullReferenceException();
		}
		uVar4 = audioSourceDesc.get_SamplingRate();
		pMVar3 = method.klass.rgctx_data._7_Photon_Voice_LocalVoiceFramed_T___ctor;
		(*pMVar3.methodPointer)(this,voiceClient,id,(ulong)uVar4,(ulong)(uint)channelId,pMVar3, voiceInfo._Codec_k__BackingField,voiceInfo._Channels_k__BackingField, voiceInfo._Bitrate_k__BackingField,voiceInfo._Height_k__BackingField, voiceInfo._KeyFrameInt_k__BackingField,voiceInfo._UserData_k__BackingField._0_4_, opt.Encoder,opt._8_8_,opt.TargetPlayers,opt._24_8_);
		this.channels = voiceInfo._Channels_k__BackingField;
		return;
	}

	// Photon.Voice.LocalVoiceAudio<__Il2CppFullySharedGenericType>$$initBuiltinProcessors: 16 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__initBuiltinProcessors()
	{
		AudioUtil.VoiceDetectorCalibration<T>* targetAddress;
		uint uVar1;
		uint uVar2;
		AudioUtil.VoiceDetector<T> pPVar3;
		AudioUtil.LevelMeter<T> pPVar4;
		Il2CppClass pIVar5;
		AudioUtil.VoiceDetectorCalibration<T> pPVar6;
		object pIVar7;
		object pIVar8;

		pPVar3 = this.voiceDetector;
		pPVar4 = this.levelMeter;
		uVar1 = this.info._SamplingRate_k__BackingField;
		uVar2 = this.channels;
		pIVar5 = method.klass.rgctx_data._4_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T_;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		pPVar6 = (AudioUtil.VoiceDetectorCalibration<T>)il2cpp_codegen_object_new(pIVar5);
		(*method.klass.rgctx_data._9_Photon_Voice_AudioUtil_VoiceDetectorCalibration_T___ctor.methodPointer)(pPVar6,pPVar3,pPVar4,(ulong)uVar1,(ulong)uVar2);
		targetAddress = &this.voiceDetectorCalibration;
		this.voiceDetectorCalibration = pPVar6;
		pIVar5 = method.klass.rgctx_data._10_Photon_Voice_IProcessor_T___;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		pIVar7 = new pIVar5[3];
		if (pIVar7 == null) {
			throw new NullReferenceException();
		}
		pIVar5 = (Il2CppClass)this.levelMeter;
		if (pIVar5 != null) {
			pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar5, (pIVar7.klass._1).element_class);
			if (pIVar8 == null) goto label_03c492b2;
		}
		if (*(int)&pIVar7[1].monitor != 0) {
			pIVar7[2].klass = pIVar5;
			pPVar6 = *targetAddress;
			if (pPVar6 != null) {
				pIVar8 = il2cpp_vm_Object_IsInst((object)pPVar6, (pIVar7.klass._1).element_class);
				if (pIVar8 == null) goto label_03c492b2;
			}
			if (((ulong)pIVar7[1].monitor & 0xfffffffe) != 0) {
				pIVar7[2].monitor = pPVar6;
				pIVar5 = (Il2CppClass)this.voiceDetector;
				if (pIVar5 != null) {
					pIVar8 = il2cpp_vm_Object_IsInst((object)pIVar5, (pIVar7.klass._1).element_class);
					if (pIVar8 == null) {
	label_03c492b2: ;
						pIVar7 = new ArrayTypeMismatchException();
						throw pIVar7;
					}
				}
				if (2 < *(uint)&pIVar7[1].monitor) {
					pIVar7[3].klass = pIVar5;
					(*method.klass.rgctx_data._11_Photon_Voice_LocalVoiceFramed_T__AddPostProcessor.methodPointer)(this,pIVar7);
					return;
				}
			}
		}
		throw new IndexOutOfRangeException();
	}
}
