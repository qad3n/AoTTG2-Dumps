// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.InRoomCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/InRoomCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001C")]
internal class InRoomCallbacksContainer : List<IInRoomCallbacks>, IInRoomCallbacks
{
	[Token(Token = "0x40000C5")]
	[FieldOffset(Offset = "0x28")]
	private readonly LoadBalancingClient client;

	[Token(Token = "0x60000EA")]
	[Address(RVA = "0x56ABF50", Offset = "0x56AAF50", VA = "0x56ABF50")]
	public InRoomCallbacksContainer(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$.ctor): clean
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000EB")]
	[Address(RVA = "0x56B6A50", Offset = "0x56B5A50", VA = "0x56B6A50", Slot = "35")]
	public void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$OnPlayerEnteredRoom): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnPlayerEnteredRoom(newPlayer);
		} while(true);
	}

	[Token(Token = "0x60000EC")]
	[Address(RVA = "0x56B6E10", Offset = "0x56B5E10", VA = "0x56B6E10", Slot = "36")]
	public void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$OnPlayerLeftRoom): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnPlayerLeftRoom(otherPlayer);
		} while(true);
	}

	[Token(Token = "0x60000ED")]
	[Address(RVA = "0x56AFDF0", Offset = "0x56AEDF0", VA = "0x56AFDF0", Slot = "37")]
	public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$OnRoomPropertiesUpdate): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnRoomPropertiesUpdate(propertiesThatChanged);
		} while(true);
	}

	[Token(Token = "0x60000EE")]
	[Address(RVA = "0x56AF5C0", Offset = "0x56AE5C0", VA = "0x56AF5C0", Slot = "38")]
	public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProp)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$OnPlayerPropertiesUpdate): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_38;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_38 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnPlayerPropertiesUpdate(targetPlayer, changedProp);
		} while(true);
	}

	[Token(Token = "0x60000EF")]
	[Address(RVA = "0x56B6C20", Offset = "0x56B5C20", VA = "0x56B6C20", Slot = "39")]
	public void OnMasterClientSwitched(Player newMasterClient)
	{
		// Lifted from source/cpp/Photon/Realtime/InRoomCallbacksContainer.c (Photon.Realtime.InRoomCallbacksContainer$$OnMasterClientSwitched): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_58 = this.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar3 = local_58.MoveNext();
			__this_01 = local_58._current;
			if (!bVar3) {
				local_58.Dispose();
				return;
			}
			if (local_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnMasterClientSwitched(newMasterClient);
		} while(true);
	}
}
