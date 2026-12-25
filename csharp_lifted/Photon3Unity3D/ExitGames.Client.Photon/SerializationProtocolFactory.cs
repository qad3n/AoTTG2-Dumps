// ==================== AoTTG2 cross-reference ====================
// Type: ExitGames.Client.Photon.SerializationProtocolFactory
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/ExitGames/Client/Photon/SerializationProtocolFactory.c
// Prior real C# source: none (type is newer than the last public source snapshot)
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace ExitGames.Client.Photon;

[Token(Token = "0x2000015")]
internal static class SerializationProtocolFactory
{
	[Token(Token = "0x60000B4")]
	[Address(RVA = "0x565C5D0", Offset = "0x565B5D0", VA = "0x565C5D0")]
	internal static IProtocol Create(SerializationProtocol serializationProtocol)
	{
		// Lifted from source/cpp/ExitGames/Client/Photon/SerializationProtocolFactory.c (ExitGames.Client.Photon.SerializationProtocolFactory$$Create): clean
		Protocol18 __this;
		Protocol16 __this_00;

		if (serializationProtocol == 1) {
			__this = new Protocol18();
			return (IProtocol)__this;
		}
		__this_00 = new Protocol16();
		return (IProtocol)__this_00;
	}
}
