// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AndroidAudioInParameters
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AndroidAudioInParameters.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Android/UnityAndroidAudioInAEC.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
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
}
