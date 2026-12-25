// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonRigidbodyView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonRigidbodyView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonRigidbodyView.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000032")]
[RequireComponent(typeof(Rigidbody))]
[AddComponentMenu("Photon Networking/Photon Rigidbody View")]
public class PhotonRigidbodyView : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x40000FF")]
	[FieldOffset(Offset = "0x28")]
	private float m_Distance;

	[Token(Token = "0x4000100")]
	[FieldOffset(Offset = "0x2C")]
	private float m_Angle;

	[Token(Token = "0x4000101")]
	[FieldOffset(Offset = "0x30")]
	private Rigidbody m_Body;

	[Token(Token = "0x4000102")]
	[FieldOffset(Offset = "0x38")]
	private Vector3 m_NetworkPosition;

	[Token(Token = "0x4000103")]
	[FieldOffset(Offset = "0x44")]
	private Quaternion m_NetworkRotation;

	[Token(Token = "0x4000104")]
	[FieldOffset(Offset = "0x54")]
	[HideInInspector]
	public bool m_SynchronizeVelocity;

	[Token(Token = "0x4000105")]
	[FieldOffset(Offset = "0x55")]
	[HideInInspector]
	public bool m_SynchronizeAngularVelocity;

	[Token(Token = "0x4000106")]
	[FieldOffset(Offset = "0x56")]
	[HideInInspector]
	public bool m_TeleportEnabled;

	[Token(Token = "0x4000107")]
	[FieldOffset(Offset = "0x58")]
	[HideInInspector]
	public float m_TeleportIfDistanceGreaterThan;

	[Token(Token = "0x60001B5")]
	[Address(RVA = "0x56FC470", Offset = "0x56FB470", VA = "0x56FC470")]
	public void Awake()
	{
	}

	[Token(Token = "0x60001B6")]
	[Address(RVA = "0x56FC4C0", Offset = "0x56FB4C0", VA = "0x56FC4C0")]
	public void FixedUpdate()
	{
	}

	[Token(Token = "0x60001B7")]
	[Address(RVA = "0x56FC810", Offset = "0x56FB810", VA = "0x56FC810", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
	}

	[Token(Token = "0x60001B8")]
	[Address(RVA = "0x56FCF10", Offset = "0x56FBF10", VA = "0x56FCF10")]
	public PhotonRigidbodyView()
	{
	}
}
