// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CullingHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullingHandler.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000007")]
[RequireComponent(typeof(PhotonView))]
public class CullingHandler : MonoBehaviour, IPunObservable
{
	[Token(Token = "0x400001F")]
	[FieldOffset(Offset = "0x20")]
	private int orderIndex;

	[Token(Token = "0x4000020")]
	[FieldOffset(Offset = "0x28")]
	private CullArea cullArea;

	[Token(Token = "0x4000021")]
	[FieldOffset(Offset = "0x30")]
	private List<byte> previousActiveCells;

	[Token(Token = "0x4000022")]
	[FieldOffset(Offset = "0x38")]
	private List<byte> activeCells;

	[Token(Token = "0x4000023")]
	[FieldOffset(Offset = "0x40")]
	private PhotonView pView;

	[Token(Token = "0x4000024")]
	[FieldOffset(Offset = "0x48")]
	private Vector3 lastPosition;

	[Token(Token = "0x4000025")]
	[FieldOffset(Offset = "0x54")]
	private Vector3 currentPosition;

	[Token(Token = "0x4000026")]
	[FieldOffset(Offset = "0x60")]
	private float timeSinceUpdate;

	[Token(Token = "0x4000027")]
	[FieldOffset(Offset = "0x64")]
	private float timeBetweenUpdatesMin;

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x56E86A0", Offset = "0x56E76A0", VA = "0x56E86A0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x56E8860", Offset = "0x56E7860", VA = "0x56E8860")]
	private void Start()
	{
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x56E89B0", Offset = "0x56E79B0", VA = "0x56E89B0")]
	private void Update()
	{
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x56E8F60", Offset = "0x56E7F60", VA = "0x56E8F60")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x56E8A80", Offset = "0x56E7A80", VA = "0x56E8A80")]
	private bool HaveActiveCellsChanged()
	{
		return default(bool);
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x56E8C60", Offset = "0x56E7C60", VA = "0x56E8C60")]
	private void UpdateInterestGroups()
	{
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x56E9300", Offset = "0x56E8300", VA = "0x56E9300", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
	}

	[Token(Token = "0x6000023")]
	[Address(RVA = "0x56E9460", Offset = "0x56E8460", VA = "0x56E9460")]
	public CullingHandler()
	{
	}
}
