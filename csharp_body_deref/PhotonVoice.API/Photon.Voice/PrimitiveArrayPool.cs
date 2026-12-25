// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PrimitiveArrayPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PrimitiveArrayPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000043")]
public class PrimitiveArrayPool<T> : ObjectPool<T[], int>
{
	[Token(Token = "0x6000176")]
	public PrimitiveArrayPool(int capacity, string name)
	{
	}

	[Token(Token = "0x6000177")]
	public PrimitiveArrayPool(int capacity, string name, int info)
	{
	}

	[Token(Token = "0x6000178")]
	protected override T[] createObject(int info)
	{
		return null;
	}

	[Token(Token = "0x6000179")]
	protected override void destroyObject(T[] obj)
	{
	}

	[Token(Token = "0x600017A")]
	protected override bool infosMatch(int i0, int i1)
	{
		return default(bool);
	}
}
