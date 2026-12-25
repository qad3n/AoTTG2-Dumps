// ==================== AoTTG2 cross-reference ====================
// Type: POpusCodec.OpusException
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/POpusCodec/OpusException.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/POpusCodec/OpusException.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using POpusCodec.Enums;

namespace POpusCodec;

[Token(Token = "0x2000006")]
public class OpusException : Exception
{
	[Token(Token = "0x400001B")]
	[FieldOffset(Offset = "0x8C")]
	private OpusStatusCode _statusCode;

	[Token(Token = "0x17000010")]
	public OpusStatusCode StatusCode
	{
		[Token(Token = "0x600002D")]
		[Address(RVA = "0x57019F0", Offset = "0x57009F0", VA = "0x57019F0")]
		get
		{
			// Lifted from source/cpp/POpusCodec/OpusException.c (POpusCodec.OpusException$$get_StatusCode): clean
			return this._statusCode;
		}
	}

	[Token(Token = "0x600002E")]
	[Address(RVA = "0x5700FD0", Offset = "0x56FFFD0", VA = "0x5700FD0")]
	public OpusException(OpusStatusCode statusCode, string message)
	{
		// Lifted from source/cpp/POpusCodec/OpusException.c (POpusCodec.OpusException$$.ctor): 1 lines keep C-only constructs
		String pSVar1;
		Enum local_38;

		local_38.klass = (Enum)typeof(OpusStatusCode);
		local_38.monitor = (IntPtr)0xffffffffffffffff;
		pSVar1 = local_38.ToString();
		pSVar1 = String.Concat(message, " (", pSVar1, ")");
		base(pSVar1);
		this._statusCode = statusCode;
		return;
	}
}
