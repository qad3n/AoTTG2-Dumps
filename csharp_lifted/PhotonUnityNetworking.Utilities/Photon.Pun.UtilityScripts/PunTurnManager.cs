// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PunTurnManager
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/TurnBased/PunTurnManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000027")]
public class PunTurnManager : MonoBehaviourPunCallbacks, IOnEventCallback
{
	[Token(Token = "0x400009E")]
	[FieldOffset(Offset = "0x28")]
	private Player sender;

	[Token(Token = "0x400009F")]
	[FieldOffset(Offset = "0x30")]
	public float TurnDuration;

	[Token(Token = "0x40000A0")]
	[FieldOffset(Offset = "0x38")]
	public IPunTurnManagerCallbacks TurnManagerListener;

	[Token(Token = "0x40000A1")]
	[FieldOffset(Offset = "0x40")]
	private readonly HashSet<Player> finishedPlayers;

	[Token(Token = "0x40000A2")]
	public const byte TurnManagerEventOffset = 0;

	[Token(Token = "0x40000A3")]
	public const byte EvMove = 1;

	[Token(Token = "0x40000A4")]
	public const byte EvFinalMove = 2;

	[Token(Token = "0x40000A5")]
	[FieldOffset(Offset = "0x48")]
	private bool _isOverCallProcessed;

	[Token(Token = "0x1700000B")]
	public int Turn
	{
		[Token(Token = "0x60000D4")]
		[Address(RVA = "0x56F66B0", Offset = "0x56F56B0", VA = "0x56F66B0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_Turn): clean
			int iVar1;
			Room room;

			room = PhotonNetwork.CurrentRoom;
			if ((typeof(TurnExtensions)._2).cctor_finished_or_no_cctor == 0) {
				iVar1 = TurnExtensions.GetTurn((RoomInfo)room);
				return iVar1;
			}
			iVar1 = TurnExtensions.GetTurn((RoomInfo)room);
			return iVar1;
		}
		[Token(Token = "0x60000D5")]
		[Address(RVA = "0x56F6830", Offset = "0x56F5830", VA = "0x56F6830")]
		private set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$set_Turn): clean
			Room room;

			this._isOverCallProcessed = false;
			room = PhotonNetwork.CurrentRoom;
			TurnExtensions.SetTurn(room, value, true);
			return;
		}
	}

	[Token(Token = "0x1700000C")]
	public float ElapsedTimeInTurn
	{
		[Token(Token = "0x60000D6")]
		[Address(RVA = "0x56F6A30", Offset = "0x56F5A30", VA = "0x56F6A30")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_ElapsedTimeInTurn): clean
			int iVar1;
			int iVar2;
			Room room;

			iVar1 = PhotonNetwork.ServerTimestamp;
			room = PhotonNetwork.CurrentRoom;
			iVar2 = TurnExtensions.GetTurnStart((RoomInfo)room);
			return (float)(iVar1 - iVar2) / 1000.0;
		}
	}

	[Token(Token = "0x1700000D")]
	public float RemainingSecondsInTurn
	{
		[Token(Token = "0x60000D7")]
		[Address(RVA = "0x56F6BC0", Offset = "0x56F5BC0", VA = "0x56F6BC0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_RemainingSecondsInTurn): clean
			float fVar1;
			float fVar2;

			fVar2 = this.TurnDuration;
			fVar1 = this.ElapsedTimeInTurn;
			fVar2 = fVar2 - fVar1;
			fVar1 = 0.0;
			if (0.0 <= fVar2) {
				fVar1 = fVar2;
			}
			return fVar1;
		}
	}

	[Token(Token = "0x1700000E")]
	public bool IsCompletedByAll
	{
		[Token(Token = "0x60000D8")]
		[Address(RVA = "0x56F6BF0", Offset = "0x56F5BF0", VA = "0x56F6BF0")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_IsCompletedByAll): clean
			HashSet<Player> pSVar1;
			int iVar2;
			int iVar3;
			Room pPVar4;

			pPVar4 = PhotonNetwork.CurrentRoom;
			if (pPVar4 != null) {
				pPVar4 = PhotonNetwork.CurrentRoom;
				if ((typeof(TurnExtensions)._2).cctor_finished_or_no_cctor == 0) {
					iVar2 = TurnExtensions.GetTurn((RoomInfo)pPVar4);
				}
				else {
					iVar2 = TurnExtensions.GetTurn((RoomInfo)pPVar4);
				}
				if (0 < iVar2) {
					pSVar1 = this.finishedPlayers;
					if (pSVar1 != null) {
						iVar2 = pSVar1._count;
						if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
						}
						pPVar4 = PhotonNetwork.CurrentRoom;
						if (pPVar4 != null) {
							iVar3 = pPVar4.PlayerCount;
							return iVar2 == iVar3;
						}
					}
					throw new NullReferenceException();
				}
			}
			return false;
		}
	}

	[Token(Token = "0x1700000F")]
	public bool IsFinishedByMe
	{
		[Token(Token = "0x60000D9")]
		[Address(RVA = "0x56F6D10", Offset = "0x56F5D10", VA = "0x56F6D10")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_IsFinishedByMe): 1 lines keep C-only constructs
			HashSet<object> __this_00;
			bool bVar1;
			Player item;

			if (Il2CppMethodInitialized_07544d35 == false) {
				il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains) ;
				Il2CppMethodInitialized_07544d35 = true;
			}
			__this_00 = (HashSet<object>)this.finishedPlayers;
			item = PhotonNetwork.LocalPlayer;
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			bVar1 = __this_00.Contains((object)item);
			return bVar1;
		}
	}

	[Token(Token = "0x17000010")]
	public bool IsOver
	{
		[Token(Token = "0x60000DA")]
		[Address(RVA = "0x56F6D80", Offset = "0x56F5D80", VA = "0x56F6D80")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$get_IsOver): clean
			float fVar1;
			float fVar2;

			fVar2 = this.TurnDuration;
			fVar1 = this.ElapsedTimeInTurn;
			fVar2 = fVar2 - fVar1;
			fVar1 = 0.0;
			if (0.0 <= fVar2) {
				fVar1 = fVar2;
			}
			return fVar1 <= 0.0;
		}
	}

	[Token(Token = "0x60000DB")]
	[Address(RVA = "0x56F6DB0", Offset = "0x56F5DB0", VA = "0x56F6DB0")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$Start): clean
		return;
	}

	[Token(Token = "0x60000DC")]
	[Address(RVA = "0x56F6DC0", Offset = "0x56F5DC0", VA = "0x56F6DC0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$Update): clean
		uint uVar1;
		object obj;
		int iVar4;
		int iVar5;
		Room pPVar6;
		float fVar10;
		float fVar11;

		if (Il2CppMethodInitialized_07544d31 == false) {
			Il2CppMethodInitialized_07544d31 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		pPVar6 = PhotonNetwork.CurrentRoom;
		if ((typeof(TurnExtensions)._2).cctor_finished_or_no_cctor == 0) {
			iVar4 = TurnExtensions.GetTurn((RoomInfo)pPVar6);
		}
		else {
			iVar4 = TurnExtensions.GetTurn((RoomInfo)pPVar6);
		}
		if (0 < iVar4) {
			fVar11 = this.TurnDuration;
			fVar10 = pPVar6.ElapsedTimeInTurn;
			fVar11 = fVar11 - fVar10;
			fVar10 = 0.0;
			if (0.0 <= fVar11) {
				fVar10 = fVar11;
			}
			if ((fVar10 <= 0.0) && (this._isOverCallProcessed == false)) {
				this._isOverCallProcessed = true;
				obj = (object)this.TurnManagerListener;
				pPVar6 = PhotonNetwork.CurrentRoom;
				iVar5 = TurnExtensions.GetTurn((RoomInfo)pPVar6);
				if (obj == null) {
					throw new NullReferenceException();
				}
				obj.OnTurnTimeEnds(iVar5);
				return;
			}
		}
		return;
	}

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x56F6FC0", Offset = "0x56F5FC0", VA = "0x56F6FC0")]
	public void BeginTurn()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$BeginTurn): clean
		int iVar1;
		Room pPVar2;

		pPVar2 = PhotonNetwork.CurrentRoom;
		iVar1 = TurnExtensions.GetTurn((RoomInfo)pPVar2);
		this._isOverCallProcessed = false;
		pPVar2 = PhotonNetwork.CurrentRoom;
		TurnExtensions.SetTurn(pPVar2, iVar1 + 1, true);
		return;
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x56F70B0", Offset = "0x56F60B0", VA = "0x56F70B0")]
	public void SendMove(object move, bool finished)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$SendMove): 5 lines keep C-only constructs
		uint uVar1;
		HashSet<object> __this_00;
		SendOptions sendOptions;
		bool bVar2;
		int iVar3;
		ulong in_RAX;
		Player pPVar4;
		MethodInfo __this_01;
		Room pPVar5;
		object value;
		RaiseEventOptions __this_02;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (Il2CppMethodInitialized_07544d35 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains) ;
			Il2CppMethodInitialized_07544d35 = true;
		}
		__this_00 = (HashSet<object>)this.finishedPlayers;
		pPVar4 = PhotonNetwork.LocalPlayer;
		if (__this_00 != null) {
			bVar2 = __this_00.Contains((object)pPVar4);
			if (bVar2) {
				Debug.LogWarning((Il2CppObject *)"Can't SendMove. Turn is finished by this player.");
				return;
			}
			__this_01 = new Hashtable();
			pPVar5 = PhotonNetwork.CurrentRoom;
			iVar3 = TurnExtensions.GetTurn((RoomInfo)pPVar5);
			uStack_38 = CONCAT44(iVar3, (undefined4)uStack_38);
			value = (object)(((long)&uStack_38 + 4));
			if (__this_01 != null) {
				__this_01.Add((Il2CppObject *)"turn", value);
				__this_01.Add((Il2CppObject *)"move", move);
				__this_02 = new RaiseEventOptions();
				if (__this_02 != null) {
					__this_02.CachingOption = 4;
					sendOptions = (SendOptions.SendReliable);
					PhotonNetwork.RaiseEvent(finished + 1U, (object)__this_01, __this_02, (SendOptions)sendOptions);
					if (finished) {
						pPVar4 = PhotonNetwork.LocalPlayer;
						pPVar5 = PhotonNetwork.CurrentRoom;
						iVar3 = TurnExtensions.GetTurn((RoomInfo)pPVar5);
						if ((typeof(TurnExtensions)._2).cctor_finished_or_no_cctor == 0) {
						}
						TurnExtensions.SetFinishedTurn(pPVar4, iVar3);
						uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
					}
					else {
						uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
					}
					if (uVar1 == 0) {
						pPVar4 = PhotonNetwork.LocalPlayer;
					}
					else {
						pPVar4 = PhotonNetwork.LocalPlayer;
					}
					if (pPVar4 != null) {
						this.ProcessOnEvent(finished + 1U, (object)__this_01, pPVar4.actorNumber);
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x56F7B10", Offset = "0x56F6B10", VA = "0x56F7B10")]
	public bool GetPlayerFinishedTurn(Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$GetPlayerFinishedTurn): 1 lines keep C-only constructs
		HashSet<object> __this_00;
		bool bVar1;

		if (Il2CppMethodInitialized_07544d38 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains) ;
			Il2CppMethodInitialized_07544d38 = true;
		}
		if (((player != null) &&(__this_00 = (HashSet<object>)this.finishedPlayers, __this_00 != null)) &&(bVar1 = __this_00.Contains((object)player))) {
			return true;
		}
		return false;
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x56F7600", Offset = "0x56F6600", VA = "0x56F7600")]
	private void ProcessOnEvent(byte eventCode, object content, int senderId)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$ProcessOnEvent): 8 lines keep C-only constructs
		byte bVar1;
		int iVar2;
		HashSet<object> __this_00;
		bool bVar5;
		int iVar6;
		Room pPVar7;
		Player pPVar8;
		object pIVar9;
		int piVar10;
		object pIVar11;
		int piVar13;
		MethodInfo method_00;

		if (senderId == -1) {
			return;
		}
		pPVar7 = PhotonNetwork.CurrentRoom;
		if (pPVar7 == null) goto label_057f7b01;
		pPVar8 = pPVar7.GetPlayer(senderId, false);
		this.sender = pPVar8;
		if (eventCode != 2) {
			if (eventCode != 1) {
				return;
			}
			if (content != null) {
				bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
				if (((bVar1 <= (content.klass._2).typeHierarchyDepth) &&((content.klass._2).typeHierarchy[(ulong)bVar1 - 1] ==typeof(Hashtable))) &&(pIVar9 = content.get_Item((Il2CppObject *)"turn"), pIVar9 != null)) {
					if ((pIVar9.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_057f7b06;
					piVar10 = il2cpp_vm_Object_Unbox(pIVar9);
					iVar6 = *piVar10;
					pIVar11 = content.get_Item((Il2CppObject *)"move");
					pIVar9 = (object)this.TurnManagerListener;
					if (pIVar9 != null) {
						pPVar8 = this.sender;
						pIVar9.OnTurnCompleted((object)pPVar8, iVar6, pIVar11);
						return;
					}
				}
			}
			goto label_057f7b01;
		}
		if (content == null) goto label_057f7b01;
		bVar1 = (typeof(Hashtable)._2).typeHierarchyDepth;
		if ((((content.klass._2).typeHierarchyDepth < bVar1) ||((content.klass._2).typeHierarchy[(ulong)bVar1 - 1] !=typeof(Hashtable))) ||(pIVar9 = content.get_Item((Il2CppObject *)"turn"), pIVar9 == null)) goto label_057f7b01;
		if ((pIVar9.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_057f7b06: ;
			throw new InvalidCastException();
		}
		piVar13 = il2cpp_vm_Object_Unbox(pIVar9);
		iVar2 = *piVar13;
		method_00 = (MethodInfo *)"move";
		pIVar9 = content.get_Item((Il2CppObject *)"move");
		pPVar7 = PhotonNetwork.CurrentRoom;
		if ((typeof(TurnExtensions)._2).cctor_finished_or_no_cctor == 0) {
			iVar6 = TurnExtensions.GetTurn((RoomInfo)pPVar7);
			if (iVar2 == iVar6) goto label_057f79bb;
	label_057f78d8: ;
			bVar5 = this.IsCompletedByAll;
		}
		else {
			iVar6 = TurnExtensions.GetTurn((RoomInfo)pPVar7);
			if (iVar2 != iVar6) goto label_057f78d8;
	label_057f79bb: ;
			__this_00 = (HashSet<object>)this.finishedPlayers;
			if (__this_00 == null) goto label_057f7b01;
			__this_00.Add((object)this.sender);
			pIVar11 = (object)this.TurnManagerListener;
			if (pIVar11 == null) goto label_057f7b01;
			method_00 = (MethodInfo)this.sender;
			pIVar11.OnTurnCompleted((object)method_00, iVar2, pIVar9);
			bVar5 = this.IsCompletedByAll;
		}
		if (!bVar5) {
			return;
		}
		pIVar9 = (object)this.TurnManagerListener;
		pPVar7 = PhotonNetwork.CurrentRoom;
		iVar6 = TurnExtensions.GetTurn((RoomInfo)pPVar7);
		if (pIVar9 != null) {
			pIVar9.OnTurnCompleted(iVar6);
			return;
		}
	label_057f7b01: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x56F7B70", Offset = "0x56F6B70", VA = "0x56F7B70", Slot = "54")]
	public void OnEvent(EventData photonEvent)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$OnEvent): clean
		byte eventCode;
		int senderId;
		object content;

		if (photonEvent == null) {
			throw new NullReferenceException();
		}
		eventCode = photonEvent.Code;
		content = photonEvent.CustomData;
		senderId = photonEvent.Sender;
		this.ProcessOnEvent(eventCode, content, senderId);
		return;
	}

	[Token(Token = "0x60000E2")]
	[Address(RVA = "0x56F7BC0", Offset = "0x56F6BC0", VA = "0x56F7BC0", Slot = "46")]
	public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$OnRoomPropertiesUpdate): clean
		HashSet<object> __this_00;
		object obj;
		bool bVar3;
		int iVar4;
		Room room;

		if (propertiesThatChanged != null) {
			bVar3 = propertiesThatChanged.ContainsKey((Il2CppObject *)"Turn");
			if (!bVar3) {
				return;
			}
			this._isOverCallProcessed = false;
			__this_00 = (HashSet<object>)this.finishedPlayers;
			if (__this_00 != null) {
				__this_00.Clear();
				obj = (object)this.TurnManagerListener;
				room = PhotonNetwork.CurrentRoom;
				iVar4 = TurnExtensions.GetTurn((RoomInfo)room);
				if (obj != null) {
					obj.OnTurnBegins(iVar4);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000E3")]
	[Address(RVA = "0x56F7D50", Offset = "0x56F6D50", VA = "0x56F7D50")]
	public PunTurnManager()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTurnManager.c (Photon.Pun.UtilityScripts.PunTurnManager$$.ctor): clean
		HashSet<Player> __this_00;

		this.TurnDuration = 20.0;
		__this_00 = new HashSet<Player>();
		this.finishedPlayers = __this_00;
		base();
		return;
	}
}
