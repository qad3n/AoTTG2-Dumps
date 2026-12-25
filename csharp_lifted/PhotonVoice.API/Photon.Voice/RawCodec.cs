// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.RawCodec
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/RawCodec.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/RawCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200004F")]
public class RawCodec
{
	[Token(Token = "0x2000050")]
	public class Encoder<T> : IEncoderDirect<T[]>, IEncoder, IDisposable
	{
		[Token(Token = "0x400013D")]
		[FieldOffset(Offset = "0x0")]
		private int sizeofT;

		[Token(Token = "0x400013E")]
		[FieldOffset(Offset = "0x0")]
		private byte[] byteBuf;

		[Token(Token = "0x400013F")]
		[FieldOffset(Offset = "0x0")]
		private static readonly ArraySegment<byte> EmptyBuffer;

		[Token(Token = "0x17000066")]
		public string Error
		{
			[Token(Token = "0x60001A4")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x60001A5")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x17000067")]
		public Action<ArraySegment<byte>, FrameFlags> Output
		{
			[Token(Token = "0x60001A7")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x60001A6")]
			[CompilerGenerated]
			set
			{
			}
		}

		[Token(Token = "0x60001A8")]
		public ArraySegment<byte> DequeueOutput(out FrameFlags flags)
		{
			return default(ArraySegment<byte>);
		}

		[Token(Token = "0x60001A9")]
		public void EndOfStream()
		{
		}

		[Token(Token = "0x60001AA")]
		public I GetPlatformAPI<I>() where I : class
		{
			return null;
		}

		[Token(Token = "0x60001AB")]
		public void Dispose()
		{
		}

		[Token(Token = "0x60001AC")]
		public void Input(T[] buf)
		{
		}

		[Token(Token = "0x60001AD")]
		public Encoder()
		{
		}
	}

	[Token(Token = "0x2000051")]
	public class Decoder<T> : IDecoder, IDisposable
	{
		[Token(Token = "0x4000141")]
		[FieldOffset(Offset = "0x0")]
		private T[] buf;

		[Token(Token = "0x4000142")]
		[FieldOffset(Offset = "0x0")]
		private int sizeofT;

		[Token(Token = "0x4000143")]
		[FieldOffset(Offset = "0x0")]
		private Action<FrameOut<T>> output;

		[Token(Token = "0x17000068")]
		public string Error
		{
			[Token(Token = "0x60001AF")]
			[CompilerGenerated]
			get
			{
				return null;
			}
			[Token(Token = "0x60001B0")]
			[CompilerGenerated]
			private set
			{
			}
		}

		[Token(Token = "0x60001B1")]
		public Decoder(Action<FrameOut<T>> output)
		{
		}

		[Token(Token = "0x60001B2")]
		public void Open(VoiceInfo info)
		{
		}

		[Token(Token = "0x60001B3")]
		public void Input(ref FrameBuffer byteBuf)
		{
		}

		[Token(Token = "0x60001B4")]
		public void Dispose()
		{
		}
	}

	[Token(Token = "0x2000052")]
	public class ShortToFloat
	{
		[Token(Token = "0x4000144")]
		[FieldOffset(Offset = "0x10")]
		private Action<FrameOut<float>> output;

		[Token(Token = "0x4000145")]
		[FieldOffset(Offset = "0x18")]
		private float[] buf;

		[Token(Token = "0x60001B5")]
		[Address(RVA = "0x5705CD0", Offset = "0x5704CD0", VA = "0x5705CD0")]
		public ShortToFloat(Action<FrameOut<float>> output)
		{
			// Lifted from source/cpp/Photon/Voice/RawCodec.c (Photon.Voice.RawCodec.ShortToFloat$$.ctor): clean
			Single[] pSVar1;

			pSVar1 = (Single[])new float[0];
			this.buf = pSVar1;
			base();
			this.output = output;
			return;
		}

		[Token(Token = "0x60001B6")]
		[Address(RVA = "0x5705D40", Offset = "0x5704D40", VA = "0x5705D40")]
		public void Output(FrameOut<short> shortBuf)
		{
			// Lifted from source/cpp/Photon/Voice/RawCodec.c (Photon.Voice.RawCodec.ShortToFloat$$Output): 33 lines keep C-only constructs
			Single[]* targetAddress;
			ulong uVar1;
			uint length;
			Action<FrameOut<float>> pSVar2;
			byte[] auVar3 = new byte[12];
			byte[] auVar4 = new byte[16];
			Single[] pSVar6;
			Int16[] pSVar7;
			FrameOut<float> __this_00;
			Single[] buf;
			ulong uVar8;
			ulong uVar9;
			ulong uVar10;
			ulong uVar11;
			ushort uVar16;
			byte[] auVar13 = new byte[16];
			byte[] auVar12 = new byte[16];
			byte[] auVar14 = new byte[16];
			byte[] auVar15 = new byte[16];

			pSVar6 = this.buf;
			if (((pSVar6 != null) && (shortBuf != null)) &&(pSVar7 = shortBuf._Buf_k__BackingField, pSVar7 != null)) {
				length = (uint32_t)pSVar7.Length;
				if ((int)pSVar6.Length < (int)length) {
					targetAddress = &this.buf;
					pSVar6 = (Single[])new float[length];
					*targetAddress = pSVar6;
					pSVar7 = shortBuf._Buf_k__BackingField;
					if (pSVar7 == null) goto label_05805f1e;
					pSVar6 = *targetAddress;
				}
				auVar4 = _DAT_010058b0;
				if (0 < (int)pSVar7.Length) {
					uVar8 = pSVar7.Length & 0xffffffff;
					if (pSVar6 == null) {
						if (uVar8 == 0) {
		label_05805f19: ;
							throw new IndexOutOfRangeException();
						}
						goto label_05805f1e;
					}
					uVar9 = (ulong)(uint)pSVar6.Length;
					uVar10 = uVar8 - 1;
					if (uVar9 <= uVar8 - 1) {
						uVar10 = uVar9;
					}
					if (uVar10 < 4) {
						uVar10 = 0;
					}
					else {
						uVar10 = uVar10 + 1;
						uVar11 = 4;
						if ((uVar10 & 3) != 0) {
							uVar11 = (ulong)((uint)uVar10 & 3);
						}
						uVar10 = uVar10 - uVar11;
						uVar11 = 0;
						do {
							uVar1 = *(ulong)(pSVar7.m_Items + uVar11);
							uVar16 = (undefined2)(uVar1 >> 0x30);
							auVar13._8_4_ = 0;
							auVar13._0_8_ = uVar1;
							auVar13._12_2_ = uVar16;
							auVar13._14_2_ = uVar16;
							uVar16 = (undefined2)(uVar1 >> 0x20);
							auVar12._12_4_ = auVar13._12_4_;
							auVar12._8_2_ = 0;
							auVar12._0_8_ = uVar1;
							auVar12._10_2_ = uVar16;
							auVar15._10_6_ = auVar12._10_6_;
							auVar15._8_2_ = uVar16;
							auVar15._0_8_ = uVar1;
							uVar16 = (undefined2)(uVar1 >> 0x10);
							auVar3._4_8_ = auVar15._8_8_;
							auVar3._2_2_ = uVar16;
							auVar3._0_2_ = uVar16;
							auVar14._0_4_ = (float)(int)(short)uVar1;
							auVar14._4_4_ = (float)(auVar3._0_4_ >> 0x10);
							auVar14._8_4_ = (float)(auVar15._8_4_ >> 0x10);
							auVar14._12_4_ = (float)(auVar12._12_4_ >> 0x10);
							auVar15 = divps(auVar14, auVar4);
							__ghidra(@"*(undefined1 (*) [16])(pSVar6.m_Items + uVar11) = auVar15;");
							uVar11 = uVar11 + 4;
						} while (uVar10 != uVar11);
					}
					do {
						if (uVar9 <= uVar10) goto label_05805f19;
						pSVar6[uVar10] = (float)(int)pSVar7[uVar10] / 32767.0;
						uVar10 = uVar10 + 1;
					} while (uVar8 != uVar10);
				}
				pSVar2 = this.output;
				if (pSVar6 == null) {
					buf = null;
				}
				else {
					buf = (Single[])(&pSVar6.obj as float[]);
					if (buf == null) {
						throw new InvalidCastException();
					}
				}
				__this_00 = new FrameOut<float>(buf, false);
				if (pSVar2 != null) {
					(*(code)pSVar2.invoke_impl)(pSVar2.method_code,__this_00,pSVar2.method);
					return;
				}
			}
		label_05805f1e: ;
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x60001A3")]
	[Address(RVA = "0x5705CC0", Offset = "0x5704CC0", VA = "0x5705CC0")]
	public RawCodec()
	{
		// Lifted from source/cpp/Photon/Voice/RawCodec.c (Photon.Voice.RawCodec$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/RawCodec.c.

	// Photon.Voice.RawCodec.Encoder<short>$$GetPlatformAPI<object>: clean
	private object Encoder_short__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$GetPlatformAPI<object>: clean
	private object Encoder_float__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$GetPlatformAPI<object>: clean
	private object Encoder___Il2CppFullySharedGenericType__GetPlatformAPI_object()
	{
		return null;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$get_Error: clean
	private String Decoder_short__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$set_Error: clean
	private void Decoder_short__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$.ctor: 5 lines keep C-only constructs
	private void Decoder_short___ctor(System_Action_FrameOut_T___o output)
	{
		int iVar1;
		Il2CppClass klass;
		Int16[] pSVar2;

		klass = method.klass.rgctx_data._1_T__;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pSVar2 = (Int16[])new klass[0];
		this.buf = pSVar2;
		iVar1 = Marshal.SizeOf<short>(0);
		this.sizeofT = iVar1;
		base();
		this.output = output;
		return;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$Open: clean
	private void Decoder_short__Open(VoiceInfo info)
	{
		return;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$Input: 11 lines keep C-only constructs
	private void Decoder_short__Input(FrameBuffer byteBuf)
	{
		Int16[]* targetAddress;
		Byte[] pSVar1;
		System_Action_FrameOut_T___o pSVar2;
		int iVar3;
		Il2CppClass pIVar4;
		Int16[] pSVar5;
		Photon_Voice_FrameOut_short__o __this_00;
		Int16[] buf;
		uint uVar6;

		if (Il2CppMethodInitialized_075416b4 == false) {
			Il2CppMethodInitialized_075416b4 = true;
			uVar6 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar6 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		if (uVar6 == 0) {
			pSVar1 = byteBuf.array;
		}
		else {
			pSVar1 = byteBuf.array;
		}
		if (pSVar1 != null) {
			if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
				iVar3 = byteBuf.count;
			}
			else {
				iVar3 = byteBuf.count;
			}
			if (iVar3 != 0) {
				if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
					iVar3 = byteBuf.count;
				}
				uVar6 = iVar3 / this.sizeofT;
				pSVar5 = this.buf;
				if (pSVar5 != null) {
					if ((int)pSVar5.Length < (int)uVar6) {
						targetAddress = &this.buf;
						pIVar4 = method.klass.rgctx_data._1_T__;
						if (((pIVar4._2).bitflags1 & 1) == 0) {
							pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
						}
						pSVar5 = (Int16[])new pIVar4[uVar6];
						*targetAddress = pSVar5;
					}
					Buffer.BlockCopy((Array)byteBuf.array, byteBuf.offset, (Array)this.buf, 0, byteBuf.count);
					pSVar5 = this.buf;
					pSVar2 = this.output;
					pIVar4 = method.klass.rgctx_data._6_Photon_Voice_FrameOut_T_;
					if (((pIVar4._2).bitflags1 & 1) == 0) {
						pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
					}
					__this_00 = (Photon_Voice_FrameOut_short__o)il2cpp_codegen_object_new(pIVar4);
					pIVar4 = method.klass.rgctx_data._2_T__;
					if (((pIVar4._2).bitflags1 & 1) == 0) {
						pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
					}
					if (pSVar5 == null) {
						buf = null;
					}
					else {
						buf = (Int16[])il2cpp_vm_Object_IsInst(&pSVar5.obj, pIVar4);
						if (buf == null) {
							throw new InvalidCastException();
						}
					}
					__this_00 = new FrameOut<short>(buf, false);
					if (pSVar2 != null) {
						(*(code)pSVar2.invoke_impl)(pSVar2.method_code,__this_00,pSVar2.method);
						return;
					}
				}
				throw new NullReferenceException();
			}
		}
		return;
	}

	// Photon.Voice.RawCodec.Decoder<short>$$Dispose: clean
	private void Decoder_short__Dispose()
	{
		return;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String Decoder___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void Decoder___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$.ctor: 8 lines keep C-only constructs
	private void Decoder___Il2CppFullySharedGenericType___ctor(System_Action_FrameOut_T___o output)
	{
		Photon_Voice_RawCodec_Decoder_T__RGCTXs pPVar1;
		MethodInfo pMVar2;
		Il2CppMethodPointer pIVar3;
		InvokerMethod pIVar4;
		long lVar5;
		Il2CppClass klass;
		Object[] pSVar6;
		ulong __s;
		ulong puVar7;
		ulong __n;
		ulong[] apuStack_48 = new ulong[2];
		int local_34;

		if (g_data_075416b9 == false) {
			g_data_075416b9 = true;
		}
		pPVar1 = method.klass.rgctx_data;
		__n = (ulong)(pPVar1._3_T._2).stack_slot_size;
		lVar5 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = (ulong)((long)apuStack_48 + lVar5);
		klass = pPVar1._1_T__;
		puVar7 = __s;
		if (((klass._2).bitflags1 & 1) == 0) {
			*(ulong)((long)apuStack_48 + lVar5 + -8) = 0x4a85c1f;
			klass = il2cpp_codegen_class_init_checked(klass);
			puVar7 = (ulong)((long)apuStack_48 + lVar5);
		}
		puVar7[-1] = 0x4a85c29;
		pSVar6 = (Object[])new klass[0];
		this.buf = pSVar6;
		puVar7[-1] = 0x4a85c3b;
		puVar7[-1] = 0x4a85c48;
		memset(__s, 0, __n);
		if ((typeof(Marshal)._2).cctor_finished_or_no_cctor == 0) {
			puVar7[-1] = 0x4a85c60;
		}
		pPVar1 = method.klass.rgctx_data;
		pMVar2 = pPVar1._4_System_Runtime_InteropServices_Marshal_SizeOf_T_;
		pIVar3 = pMVar2.methodPointer;
		if (-1 < (int)(pPVar1._3_T._1).byval_arg.bits) {
			__s = (ulong)*__s;
		}
		pIVar4 = pMVar2.invoker_method;
		apuStack_48[1] = __s;
		puVar7[-1] = 0x4a85c90;
		(*pIVar4)(pIVar3,pMVar2,null,apuStack_48 + 1,&local_34);
		this.sizeofT = local_34;
		puVar7[-1] = 0x4a85ca2;
		base();
		this.output = output;
		puVar7[-1] = 0x4a85cb6;
		return;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$Open: clean
	private void Decoder___Il2CppFullySharedGenericType__Open(VoiceInfo info)
	{
		return;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$Input: 13 lines keep C-only constructs
	private void Decoder___Il2CppFullySharedGenericType__Input(FrameBuffer byteBuf)
	{
		Object[]* targetAddress;
		Byte[] pSVar1;
		System_Action_FrameOut_T___o pSVar2;
		Photon_Voice_RawCodec_Decoder_T__RGCTXs pPVar3;
		Il2CppMethodPointer pIVar4;
		MethodInfo pMVar5;
		int iVar6;
		Il2CppClass pIVar7;
		Object[] pSVar8;
		object pIVar9;
		object pIVar10;
		uint uVar11;
		object pIStack_38;

		if (Il2CppMethodInitialized_075416ba == false) {
			Il2CppMethodInitialized_075416ba = true;
			uVar11 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar11 = (typeof(FrameBuffer)._2).cctor_finished_or_no_cctor;
		}
		if (uVar11 == 0) {
			pSVar1 = byteBuf.array;
		}
		else {
			pSVar1 = byteBuf.array;
		}
		if (pSVar1 != null) {
			if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
				iVar6 = byteBuf.count;
			}
			else {
				iVar6 = byteBuf.count;
			}
			if (iVar6 != 0) {
				if (((typeof(FrameBuffer))._2).cctor_finished_or_no_cctor == 0) {
					iVar6 = byteBuf.count;
				}
				uVar11 = iVar6 / this.sizeofT;
				pSVar8 = this.buf;
				if (pSVar8 != null) {
					if ((int)pSVar8.Length < (int)uVar11) {
						targetAddress = &this.buf;
						pIVar7 = method.klass.rgctx_data._1_T__;
						if (((pIVar7._2).bitflags1 & 1) == 0) {
							pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
						}
						pSVar8 = (Object[])new pIVar7[uVar11];
						*targetAddress = pSVar8;
					}
					Buffer.BlockCopy((Array)byteBuf.array, byteBuf.offset, (Array)this.buf, 0, byteBuf.count);
					pSVar8 = this.buf;
					pSVar2 = this.output;
					pIVar7 = method.klass.rgctx_data._6_Photon_Voice_FrameOut_T_;
					if (((pIVar7._2).bitflags1 & 1) == 0) {
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
					}
					pIVar9 = il2cpp_codegen_object_new(pIVar7);
					pPVar3 = method.klass.rgctx_data;
					pIVar7 = pPVar3._2_T__;
					pIVar4 = pPVar3._7_Photon_Voice_FrameOut_T___ctor.methodPointer;
					if (((pIVar7._2).bitflags1 & 1) == 0) {
						pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
					}
					if (pSVar8 == null) {
						pIVar10 = null;
					}
					else {
						pIVar10 = il2cpp_vm_Object_IsInst(&pSVar8.obj, pIVar7);
						if (pIVar10 == null) {
							throw new InvalidCastException();
						}
					}
					(*pIVar4)(pIVar9,pIVar10,0,method.klass.rgctx_data._7_Photon_Voice_FrameOut_T___ctor);
					if (pSVar2 != null) {
						pMVar5 = method.klass.rgctx_data._8_System_Action_FrameOut_T___Invoke;
						pIStack_38 = pIVar9;
						(*pMVar5.invoker_method)(pMVar5.methodPointer,pMVar5,pSVar2,&pIStack_38,pIVar9);
						return;
					}
				}
				throw new NullReferenceException();
			}
		}
		return;
	}

	// Photon.Voice.RawCodec.Decoder<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Decoder___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$get_Error: clean
	private String Encoder_short__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$set_Error: clean
	private void Encoder_short__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$set_Output: clean
	private void Encoder_short__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		this._Output_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder_short__get_Output()
	{
		return this._Output_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder_short__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$EndOfStream: clean
	private void Encoder_short__EndOfStream()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$Dispose: clean
	private void Encoder_short__Dispose()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$Input: 3 lines keep C-only constructs
	private void Encoder_short__Input(Int16[] buf)
	{
		Byte[]* targetAddress;
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		Byte[] pSVar2;
		uint length;
		ArraySegment<byte> local_38;

		if (this._Error_k__BackingField == null) {
			if (this._Output_k__BackingField == null) {
				this._Error_k__BackingField = "RawCodec.Encoder: Output action is not set";
				return;
			}
			if ((buf != null) && (buf.Length != 0)) {
				pSVar2 = this.byteBuf;
				if (pSVar2 != null) {
					length = (int)buf.Length * this.sizeofT;
					if ((int)pSVar2.Length < (int)length) {
						targetAddress = &this.byteBuf;
						pSVar2 = (Byte[])new byte[length];
						*targetAddress = pSVar2;
						pSVar2 = *targetAddress;
					}
					Buffer.BlockCopy((Array)buf, 0, (Array)pSVar2, 0, length);
					pSVar1 = this._Output_k__BackingField;
					local_38._array = null;
					local_38._offset = 0;
					local_38._count = 0;
					local_38 = new ArraySegment<byte>(this.byteBuf, 0, length);
					if (pSVar1 != null) {
						(*(code)pSVar1.invoke_impl)(pSVar1.method_code,local_38._array,local_38._8_8_,0,pSVar1.method);
						return;
					}
				}
				throw new NullReferenceException();
			}
		}
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$.ctor: clean
	private void Encoder_short___ctor()
	{
		int iVar1;
		Byte[] pSVar2;

		iVar1 = Marshal.SizeOf<short>(0);
		this.sizeofT = iVar1;
		pSVar2 = (Byte[])new byte[0];
		this.byteBuf = pSVar2;
		base();
		return;
	}

	// Photon.Voice.RawCodec.Encoder<short>$$.cctor: 9 lines keep C-only constructs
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$get_Error: clean
	private String Encoder_float__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$set_Error: clean
	private void Encoder_float__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$set_Output: clean
	private void Encoder_float__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		this._Output_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder_float__get_Output()
	{
		return this._Output_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder_float__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$EndOfStream: clean
	private void Encoder_float__EndOfStream()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$Dispose: clean
	private void Encoder_float__Dispose()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$Input: 3 lines keep C-only constructs
	private void Encoder_float__Input(Single[] buf)
	{
		Byte[]* targetAddress;
		Action<ArraySegment<byte>, FrameFlags> pSVar1;
		Byte[] pSVar2;
		uint length;
		ArraySegment<byte> local_38;

		if (this._Error_k__BackingField == null) {
			if (this._Output_k__BackingField == null) {
				this._Error_k__BackingField = "RawCodec.Encoder: Output action is not set";
				return;
			}
			if ((buf != null) && (buf.Length != 0)) {
				pSVar2 = this.byteBuf;
				if (pSVar2 != null) {
					length = (int)buf.Length * this.sizeofT;
					if ((int)pSVar2.Length < (int)length) {
						targetAddress = &this.byteBuf;
						pSVar2 = (Byte[])new byte[length];
						*targetAddress = pSVar2;
						pSVar2 = *targetAddress;
					}
					Buffer.BlockCopy((Array)buf, 0, (Array)pSVar2, 0, length);
					pSVar1 = this._Output_k__BackingField;
					local_38._array = null;
					local_38._offset = 0;
					local_38._count = 0;
					local_38 = new ArraySegment<byte>(this.byteBuf, 0, length);
					if (pSVar1 != null) {
						(*(code)pSVar1.invoke_impl)(pSVar1.method_code,local_38._array,local_38._8_8_,0,pSVar1.method);
						return;
					}
				}
				throw new NullReferenceException();
			}
		}
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$.ctor: clean
	private void Encoder_float___ctor()
	{
		int iVar1;
		Byte[] pSVar2;

		iVar1 = Marshal.SizeOf<float>(0.0);
		this.sizeofT = iVar1;
		pSVar2 = (Byte[])new byte[0];
		this.byteBuf = pSVar2;
		base();
		return;
	}

	// Photon.Voice.RawCodec.Encoder<float>$$.cctor: 9 lines keep C-only constructs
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Error: clean
	private String Encoder___Il2CppFullySharedGenericType__get_Error()
	{
		return this._Error_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Error: clean
	private void Encoder___Il2CppFullySharedGenericType__set_Error(String value)
	{
		this._Error_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$set_Output: clean
	private void Encoder___Il2CppFullySharedGenericType__set_Output(Action<ArraySegment<byte>, FrameFlags> value)
	{
		this._Output_k__BackingField = value;
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$get_Output: clean
	private Action<ArraySegment<byte>, FrameFlags> Encoder___Il2CppFullySharedGenericType__get_Output()
	{
		return this._Output_k__BackingField;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$DequeueOutput: 5 lines keep C-only constructs
	private ArraySegment<byte> Encoder___Il2CppFullySharedGenericType__DequeueOutput(byte flags)
	{
		Il2CppClass pIVar1;

		*flags = 0;
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		pIVar1 = method.klass.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar1._2).bitflags1 & 1) == 0) {
			pIVar1 = il2cpp_codegen_class_init_checked(pIVar1);
		}
		return (System_ArraySegment_byte__o)*pIVar1.static_fields;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$EndOfStream: clean
	private void Encoder___Il2CppFullySharedGenericType__EndOfStream()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Encoder___Il2CppFullySharedGenericType__Dispose()
	{
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$Input: 7 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType__Input(__Il2CppFullySharedGenericType[] buf)
	{
		Byte[]* targetAddress;
		long lVar1;
		Byte[] pSVar2;
		uint length;
		ArraySegment<byte> local_38;

		lVar1 = (*method.klass.rgctx_data._2_Photon_Voice_RawCodec_Encoder_T__get_Error.methodPointer)(this);
		if (lVar1 == 0) {
			lVar1 = (*method.klass.rgctx_data._3_Photon_Voice_RawCodec_Encoder_T__get_Output.methodPointer)(this);
			if (lVar1 == 0) {
				(*method.klass.rgctx_data._4_Photon_Voice_RawCodec_Encoder_T__set_Error.methodPointer)(this,"RawCodec.Encoder: Output action is not set");
				return;
			}
			if ((buf != null) && (buf.Length != 0)) {
				pSVar2 = this.byteBuf;
				if (pSVar2 != null) {
					length = (int)buf.Length * this.sizeofT;
					if ((int)pSVar2.Length < (int)length) {
						targetAddress = &this.byteBuf;
						pSVar2 = (Byte[])new byte[length];
						*targetAddress = pSVar2;
						pSVar2 = *targetAddress;
					}
					Buffer.BlockCopy((Array)buf, 0, (Array)pSVar2, 0, length);
					lVar1 = (*method.klass.rgctx_data._3_Photon_Voice_RawCodec_Encoder_T__get_Output.methodPointer)(this);
					local_38._array = null;
					local_38._offset = 0;
					local_38._count = 0;
					local_38 = new ArraySegment<byte>(this.byteBuf, 0, length);
					if (lVar1 != 0) {
						(**(code*)(lVar1 + 0x18))(*(ulong)(lVar1 + 0x40),local_38._array,local_38._8_8_,0, *(ulong)(lVar1 + 0x28));
						return;
					}
				}
				throw new NullReferenceException();
			}
		}
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$.ctor: 8 lines keep C-only constructs
	private void Encoder___Il2CppFullySharedGenericType___ctor()
	{
		MethodInfo pMVar1;
		Il2CppMethodPointer pIVar2;
		InvokerMethod pIVar3;
		long lVar4;
		Byte[] pSVar5;
		ulong __n;
		ulong __s;
		byte puVar6;
		RawCodec.Encoder<T> pPVar7;
		ulong uStack_40;
		ulong local_38;
		int local_2c;

		if (g_data_07541ca0 == false) {
			uStack_40 = 0x4d11dda;
			uStack_40 = 0x4d11de6;
			g_data_07541ca0 = true;
		}
		pPVar7 = method.klass;
		__n = (ulong)(pPVar7.rgctx_data._6_T._2).stack_slot_size;
		lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
		__s = (ulong)((long)&local_38 + lVar4);
		*(ulong)((long)&uStack_40 + lVar4) = 0x4d11e1e;
		memset(__s, 0, __n);
		puVar6 = (byte)((long)&local_38 + lVar4);
		if ((typeof(Marshal)._2).cctor_finished_or_no_cctor == 0) {
			*(ulong)((long)&uStack_40 + lVar4) = 0x4d11e36;
			puVar6 = (byte)((long)&local_38 + lVar4);
			pPVar7 = method.klass;
		}
		pMVar1 = pPVar7.rgctx_data._7_System_Runtime_InteropServices_Marshal_SizeOf_T_;
		pIVar2 = pMVar1.methodPointer;
		if (-1 < (int)(pPVar7.rgctx_data._6_T._1).byval_arg.bits) {
			__s = (ulong)*__s;
		}
		pIVar3 = pMVar1.invoker_method;
		local_38 = __s;
		*(ulong)(puVar6 + -8) = 0x4d11e67;
		(*pIVar3)(pIVar2,pMVar1,null,&local_38,&local_2c);
		this.sizeofT = local_2c;
		*(ulong)(puVar6 + -8) = 0x4d11e7f;
		pSVar5 = (Byte[])new byte[0];
		this.byteBuf = pSVar5;
		*(ulong)(puVar6 + -8) = 0x4d11e8f;
		*(ulong)(puVar6 + -8) = 0x4d11e99;
		base();
		return;
	}

	// Photon.Voice.RawCodec.Encoder<__Il2CppFullySharedGenericType>$$.cctor: 9 lines keep C-only constructs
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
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
		pIVar2 = pIVar2.rgctx_data[1].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}
}
