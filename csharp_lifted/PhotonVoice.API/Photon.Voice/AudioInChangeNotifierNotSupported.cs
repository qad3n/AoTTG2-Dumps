// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioInChangeNotifierNotSupported
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioInChangeNotifierNotSupported.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000039")]
public class AudioInChangeNotifierNotSupported : IAudioInChangeNotifier, IDisposable
{
	[Token(Token = "0x1700004E")]
	public bool IsSupported
	{
		[Token(Token = "0x600012C")]
		[Address(RVA = "0x5704EE0", Offset = "0x5703EE0", VA = "0x5704EE0", Slot = "4")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/AudioInChangeNotifierNotSupported.c (Photon.Voice.AudioInChangeNotifierNotSupported$$get_IsSupported): clean
			return false;
		}
	}

	[Token(Token = "0x1700004F")]
	public string Error
	{
		[Token(Token = "0x600012E")]
		[Address(RVA = "0x5704F00", Offset = "0x5703F00", VA = "0x5704F00", Slot = "5")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/AudioInChangeNotifierNotSupported.c (Photon.Voice.AudioInChangeNotifierNotSupported$$get_Error): clean
			return "Current platform is not supported by AudioInChangeNotifier.";
		}
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x5704EF0", Offset = "0x5703EF0", VA = "0x5704EF0")]
	public AudioInChangeNotifierNotSupported(Action callback, ILogger logger)
	{
		// Lifted from source/cpp/Photon/Voice/AudioInChangeNotifierNotSupported.c (Photon.Voice.AudioInChangeNotifierNotSupported$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x600012F")]
	[Address(RVA = "0x5704F30", Offset = "0x5703F30", VA = "0x5704F30", Slot = "6")]
	public void Dispose()
	{
		// Lifted from source/cpp/Photon/Voice/AudioInChangeNotifierNotSupported.c (Photon.Voice.AudioInChangeNotifierNotSupported$$Dispose): clean
		return;
	}
}
