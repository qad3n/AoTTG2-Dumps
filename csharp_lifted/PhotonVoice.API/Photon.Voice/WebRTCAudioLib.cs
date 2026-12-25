// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.WebRTCAudioLib
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/WebRTCAudioLib.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/WebRTCAudioProcessor.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Runtime.InteropServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000095")]
public class WebRTCAudioLib
{
	[Token(Token = "0x2000096")]
	public enum Error
	{
		[Token(Token = "0x4000265")]
		kNoError = 0,
		[Token(Token = "0x4000266")]
		kUnspecifiedError = -1,
		[Token(Token = "0x4000267")]
		kCreationFailedError = -2,
		[Token(Token = "0x4000268")]
		kUnsupportedComponentError = -3,
		[Token(Token = "0x4000269")]
		kUnsupportedFunctionError = -4,
		[Token(Token = "0x400026A")]
		kNullPointerError = -5,
		[Token(Token = "0x400026B")]
		kBadParameterError = -6,
		[Token(Token = "0x400026C")]
		kBadSampleRateError = -7,
		[Token(Token = "0x400026D")]
		kBadDataLengthError = -8,
		[Token(Token = "0x400026E")]
		kBadNumberChannelsError = -9,
		[Token(Token = "0x400026F")]
		kFileError = -10,
		[Token(Token = "0x4000270")]
		kStreamParameterNotSetError = -11,
		[Token(Token = "0x4000271")]
		kNotEnabledError = -12,
		[Token(Token = "0x4000272")]
		kBadStreamParameterWarning = -13
	}

	[Token(Token = "0x2000097")]
	public enum Param
	{
		[Token(Token = "0x4000274")]
		REVERSE_STREAM_DELAY_MS = 1,
		[Token(Token = "0x4000275")]
		AEC = 10,
		[Token(Token = "0x4000276")]
		AEC_HIGH_PASS_FILTER = 11,
		[Token(Token = "0x4000277")]
		AECM = 20,
		[Token(Token = "0x4000278")]
		HIGH_PASS_FILTER = 31,
		[Token(Token = "0x4000279")]
		NS = 41,
		[Token(Token = "0x400027A")]
		NS_LEVEL = 42,
		[Token(Token = "0x400027B")]
		AGC = 51,
		[Token(Token = "0x400027C")]
		AGC_TARGET_LEVEL_DBFS = 55,
		[Token(Token = "0x400027D")]
		AGC_COMPRESSION_GAIN = 56,
		[Token(Token = "0x400027E")]
		AGC_LIMITER = 57,
		[Token(Token = "0x400027F")]
		VAD = 61,
		[Token(Token = "0x4000280")]
		VAD_FRAME_SIZE_MS = 62,
		[Token(Token = "0x4000281")]
		VAD_LIKELIHOOD = 63,
		[Token(Token = "0x4000282")]
		AGC2 = 71
	}

	[Token(Token = "0x4000263")]
	private const string lib_name = "webrtc-audio";

	[PreserveSig]
	[Token(Token = "0x6000342")]
	[Address(RVA = "0x571C7C0", Offset = "0x571B7C0", VA = "0x571C7C0")]
	public static extern IntPtr webrtc_audio_processor_create(int samplingRate, int channels, int frameSize, int revSamplingRate, int revChannels);

	[PreserveSig]
	[Token(Token = "0x6000343")]
	[Address(RVA = "0x571C860", Offset = "0x571B860", VA = "0x571C860")]
	public static extern int webrtc_audio_processor_init(IntPtr proc);

	[PreserveSig]
	[Token(Token = "0x6000344")]
	[Address(RVA = "0x571DB90", Offset = "0x571CB90", VA = "0x571DB90")]
	public static extern int webrtc_audio_processor_set_param(IntPtr proc, int param, int v);

	[PreserveSig]
	[Token(Token = "0x6000345")]
	[Address(RVA = "0x571CCD0", Offset = "0x571BCD0", VA = "0x571CCD0")]
	public static extern int webrtc_audio_processor_process(IntPtr proc, short[] buffer, int offset, out bool voiceDetected);

	[PreserveSig]
	[Token(Token = "0x6000346")]
	[Address(RVA = "0x571DB00", Offset = "0x571CB00", VA = "0x571DB00")]
	public static extern int webrtc_audio_processor_process_reverse(IntPtr proc, short[] buffer, int bufferSize);

	[PreserveSig]
	[Token(Token = "0x6000347")]
	[Address(RVA = "0x571DFD0", Offset = "0x571CFD0", VA = "0x571DFD0")]
	public static extern void webrtc_audio_processor_destroy(IntPtr proc);

	[Token(Token = "0x6000348")]
	[Address(RVA = "0x571C7B0", Offset = "0x571B7B0", VA = "0x571C7B0")]
	public WebRTCAudioLib()
	{
		// Lifted from source/cpp/Photon/Voice/WebRTCAudioLib.c (Photon.Voice.WebRTCAudioLib$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/WebRTCAudioLib.c.

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_create: 2 lines keep C-only constructs
	private static IntPtr webrtc_audio_processor_create(int samplingRate, int channels, int frameSize, int revSamplingRate, int revChannels)
	{
		IntPtr iVar1;
		sbyte pcStack_60;
		sbyte pcStack_50;

		if (g_data_07544ed0 == null) {
			pcStack_60 = "webrtc-audio";
			pcStack_50 = "webrtc_audio_processor_create";
			g_data_07544ed0 = (code)il2cpp_runtime_helper_03123230(&pcStack_60);
		}
		iVar1 = (*g_data_07544ed0)(samplingRate,channels,frameSize,revSamplingRate,revChannels);
		return iVar1;
	}

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_init: 1 lines keep C-only constructs
	private static int webrtc_audio_processor_init(IntPtr proc)
	{
		int iVar1;
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544ed8 == null) {
			local_38 = "webrtc-audio";
			local_28 = "webrtc_audio_processor_init";
			g_data_07544ed8 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		return iVar1;
	}

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_process: 2 lines keep C-only constructs
	private static int webrtc_audio_processor_process(IntPtr proc, Int16[] buffer, int offset, bool voiceDetected)
	{
		int iVar1;
		short piVar2;
		sbyte pcStack_58;
		sbyte pcStack_48;

		if (g_data_07544ee8 == null) {
			pcStack_58 = "webrtc-audio";
			pcStack_48 = "webrtc_audio_processor_process";
			g_data_07544ee8 = (code)il2cpp_runtime_helper_03123230(&pcStack_58);
		}
		piVar2 = buffer.m_Items;
		if (buffer == null) {
			piVar2 = null;
		}
		pcStack_58 = (sbyte)((ulong)pcStack_58 & 0xffffffff00000000);
		iVar1 = (*g_data_07544ee8)(proc,piVar2,offset,&pcStack_58);
		*voiceDetected = (int)pcStack_58 != 0;
		return iVar1;
	}

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_process_reverse: 2 lines keep C-only constructs
	private static int webrtc_audio_processor_process_reverse(IntPtr proc, Int16[] buffer, int bufferSize)
	{
		int iVar1;
		short piVar2;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544ef0 == null) {
			pcStack_48 = "webrtc-audio";
			pcStack_38 = "webrtc_audio_processor_process_reverse";
			g_data_07544ef0 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		piVar2 = buffer.m_Items;
		if (buffer == null) {
			piVar2 = null;
		}
		iVar1 = (*g_data_07544ef0)(proc,piVar2,bufferSize);
		return iVar1;
	}

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_set_param: 2 lines keep C-only constructs
	private static int webrtc_audio_processor_set_param(IntPtr proc, int param, int v)
	{
		int iVar1;
		sbyte pcStack_48;
		sbyte pcStack_38;

		if (g_data_07544ee0 == null) {
			pcStack_48 = "webrtc-audio";
			pcStack_38 = "webrtc_audio_processor_set_param";
			g_data_07544ee0 = (code)il2cpp_runtime_helper_03123230(&pcStack_48);
		}
		iVar1 = (*g_data_07544ee0)(proc,param,v);
		return iVar1;
	}

	// Photon.Voice.WebRTCAudioLib$$webrtc_audio_processor_destroy: 2 lines keep C-only constructs
	private static void webrtc_audio_processor_destroy(IntPtr proc)
	{
		sbyte local_38;
		sbyte local_28;

		if (g_data_07544ef8 == null) {
			local_38 = "webrtc-audio";
			local_28 = "webrtc_audio_processor_destroy";
			g_data_07544ef8 = (code)il2cpp_runtime_helper_03123230(&local_38);
		}
		(*g_data_07544ef8)(proc);
		return;
	}
}
