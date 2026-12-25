// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusDecoder
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusDecoder.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusDecoder.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using POpusCodec.Enums;
using Photon.Voice;

namespace POpusCodec;

[Token(Token = "0x2000002")]
public class OpusDecoder<T> : IDisposable
{
	[Token(Token = "0x4000001")]
	private const bool UseInbandFEC = true;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0x0")]
	protected Action<FrameOut<T>> output;

	[Token(Token = "0x4000003")]
	[FieldOffset(Offset = "0x0")]
	protected bool TisFloat;

	[Token(Token = "0x4000004")]
	[FieldOffset(Offset = "0x0")]
	protected int sizeofT;

	[Token(Token = "0x4000005")]
	[FieldOffset(Offset = "0x0")]
	protected FrameOut<T> frameOut;

	[Token(Token = "0x4000006")]
	[FieldOffset(Offset = "0x0")]
	protected IntPtr handle;

	[Token(Token = "0x4000007")]
	[FieldOffset(Offset = "0x0")]
	protected int channels;

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x0")]
	protected int frameSamples;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0x0")]
	protected static readonly T[] EmptyBuffer;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x0")]
	private T[] buffer;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x0")]
	private bool prevPacketInvalid;

	[Token(Token = "0x6000001")]
	public OpusDecoder(Action<FrameOut<T>> output, SamplingRate outputSamplingRateHz, Channels channels, int frameSamples)
	{
	}

	[Token(Token = "0x6000002")]
	protected void decodePacket(FrameBuffer data, int decodeFEC, int channels, bool endOfStream)
	{
	}

	[Token(Token = "0x6000003")]
	protected void procOutput(T[] buffer, bool endOfStream)
	{
	}

	[Token(Token = "0x6000004")]
	public void DecodePacket(ref FrameBuffer packetData, bool endOfStream)
	{
	}

	[Token(Token = "0x6000005")]
	public virtual void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/POpusCodec/OpusDecoder.c.

	// POpusCodec.OpusDecoder<short>$$.ctor: 21 lines keep C-only constructs
	private void short___ctor(System_Action_FrameOut_T___o output, int outputSamplingRateHz, int channels, int frameSamples)
	{
		int iVar1;
		Il2CppClass pIVar2;
		Photon_Voice_FrameOut_short__o __this_00;
		object pIVar3;
		Object[] pSVar4;
		IntPtr iVar5;
		String pSVar6;
		String pSVar7;
		String str2;
		ArgumentOutOfRangeException pSVar8;
		bool bVar9;
		Enum local_48;

		pIVar2 = method.klass.rgctx_data._0_Photon_Voice_FrameOut_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this_00 = (Photon_Voice_FrameOut_short__o)il2cpp_codegen_object_new(pIVar2);
		bVar9 = false;
		__this_00 = new FrameOut<short>(null, false);
		this.frameOut = (FrameOut<T>)__this_00;
		this.handle = 0;
		base();
		this.output = output;
		local_48.klass = (Enum)((ulong)local_48.klass & 0xffffffffffff0000);
		pIVar3 = (object)local_48;
		if (pIVar3 != null) {
			bVar9 = pIVar3.klass == g_data_07556740;
		}
		this.TisFloat = bVar9;
		iVar1 = Marshal.SizeOf<short>(0);
		this.sizeofT = iVar1;
		if (outputSamplingRateHz < 16000) {
			if ((outputSamplingRateHz == 8000) || (outputSamplingRateHz == 12000)) goto label_03e9e565;
		}
		else if ((outputSamplingRateHz == 16000) ||((outputSamplingRateHz == 24000 || (outputSamplingRateHz == 48000)))) {
	label_03e9e565: ;
			if (channels - 1U < 2) {
				this.channels = channels;
				this.frameSamples = frameSamples;
				pIVar2 = method.klass.rgctx_data._7_T__;
				if (((pIVar2._2).bitflags1 & 1) == 0) {
					pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
				}
				pSVar4 = (Object[])new pIVar2[frameSamples * channels];
				this.buffer = pSVar4;
				iVar5 = Wrapper.opus_decoder_create(outputSamplingRateHz, channels, null) ;
				this.handle = iVar5;
				if (iVar5 != 0) {
					return;
				}
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(OpusException));
				pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
				pSVar8 = new OpusException(-7, pSVar6);
			}
			else {
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
				pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
				pSVar8 = new ArgumentOutOfRangeException(pSVar6, pSVar7);
			}
			throw (object)pSVar8;
		}
		local_48.klass = il2cpp_codegen_get_runtime_metadata(&typeof(SamplingRate));
		local_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar6 = local_48.ToString();
		pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
		str2 = il2cpp_codegen_get_runtime_metadata(&")");
		pSVar6 = String.Concat(pSVar7, pSVar6, str2);
		pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
		pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
		pSVar7 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
		pSVar8 = new ArgumentOutOfRangeException(pSVar7, pSVar6);
		throw (object)pSVar8;
	}

	// POpusCodec.OpusDecoder<short>$$decodePacket: 4 lines keep C-only constructs
	private void short__decodePacket(FrameBuffer data, int decodeFEC, int channels, bool endOfStream)
	{
		int iVar1;
		IntPtr st;
		Photon_Voice_FrameOut_short__o __this_00;
		System_Action_FrameOut_T___o pSVar2;
		code *vtableDispatch;
		int iVar3;
		Single[] pcm;
		FrameOut<T> pPVar4;
		Int16[] pcm_00;

		st = this.handle;
		if (this.TisFloat == false) {
			iVar1 = this.frameSamples;
			pcm_00 = (Int16[])(&(this.buffer).obj as short[]);
			iVar3 = Wrapper.opus_decode(st, data, pcm_00, iVar1, decodeFEC);
		}
		else {
			iVar1 = this.frameSamples;
			pcm = (Single[])(&(this.buffer).obj as float[]) ;
			iVar3 = Wrapper.opus_decode(st, data, pcm, iVar1, decodeFEC);
		}
		if (iVar3 == 0) {
			return;
		}
		__this_00 = (Photon_Voice_FrameOut_short__o)this.frameOut;
		if (__this_00 != null) {
			pSVar2 = this.output;
			pPVar4 = __this_00.Set((Int16[])this.buffer, endOfStream);
			if (pSVar2 != null) {
				vtableDispatch = (code)pSVar2.invoke_impl;
				(*vtableDispatch)(pSVar2.method_code,pPVar4,pSVar2.method,vtableDispatch);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// POpusCodec.OpusDecoder<short>$$procOutput: 4 lines keep C-only constructs
	private void short__procOutput(Int16[] buffer, bool endOfStream)
	{
		Photon_Voice_FrameOut_short__o __this_00;
		System_Action_FrameOut_T___o pSVar1;
		code *vtableDispatch;
		FrameOut<T> pPVar2;

		__this_00 = (Photon_Voice_FrameOut_short__o)this.frameOut;
		if (__this_00 != null) {
			pSVar1 = this.output;
			pPVar2 = __this_00.Set(buffer, endOfStream);
			if (pSVar1 != null) {
				vtableDispatch = (code)pSVar1.invoke_impl;
				(*vtableDispatch)(pSVar1.method_code,pPVar2,pSVar1.method,vtableDispatch);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// POpusCodec.OpusDecoder<short>$$DecodePacket: 9 lines keep C-only constructs
	private void short__DecodePacket(FrameBuffer packetData, bool endOfStream)
	{
		int iVar1;
		IntPtr data;
		undefined3 in_register_00000011;
		int iVar2;
		int channels;
		int extraout_EDX;
		int extraout_EDX_00;
		int extraout_EDX_01;
		bool bVar3;

		iVar2 = CONCAT31(in_register_00000011, endOfStream);
		if (Il2CppMethodInitialized_0753efae == false) {
			Il2CppMethodInitialized_0753efae = true;
			iVar2 = extraout_EDX_00;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_03e9ea06;
	label_03e9e94e: ;
			if (packetData.array != null) goto label_03e9e959;
	label_03e9ea16: ;
			if (this.prevPacketInvalid != false) goto label_03e9ea21;
	label_03e9ea7e: ;
			bVar3 = true;
		}
		else {
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_03e9e94e;
	label_03e9ea06: ;
			iVar2 = extraout_EDX_01;
			if (packetData.array == null) goto label_03e9ea16;
	label_03e9e959: ;
			data = packetData.Ptr;
			iVar1 = Wrapper.opus_packet_get_bandwidth(data);
			if (this.prevPacketInvalid == false) {
				bVar3 = true;
				iVar2 = channels;
				if (iVar1 == -4) goto label_03e9eacb;
			}
			else {
				iVar2 = channels;
				if (iVar1 == -4) {
	label_03e9ea21: ;
					this.decodePacket((FrameBuffer)ZEXT856(0), 0, iVar2, false);
					goto label_03e9ea7e;
				}
				this.decodePacket((FrameBuffer)packetData.fields, 1, channels, false);
				iVar2 = extraout_EDX;
			}
			bVar3 = false;
			this.decodePacket((FrameBuffer)packetData.fields, 0, iVar2, endOfStream);
		}
	label_03e9eacb: ;
		this.prevPacketInvalid = bVar3;
		return;
	}

	// POpusCodec.OpusDecoder<short>$$Dispose: clean
	private void short__Dispose()
	{
		IntPtr st;

		st = this.handle;
		if (st != 0) {
			Wrapper.opus_decoder_destroy(st);
			this.handle = 0;
		}
		return;
	}

	// POpusCodec.OpusDecoder<short>$$.cctor: 12 lines keep C-only constructs
	private static void short___cctor()
	{
		Il2CppClass pIVar1;
		object pIVar2;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[7].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar2 = new pIVar1[0];
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = pIVar2;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// POpusCodec.OpusDecoder<float>$$.ctor: 20 lines keep C-only constructs
	private void float___ctor(System_Action_FrameOut_T___o output, int outputSamplingRateHz, int channels, int frameSamples)
	{
		int iVar1;
		Il2CppClass pIVar2;
		FrameOut<float> __this_00;
		object pIVar3;
		Object[] pSVar4;
		IntPtr iVar5;
		String pSVar6;
		String pSVar7;
		String str2;
		ArgumentOutOfRangeException pSVar8;
		bool bVar9;
		Enum local_48;

		pIVar2 = method.klass.rgctx_data._0_Photon_Voice_FrameOut_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this_00 = (FrameOut<float>)il2cpp_codegen_object_new(pIVar2);
		bVar9 = false;
		__this_00 = new FrameOut<float>(null, false);
		this.frameOut = (FrameOut<T>)__this_00;
		this.handle = 0;
		base();
		this.output = output;
		local_48.klass = (Enum)((ulong)local_48.klass._4_4_ << 0x20);
		pIVar3 = (object)local_48;
		if (pIVar3 != null) {
			bVar9 = pIVar3.klass == g_data_07556740;
		}
		this.TisFloat = bVar9;
		iVar1 = Marshal.SizeOf<float>(0.0);
		this.sizeofT = iVar1;
		if (outputSamplingRateHz < 16000) {
			if ((outputSamplingRateHz == 8000) || (outputSamplingRateHz == 12000)) goto label_03e9ed47;
		}
		else if ((outputSamplingRateHz == 16000) ||((outputSamplingRateHz == 24000 || (outputSamplingRateHz == 48000)))) {
	label_03e9ed47: ;
			if (channels - 1U < 2) {
				this.channels = channels;
				this.frameSamples = frameSamples;
				pIVar2 = method.klass.rgctx_data._7_T__;
				if (((pIVar2._2).bitflags1 & 1) == 0) {
					pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
				}
				pSVar4 = (Object[])new pIVar2[frameSamples * channels];
				this.buffer = pSVar4;
				iVar5 = Wrapper.opus_decoder_create(outputSamplingRateHz, channels, null) ;
				this.handle = iVar5;
				if (iVar5 != 0) {
					return;
				}
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(OpusException));
				pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
				pSVar8 = new OpusException(-7, pSVar6);
			}
			else {
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
				pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
				pSVar8 = new ArgumentOutOfRangeException(pSVar6, pSVar7);
			}
			throw (object)pSVar8;
		}
		local_48.klass = il2cpp_codegen_get_runtime_metadata(&typeof(SamplingRate));
		local_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar6 = local_48.ToString();
		pSVar7 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
		str2 = il2cpp_codegen_get_runtime_metadata(&")");
		pSVar6 = String.Concat(pSVar7, pSVar6, str2);
		pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
		pSVar8 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar2);
		pSVar7 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
		pSVar8 = new ArgumentOutOfRangeException(pSVar7, pSVar6);
		throw (object)pSVar8;
	}

	// POpusCodec.OpusDecoder<float>$$decodePacket: 2 lines keep C-only constructs
	private void float__decodePacket(FrameBuffer data, int decodeFEC, int channels, bool endOfStream)
	{
		int iVar1;
		IntPtr st;
		FrameOut<float> __this_00;
		System_Action_FrameOut_T___o pSVar2;
		code *vtableDispatch;
		int iVar3;
		Single[] pcm;
		FrameOut<T> pPVar4;
		Int16[] pcm_00;

		st = this.handle;
		if (this.TisFloat == false) {
			iVar1 = this.frameSamples;
			pcm_00 = (Int16[])(&(this.buffer).obj as short[]);
			iVar3 = Wrapper.opus_decode(st, data, pcm_00, iVar1, decodeFEC);
		}
		else {
			iVar1 = this.frameSamples;
			pcm = (Single[])(&(this.buffer).obj as float[]) ;
			iVar3 = Wrapper.opus_decode(st, data, pcm, iVar1, decodeFEC);
		}
		if (iVar3 == 0) {
			return;
		}
		__this_00 = (FrameOut<float>)this.frameOut;
		if (__this_00 != null) {
			pSVar2 = this.output;
			pPVar4 = __this_00.Set((Single[])this.buffer, endOfStream);
			if (pSVar2 != null) {
				vtableDispatch = (code)pSVar2.invoke_impl;
				(*vtableDispatch)(pSVar2.method_code,pPVar4,pSVar2.method,vtableDispatch);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// POpusCodec.OpusDecoder<float>$$procOutput: 2 lines keep C-only constructs
	private void float__procOutput(Single[] buffer, bool endOfStream)
	{
		FrameOut<float> __this_00;
		System_Action_FrameOut_T___o pSVar1;
		code *vtableDispatch;
		FrameOut<T> pPVar2;

		__this_00 = (FrameOut<float>)this.frameOut;
		if (__this_00 != null) {
			pSVar1 = this.output;
			pPVar2 = __this_00.Set(buffer, endOfStream);
			if (pSVar1 != null) {
				vtableDispatch = (code)pSVar1.invoke_impl;
				(*vtableDispatch)(pSVar1.method_code,pPVar2,pSVar1.method,vtableDispatch);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// POpusCodec.OpusDecoder<float>$$DecodePacket: 9 lines keep C-only constructs
	private void float__DecodePacket(FrameBuffer packetData, bool endOfStream)
	{
		int iVar1;
		IntPtr data;
		undefined3 in_register_00000011;
		int iVar2;
		int channels;
		int extraout_EDX;
		int extraout_EDX_00;
		int extraout_EDX_01;
		bool bVar3;

		iVar2 = CONCAT31(in_register_00000011, endOfStream);
		if (Il2CppMethodInitialized_0753efb1 == false) {
			Il2CppMethodInitialized_0753efb1 = true;
			iVar2 = extraout_EDX_00;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_03e9f1e6;
	label_03e9f12e: ;
			if (packetData.array != null) goto label_03e9f139;
	label_03e9f1f6: ;
			if (this.prevPacketInvalid != false) goto label_03e9f201;
	label_03e9f25e: ;
			bVar3 = true;
		}
		else {
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_03e9f12e;
	label_03e9f1e6: ;
			iVar2 = extraout_EDX_01;
			if (packetData.array == null) goto label_03e9f1f6;
	label_03e9f139: ;
			data = packetData.Ptr;
			iVar1 = Wrapper.opus_packet_get_bandwidth(data);
			if (this.prevPacketInvalid == false) {
				bVar3 = true;
				iVar2 = channels;
				if (iVar1 == -4) goto label_03e9f2ab;
			}
			else {
				iVar2 = channels;
				if (iVar1 == -4) {
	label_03e9f201: ;
					this.decodePacket((FrameBuffer)ZEXT856(0), 0, iVar2, false);
					goto label_03e9f25e;
				}
				this.decodePacket((FrameBuffer)packetData.fields, 1, channels, false);
				iVar2 = extraout_EDX;
			}
			bVar3 = false;
			this.decodePacket((FrameBuffer)packetData.fields, 0, iVar2, endOfStream);
		}
	label_03e9f2ab: ;
		this.prevPacketInvalid = bVar3;
		return;
	}

	// POpusCodec.OpusDecoder<float>$$Dispose: clean
	private void float__Dispose()
	{
		IntPtr st;

		st = this.handle;
		if (st != 0) {
			Wrapper.opus_decoder_destroy(st);
			this.handle = 0;
		}
		return;
	}

	// POpusCodec.OpusDecoder<float>$$.cctor: 12 lines keep C-only constructs
	private static void float___cctor()
	{
		Il2CppClass pIVar1;
		object pIVar2;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[7].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar2 = new pIVar1[0];
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = pIVar2;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$.ctor: 63 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(System_Action_FrameOut_T___o output, int outputSamplingRateHz, int channels, int frameSamples)
	{
		int channels_00;
		POpusCodec_OpusDecoder_T__RGCTXs pPVar1;
		Il2CppMethodPointer pIVar2;
		MethodInfo pMVar3;
		InvokerMethod pIVar4;
		int Fs;
		int iVar5;
		Il2CppClass pIVar6;
		FrameOut<T> pPVar7;
		object pIVar8;
		Object[] pSVar9;
		IntPtr iVar10;
		String pSVar11;
		String pSVar12;
		String str2;
		ArgumentOutOfRangeException __this_00;
		uint in_register_0000000c;
		ulong uVar13;
		IntPtr __s;
		Enum __s_00;
		bool bVar14;
		IntPtr pvStack_78;
		Enum local_70;
		System_Action_FrameOut_T___o local_58;
		ulong local_50;
		ulong local_48;
		int local_3c;
		int local_38;
		int local_34;

		local_48 = CONCAT44(in_register_0000000c, channels);
		local_38 = outputSamplingRateHz;
		local_34 = frameSamples;
		if (g_data_0753efb2 == false) {
			g_data_0753efb2 = true;
		}
		pPVar1 = method.klass.rgctx_data;
		local_50 = (ulong)(pPVar1._5_T._2).stack_slot_size;
		uVar13 = local_50 + 0xf & 0xfffffffffffffff0;
		__s = (IntPtr)((long)&pvStack_78 - uVar13);
		__s_00 = (Enum)((long)__s - uVar13);
		pIVar6 = pPVar1._0_Photon_Voice_FrameOut_T_;
		local_58 = output;
		if (((pIVar6._2).bitflags1 & 1) == 0) {
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f439;
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f441;
		pPVar7 = (FrameOut<T>)il2cpp_codegen_object_new(pIVar6);
		pIVar2 = method.klass.rgctx_data._1_Photon_Voice_FrameOut_T___ctor.methodPointer;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f45c;
		(*pIVar2)(pPVar7,0,0);
		this.frameOut = pPVar7;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f46f;
		this.handle = 0;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f481;
		base();
		this.output = local_58;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f492;
		uVar13 = local_50;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f4a0;
		memset(__s, 0, uVar13);
		pIVar6 = method.klass.rgctx_data._5_T;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f4b7;
		pIVar8 = (object)__s;
		iVar5 = local_34;
		uVar13 = local_50;
		channels_00 = (int)local_48;
		if (pIVar8 == null) {
			bVar14 = false;
		}
		else {
			bVar14 = pIVar8.klass == g_data_07556740;
		}
		this.TisFloat = bVar14;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f4f2;
		memset(__s_00, 0, uVar13);
		if ((typeof(Marshal)._2).cctor_finished_or_no_cctor == 0) {
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f50a;
		}
		pPVar1 = method.klass.rgctx_data;
		pMVar3 = pPVar1._6_System_Runtime_InteropServices_Marshal_SizeOf_T_;
		pIVar2 = pMVar3.methodPointer;
		local_70.klass = __s_00;
		if (-1 < (int)(pPVar1._5_T._1).byval_arg.bits) {
			local_70.klass = (__s_00._1).image;
		}
		pIVar4 = pMVar3.invoker_method;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f53b;
		(*pIVar4)(pIVar2,pMVar3,null,&local_70.klass,&local_3c);
		Fs = local_38;
		this.sizeofT = local_3c;
		if (local_38 < 16000) {
			if ((local_38 != 8000) && (local_38 != 12000)) goto label_03e9f67d;
	label_03e9f584: ;
			if (channels_00 - 1U < 2) {
				this.channels = channels_00;
				this.frameSamples = iVar5;
				pIVar6 = method.klass.rgctx_data._7_T__;
				if (((pIVar6._2).bitflags1 & 1) == 0) {
					__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f5b3;
					pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
				}
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f5c2;
				pSVar9 = (Object[])new pIVar6[iVar5 * channels_00];
				this.buffer = pSVar9;
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f5d2;
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f5e1;
				iVar10 = Wrapper.opus_decoder_create(Fs, channels_00, null);
				this.handle = iVar10;
				if (iVar10 != 0) {
					return;
				}
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f649;
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(OpusException));
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f651;
				__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f660;
				pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
				__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f672;
				__this_00 = new OpusException(-7, pSVar11);
				goto label_03e9f672;
			}
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f605;
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f60d;
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f61c;
			pSVar12 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f62b;
			pSVar11 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
		}
		else {
			if ((local_38 == 16000) || ((local_38 == 24000 || (local_38 == 48000)))) goto label_03e9f584;
	label_03e9f67d: ;
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f689;
			local_70.klass = il2cpp_codegen_get_runtime_metadata(&typeof(SamplingRate));
			local_70.monitor = (IntPtr)0xffffffffffffffff;
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6a4;
			pSVar11 = local_70.ToString();
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6b3;
			pSVar12 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates (");
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6c2;
			str2 = il2cpp_codegen_get_runtime_metadata(&")");
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6d2;
			pSVar11 = String.Concat(pSVar12, pSVar11, str2);
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6e1;
			pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6e9;
			__this_00 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
			__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f6f8;
			pSVar12 = il2cpp_codegen_get_runtime_metadata(&"outputSamplingRateHz");
		}
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f63b;
		__this_00 = new ArgumentOutOfRangeException(pSVar12, pSVar11);
	label_03e9f672: ;
		__s_00[-1].vtable._22_System_IConvertible_ToType.method = (MethodInfo)0x3e9f67d;
		throw (object)__this_00;
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$decodePacket: 1 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__decodePacket(FrameBuffer data, int decodeFEC, int channels, bool endOfStream)
	{
		int iVar1;
		IntPtr st;
		int iVar2;
		Single[] pcm;
		Int16[] pcm_00;

		st = this.handle;
		if (this.TisFloat == false) {
			iVar1 = this.frameSamples;
			pcm_00 = (Int16[])(&(this.buffer).obj as short[]);
			iVar2 = Wrapper.opus_decode(st, data, pcm_00, iVar1, decodeFEC);
		}
		else {
			iVar1 = this.frameSamples;
			pcm = (Single[])(&(this.buffer).obj as float[]) ;
			iVar2 = Wrapper.opus_decode(st, data, pcm, iVar1, decodeFEC);
		}
		if (iVar2 == 0) {
			return;
		}
		(*method.klass.rgctx_data._8_POpusCodec_OpusDecoder_T__procOutput.methodPointer)(this,this.buffer,(ulong)endOfStream);
		return;
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$procOutput: 4 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__procOutput(__Il2CppFullySharedGenericType[] buffer, bool endOfStream)
	{
		FrameOut<T> pPVar1;
		System_Action_FrameOut_T___o pSVar2;
		MethodInfo pMVar3;
		IntPtr pvStack_18;

		pPVar1 = this.frameOut;
		if (pPVar1 != null) {
			pSVar2 = this.output;
			pvStack_18 = (IntPtr)(*method.klass.rgctx_data._9_Photon_Voice_FrameOut_T__Set.methodPointer)(pPVar1,buffer,(ulong)endOfStream);
			if (pSVar2 != null) {
				pMVar3 = method.klass.rgctx_data._10_System_Action_FrameOut_T___Invoke;
				(*pMVar3.invoker_method)(pMVar3.methodPointer,pMVar3,pSVar2,&pvStack_18,pvStack_18);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$DecodePacket: 15 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__DecodePacket(FrameBuffer packetData, bool endOfStream)
	{
		MethodInfo pMVar1;
		ulong uVar2;
		POpusCodec_OpusDecoder_T__RGCTXs pPVar3;
		ulong uVar4;
		int iVar5;
		IntPtr data;
		bool bVar6;
		ulong in_R9;

		if (Il2CppMethodInitialized_0753efb4 == false) {
			Il2CppMethodInitialized_0753efb4 = true;
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor == 0) goto label_03e9f9e8;
	label_03e9f92e: ;
			if (packetData.array != null) goto label_03e9f939;
	label_03e9f9f8: ;
			if (this.prevPacketInvalid != false) goto label_03e9fa03;
	label_03e9fa68: ;
			bVar6 = true;
		}
		else {
			if ((typeof(FrameBuffer)._2).cctor_finished_or_no_cctor != 0) goto label_03e9f92e;
	label_03e9f9e8: ;
			if (packetData.array == null) goto label_03e9f9f8;
	label_03e9f939: ;
			data = packetData.Ptr;
			iVar5 = Wrapper.opus_packet_get_bandwidth(data);
			if (this.prevPacketInvalid == false) {
				bVar6 = true;
				if (iVar5 == -4) goto label_03e9fab7;
			}
			else {
				if (iVar5 == -4) {
	label_03e9fa03: ;
					pPVar3 = method.klass.rgctx_data;
					(*pPVar3._11_POpusCodec_OpusDecoder_T__decodePacket.methodPointer)(this,0,(ulong)(uint)this.channels,0, pPVar3._11_POpusCodec_OpusDecoder_T__decodePacket,in_R9,0,0,0,0,0,0,0);
					goto label_03e9fa68;
				}
				pMVar1 = method.klass.rgctx_data._11_POpusCodec_OpusDecoder_T__decodePacket;
				uVar2._0_1_ = packetData.pinned;
				uVar2._1_1_ = packetData._Flags_k__BackingField;
				uVar2._2_1_ = packetData._FrameNum_k__BackingField;
				uVar2._3_5_ = *(undefined5)&packetData.field_0x33;
				(*pMVar1.methodPointer)(this,1,(ulong)(uint)this.channels,0,pMVar1,in_R9, *(uint)&packetData.array,packetData.offset, *(uint)&packetData.disposer,*(uint)&packetData.disposed,(int)packetData.gcHandle.handle,(int)packetData.ptr,uVar2);
			}
			pMVar1 = method.klass.rgctx_data._11_POpusCodec_OpusDecoder_T__decodePacket;
			uVar4._0_1_ = packetData.pinned;
			uVar4._1_1_ = packetData._Flags_k__BackingField;
			uVar4._2_1_ = packetData._FrameNum_k__BackingField;
			uVar4._3_5_ = *(undefined5)&packetData.field_0x33;
			bVar6 = false;
			(*pMVar1.methodPointer)(this,0,(ulong)(uint)this.channels,endOfStream,pMVar1,in_R9, *(uint)&packetData.array,packetData.offset, *(uint)&packetData.disposer,*(uint)&packetData.disposed,(int)packetData.gcHandle.handle,(int)packetData.ptr,uVar4);
		}
	label_03e9fab7: ;
		this.prevPacketInvalid = bVar6;
		return;
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Il2CppFullySharedGenericType__Dispose()
	{
		IntPtr st;

		st = this.handle;
		if (st != 0) {
			Wrapper.opus_decoder_destroy(st);
			this.handle = 0;
		}
		return;
	}

	// POpusCodec.OpusDecoder<__Il2CppFullySharedGenericType>$$.cctor: 12 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType___cctor()
	{
		Il2CppClass pIVar1;
		object pIVar2;

		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[7].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar2 = new pIVar1[0];
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		*(object*)pIVar1.static_fields = pIVar2;
		pIVar1 = (Il2CppClass)method.klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = pIVar1.rgctx_data[0xc].klass;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return;
	}
}
