// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusDecoderAsync
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusDecoderAsync.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusDecoder.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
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
}
