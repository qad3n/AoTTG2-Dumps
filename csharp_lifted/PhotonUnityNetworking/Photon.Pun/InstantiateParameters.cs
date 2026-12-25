// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.InstantiateParameters
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/InstantiateParameters.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonNetwork.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000012")]
public struct InstantiateParameters
{
	[Token(Token = "0x4000028")]
	[FieldOffset(Offset = "0x0")]
	public int[] viewIDs;

	[Token(Token = "0x4000029")]
	[FieldOffset(Offset = "0x8")]
	public byte objLevelPrefix;

	[Token(Token = "0x400002A")]
	[FieldOffset(Offset = "0x10")]
	public object[] data;

	[Token(Token = "0x400002B")]
	[FieldOffset(Offset = "0x18")]
	public byte group;

	[Token(Token = "0x400002C")]
	[FieldOffset(Offset = "0x1C")]
	public Quaternion rotation;

	[Token(Token = "0x400002D")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 position;

	[Token(Token = "0x400002E")]
	[FieldOffset(Offset = "0x38")]
	public string prefabName;

	[Token(Token = "0x400002F")]
	[FieldOffset(Offset = "0x40")]
	public Player creator;

	[Token(Token = "0x4000030")]
	[FieldOffset(Offset = "0x48")]
	public int timestamp;

	[Token(Token = "0x6000028")]
	[Address(RVA = "0x56CAB60", Offset = "0x56C9B60", VA = "0x56CAB60")]
	public InstantiateParameters(string prefabName, Vector3 position, Quaternion rotation, byte group, object[] data, byte objLevelPrefix, int[] viewIDs, Player creator, int timestamp)
	{
		// Lifted from source/cpp/Photon/Pun/InstantiateParameters.c (Photon.Pun.InstantiateParameters$$.ctor): clean
		float fStack_58;
		float fStack_54;

		this.prefabName = prefabName;
		this.position.x = position.x;
		this.position.y = position.y;
		this.position.z = position.z;
		fStack_58 = rotation.x;
		fStack_54 = rotation.y;
		this.rotation.x = fStack_58;
		this.rotation.y = fStack_54;
		this.rotation.z = rotation.z;
		this.rotation.w = rotation.w;
		this.group = group;
		this.data = data;
		this.objLevelPrefix = objLevelPrefix;
		this.viewIDs = viewIDs;
		this.creator = creator;
		this.timestamp = timestamp;
		return;
	}
}
