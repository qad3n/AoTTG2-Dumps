// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.BufferReaderPushAdapterBase
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/BufferReaderPushAdapterBase.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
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

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterBase.c.

	// Photon.Voice.BufferReaderPushAdapterBase<short>$$.ctor: clean
	private void short___ctor(IDataReader<T> reader)
	{
		base();
		this.reader = reader;
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterBase<short>$$Dispose: clean
	private void short__Dispose()
	{
		object obj;

		obj = (object)this.reader;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.Dispose();
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterBase<float>$$.ctor: clean
	private void float___ctor(IDataReader<T> reader)
	{
		base();
		this.reader = reader;
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterBase<float>$$Dispose: clean
	private void float__Dispose()
	{
		object obj;

		obj = (object)this.reader;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.Dispose();
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterBase<__Il2CppFullySharedGenericType>$$.ctor: clean
	private void Il2CppFullySharedGenericType___ctor(IDataReader<T> reader)
	{
		base();
		this.reader = reader;
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterBase<__Il2CppFullySharedGenericType>$$Dispose: clean
	private void Il2CppFullySharedGenericType__Dispose()
	{
		object obj;

		obj = (object)this.reader;
		if (obj == null) {
			throw new NullReferenceException();
		}
		obj.Dispose();
		return;
	}
}
