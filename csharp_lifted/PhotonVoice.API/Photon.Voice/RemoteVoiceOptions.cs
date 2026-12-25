// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.RemoteVoiceOptions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/RemoteVoiceOptions.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200005D")]
public struct RemoteVoiceOptions
{
	[Token(Token = "0x4000183")]
	[FieldOffset(Offset = "0x10")]
	private readonly ILogger logger;

	[Token(Token = "0x4000184")]
	[FieldOffset(Offset = "0x18")]
	private readonly VoiceInfo voiceInfo;

	[Token(Token = "0x17000085")]
	public Action OnRemoteVoiceRemoveAction
	{
		[Token(Token = "0x6000209")]
		[Address(RVA = "0x570ACF0", Offset = "0x5709CF0", VA = "0x570ACF0")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$get_OnRemoteVoiceRemoveAction): clean
			return this._OnRemoteVoiceRemoveAction_k__BackingField;
		}
		[Token(Token = "0x600020A")]
		[Address(RVA = "0x570AD00", Offset = "0x5709D00", VA = "0x570AD00")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$set_OnRemoteVoiceRemoveAction): clean
			this._OnRemoteVoiceRemoveAction_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000086")]
	public IDecoder Decoder
	{
		[Token(Token = "0x600020B")]
		[Address(RVA = "0x570AD10", Offset = "0x5709D10", VA = "0x570AD10")]
		[CompilerGenerated]
		readonly get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$get_Decoder): clean
			return this._Decoder_k__BackingField;
		}
		[Token(Token = "0x600020C")]
		[Address(RVA = "0x570AD20", Offset = "0x5709D20", VA = "0x570AD20")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$set_Decoder): clean
			this._Decoder_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000087")]
	internal readonly string logPrefix
	{
		[Token(Token = "0x600020D")]
		[Address(RVA = "0x570AD30", Offset = "0x5709D30", VA = "0x570AD30")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$get_logPrefix): clean
			return this._logPrefix_k__BackingField;
		}
	}

	[Token(Token = "0x6000205")]
	[Address(RVA = "0x570AA70", Offset = "0x5709A70", VA = "0x570AA70")]
	public RemoteVoiceOptions(ILogger logger, string logPrefix, VoiceInfo voiceInfo)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$.ctor): 1 lines keep C-only constructs
		this.logger = logger;
		this._logPrefix_k__BackingField = logPrefix;
		this.voiceInfo._KeyFrameInt_k__BackingField = voiceInfo._KeyFrameInt_k__BackingField;
		*(uint)&this.voiceInfo.field_0x24 = voiceInfo._36_4_;
		this.voiceInfo._UserData_k__BackingField = voiceInfo._UserData_k__BackingField;
		this.voiceInfo._Bitrate_k__BackingField = voiceInfo._Bitrate_k__BackingField;
		this.voiceInfo._Width_k__BackingField = voiceInfo._Width_k__BackingField;
		this.voiceInfo._Height_k__BackingField = voiceInfo._Height_k__BackingField;
		this.voiceInfo._FPS_k__BackingField = voiceInfo._FPS_k__BackingField;
		this.voiceInfo._Codec_k__BackingField = voiceInfo._Codec_k__BackingField;
		this.voiceInfo._SamplingRate_k__BackingField = voiceInfo._SamplingRate_k__BackingField;
		this.voiceInfo._Channels_k__BackingField = voiceInfo._Channels_k__BackingField;
		this.voiceInfo._FrameDurationUs_k__BackingField = voiceInfo._FrameDurationUs_k__BackingField;
		this._Decoder_k__BackingField = null;
		this._OnRemoteVoiceRemoveAction_k__BackingField = null;
		return;
	}

	[Token(Token = "0x6000206")]
	[Address(RVA = "0x570AAF0", Offset = "0x5709AF0", VA = "0x570AAF0")]
	public void SetOutput(Action<FrameOut<float>> output)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$SetOutput): 3 lines keep C-only constructs
		RawCodec.ShortToFloat __this_00;
		Single[] pSVar1;
		Action<FrameOut<short>> __this_01;
		RawCodec.Decoder<short> __this_02;

		if (this.voiceInfo._Codec_k__BackingField != 1) {
			this.setOutput<float>((System_Action_FrameOut_T___o)output);
			return;
		}
		pSVar1 = (Single[])new float[0];
		__this_00.buf = pSVar1;
		__this_00 = new RawCodec.ShortToFloat();
		__this_00.output = output;
		__this_01 = new Action<FrameOut<short>>((object)__this_00, (intptr_t)MethodInfo_Photon_Voice_RawCodec_ShortToFloat_Output);
		__this_02 = new RawCodec.Decoder<short>((System_Action_FrameOut_T___o)__this_01);
		this._Decoder_k__BackingField = (IDecoder)__this_02;
		return;
	}

	[Token(Token = "0x6000207")]
	[Address(RVA = "0x570AC50", Offset = "0x5709C50", VA = "0x570AC50")]
	public void SetOutput(Action<FrameOut<short>> output)
	{
		// Lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c (Photon.Voice.RemoteVoiceOptions$$SetOutput): 2 lines keep C-only constructs
		RawCodec.Decoder<short> __this_00;

		if (this.voiceInfo._Codec_k__BackingField == 1) {
			__this_00 = new RawCodec.Decoder<short>((System_Action_FrameOut_T___o)output);
			this._Decoder_k__BackingField = (IDecoder)__this_00;
			return;
		}
		this.setOutput<short>((System_Action_FrameOut_T___o)output);
		return;
	}

	[Token(Token = "0x6000208")]
	private void setOutput<T>(Action<FrameOut<T>> output)
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/RemoteVoiceOptions.c.

	// Photon.Voice.RemoteVoiceOptions$$setOutput<short>: 23 lines keep C-only constructs
	private void setOutput_short(System_Action_FrameOut_T___o output)
	{
		byte bVar1;
		object pIVar2;
		RuntimeTypeHandle SVar3;
		ulong uVar4;
		MethodInfo pMVar6;
		String[] pSVar7;
		String pSVar8;
		Type pSVar9;
		Il2CppClass pIVar11;
		OpusCodec.Decoder<T> __this_00;
		Enum SStack_48;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		pIVar2 = (object)this.logger;
		pSVar7 = (String[])new string[6];
		if (pSVar7 == null) goto label_03762248;
		if ((int)pSVar7.Length == 0) goto label_0376227d;
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_0376227d;
		pSVar7[1] = ": Creating default decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 3) goto label_0376227d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_0376227d;
		pSVar7[3] = " for output FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 5) goto label_0376227d;
		pSVar7[4] = pSVar8;
		if ((uint)pSVar7.Length < 6) goto label_0376227d;
		pSVar7[5] = ">";
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_03761ec0;
	label_03761efd: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_03761ec9;
	label_03761f0e: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_03761efd;
	label_03761ec0: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_03761f0e;
	label_03761ec9: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 == null) goto label_03762248;
		uVar4 = *(ulong)pIVar11.static_fields;
		pIVar11 = pIVar2.klass;
		pIVar2.get_logHandler(pSVar8, uVar4);
		pIVar2 = (object)this.logger;
		if (this.voiceInfo._Codec_k__BackingField == 0xb) {
			pIVar11 = method.rgctx_data._2_Photon_Voice_OpusCodec_Decoder_T_;
			if (((pIVar11._2).bitflags1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			}
			__this_00 = (OpusCodec.Decoder<T>)il2cpp_codegen_object_new(pIVar11);
			__this_00 = new OpusCodec.Decoder<short>(output, (ILogger)pIVar2);
			this._Decoder_k__BackingField = (IDecoder)__this_00;
			return;
		}
		pSVar7 = (String[])new string[5];
		if (pSVar7 == null) goto label_03762248;
		if ((int)pSVar7.Length == 0) {
	label_0376227d: ;
			throw new IndexOutOfRangeException();
		}
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_0376227d;
		pSVar7[1] = ": FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 3) goto label_0376227d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_0376227d;
		pSVar7[3] = "> output set for non-audio decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 5) goto label_0376227d;
		pSVar7[4] = pSVar8;
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_03762178;
	label_03762208: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_03762185;
	label_0376221d: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_03762208;
	label_03762178: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0376221d;
	label_03762185: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 != null) {
			uVar4 = *(ulong)pIVar11.static_fields;
			pIVar11 = pIVar2.klass;
			pIVar2.get_logHandler(pSVar8, uVar4);
			return;
		}
	label_03762248: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.RemoteVoiceOptions$$setOutput<float>: 23 lines keep C-only constructs
	private void setOutput_float(System_Action_FrameOut_T___o output)
	{
		byte bVar1;
		object pIVar2;
		RuntimeTypeHandle SVar3;
		ulong uVar4;
		MethodInfo pMVar6;
		String[] pSVar7;
		String pSVar8;
		Type pSVar9;
		Il2CppClass pIVar11;
		OpusCodec.Decoder<T> __this_00;
		Enum SStack_48;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		pIVar2 = (object)this.logger;
		pSVar7 = (String[])new string[6];
		if (pSVar7 == null) goto label_03762838;
		if ((int)pSVar7.Length == 0) goto label_0376286d;
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_0376286d;
		pSVar7[1] = ": Creating default decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 3) goto label_0376286d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_0376286d;
		pSVar7[3] = " for output FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 5) goto label_0376286d;
		pSVar7[4] = pSVar8;
		if ((uint)pSVar7.Length < 6) goto label_0376286d;
		pSVar7[5] = ">";
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_037624b0;
	label_037624ed: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_037624b9;
	label_037624fe: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_037624ed;
	label_037624b0: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_037624fe;
	label_037624b9: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 == null) goto label_03762838;
		uVar4 = *(ulong)pIVar11.static_fields;
		pIVar11 = pIVar2.klass;
		pIVar2.get_logHandler(pSVar8, uVar4);
		pIVar2 = (object)this.logger;
		if (this.voiceInfo._Codec_k__BackingField == 0xb) {
			pIVar11 = method.rgctx_data._2_Photon_Voice_OpusCodec_Decoder_T_;
			if (((pIVar11._2).bitflags1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			}
			__this_00 = (OpusCodec.Decoder<T>)il2cpp_codegen_object_new(pIVar11);
			__this_00 = new OpusCodec.Decoder<float>(output, (ILogger)pIVar2);
			this._Decoder_k__BackingField = (IDecoder)__this_00;
			return;
		}
		pSVar7 = (String[])new string[5];
		if (pSVar7 == null) goto label_03762838;
		if ((int)pSVar7.Length == 0) {
	label_0376286d: ;
			throw new IndexOutOfRangeException();
		}
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_0376286d;
		pSVar7[1] = ": FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 3) goto label_0376286d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_0376286d;
		pSVar7[3] = "> output set for non-audio decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 5) goto label_0376286d;
		pSVar7[4] = pSVar8;
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_03762768;
	label_037627f8: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_03762775;
	label_0376280d: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_037627f8;
	label_03762768: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_0376280d;
	label_03762775: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 != null) {
			uVar4 = *(ulong)pIVar11.static_fields;
			pIVar11 = pIVar2.klass;
			pIVar2.get_logHandler(pSVar8, uVar4);
			return;
		}
	label_03762838: ;
		throw new NullReferenceException();
	}

	// Photon.Voice.RemoteVoiceOptions$$setOutput<__Il2CppFullySharedGenericType>: 24 lines keep C-only constructs
	private void setOutput___Il2CppFullySharedGenericType(System_Action_FrameOut_T___o output)
	{
		byte bVar1;
		object pIVar2;
		RuntimeTypeHandle SVar3;
		ulong uVar4;
		MethodInfo pMVar6;
		String[] pSVar7;
		String pSVar8;
		Type pSVar9;
		Il2CppClass pIVar11;
		object pIVar12;
		Enum SStack_48;

		if (method.rgctx_data == null) {
			if (method.rgctx_data == null) {
				il2cpp_codegen_rgctx_method_init((MethodInfo)method);
			}
		}
		pIVar2 = (object)this.logger;
		pSVar7 = (String[])new string[6];
		if (pSVar7 == null) goto label_03762e28;
		if ((int)pSVar7.Length == 0) goto label_03762e5d;
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_03762e5d;
		pSVar7[1] = ": Creating default decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 3) goto label_03762e5d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_03762e5d;
		pSVar7[3] = " for output FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 5) goto label_03762e5d;
		pSVar7[4] = pSVar8;
		if ((uint)pSVar7.Length < 6) goto label_03762e5d;
		pSVar7[5] = ">";
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_03762aa0;
	label_03762add: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_03762aa9;
	label_03762aee: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_03762add;
	label_03762aa0: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_03762aee;
	label_03762aa9: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 == null) goto label_03762e28;
		uVar4 = *(ulong)pIVar11.static_fields;
		pIVar11 = pIVar2.klass;
		pIVar2.get_logHandler(pSVar8, uVar4);
		pIVar2 = (object)this.logger;
		if (this.voiceInfo._Codec_k__BackingField == 0xb) {
			pIVar11 = method.rgctx_data._2_Photon_Voice_OpusCodec_Decoder_T_;
			if (((pIVar11._2).bitflags1 & 1) == 0) {
				pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			}
			pIVar12 = il2cpp_codegen_object_new(pIVar11);
			(*method.rgctx_data._3_Photon_Voice_OpusCodec_Decoder_T___ctor.methodPointer)(pIVar12,output,pIVar2);
			this._Decoder_k__BackingField = (IDecoder)pIVar12;
			return;
		}
		pSVar7 = (String[])new string[5];
		if (pSVar7 == null) goto label_03762e28;
		if ((int)pSVar7.Length == 0) {
	label_03762e5d: ;
			throw new IndexOutOfRangeException();
		}
		pSVar7[0] = this._logPrefix_k__BackingField;
		if ((pSVar7.Length & 0xfffffffe) == 0) goto label_03762e5d;
		pSVar7[1] = ": FrameOut<";
		SVar3.value = (RuntimeTypeHandle)method.rgctx_data._0_T;
		pSVar8 = null;
		pSVar9 = Type.GetTypeFromHandle(SVar3);
		if (pSVar9 != null) {
			pSVar8 = pSVar9.ToString();
		}
		if ((uint)pSVar7.Length < 3) goto label_03762e5d;
		pSVar7[2] = pSVar8;
		if ((pSVar7.Length & 0xfffffffc) == 0) goto label_03762e5d;
		pSVar7[3] = "> output set for non-audio decoder ";
		SStack_48.klass = (Enum)typeof(Codec);
		SStack_48.monitor = (IntPtr)0xffffffffffffffff;
		pSVar8 = SStack_48.ToString();
		if ((uint)pSVar7.Length < 5) goto label_03762e5d;
		pSVar7[4] = pSVar8;
		pSVar8 = String.Concat(pSVar7);
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar11 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) != 0) goto label_03762d55;
	label_03762de8: ;
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
			if ((pIVar11._2).cctor_finished_or_no_cctor != 0) goto label_03762d62;
	label_03762dfd: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		else {
			pIVar11 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar11._2).bitflags1 & 1) == 0) goto label_03762de8;
	label_03762d55: ;
			if ((pIVar11._2).cctor_finished_or_no_cctor == 0) goto label_03762dfd;
	label_03762d62: ;
			pIVar11 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar11._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
		}
		if (pIVar2 != null) {
			uVar4 = *(ulong)pIVar11.static_fields;
			pIVar11 = pIVar2.klass;
			pIVar2.get_logHandler(pSVar8, uVar4);
			return;
		}
	label_03762e28: ;
		throw new NullReferenceException();
	}
}
