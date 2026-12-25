// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.AudioOutDummy
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/AudioOutDummy.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/AudioOut.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200002A")]
public class AudioOutDummy<T> : IAudioOut<T>
{
	[Token(Token = "0x17000037")]
	public bool IsPlaying
	{
		[Token(Token = "0x60000D9")]
		get
		{
			return default(bool);
		}
	}

	[Token(Token = "0x17000038")]
	public int Lag
	{
		[Token(Token = "0x60000DA")]
		get
		{
			return default(int);
		}
	}

	[Token(Token = "0x60000DB")]
	public void Flush()
	{
	}

	[Token(Token = "0x60000DC")]
	public void Push(T[] frame)
	{
	}

	[Token(Token = "0x60000DD")]
	public void Service()
	{
	}

	[Token(Token = "0x60000DE")]
	public void Start(int frequency, int channels, int frameSamplesPerChannel)
	{
	}

	[Token(Token = "0x60000DF")]
	public void Stop()
	{
	}

	[Token(Token = "0x60000E0")]
	public AudioOutDummy()
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/AudioOutDummy.c.

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$get_IsPlaying: clean
	private bool Il2CppFullySharedGenericType__get_IsPlaying()
	{
		return false;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$get_Lag: clean
	private int Il2CppFullySharedGenericType__get_Lag()
	{
		return 0;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$Flush: clean
	private void Il2CppFullySharedGenericType__Flush()
	{
		return;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$Push: clean
	private void Il2CppFullySharedGenericType__Push(__Il2CppFullySharedGenericType[] frame)
	{
		return;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$Service: clean
	private void Il2CppFullySharedGenericType__Service()
	{
		return;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$Start: clean
	private void Il2CppFullySharedGenericType__Start(int frequency, int channels, int frameSamplesPerChannel)
	{
		return;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$Stop: clean
	private void Il2CppFullySharedGenericType__Stop()
	{
		return;
	}

	// Photon.Voice.AudioOutDummy<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void Il2CppFullySharedGenericType___ctor()
	{
		base();
		return;
	}
}
