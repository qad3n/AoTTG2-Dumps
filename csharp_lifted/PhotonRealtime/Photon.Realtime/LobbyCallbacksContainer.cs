// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.LobbyCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/LobbyCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001D")]
internal class LobbyCallbacksContainer : List<ILobbyCallbacks>, ILobbyCallbacks
{
	[Token(Token = "0x40000C6")]
	[FieldOffset(Offset = "0x28")]
	private readonly LoadBalancingClient client;

	[Token(Token = "0x60000F0")]
	[Address(RVA = "0x56ABFD0", Offset = "0x56AAFD0", VA = "0x56ABFD0")]
	public LobbyCallbacksContainer(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/LobbyCallbacksContainer.c (Photon.Realtime.LobbyCallbacksContainer$$.ctor): 1 lines keep C-only constructs
		if ((typeof(List<ILobbyCallbacks>)._2).cctor_finished_or_no_cctor == 0) {
			il2cpp_codegen_runtime_class_init(typeof(List<ILobbyCallbacks>)) ;
		}
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000F1")]
	[Address(RVA = "0x56B3EB0", Offset = "0x56B2EB0", VA = "0x56B3EB0", Slot = "35")]
	public void OnJoinedLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/LobbyCallbacksContainer.c (Photon.Realtime.LobbyCallbacksContainer$$OnJoinedLobby): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_48;
		byte local_28;

		local_48._list = null;
		local_48._index = 0;
		local_48._version = 0;
		local_48._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_48 = this.GetEnumerator();
		local_28 = (byte)&local_48;
		do {
			bVar3 = local_48.MoveNext();
			__this_01 = local_48._current;
			if (!bVar3) {
				local_48.Dispose();
				return;
			}
			if (local_48._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnJoinedLobby();
		} while(true);
	}

	[Token(Token = "0x60000F2")]
	[Address(RVA = "0x56B4080", Offset = "0x56B3080", VA = "0x56B4080", Slot = "36")]
	public void OnLeftLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/LobbyCallbacksContainer.c (Photon.Realtime.LobbyCallbacksContainer$$OnLeftLobby): 2 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		System_Collections_Generic_List_Enumerator_T__o local_48;
		byte local_28;

		local_48._list = null;
		local_48._index = 0;
		local_48._version = 0;
		local_48._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		local_48 = this.GetEnumerator();
		local_28 = (byte)&local_48;
		do {
			bVar3 = local_48.MoveNext();
			__this_01 = local_48._current;
			if (!bVar3) {
				local_48.Dispose();
				return;
			}
			if (local_48._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnLeftLobby();
		} while(true);
	}

	[Token(Token = "0x60000F3")]
	[Address(RVA = "0x56B3CC0", Offset = "0x56B2CC0", VA = "0x56B3CC0", Slot = "37")]
	public void OnRoomListUpdate(List<RoomInfo> roomList)
	{
		// Lifted from source/cpp/Photon/Realtime/LobbyCallbacksContainer.c (Photon.Realtime.LobbyCallbacksContainer$$OnRoomListUpdate): 2 lines keep C-only constructs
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
			__this_01.OnRoomListUpdate(roomList);
		} while(true);
	}

	[Token(Token = "0x60000F4")]
	[Address(RVA = "0x56B7070", Offset = "0x56B6070", VA = "0x56B7070", Slot = "38")]
	public void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
	{
		// Lifted from source/cpp/Photon/Realtime/LobbyCallbacksContainer.c (Photon.Realtime.LobbyCallbacksContainer$$OnLobbyStatisticsUpdate): 2 lines keep C-only constructs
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
			__this_01.OnLobbyStatisticsUpdate(lobbyStatistics);
		} while(true);
	}
}
