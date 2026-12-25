// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.Logger
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/Logger.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Logger.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice.Unity;

[Token(Token = "0x20000A5")]
public class Logger : ILogger
{
	[Token(Token = "0x6000390")]
	[Address(RVA = "0x57224E0", Offset = "0x57214E0", VA = "0x57224E0", Slot = "4")]
	public void LogError(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Logger.c (Photon.Voice.Unity.Logger$$LogError): clean
		Debug.LogErrorFormat(fmt, args);
		return;
	}

	[Token(Token = "0x6000391")]
	[Address(RVA = "0x5722540", Offset = "0x5721540", VA = "0x5722540", Slot = "5")]
	public void LogWarning(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Logger.c (Photon.Voice.Unity.Logger$$LogWarning): clean
		Debug.LogWarningFormat(fmt, args);
		return;
	}

	[Token(Token = "0x6000392")]
	[Address(RVA = "0x57225A0", Offset = "0x57215A0", VA = "0x57225A0", Slot = "6")]
	public void LogInfo(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Logger.c (Photon.Voice.Unity.Logger$$LogInfo): clean
		Debug.LogFormat(fmt, args);
		return;
	}

	[Token(Token = "0x6000393")]
	[Address(RVA = "0x5722600", Offset = "0x5721600", VA = "0x5722600", Slot = "7")]
	public void LogDebug(string fmt, params object[] args)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Logger.c (Photon.Voice.Unity.Logger$$LogDebug): clean
		Debug.LogFormat(fmt, args);
		return;
	}

	[Token(Token = "0x6000394")]
	[Address(RVA = "0x5722660", Offset = "0x5721660", VA = "0x5722660")]
	public Logger()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/Logger.c (Photon.Voice.Unity.Logger$$.ctor): clean
		base();
		return;
	}
}
