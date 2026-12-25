// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.MonoBehaviourPunCallbacks
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun;

[Token(Token = "0x200001D")]
public class MonoBehaviourPunCallbacks : MonoBehaviourPun, IConnectionCallbacks, IMatchmakingCallbacks, IInRoomCallbacks, ILobbyCallbacks, IWebRpcCallback, IErrorInfoCallback
{
	[Token(Token = "0x6000136")]
	[Address(RVA = "0x56E6220", Offset = "0x56E5220", VA = "0x56E6220", Slot = "28")]
	public virtual void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnEnable): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544caa == false) {
			Il2CppMethodInitialized_07544caa = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.AddCallbackTarget((object)this);
			return;
		}
		PhotonNetwork.AddCallbackTarget((object)this);
		return;
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x56E6280", Offset = "0x56E5280", VA = "0x56E6280", Slot = "29")]
	public virtual void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnDisable): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544cab == false) {
			Il2CppMethodInitialized_07544cab = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			PhotonNetwork.RemoveCallbackTarget((object)this);
			return;
		}
		PhotonNetwork.RemoveCallbackTarget((object)this);
		return;
	}

	[Token(Token = "0x6000138")]
	[Address(RVA = "0x56E62E0", Offset = "0x56E52E0", VA = "0x56E62E0", Slot = "30")]
	public virtual void OnConnected()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnConnected): clean
		return;
	}

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x56E62F0", Offset = "0x56E52F0", VA = "0x56E62F0", Slot = "31")]
	public virtual void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnLeftRoom): clean
		return;
	}

	[Token(Token = "0x600013A")]
	[Address(RVA = "0x56E6300", Offset = "0x56E5300", VA = "0x56E6300", Slot = "32")]
	public virtual void OnMasterClientSwitched(Player newMasterClient)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnMasterClientSwitched): clean
		return;
	}

	[Token(Token = "0x600013B")]
	[Address(RVA = "0x56E6310", Offset = "0x56E5310", VA = "0x56E6310", Slot = "33")]
	public virtual void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnCreateRoomFailed): clean
		return;
	}

	[Token(Token = "0x600013C")]
	[Address(RVA = "0x56E6320", Offset = "0x56E5320", VA = "0x56E6320", Slot = "34")]
	public virtual void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinRoomFailed): clean
		return;
	}

	[Token(Token = "0x600013D")]
	[Address(RVA = "0x56E6330", Offset = "0x56E5330", VA = "0x56E6330", Slot = "35")]
	public virtual void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnCreatedRoom): clean
		return;
	}

	[Token(Token = "0x600013E")]
	[Address(RVA = "0x56E6340", Offset = "0x56E5340", VA = "0x56E6340", Slot = "36")]
	public virtual void OnJoinedLobby()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinedLobby): clean
		return;
	}

	[Token(Token = "0x600013F")]
	[Address(RVA = "0x56E6350", Offset = "0x56E5350", VA = "0x56E6350", Slot = "37")]
	public virtual void OnLeftLobby()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnLeftLobby): clean
		return;
	}

	[Token(Token = "0x6000140")]
	[Address(RVA = "0x56E6360", Offset = "0x56E5360", VA = "0x56E6360", Slot = "38")]
	public virtual void OnDisconnected(DisconnectCause cause)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnDisconnected): clean
		return;
	}

	[Token(Token = "0x6000141")]
	[Address(RVA = "0x56E6370", Offset = "0x56E5370", VA = "0x56E6370", Slot = "39")]
	public virtual void OnRegionListReceived(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnRegionListReceived): clean
		return;
	}

	[Token(Token = "0x6000142")]
	[Address(RVA = "0x56E6380", Offset = "0x56E5380", VA = "0x56E6380", Slot = "40")]
	public virtual void OnRoomListUpdate(List<RoomInfo> roomList)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnRoomListUpdate): clean
		return;
	}

	[Token(Token = "0x6000143")]
	[Address(RVA = "0x56E6390", Offset = "0x56E5390", VA = "0x56E6390", Slot = "41")]
	public virtual void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinedRoom): clean
		return;
	}

	[Token(Token = "0x6000144")]
	[Address(RVA = "0x56E63A0", Offset = "0x56E53A0", VA = "0x56E63A0", Slot = "42")]
	public virtual void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerEnteredRoom): clean
		return;
	}

	[Token(Token = "0x6000145")]
	[Address(RVA = "0x56E63B0", Offset = "0x56E53B0", VA = "0x56E63B0", Slot = "43")]
	public virtual void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerLeftRoom): clean
		return;
	}

	[Token(Token = "0x6000146")]
	[Address(RVA = "0x56E63C0", Offset = "0x56E53C0", VA = "0x56E63C0", Slot = "44")]
	public virtual void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinRandomFailed): clean
		return;
	}

	[Token(Token = "0x6000147")]
	[Address(RVA = "0x56E63D0", Offset = "0x56E53D0", VA = "0x56E63D0", Slot = "45")]
	public virtual void OnConnectedToMaster()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnConnectedToMaster): clean
		return;
	}

	[Token(Token = "0x6000148")]
	[Address(RVA = "0x56E63E0", Offset = "0x56E53E0", VA = "0x56E63E0", Slot = "46")]
	public virtual void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnRoomPropertiesUpdate): clean
		return;
	}

	[Token(Token = "0x6000149")]
	[Address(RVA = "0x56E63F0", Offset = "0x56E53F0", VA = "0x56E63F0", Slot = "47")]
	public virtual void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerPropertiesUpdate): clean
		return;
	}

	[Token(Token = "0x600014A")]
	[Address(RVA = "0x56E6400", Offset = "0x56E5400", VA = "0x56E6400", Slot = "48")]
	public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnFriendListUpdate): clean
		return;
	}

	[Token(Token = "0x600014B")]
	[Address(RVA = "0x56E6410", Offset = "0x56E5410", VA = "0x56E6410", Slot = "49")]
	public virtual void OnCustomAuthenticationResponse(Dictionary<string, object> data)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnCustomAuthenticationResponse): clean
		return;
	}

	[Token(Token = "0x600014C")]
	[Address(RVA = "0x56E6420", Offset = "0x56E5420", VA = "0x56E6420", Slot = "50")]
	public virtual void OnCustomAuthenticationFailed(string debugMessage)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnCustomAuthenticationFailed): clean
		return;
	}

	[Token(Token = "0x600014D")]
	[Address(RVA = "0x56E6430", Offset = "0x56E5430", VA = "0x56E6430", Slot = "51")]
	public virtual void OnWebRpcResponse(OperationResponse response)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnWebRpcResponse): clean
		return;
	}

	[Token(Token = "0x600014E")]
	[Address(RVA = "0x56E6440", Offset = "0x56E5440", VA = "0x56E6440", Slot = "52")]
	public virtual void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnLobbyStatisticsUpdate): clean
		return;
	}

	[Token(Token = "0x600014F")]
	[Address(RVA = "0x56E6450", Offset = "0x56E5450", VA = "0x56E6450", Slot = "53")]
	public virtual void OnErrorInfo(ErrorInfo errorInfo)
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$OnErrorInfo): clean
		return;
	}

	[Token(Token = "0x6000150")]
	[Address(RVA = "0x56E6460", Offset = "0x56E5460", VA = "0x56E6460")]
	public MonoBehaviourPunCallbacks()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPunCallbacks.c (Photon.Pun.MonoBehaviourPunCallbacks$$.ctor): clean
		base();
		return;
	}
}
