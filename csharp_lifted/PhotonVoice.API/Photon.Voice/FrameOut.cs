// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.FrameOut
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/FrameOut.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Voice.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x200005A")]
public class FrameOut<T>
{
	[Token(Token = "0x1700006B")]
	public T[] Buf
	{
		[Token(Token = "0x60001C9")]
		[CompilerGenerated]
		get
		{
			return null;
		}
		[Token(Token = "0x60001CA")]
		[CompilerGenerated]
		private set
		{
		}
	}

	[Token(Token = "0x1700006C")]
	public bool EndOfStream
	{
		[Token(Token = "0x60001CB")]
		[CompilerGenerated]
		get
		{
			return default(bool);
		}
		[Token(Token = "0x60001CC")]
		[CompilerGenerated]
		private set
		{
		}
	}

	[Token(Token = "0x60001C7")]
	public FrameOut(T[] buf, bool endOfStream)
	{
	}

	[Token(Token = "0x60001C8")]
	public FrameOut<T> Set(T[] buf, bool endOfStream)
	{
		return null;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/FrameOut.c.

	// Photon.Voice.FrameOut<short>$$.ctor: clean
	private void short___ctor(Int16[] buf, bool endOfStream)
	{
		base();
		this._Buf_k__BackingField = buf;
		this._EndOfStream_k__BackingField = endOfStream;
		return;
	}

	// Photon.Voice.FrameOut<short>$$Set: clean
	private FrameOut<T> short__Set(Int16[] buf, bool endOfStream)
	{
		this._Buf_k__BackingField = buf;
		this._EndOfStream_k__BackingField = endOfStream;
		return (FrameOut<T>)this;
	}

	// Photon.Voice.FrameOut<short>$$get_Buf: clean
	private Int16[] short__get_Buf()
	{
		return this._Buf_k__BackingField;
	}

	// Photon.Voice.FrameOut<short>$$set_Buf: clean
	private void short__set_Buf(Int16[] value)
	{
		this._Buf_k__BackingField = value;
		return;
	}

	// Photon.Voice.FrameOut<short>$$get_EndOfStream: clean
	private bool short__get_EndOfStream()
	{
		return this._EndOfStream_k__BackingField;
	}

	// Photon.Voice.FrameOut<short>$$set_EndOfStream: clean
	private void short__set_EndOfStream(bool value)
	{
		this._EndOfStream_k__BackingField = value;
		return;
	}

	// Photon.Voice.FrameOut<float>$$.ctor: clean
	private void float___ctor(Single[] buf, bool endOfStream)
	{
		base();
		this._Buf_k__BackingField = buf;
		this._EndOfStream_k__BackingField = endOfStream;
		return;
	}

	// Photon.Voice.FrameOut<float>$$Set: clean
	private FrameOut<T> float__Set(Single[] buf, bool endOfStream)
	{
		this._Buf_k__BackingField = buf;
		this._EndOfStream_k__BackingField = endOfStream;
		return (FrameOut<T>)this;
	}

	// Photon.Voice.FrameOut<float>$$get_Buf: clean
	private Single[] float__get_Buf()
	{
		return this._Buf_k__BackingField;
	}

	// Photon.Voice.FrameOut<float>$$set_Buf: clean
	private void float__set_Buf(Single[] value)
	{
		this._Buf_k__BackingField = value;
		return;
	}

	// Photon.Voice.FrameOut<float>$$get_EndOfStream: clean
	private bool float__get_EndOfStream()
	{
		return this._EndOfStream_k__BackingField;
	}

	// Photon.Voice.FrameOut<float>$$set_EndOfStream: clean
	private void float__set_EndOfStream(bool value)
	{
		this._EndOfStream_k__BackingField = value;
		return;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$.ctor: 2 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(__Il2CppFullySharedGenericType[] buf, bool endOfStream)
	{
		undefined7 in_register_00000011;

		base();
		(*method.klass.rgctx_data._1_Photon_Voice_FrameOut_T__Set.methodPointer)(this,buf,CONCAT71(in_register_00000011, endOfStream) & 0xffffffff);
		return;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$Set: 3 lines keep C-only constructs
	private FrameOut<T> Il2CppFullySharedGenericType__Set(__Il2CppFullySharedGenericType[] buf, bool endOfStream)
	{
		undefined7 in_register_00000011;

		(*method.klass.rgctx_data._3_Photon_Voice_FrameOut_T__set_Buf.methodPointer)();
		(*method.klass.rgctx_data._4_Photon_Voice_FrameOut_T__set_EndOfStream.methodPointer)(__this,CONCAT71(in_register_00000011, endOfStream) & 0xffffffff);
		return __this;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$get_Buf: clean
	private __Il2CppFullySharedGenericType[] Il2CppFullySharedGenericType__get_Buf()
	{
		return (__Il2CppFullySharedGenericType[])this._Buf_k__BackingField;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$set_Buf: clean
	private void Il2CppFullySharedGenericType__set_Buf(__Il2CppFullySharedGenericType[] value)
	{
		this._Buf_k__BackingField = (Object[])value;
		return;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$get_EndOfStream: clean
	private bool Il2CppFullySharedGenericType__get_EndOfStream()
	{
		return this._EndOfStream_k__BackingField;
	}

	// Photon.Voice.FrameOut<__Il2CppFullySharedGenericType>$$set_EndOfStream: clean
	private void Il2CppFullySharedGenericType__set_EndOfStream(bool value)
	{
		this._EndOfStream_k__BackingField = value;
		return;
	}
}
