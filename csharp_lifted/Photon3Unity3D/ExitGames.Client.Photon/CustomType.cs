// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.CustomType
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/CustomType.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000035")]
internal class CustomType
{
	[Token(Token = "0x4000185")]
	[FieldOffset(Offset = "0x10")]
	public readonly byte Code;

	[Token(Token = "0x4000186")]
	[FieldOffset(Offset = "0x18")]
	public readonly Type Type;

	[Token(Token = "0x4000187")]
	[FieldOffset(Offset = "0x20")]
	public readonly SerializeMethod SerializeFunction;

	[Token(Token = "0x4000188")]
	[FieldOffset(Offset = "0x28")]
	public readonly DeserializeMethod DeserializeFunction;

	[Token(Token = "0x4000189")]
	[FieldOffset(Offset = "0x30")]
	public readonly SerializeStreamMethod SerializeStreamFunction;

	[Token(Token = "0x400018A")]
	[FieldOffset(Offset = "0x38")]
	public readonly DeserializeStreamMethod DeserializeStreamFunction;

	[Token(Token = "0x60001EE")]
	[Address(RVA = "0x56690D0", Offset = "0x56680D0", VA = "0x56690D0")]
	public CustomType(Type type, byte code, SerializeMethod serializeFunction, DeserializeMethod deserializeFunction)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/CustomType.c (ExitGames.Client.Photon.CustomType$$.ctor): clean
		base();
		this.Type = type;
		this.Code = code;
		this.SerializeFunction = serializeFunction;
		this.DeserializeFunction = deserializeFunction;
		return;
	}

	[Token(Token = "0x60001EF")]
	[Address(RVA = "0x5669130", Offset = "0x5668130", VA = "0x5669130")]
	public CustomType(Type type, byte code, SerializeStreamMethod serializeFunction, DeserializeStreamMethod deserializeFunction)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/CustomType.c (ExitGames.Client.Photon.CustomType$$.ctor): clean
		base();
		this.Type = type;
		this.Code = code;
		this.SerializeStreamFunction = serializeFunction;
		this.DeserializeStreamFunction = deserializeFunction;
		return;
	}
}
