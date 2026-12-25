// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.InvalidDataException
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/InvalidDataException.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000039")]
public class InvalidDataException : Exception
{
	[Token(Token = "0x6000239")]
	[Address(RVA = "0x566A6C0", Offset = "0x56696C0", VA = "0x566A6C0")]
	public InvalidDataException(string message)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/InvalidDataException.c (ExitGames.Client.Photon.InvalidDataException$$.ctor): clean
		base(message);
		return;
	}
}
