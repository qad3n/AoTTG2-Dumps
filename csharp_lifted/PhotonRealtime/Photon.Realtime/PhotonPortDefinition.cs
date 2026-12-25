// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.PhotonPortDefinition
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/PhotonPortDefinition.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200000F")]
public struct PhotonPortDefinition
{
	[Token(Token = "0x4000085")]
	[FieldOffset(Offset = "0x0")]
	public static readonly PhotonPortDefinition AlternativeUdpPorts;

	[Token(Token = "0x4000086")]
	[FieldOffset(Offset = "0x0")]
	public ushort NameServerPort;

	[Token(Token = "0x4000087")]
	[FieldOffset(Offset = "0x2")]
	public ushort MasterServerPort;

	[Token(Token = "0x4000088")]
	[FieldOffset(Offset = "0x4")]
	public ushort GameServerPort;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/PhotonPortDefinition.c.

	// Photon.Realtime.PhotonPortDefinition$$.cctor: clean
	static PhotonPortDefinition()
	{

		(PhotonPortDefinition.AlternativeUdpPorts).NameServerPort = 27000;
		(PhotonPortDefinition.AlternativeUdpPorts).MasterServerPort = 0x6979;
		(PhotonPortDefinition.AlternativeUdpPorts).GameServerPort = 0x697a;
		return;
	}
}
