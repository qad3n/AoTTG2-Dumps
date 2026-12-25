// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioSyncBuffer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioSyncBuffer.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioSyncBuffer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200002E")]
public class AudioSyncBuffer<T> : AudioOutDelayControl<T>
{
	[Token(Token = "0x40000D7")]
	[FieldOffset(Offset = "0x0")]
	private T[] buffer;

	[Token(Token = "0x40000D8")]
	[FieldOffset(Offset = "0x0")]
	private int readPosSamples;

	[Token(Token = "0x40000D9")]
	[FieldOffset(Offset = "0x0")]
	private int sampleRate;

	[Token(Token = "0x40000DA")]
	[FieldOffset(Offset = "0x0")]
	private int channels;

	[Token(Token = "0x40000DB")]
	[FieldOffset(Offset = "0x0")]
	private int bufferSamples;

	[Token(Token = "0x40000DC")]
	[FieldOffset(Offset = "0x0")]
	private bool started;

	[Token(Token = "0x1700003D")]
	public override long OutPos
	{
		[Token(Token = "0x60000F4")]
		get
		{
			return default(long);
		}
	}

	[Token(Token = "0x60000F3")]
	public AudioSyncBuffer(PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)
	{
	}

	[Token(Token = "0x60000F5")]
	public override void OutCreate(int frequency, int channels, int bufferSamples)
	{
	}

	[Token(Token = "0x60000F6")]
	public override void OutStart()
	{
	}

	[Token(Token = "0x60000F7")]
	public override void OutWrite(T[] data, int offsetSamples)
	{
	}

	[Token(Token = "0x60000F8")]
	public override void Stop()
	{
	}

	[Token(Token = "0x60000F9")]
	public void Read(T[] outBuf, int outChannels, int outSampleRate)
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/AudioSyncBuffer.c.

	// Photon.Voice.AudioSyncBuffer<float>$$.ctor: clean
	private void float___ctor(AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, String logPrefix, bool debugInfo)
	{
		bool bVar1;
		String str1;
		String pSVar2;

		bVar1 = (logPrefix == "");
		pSVar2 = "[PV] [Unity] AudioSyncBuffer";
		if (bVar1) {
			str1 = "";
		}
		else {
			str1 = String.Concat(" ", logPrefix);
		}
		pSVar2 = String.Concat(pSVar2, str1);
		base(false, playDelayConfig, logger, pSVar2, debugInfo);
		return;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$get_OutPos: clean
	private long float__get_OutPos()
	{
		return (long)this.readPosSamples;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$OutCreate: 5 lines keep C-only constructs
	private void float__OutCreate(int frequency, int channels, int bufferSamples)
	{
		Il2CppClass klass;
		Single[] pSVar1;

		this.sampleRate = frequency;
		this.channels = channels;
		this.bufferSamples = bufferSamples;
		klass = method.klass.rgctx_data._3_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Single[])new klass[bufferSamples * channels];
		this.buffer = pSVar1;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$OutStart: clean
	private void float__OutStart()
	{
		this.started = true;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$OutWrite: clean
	private void float__OutWrite(Single[] data, int offsetSamples)
	{
		int destinationIndex;
		Single[] destinationArray;
		int length;
		int length_00;

		destinationArray = this.buffer;
		if ((destinationArray == null) || (data == null)) {
			throw new NullReferenceException();
		}
		destinationIndex = offsetSamples * this.channels;
		length = (int)destinationArray.Length - destinationIndex;
		length_00 = (int)data.Length;
		if (length < length_00) {
			Array.Copy((Array)data, 0, (Array)destinationArray, destinationIndex, length);
			destinationArray = this.buffer;
			length_00 = (int)data.Length - length;
			destinationIndex = 0;
		}
		else {
			length = 0;
		}
		Array.Copy((Array)data, length, (Array)destinationArray, destinationIndex, length_00);
		return;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$Stop: clean
	private void float__Stop()
	{
		this.started = false;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<float>$$Read: clean
	private void float__Read(Single[] outBuf, int outChannels, int outSampleRate)
	{
		int iVar1;
		int srcCount;
		int iVar2;
		int srcChannels;
		int srcCount_00;
		int srcOffset;
		Single[] src;
		int dstCount;

		if (this.started == false) {
			return;
		}
		if (outBuf != null) {
			iVar2 = this.sampleRate;
			dstCount = (int)outBuf.Length;
			iVar1 = ((dstCount / outChannels) * iVar2) / outSampleRate;
			src = this.buffer;
			if (src != null) {
				srcChannels = this.channels;
				srcOffset = this.readPosSamples * srcChannels;
				srcCount_00 = (int)src.Length - srcOffset;
				if ((iVar2 == outSampleRate) && (srcChannels == outChannels)) {
					if (srcCount_00 < dstCount) {
						Array.Copy((Array)src, srcOffset, (Array)outBuf, 0, srcCount_00) ;
						src = this.buffer;
						dstCount = (int)outBuf.Length - srcCount_00;
						srcOffset = 0;
					}
					else {
						srcCount_00 = 0;
					}
					Array.Copy((Array)src, srcOffset, (Array)outBuf, srcCount_00, dstCount);
				}
				else {
					srcCount = iVar1 * srcChannels;
					if (srcCount - srcCount_00 == 0 || srcCount < srcCount_00) {
						iVar2 = 0;
					}
					else {
						iVar2 = (((outSampleRate * srcCount_00) / iVar2) * outChannels) / srcChannels;
						AudioUtil.Resample<float>(src, srcOffset, srcCount_00, srcChannels, outBuf, 0, iVar2, outChannels);
						src = this.buffer;
						srcChannels = this.channels;
						dstCount = (int)outBuf.Length - iVar2;
						srcOffset = 0;
						srcCount = srcCount - srcCount_00;
					}
					AudioUtil.Resample<float>(src, srcOffset, srcCount, srcChannels, outBuf, iVar2, dstCount, outChannels);
				}
				this.readPosSamples =(this.readPosSamples + iVar1) % this.bufferSamples;
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, String logPrefix, bool debugInfo)
	{
		MethodInfo pMVar1;
		bool bVar2;
		String str1;
		String pSVar3;

		bVar2 = (logPrefix == "");
		pSVar3 = "[PV] [Unity] AudioSyncBuffer";
		if (bVar2) {
			str1 = "";
		}
		else {
			str1 = String.Concat(" ", logPrefix);
		}
		pSVar3 = String.Concat(pSVar3, str1);
		pMVar1 = method.klass.rgctx_data._0_Photon_Voice_AudioOutDelayControl_T___ctor;
		(*pMVar1.methodPointer)(this,0,playDelayConfig._0_8_,playDelayConfig._8_8_,logger,pSVar3,(ulong)debugInfo ,pMVar1);
		return;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$get_OutPos: clean
	private long Il2CppFullySharedGenericType__get_OutPos()
	{
		return (long)this.readPosSamples;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutCreate: 5 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__OutCreate(int frequency, int channels, int bufferSamples)
	{
		Il2CppClass klass;
		Object[] pSVar1;

		this.sampleRate = frequency;
		this.channels = channels;
		this.bufferSamples = bufferSamples;
		klass = method.klass.rgctx_data._3_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar1 = (Object[])new klass[bufferSamples * channels];
		this.buffer = pSVar1;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutStart: clean
	private void Il2CppFullySharedGenericType__OutStart()
	{
		this.started = true;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$OutWrite: clean
	private void Il2CppFullySharedGenericType__OutWrite(__Il2CppFullySharedGenericType[] data, int offsetSamples)
	{
		int destinationIndex;
		Object[] destinationArray;
		int length;
		int length_00;

		destinationArray = this.buffer;
		if ((destinationArray == null) ||(data == null)) {
			throw new NullReferenceException();
		}
		destinationIndex = offsetSamples * this.channels;
		length = (int)destinationArray.Length - destinationIndex;
		length_00 = (int)data.Length;
		if (length < length_00) {
			Array.Copy((Array)data, 0, (Array)destinationArray, destinationIndex, length);
			destinationArray = this.buffer;
			length_00 = (int)data.Length - length;
			destinationIndex = 0;
		}
		else {
			length = 0;
		}
		Array.Copy((Array)data, length, (Array)destinationArray, destinationIndex, length_00);
		return;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$Stop: clean
	private void Il2CppFullySharedGenericType__Stop()
	{
		this.started = false;
		return;
	}

	// Photon.Voice.AudioSyncBuffer<__Il2CppFullySharedGenericType>$$Read: 6 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Read(__Il2CppFullySharedGenericType[] outBuf, int outChannels, int outSampleRate)
	{
		int iVar1;
		uint uVar2;
		MethodInfo pMVar3;
		ulong uVar4;
		int iVar5;
		uint uVar6;
		ulong uVar7;
		uint length;
		uint sourceIndex;
		Object[] sourceArray;
		uint length_00;
		ulong uVar8;

		if (this.started == false) {
			return;
		}
		if (outBuf != null) {
			uVar8 = (ulong)(uint)outChannels;
			iVar1 = this.sampleRate;
			length_00 = (uint)outBuf.Length;
			iVar5 = (((int)length_00 / outChannels) * iVar1) / outSampleRate;
			sourceArray = this.buffer;
			if (sourceArray != null) {
				uVar2 = this.channels;
				sourceIndex = this.readPosSamples * uVar2;
				length = (int)sourceArray.Length - sourceIndex;
				if ((iVar1 == outSampleRate) && (uVar2 == outChannels)) {
					if ((int)length < (int)length_00) {
						Array.Copy((Array)sourceArray, sourceIndex, (Array)outBuf, 0, length);
						sourceArray = this.buffer;
						length_00 = (int)outBuf.Length - length;
						sourceIndex = 0;
					}
					else {
						length = 0;
					}
					Array.Copy((Array)sourceArray, sourceIndex, (Array)outBuf, length, length_00);
				}
				else {
					uVar6 = iVar5 * uVar2;
					if (uVar6 - length == 0 || (int)uVar6 < (int)length) {
						pMVar3 = method.klass.rgctx_data._5_Photon_Voice_AudioUtil_Resample_T_;
						(*pMVar3.methodPointer)(sourceArray,(ulong)sourceIndex,(ulong)uVar6,(ulong)uVar2,outBuf,0,(ulong)length_00,uVar8, pMVar3);
					}
					else {
						uVar4 = (long)(((int)(outSampleRate * length) / iVar1) * outChannels) / (long)(int)uVar2;
						uVar7 = uVar4 & 0xffffffff;
						pMVar3 = method.klass.rgctx_data._5_Photon_Voice_AudioUtil_Resample_T_;
						(*pMVar3.methodPointer)(sourceArray,(ulong)sourceIndex,(ulong)length,(ulong)uVar2,outBuf,0,uVar7,uVar8,pMVar3);
						pMVar3 = method.klass.rgctx_data._5_Photon_Voice_AudioUtil_Resample_T_;
						(*pMVar3.methodPointer)(this.buffer,0,(ulong)(uVar6 - length),(ulong)(uint)this.channels, outBuf,uVar7,(ulong)(uint)((int)outBuf.Length - (int)uVar4),uVar8,pMVar3);
					}
				}
				this.readPosSamples =(this.readPosSamples + iVar5) % this.bufferSamples;
				return;
			}
		}
		throw new NullReferenceException();
	}
}
