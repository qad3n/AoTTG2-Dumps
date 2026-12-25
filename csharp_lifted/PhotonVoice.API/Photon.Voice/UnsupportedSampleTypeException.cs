// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.UnsupportedSampleTypeException
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/UnsupportedSampleTypeException.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceCodec.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200007E")]
internal class UnsupportedSampleTypeException : Exception
{
	[Token(Token = "0x60002C6")]
	[Address(RVA = "0x5719560", Offset = "0x5718560", VA = "0x5719560")]
	public UnsupportedSampleTypeException(Type t)
	{
		// Lifted from source/cpp/Photon/Voice/UnsupportedSampleTypeException.c (Photon.Voice.UnsupportedSampleTypeException$$.ctor): clean
		String str1;
		String pSVar1;

		pSVar1 = "[PV] unsupported sample type: ";
		if (t == null) {
			str1 = null;
		}
		else {
			str1 = t.ToString();
		}
		pSVar1 = String.Concat(pSVar1, str1);
		base(pSVar1);
		return;
	}
}
