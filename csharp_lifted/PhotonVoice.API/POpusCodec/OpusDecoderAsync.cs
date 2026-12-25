// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusDecoderAsync
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusDecoderAsync.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusDecoder.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using POpusCodec.Enums;
using Photon.Voice;

namespace POpusCodec;

[Token(Token = "0x2000003")]
public class OpusDecoderAsync<T> : OpusDecoder<T>
{
	[Token(Token = "0x400000C")]
	[FieldOffset(Offset = "0x0")]
	protected static Dictionary<IntPtr, OpusDecoderAsync<T>> handles;

	[Token(Token = "0x400000D")]
	[FieldOffset(Offset = "0x0")]
	private float[] bufOutFloat;

	[Token(Token = "0x400000E")]
	[FieldOffset(Offset = "0x0")]
	private short[] bufOutShort;

	[Token(Token = "0x6000007")]
	[MonoPInvokeCallback(typeof(Action<IntPtr, IntPtr, int, bool>))]
	public static void DataCallbackStatic(IntPtr handle, IntPtr p, int count, bool endOfStream)
	{
	}

	[Token(Token = "0x6000008")]
	public OpusDecoderAsync(Action<FrameOut<T>> output, SamplingRate outputSamplingRateHz, Channels numChannels, int frameDurationSamples)
	{
	}

	[Token(Token = "0x6000009")]
	protected void dataCallback(IntPtr p, int count, bool endOfStream)
	{
	}

	[Token(Token = "0x600000A")]
	public override void Dispose()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/POpusCodec/OpusDecoderAsync.c.

	// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$DataCallbackStatic: 33 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType__DataCallbackStatic(IntPtr handle, IntPtr p, int count, bool endOfStream)
	{
		IntPtr pvVar1;
		Il2CppMethodPointer pIVar2;
		long lVar3;
		Il2CppClass pIVar4;
		Il2CppClass pIVar5;
		ushort uVar6;
		ushort uVar7;
		undefined7 in_register_00000009;
		sbyte cStack_5d;
		uint uStack_5c;
		long lStack_58;
		IntPtr iStack_50;
		IntPtr piStack_48;
		long plStack_40;

		lStack_58 = 0;
		pIVar4 = (Il2CppClass)method.klass;
		uStack_5c = (uint)CONCAT71(in_register_00000009, endOfStream);
		if (((pIVar4._2).bitflags1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar4 = pIVar4.rgctx_data[2].klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03e9dde2;
	label_03e9dd88: ;
			if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_03e9dd91;
	label_03e9ddf3: ;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03e9de05;
	label_03e9dd9e: ;
			pIVar4 = pIVar4.rgctx_data[2].klass;
			if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03e9ddb2;
	label_03e9de21: ;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pvVar1 = *(IntPtr)pIVar4.static_fields;
		}
		else {
			pIVar4 = pIVar4.rgctx_data[2].klass;
			if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03e9dd88;
	label_03e9dde2: ;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_03e9ddf3;
	label_03e9dd91: ;
			pIVar4 = (Il2CppClass)method.klass;
			if (((pIVar4._2).bitflags1 & 1) != 0) goto label_03e9dd9e;
	label_03e9de05: ;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar4 = pIVar4.rgctx_data[2].klass;
			if (((pIVar4._2).bitflags1 & 1) == 0) goto label_03e9de21;
	label_03e9ddb2: ;
			pvVar1 = *(IntPtr)pIVar4.static_fields;
		}
		if (pvVar1 == null) {
	label_03e9df36: ;
			throw new NullReferenceException();
		}
		pIVar4 = (Il2CppClass)method.klass;
		uVar6._0_1_ = (pIVar4._2).bitflags1;
		uVar6._1_1_ = (pIVar4._2).bitflags2;
		if ((uVar6 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			pIVar5 = (Il2CppClass)method.klass;
			uVar6._0_1_ = (pIVar5._2).bitflags1;
			uVar6._1_1_ = (pIVar5._2).bitflags2;
		}
		else {
			pIVar5 = pIVar4;
		}
		pIVar2 = (pIVar4.rgctx_data[4].method).methodPointer;
		if ((uVar6 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		piStack_48 = &iStack_50;
		plStack_40 = &lStack_58;
		iStack_50 = handle;
		(*(pIVar5.rgctx_data[4].method).invoker_method)(pIVar2,pIVar5.rgctx_data[4].method,pvVar1,&piStack_48,&cStack_5d);
		lVar3 = lStack_58;
		if (cStack_5d != false) {
			if (lStack_58 == 0) goto label_03e9df36;
			pIVar4 = (Il2CppClass)method.klass;
			uVar7._0_1_ = (pIVar4._2).bitflags1;
			uVar7._1_1_ = (pIVar4._2).bitflags2;
			if ((uVar7 & 1) == 0) {
				pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
				pIVar5 = (Il2CppClass)method.klass;
				uVar7._0_1_ = (pIVar5._2).bitflags1;
				uVar7._1_1_ = (pIVar5._2).bitflags2;
			}
			else {
				pIVar5 = pIVar4;
			}
			pIVar2 = (pIVar4.rgctx_data[6].method).methodPointer;
			if ((uVar7 & 1) == 0) {
				pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			}
			(*pIVar2)(lVar3,p,(ulong)(uint)count,(ulong)(uStack_5c & 0xff),pIVar5.rgctx_data[6].rgctxDataDummy);
		}
		return;
	}

	// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$.ctor: 10 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(System_Action_FrameOut_T___o output, int outputSamplingRateHz, int numChannels, int frameDurationSamples)
	{
		MethodInfo pMVar1;
		Il2CppClass pIVar2;
		IntPtr iStack_50;
		IntPtr piStack_48;

		pIVar2 = method.klass.rgctx_data._3_POpusCodec_OpusDecoder_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		(*method.klass.rgctx_data._8_POpusCodec_OpusDecoder_T___ctor.methodPointer)(this,output,(ulong)(uint)outputSamplingRateHz,(ulong)(uint)numChannels,(ulong)(uint)frameDurationSamples);
		pIVar2 = method.klass.rgctx_data._2_POpusCodec_OpusDecoderAsync_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = method.klass.rgctx_data._2_POpusCodec_OpusDecoderAsync_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		if (*(IntPtr)pIVar2.static_fields == null) {
			throw new NullReferenceException();
		}
		iStack_50 = this.handle;
		pMVar1 = method.klass.rgctx_data. _10_System_Collections_Generic_Dictionary_IntPtr__OpusDecoderAsync_T___set_Item;
		piStack_48 = &iStack_50;
		(*pMVar1.invoker_method)(pMVar1.methodPointer,pMVar1,*(IntPtr)pIVar2.static_fields,&piStack_48,this);
		return;
	}

	// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$dataCallback: 12 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__dataCallback(IntPtr p, int count, bool endOfStream)
	{
		Single[]* targetAddress;
		Int16[]* targetAddress_00;
		POpusCodec_OpusDecoderAsync_T__RGCTXs pPVar1;
		Il2CppMethodPointer vtableDispatch;
		Single[] pSVar2;
		Int16[] pSVar3;
		Il2CppClass klass;
		object pIVar4;

		if (this.output == null) {
			return;
		}
		if (this.TisFloat == false) {
			targetAddress_00 = &this.bufOutShort;
			pSVar3 = this.bufOutShort;
			if ((pSVar3 == null) || ((int)pSVar3.Length < count)) {
				pSVar3 = (Int16[])new short[count];
				*targetAddress_00 = pSVar3;
				pSVar3 = *targetAddress_00;
			}
			Marshal.Copy(p, pSVar3, 0, count);
			pSVar2 = (Single[])*targetAddress_00;
		}
		else {
			targetAddress = &this.bufOutFloat;
			pSVar2 = this.bufOutFloat;
			if ((pSVar2 == null) || ((int)pSVar2.Length < count)) {
				pSVar2 = (Single[])new float[count];
				*targetAddress = pSVar2;
				pSVar2 = *targetAddress;
			}
			Marshal.Copy(p, pSVar2, 0, count);
			pSVar2 = *targetAddress;
		}
		pPVar1 = method.klass.rgctx_data;
		klass = pPVar1._11_T__;
		vtableDispatch = pPVar1._12_POpusCodec_OpusDecoder_T__procOutput.methodPointer;
		if (((klass._2).bitflags1 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		pIVar4 = il2cpp_vm_Object_IsInst(&pSVar2.obj, klass);
		(*vtableDispatch)(this,pIVar4,(ulong)endOfStream, method.klass.rgctx_data._12_POpusCodec_OpusDecoder_T__procOutput);
		return;
	}

	// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$Dispose: 8 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Dispose()
	{
		MethodInfo pMVar1;
		Il2CppClass pIVar2;
		byte uStack_21;
		IntPtr piStack_20;
		IntPtr iStack_18;

		if (this.handle != 0) {
			pIVar2 = method.klass.rgctx_data._2_POpusCodec_OpusDecoderAsync_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			pIVar2 = method.klass.rgctx_data._2_POpusCodec_OpusDecoderAsync_T_;
			if (((pIVar2._2).bitflags1 & 1) == 0) {
				pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			}
			if (*(IntPtr)pIVar2.static_fields == null) {
				throw new NullReferenceException();
			}
			iStack_18 = this.handle;
			pMVar1 = method.klass.rgctx_data. _13_System_Collections_Generic_Dictionary_IntPtr__OpusDecoderAsync_T___Remove;
			piStack_20 = &iStack_18;
			(*pMVar1.invoker_method)(pMVar1.methodPointer,pMVar1,*(IntPtr)pIVar2.static_fields,&piStack_20,&uStack_21);
		}
		(*method.klass.rgctx_data._14_POpusCodec_OpusDecoder_T__Dispose.methodPointer)(this);
		return;
	}

	// POpusCodec.OpusDecoderAsync<__Il2CppFullySharedGenericType>$$.cctor: 24 lines keep C-only constructs
	private static void Il2CppFullySharedGenericType___cctor()
	{
		Il2CppMethodPointer pIVar1;
		Il2CppClass pIVar2;
		object pIVar3;
		Il2CppClass klass;
		ushort uVar4;

		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[1].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar3 = il2cpp_codegen_object_new(pIVar2);
		pIVar2 = (Il2CppClass)method.klass;
		uVar4._0_1_ = (pIVar2._2).bitflags1;
		uVar4._1_1_ = (pIVar2._2).bitflags2;
		if ((uVar4 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
			klass = (Il2CppClass)method.klass;
			uVar4._0_1_ = (klass._2).bitflags1;
			uVar4._1_1_ = (klass._2).bitflags2;
		}
		else {
			klass = pIVar2;
		}
		pIVar1 = (pIVar2.rgctx_data[0xf].method).methodPointer;
		if ((uVar4 & 1) == 0) {
			klass = il2cpp_codegen_class_init_checked(klass);
		}
		(*pIVar1)(pIVar3,klass.rgctx_data[0xf].rgctxDataDummy);
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[2].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		*(object*)pIVar2.static_fields = pIVar3;
		pIVar2 = (Il2CppClass)method.klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		pIVar2 = pIVar2.rgctx_data[2].klass;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		return;
	}
}
