// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonStatsGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PhotonStatsGui.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000009")]
public class PhotonStatsGui : MonoBehaviour
{
	[Token(Token = "0x400002C")]
	[FieldOffset(Offset = "0x20")]
	public bool statsWindowOn;

	[Token(Token = "0x400002D")]
	[FieldOffset(Offset = "0x21")]
	public bool statsOn;

	[Token(Token = "0x400002E")]
	[FieldOffset(Offset = "0x22")]
	public bool healthStatsVisible;

	[Token(Token = "0x400002F")]
	[FieldOffset(Offset = "0x23")]
	public bool trafficStatsOn;

	[Token(Token = "0x4000030")]
	[FieldOffset(Offset = "0x24")]
	public bool buttonsOn;

	[Token(Token = "0x4000031")]
	[FieldOffset(Offset = "0x28")]
	public Rect statsRect;

	[Token(Token = "0x4000032")]
	[FieldOffset(Offset = "0x38")]
	public int WindowId;

	[Token(Token = "0x600002B")]
	[Address(RVA = "0x56EA1F0", Offset = "0x56E91F0", VA = "0x56EA1F0")]
	public void Start()
	{
	}

	[Token(Token = "0x600002C")]
	[Address(RVA = "0x56EA280", Offset = "0x56E9280", VA = "0x56EA280")]
	public void Update()
	{
	}

	[Token(Token = "0x600002D")]
	[Address(RVA = "0x56EA290", Offset = "0x56E9290", VA = "0x56EA290")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x600002E")]
	[Address(RVA = "0x56EA4C0", Offset = "0x56E94C0", VA = "0x56EA4C0")]
	public void TrafficStatsWindow(int windowID)
	{
	}

	[Token(Token = "0x600002F")]
	[Address(RVA = "0x56EBCC0", Offset = "0x56EACC0", VA = "0x56EBCC0")]
	public PhotonStatsGui()
	{
	}
}
