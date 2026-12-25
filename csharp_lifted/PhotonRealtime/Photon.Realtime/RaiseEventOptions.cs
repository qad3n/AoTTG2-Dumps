// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RaiseEventOptions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RaiseEventOptions.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000033")]
public class RaiseEventOptions
{
	[Token(Token = "0x40001AC")]
	[FieldOffset(Offset = "0x0")]
	public static readonly RaiseEventOptions Default;

	[Token(Token = "0x40001AD")]
	[FieldOffset(Offset = "0x10")]
	public EventCaching CachingOption;

	[Token(Token = "0x40001AE")]
	[FieldOffset(Offset = "0x11")]
	public byte InterestGroup;

	[Token(Token = "0x40001AF")]
	[FieldOffset(Offset = "0x18")]
	public int[] TargetActors;

	[Token(Token = "0x40001B0")]
	[FieldOffset(Offset = "0x20")]
	public ReceiverGroup Receivers;

	[Token(Token = "0x40001B1")]
	[FieldOffset(Offset = "0x21")]
	[Obsolete("Not used where SendOptions are a parameter too. Use SendOptions.Channel instead.")]
	public byte SequenceChannel;

	[Token(Token = "0x40001B2")]
	[FieldOffset(Offset = "0x28")]
	public WebFlags Flags;

	[Token(Token = "0x6000134")]
	[Address(RVA = "0x56BB640", Offset = "0x56BA640", VA = "0x56BB640")]
	public RaiseEventOptions()
	{
		// Lifted from source/cpp/Photon/Realtime/RaiseEventOptions.c (Photon.Realtime.RaiseEventOptions$$.ctor): clean
		this.Flags = WebFlags.Default;
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/RaiseEventOptions.c.

	// Photon.Realtime.RaiseEventOptions$$.cctor: clean
	static RaiseEventOptions()
	{
		RaiseEventOptions __this;

		__this.Flags = WebFlags.Default;
		__this = new RaiseEventOptions();
		RaiseEventOptions.Default = __this;
		return;
	}
}
