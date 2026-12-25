// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.ConnectAndJoinRandom
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/ConnectAndJoinRandom.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000019")]
public class ConnectAndJoinRandom : MonoBehaviourPunCallbacks
{
	[Token(Token = "0x4000066")]
	[FieldOffset(Offset = "0x28")]
	public bool AutoConnect;

	[Token(Token = "0x4000067")]
	[FieldOffset(Offset = "0x29")]
	public byte Version;

	[Token(Token = "0x4000068")]
	[FieldOffset(Offset = "0x2A")]
	[Tooltip("The max number of players allowed in room. Once full, a new room will be created by the next connection attemping to join.")]
	public byte MaxPlayers;

	[Token(Token = "0x4000069")]
	[FieldOffset(Offset = "0x2C")]
	public int playerTTL;

	[Token(Token = "0x600008F")]
	[Address(RVA = "0x56F37F0", Offset = "0x56F27F0", VA = "0x56F37F0")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$Start): clean
		if (this.AutoConnect == false) {
			return;
		}
		this.ConnectNow();
		return;
	}

	[Token(Token = "0x6000090")]
	[Address(RVA = "0x56F3800", Offset = "0x56F2800", VA = "0x56F3800")]
	public void ConnectNow()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$ConnectNow): clean
		Debug.Log((Il2CppObject *)"ConnectAndJoinRandom.ConnectNow() will now call: PhotonNetwork.ConnectUsingSettings().");
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			PhotonNetwork.ConnectUsingSettings();
			return;
		}
		PhotonNetwork.ConnectUsingSettings();
		return;
	}

	[Token(Token = "0x6000091")]
	[Address(RVA = "0x56F3890", Offset = "0x56F2890", VA = "0x56F3890", Slot = "45")]
	public override void OnConnectedToMaster()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnConnectedToMaster): 1 lines keep C-only constructs
		String pSVar1;

		if (Il2CppMethodInitialized_07544d0d == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"] and can join a room. Calling: PhotonNetwork.JoinRandomRoom();");
			Il2CppMethodInitialized_07544d0d = true;
		}
		pSVar1 = PhotonNetwork.CloudRegion;
		pSVar1 = String.Concat("OnConnectedToMaster() was called by PUN. This client is now connected to Master Server in region [", pSVar1, "] and can join a room. Calling: PhotonNetwork.JoinRandomRoom();") ;
		Debug.Log((object)pSVar1);
		PhotonNetwork.JoinRandomRoom();
		return;
	}

	[Token(Token = "0x6000092")]
	[Address(RVA = "0x56F3940", Offset = "0x56F2940", VA = "0x56F3940", Slot = "36")]
	public override void OnJoinedLobby()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinedLobby): 1 lines keep C-only constructs
		String pSVar1;

		if (Il2CppMethodInitialized_07544d0e == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"]. This script now calls: PhotonNetwork.JoinRandomRoom();");
			Il2CppMethodInitialized_07544d0e = true;
		}
		pSVar1 = PhotonNetwork.CloudRegion;
		pSVar1 = String.Concat("OnJoinedLobby(). This client is now connected to Relay in region [", pSVar1, "]. This script now calls: PhotonNetwork.JoinRandomRoom();") ;
		Debug.Log((object)pSVar1);
		PhotonNetwork.JoinRandomRoom();
		return;
	}

	[Token(Token = "0x6000093")]
	[Address(RVA = "0x56F39F0", Offset = "0x56F29F0", VA = "0x56F39F0", Slot = "44")]
	public override void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinRandomFailed): 1 lines keep C-only constructs
		int iVar1;
		String pSVar2;
		RoomOptions __this_00;

		if (Il2CppMethodInitialized_07544d0f == false) {
			il2cpp_codegen_initialize_runtime_metadata(&"], so we create one. Calling: PhotonNetwork.CreateRoom(null, new RoomOptions() {maxPlayers = 4}, null);");
			Il2CppMethodInitialized_07544d0f = true;
		}
		pSVar2 = PhotonNetwork.CloudRegion;
		pSVar2 = String.Concat("OnJoinRandomFailed() was called by PUN. No random room available in region [", pSVar2, "], so we create one. Calling: PhotonNetwork.CreateRoom(null, new RoomOptions() {maxPlayers = 4}, null);") ;
		Debug.Log((object)pSVar2);
		__this_00 = new RoomOptions();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.MaxPlayers = (uint)this.MaxPlayers;
		iVar1 = this.playerTTL;
		if (-1 < iVar1) {
			__this_00.PlayerTtl = iVar1;
		}
		PhotonNetwork.CreateRoom(null, __this_00, null, null, null, null);
		return;
	}

	[Token(Token = "0x6000094")]
	[Address(RVA = "0x56F3B20", Offset = "0x56F2B20", VA = "0x56F3B20", Slot = "38")]
	public override void OnDisconnected(DisconnectCause cause)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnDisconnected): 1 lines keep C-only constructs
		String pSVar1;
		Enum local_20;

		local_20.klass = (Enum)typeof(DisconnectCause);
		local_20.monitor = (IntPtr)0xffffffffffffffff;
		pSVar1 = local_20.ToString();
		pSVar1 = String.Concat("OnDisconnected(", pSVar1, ")") ;
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x56F3BE0", Offset = "0x56F2BE0", VA = "0x56F3BE0", Slot = "41")]
	public override void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinedRoom): clean
		String pSVar1;

		pSVar1 = PhotonNetwork.CloudRegion;
		pSVar1 = String.Concat("OnJoinedRoom() called by PUN. Now this client is in a room in region [", pSVar1, "]. Game is now running.") ;
		if ((typeof(Debug)._2).cctor_finished_or_no_cctor == 0) {
			Debug.Log((object)pSVar1);
			return;
		}
		Debug.Log((object)pSVar1);
		return;
	}

	[Token(Token = "0x6000096")]
	[Address(RVA = "0x56F3C90", Offset = "0x56F2C90", VA = "0x56F3C90")]
	public ConnectAndJoinRandom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ConnectAndJoinRandom.c (Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$.ctor): clean
		this.AutoConnect = true;
		this.Version = 1;
		this.MaxPlayers = 4;
		this.playerTTL = -1;
		base();
		return;
	}
}
