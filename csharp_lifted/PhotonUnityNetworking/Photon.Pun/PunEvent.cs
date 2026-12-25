// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PunEvent
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PunEvent.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Pun;

[Token(Token = "0x200001F")]
internal class PunEvent
{
	[Token(Token = "0x40000BB")]
	public const byte RPC = 200;

	[Token(Token = "0x40000BC")]
	public const byte SendSerialize = 201;

	[Token(Token = "0x40000BD")]
	public const byte Instantiation = 202;

	[Token(Token = "0x40000BE")]
	public const byte CloseConnection = 203;

	[Token(Token = "0x40000BF")]
	public const byte Destroy = 204;

	[Token(Token = "0x40000C0")]
	public const byte RemoveCachedRPCs = 205;

	[Token(Token = "0x40000C1")]
	public const byte SendSerializeReliable = 206;

	[Token(Token = "0x40000C2")]
	public const byte DestroyPlayer = 207;

	[Token(Token = "0x40000C3")]
	public const byte OwnershipRequest = 209;

	[Token(Token = "0x40000C4")]
	public const byte OwnershipTransfer = 210;

	[Token(Token = "0x40000C5")]
	public const byte VacantViewIds = 211;

	[Token(Token = "0x40000C6")]
	public const byte OwnershipUpdate = 212;

	[Token(Token = "0x6000156")]
	[Address(RVA = "0x56E6510", Offset = "0x56E5510", VA = "0x56E6510")]
	public PunEvent()
	{
		// Lifted from source/cpp/Photon/Pun/PunEvent.c (Photon.Pun.PunEvent$$.ctor): clean
		base();
		return;
	}
}
