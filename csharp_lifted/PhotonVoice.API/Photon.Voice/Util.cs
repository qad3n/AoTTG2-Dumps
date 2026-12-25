// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Util
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Util.c
// Prior real C# source (older reference): Assets/Scripts/Utility/Util.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Threading;
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000056")]
internal static class Util
{
	[Token(Token = "0x60001C3")]
	[Address(RVA = "0x5706C40", Offset = "0x5705C40", VA = "0x5706C40")]
	public static void SetThreadName(Thread t, string name)
	{
		// Lifted from source/cpp/Photon/Voice/Util.c (Photon.Voice.Util$$SetThreadName): clean
		if (name != null) {
			if (0x19 < name._stringLength) {
				name = name.Substring(0, 0x19);
			}
			if (t != null) {
				t.Name = name;
				return;
			}
		}
		throw new NullReferenceException();
	}
}
