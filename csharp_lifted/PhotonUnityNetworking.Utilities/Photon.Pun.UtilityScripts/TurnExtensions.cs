// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TurnExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/TurnBased/PunTurnManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000029")]
public static class TurnExtensions
{
	[Token(Token = "0x40000A6")]
	[FieldOffset(Offset = "0x0")]
	public static readonly string TurnPropKey;

	[Token(Token = "0x40000A7")]
	[FieldOffset(Offset = "0x8")]
	public static readonly string TurnStartPropKey;

	[Token(Token = "0x40000A8")]
	[FieldOffset(Offset = "0x10")]
	public static readonly string FinishedTurnPropKey;

	[Token(Token = "0x60000E9")]
	[Address(RVA = "0x56F68C0", Offset = "0x56F58C0", VA = "0x56F68C0")]
	public static void SetTurn(this Room room, int turn, bool setStartTime = false)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c (Photon.Pun.UtilityScripts.TurnExtensions$$SetTurn): 4 lines keep C-only constructs
		String pSVar1;
		int in_EAX;
		int iVar2;
		Hashtable __this;
		object pIVar3;
		int local_38;
		int local_34;

		local_38 = in_EAX;
		if ((room != null) &&(room.customProperties != null)) {
			__this = new Hashtable();
			pSVar1 = TurnExtensions.TurnPropKey;
			_local_38 = CONCAT44(turn, local_38);
			pIVar3 = (object)local_34;
			if (__this == null) {
				throw new NullReferenceException();
			}
			__this.set_Item((object)pSVar1, pIVar3);
			if (setStartTime) {
				pSVar1 = TurnExtensions.TurnStartPropKey;
				iVar2 = PhotonNetwork.ServerTimestamp;
				_local_38 = CONCAT44(local_34, iVar2);
				pIVar3 = (object)local_38;
				__this.set_Item((object)pSVar1, pIVar3);
			}
			room.SetCustomProperties(__this, null, null);
		}
		return;
	}

	[Token(Token = "0x60000EA")]
	[Address(RVA = "0x56F6730", Offset = "0x56F5730", VA = "0x56F6730")]
	public static int GetTurn(this RoomInfo room)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c (Photon.Pun.UtilityScripts.TurnExtensions$$GetTurn): 1 lines keep C-only constructs
		Hashtable pEVar1;
		bool bVar2;
		object obj;
		int piVar3;

		if ((room != null) &&(pEVar1 = room.customProperties, pEVar1 != null)) {
			bVar2 = pEVar1.ContainsKey((object)TurnExtensions.TurnPropKey);
			if (bVar2) {
				pEVar1 = room.customProperties;
				if ((pEVar1 == null) ||(obj = pEVar1.get_Item((object)TurnExtensions. TurnPropKey), obj == null)) {
					throw new NullReferenceException();
				}
				if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
					throw new InvalidCastException();
				}
				return *piVar3;
			}
		}
		return 0;
	}

	[Token(Token = "0x60000EB")]
	[Address(RVA = "0x56F6AC0", Offset = "0x56F5AC0", VA = "0x56F6AC0")]
	public static int GetTurnStart(this RoomInfo room)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c (Photon.Pun.UtilityScripts.TurnExtensions$$GetTurnStart): 1 lines keep C-only constructs
		Hashtable pEVar1;
		bool bVar2;
		object obj;
		int piVar3;

		if ((room != null) &&(pEVar1 = room.customProperties, pEVar1 != null)) {
			bVar2 = pEVar1.ContainsKey((object)TurnExtensions.TurnStartPropKey);
			if (bVar2) {
				pEVar1 = room.customProperties;
				if ((pEVar1 == null) ||(obj = pEVar1.get_Item((object)TurnExtensions. TurnStartPropKey), obj == null)) {
					throw new NullReferenceException();
				}
				if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
					throw new InvalidCastException();
				}
				return *piVar3;
			}
		}
		return 0;
	}

	[Token(Token = "0x60000EC")]
	[Address(RVA = "0x56F7DD0", Offset = "0x56F6DD0", VA = "0x56F7DD0")]
	public static int GetFinishedTurn(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c (Photon.Pun.UtilityScripts.TurnExtensions$$GetFinishedTurn): 1 lines keep C-only constructs
		Hashtable pEVar1;
		bool bVar2;
		Room pPVar3;
		String str1;
		String pSVar4;
		object obj;
		int piVar5;
		int local_2c;

		pPVar3 = PhotonNetwork.CurrentRoom;
		if ((pPVar3 != null) &&(pEVar1 = pPVar3.customProperties, pEVar1 != null)) {
			bVar2 = pEVar1.ContainsKey((object)TurnExtensions.TurnPropKey);
			if (bVar2) {
				if (player != null) {
					pSVar4 = TurnExtensions.FinishedTurnPropKey;
					local_2c = player.actorNumber;
					str1 = local_2c.ToString();
					pSVar4 = String.Concat(pSVar4, str1);
					pEVar1 = pPVar3.customProperties;
					if ((pEVar1 != null) &&(obj = pEVar1.get_Item((object)pSVar4) , obj != null)) {
						if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
							throw new InvalidCastException();
						}
						return *piVar5;
					}
				}
				throw new NullReferenceException();
			}
		}
		return 0;
	}

	[Token(Token = "0x60000ED")]
	[Address(RVA = "0x56F7490", Offset = "0x56F6490", VA = "0x56F7490")]
	public static void SetFinishedTurn(this Player player, int turn)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c (Photon.Pun.UtilityScripts.TurnExtensions$$SetFinishedTurn): 5 lines keep C-only constructs
		uint uVar1;
		ulong in_RAX;
		Room pPVar2;
		String str1;
		String pSVar3;
		Hashtable __this;
		object value;
		ulong local_28;

		local_28 = in_RAX;
		if (Il2CppMethodInitialized_07544d40 == false) {
			Il2CppMethodInitialized_07544d40 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.CurrentRoom;
		}
		else {
			pPVar2 = PhotonNetwork.CurrentRoom;
		}
		if ((pPVar2 == null) ||(pPVar2.customProperties == null)) {
			return;
		}
		if (((typeof(TurnExtensions))._2).cctor_finished_or_no_cctor == 0 ) {
		}
		if (player != null) {
			pSVar3 = TurnExtensions.FinishedTurnPropKey;
			local_28._4_4_ = player.actorNumber;
			str1 = (((long)&local_28 + 4)).ToString();
			pSVar3 = String.Concat(pSVar3, str1);
			__this = new Hashtable();
			local_28 = CONCAT44(local_28._4_4_, turn);
			value = (object)local_28;
			if (__this != null) {
				__this.set_Item((object)pSVar3, value);
				pPVar2.SetCustomProperties(__this, null, null);
				return;
			}
		}
		throw new NullReferenceException();
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/UtilityScripts/TurnExtensions.c.

	// Photon.Pun.UtilityScripts.TurnExtensions$$.cctor: clean
	static TurnExtensions()
	{
		Photon_Pun_UtilityScripts_TurnExtensions_StaticFields pPVar1;

		TurnExtensions.TurnPropKey = "Turn";
		pPVar1 = typeof(TurnExtensions).static_fields;
		pPVar1.TurnStartPropKey = "TStart";
		pPVar1 = typeof(TurnExtensions).static_fields;
		pPVar1.FinishedTurnPropKey = "FToA";
		return;
	}
}
