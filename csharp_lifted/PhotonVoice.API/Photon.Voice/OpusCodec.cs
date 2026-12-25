// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.OpusCodec
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/OpusCodec.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/OpusCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using POpusCodec;

namespace Photon.Voice;

[Token(Token = "0x2000046")]
public class OpusCodec
{
	[Token(Token = "0x2000047")]
	public enum FrameDuration
	{
		[Token(Token = "0x400012C")]
		Frame2dot5ms = 2500,
		[Token(Token = "0x400012D")]
		Frame5ms = 5000,
		[Token(Token = "0x400012E")]
		Frame10ms = 10000,
		[Token(Token = "0x400012F")]
		Frame20ms = 20000,
		[Token(Token = "0x4000130")]
		Frame40ms = 40000,
		[Token(Token = "0x4000131")]
		Frame60ms = 60000
	}

	[Token(Token = "0x2000048")]
	public static class Factory
	{
		[Token(Token = "0x6000186")]
		public static IEncoder CreateEncoder<B>(VoiceInfo i, ILogger logger)
		{
			return null;
		}
	}

	[Token(Token = "0x2000049")]
	public abstract class Encoder<T> : IEncoderDirect<T[]>, IEncoder, IDisposable
	{
		[Token(Token = "0x4000132")]
		[FieldOffset(Offset = "0x0")]
		protected OpusEncoder encoder;

		[Token(Token = "0x4000133")]
		[FieldOffset(Offset = "0x0")]
		protected bool disposed;

		[Token(Token = "0x4000135")]
		[FieldOffset(Offset = "0x0")]
		private Action<ArraySegment<byte>, FrameFlags> output;

		[Token(Token = "0x4000136")]
		[FieldOffset(Offset = "0x0")]
		private static readonly ArraySegment<byte> EmptyBuffer;

		[Token(Token = "0x17000063")]
		public string Error
		{
			[Token(Token = "0x6000188")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x6000189")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x17000064")]
		public Action<ArraySegment<byte>, FrameFlags> Output
		{
			[Token(Token = "0x600018B")]
			get
			{
				return null;
			}
			[Token(Token = "0x600018A")]
			set
			{
			}
		}

		[Token(Token = "0x6000187")]
		protected Encoder(VoiceInfo i, ILogger logger)
		{
		}

		[Token(Token = "0x600018C")]
		public void Input(T[] buf)
		{
		}

		[Token(Token = "0x600018D")]
		public void EndOfStream()
		{
		}

		[Token(Token = "0x600018E")]
		public ArraySegment<byte> DequeueOutput(out FrameFlags flags)
		{
			return default(ArraySegment<byte>);
		}

		[Token(Token = "0x600018F")]
		protected abstract void encodeTyped(T[] buf);

		[Token(Token = "0x6000190")]
		public I GetPlatformAPI<I>() where I : class
		{
			return null;
		}

		[Token(Token = "0x6000191")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x200004A")]
	public class EncoderFloat : Encoder<float>
	{
		[Token(Token = "0x6000193")]
		[Address(RVA = "0x5705690", Offset = "0x5704690", VA = "0x5705690")]
		internal EncoderFloat(VoiceInfo i, ILogger logger)
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.EncoderFloat$$.ctor): clean
			base(i, logger);
			return;
		}

		[Token(Token = "0x6000194")]
		[Address(RVA = "0x5705700", Offset = "0x5704700", VA = "0x5705700", Slot = "11")]
		protected override void encodeTyped(float[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.EncoderFloat$$encodeTyped): clean
			OpusEncoder __this_00;

			__this_00 = this.encoder;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Encode(buf);
			return;
		}
	}

	[Token(Token = "0x200004B")]
	public class EncoderShort : Encoder<short>
	{
		[Token(Token = "0x6000195")]
		[Address(RVA = "0x5705720", Offset = "0x5704720", VA = "0x5705720")]
		internal EncoderShort(VoiceInfo i, ILogger logger)
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.EncoderShort$$.ctor): clean
			base(i, logger);
			return;
		}

		[Token(Token = "0x6000196")]
		[Address(RVA = "0x5705790", Offset = "0x5704790", VA = "0x5705790", Slot = "11")]
		protected override void encodeTyped(short[] buf)
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.EncoderShort$$encodeTyped): clean
			OpusEncoder __this_00;

			__this_00 = this.encoder;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.Encode(buf);
			return;
		}
	}

	[Token(Token = "0x200004C")]
	public class Decoder<T> : IDecoder, IDisposable
	{
		[Token(Token = "0x4000137")]
		[FieldOffset(Offset = "0x0")]
		protected OpusDecoder<T> decoder;

		[Token(Token = "0x4000138")]
		[FieldOffset(Offset = "0x0")]
		private ILogger logger;

		[Token(Token = "0x400013A")]
		[FieldOffset(Offset = "0x0")]
		private Action<FrameOut<T>> output;

		[Token(Token = "0x17000065")]
		public string Error
		{
			[Token(Token = "0x6000199")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x600019A")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x6000197")]
		public Decoder(Action<FrameOut<T>> output, ILogger logger)
		{
		}

		[Token(Token = "0x6000198")]
		public void Open(VoiceInfo i)
		{
		}

		[Token(Token = "0x600019B")]
		public void Dispose()
		{
		}

		[Token(Token = "0x600019C")]
		public void Input(ref FrameBuffer buf)
		{
		}
	}

	[Token(Token = "0x200004D")]
	public class Util
	{
		[Token(Token = "0x600019D")]
		[Address(RVA = "0x57057B0", Offset = "0x57047B0", VA = "0x57057B0")]
		internal static int bestEncoderSampleRate(int f)
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.Util$$bestEncoderSampleRate): 16 lines keep C-only constructs
			Il2CppClass pIVar1;
			Il2CppRuntimeInterfaceOffsetPair pIVar2;
			Il2CppType handle;
			bool bVar3;
			Type enumType;
			Array __this;
			VirtualInvokeData pVVar4;
			object pIVar5;
			int piVar6;
			int piVar7;
			ulong uVar8;
			long lVar9;
			uint uVar10;
			uint uVar11;
			int iStack_5c;
			object pIStack_58;
			object pIStack_50;
			object* ppIStack_40;
			object* ppIStack_38;

			handle = TypeRef_POpusCodec_Enums_SamplingRate;
			pIStack_50 = null;
			enumType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
			__this = Enum.GetValues(enumType);
			if (__this == null) {
				throw new NullReferenceException();
			}
			pIStack_58 = (object)__this.GetEnumerator();
			ppIStack_40 = &pIStack_58;
			ppIStack_38 = &pIStack_50;
			uVar10 = 0x7fffffff;
			do {
				pIVar5 = pIStack_58;
				if (pIStack_58 == null) {
					throw new NullReferenceException();
				}
				pIVar1 = pIStack_58.klass;
				uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
				bVar3 = pIVar5.Dispose();
				pIVar5 = pIStack_58;
				if (!bVar3) {
					pIVar5 = (pIStack_58 as IDisposable);
					if (pIVar5 == null) {
						return iStack_5c;
					}
					pIVar1 = pIVar5.klass;
					uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
					pIStack_50 = pIVar5;
					if (uVar8 == 0) goto label_05805a8f;
					pIVar2 = (pIVar1._1).interfaceOffsets;
					lVar9 = 0;
					break;
				}
				if (pIStack_58 == null) {
					throw new NullReferenceException();
				}
				pIVar1 = pIStack_58.klass;
				uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
				pIVar5 = pIVar5.Dispose();
				if (pIVar5 == null) {
					throw new NullReferenceException();
				}
				if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
					throw new InvalidCastException();
				}
				piVar6 = il2cpp_vm_Object_Unbox(pIVar5);
				uVar11 = -(*piVar6 - f);
				if ((int)uVar11 < 0) {
					uVar11 = *piVar6 - f;
				}
				if (uVar11 < uVar10) {
					if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
						throw new InvalidCastException();
					}
					piVar7 = il2cpp_vm_Object_Unbox(pIVar5);
					iStack_5c = *piVar7;
					uVar10 = uVar11;
				}
			} while(true);
			while (true) {
				lVar9 = lVar9 + 0x10;
				if (!(uVar8 * 0x10 != lVar9)) break;
				if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar9) == typeof(IDisposable)) {
					pVVar4 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar9);
					goto label_05805aad;
				}
			}
		label_05805a8f: ;
		label_05805aad: ;
			pIVar5.Dispose();
			return iStack_5c;
		}

		[Token(Token = "0x600019E")]
		[Address(RVA = "0x5705B50", Offset = "0x5704B50", VA = "0x5705B50")]
		public Util()
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec.Util$$.ctor): clean
			base();
			return;
		}
	}

	[Token(Token = "0x17000062")]
	public static string Version
	{
		[Token(Token = "0x6000184")]
		[Address(RVA = "0x5705670", Offset = "0x5704670", VA = "0x5705670")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec$$get_Version): clean
			String pSVar1;

			return pSVar1;
		}
	}

	[Token(Token = "0x6000185")]
	[Address(RVA = "0x5705680", Offset = "0x5704680", VA = "0x5705680")]
	public OpusCodec()
	{
		// Lifted from source/cpp/Photon/Voice/OpusCodec.c (Photon.Voice.OpusCodec$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/OpusCodec.c.

	// Photon.Voice.OpusCodec.Encoder<short>$$GetPlatformAPI<object>: clean
	private object Encoder_short__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$GetPlatformAPI<object>: clean
	private object Encoder_float__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$GetPlatformAPI<object>: clean
	private object Encoder___Il2CppFullySharedGenericType__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.OpusCodec.Factory$$CreateEncoder<object>: 7 lines keep C-only constructs
	private static IEncoder Factory_CreateEncoder_object(VoiceInfo i, ILogger logger)
	{
		RuntimeTypeHandle SVar1;
		bool bVar2;
		MethodInfo_379C420_RGCTXs pMVar3;
		Type pSVar4;
		Type pSVar5;
		OpusCodec.EncoderFloat __this;
		String pSVar6;
		String str1;
		String str2;
		Il2CppClass klass;
		UnsupportedCodecException __this_00;

		pMVar3 = method.rgctx_data;
		if (pMVar3 == null) {
			pMVar3 = method.rgctx_data;
			if (pMVar3 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar3 = method.rgctx_data;
			}
		}
		SVar1.value = (RuntimeTypeHandle)pMVar3._0_B;
		pSVar4 = Type.GetTypeFromHandle(SVar1);
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_float_array);
		bVar2 = (pSVar4 == pSVar5);
		if (bVar2) {
			__this = new OpusCodec.EncoderShort(i, logger);
		}
		else {
			SVar1.value = (RuntimeTypeHandle)method.rgctx_data._0_B;
			pSVar4 = Type.GetTypeFromHandle(SVar1);
			pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_short_array) ;
			bVar2 = (pSVar4 == pSVar5);
			if (!bVar2) {
				SVar1.value = (RuntimeTypeHandle)method.rgctx_data._0_B;
				str1 = null;
				pSVar4 = Type.GetTypeFromHandle(SVar1);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Factory.CreateEncoder<");
				if (pSVar4 != null) {
					str1 = pSVar4.ToString();
				}
				str2 = il2cpp_codegen_get_runtime_metadata(&">");
				pSVar6 = String.Concat(pSVar6, str1, str2);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedCodecException));
				__this_00 = (UnsupportedCodecException)il2cpp_codegen_object_new(klass);
				__this_00 = new UnsupportedCodecException(pSVar6, i._Codec_k__BackingField);
				throw (object)__this_00;
			}
			__this = new OpusCodec.EncoderShort(i, logger);
		}
		return (IEncoder)__this;
	}

	// Photon.Voice.OpusCodec.Factory$$CreateEncoder<__Il2CppFullySharedGenericType>: 7 lines keep C-only constructs
	private static IEncoder Factory_CreateEncoder___Il2CppFullySharedGenericType(VoiceInfo i, ILogger logger)
	{
		RuntimeTypeHandle SVar1;
		bool bVar2;
		MethodInfo_379C680_RGCTXs pMVar3;
		Type pSVar4;
		Type pSVar5;
		OpusCodec.EncoderFloat __this;
		String pSVar6;
		String str1;
		String str2;
		Il2CppClass klass;
		UnsupportedCodecException __this_00;

		pMVar3 = method.rgctx_data;
		if (pMVar3 == null) {
			pMVar3 = method.rgctx_data;
			if (pMVar3 == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
				pMVar3 = method.rgctx_data;
			}
		}
		SVar1.value = (RuntimeTypeHandle)pMVar3._0_B;
		pSVar4 = Type.GetTypeFromHandle(SVar1);
		pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_float_array);
		bVar2 = (pSVar4 == pSVar5);
		if (bVar2) {
			__this = new OpusCodec.EncoderShort(i, logger);
		}
		else {
			SVar1.value = (RuntimeTypeHandle)method.rgctx_data._0_B;
			pSVar4 = Type.GetTypeFromHandle(SVar1);
			pSVar5 = Type.GetTypeFromHandle((RuntimeTypeHandle)TypeRef_short_array) ;
			bVar2 = (pSVar4 == pSVar5);
			if (!bVar2) {
				SVar1.value = (RuntimeTypeHandle)method.rgctx_data._0_B;
				str1 = null;
				pSVar4 = Type.GetTypeFromHandle(SVar1);
				pSVar6 = il2cpp_codegen_get_runtime_metadata(&"Factory.CreateEncoder<");
				if (pSVar4 != null) {
					str1 = pSVar4.ToString();
				}
				str2 = il2cpp_codegen_get_runtime_metadata(&">");
				pSVar6 = String.Concat(pSVar6, str1, str2);
				klass = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedCodecException));
				__this_00 = (UnsupportedCodecException)il2cpp_codegen_object_new(klass);
				__this_00 = new UnsupportedCodecException(pSVar6, i._Codec_k__BackingField);
				throw (object)__this_00;
			}
			__this = new OpusCodec.EncoderShort(i, logger);
		}
		return (IEncoder)__this;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$.ctor: clean
	private void Decoder_short___ctor(System_Action_FrameOut_T___o output, ILogger logger)
	{
		base();
		this.output = output;
		this.logger = logger;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$Open: 14 lines keep C-only constructs
	private void Decoder_short__Open(VoiceInfo i)
	{
		byte bVar1;
		uint uVar2;
		System_Action_FrameOut_T___o output;
		object obj;
		Object[] args;
		MethodInfo pMVar4;
		int outputSamplingRateHz;
		int channels;
		int frameSamples;
		Il2CppClass pIVar5;
		OpusDecoder<T> __this_00;
		String pSVar6;
		String str3;
		VoiceInfo PStack_68;

		channels = i._Channels_k__BackingField;
		outputSamplingRateHz = i._SamplingRate_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = 0;
		PStack_68._36_4_ = 0;
		PStack_68._UserData_k__BackingField = null;
		PStack_68._Bitrate_k__BackingField = 0;
		PStack_68._Width_k__BackingField = 0;
		PStack_68._Height_k__BackingField = 0;
		PStack_68._FPS_k__BackingField = 0;
		PStack_68._Codec_k__BackingField = 0;
		PStack_68._SamplingRate_k__BackingField = 0;
		PStack_68._Channels_k__BackingField = 0;
		PStack_68._FrameDurationUs_k__BackingField = 0;
		output = this.output;
		frameSamples = i.FrameDurationSamples;
		pIVar5 = method.klass.rgctx_data._2_POpusCodec_OpusDecoder_T_;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		__this_00 = (OpusDecoder<T>)il2cpp_codegen_object_new(pIVar5);
		__this_00 = new OpusDecoder<short>(output, outputSamplingRateHz, channels, frameSamples);
		this.decoder = __this_00;
		obj = (object)this.logger;
		pSVar6 = OpusCodec.Version;
		PStack_68._SamplingRate_k__BackingField = i._SamplingRate_k__BackingField;
		PStack_68._Codec_k__BackingField = i._Codec_k__BackingField;
		PStack_68._FrameDurationUs_k__BackingField = i._FrameDurationUs_k__BackingField;
		PStack_68._Channels_k__BackingField = i._Channels_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		PStack_68._36_4_ = i._36_4_;
		PStack_68._UserData_k__BackingField = i._UserData_k__BackingField;
		PStack_68._Bitrate_k__BackingField = i._Bitrate_k__BackingField;
		PStack_68._Width_k__BackingField = i._Width_k__BackingField;
		PStack_68._Height_k__BackingField = i._Height_k__BackingField;
		PStack_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = PStack_68.ToString();
		pSVar6 = String.Concat("[PV] OpusCodec.Decoder created. Opus version ", pSVar6, ", ", str3);
		pMVar4 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar5 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar5._2).bitflags1;
		}
		else {
			pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar5._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			uVar2 = (pIVar5._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar5._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar5 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar5.static_fields;
		pIVar5 = obj.klass;
		obj.IsLogTypeAllowed(pSVar6, args);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$get_Error: clean
	private String Decoder_short__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$set_Error: clean
	private void Decoder_short__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$Dispose: 3 lines keep C-only constructs
	private void Decoder_short__Dispose()
	{
		OpusDecoder<T> pPVar1;
		Il2CppMethodPointer vtableDispatch;
		ulong in_RDX;

		pPVar1 = this.decoder;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._5_Dispose.methodPtr;
		(*vtableDispatch)(pPVar1,(pPVar1.klass.vtable)._5_Dispose.method,in_RDX,vtableDispatch);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<short>$$Input: clean
	private void Decoder_short__Input(FrameBuffer buf)
	{
		OpusDecoder<T> __this_00;

		if (this._Error_k__BackingField != null) {
			return;
		}
		__this_00 = this.decoder;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.DecodePacket(buf, (bool)((buf._Flags_k__BackingField & 8) >> 3));
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$.ctor: clean
	private void Decoder_float___ctor(System_Action_FrameOut_T___o output, ILogger logger)
	{
		base();
		this.output = output;
		this.logger = logger;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$Open: 14 lines keep C-only constructs
	private void Decoder_float__Open(VoiceInfo i)
	{
		byte bVar1;
		uint uVar2;
		System_Action_FrameOut_T___o output;
		object obj;
		Object[] args;
		MethodInfo pMVar4;
		int outputSamplingRateHz;
		int channels;
		int frameSamples;
		Il2CppClass pIVar5;
		OpusDecoder<T> __this_00;
		String pSVar6;
		String str3;
		VoiceInfo PStack_68;

		channels = i._Channels_k__BackingField;
		outputSamplingRateHz = i._SamplingRate_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = 0;
		PStack_68._36_4_ = 0;
		PStack_68._UserData_k__BackingField = null;
		PStack_68._Bitrate_k__BackingField = 0;
		PStack_68._Width_k__BackingField = 0;
		PStack_68._Height_k__BackingField = 0;
		PStack_68._FPS_k__BackingField = 0;
		PStack_68._Codec_k__BackingField = 0;
		PStack_68._SamplingRate_k__BackingField = 0;
		PStack_68._Channels_k__BackingField = 0;
		PStack_68._FrameDurationUs_k__BackingField = 0;
		output = this.output;
		frameSamples = i.FrameDurationSamples;
		pIVar5 = method.klass.rgctx_data._2_POpusCodec_OpusDecoder_T_;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		__this_00 = (OpusDecoder<T>)il2cpp_codegen_object_new(pIVar5);
		__this_00 = new OpusDecoder<float>(output, outputSamplingRateHz, channels, frameSamples);
		this.decoder = __this_00;
		obj = (object)this.logger;
		pSVar6 = OpusCodec.Version;
		PStack_68._SamplingRate_k__BackingField = i._SamplingRate_k__BackingField;
		PStack_68._Codec_k__BackingField = i._Codec_k__BackingField;
		PStack_68._FrameDurationUs_k__BackingField = i._FrameDurationUs_k__BackingField;
		PStack_68._Channels_k__BackingField = i._Channels_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		PStack_68._36_4_ = i._36_4_;
		PStack_68._UserData_k__BackingField = i._UserData_k__BackingField;
		PStack_68._Bitrate_k__BackingField = i._Bitrate_k__BackingField;
		PStack_68._Width_k__BackingField = i._Width_k__BackingField;
		PStack_68._Height_k__BackingField = i._Height_k__BackingField;
		PStack_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = PStack_68.ToString();
		pSVar6 = String.Concat("[PV] OpusCodec.Decoder created. Opus version ", pSVar6, ", ", str3);
		pMVar4 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar5 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar5._2).bitflags1;
		}
		else {
			pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar5._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			uVar2 = (pIVar5._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar5._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar5 = (pMVar4.field7_0x38).rgctx_data[2].klass;
		if (((pIVar5._2).bitflags1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar5.static_fields;
		pIVar5 = obj.klass;
		obj.IsLogTypeAllowed(pSVar6, args);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$get_Error: clean
	private String Decoder_float__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$set_Error: clean
	private void Decoder_float__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$Dispose: 3 lines keep C-only constructs
	private void Decoder_float__Dispose()
	{
		OpusDecoder<T> pPVar1;
		Il2CppMethodPointer vtableDispatch;
		ulong in_RDX;

		pPVar1 = this.decoder;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._5_Dispose.methodPtr;
		(*vtableDispatch)(pPVar1,(pPVar1.klass.vtable)._5_Dispose.method,in_RDX,vtableDispatch);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<float>$$Input: clean
	private void Decoder_float__Input(FrameBuffer buf)
	{
		OpusDecoder<T> __this_00;

		if (this._Error_k__BackingField != null) {
			return;
		}
		__this_00 = this.decoder;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.DecodePacket(buf, (bool)((buf._Flags_k__BackingField & 8) >> 3));
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void Decoder___Il2CppFullySharedGenericType___ctor(System_Action_FrameOut_T___o output, ILogger logger)
	{
		base();
		this.output = output;
		this.logger = logger;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Open: 15 lines keep C-only constructs
	private void Decoder___Il2CppFullySharedGenericType__Open(VoiceInfo i)
	{
		byte bVar1;
		uint uVar2;
		System_Action_FrameOut_T___o pSVar3;
		object obj;
		Object[] args;
		MethodInfo pMVar5;
		int iVar6;
		int iVar7;
		Il2CppClass pIVar8;
		OpusDecoder<T> pPVar9;
		String pSVar10;
		String str3;
		VoiceInfo PStack_68;

		iVar7 = i._Channels_k__BackingField;
		iVar6 = i._SamplingRate_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = 0;
		PStack_68._36_4_ = 0;
		PStack_68._UserData_k__BackingField = null;
		PStack_68._Bitrate_k__BackingField = 0;
		PStack_68._Width_k__BackingField = 0;
		PStack_68._Height_k__BackingField = 0;
		PStack_68._FPS_k__BackingField = 0;
		PStack_68._Codec_k__BackingField = 0;
		PStack_68._SamplingRate_k__BackingField = 0;
		PStack_68._Channels_k__BackingField = 0;
		PStack_68._FrameDurationUs_k__BackingField = 0;
		pSVar3 = this.output;
		i.FrameDurationSamples;
		pIVar8 = method.klass.rgctx_data._2_POpusCodec_OpusDecoder_T_;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		pPVar9 = (OpusDecoder<T>)il2cpp_codegen_object_new(pIVar8);
		(*method.klass.rgctx_data._3_POpusCodec_OpusDecoder_T___ctor.methodPointer)(pPVar9,pSVar3,(ulong)(uint)iVar6,(ulong)(uint)iVar7);
		this.decoder = pPVar9;
		obj = (object)this.logger;
		pSVar10 = OpusCodec.Version;
		PStack_68._SamplingRate_k__BackingField = i._SamplingRate_k__BackingField;
		PStack_68._Codec_k__BackingField = i._Codec_k__BackingField;
		PStack_68._FrameDurationUs_k__BackingField = i._FrameDurationUs_k__BackingField;
		PStack_68._Channels_k__BackingField = i._Channels_k__BackingField;
		PStack_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		PStack_68._36_4_ = i._36_4_;
		PStack_68._UserData_k__BackingField = i._UserData_k__BackingField;
		PStack_68._Bitrate_k__BackingField = i._Bitrate_k__BackingField;
		PStack_68._Width_k__BackingField = i._Width_k__BackingField;
		PStack_68._Height_k__BackingField = i._Height_k__BackingField;
		PStack_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = PStack_68.ToString();
		pSVar10 = String.Concat("[PV] OpusCodec.Decoder created. Opus version ", pSVar10, ", ", str3);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar8 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar8._2).bitflags1;
		}
		else {
			pIVar8 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar8._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
			uVar2 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar8._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar8 = (pMVar5.field7_0x38).rgctx_data[2].klass;
		if (((pIVar8._2).bitflags1 & 1) == 0) {
			pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
		}
		if (obj == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar8.static_fields;
		pIVar8 = obj.klass;
		obj.IsLogTypeAllowed(pSVar10, args);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String Decoder___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void Decoder___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Dispose: 3 lines keep C-only constructs
	private void Decoder___Il2CppFullySharedGenericType__Dispose()
	{
		OpusDecoder<T> pPVar1;
		Il2CppMethodPointer vtableDispatch;
		ulong in_RDX;

		pPVar1 = this.decoder;
		if (pPVar1 == null) {
			return;
		}
		vtableDispatch = (pPVar1.klass.vtable)._5_Dispose.methodPtr;
		(*vtableDispatch)(pPVar1,(pPVar1.klass.vtable)._5_Dispose.method,in_RDX,vtableDispatch);
		return;
	}

	// Photon.Voice.OpusCodec.Decoder<__Il2CppFullySharedGenericType>$$Input: 3 lines keep C-only constructs
	private void Decoder___Il2CppFullySharedGenericType__Input(FrameBuffer buf)
	{
		OpusDecoder<T> pPVar1;
		MethodInfo pMVar2;
		Il2CppMethodPointer vtableDispatch;
		long lVar3;

		lVar3 = (*method.klass.rgctx_data._5_Photon_Voice_OpusCodec_Decoder_T__get_Error.methodPointer)(this);
		if (lVar3 != 0) {
			return;
		}
		pPVar1 = this.decoder;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pMVar2 = method.klass.rgctx_data._7_POpusCodec_OpusDecoder_T__DecodePacket;
		vtableDispatch = pMVar2.methodPointer;
		(*vtableDispatch)(pPVar1,buf,(ulong)((buf._Flags_k__BackingField & 8) >> 3),pMVar2,vtableDispatch) ;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$.ctor: 12 lines keep C-only constructs
	private void Encoder_short___ctor(VoiceInfo i, ILogger logger)
	{
		byte bVar1;
		uint uVar2;
		Object[] args;
		MethodInfo pMVar5;
		OpusEncoder __this_00;
		String pSVar6;
		String str3;
		Il2CppClass pIVar7;
		VoiceInfo local_68;

		local_68._KeyFrameInt_k__BackingField = 0;
		local_68._36_4_ = 0;
		local_68._UserData_k__BackingField = null;
		local_68._Bitrate_k__BackingField = 0;
		local_68._Width_k__BackingField = 0;
		local_68._Height_k__BackingField = 0;
		local_68._FPS_k__BackingField = 0;
		local_68._Codec_k__BackingField = 0;
		local_68._SamplingRate_k__BackingField = 0;
		local_68._Channels_k__BackingField = 0;
		local_68._FrameDurationUs_k__BackingField = 0;
		base();
		__this_00 = new OpusEncoder(i._SamplingRate_k__BackingField, i._Channels_k__BackingField, i._Bitrate_k__BackingField, 0x800, (i._FrameDurationUs_k__BackingField * 2) / 1000);
		this.encoder = __this_00;
		pSVar6 = OpusCodec.Version;
		local_68._0_8_ = i._0_8_;
		local_68._8_8_ = i._8_8_;
		local_68._16_8_ = i._16_8_;
		local_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		local_68._36_4_ = i._36_4_;
		local_68._UserData_k__BackingField = i._UserData_k__BackingField;
		local_68._Height_k__BackingField = i._Height_k__BackingField;
		local_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = local_68.ToString();
		pSVar6 = String.Concat("[PV] OpusCodec.Encoder created. Opus version ", pSVar6, ", ", str3);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (logger == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar7.static_fields;
		logger.IsLogTypeAllowed(pSVar6, args);
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$get_Error: clean
	private String Encoder_short__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$set_Error: clean
	private void Encoder_short__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$set_Output: clean
	private void Encoder_short__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		OpusEncoder pPVar1;

		this.output = value;
		pPVar1 = this.encoder;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.Output = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder_short__get_Output()
	{
		return this.output;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$Input: 6 lines keep C-only constructs
	private void Encoder_short__Input(Int16[] buf)
	{
		String* targetAddress;
		bool local_39;
		OpusCodec.Encoder<short> local_38;
		bool local_28;
		OpusCodec.Encoder<short>* local_20;

		if (this._Error_k__BackingField == null) {
			targetAddress = &this._Error_k__BackingField;
			if (this.output == null) {
				*targetAddress = "OpusCodec.Encoder: Output action is not set";
				return;
			}
			local_39 = false;
			local_28 = &local_39;
			local_20 = &local_38;
			local_38 = this;
			Monitor.Enter((object)this, local_28);
			if ((this.disposed == false) && (*targetAddress == null)) {
				(*((Il2CppClass)this.klass).vtable[11].methodPtr)(this,buf,((Il2CppClass)this.klass).vtable[11].method);
			}
			if (local_39 != false) {
				Monitor.Exit((object)local_38);
			}
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$EndOfStream: 6 lines keep C-only constructs
	private void Encoder_short__EndOfStream()
	{
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		Il2CppClass pIVar2;
		bool bStack_31;
		OpusCodec.Encoder<short> pPStack_30;
		bool pbStack_20;
		OpusCodec.Encoder<short>* ppPStack_18;

		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppPStack_18 = &pPStack_30;
		pPStack_30 = this;
		Monitor.Enter((object)this, pbStack_20);
		if ((this.disposed == false) &&(this._Error_k__BackingField == null)) {
			pSVar1 = this.output;
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,*(ulong)pIVar2.static_fields, *(ulong)((long)pIVar2.static_fields + 8),8,pSVar1.method);
		}
		if (bStack_31 != false) {
			Monitor.Exit((object)pPStack_30);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder_short__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$Dispose: 2 lines keep C-only constructs
	private void Encoder_short__Dispose()
	{
		OpusEncoder __this_00;
		bool local_29;
		OpusCodec.Encoder<short> local_28;
		bool local_18;
		OpusCodec.Encoder<short>* local_10;

		local_29 = false;
		local_18 = &local_29;
		local_10 = &local_28;
		local_28 = this;
		Monitor.Enter((object)this, local_18);
		__this_00 = this.encoder;
		if (__this_00 != null) {
			__this_00.Dispose();
		}
		this.disposed = true;
		if (local_29 != false) {
			Monitor.Exit((object)local_28);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<short>$$.cctor: 9 lines keep C-only constructs
	private static void Encoder_short___cctor()
	{
		ulong puVar1;
		Byte[] array;
		Il2CppClass pIVar2;
		ArraySegment<byte> local_18;

		array = (Byte[])new byte[0];
		local_18._array = null;
		local_18._offset = 0;
		local_18._count = 0;
		local_18 = new ArraySegment<byte>(array);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		puVar1 = pIVar2.static_fields;
		*puVar1 = local_18._array;
		puVar1[1] = local_18._8_8_;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$.ctor: 12 lines keep C-only constructs
	private void Encoder_float___ctor(VoiceInfo i, ILogger logger)
	{
		byte bVar1;
		uint uVar2;
		Object[] args;
		MethodInfo pMVar5;
		OpusEncoder __this_00;
		String pSVar6;
		String str3;
		Il2CppClass pIVar7;
		VoiceInfo local_68;

		local_68._KeyFrameInt_k__BackingField = 0;
		local_68._36_4_ = 0;
		local_68._UserData_k__BackingField = null;
		local_68._Bitrate_k__BackingField = 0;
		local_68._Width_k__BackingField = 0;
		local_68._Height_k__BackingField = 0;
		local_68._FPS_k__BackingField = 0;
		local_68._Codec_k__BackingField = 0;
		local_68._SamplingRate_k__BackingField = 0;
		local_68._Channels_k__BackingField = 0;
		local_68._FrameDurationUs_k__BackingField = 0;
		base();
		__this_00 = new OpusEncoder(i._SamplingRate_k__BackingField, i._Channels_k__BackingField, i._Bitrate_k__BackingField, 0x800, (i._FrameDurationUs_k__BackingField * 2) / 1000);
		this.encoder = __this_00;
		pSVar6 = OpusCodec.Version;
		local_68._0_8_ = i._0_8_;
		local_68._8_8_ = i._8_8_;
		local_68._16_8_ = i._16_8_;
		local_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		local_68._36_4_ = i._36_4_;
		local_68._UserData_k__BackingField = i._UserData_k__BackingField;
		local_68._Height_k__BackingField = i._Height_k__BackingField;
		local_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = local_68.ToString();
		pSVar6 = String.Concat("[PV] OpusCodec.Encoder created. Opus version ", pSVar6, ", ", str3);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (logger == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar7.static_fields;
		logger.IsLogTypeAllowed(pSVar6, args);
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$get_Error: clean
	private String Encoder_float__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$set_Error: clean
	private void Encoder_float__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$set_Output: clean
	private void Encoder_float__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		OpusEncoder pPVar1;

		this.output = value;
		pPVar1 = this.encoder;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.Output = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder_float__get_Output()
	{
		return this.output;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$Input: 6 lines keep C-only constructs
	private void Encoder_float__Input(Single[] buf)
	{
		String* targetAddress;
		bool local_39;
		OpusCodec.Encoder<float> local_38;
		bool local_28;
		OpusCodec.Encoder<float>* local_20;

		if (this._Error_k__BackingField == null) {
			targetAddress = &this._Error_k__BackingField;
			if (this.output == null) {
				*targetAddress = "OpusCodec.Encoder: Output action is not set";
				return;
			}
			local_39 = false;
			local_28 = &local_39;
			local_20 = &local_38;
			local_38 = this;
			Monitor.Enter((object)this, local_28);
			if ((this.disposed == false) && (*targetAddress == null)) {
				(*((Il2CppClass)this.klass).vtable[11].methodPtr)(this,buf,((Il2CppClass)this.klass).vtable[11].method);
			}
			if (local_39 != false) {
				Monitor.Exit((object)local_38);
			}
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$EndOfStream: 6 lines keep C-only constructs
	private void Encoder_float__EndOfStream()
	{
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		Il2CppClass pIVar2;
		bool bStack_31;
		OpusCodec.Encoder<float> pPStack_30;
		bool pbStack_20;
		OpusCodec.Encoder<float>* ppPStack_18;

		bStack_31 = false;
		pbStack_20 = &bStack_31;
		ppPStack_18 = &pPStack_30;
		pPStack_30 = this;
		Monitor.Enter((object)this, pbStack_20);
		if ((this.disposed == false) &&(this._Error_k__BackingField == null)) {
			pSVar1 = this.output;
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			if (pSVar1 == null) {
				throw new NullReferenceException();
			}
			(*(code)pSVar1.invoke_impl)(pSVar1.method_code,*(ulong)pIVar2.static_fields, *(ulong)((long)pIVar2.static_fields + 8),8,pSVar1.method);
		}
		if (bStack_31 != false) {
			Monitor.Exit((object)pPStack_30);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder_float__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$Dispose: 2 lines keep C-only constructs
	private void Encoder_float__Dispose()
	{
		OpusEncoder __this_00;
		bool local_29;
		OpusCodec.Encoder<float> local_28;
		bool local_18;
		OpusCodec.Encoder<float>* local_10;

		local_29 = false;
		local_18 = &local_29;
		local_10 = &local_28;
		local_28 = this;
		Monitor.Enter((object)this, local_18);
		__this_00 = this.encoder;
		if (__this_00 != null) {
			__this_00.Dispose();
		}
		this.disposed = true;
		if (local_29 != false) {
			Monitor.Exit((object)local_28);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<float>$$.cctor: 9 lines keep C-only constructs
	private static void Encoder_float___cctor()
	{
		ulong puVar1;
		Byte[] array;
		Il2CppClass pIVar2;
		ArraySegment<byte> local_18;

		array = (Byte[])new byte[0];
		local_18._array = null;
		local_18._offset = 0;
		local_18._count = 0;
		local_18 = new ArraySegment<byte>(array);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		puVar1 = pIVar2.static_fields;
		*puVar1 = local_18._array;
		puVar1[1] = local_18._8_8_;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$.ctor: 12 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType___ctor(VoiceInfo i, ILogger logger)
	{
		byte bVar1;
		uint uVar2;
		Object[] args;
		MethodInfo pMVar5;
		OpusEncoder __this_00;
		String pSVar6;
		String str3;
		Il2CppClass pIVar7;
		VoiceInfo PStack_68;

		PStack_68._KeyFrameInt_k__BackingField = 0;
		PStack_68._36_4_ = 0;
		PStack_68._UserData_k__BackingField = null;
		PStack_68._Bitrate_k__BackingField = 0;
		PStack_68._Width_k__BackingField = 0;
		PStack_68._Height_k__BackingField = 0;
		PStack_68._FPS_k__BackingField = 0;
		PStack_68._Codec_k__BackingField = 0;
		PStack_68._SamplingRate_k__BackingField = 0;
		PStack_68._Channels_k__BackingField = 0;
		PStack_68._FrameDurationUs_k__BackingField = 0;
		base();
		__this_00 = new OpusEncoder(i._SamplingRate_k__BackingField, i._Channels_k__BackingField, i._Bitrate_k__BackingField, 0x800, (i._FrameDurationUs_k__BackingField * 2) / 1000);
		this.encoder = __this_00;
		pSVar6 = OpusCodec.Version;
		PStack_68._0_8_ = i._0_8_;
		PStack_68._8_8_ = i._8_8_;
		PStack_68._16_8_ = i._16_8_;
		PStack_68._KeyFrameInt_k__BackingField = i._KeyFrameInt_k__BackingField;
		PStack_68._36_4_ = i._36_4_;
		PStack_68._UserData_k__BackingField = i._UserData_k__BackingField;
		PStack_68._Height_k__BackingField = i._Height_k__BackingField;
		PStack_68._FPS_k__BackingField = i._FPS_k__BackingField;
		str3 = PStack_68.ToString();
		pSVar6 = String.Concat("[PV] OpusCodec.Encoder created. Opus version ", pSVar6, ", ", str3);
		pMVar5 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (logger == null) {
			throw new NullReferenceException();
		}
		args = *(Object[]*)pIVar7.static_fields;
		logger.IsLogTypeAllowed(pSVar6, args);
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String Encoder___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void Encoder___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Output: clean
	private void Encoder___Il2CppFullySharedGenericType__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		OpusEncoder pPVar1;

		this.output = value;
		pPVar1 = this.encoder;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.Output = value;
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder___Il2CppFullySharedGenericType__get_Output()
	{
		return this.output;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$Input: 6 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType__Input(__Il2CppFullySharedGenericType[] buf)
	{
		long lVar1;
		bool local_39;
		OpusCodec.Encoder<T> local_38;
		bool local_28;
		OpusCodec.Encoder<T>* local_20;

		lVar1 = (*method.klass.rgctx_data._2_Photon_Voice_OpusCodec_Encoder_T__get_Error.methodPointer)(this);
		if (lVar1 == 0) {
			lVar1 = (*method.klass.rgctx_data._3_Photon_Voice_OpusCodec_Encoder_T__get_Output.methodPointer)(this);
			if (lVar1 == 0) {
				(*method.klass.rgctx_data._1_Photon_Voice_OpusCodec_Encoder_T__set_Error.methodPointer)(this,"OpusCodec.Encoder: Output action is not set");
				return;
			}
			local_39 = false;
			local_28 = &local_39;
			local_20 = &local_38;
			local_38 = this;
			Monitor.Enter((object)this, local_28);
			if ((this.disposed == false) &&(lVar1 = (*method.klass.rgctx_data._2_Photon_Voice_OpusCodec_Encoder_T__get_Error.methodPointer)(this), lVar1 == 0)) {
				this.encodeTyped(buf);
			}
			if (local_39 != false) {
				Monitor.Exit((object)local_38);
			}
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$EndOfStream: 8 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType__EndOfStream()
	{
		long lVar1;
		Il2CppClass pIVar2;
		bool local_39;
		OpusCodec.Encoder<T> local_38;
		bool local_28;
		OpusCodec.Encoder<T>* local_20;

		local_39 = false;
		local_28 = &local_39;
		local_20 = &local_38;
		local_38 = this;
		Monitor.Enter((object)this, local_28);
		if ((this.disposed == false) &&(lVar1 = (*method.klass.rgctx_data._2_Photon_Voice_OpusCodec_Encoder_T__get_Error.methodPointer)(this), lVar1 == 0)) {
			lVar1 = (*method.klass.rgctx_data._3_Photon_Voice_OpusCodec_Encoder_T__get_Output.methodPointer)(this);
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			pIVar2 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			if (lVar1 == 0) {
				throw new NullReferenceException();
			}
			(**(code*)(lVar1 + 0x18))(*(ulong)(lVar1 + 0x40),*(ulong)pIVar2.static_fields, *(ulong)((long)pIVar2.static_fields + 8),8,*(ulong)(lVar1 + 0x28));
		}
		if (local_39 != false) {
			Monitor.Exit((object)local_38);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder___Il2CppFullySharedGenericType__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._6_Photon_Voice_OpusCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$Dispose: 2 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType__Dispose()
	{
		OpusEncoder __this_00;
		bool local_29;
		OpusCodec.Encoder<T> local_28;
		bool local_18;
		OpusCodec.Encoder<T>* local_10;

		local_29 = false;
		local_18 = &local_29;
		local_10 = &local_28;
		local_28 = this;
		Monitor.Enter((object)this, local_18);
		__this_00 = this.encoder;
		if (__this_00 != null) {
			__this_00.Dispose();
		}
		this.disposed = true;
		if (local_29 != false) {
			Monitor.Exit((object)local_28);
		}
		return;
	}

	// Photon.Voice.OpusCodec.Encoder<__Il2CppFullySharedGenericType>$$.cctor: 9 lines keep C-only constructs
	private static void Encoder___Il2CppFullySharedGenericType___cctor()
	{
		ulong puVar1;
		Byte[] array;
		Il2CppClass pIVar2;
		ArraySegment<byte> local_18;

		array = (Byte[])new byte[0];
		local_18._array = null;
		local_18._offset = 0;
		local_18._count = 0;
		local_18 = new ArraySegment<byte>(array);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		puVar1 = pIVar2.static_fields;
		*puVar1 = local_18._array;
		puVar1[1] = local_18._8_8_;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[6].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}
}
