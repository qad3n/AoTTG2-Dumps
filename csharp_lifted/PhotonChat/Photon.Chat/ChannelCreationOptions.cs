// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Chat.ChannelCreationOptions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Chat/ChannelCreationOptions.c
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChannelCreationOptions.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Chat;

[Token(Token = "0x2000002")]
public class ChannelCreationOptions
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x0")]
	public static ChannelCreationOptions Default;

	[Token(Token = "0x17000001")]
	public bool PublishSubscribers
	{
		[Token(Token = "0x6000001")]
		[Address(RVA = "0x569E7B0", Offset = "0x569D7B0", VA = "0x569E7B0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c (Photon.Chat.ChannelCreationOptions$$get_PublishSubscribers): clean
			return this._PublishSubscribers_k__BackingField;
		}
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x569E7C0", Offset = "0x569D7C0", VA = "0x569E7C0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c (Photon.Chat.ChannelCreationOptions$$set_PublishSubscribers): clean
			this._PublishSubscribers_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000002")]
	public int MaxSubscribers
	{
		[Token(Token = "0x6000003")]
		[Address(RVA = "0x569E7D0", Offset = "0x569D7D0", VA = "0x569E7D0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c (Photon.Chat.ChannelCreationOptions$$get_MaxSubscribers): clean
			return this._MaxSubscribers_k__BackingField;
		}
		[Token(Token = "0x6000004")]
		[Address(RVA = "0x569E7E0", Offset = "0x569D7E0", VA = "0x569E7E0")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c (Photon.Chat.ChannelCreationOptions$$set_MaxSubscribers): clean
			this._MaxSubscribers_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000005")]
	[Address(RVA = "0x569E7F0", Offset = "0x569D7F0", VA = "0x569E7F0")]
	public ChannelCreationOptions()
	{
		// Lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c (Photon.Chat.ChannelCreationOptions$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Chat/ChannelCreationOptions.c.

	// Photon.Chat.ChannelCreationOptions$$.cctor: clean
	static ChannelCreationOptions()
	{
		ChannelCreationOptions __this;

		__this = new ChannelCreationOptions();
		ChannelCreationOptions.Default = __this;
		return;
	}
}
