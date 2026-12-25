// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.OperationRequest
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/OperationRequest.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x200002D")]
public class OperationRequest
{
	[Token(Token = "0x4000176")]
	[FieldOffset(Offset = "0x10")]
	public byte OperationCode;

	[Token(Token = "0x4000177")]
	[FieldOffset(Offset = "0x18")]
	public ParameterDictionary Parameters;

	[Token(Token = "0x60001CD")]
	[Address(RVA = "0x5668570", Offset = "0x5667570", VA = "0x5668570")]
	public OperationRequest()
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/OperationRequest.c (ExitGames.Client.Photon.OperationRequest$$.ctor): clean
		base();
		return;
	}
}
