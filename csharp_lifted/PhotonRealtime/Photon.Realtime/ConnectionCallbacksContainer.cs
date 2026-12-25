// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.ConnectionCallbacksContainer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200001A")]
public class ConnectionCallbacksContainer : List<IConnectionCallbacks>, IConnectionCallbacks
{
	[Token(Token = "0x40000C3")]
	[FieldOffset(Offset = "0x28")]
	private readonly LoadBalancingClient client;

	[Token(Token = "0x60000DB")]
	[Address(RVA = "0x56ABE50", Offset = "0x56AAE50", VA = "0x56ABE50")]
	public ConnectionCallbacksContainer(LoadBalancingClient client)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$.ctor): 1 lines keep C-only constructs
		if (Il2CppMethodInitialized_07544b07 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(List<IConnectionCallbacks>)) ;
			Il2CppMethodInitialized_07544b07 = true;
		}
		base();
		this.client = client;
		return;
	}

	[Token(Token = "0x60000DC")]
	[Address(RVA = "0x56B54F0", Offset = "0x56B44F0", VA = "0x56B54F0", Slot = "35")]
	public void OnConnected()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnConnected): 6 lines keep C-only constructs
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar6);
						goto label_057b55ba;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48._current, typeof(IConnectionCallbacks), 0);
	label_057b55ba: ;
			(*pVVar4.methodPtr)(__this_01,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x56B3710", Offset = "0x56B2710", VA = "0x56B3710", Slot = "36")]
	public void OnConnectedToMaster()
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnConnectedToMaster): 6 lines keep C-only constructs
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 1);
						goto label_057b37dd;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48._current, typeof(IConnectionCallbacks), 1);
	label_057b37dd: ;
			(*pVVar4.methodPtr)(__this_01,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x56B3AD0", Offset = "0x56B2AD0", VA = "0x56B3AD0", Slot = "38")]
	public void OnRegionListReceived(RegionHandler regionHandler)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnRegionListReceived): 6 lines keep C-only constructs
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 3);
						goto label_057b3b9d;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_58._current, typeof(IConnectionCallbacks), 3);
	label_057b3b9d: ;
			(*pVVar4.methodPtr)(__this_01,regionHandler,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x56B5890", Offset = "0x56B4890", VA = "0x56B5890", Slot = "37")]
	public void OnDisconnected(DisconnectCause cause)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnDisconnected): 8 lines keep C-only constructs
		LoadBalancingClient __this_00;
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		object __this_01;
		bool bVar3;
		VirtualInvokeData pVVar4;
		ulong uVar5;
		uint in_register_00000034;
		MethodInfo method_00;
		long lVar6;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		method_00 = (MethodInfo)CONCAT44(in_register_00000034, cause);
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 2);
						goto label_057b595d;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_58._current, typeof(IConnectionCallbacks), 2);
	label_057b595d: ;
			(*pVVar4.methodPtr)(__this_01,cause,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x56B38E0", Offset = "0x56B28E0", VA = "0x56B38E0", Slot = "39")]
	public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnCustomAuthenticationResponse): 6 lines keep C-only constructs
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 4);
						goto label_057b39ad;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_58._current, typeof(IConnectionCallbacks), 4);
	label_057b39ad: ;
			(*pVVar4.methodPtr)(__this_01,data,pVVar4.method);
		} while(true);
	}

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x56B3120", Offset = "0x56B2120", VA = "0x56B3120", Slot = "40")]
	public void OnCustomAuthenticationFailed(string debugMessage)
	{
		// Lifted from source/cpp/Photon/Realtime/ConnectionCallbacksContainer.c (Photon.Realtime.ConnectionCallbacksContainer$$OnCustomAuthenticationFailed): 6 lines keep C-only constructs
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
					if (*(IConnectionCallbacks*)((long)&pIVar2.interfaceType + lVar6) == typeof(IConnectionCallbacks)) {
						pVVar4 = pIVar1.vtable + (*(int)((long)&pIVar2.offset + lVar6) + 5);
						goto label_057b31ed;
					}
					lVar6 = lVar6 + 0x10;
				} while (uVar5 * 0x10 != lVar6);
			}
			pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_58._current, typeof(IConnectionCallbacks), 5);
	label_057b31ed: ;
			(*pVVar4.methodPtr)(__this_01,debugMessage,pVVar4.method);
		} while(true);
	}
}
