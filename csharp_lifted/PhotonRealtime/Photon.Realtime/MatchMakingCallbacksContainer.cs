// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.MatchMakingCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001B")]
public class MatchMakingCallbacksContainer : List<IMatchmakingCallbacks>, IMatchmakingCallbacks
{
	[Token(Token = "0x40000C4")]
	[FieldOffset(Offset = "0x28")]
	private readonly LoadBalancingClient client;

	[Token(Token = "0x60000E2")]
	[Address(RVA = "0x56ABED0", Offset = "0x56AAED0", VA = "0x56ABED0")]
	public MatchMakingCallbacksContainer(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$.ctor): clean
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000E3")]
	[Address(RVA = "0x56B0BB0", Offset = "0x56AFBB0", VA = "0x56B0BB0", Slot = "36")]
	public void OnCreatedRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnCreatedRoom): 6 lines keep C-only constructs
		LoadBalancingClient __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object __this_01;
		bool bVar3;
		VirtualInvokeData pVVar4;
		ulong uVar5;
		long lVar6;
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
			pIVar1 = (local_48._current).klass;
			uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar5 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar6 = 0;
				do {
					if (*(IMatchmakingCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IMatchmakingCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 1);
						goto label_057b0c7d;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48._current, typeof(IMatchmakingCallbacks), 1);
	label_057b0c7d: ;
			(*pVVar4.methodPtr)(__this_01,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000E4")]
	[Address(RVA = "0x56B0D80", Offset = "0x56AFD80", VA = "0x56B0D80", Slot = "38")]
	public void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinedRoom): 6 lines keep C-only constructs
		LoadBalancingClient __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object __this_01;
		bool bVar3;
		VirtualInvokeData pVVar4;
		ulong uVar5;
		long lVar6;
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
			pIVar1 = (local_48._current).klass;
			uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar5 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar6 = 0;
				do {
					if (*(IMatchmakingCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IMatchmakingCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 3);
						goto label_057b0e4d;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48._current, typeof(IMatchmakingCallbacks), 3);
	label_057b0e4d: ;
			(*pVVar4.methodPtr)(__this_01,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000E5")]
	[Address(RVA = "0x56B1660", Offset = "0x56B0660", VA = "0x56B1660", Slot = "37")]
	public void OnCreateRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnCreateRoomFailed): 4 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		undefined6 in_register_00000032;
		MethodInfo method_00;
		System_Collections_Generic_List_Enumerator_T__o SStack_58;
		byte puStack_38;

		method_00 = (MethodInfo)CONCAT62(in_register_00000032, returnCode);
		SStack_58._list = null;
		SStack_58._index = 0;
		SStack_58._version = 0;
		SStack_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		SStack_58 = this.GetEnumerator();
		puStack_38 = (byte)&SStack_58;
		do {
			bVar3 = SStack_58.MoveNext();
			__this_01 = SStack_58._current;
			if (!bVar3) {
				SStack_58.Dispose();
				return;
			}
			if (SStack_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnCreateRoomFailed(returnCode, message);
		} while(true);
	}

	[Token(Token = "0x60000E6")]
	[Address(RVA = "0x56B1850", Offset = "0x56B0850", VA = "0x56B1850", Slot = "40")]
	public void OnJoinRandomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinRandomFailed): 4 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		undefined6 in_register_00000032;
		MethodInfo method_00;
		System_Collections_Generic_List_Enumerator_T__o SStack_58;
		byte puStack_38;

		method_00 = (MethodInfo)CONCAT62(in_register_00000032, returnCode);
		SStack_58._list = null;
		SStack_58._index = 0;
		SStack_58._version = 0;
		SStack_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		SStack_58 = this.GetEnumerator();
		puStack_38 = (byte)&SStack_58;
		do {
			bVar3 = SStack_58.MoveNext();
			__this_01 = SStack_58._current;
			if (!bVar3) {
				SStack_58.Dispose();
				return;
			}
			if (SStack_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnJoinRandomFailed(returnCode, message);
		} while(true);
	}

	[Token(Token = "0x60000E7")]
	[Address(RVA = "0x56B1470", Offset = "0x56B0470", VA = "0x56B1470", Slot = "39")]
	public void OnJoinRoomFailed(short returnCode, string message)
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinRoomFailed): 4 lines keep C-only constructs
		LoadBalancingClient __this_00;
		object __this_01;
		bool bVar3;
		undefined6 in_register_00000032;
		MethodInfo method_00;
		System_Collections_Generic_List_Enumerator_T__o SStack_58;
		byte puStack_38;

		method_00 = (MethodInfo)CONCAT62(in_register_00000032, returnCode);
		SStack_58._list = null;
		SStack_58._index = 0;
		SStack_58._version = 0;
		SStack_58._current = null;
		__this_00 = this.client;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.UpdateCallbackTargets();
		SStack_58 = this.GetEnumerator();
		puStack_38 = (byte)&SStack_58;
		do {
			bVar3 = SStack_58.MoveNext();
			__this_01 = SStack_58._current;
			if (!bVar3) {
				SStack_58.Dispose();
				return;
			}
			if (SStack_58._current == null) {
				throw new NullReferenceException();
			}
			__this_01.OnJoinRoomFailed(returnCode, message);
		} while(true);
	}

	[Token(Token = "0x60000E8")]
	[Address(RVA = "0x56B56C0", Offset = "0x56B46C0", VA = "0x56B56C0", Slot = "41")]
	public void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnLeftRoom): 6 lines keep C-only constructs
		LoadBalancingClient __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object __this_01;
		bool bVar3;
		VirtualInvokeData pVVar4;
		ulong uVar5;
		long lVar6;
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
			pIVar1 = (local_48._current).klass;
			uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar5 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar6 = 0;
				do {
					if (*(IMatchmakingCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IMatchmakingCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 6);
						goto label_057b578d;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48._current, typeof(IMatchmakingCallbacks), 6);
	label_057b578d: ;
			(*pVVar4.methodPtr)(__this_01,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000E9")]
	[Address(RVA = "0x56B4250", Offset = "0x56B3250", VA = "0x56B4250", Slot = "35")]
	public void OnFriendListUpdate(List<FriendInfo> friendList)
	{
		// Lifted from source/cpp/Photon/Realtime/MatchMakingCallbacksContainer.c (Photon.Realtime.MatchMakingCallbacksContainer$$OnFriendListUpdate): 6 lines keep C-only constructs
		LoadBalancingClient __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object __this_01;
		bool bVar3;
		VirtualInvokeData pVVar4;
		ulong uVar5;
		long lVar6;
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
			pIVar1 = (local_58._current).klass;
			uVar5 = (ulong)(pIVar1._2).interface_offsets_count;
			if (uVar5 != 0) {
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar6 = 0;
				do {
					if (*(IMatchmakingCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IMatchmakingCallbacks)) {
						pVVar4 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar6);
						goto label_057b431a;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_58._current, typeof(IMatchmakingCallbacks), 0);
	label_057b431a: ;
			(*pVVar4.methodPtr)(__this_01,friendList,pVVar4.method);
		} while(true);
	}
}
