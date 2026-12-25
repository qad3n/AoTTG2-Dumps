// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.ByteComparer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/ByteComparer.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000006")]
public class ByteComparer : IComparer<byte>
{
	[Token(Token = "0x600001A")]
	[Address(RVA = "0x56E8680", Offset = "0x56E7680", VA = "0x56E8680", Slot = "4")]
	public int Compare(byte x, byte y)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ByteComparer.c (Photon.Pun.UtilityScripts.ByteComparer$$Compare): clean
		int iVar1;

		iVar1 = (uint)(y <= x) * 2 + -1;
		if (x == y) {
		}
		return iVar1;
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x56E8440", Offset = "0x56E7440", VA = "0x56E8440")]
	public ByteComparer()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ByteComparer.c (Photon.Pun.UtilityScripts.ByteComparer$$.ctor): clean
		base();
		return;
	}
}
