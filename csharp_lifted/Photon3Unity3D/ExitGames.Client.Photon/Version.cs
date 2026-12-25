// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.Version
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/Version.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200004F")]
internal static class Version
{
	[Token(Token = "0x400023B")]
	[FieldOffset(Offset = "0x0")]
	internal static readonly byte[] clientVersion;

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/ExitGames/Client/Photon/Version.c.

	// ExitGames.Client.Photon.Version$$.cctor: clean
	static Version()
	{
		Byte[] array;

		array = (Byte[])new byte[4];
		RuntimeHelpers.InitializeArray((Array)array, FieldRva_PrivateImplementationDetails_7D166B5A02BF27DDA27FC8A2A239E019995A803B1306C9C9A6E644DE18C53446);
		Version.clientVersion = array;
		return;
	}
}
