// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.LoadBalancingPeer
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/LoadBalancingPeer.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Net;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000021")]
public class LoadBalancingPeer : PhotonPeer
{
	[Token(Token = "0x40000CA")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x118")]
	private readonly Pool<ParameterDictionary> paramDictionaryPool;

	[Token(Token = "0x1700002D")]
	[Obsolete("Use RegionHandler.PingImplementation directly.")]
	protected internal static Type PingImplementation
	{
		[Token(Token = "0x60000FB")]
		[Address(RVA = "0x56B7FA0", Offset = "0x56B6FA0", VA = "0x56B7FA0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$get_PingImplementation): clean
			return RegionHandler.PingImplementation;
		}
		[Token(Token = "0x60000FC")]
		[Address(RVA = "0x56B7FE0", Offset = "0x56B6FE0", VA = "0x56B7FE0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$set_PingImplementation): clean
			RegionHandler.PingImplementation = value;
			return;
		}
	}

	[Token(Token = "0x60000FD")]
	[Address(RVA = "0x56B8030", Offset = "0x56B7030", VA = "0x56B8030")]
	public LoadBalancingPeer(ConnectionProtocol protocolType)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$.ctor): 6 lines keep C-only constructs
		uint uVar1;
		object pIVar2;
		System_Func_T__o __this_00;
		Photon_Realtime_LoadBalancingPeer___c_StaticFields pPVar3;
		Action<T> resetFunction;
		Pool<ParameterDictionary> __this_01;

		if (Il2CppMethodInitialized_07544b28 == false) {
			Il2CppMethodInitialized_07544b28 = true;
			uVar1 = (typeof(LoadBalancingPeer.c)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(LoadBalancingPeer.c)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			__this_00 = (System_Func_T__o)pPVar3.__9__4_0;
		}
		else {
			pPVar3 = *(Photon_Realtime_LoadBalancingPeer___c_StaticFields*)((long)typeof(LoadBalancingPeer.c) + 0xb8);
			__this_00 = (System_Func_T__o)pPVar3.__9__4_0;
		}
		if (__this_00 == null) {
			if (((typeof(LoadBalancingPeer.c))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			}
			pIVar2 = (object)pPVar3.__9;
			__this_00 = new Func<ParameterDictionary>(pIVar2, (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_0) ;
			pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			pPVar3.__9__4_0 = (Func<ParameterDictionary>)__this_00;
			uVar1 = (typeof(LoadBalancingPeer.c)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = ((typeof(LoadBalancingPeer.c))._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			resetFunction = (Action<T>)pPVar3.__9__4_1;
		}
		else {
			pPVar3 = (typeof(LoadBalancingPeer.c)).static_fields;
			resetFunction = (Action<T>)pPVar3.__9__4_1;
		}
		if (resetFunction == null) {
			if (((typeof(LoadBalancingPeer.c))._2).cctor_finished_or_no_cctor == 0) {
				pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			}
			pIVar2 = (object)pPVar3.__9;
			resetFunction =(Action<T>)il2cpp_codegen_object_new(typeof(Action<ParameterDictionary>));
			resetFunction = new Action<object>(pIVar2, (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingPeer_c_ctor_b__4_1) ;
			pPVar3 = typeof(LoadBalancingPeer.c).static_fields;
			pPVar3.__9__4_1 = (Action<ParameterDictionary>)resetFunction;
		}
		__this_01 = new Pool<ParameterDictionary>(__this_00, resetFunction, 1);
		if (this == null) {
			throw new NullReferenceException();
		}
		this.paramDictionaryPool = __this_01;
		base(protocolType);
		this.ConfigUnitySockets();
		return;
	}

	[Token(Token = "0x60000FE")]
	[Address(RVA = "0x56AC150", Offset = "0x56AB150", VA = "0x56AC150")]
	public LoadBalancingPeer(IPhotonPeerListener listener, ConnectionProtocol protocolType)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$.ctor): 2 lines keep C-only constructs
		undefined3 in_register_00000011;
		uint uVar1;

		uVar1 = CONCAT31(in_register_00000011, protocolType);
		base(protocolType);
		this._Listener_k__BackingField = listener;
		return;
	}

	[Token(Token = "0x60000FF")]
	[Address(RVA = "0x56B82B0", Offset = "0x56B72B0", VA = "0x56B82B0")]
	[Conditional("SUPPORTED_UNITY")]
	private void ConfigUnitySockets()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$ConfigUnitySockets): 3 lines keep C-only constructs
		Dictionary<ConnectionProtocol, Type> pSVar1;
		bool bVar2;
		Type left;

		left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, PhotonWebSocket", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
		bVar2 = (left == null);
		if (bVar2) {
			left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp-firstpass", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
		}
		bVar2 = (left == null);
		if (bVar2) {
			left = (Type)il2cpp_runtime_helper_030d6760("ExitGames.Client.Photon.SocketWebTcp, Assembly-CSharp", 0, MethodInfo_System_Type_GetType_71b47c8, MethodInfo_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets);
		}
		bVar2 = (left != null);
		if (bVar2) {
			pSVar1 = this.SocketImplementationConfig;
			if (pSVar1 != null) {
				pSVar1.set_Item(4, (object)left);
				pSVar1 = this.SocketImplementationConfig;
				if (pSVar1 != null) {
					pSVar1.set_Item(5, (object)left);
					return;
				}
			}
			throw new NullReferenceException();
		}
		return;
	}

	[Token(Token = "0x6000100")]
	[Address(RVA = "0x56B8470", Offset = "0x56B7470", VA = "0x56B8470", Slot = "17")]
	public virtual bool OpGetRegions(string appId)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpGetRegions): 1 lines keep C-only constructs
		bool bVar1;
		Dictionary<byte, object> __this_00;
		SendOptions EStack_20;

		__this_00 = new Dictionary<byte, object>(1);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.set_Item(0xe0, (object)appId);
		EStack_20.DeliveryMode = 0;
		EStack_20.Encrypt = false;
		EStack_20.Channel = 0;
		EStack_20._6_2_ = 0;
		EStack_20.Reliability = true;
		EStack_20.Encrypt = true;
		bVar1 = this.SendOperation(0xdc, __this_00, (SendOptions)EStack_20);
		return bVar1;
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x56B8570", Offset = "0x56B7570", VA = "0x56B8570", Slot = "18")]
	public virtual bool OpJoinLobby([Optional] TypedLobby lobby)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpJoinLobby): 4 lines keep C-only constructs
		uint uVar1;
		String message;
		bool bVar4;
		ulong in_RAX;
		Dictionary<byte, object> __this_00;
		object pIVar6;
		ulong uStack_28;

		uStack_28 = in_RAX;
		message = "OpJoinLobby()";
		if (2 < this.DebugOut) {
			pIVar6 = (object)this._Listener_k__BackingField;
			if (pIVar6 == null) goto label_057b8756;
			pIVar6.DebugReturn(3, message);
		}
		if (lobby == null) {
			__this_00 = null;
			uVar1 = (typeof(SendOptions)._2).cctor_finished_or_no_cctor;
		}
		else {
			__this_00 = null;
			bVar4 = String.IsNullOrEmpty(lobby.Name);
			if (!bVar4) {
				__this_00 = new Dictionary<byte, object>();
				if (__this_00 == null) {
	label_057b8756: ;
					throw new NullReferenceException();
				}
				__this_00.set_Item(0xd5, (object)lobby.Name);
				uStack_28 = CONCAT17(lobby.Type, (undefined7)uStack_28);
				pIVar6 = (object)(((long)&uStack_28 + 7));
				__this_00.set_Item(0xd4, pIVar6);
			}
			uVar1 = (typeof(SendOptions)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		bVar4 = this.SendOperation(0xe5, __this_00, (SendOptions)(SendOptions.SendReliable));
		return bVar4;
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x56B8770", Offset = "0x56B7770", VA = "0x56B8770", Slot = "19")]
	public virtual bool OpLeaveLobby()
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpLeaveLobby): clean
		object obj;
		String message;
		bool bVar3;

		message = "OpLeaveLobby()";
		if (2 < this.DebugOut) {
			obj = (object)this._Listener_k__BackingField;
			if (obj == null) {
				throw new NullReferenceException();
			}
			obj.DebugReturn(3, message);
		}
		bVar3 = this.SendOperation(0xe4, null, (SendOptions)(SendOptions.SendReliable));
		return bVar3;
	}

	[Token(Token = "0x6000103")]
	[Address(RVA = "0x56B88A0", Offset = "0x56B78A0", VA = "0x56B88A0")]
	private void RoomOptionsToOpParameters(Dictionary<byte, object> op, RoomOptions roomOptions, bool usePropertiesKey = false)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$RoomOptionsToOpParameters): 15 lines keep C-only constructs
		int iVar1;
		Hashtable addHash;
		byte key;
		ulong in_RAX;
		String[] pSVar2;
		Hashtable __this_00;
		object pIVar3;
		uint uVar4;
		uint uVar5;
		ulong local_38;

		local_38 = in_RAX;
		if (roomOptions == null) {
			roomOptions.isVisible = true;
			roomOptions.isOpen = true;
			roomOptions.cleanupCacheOnLeave = true;
			pSVar2 = (String[])new string[0];
			roomOptions.CustomRoomPropertiesForLobby = pSVar2;
			roomOptions.broadcastPropsChangeToAll = true;
			roomOptions = new RoomOptions();
		}
		__this_00 = new Hashtable();
		local_38 = CONCAT71(local_38._1_7_, roomOptions.isOpen);
		pIVar3 = (object)local_38;
		if (__this_00 != null) {
			__this_00.set_Item(0xfd, pIVar3);
			local_38 = CONCAT17(roomOptions.isVisible, (undefined7)local_38);
			pIVar3 = (object)(((long)&local_38 + 7));
			__this_00.set_Item(0xfe, pIVar3);
			pSVar2 = roomOptions.CustomRoomPropertiesForLobby;
			if (pSVar2 == null) {
				pSVar2 = (String[])new string[0];
			}
			__this_00.set_Item(0xfa, ref pSVar2.obj);
			addHash = roomOptions.CustomRoomProperties;
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			}
			Extensions.MergeStringKeys((IDictionary)__this_00, (IDictionary)addHash);
			iVar1 = roomOptions.MaxPlayers;
			if (0 < iVar1) {
				local_38 = CONCAT44(local_38._4_4_, iVar1);
				pIVar3 = (object)local_38;
				__this_00.set_Item(0xff, pIVar3);
			}
			if (usePropertiesKey) {
				key = 0xfb;
			}
			else {
				key = 0xf8;
			}
			if (op != null) {
				op.set_Item(key, (object)__this_00);
				if (roomOptions.cleanupCacheOnLeave == false) {
					local_38 = (ulong)local_38._1_7_ << 8;
					pIVar3 = (object)local_38;
					op.set_Item(0xf1, pIVar3);
					local_38 = local_38 & 0xffffffffffffff;
					pIVar3 = (object)(((long)&local_38 + 7));
					__this_00.set_Item(0xf9, pIVar3);
					uVar5 = 1;
				}
				else {
					local_38 = CONCAT71(local_38._1_7_, 1);
					pIVar3 = (object)local_38;
					op.set_Item(0xf1, pIVar3);
					uVar5 = 3;
				}
				local_38 = CONCAT71(local_38._1_7_, 1);
				pIVar3 = (object)local_38;
				op.set_Item(0xe8, pIVar3);
				iVar1 = roomOptions.PlayerTtl;
				if ((0 < iVar1) || (iVar1 == -1)) {
					local_38 = CONCAT44(local_38._4_4_, iVar1);
					pIVar3 = (object)local_38;
					op.set_Item(0xeb, pIVar3);
				}
				iVar1 = roomOptions.EmptyRoomTtl;
				if (0 < iVar1) {
					local_38 = CONCAT44(local_38._4_4_, iVar1);
					pIVar3 = (object)local_38;
					op.set_Item(0xec, pIVar3);
				}
				if (roomOptions._SuppressRoomEvents_k__BackingField != false) {
					uVar5 = uVar5 | 4;
					local_38 = CONCAT71(local_38._1_7_, 1);
					pIVar3 = (object)local_38;
					op.set_Item(0xed, pIVar3);
				}
				uVar4 = uVar5 + 0x40;
				if (roomOptions._SuppressPlayerInfo_k__BackingField == false) {
					uVar4 = uVar5;
				}
				pSVar2 = roomOptions.Plugins;
				if (pSVar2 != null) {
					op.set_Item(0xcc, ref pSVar2.obj);
				}
				if (roomOptions._PublishUserId_k__BackingField != false) {
					uVar4 = uVar4 | 8;
					local_38 = CONCAT71(local_38._1_7_, 1);
					pIVar3 = (object)local_38;
					op.set_Item(0xef, pIVar3);
				}
				uVar5 = uVar4 | 0x10;
				if (roomOptions._DeleteNullProperties_k__BackingField == false) {
					uVar5 = uVar4;
				}
				uVar4 = uVar5 | 0x20;
				if (roomOptions.broadcastPropsChangeToAll == false) {
					uVar4 = uVar5;
				}
				local_38 = CONCAT44(local_38._4_4_, uVar4);
				pIVar3 = (object)local_38;
				op.set_Item(0xbf, pIVar3);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000104")]
	[Address(RVA = "0x56B8CD0", Offset = "0x56B7CD0", VA = "0x56B8CD0", Slot = "20")]
	public virtual bool OpCreateRoom(EnterRoomParams opParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpCreateRoom): clean
		TypedLobby pPVar3;
		String[] value;
		Hashtable __this_00;
		String message;
		bool bVar4;
		int iVar5;
		LoadBalancingPeer __this_01;
		object pIVar7;
		LoadBalancingPeer __this_02;
		byte local_2a;
		byte local_29;

		message = "OpCreateRoom()";
		if (2 < this.DebugOut) {
			pIVar7 = (object)this._Listener_k__BackingField;
			if (pIVar7 == null) goto label_057b902c;
			pIVar7.DebugReturn(3, message);
		}
		__this_01 = new Dictionary<byte, object>();
		if (opParams == null) goto label_057b902c;
		bVar4 = String.IsNullOrEmpty(opParams.RoomName);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b902c;
			__this_01.set_Item(0xff, (object)opParams.RoomName);
		}
		pPVar3 = opParams.Lobby;
		if (pPVar3 != null) {
			bVar4 = String.IsNullOrEmpty(pPVar3.Name);
			if (!bVar4) {
				pPVar3 = opParams.Lobby;
				if ((pPVar3 == null) ||(__this_01 == null)) goto label_057b902c;
				__this_01.set_Item(0xd5, (object)pPVar3.Name);
				pPVar3 = opParams.Lobby;
				if (pPVar3 == null) goto label_057b902c;
				local_29 = pPVar3.Type;
				pIVar7 = (object)local_29;
				__this_01.set_Item(0xd4, pIVar7);
			}
		}
		value = opParams.ExpectedUsers;
		if ((value != null) && (value.Length != 0)) {
			if (__this_01 == null) goto label_057b902c;
			__this_01.set_Item(0xee, ref value.obj);
		}
		if (opParams.OnGameServer != false) {
			__this_00 = opParams.PlayerProperties;
			if (__this_00 != null) {
				iVar5 = __this_00.Count;
				if (0 < iVar5) {
					if (__this_01 == null) goto label_057b902c;
					__this_01.set_Item(0xf9, (object)opParams.PlayerProperties);
				}
			}
			local_2a = 1;
			pIVar7 = (object)local_2a;
			if (__this_01 == null) goto label_057b902c;
			__this_02 = __this_01;
			__this_01.set_Item(0xfa, pIVar7);
			__this_02.RoomOptionsToOpParameters((Dictionary<byte, object>)__this_01, opParams.RoomOptions, false);
		}
		bVar4 = String.IsNullOrEmpty(opParams.Hash);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b902c;
			__this_01.set_Item(0xb, (object)opParams.Hash);
		}
		bVar4 = String.IsNullOrEmpty(opParams.SessionID);
		if (!bVar4) {
			if (__this_01 == null) {
	label_057b902c: ;
				throw new NullReferenceException();
			}
			__this_01.set_Item(0xc, (object)opParams.SessionID);
		}
		bVar4 = this.SendOperation(0xe3, (Dictionary<byte, object>)__this_01, (SendOptions)(SendOptions.SendReliable));
		return bVar4;
	}

	[Token(Token = "0x6000105")]
	[Address(RVA = "0x56B9040", Offset = "0x56B8040", VA = "0x56B9040", Slot = "21")]
	public virtual bool OpJoinRoom(EnterRoomParams opParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpJoinRoom): 10 lines keep C-only constructs
		TypedLobby pPVar3;
		String[] value;
		Hashtable __this_00;
		String message;
		bool bVar4;
		int iVar5;
		ulong in_RAX;
		LoadBalancingPeer __this_01;
		object pIVar7;
		byte uVar9;
		LoadBalancingPeer __this_02;
		ulong uStack_38;

		uStack_38 = in_RAX;
		message = "OpJoinRoom()";
		if (2 < this.DebugOut) {
			pIVar7 = (object)this._Listener_k__BackingField;
			if (pIVar7 == null) goto label_057b944f;
			pIVar7.DebugReturn(3, message);
		}
		__this_01 = new Dictionary<byte, object>();
		if (opParams == null) goto label_057b944f;
		bVar4 = String.IsNullOrEmpty(opParams.RoomName);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(0xff, (object)opParams.RoomName);
		}
		bVar4 = String.IsNullOrEmpty(opParams.Password);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(10, (object)opParams.Password);
		}
		bVar4 = String.IsNullOrEmpty(opParams.Hash);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(0xb, (object)opParams.Hash);
		}
		bVar4 = String.IsNullOrEmpty(opParams.SessionID);
		if (!bVar4) {
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(0xc, (object)opParams.SessionID);
		}
		uVar9 = opParams.JoinMode;
		if (uVar9 == 3) {
			uStack_38._0_6_ = CONCAT15(3, (undefined5)uStack_38);
			pIVar7 = (object)(((long)&uStack_38 + 5));
			if (__this_01 == null) goto label_057b944f;
			uVar9 = 0xd7;
	label_057b9336: ;
			__this_01.set_Item(uVar9, pIVar7);
		}
		else if (uVar9 == 1) {
			uStack_38 = CONCAT17(1, (undefined7)uStack_38);
			pIVar7 = (object)(((long)&uStack_38 + 7));
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(0xd7, pIVar7);
			pPVar3 = opParams.Lobby;
			if (pPVar3 != null) {
				bVar4 = String.IsNullOrEmpty(pPVar3.Name);
				if (!bVar4) {
					pPVar3 = opParams.Lobby;
					if (pPVar3 == null) goto label_057b944f;
					__this_01.set_Item(0xd5, (object)pPVar3.Name);
					pPVar3 = opParams.Lobby;
					if (pPVar3 == null) goto label_057b944f;
					uStack_38._0_7_ = CONCAT16(pPVar3.Type, (undefined6)uStack_38);
					pIVar7 = (object)(((long)&uStack_38 + 6));
					uVar9 = 0xd4;
					goto label_057b9336;
				}
			}
		}
		value = opParams.ExpectedUsers;
		if ((value != null) && (value.Length != 0)) {
			if (__this_01 == null) goto label_057b944f;
			__this_01.set_Item(0xee, ref value.obj);
		}
		if (opParams.OnGameServer != false) {
			__this_00 = opParams.PlayerProperties;
			if (__this_00 != null) {
				iVar5 = __this_00.Count;
				if (0 < iVar5) {
					if (__this_01 == null) goto label_057b944f;
					__this_01.set_Item(0xf9, (object)opParams.PlayerProperties);
				}
			}
			uStack_38._0_5_ = CONCAT14(1, (undefined4)uStack_38);
			pIVar7 = (object)(((long)&uStack_38 + 4));
			if (__this_01 == null) {
	label_057b944f: ;
				throw new NullReferenceException();
			}
			__this_02 = __this_01;
			__this_01.set_Item(0xfa, pIVar7);
			__this_02.RoomOptionsToOpParameters((Dictionary<byte, object>)__this_01, opParams.RoomOptions, false);
		}
		bVar4 = this.SendOperation(0xe2, (Dictionary<byte, object>)__this_01, (SendOptions)(SendOptions.SendReliable));
		return bVar4;
	}

	[Token(Token = "0x6000106")]
	[Address(RVA = "0x56B9460", Offset = "0x56B8460", VA = "0x56B9460", Slot = "22")]
	public virtual bool OpJoinRandomRoom(OpJoinRandomRoomParams opJoinRandomRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpJoinRandomRoom): 8 lines keep C-only constructs
		byte uVar1;
		Hashtable addHash;
		TypedLobby pPVar4;
		String[] value;
		String message;
		bool bVar5;
		int iVar6;
		ulong in_RAX;
		Hashtable __this_00;
		object pIVar8;
		Dictionary<byte, object> __this_01;
		ulong uStack_28;

		uStack_28 = in_RAX;
		message = "OpJoinRandomRoom()";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057b97d3;
			pIVar8.DebugReturn(3, message);
		}
		__this_00 = new Hashtable();
		if (opJoinRandomRoomParams != null) {
			addHash = opJoinRandomRoomParams.ExpectedCustomRoomProperties;
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			}
			Extensions.MergeStringKeys((IDictionary)__this_00, (IDictionary)addHash);
			uVar1 = opJoinRandomRoomParams.ExpectedMaxPlayers;
			if (uVar1 != 0) {
				uStack_28 = CONCAT17(uVar1, (undefined7)uStack_28);
				pIVar8 = (object)(((long)&uStack_28 + 7));
				if (__this_00 == null) goto label_057b97d3;
				__this_00.set_Item(0xff, pIVar8);
			}
			__this_01 = new Dictionary<byte, object>();
			if (__this_00 != null) {
				iVar6 = __this_00.Count;
				if (0 < iVar6) {
					if (__this_01 == null) goto label_057b97d3;
					__this_01.set_Item(0xf8, (object)__this_00);
				}
				uVar1 = opJoinRandomRoomParams.MatchingType;
				if (uVar1 != 0) {
					uStack_28._0_7_ = CONCAT16(uVar1, (undefined6)uStack_28);
					pIVar8 = (object)(((long)&uStack_28 + 6));
					if (__this_01 == null) goto label_057b97d3;
					__this_01.set_Item(0xdf, pIVar8);
				}
				pPVar4 = opJoinRandomRoomParams.TypedLobby;
				if (pPVar4 != null) {
					bVar5 = String.IsNullOrEmpty(pPVar4.Name);
					if (!bVar5) {
						pPVar4 = opJoinRandomRoomParams.TypedLobby;
						if ((pPVar4 == null) ||(__this_01 == null)) goto label_057b97d3;
						__this_01.set_Item(0xd5, (object)pPVar4.Name);
						pPVar4 = opJoinRandomRoomParams.TypedLobby;
						if (pPVar4 == null) goto label_057b97d3;
						uStack_28._0_6_ = CONCAT15(pPVar4.Type, (undefined5)uStack_28);
						pIVar8 = (object)(((long)&uStack_28 + 5));
						__this_01.set_Item(0xd4, pIVar8);
					}
				}
				bVar5 = String.IsNullOrEmpty(opJoinRandomRoomParams.SqlLobbyFilter);
				if (!bVar5) {
					if (__this_01 == null) goto label_057b97d3;
					__this_01.set_Item(0xf5, (object)opJoinRandomRoomParams.SqlLobbyFilter);
				}
				value = opJoinRandomRoomParams.ExpectedUsers;
				if ((value != null) && (value.Length != 0)) {
					if (__this_01 == null) goto label_057b97d3;
					__this_01.set_Item(0xee, ref value.obj);
				}
				bVar5 = this.SendOperation(0xe1, __this_01, (SendOptions)(SendOptions.SendReliable));
				return bVar5;
			}
		}
	label_057b97d3: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000107")]
	[Address(RVA = "0x56B97E0", Offset = "0x56B87E0", VA = "0x56B97E0", Slot = "23")]
	public virtual bool OpJoinRandomOrCreateRoom(OpJoinRandomRoomParams opJoinRandomRoomParams, EnterRoomParams createRoomParams)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpJoinRandomOrCreateRoom): clean
		byte uVar1;
		Hashtable addHash;
		TypedLobby pPVar4;
		String[] value;
		String message;
		bool bVar5;
		int iVar6;
		Hashtable __this_00;
		object pIVar8;
		Dictionary<byte, object> __this_01;
		byte local_2c;
		byte local_2b;
		byte local_2a;
		byte local_29;

		message = "OpJoinRandomOrCreateRoom()";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057b9bd7;
			pIVar8.DebugReturn(3, message);
		}
		__this_00 = new Hashtable();
		if (opJoinRandomRoomParams != null) {
			addHash = opJoinRandomRoomParams.ExpectedCustomRoomProperties;
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			}
			Extensions.MergeStringKeys((IDictionary)__this_00, (IDictionary)addHash);
			uVar1 = opJoinRandomRoomParams.ExpectedMaxPlayers;
			if (uVar1 != 0) {
				local_29 = uVar1;
				pIVar8 = (object)local_29;
				if (__this_00 == null) goto label_057b9bd7;
				__this_00.set_Item(0xff, pIVar8);
			}
			__this_01 = new Dictionary<byte, object>();
			if (__this_00 != null) {
				iVar6 = __this_00.Count;
				if (0 < iVar6) {
					if (__this_01 == null) goto label_057b9bd7;
					__this_01.set_Item(0xf8, (object)__this_00);
				}
				uVar1 = opJoinRandomRoomParams.MatchingType;
				if (uVar1 != 0) {
					local_2a = uVar1;
					pIVar8 = (object)local_2a;
					if (__this_01 == null) goto label_057b9bd7;
					__this_01.set_Item(0xdf, pIVar8);
				}
				pPVar4 = opJoinRandomRoomParams.TypedLobby;
				if (pPVar4 != null) {
					bVar5 = String.IsNullOrEmpty(pPVar4.Name);
					if (!bVar5) {
						pPVar4 = opJoinRandomRoomParams.TypedLobby;
						if ((pPVar4 == null) ||(__this_01 == null)) goto label_057b9bd7;
						__this_01.set_Item(0xd5, (object)pPVar4.Name);
						pPVar4 = opJoinRandomRoomParams.TypedLobby;
						if (pPVar4 == null) goto label_057b9bd7;
						local_2b = pPVar4.Type;
						pIVar8 = (object)local_2b;
						__this_01.set_Item(0xd4, pIVar8);
					}
				}
				bVar5 = String.IsNullOrEmpty(opJoinRandomRoomParams.SqlLobbyFilter);
				if (!bVar5) {
					if (__this_01 == null) goto label_057b9bd7;
					__this_01.set_Item(0xf5, (object)opJoinRandomRoomParams.SqlLobbyFilter);
				}
				value = opJoinRandomRoomParams.ExpectedUsers;
				if ((value != null) && (value.Length != 0)) {
					if (__this_01 == null) goto label_057b9bd7;
					__this_01.set_Item(0xee, ref value.obj);
				}
				local_2c = 1;
				pIVar8 = (object)local_2c;
				if (__this_01 != null) {
					__this_01.set_Item(0xd7, pIVar8);
					if (createRoomParams != null) {
						bVar5 = String.IsNullOrEmpty(createRoomParams.RoomName);
						if (!bVar5) {
							__this_01.set_Item(0xff, (object)createRoomParams.RoomName);
						}
					}
					bVar5 = this.SendOperation(0xe1, __this_01, (SendOptions)(SendOptions.SendReliable));
					return bVar5;
				}
			}
		}
	label_057b9bd7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000108")]
	[Address(RVA = "0x56B9BE0", Offset = "0x56B8BE0", VA = "0x56B9BE0", Slot = "24")]
	public virtual bool OpLeaveRoom(bool becomeInactive, bool sendAuthCookie = false)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpLeaveRoom): 6 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		Dictionary<byte, object> __this_00;
		object pIVar2;
		ulong uStack_28;

		uStack_28 = in_RAX;
		__this_00 = new Dictionary<byte, object>();
		if (becomeInactive) {
			uStack_28 = CONCAT17(1, (undefined7)uStack_28);
			pIVar2 = (object)(((long)&uStack_28 + 7));
			if (__this_00 == null) goto label_057b9d20;
			__this_00.set_Item(0xe9, pIVar2);
		}
		if (sendAuthCookie) {
			uStack_28._0_7_ = CONCAT16(2, (undefined6)uStack_28);
			pIVar2 = (object)(((long)&uStack_28 + 6));
			if (__this_00 == null) {
	label_057b9d20: ;
				throw new NullReferenceException();
			}
			__this_00.set_Item(0xea, pIVar2);
		}
		bVar1 = this.SendOperation(0xfe, __this_00, (SendOptions)(SendOptions.SendReliable));
		return bVar1;
	}

	[Token(Token = "0x6000109")]
	[Address(RVA = "0x56B9D30", Offset = "0x56B8D30", VA = "0x56B9D30", Slot = "25")]
	public virtual bool OpGetGameList(TypedLobby lobby, string queryData)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpGetGameList): 10 lines keep C-only constructs
		bool bVar1;
		VirtualInvokeData pVVar2;
		Il2CppClass pIVar3;
		Dictionary<byte, object> __this_00;
		object pIVar4;
		ulong uVar5;
		Il2CppRuntimeInterfaceOffsetPair pIVar6;
		long lVar7;
		String pSVar8;
		byte local_29;

		pSVar8 = "OpGetGameList()";
		if (2 < this.DebugOut) {
			pIVar4 = (object)this._Listener_k__BackingField;
			if (pIVar4 == null) goto label_057ba14f;
			pIVar3 = pIVar4.klass;
			uVar5 = (ulong)(pIVar3._2).interface_offsets_count;
			pIVar4.DebugReturn(3, pSVar8);
		}
		if (lobby == null) {
			if (this.DebugOut < 3) {
				return false;
			}
			pIVar4 = (object)this._Listener_k__BackingField;
			if (pIVar4 == null) goto label_057ba14f;
			pIVar3 = pIVar4.klass;
			uVar5 = (ulong)(pIVar3._2).interface_offsets_count;
			pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
			if (uVar5 != 0) {
				pIVar6 = (pIVar3._1).interfaceOffsets;
				lVar7 = 0;
				do {
					pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
					if (*(IPhotonPeerListener*)((long)&pIVar6.interfaceType + lVar7) == typeof(IPhotonPeerListener)) goto label_057ba04b;
					lVar7 = lVar7 + 0x10;
					pSVar8 = "OpGetGameList not sent. Lobby cannot be null.";
				} while (uVar5 * 0x10 != lVar7);
			}
		}
		else if (lobby.Type == 2) {
			bVar1 = String.IsNullOrEmpty(lobby.Name);
			if (bVar1) {
				if (this.DebugOut < 3) {
					return false;
				}
				pIVar4 = (object)this._Listener_k__BackingField;
				if (pIVar4 == null) goto label_057ba14f;
				pIVar3 = pIVar4.klass;
				uVar5 = (ulong)(pIVar3._2).interface_offsets_count;
				pSVar8 = "OpGetGameList not sent. LobbyName must be not null and not empty.";
				if (uVar5 != 0) {
					pIVar6 = (pIVar3._1).interfaceOffsets;
					lVar7 = 0;
					do {
						if (*(IPhotonPeerListener*)((long)&pIVar6.interfaceType + lVar7) == typeof(IPhotonPeerListener)) goto label_057ba04b;
						lVar7 = lVar7 + 0x10;
					} while (uVar5 * 0x10 != lVar7);
				}
			}
			else {
				bVar1 = String.IsNullOrEmpty(queryData);
				if (!bVar1) {
					__this_00 = new Dictionary<byte, object>();
					if (__this_00 != null) {
						__this_00.set_Item(0xd5, (object)lobby.Name);
						local_29 = lobby.Type;
						pIVar4 = (object)local_29;
						__this_00.set_Item(0xd4, pIVar4);
						__this_00.set_Item(0xf5, (object)queryData);
						bVar1 = this.SendOperation(0xd9, __this_00, (SendOptions)(SendOptions.SendReliable). fields);
						return bVar1;
					}
	label_057ba14f: ;
					throw new NullReferenceException();
				}
				if (this.DebugOut < 3) {
					return false;
				}
				pIVar4 = (object)this._Listener_k__BackingField;
				if (pIVar4 == null) goto label_057ba14f;
				pIVar3 = pIVar4.klass;
				uVar5 = (ulong)(pIVar3._2).interface_offsets_count;
				pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
				if (uVar5 != 0) {
					pIVar6 = (pIVar3._1).interfaceOffsets;
					lVar7 = 0;
					do {
						pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
						if (*(IPhotonPeerListener*)((long)&pIVar6.interfaceType + lVar7) == typeof(IPhotonPeerListener)) goto label_057ba04b;
						lVar7 = lVar7 + 0x10;
						pSVar8 = "OpGetGameList not sent. queryData must be not null and not empty.";
					} while (uVar5 * 0x10 != lVar7);
				}
			}
		}
		else {
			if (this.DebugOut < 3) {
				return false;
			}
			pIVar4 = (object)this._Listener_k__BackingField;
			if (pIVar4 == null) goto label_057ba14f;
			pIVar3 = pIVar4.klass;
			uVar5 = (ulong)(pIVar3._2).interface_offsets_count;
			pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
			if (uVar5 != 0) {
				pIVar6 = (pIVar3._1).interfaceOffsets;
				lVar7 = 0;
				do {
					pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
					if (*(IPhotonPeerListener*)((long)&pIVar6.interfaceType + lVar7) == typeof(IPhotonPeerListener)) goto label_057ba04b;
					lVar7 = lVar7 + 0x10;
					pSVar8 = "OpGetGameList not sent. LobbyType must be SqlLobby.";
				} while (uVar5 * 0x10 != lVar7);
			}
		}
	label_057ba05d: ;
		pIVar4.DebugReturn(3, pSVar8);
		return false;
	label_057ba04b: ;
		pVVar2 = pIVar3.vtable + *(int)((long)&pIVar6.offset + lVar7);
		goto label_057ba05d;
	}

	[Token(Token = "0x600010A")]
	[Address(RVA = "0x56BA160", Offset = "0x56B9160", VA = "0x56BA160", Slot = "26")]
	public virtual bool OpFindFriends(string[] friendsToFind, [Optional] FindFriendsOptions options)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpFindFriends): 4 lines keep C-only constructs
		bool bVar1;
		uint uVar2;
		ulong in_RAX;
		Dictionary<byte, object> __this_00;
		object value;
		uint uVar3;
		ulong uStack_28;

		uStack_28 = in_RAX;
		__this_00 = new Dictionary<byte, object>();
		if ((friendsToFind != null) && (friendsToFind.Length != 0)) {
			if (__this_00 == null) goto label_057ba2ad;
			__this_00.set_Item(1, ref friendsToFind.obj);
		}
		if (options != null) {
			uVar2 = (uint)options.CreatedOnGs;
			uVar3 = uVar2 | 2;
			if (options.Visible == false) {
				uVar3 = uVar2;
			}
			uVar2 = uVar3 | 4;
			if (options.Open == false) {
				uVar2 = uVar3;
			}
			uStack_28 = CONCAT44(uVar2, (undefined4)uStack_28);
			value = (object)(((long)&uStack_28 + 4));
			if (__this_00 == null) {
	label_057ba2ad: ;
				throw new NullReferenceException();
			}
			__this_00.set_Item(2, value);
		}
		bVar1 = this.SendOperation(0xde, __this_00, (SendOptions)(SendOptions.SendReliable));
		return bVar1;
	}

	[Token(Token = "0x600010B")]
	[Address(RVA = "0x56BA2E0", Offset = "0x56B92E0", VA = "0x56BA2E0")]
	public bool OpSetCustomPropertiesOfActor(int actorNr, Hashtable actorProperties)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSetCustomPropertiesOfActor): 2 lines keep C-only constructs
		String pSVar3;
		WebFlags pPVar4;
		bool bVar5;
		int iVar6;
		Dictionary<byte, object> __this_00;
		object pIVar8;
		Hashtable __this_01;
		uint in_register_00000034;
		MethodInfo method_00;
		WebFlags PStack_3e;
		byte uStack_3d;
		int iStack_3c;
		WebFlags pPStack_38;

		method_00 = (MethodInfo)CONCAT44(in_register_00000034, actorNr);
		__this_01 = Extensions.StripToStringKeys(actorProperties);
		pPStack_38 = null;
		pSVar3 = "OpSetPropertiesOfActor()";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057af5af;
			pIVar8.DebugReturn(3, pSVar3);
		}
		if (((actorNr < 1) || (__this_01 == null)) ||(iVar6 = __this_01.Count, iVar6 == 0 )) {
			pSVar3 = "OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.";
			if (2 < this.DebugOut) {
				pIVar8 = (object)this._Listener_k__BackingField;
				if (pIVar8 == null) goto label_057af5af;
				pIVar8.DebugReturn(3, pSVar3);
			}
			bVar5 = false;
		}
		else {
			__this_00 = new Dictionary<byte, object>();
			if (__this_00 == null) {
	label_057af5af: ;
				throw new NullReferenceException();
			}
			__this_00.Add(0xfb, (object)__this_01);
			iStack_3c = actorNr;
			pIVar8 = (object)iStack_3c;
			__this_00.Add(0xfe, pIVar8);
			uStack_3d = 1;
			pIVar8 = (object)uStack_3d;
			__this_00.Add(0xfa, pIVar8);
			pPVar4 = pPStack_38;
			if ((pPStack_38 != null) &&(bVar5 = pPStack_38.HttpForward)) {
				PStack_3e.WebhookFlags = pPVar4.WebhookFlags;
				pIVar8 = (object)PStack_3e;
				__this_00.set_Item(0xea, pIVar8);
			}
			bVar5 = this.SendOperation(0xfc, __this_00, (SendOptions)(SendOptions.SendReliable));
		}
		return bVar5;
	}

	[Token(Token = "0x600010C")]
	[Address(RVA = "0x56AF270", Offset = "0x56AE270", VA = "0x56AF270")]
	protected internal bool OpSetPropertiesOfActor(int actorNr, Hashtable actorProperties, [Optional] Hashtable expectedProperties, [Optional] WebFlags webflags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSetPropertiesOfActor): clean
		String pSVar3;
		WebFlags pPVar4;
		bool bVar5;
		int iVar6;
		Dictionary<byte, object> __this_00;
		object pIVar8;
		WebFlags local_3e;
		byte local_3d;
		int local_3c;
		WebFlags local_38;

		local_38 = webflags;
		pSVar3 = "OpSetPropertiesOfActor()";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057af5af;
			pIVar8.DebugReturn(3, pSVar3);
		}
		if (((0 < actorNr) && (actorProperties != null)) &&(iVar6 = actorProperties.Count, iVar6 != 0 )) {
			__this_00 = new Dictionary<byte, object>();
			if (__this_00 != null) {
				__this_00.Add(0xfb, (object)actorProperties);
				local_3c = actorNr;
				pIVar8 = (object)local_3c;
				__this_00.Add(0xfe, pIVar8);
				local_3d = 1;
				pIVar8 = (object)local_3d;
				__this_00.Add(0xfa, pIVar8);
				if ((expectedProperties != null) &&(iVar6 = expectedProperties.Count, iVar6 != 0)) {
					__this_00.Add(0xe7, (object)expectedProperties);
				}
				pPVar4 = local_38;
				if ((local_38 != null) &&(bVar5 = local_38.HttpForward)) {
					local_3e.WebhookFlags = pPVar4.WebhookFlags;
					pIVar8 = (object)local_3e;
					__this_00.set_Item(0xea, pIVar8);
				}
				bVar5 = this.SendOperation(0xfc, __this_00, (SendOptions)(SendOptions.SendReliable));
				return bVar5;
			}
	label_057af5af: ;
			throw new NullReferenceException();
		}
		pSVar3 = "OpSetPropertiesOfActor not sent. ActorNr must be > 0 and actorProperties must be not null nor empty.";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057af5af;
			pIVar8.DebugReturn(3, pSVar3);
		}
		return false;
	}

	[Token(Token = "0x600010D")]
	[Address(RVA = "0x56BA340", Offset = "0x56B9340", VA = "0x56BA340")]
	protected bool OpSetPropertyOfRoom(byte propCode, object value)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSetPropertyOfRoom): clean
		bool bVar1;
		Hashtable __this_00;

		__this_00 = new Hashtable();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.set_Item(propCode, value);
		bVar1 = this.OpSetPropertiesOfRoom(__this_00, null, null);
		return bVar1;
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x56BA3C0", Offset = "0x56B93C0", VA = "0x56BA3C0")]
	public bool OpSetCustomPropertiesOfRoom(Hashtable gameProperties)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSetCustomPropertiesOfRoom): clean
		bool bVar1;
		Hashtable gameProperties_00;

		gameProperties_00 = Extensions.StripToStringKeys(gameProperties);
		bVar1 = this.OpSetPropertiesOfRoom(gameProperties_00, null, null);
		return bVar1;
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x56AFAD0", Offset = "0x56AEAD0", VA = "0x56AFAD0")]
	protected internal bool OpSetPropertiesOfRoom(Hashtable gameProperties, [Optional] Hashtable expectedProperties, [Optional] WebFlags webflags)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSetPropertiesOfRoom): clean
		String pSVar3;
		WebFlags pPVar4;
		bool bVar5;
		int iVar6;
		Dictionary<byte, object> __this_00;
		object pIVar8;
		WebFlags local_3a;
		byte local_39;
		WebFlags local_38;

		pSVar3 = "OpSetPropertiesOfRoom()";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057afddf;
			pIVar8.DebugReturn(3, pSVar3);
		}
		if ((gameProperties != null) &&(iVar6 = gameProperties.Count, iVar6 != 0 )) {
			local_38 = webflags;
			__this_00 = new Dictionary<byte, object>();
			if (__this_00 != null) {
				__this_00.Add(0xfb, (object)gameProperties);
				local_39 = 1;
				pIVar8 = (object)local_39;
				__this_00.Add(0xfa, pIVar8);
				if ((expectedProperties != null) &&(iVar6 = expectedProperties.Count, iVar6 != 0)) {
					__this_00.Add(0xe7, (object)expectedProperties);
				}
				pPVar4 = local_38;
				if ((local_38 != null) &&(bVar5 = local_38.HttpForward)) {
					local_3a.WebhookFlags = pPVar4.WebhookFlags;
					pIVar8 = (object)local_3a;
					__this_00.set_Item(0xea, pIVar8);
				}
				bVar5 = this.SendOperation(0xfc, __this_00, (SendOptions)(SendOptions.SendReliable));
				return bVar5;
			}
	label_057afddf: ;
			throw new NullReferenceException();
		}
		pSVar3 = "OpSetPropertiesOfRoom not sent. gameProperties must be not null nor empty.";
		if (2 < this.DebugOut) {
			pIVar8 = (object)this._Listener_k__BackingField;
			if (pIVar8 == null) goto label_057afddf;
			pIVar8.DebugReturn(3, pSVar3);
		}
		return false;
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x56BA420", Offset = "0x56B9420", VA = "0x56BA420", Slot = "27")]
	public virtual bool OpAuthenticate(string appId, NetworkCredential appVersion, AuthenticationValues authValues, string regionCode, bool getLobbyStatistics)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpAuthenticate): 3 lines keep C-only constructs
		byte uVar1;
		bool bVar4;
		Dictionary<byte, object> __this_00;
		object pIVar6;
		String pSVar7;
		ExitGames_Client_Photon_SendOptions_StaticFields __this_01;
		byte[] auStack_4a = new byte[2];
		ExitGames_Client_Photon_SendOptions_StaticFields EStack_48;
		String pSStack_38;

		EStack_48.SendUnreliable = (SendOptions)appId;
		pSStack_38 = regionCode;
		pSVar7 = "OpAuthenticate()";
		EStack_48.SendReliable.DeliveryMode = 0;
		EStack_48.SendReliable.Encrypt = false;
		EStack_48.SendReliable.Channel = 0;
		EStack_48.SendReliable._6_2_ = 0;
		if (2 < this.DebugOut) {
			pIVar6 = (object)this._Listener_k__BackingField;
			if (pIVar6 == null) goto label_057ba786;
			pIVar6.DebugReturn(3, pSVar7);
		}
		__this_00 = new Dictionary<byte, object>();
		if (getLobbyStatistics) {
			auStack_4a[1] = 1;
			pIVar6 = (object)(auStack_4a + 1);
			if (__this_00 == null) goto label_057ba786;
			__this_00.set_Item(0xd3, pIVar6);
		}
		if ((authValues == null) ||(pIVar6 = authValues._Token_k__BackingField, pIVar6 == null)) {
			if (appVersion != null) {
				pSVar7 = appVersion.UserName;
				if (__this_00 != null) {
					__this_00.set_Item(0xdc, (object)pSVar7);
					pSVar7 = appVersion.Password;
					__this_00.set_Item(0xdc, (object)pSVar7);
					__this_00.set_Item(0xe0, (object)EStack_48.SendUnreliable);
					pSVar7 = pSStack_38;
					bVar4 = String.IsNullOrEmpty(pSStack_38);
					if (!bVar4) {
						__this_00.set_Item(0xd2, (object)pSVar7);
					}
					if (authValues != null) {
						bVar4 = String.IsNullOrEmpty(authValues._UserId_k__BackingField) ;
						if (!bVar4) {
							__this_00.set_Item(0xe1, (object)authValues._UserId_k__BackingField);
						}
						uVar1 = authValues.authType;
						if (uVar1 != 0xff) {
							auStack_4a[0] = uVar1;
							pIVar6 = (object)auStack_4a;
							__this_00.set_Item(0xd9, pIVar6);
							bVar4 = String.IsNullOrEmpty(authValues._AuthGetParameters_k__BackingField);
							if (!bVar4) {
								__this_00.set_Item(0xd8, (object)authValues._AuthGetParameters_k__BackingField);
							}
							pIVar6 = authValues._AuthPostData_k__BackingField;
							if (pIVar6 != null) {
								__this_00.set_Item(0xd6, pIVar6);
							}
						}
					}
					EStack_48.SendReliable.DeliveryMode = 0;
					EStack_48.SendReliable.Encrypt = false;
					EStack_48.SendReliable.Channel = 0;
					EStack_48.SendReliable._6_2_ = 0;
					__this_01 = &EStack_48;
					(__this_01.SendReliable).Reliability = true;
					EStack_48.SendReliable.Encrypt = true;
					goto label_057ba758;
				}
			}
		}
		else if (__this_00 != null) {
			__this_00.set_Item(0xdd, pIVar6);
			__this_01 = typeof(SendOptions).static_fields;
	label_057ba758: ;
			bVar4 = this.SendOperation(0xe6, __this_00, (SendOptions)(__this_01.SendReliable));
			return bVar4;
		}
	label_057ba786: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000111")]
	[Address(RVA = "0x56BA790", Offset = "0x56B9790", VA = "0x56BA790", Slot = "28")]
	public virtual bool OpAuthenticateOnce(string appId, NetworkCredential appVersion, AuthenticationValues authValues, string regionCode, EncryptionMode encryptionMode, ConnectionProtocol expectedProtocol)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpAuthenticateOnce): 11 lines keep C-only constructs
		uint uVar1;
		NetworkCredential __this_00;
		bool bVar3;
		String[] values;
		String pSVar4;
		Dictionary<byte, object> __this_01;
		object pIVar6;
		Il2CppClass pIVar7;
		NotSupportedException __this_02;
		MethodInfo lastManagedFrame;
		byte uVar9;
		ExitGames_Client_Photon_SendOptions_StaticFields __this_03;
		byte uStack_69;
		ExitGames_Client_Photon_SendOptions_StaticFields EStack_68;
		LoadBalancingPeer pPStack_50;
		String pSStack_48;
		String pSStack_40;
		NetworkCredential pSStack_38;

		pSStack_38 = appVersion;
		pSStack_40 = appId;
		if (2 < this.DebugOut) {
			pIVar6 = (object)this._Listener_k__BackingField;
			values = (String[])new string[6];
			if (values == null) goto label_057baca1;
			if ((int)values.Length == 0) {
	label_057bac9c: ;
				throw new IndexOutOfRangeException();
			}
			values[0] = "OpAuthenticateOnce(): authValues = ";
			if (authValues == null) {
				pSVar4 = null;
				uVar1 = (uint)values.Length;
			}
			else {
				pSVar4 = authValues.ToString();
				uVar1 = (uint)values.Length;
			}
			if ((uVar1 & 0xfffffffe) == 0) goto label_057bac9c;
			values[1] = pSVar4;
			if ((uint)values.Length < 3) goto label_057bac9c;
			values[2] = ", region = ";
			if ((values.Length & 0xfffffffc) == 0) goto label_057bac9c;
			values[3] = regionCode;
			if ((uint)values.Length < 5) goto label_057bac9c;
			values[4] = ", encryption = ";
			EStack_68.SendReliable =(SendOptions)typeof(EncryptionMode);
			EStack_68.SendUnreliable.DeliveryMode = -1;
			EStack_68.SendUnreliable.Encrypt = true;
			EStack_68.SendUnreliable.Channel = 0xff;
			EStack_68.SendUnreliable._6_2_ = 0xffff;
			pSVar4 = EStack_68.ToString();
			if ((uint)values.Length < 6) goto label_057bac9c;
			values[5] = pSVar4;
			pSVar4 = String.Concat(values);
			if (pIVar6 == null) goto label_057baca1;
			pIVar7 = pIVar6.klass;
			pIVar6.DebugReturn(3, pSVar4);
		}
		pSStack_48 = regionCode;
		__this_01 = new Dictionary<byte, object>();
		if ((authValues != null) &&(pIVar6 = authValues._Token_k__BackingField, pIVar6 != null)) {
			if (__this_01 == null) goto label_057baca1;
			__this_01.set_Item(0xdd, pIVar6);
			__this_03 = typeof(SendOptions).static_fields;
			goto label_057bac6f;
		}
		if ((encryptionMode == 10) && (expectedProtocol != 0)) {
			pIVar7 = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_02 = (NotSupportedException)il2cpp_codegen_object_new(pIVar7);
			pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Expected protocol set to UDP, due to encryption mode DatagramEncryption.");
			__this_02 = new NotSupportedException(pSVar4);
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(&MethodInfo_Photon_Realtime_LoadBalancingPeer_OpAuthenticateOnce) ;
			throw (object)__this_02;
		}
		EStack_68.SendReliable.DeliveryMode._0_1_ = expectedProtocol;
		__this_03 = &EStack_68;
		pPStack_50 = this;
		pIVar6 = (object)__this_03;
		if (__this_01 == null) {
	label_057baca1: ;
			throw new NullReferenceException();
		}
		__this_01.set_Item(0xc3, pIVar6);
		uStack_69 = (undefined1)encryptionMode;
		pIVar6 = (object)uStack_69;
		__this_01.set_Item(0xc1, pIVar6);
		__this_00 = pSStack_38;
		if (pSStack_38 == null) goto label_057baca1;
		pSVar4 = pSStack_38.UserName;
		__this_01.set_Item(0xdc, (object)pSVar4);
		pSVar4 = __this_00.Password;
		__this_01.set_Item(0xdc, (object)pSVar4);
		__this_01.set_Item(0xe0, (object)pSStack_40);
		pSVar4 = pSStack_48;
		bVar3 = String.IsNullOrEmpty(pSStack_48);
		if (!bVar3) {
			__this_01.set_Item(0xd2, (object)pSVar4);
		}
		if (authValues != null) {
			bVar3 = String.IsNullOrEmpty(authValues._UserId_k__BackingField);
			if (!bVar3) {
				__this_01.set_Item(0xe1, (object)authValues._UserId_k__BackingField);
			}
			uVar9 = authValues.authType;
			if (uVar9 != 0xff) {
				EStack_68.SendReliable.DeliveryMode._0_1_ = uVar9;
				pIVar6 = (object)EStack_68;
				__this_01.set_Item(0xd9, pIVar6);
				pIVar6 = authValues._Token_k__BackingField;
				if (pIVar6 == null) {
					bVar3 = String.IsNullOrEmpty(authValues._AuthGetParameters_k__BackingField);
					if (!bVar3) {
						__this_01.set_Item(0xd8, (object)authValues._AuthGetParameters_k__BackingField);
					}
					pIVar6 = authValues._AuthPostData_k__BackingField;
					if (pIVar6 == null) goto label_057bac35;
					uVar9 = 0xd6;
				}
				else {
					uVar9 = 0xdd;
				}
				__this_01.set_Item(uVar9, pIVar6);
			}
		}
	label_057bac35: ;
		EStack_68.SendReliable.DeliveryMode = 0;
		EStack_68.SendReliable.Encrypt = false;
		EStack_68.SendReliable.Channel = 0;
		EStack_68.SendReliable._6_2_ = 0;
		(__this_03.SendReliable).Reliability = true;
		EStack_68.SendReliable.Encrypt = true;
		this = pPStack_50;
	label_057bac6f: ;
		bVar3 = this.SendOperation(0xe7, __this_01, (SendOptions)(__this_03.SendReliable));
		return bVar3;
	}

	[Token(Token = "0x6000112")]
	[Address(RVA = "0x56BACF0", Offset = "0x56B9CF0", VA = "0x56BACF0", Slot = "29")]
	public virtual bool OpChangeGroups(byte[] groupsToRemove, byte[] groupsToAdd)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpChangeGroups): clean
		object obj;
		String message;
		bool bVar3;
		Dictionary<byte, object> __this_00;

		message = "OpChangeGroups()";
		if (4 < this.DebugOut) {
			obj = (object)this._Listener_k__BackingField;
			if (obj == null) goto label_057bae9c;
			obj.DebugReturn(5, message);
		}
		__this_00 = new Dictionary<byte, object>();
		if (groupsToRemove != null) {
			if (__this_00 == null) goto label_057bae9c;
			__this_00.set_Item(0xef, ref groupsToRemove.obj);
		}
		if (groupsToAdd != null) {
			if (__this_00 == null) {
	label_057bae9c: ;
				throw new NullReferenceException();
			}
			__this_00.set_Item(0xee, ref groupsToAdd.obj);
		}
		bVar3 = this.SendOperation(0xf8, __this_00, (SendOptions)(SendOptions.SendReliable));
		return bVar3;
	}

	[Token(Token = "0x6000113")]
	[Address(RVA = "0x56BAEB0", Offset = "0x56B9EB0", VA = "0x56BAEB0", Slot = "30")]
	public virtual bool OpRaiseEvent(byte eventCode, object customEventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpRaiseEvent): 4 lines keep C-only constructs
		byte uVar1;
		Pool<ParameterDictionary> pEVar2;
		Int32[] pSVar3;
		WebFlags pPVar4;
		bool bVar5;
		ParameterDictionary pEStack_50;
		LoadBalancingPeer pPStack_48;
		LoadBalancingPeer* ppPStack_38;
		ParameterDictionary* ppEStack_30;

		pPStack_48 = this;
		pEVar2 = this.paramDictionaryPool;
		if (pEVar2 == null) goto label_057bb1d6;
		pEStack_50 = pEVar2.Acquire();
		ppPStack_38 = &pPStack_48;
		ppEStack_30 = &pEStack_50;
		if (raiseEventOptions == null) {
	label_057bb0af: ;
			if (pEStack_50 == null) {
				throw new NullReferenceException();
			}
			pEStack_50.Add(0xf4, eventCode);
			if (customEventContent != null) {
				if (pEStack_50 == null) {
					throw new NullReferenceException();
				}
				pEStack_50.Add(0xf5, customEventContent);
			}
			bVar5 = pPStack_48.SendOperation(0xfd, pEStack_50, (SendOptions)sendOptions);
		}
		else {
			uVar1 = raiseEventOptions.CachingOption;
			if (uVar1 == 0) {
	switchD_057baf7f_caseD_8: ;
				pSVar3 = raiseEventOptions.TargetActors;
				if (pSVar3 == null) {
					uVar1 = raiseEventOptions.InterestGroup;
					if (uVar1 == 0) {
						uVar1 = raiseEventOptions.Receivers;
						if (uVar1 != 0) {
							if (pEStack_50 == null) {
								throw new NullReferenceException();
							}
							pEStack_50.Add(0xf6, uVar1);
						}
					}
					else {
						if (pEStack_50 == null) {
							throw new NullReferenceException();
						}
						pEStack_50.Add(0xf0, uVar1);
					}
				}
				else {
					if (pEStack_50 == null) {
						throw new NullReferenceException();
					}
					pEStack_50.Add(0xfc, ref pSVar3.obj);
				}
				pPVar4 = raiseEventOptions.Flags;
				if (pPVar4 == null) {
					throw new NullReferenceException();
				}
				bVar5 = pPVar4.HttpForward;
				if (bVar5) {
					pPVar4 = raiseEventOptions.Flags;
					if (pPVar4 == null) {
						throw new NullReferenceException();
					}
					if (pEStack_50 == null) {
						throw new NullReferenceException();
					}
					pEStack_50.Add(0xea, pPVar4.WebhookFlags);
				}
				goto label_057bb0af;
			}
			if (pEStack_50 == null) {
				throw new NullReferenceException();
			}
			pEStack_50.Add(0xf7, uVar1);
			switch(raiseEventOptions.CachingOption) {
			case 6:
				pSVar3 = raiseEventOptions.TargetActors;
				if (pSVar3 != null) {
					if (pEStack_50 == null) {
						throw new NullReferenceException();
					}
					pEStack_50.Add(0xfc, ref pSVar3.obj);
				}
				goto label_057bb0af;
			case 7:
			case 10:
				bVar5 = pPStack_48.SendOperation(0xfd, pEStack_50, (SendOptions)sendOptions);
				break;
			default: ;
				goto switchD_057baf7f_caseD_8;
			case 0xb:
			case 0xc:
			case 0xd:
				bVar5 = pPStack_48.SendOperation(0xfd, pEStack_50, (SendOptions)sendOptions);
			}
		}
		pEVar2 = pPStack_48.paramDictionaryPool;
		if (pEVar2 != null) {
			pEVar2.Release((object)pEStack_50);
			return bVar5;
		}
	label_057bb1d6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000114")]
	[Address(RVA = "0x56BB200", Offset = "0x56BA200", VA = "0x56BB200", Slot = "31")]
	public virtual bool OpSettings(bool receiveLobbyStats)
	{
		// Lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c (Photon.Realtime.LoadBalancingPeer$$OpSettings): clean
		String message;
		bool bVar3;
		int iVar4;
		Dictionary<byte, object> __this_00;
		object pIVar6;
		byte uStack_29;

		message = "OpSettings()";
		if (4 < this.DebugOut) {
			pIVar6 = (object)this._Listener_k__BackingField;
			if (pIVar6 == null) goto label_057bb3e0;
			pIVar6.DebugReturn(5, message);
		}
		__this_00 = new Dictionary<byte, object>();
		if (receiveLobbyStats) {
			uStack_29 = receiveLobbyStats;
			pIVar6 = (object)uStack_29;
			if (__this_00 == null) {
	label_057bb3e0: ;
				throw new NullReferenceException();
			}
			__this_00.set_Item(0, pIVar6);
		}
		else if (__this_00 == null) goto label_057bb3e0;
		iVar4 = __this_00.Count;
		if (iVar4 == 0) {
		}
		else {
			bVar3 = this.SendOperation(0xda, __this_00, (SendOptions)(SendOptions.SendReliable));
		}
		return bVar3;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Realtime/LoadBalancingPeer.c.

	// Photon.Realtime.LoadBalancingPeer.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new LoadBalancingPeer.c();
		LoadBalancingPeer.c.__9 =(LoadBalancingPeer.c)__this;
		return;
	}

	// Photon.Realtime.LoadBalancingPeer.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Realtime.LoadBalancingPeer.<>c$$<.ctor>b__4_0: clean
	private ParameterDictionary c__ctor_b__4_0()
	{
		ParameterDictionary __this_00;

		__this_00 = new ParameterDictionary();
		return __this_00;
	}

	// Photon.Realtime.LoadBalancingPeer.<>c$$<.ctor>b__4_1: clean
	private void c__ctor_b__4_1(ParameterDictionary x)
	{
		if (x == null) {
			throw new NullReferenceException();
		}
		x.Clear();
		return;
	}
}
