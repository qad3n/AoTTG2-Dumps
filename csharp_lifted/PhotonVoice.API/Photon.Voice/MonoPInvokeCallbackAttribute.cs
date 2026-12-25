// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.MonoPInvokeCallbackAttribute
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/MonoPInvokeCallbackAttribute.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Util.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000057")]
public class MonoPInvokeCallbackAttribute : Attribute
{
	[Token(Token = "0x4000153")]
	[FieldOffset(Offset = "0x10")]
	private Type type;

	[Token(Token = "0x60001C4")]
	[Address(RVA = "0x5706C80", Offset = "0x5705C80", VA = "0x5706C80")]
	public MonoPInvokeCallbackAttribute(Type t)
	{
		// Lifted from source/cpp/Photon/Voice/MonoPInvokeCallbackAttribute.c (Photon.Voice.MonoPInvokeCallbackAttribute$$.ctor): clean
		base();
		this.type = t;
		return;
	}
}
