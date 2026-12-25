// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CellTree
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CellTree.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000003")]
public class CellTree
{
	[Token(Token = "0x17000004")]
	public CellTreeNode RootNode
	{
		[Token(Token = "0x600000F")]
		[Address(RVA = "0x56E8590", Offset = "0x56E7590", VA = "0x56E8590")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTree.c (Photon.Pun.UtilityScripts.CellTree$$get_RootNode): clean
			return this._RootNode_k__BackingField;
		}
		[Token(Token = "0x6000010")]
		[Address(RVA = "0x56E85A0", Offset = "0x56E75A0", VA = "0x56E85A0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTree.c (Photon.Pun.UtilityScripts.CellTree$$set_RootNode): clean
			this._RootNode_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000011")]
	[Address(RVA = "0x56E85B0", Offset = "0x56E75B0", VA = "0x56E85B0")]
	public CellTree()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTree.c (Photon.Pun.UtilityScripts.CellTree$$.ctor): clean
		base();
		return;
	}

	[Token(Token = "0x6000012")]
	[Address(RVA = "0x56E7EB0", Offset = "0x56E6EB0", VA = "0x56E7EB0")]
	public CellTree(CellTreeNode root)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CellTree.c (Photon.Pun.UtilityScripts.CellTree$$.ctor): clean
		base();
		this._RootNode_k__BackingField = root;
		return;
	}
}
