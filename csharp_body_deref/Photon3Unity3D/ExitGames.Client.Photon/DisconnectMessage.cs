// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.DisconnectMessage
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/DisconnectMessage.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200002F")]
public class DisconnectMessage
{
	[Token(Token = "0x400017C")]
	[FieldOffset(Offset = "0x10")]
	public short Code;

	[Token(Token = "0x400017D")]
	[FieldOffset(Offset = "0x18")]
	public string DebugMessage;

	[Token(Token = "0x400017E")]
	[FieldOffset(Offset = "0x20")]
	public Dictionary<byte, object> Parameters;

	[Token(Token = "0x60001D3")]
	[Address(RVA = "0x5668860", Offset = "0x5667860", VA = "0x5668860")]
	public DisconnectMessage()
	{
	}
}
