// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.AudioOutCapture
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/AudioOutCapture.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/AudioOutCapture.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using System;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A2")]
public class AudioOutCapture : MonoBehaviour
{
	[Token(Token = "0x40002B1")]
	[FieldOffset(Offset = "0x20")]
	[CompilerGenerated]
	private Action<float[], int> m_OnAudioFrame;

	[Token(Token = "0x14000004")]
	public event Action<float[], int> OnAudioFrame
	{
		[Token(Token = "0x6000383")]
		[Address(RVA = "0x57220C0", Offset = "0x57210C0", VA = "0x57220C0")]
		[CompilerGenerated]
		add
		{
		}
		[Token(Token = "0x6000384")]
		[Address(RVA = "0x5722160", Offset = "0x5721160", VA = "0x5722160")]
		[CompilerGenerated]
		remove
		{
		}
	}

	[Token(Token = "0x6000385")]
	[Address(RVA = "0x5722200", Offset = "0x5721200", VA = "0x5722200")]
	private void OnAudioFilterRead(float[] frame, int channels)
	{
	}

	[Token(Token = "0x6000386")]
	[Address(RVA = "0x5722220", Offset = "0x5721220", VA = "0x5722220")]
	public AudioOutCapture()
	{
	}
}
