// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.PhotonCodes
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/PhotonCodes.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200001E")]
internal static class PhotonCodes
{
	[Token(Token = "0x40000CD")]
	[FieldOffset(Offset = "0x0")]
	internal static byte ClientKey;

	[Token(Token = "0x40000CE")]
	[FieldOffset(Offset = "0x1")]
	internal static byte ModeKey;

	[Token(Token = "0x40000CF")]
	[FieldOffset(Offset = "0x2")]
	internal static byte ServerKey;

	[Token(Token = "0x40000D0")]
	[FieldOffset(Offset = "0x3")]
	internal static byte InitEncryption;

	[Token(Token = "0x40000D1")]
	[FieldOffset(Offset = "0x4")]
	internal static byte Ping;

	[Token(Token = "0x40000D2")]
	public const byte Ok = 0;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/PhotonCodes.c.

	// ExitGames.Client.Photon.PhotonCodes$$.cctor: clean
	static PhotonCodes()
	{

		PhotonCodes.ClientKey = 1;
		PhotonCodes.ModeKey = 2;
		PhotonCodes.ServerKey = 1;
		PhotonCodes.InitEncryption = 0;
		PhotonCodes.Ping = 1;
		return;
	}
}
