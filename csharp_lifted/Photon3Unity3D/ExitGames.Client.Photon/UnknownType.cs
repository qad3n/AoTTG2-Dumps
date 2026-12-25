// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.UnknownType
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/UnknownType.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200000B")]
public class UnknownType
{
	[Token(Token = "0x4000020")]
	[FieldOffset(Offset = "0x10")]
	public byte TypeCode;

	[Token(Token = "0x4000021")]
	[FieldOffset(Offset = "0x14")]
	public int Size;

	[Token(Token = "0x4000022")]
	[FieldOffset(Offset = "0x18")]
	public byte[] Data;

	[Token(Token = "0x6000058")]
	[Address(RVA = "0x564F960", Offset = "0x564E960", VA = "0x564F960")]
	public UnknownType()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/UnknownType.c (ExitGames.Client.Photon.UnknownType$$.ctor): clean
		base();
		return;
	}
}
