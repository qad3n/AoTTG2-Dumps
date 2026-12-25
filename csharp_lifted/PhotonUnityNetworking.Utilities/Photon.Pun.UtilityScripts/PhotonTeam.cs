// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonTeam
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonTeam.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;

namespace Photon.Pun.UtilityScripts;

[Serializable]
[Token(Token = "0x200000C")]
public class PhotonTeam
{
	[Token(Token = "0x4000049")]
	[FieldOffset(Offset = "0x10")]
	public string Name;

	[Token(Token = "0x400004A")]
	[FieldOffset(Offset = "0x18")]
	public byte Code;

	[Token(Token = "0x600003A")]
	[Address(RVA = "0x56EE020", Offset = "0x56ED020", VA = "0x56EE020", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeam.c (Photon.Pun.UtilityScripts.PhotonTeam$$ToString): 4 lines keep C-only constructs
		ulong in_RAX;
		object arg1;
		String pSVar1;
		ulong uStack_18;

		uStack_18 = in_RAX;
		pSVar1 = this.Name;
		uStack_18 = CONCAT17(this.Code, (undefined7)uStack_18);
		arg1 = (object)(((long)&uStack_18 + 7));
		pSVar1 = String.Format("{0} [{1}]", (object)pSVar1, arg1);
		return pSVar1;
	}

	[Token(Token = "0x600003B")]
	[Address(RVA = "0x56EE090", Offset = "0x56ED090", VA = "0x56EE090")]
	public PhotonTeam()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeam.c (Photon.Pun.UtilityScripts.PhotonTeam$$.ctor): clean
		base();
		return;
	}
}
