// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.BufferReaderPushAdapterBase
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/BufferReaderPushAdapterBase.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000090")]
public abstract class BufferReaderPushAdapterBase<T> : IServiceable
{
	[Token(Token = "0x4000240")]
	[FieldOffset(Offset = "0x0")]
	protected IDataReader<T> reader;

	[Token(Token = "0x6000324")]
	public abstract void Service(LocalVoice localVoice);

	[Token(Token = "0x6000325")]
	public BufferReaderPushAdapterBase(IDataReader<T> reader)
	{
	}

	[Token(Token = "0x6000326")]
	public void Dispose()
	{
	}
}
