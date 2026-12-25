// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AndroidAudioInParameters
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AndroidAudioInParameters.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Android/UnityAndroidAudioInAEC.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice.Unity;

[Serializable]
[Token(Token = "0x200009E")]
public struct AndroidAudioInParameters
{
	[Token(Token = "0x400029D")]
	[FieldOffset(Offset = "0x0")]
	public bool EnableAEC;

	[Token(Token = "0x400029E")]
	[FieldOffset(Offset = "0x1")]
	public bool EnableAGC;

	[Token(Token = "0x400029F")]
	[FieldOffset(Offset = "0x2")]
	public bool EnableNS;

	[Token(Token = "0x40002A0")]
	[FieldOffset(Offset = "0x0")]
	public static AndroidAudioInParameters Default;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/Unity/AndroidAudioInParameters.c.

	// Photon.Voice.Unity.AndroidAudioInParameters$$.cctor: clean
	static AndroidAudioInParameters()
	{

		(AndroidAudioInParameters.Default).EnableAEC = true;
		(AndroidAudioInParameters.Default).EnableAGC = true;
		(AndroidAudioInParameters.Default).EnableNS = true;
		return;
	}
}
