// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Platform
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Platform.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Platform.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200004E")]
public static class Platform
{
	[Token(Token = "0x600019F")]
	[Address(RVA = "0x5705B60", Offset = "0x5704B60", VA = "0x5705B60")]
	public static IDeviceEnumerator CreateAudioInEnumerator(ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/Platform.c (Photon.Voice.Platform$$CreateAudioInEnumerator): clean
		String pSVar1;
		AudioInEnumeratorNotSupported __this;

		pSVar1 = "Current platform is not supported by audio input DeviceEnumerator.";
		__this = new AudioInEnumeratorNotSupported(logger);
		__this.message = pSVar1;
		return (IDeviceEnumerator)__this;
	}

	[Token(Token = "0x60001A0")]
	[Address(RVA = "0x5705BF0", Offset = "0x5704BF0", VA = "0x5705BF0")]
	public static IAudioInChangeNotifier CreateAudioInChangeNotifier(Action callback, ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/Platform.c (Photon.Voice.Platform$$CreateAudioInChangeNotifier): clean
		object __this;

		__this = new AudioInChangeNotifierNotSupported();
		return (IAudioInChangeNotifier)__this;
	}

	[Token(Token = "0x60001A1")]
	public static IEncoder CreateDefaultAudioEncoder<T>(ILogger logger, VoiceInfo info)
	{
		return null;
	}

	[Token(Token = "0x60001A2")]
	[Address(RVA = "0x5705C30", Offset = "0x5704C30", VA = "0x5705C30")]
	public static IAudioDesc CreateDefaultAudioSource(ILogger logger, DeviceInfo dev, int samplingRate, int channels, [Optional] object otherParams)
	{
		// Lifted from source/cpp/Photon/Voice/Platform.c (Photon.Voice.Platform$$CreateDefaultAudioSource): clean
		MicWrapper __this;

		__this = new MicWrapper(dev._IDString_k__BackingField, samplingRate, logger);
		return (IAudioDesc)__this;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Platform.c.

	// Photon.Voice.Platform$$CreateDefaultAudioEncoder<short>: 6 lines keep C-only constructs
	private static IEncoder CreateDefaultAudioEncoder_short(ILogger logger, VoiceInfo info)
	{
		IEncoder pPVar1;
		RawCodec.Encoder<T> __this;
		Il2CppClass pIVar2;
		UnsupportedCodecException __this_00;
		String info_00;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (info._Codec_k__BackingField != 1) {
			if (info._Codec_k__BackingField != 0xb) {
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedCodecException));
				__this_00 = (UnsupportedCodecException)il2cpp_codegen_object_new(pIVar2);
				info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
				__this_00 = new UnsupportedCodecException(info_00, info._Codec_k__BackingField);
				throw (object)__this_00;
			}
			pPVar1 = OpusCodec.Factory.CreateEncoder<object>(info, logger);
			return pPVar1;
		}
		pIVar2 = method.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this = (RawCodec.Encoder<T>)il2cpp_codegen_object_new(pIVar2);
		__this = new RawCodec.Encoder<short>();
		return (IEncoder)__this;
	}

	// Photon.Voice.Platform$$CreateDefaultAudioEncoder<float>: 6 lines keep C-only constructs
	private static IEncoder CreateDefaultAudioEncoder_float(ILogger logger, VoiceInfo info)
	{
		IEncoder pPVar1;
		RawCodec.Encoder<T> __this;
		Il2CppClass pIVar2;
		UnsupportedCodecException __this_00;
		String info_00;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (info._Codec_k__BackingField != 1) {
			if (info._Codec_k__BackingField != 0xb) {
				pIVar2 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedCodecException));
				__this_00 = (UnsupportedCodecException)il2cpp_codegen_object_new(pIVar2);
				info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
				__this_00 = new UnsupportedCodecException(info_00, info._Codec_k__BackingField);
				throw (object)__this_00;
			}
			pPVar1 = OpusCodec.Factory.CreateEncoder<object>(info, logger);
			return pPVar1;
		}
		pIVar2 = method.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar2._2).bitflags1 & 1) == 0) {
			pIVar2 = il2cpp_codegen_class_init_checked(pIVar2);
		}
		__this = (RawCodec.Encoder<T>)il2cpp_codegen_object_new(pIVar2);
		__this = new RawCodec.Encoder<float>();
		return (IEncoder)__this;
	}

	// Photon.Voice.Platform$$CreateDefaultAudioEncoder<__Il2CppFullySharedGenericType>: 8 lines keep C-only constructs
	private static IEncoder CreateDefaultAudioEncoder___Il2CppFullySharedGenericType(ILogger logger, VoiceInfo info)
	{
		IEncoder pPVar1;
		object pIVar2;
		Il2CppClass pIVar3;
		UnsupportedCodecException __this;
		String info_00;

		if (method.rgctx_data == null) {
			il2cpp_codegen_rgctx_method_init((MethodInfo)method);
		}
		if (info._Codec_k__BackingField != 1) {
			if (info._Codec_k__BackingField != 0xb) {
				pIVar3 = il2cpp_codegen_get_runtime_metadata(&typeof(UnsupportedCodecException));
				__this = (UnsupportedCodecException)il2cpp_codegen_object_new(pIVar3);
				info_00 = il2cpp_codegen_get_runtime_metadata(&"Platform.CreateDefaultAudioEncoder");
				__this = new UnsupportedCodecException(info_00, info._Codec_k__BackingField);
				throw (object)__this;
			}
			pPVar1 = (IEncoder)(*method.rgctx_data._0_Photon_Voice_OpusCodec_Factory_CreateEncoder_T___.methodPointer)(logger);
			return pPVar1;
		}
		pIVar3 = method.rgctx_data._1_Photon_Voice_RawCodec_Encoder_T_;
		if (((pIVar3._2).bitflags1 & 1) == 0) {
			pIVar3 = il2cpp_codegen_class_init_checked(pIVar3);
		}
		pIVar2 = il2cpp_codegen_object_new(pIVar3);
		(*method.rgctx_data._2_Photon_Voice_RawCodec_Encoder_T___ctor.methodPointer)(pIVar2);
		return (IEncoder)pIVar2;
	}
}
