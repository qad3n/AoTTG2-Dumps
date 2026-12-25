// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RaiseEventOptions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RaiseEventOptions.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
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
	}
}
