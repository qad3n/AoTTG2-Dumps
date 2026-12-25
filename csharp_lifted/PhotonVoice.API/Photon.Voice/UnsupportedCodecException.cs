// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.UnsupportedCodecException
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/UnsupportedCodecException.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200007F")]
internal class UnsupportedCodecException : Exception
{
	[Token(Token = "0x60002C7")]
	[Address(RVA = "0x5719600", Offset = "0x5718600", VA = "0x5719600")]
	public UnsupportedCodecException(string info, Codec codec)
	{
		// Lifted from source/cpp/Photon/Voice/UnsupportedCodecException.c (Photon.Voice.UnsupportedCodecException$$.ctor): 1 lines keep C-only constructs
		String pSVar1;
		Enum local_30;

		local_30.klass = (Enum)typeof(Codec);
		local_30.monitor = (IntPtr)0xffffffffffffffff;
		pSVar1 = local_30.ToString();
		pSVar1 = String.Concat("[PV] ", info, ": unsupported codec: ", pSVar1);
		base(pSVar1);
		return;
	}
}
