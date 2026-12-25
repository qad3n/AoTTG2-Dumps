// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusEncoder
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusEncoder.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusEncoder.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using POpusCodec.Enums;
using Photon.Voice;

namespace POpusCodec;

[Token(Token = "0x2000005")]
public class OpusEncoder : IDisposable
{
	[Token(Token = "0x400000F")]
	public const int BitrateMax = -1;

	[Token(Token = "0x4000010")]
	[FieldOffset(Offset = "0x10")]
	private IntPtr handle;

	[Token(Token = "0x4000011")]
	private const int RecommendedMaxPacketSize = 4000;

	[Token(Token = "0x4000012")]
	[FieldOffset(Offset = "0x18")]
	private int frameSamples;

	[Token(Token = "0x4000013")]
	[FieldOffset(Offset = "0x1C")]
	private SamplingRate inputSamplingRate;

	[Token(Token = "0x4000014")]
	[FieldOffset(Offset = "0x20")]
	private Channels channels;

	[Token(Token = "0x4000015")]
	[FieldOffset(Offset = "0x28")]
	private readonly byte[] writePacket;

	[Token(Token = "0x4000016")]
	[FieldOffset(Offset = "0x0")]
	private static readonly ArraySegment<byte> EmptyBuffer;

	[Token(Token = "0x4000017")]
	[FieldOffset(Offset = "0x30")]
	private Delay _encoderDelay;

	[Token(Token = "0x4000018")]
	[FieldOffset(Offset = "0x10")]
	public static Dictionary<IntPtr, OpusEncoder> handles;

	[Token(Token = "0x4000019")]
	[FieldOffset(Offset = "0x38")]
	private byte[] bufOut;

	[Token(Token = "0x400001A")]
	[FieldOffset(Offset = "0x40")]
	public Action<ArraySegment<byte>, FrameFlags> Output;

	[Token(Token = "0x17000002")]
	public SamplingRate InputSamplingRate
	{
		[Token(Token = "0x600000D")]
		[Address(RVA = "0x57000F0", Offset = "0x56FF0F0", VA = "0x57000F0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_InputSamplingRate): clean
			return this.inputSamplingRate;
		}
	}

	[Token(Token = "0x17000003")]
	public Channels InputChannels
	{
		[Token(Token = "0x600000E")]
		[Address(RVA = "0x5700100", Offset = "0x56FF100", VA = "0x5700100")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_InputChannels): clean
			return this.channels;
		}
	}

	[Token(Token = "0x17000004")]
	public Delay EncoderDelay
	{
		[Token(Token = "0x6000010")]
		[Address(RVA = "0x57001F0", Offset = "0x56FF1F0", VA = "0x57001F0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_EncoderDelay): clean
			return this._encoderDelay;
		}
		[Token(Token = "0x600000F")]
		[Address(RVA = "0x5700110", Offset = "0x56FF110", VA = "0x5700110")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_EncoderDelay): clean
			int iVar1;
			int iVar2;
			Decimal SVar3;
			Decimal SVar4;
			Decimal local_28;

			this._encoderDelay = value;
			iVar1 = this.inputSamplingRate;
			SVar3 = ((Decimal)iVar1 / 1000);
			SVar4 = ((Decimal)this._encoderDelay);
			SVar4 = (SVar3 * SVar4);
			local_28.flags = 0;
			local_28.hi = 0;
			local_28._overlap_2._at_ulomidLE.ulomidLE = (_struct_29042)0;
			local_28 = new Decimal(2);
			SVar3._overlap_2._at_ulomidLE.ulomidLE = local_28._overlap_2._at_ulomidLE.ulomidLE;
			SVar3.flags = local_28.flags;
			SVar3.hi = local_28.hi;
			SVar3 = (SVar4 / SVar3);
			iVar2 = ((double)SVar3);
			this.frameSamples = iVar2;
			return;
		}
	}

	[Token(Token = "0x17000005")]
	public int FrameSizePerChannel
	{
		[Token(Token = "0x6000011")]
		[Address(RVA = "0x5700200", Offset = "0x56FF200", VA = "0x5700200")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_FrameSizePerChannel): clean
			return this.frameSamples;
		}
	}

	[Token(Token = "0x17000006")]
	public int Bitrate
	{
		[Token(Token = "0x6000012")]
		[Address(RVA = "0x5700210", Offset = "0x56FF210", VA = "0x5700210")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_Bitrate): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfa3);
			return iVar1;
		}
		[Token(Token = "0x6000013")]
		[Address(RVA = "0x5700410", Offset = "0x56FF410", VA = "0x5700410")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_Bitrate): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfa2, value);
			return;
		}
	}

	[Token(Token = "0x17000007")]
	public Bandwidth MaxBandwidth
	{
		[Token(Token = "0x6000014")]
		[Address(RVA = "0x5700660", Offset = "0x56FF660", VA = "0x5700660")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_MaxBandwidth): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfa5);
			return iVar1;
		}
		[Token(Token = "0x6000015")]
		[Address(RVA = "0x5700670", Offset = "0x56FF670", VA = "0x5700670")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_MaxBandwidth): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfa4, value);
			return;
		}
	}

	[Token(Token = "0x17000008")]
	public Complexity Complexity
	{
		[Token(Token = "0x6000016")]
		[Address(RVA = "0x5700680", Offset = "0x56FF680", VA = "0x5700680")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_Complexity): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfab);
			return iVar1;
		}
		[Token(Token = "0x6000017")]
		[Address(RVA = "0x5700690", Offset = "0x56FF690", VA = "0x5700690")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_Complexity): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfaa, value);
			return;
		}
	}

	[Token(Token = "0x17000009")]
	public int ExpectedPacketLossPercentage
	{
		[Token(Token = "0x6000018")]
		[Address(RVA = "0x57006A0", Offset = "0x56FF6A0", VA = "0x57006A0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_ExpectedPacketLossPercentage): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfaf);
			return iVar1;
		}
		[Token(Token = "0x6000019")]
		[Address(RVA = "0x57006B0", Offset = "0x56FF6B0", VA = "0x57006B0")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_ExpectedPacketLossPercentage): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfae, value);
			return;
		}
	}

	[Token(Token = "0x1700000A")]
	public SignalHint SignalHint
	{
		[Token(Token = "0x600001A")]
		[Address(RVA = "0x57006C0", Offset = "0x56FF6C0", VA = "0x57006C0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_SignalHint): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfb9);
			return iVar1;
		}
		[Token(Token = "0x600001B")]
		[Address(RVA = "0x57006D0", Offset = "0x56FF6D0", VA = "0x57006D0")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_SignalHint): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfb8, value);
			return;
		}
	}

	[Token(Token = "0x1700000B")]
	public ForceChannels ForceChannels
	{
		[Token(Token = "0x600001C")]
		[Address(RVA = "0x57006E0", Offset = "0x56FF6E0", VA = "0x57006E0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_ForceChannels): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfb7);
			return iVar1;
		}
		[Token(Token = "0x600001D")]
		[Address(RVA = "0x57006F0", Offset = "0x56FF6F0", VA = "0x57006F0")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_ForceChannels): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfb6, value);
			return;
		}
	}

	[Token(Token = "0x1700000C")]
	public bool UseInbandFEC
	{
		[Token(Token = "0x600001E")]
		[Address(RVA = "0x5700700", Offset = "0x56FF700", VA = "0x5700700")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_UseInbandFEC): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfad);
			return iVar1 == 1;
		}
		[Token(Token = "0x600001F")]
		[Address(RVA = "0x5700720", Offset = "0x56FF720", VA = "0x5700720")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_UseInbandFEC): 2 lines keep C-only constructs
			undefined7 in_register_00000031;

			Wrapper.set_opus_encoder_ctl(this.handle, 0xfac, (int32_t)CONCAT71(in_register_00000031, value));
			return;
		}
	}

	[Token(Token = "0x1700000D")]
	public int PacketLossPercentage
	{
		[Token(Token = "0x6000020")]
		[Address(RVA = "0x5700730", Offset = "0x56FF730", VA = "0x5700730")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_PacketLossPercentage): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfaf);
			return iVar1;
		}
		[Token(Token = "0x6000021")]
		[Address(RVA = "0x5700740", Offset = "0x56FF740", VA = "0x5700740")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_PacketLossPercentage): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfae, value);
			return;
		}
	}

	[Token(Token = "0x1700000E")]
	public bool UseUnconstrainedVBR
	{
		[Token(Token = "0x6000022")]
		[Address(RVA = "0x5700750", Offset = "0x56FF750", VA = "0x5700750")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_UseUnconstrainedVBR): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfb5);
			return iVar1 == 0;
		}
		[Token(Token = "0x6000023")]
		[Address(RVA = "0x5700770", Offset = "0x56FF770", VA = "0x5700770")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_UseUnconstrainedVBR): clean


			Wrapper.set_opus_encoder_ctl(this.handle, 0xfb4, (uint)!value);
			return;
		}
	}

	[Token(Token = "0x1700000F")]
	public bool DtxEnabled
	{
		[Token(Token = "0x6000024")]
		[Address(RVA = "0x5700790", Offset = "0x56FF790", VA = "0x5700790")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$get_DtxEnabled): clean
			int iVar1;

			iVar1 = Wrapper.get_opus_encoder_ctl(this.handle, 0xfb1);
			return iVar1 == 1;
		}
		[Token(Token = "0x6000025")]
		[Address(RVA = "0x57007B0", Offset = "0x56FF7B0", VA = "0x57007B0")]
		set
		{
			// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$set_DtxEnabled): 2 lines keep C-only constructs
			undefined7 in_register_00000031;

			Wrapper.set_opus_encoder_ctl(this.handle, 0xfb0, (int32_t)CONCAT71(in_register_00000031, value));
			return;
		}
	}

	[Token(Token = "0x6000026")]
	[Address(RVA = "0x57007C0", Offset = "0x56FF7C0", VA = "0x57007C0")]
	public OpusEncoder(SamplingRate inputSamplingRateHz, Channels numChannels, int bitrate, OpusApplicationType applicationType, Delay encoderDelay)
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$.ctor): 29 lines keep C-only constructs
		Dictionary<IntPtr, OpusEncoder> __this_00;
		Byte[] pSVar1;
		IntPtr iVar2;
		String pSVar3;
		String pSVar4;
		String pSVar5;
		Il2CppClass pIVar6;
		ArgumentOutOfRangeException pSVar7;
		MethodInfo pMVar8;
		uint in_register_0000000c;
		String* metadataPointer;
		Enum local_48;

		pMVar8 = (MethodInfo)CONCAT44(in_register_0000000c, bitrate);
		this.handle = 0;
		this.frameSamples = 0x3c0;
		this.inputSamplingRate = 48000;
		this.channels = 2;
		pSVar1 = (Byte[])new byte[4000];
		this.writePacket = pSVar1;
		this._encoderDelay = 0x28;
		base();
		if (inputSamplingRateHz < 16000) {
			if ((inputSamplingRateHz == 8000) || (inputSamplingRateHz == 12000)) goto label_0580089e;
		}
		else if ((inputSamplingRateHz == 16000) ||((inputSamplingRateHz == 24000 || (inputSamplingRateHz == 48000)))) {
	label_0580089e: ;
			if (1 < numChannels - 1U) {
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				pSVar7 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
				pSVar3 = il2cpp_codegen_get_runtime_metadata(&"numChannels");
				pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must be Mono or Stereo");
				pSVar7 = new ArgumentOutOfRangeException(pSVar3, pSVar4);
	label_05800aac: ;
				pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_OpusEncoder_ctor);
				throw (object)pSVar7;
			}
			if ((applicationType - 0x800U < 2) || (applicationType == 0x803)) {
				if ((((uint)encoderDelay < 0x29) &&(pMVar8 = (MethodInfo)0x10000100420,(0x10000100420U >> ((ulong)(uint)encoderDelay & 0x3f) & 1) != 0)) ||((encoderDelay == 0x50 || (encoderDelay == 0x78)))) {
					this.inputSamplingRate = inputSamplingRateHz;
					this.channels = numChannels;
					iVar2 = Wrapper.opus_encoder_create(inputSamplingRateHz, numChannels, applicationType);
					this.handle = iVar2;
					__this_00 = OpusEncoder.handles;
					if (__this_00 == null) {
						throw new NullReferenceException();
					}
					pMVar8 = MethodInfo_System_Collections_Generic_Dictionary_IntPtr_OpusEncoder_set_Item;
					__this_00.set_Item(this.handle, (object)this);
					if (this.handle != 0) {
						this.EncoderDelay = encoderDelay;
						Wrapper.set_opus_encoder_ctl(this.handle, 0xfa2, bitrate);
						Wrapper.set_opus_encoder_ctl(this.handle, 0xfac, 1);
						Wrapper.set_opus_encoder_ctl(this.handle, 0xfae, 0x1e);
						return;
					}
					pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(OpusException));
					pSVar7 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
					pSVar3 = il2cpp_codegen_get_runtime_metadata(&"Memory was not allocated for the encoder");
					pSVar7 = new OpusException(-7, pSVar3);
					goto label_05800aac;
				}
				local_48.klass = il2cpp_codegen_get_runtime_metadata(&typeof(Delay));
				local_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar3 = local_48.ToString();
				pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined delay values (");
				pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
				pSVar3 = String.Concat(pSVar4, pSVar3, pSVar5);
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				pSVar7 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
				metadataPointer = &"encoderDelay";
			}
			else {
				local_48.klass = il2cpp_codegen_get_runtime_metadata(&typeof(OpusApplicationType));
				local_48.monitor = (IntPtr)0xffffffffffffffff;
				pSVar3 = local_48.ToString();
				pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined application types (");
				pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
				pSVar3 = String.Concat(pSVar4, pSVar3, pSVar5);
				pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
				pSVar7 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
				metadataPointer = &"applicationType";
			}
			goto label_05800bb2;
		}
		local_48.klass = il2cpp_codegen_get_runtime_metadata(&typeof(SamplingRate));
		local_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar3 = local_48.ToString();
		pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Must use one of the pre-defined sampling rates(");
		pSVar5 = il2cpp_codegen_get_runtime_metadata(&")");
		pSVar3 = String.Concat(pSVar4, pSVar3, pSVar5);
		pIVar6 = il2cpp_codegen_get_runtime_metadata(&typeof(ArgumentOutOfRangeException));
		pSVar7 = (ArgumentOutOfRangeException)il2cpp_codegen_object_new(pIVar6);
		metadataPointer = &"inputSamplingRateHz";
	label_05800bb2: ;
		pSVar4 = il2cpp_codegen_get_runtime_metadata(metadataPointer);
		pSVar7 = new ArgumentOutOfRangeException(pSVar4, pSVar3);
		pMVar8 = il2cpp_codegen_get_runtime_metadata(&MethodInfo_POpusCodec_OpusEncoder_ctor);
		throw (object)pSVar7;
	}

	[Token(Token = "0x6000027")]
	[Address(RVA = "0x5700040", Offset = "0x56FF040", VA = "0x5700040")]
	[MonoPInvokeCallback(typeof(Action<IntPtr, IntPtr, int>))]
	public static void DataCallbackStatic(IntPtr handle, IntPtr p, int count)
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$DataCallbackStatic): 1 lines keep C-only constructs
		Dictionary<IntPtr, OpusEncoder> __this;
		bool bVar1;
		OpusEncoder local_28;

		local_28 = null;
		__this = OpusEncoder.handles;
		if (__this == null) {
	label_058000e3: ;
			throw new NullReferenceException();
		}
		bVar1 = __this.TryGetValue(handle, (object*)&local_28);
		if (bVar1) {
			if (local_28 == null) goto label_058000e3;
			local_28.dataCallback(p, count);
		}
		return;
	}

	[Token(Token = "0x6000028")]
	[Address(RVA = "0x57010B0", Offset = "0x57000B0", VA = "0x57010B0")]
	private void dataCallback(IntPtr p, int count)
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$dataCallback): 3 lines keep C-only constructs
		Byte[]* targetAddress;
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		Byte[] pSVar2;
		ArraySegment<byte> local_38;

		if (this.Output != null) {
			pSVar2 = this.bufOut;
			if ((pSVar2 == null) || ((int)pSVar2.Length < count)) {
				targetAddress = &this.bufOut;
				pSVar2 = (Byte[])new byte[count];
				*targetAddress = pSVar2;
				pSVar2 = *targetAddress;
			}
			Marshal.Copy(p, pSVar2, 0, count);
			pSVar1 = this.Output;
			local_38._array = null;
			local_38._offset = 0;
			local_38._count = 0;
			local_38 = new ArraySegment<byte>(this.bufOut, 0, count);
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,local_38._array,local_38._8_8_,0,pSVar1.method);
		}
		return;
	}

	[Token(Token = "0x6000029")]
	[Address(RVA = "0x57011C0", Offset = "0x57001C0", VA = "0x57011C0")]
	public void Encode(float[] pcmSamples)
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$Encode): 1 lines keep C-only constructs
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		int count;
		ArraySegment<byte> SStack_28;

		count = Wrapper.opus_encode(this.handle, pcmSamples, this.frameSamples, this.writePacket);
		if (1 < count) {
			pSVar1 = this.Output;
			SStack_28._array = null;
			SStack_28._offset = 0;
			SStack_28._count = 0;
			SStack_28 = new ArraySegment<byte>(this.writePacket, 0, count);
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,SStack_28._array,SStack_28._8_8_,0,pSVar1.method);
		}
		return;
	}

	[Token(Token = "0x600002A")]
	[Address(RVA = "0x57014C0", Offset = "0x57004C0", VA = "0x57014C0")]
	public void Encode(short[] pcmSamples)
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$Encode): 1 lines keep C-only constructs
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		int count;
		ArraySegment<byte> SStack_28;

		count = Wrapper.opus_encode(this.handle, pcmSamples, this.frameSamples, this.writePacket);
		if (1 < count) {
			pSVar1 = this.Output;
			SStack_28._array = null;
			SStack_28._offset = 0;
			SStack_28._count = 0;
			SStack_28 = new ArraySegment<byte>(this.writePacket, 0, count);
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,SStack_28._array,SStack_28._8_8_,0,pSVar1.method);
		}
		return;
	}

	[Token(Token = "0x600002B")]
	[Address(RVA = "0x57017C0", Offset = "0x57007C0", VA = "0x57017C0", Slot = "4")]
	public void Dispose()
	{
		// Lifted from source/cpp/POpusCodec/OpusEncoder.c (POpusCodec.OpusEncoder$$Dispose): clean
		Dictionary<IntPtr, OpusEncoder> __this_00;
		IntPtr hglobal;

		if (this.handle != 0) {
			__this_00 = OpusEncoder.handles;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Remove(this.handle);
			hglobal = this.handle;
			Marshal.FreeHGlobal(hglobal);
			this.handle = 0;
		}
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/POpusCodec/OpusEncoder.c.

	// POpusCodec.OpusEncoder$$.cctor: clean
	static OpusEncoder()
	{
		POpusCodec_OpusEncoder_StaticFields pPVar1;
		Byte[] array;
		Dictionary<IntPtr, OpusEncoder> __this;
		ArraySegment<byte> SStack_28;

		array = (Byte[])new byte[0];
		SStack_28._array = null;
		SStack_28._offset = 0;
		SStack_28._count = 0;
		SStack_28 = new ArraySegment<byte>(array);
		pPVar1 = typeof(OpusEncoder).static_fields;
		(pPVar1.EmptyBuffer)._array = SStack_28._array;
		(pPVar1.EmptyBuffer)._offset = SStack_28._offset;
		(pPVar1.EmptyBuffer)._count = SStack_28._count;
		__this = new Dictionary<IntPtr, OpusEncoder>();
		pPVar1 = typeof(OpusEncoder).static_fields;
		pPVar1.handles = __this;
		return;
	}
}
