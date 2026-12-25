// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.Room
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/Room.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Room.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000046")]
public class Room : RoomInfo
{
	[Token(Token = "0x4000213")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x68")]
	private bool isOffline;

	[Token(Token = "0x4000214")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x70")]
	private Dictionary<int, Player> players;

	[Token(Token = "0x17000054")]
	public LoadBalancingClient LoadBalancingClient
	{
		[Token(Token = "0x60001BA")]
		[Address(RVA = "0x56C0770", Offset = "0x56BF770", VA = "0x56C0770")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_LoadBalancingClient): clean
			return this._LoadBalancingClient_k__BackingField;
		}
		[Token(Token = "0x60001BB")]
		[Address(RVA = "0x56C0780", Offset = "0x56BF780", VA = "0x56C0780")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_LoadBalancingClient): clean
			this._LoadBalancingClient_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000055")]
	public new string Name
	{
		[Token(Token = "0x60001BC")]
		[Address(RVA = "0x56C0790", Offset = "0x56BF790", VA = "0x56C0790")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_Name): clean
			return this.name;
		}
		[Token(Token = "0x60001BD")]
		[Address(RVA = "0x56C07A0", Offset = "0x56BF7A0", VA = "0x56C07A0")]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_Name): clean
			this.name = value;
			return;
		}
	}

	[Token(Token = "0x17000056")]
	public bool IsOffline
	{
		[Token(Token = "0x60001BE")]
		[Address(RVA = "0x56C07B0", Offset = "0x56BF7B0", VA = "0x56C07B0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_IsOffline): clean
			return this.isOffline;
		}
		[Token(Token = "0x60001BF")]
		[Address(RVA = "0x56C07C0", Offset = "0x56BF7C0", VA = "0x56C07C0")]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_IsOffline): clean
			this.isOffline = value;
			return;
		}
	}

	[Token(Token = "0x17000057")]
	public new bool IsOpen
	{
		[Token(Token = "0x60001C0")]
		[Address(RVA = "0x56C07D0", Offset = "0x56BF7D0", VA = "0x56C07D0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_IsOpen): clean
			return this.isOpen;
		}
		[Token(Token = "0x60001C1")]
		[Address(RVA = "0x56C07E0", Offset = "0x56BF7E0", VA = "0x56C07E0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_IsOpen): 4 lines keep C-only constructs
			LoadBalancingClient __this_00;
			ulong in_RAX;
			Hashtable __this_01;
			object v;
			ulong uStack_28;

			uStack_28 = in_RAX;
			if ((this.isOpen == value) || (this.isOffline != false)) {
		label_057c087c: ;
				this.isOpen = value;
				return;
			}
			__this_00 = this._LoadBalancingClient_k__BackingField;
			__this_01 = new Hashtable();
			uStack_28 = CONCAT17(value, (undefined7)uStack_28);
			v = (object)(((long)&uStack_28 + 7));
			if (__this_01 != null) {
				__this_01.Add(0xfd, v);
				if (__this_00 != null) {
					__this_00.OpSetPropertiesOfRoom(__this_01, null, null);
					goto label_057c087c;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000058")]
	public new bool IsVisible
	{
		[Token(Token = "0x60001C2")]
		[Address(RVA = "0x56C0890", Offset = "0x56BF890", VA = "0x56C0890")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_IsVisible): clean
			return this.isVisible;
		}
		[Token(Token = "0x60001C3")]
		[Address(RVA = "0x56C08A0", Offset = "0x56BF8A0", VA = "0x56C08A0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_IsVisible): 4 lines keep C-only constructs
			LoadBalancingClient __this_00;
			ulong in_RAX;
			Hashtable __this_01;
			object v;
			ulong uStack_28;

			uStack_28 = in_RAX;
			if ((this.isVisible == value) || (this.isOffline != false)) {
		label_057c093c: ;
				this.isVisible = value;
				return;
			}
			__this_00 = this._LoadBalancingClient_k__BackingField;
			__this_01 = new Hashtable();
			uStack_28 = CONCAT17(value, (undefined7)uStack_28);
			v = (object)(((long)&uStack_28 + 7));
			if (__this_01 != null) {
				__this_01.Add(0xfe, v);
				if (__this_00 != null) {
					__this_00.OpSetPropertiesOfRoom(__this_01, null, null);
					goto label_057c093c;
				}
			}
			throw new NullReferenceException();
		}
	}

	[Token(Token = "0x17000059")]
	public new int MaxPlayers
	{
		[Token(Token = "0x60001C4")]
		[Address(RVA = "0x56C0950", Offset = "0x56BF950", VA = "0x56C0950")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_MaxPlayers): clean
			return this.maxPlayers;
		}
		[Token(Token = "0x60001C5")]
		[Address(RVA = "0x56C0960", Offset = "0x56BF960", VA = "0x56C0960")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_MaxPlayers): 4 lines keep C-only constructs
			LoadBalancingClient __this_00;
			ulong in_RAX;
			Hashtable __this_01;
			object v;
			ulong uStack_28;

			uStack_28 = in_RAX;
			if (this.maxPlayers != value) {
				if (this.isOffline == false) {
					__this_00 = this._LoadBalancingClient_k__BackingField;
					__this_01 = new Hashtable();
					uStack_28 = CONCAT17((char)value, (undefined7)uStack_28);
					v = (object)(((long)&uStack_28 + 7));
					if (__this_01 == null) {
		label_057c0a0d: ;
						throw new NullReferenceException();
					}
					__this_01.Add(0xff, v);
					if (__this_00 == null) goto label_057c0a0d;
					__this_00.OpSetPropertiesOfRoom(__this_01, null, null);
				}
				this.maxPlayers = value & 0xff;
			}
			return;
		}
	}

	[Token(Token = "0x1700005A")]
	public new int PlayerCount
	{
		[Token(Token = "0x60001C6")]
		[Address(RVA = "0x56C0A20", Offset = "0x56BFA20", VA = "0x56C0A20")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_PlayerCount): clean
			Dictionary<int, object> __this_00;
			uint uVar1;

			__this_00 = (Dictionary<int, object>)this.players;
			if (__this_00 == null) {
				return 0;
			}
			uVar1 = __this_00.Count;
			return uVar1 & 0xff;
		}
	}

	[Token(Token = "0x1700005B")]
	public Dictionary<int, Player> Players
	{
		[Token(Token = "0x60001C7")]
		[Address(RVA = "0x56C0A70", Offset = "0x56BFA70", VA = "0x56C0A70")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_Players): clean
			return this.players;
		}
		[Token(Token = "0x60001C8")]
		[Address(RVA = "0x56C0A80", Offset = "0x56BFA80", VA = "0x56C0A80")]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_Players): clean
			this.players = value;
			return;
		}
	}

	[Token(Token = "0x1700005C")]
	public string[] ExpectedUsers
	{
		[Token(Token = "0x60001C9")]
		[Address(RVA = "0x56C0A90", Offset = "0x56BFA90", VA = "0x56C0A90")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_ExpectedUsers): clean
			return this.expectedUsers;
		}
	}

	[Token(Token = "0x1700005D")]
	public int PlayerTtl
	{
		[Token(Token = "0x60001CA")]
		[Address(RVA = "0x56C0AA0", Offset = "0x56BFAA0", VA = "0x56C0AA0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_PlayerTtl): clean
			return this.playerTtl;
		}
		[Token(Token = "0x60001CB")]
		[Address(RVA = "0x56C0AB0", Offset = "0x56BFAB0", VA = "0x56C0AB0")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_PlayerTtl): clean
			LoadBalancingClient __this_00;
			object value_00;
			int iStack_1c;

			if ((this.playerTtl != value) && (this.isOffline == false)) {
				__this_00 = this._LoadBalancingClient_k__BackingField;
				iStack_1c = value;
				value_00 = (object)iStack_1c;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				__this_00.OpSetPropertyOfRoom(0xf6, value_00);
			}
			this.playerTtl = value;
			return;
		}
	}

	[Token(Token = "0x1700005E")]
	public int EmptyRoomTtl
	{
		[Token(Token = "0x60001CC")]
		[Address(RVA = "0x56C0B10", Offset = "0x56BFB10", VA = "0x56C0B10")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_EmptyRoomTtl): clean
			return this.emptyRoomTtl;
		}
		[Token(Token = "0x60001CD")]
		[Address(RVA = "0x56C0B20", Offset = "0x56BFB20", VA = "0x56C0B20")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_EmptyRoomTtl): clean
			LoadBalancingClient __this_00;
			object value_00;
			int iStack_1c;

			if ((this.emptyRoomTtl != value) && (this.isOffline == false)) {
				__this_00 = this._LoadBalancingClient_k__BackingField;
				iStack_1c = value;
				value_00 = (object)iStack_1c;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				__this_00.OpSetPropertyOfRoom(0xf5, value_00);
			}
			this.emptyRoomTtl = value;
			return;
		}
	}

	[Token(Token = "0x1700005F")]
	public int MasterClientId
	{
		[Token(Token = "0x60001CE")]
		[Address(RVA = "0x56C0B80", Offset = "0x56BFB80", VA = "0x56C0B80")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_MasterClientId): clean
			return this.masterClientId;
		}
	}

	[Token(Token = "0x17000060")]
	public string[] PropertiesListedInLobby
	{
		[Token(Token = "0x60001CF")]
		[Address(RVA = "0x56C0B90", Offset = "0x56BFB90", VA = "0x56C0B90")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_PropertiesListedInLobby): clean
			return this.propertiesListedInLobby;
		}
		[Token(Token = "0x60001D0")]
		[Address(RVA = "0x56C0BA0", Offset = "0x56BFBA0", VA = "0x56C0BA0")]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_PropertiesListedInLobby): clean
			this.propertiesListedInLobby = value;
			return;
		}
	}

	[Token(Token = "0x17000061")]
	public bool AutoCleanUp
	{
		[Token(Token = "0x60001D1")]
		[Address(RVA = "0x56C0BB0", Offset = "0x56BFBB0", VA = "0x56C0BB0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_AutoCleanUp): clean
			return this.autoCleanUp;
		}
	}

	[Token(Token = "0x17000062")]
	public bool BroadcastPropertiesChangeToAll
	{
		[Token(Token = "0x60001D2")]
		[Address(RVA = "0x56C0BC0", Offset = "0x56BFBC0", VA = "0x56C0BC0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_BroadcastPropertiesChangeToAll): clean
			return this._BroadcastPropertiesChangeToAll_k__BackingField;
		}
		[Token(Token = "0x60001D3")]
		[Address(RVA = "0x56C0BD0", Offset = "0x56BFBD0", VA = "0x56C0BD0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_BroadcastPropertiesChangeToAll): clean
			this._BroadcastPropertiesChangeToAll_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000063")]
	public bool SuppressRoomEvents
	{
		[Token(Token = "0x60001D4")]
		[Address(RVA = "0x56C0BE0", Offset = "0x56BFBE0", VA = "0x56C0BE0")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_SuppressRoomEvents): clean
			return this._SuppressRoomEvents_k__BackingField;
		}
		[Token(Token = "0x60001D5")]
		[Address(RVA = "0x56C0BF0", Offset = "0x56BFBF0", VA = "0x56C0BF0")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_SuppressRoomEvents): clean
			this._SuppressRoomEvents_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000064")]
	public bool SuppressPlayerInfo
	{
		[Token(Token = "0x60001D6")]
		[Address(RVA = "0x56C0C00", Offset = "0x56BFC00", VA = "0x56C0C00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_SuppressPlayerInfo): clean
			return this._SuppressPlayerInfo_k__BackingField;
		}
		[Token(Token = "0x60001D7")]
		[Address(RVA = "0x56C0C10", Offset = "0x56BFC10", VA = "0x56C0C10")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_SuppressPlayerInfo): clean
			this._SuppressPlayerInfo_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000065")]
	public bool PublishUserId
	{
		[Token(Token = "0x60001D8")]
		[Address(RVA = "0x56C0C20", Offset = "0x56BFC20", VA = "0x56C0C20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_PublishUserId): clean
			return this._PublishUserId_k__BackingField;
		}
		[Token(Token = "0x60001D9")]
		[Address(RVA = "0x56C0C30", Offset = "0x56BFC30", VA = "0x56C0C30")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_PublishUserId): clean
			this._PublishUserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000066")]
	public bool DeleteNullProperties
	{
		[Token(Token = "0x60001DA")]
		[Address(RVA = "0x56C0C40", Offset = "0x56BFC40", VA = "0x56C0C40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$get_DeleteNullProperties): clean
			return this._DeleteNullProperties_k__BackingField;
		}
		[Token(Token = "0x60001DB")]
		[Address(RVA = "0x56C0C50", Offset = "0x56BFC50", VA = "0x56C0C50")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$set_DeleteNullProperties): clean
			this._DeleteNullProperties_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x60001DC")]
	[Address(RVA = "0x56C0C60", Offset = "0x56BFC60", VA = "0x56C0C60")]
	public Room(string roomName, RoomOptions options, bool isOffline = false)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$.ctor): 2 lines keep C-only constructs
		Dictionary<int, Player> __this_00;
		undefined3 in_register_00000009;
		uint uVar1;

		uVar1 = CONCAT31(in_register_00000009, isOffline);
		__this_00 = new Dictionary<int, Player>();
		this.players = __this_00;
		if (options == null) {
			base(roomName, null);
		}
		else {
			base(roomName, options.CustomRoomProperties);
			this.isVisible = options.isVisible;
			this.isOpen = options.isOpen;
			this.maxPlayers = options.MaxPlayers;
			this.propertiesListedInLobby = options.CustomRoomPropertiesForLobby;
		}
		this.isOffline = isOffline;
		return;
	}

	[Token(Token = "0x60001DD")]
	[Address(RVA = "0x56C0DE0", Offset = "0x56BFDE0", VA = "0x56C0DE0")]
	internal void InternalCacheRoomFlags(int roomFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$InternalCacheRoomFlags): clean
		byte bVar1;

		bVar1 = (byte)roomFlags;
		this._BroadcastPropertiesChangeToAll_k__BackingField = (bool)(bVar1 >> 5 & 1);
		this._SuppressRoomEvents_k__BackingField = (bool)(bVar1 >> 2 & 1);
		this._SuppressPlayerInfo_k__BackingField = (bool)(bVar1 >> 6 & 1);
		this._PublishUserId_k__BackingField = (bool)(bVar1 >> 3 & 1);
		this._DeleteNullProperties_k__BackingField = (bool)(bVar1 >> 4 & 1);
		this.autoCleanUp = (bool)(bVar1 >> 1 & 1);
		return;
	}

	[Token(Token = "0x60001DE")]
	[Address(RVA = "0x56C0E20", Offset = "0x56BFE20", VA = "0x56C0E20", Slot = "4")]
	protected internal override void InternalCacheProperties(Hashtable propertiesToCache)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$InternalCacheProperties): clean
		int iVar1;
		int iVar2;
		LoadBalancingClient pPVar3;
		InRoomCallbacksContainer __this_00;
		Player newMasterClient;

		iVar1 = this.masterClientId;
		this.InternalCacheProperties(propertiesToCache);
		if ((iVar1 == 0) || (iVar2 = this.masterClientId, iVar2 == iVar1)) {
			return;
		}
		pPVar3 = this._LoadBalancingClient_k__BackingField;
		if (pPVar3 != null) {
			__this_00 = pPVar3.InRoomCallbackTargets;
			newMasterClient =this.GetPlayer(iVar2, false);
			if (__this_00 != null) {
				__this_00.OnMasterClientSwitched(newMasterClient);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001DF")]
	[Address(RVA = "0x56C1340", Offset = "0x56C0340", VA = "0x56C1340", Slot = "5")]
	public virtual bool SetCustomProperties(Hashtable propertiesToSet, [Optional] Hashtable expectedProperties, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$SetCustomProperties): clean
		Hashtable target;
		LoadBalancingClient pPVar1;
		InRoomCallbacksContainer __this_00;
		bool bVar2;
		int iVar3;
		Hashtable gameProperties;

		if ((propertiesToSet == null) ||(iVar3 = propertiesToSet.Count, iVar3 == 0 )) {
			return false;
		}
		gameProperties = Extensions.StripToStringKeys(propertiesToSet);
		if (this.isOffline == false) {
			pPVar1 = this._LoadBalancingClient_k__BackingField;
			if (pPVar1 != null) {
				bVar2 = pPVar1.OpSetPropertiesOfRoom(gameProperties, expectedProperties, webFlags);
				return bVar2;
			}
		}
		else if (gameProperties != null) {
			iVar3 = gameProperties.Count;
			if (iVar3 == 0) {
				return false;
			}
			target = this.customProperties;
			Extensions.Merge((IDictionary)target, (IDictionary)gameProperties);
			Extensions.StripKeysWithNullValues(this.customProperties);
			pPVar1 = this._LoadBalancingClient_k__BackingField;
			if ((pPVar1 != null) &&(__this_00 = pPVar1.InRoomCallbackTargets, __this_00 != null)) {
				__this_00.OnRoomPropertiesUpdate(propertiesToSet);
				return true;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001E0")]
	[Address(RVA = "0x56C1490", Offset = "0x56C0490", VA = "0x56C1490")]
	public bool SetPropertiesListedInLobby(string[] lobbyProps)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$SetPropertiesListedInLobby): clean
		LoadBalancingClient __this_00;
		bool bVar1;
		Hashtable __this_01;

		if (this.isOffline != false) {
			return false;
		}
		__this_01 = new Hashtable();
		if (__this_01 != null) {
			__this_01.set_Item(0xfa, ref lobbyProps.obj);
			__this_00 = this._LoadBalancingClient_k__BackingField;
			if (__this_00 != null) {
				bVar1 = __this_00.OpSetPropertiesOfRoom(__this_01, null, null);
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001E1")]
	[Address(RVA = "0x56C1520", Offset = "0x56C0520", VA = "0x56C1520", Slot = "6")]
	protected internal virtual void RemovePlayer(Player player)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$RemovePlayer): clean
		Dictionary<int, object> __this_00;

		if ((player == null) ||(__this_00 = (Dictionary<int, object>)this.players, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.Remove(player.actorNumber);
		player._RoomReference_k__BackingField = null;
		return;
	}

	[Token(Token = "0x60001E2")]
	[Address(RVA = "0x56C1590", Offset = "0x56C0590", VA = "0x56C1590", Slot = "7")]
	protected internal virtual void RemovePlayer(int id)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$RemovePlayer): clean
		Player pPVar1;

		pPVar1 = this.GetPlayer(id, false);
		this.RemovePlayer(pPVar1);
		return;
	}

	[Token(Token = "0x60001E3")]
	[Address(RVA = "0x56C15D0", Offset = "0x56C05D0", VA = "0x56C15D0")]
	public bool SetMasterClient(Player masterClientPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$SetMasterClient): clean
		LoadBalancingClient __this_00;
		bool bVar1;
		Hashtable __this_01;
		object pIVar2;
		Hashtable __this_02;
		int local_30;
		int local_2c;

		if (this.isOffline != false) {
			return false;
		}
		__this_01 = new Hashtable();
		if (masterClientPlayer != null) {
			local_2c = masterClientPlayer.actorNumber;
			pIVar2 = (object)local_2c;
			if (__this_01 != null) {
				__this_01.Add(0xf8, pIVar2);
				__this_02 = new Hashtable();
				local_30 = this.masterClientId;
				pIVar2 = (object)local_30;
				if (__this_02 != null) {
					__this_02.Add(0xf8, pIVar2);
					__this_00 = this._LoadBalancingClient_k__BackingField;
					if (__this_00 != null) {
						bVar1 = __this_00.OpSetPropertiesOfRoom(__this_01, __this_02, null);
						return bVar1;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001E4")]
	[Address(RVA = "0x56C16E0", Offset = "0x56C06E0", VA = "0x56C16E0", Slot = "8")]
	public virtual bool AddPlayer(Player player)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$AddPlayer): clean
		Dictionary<int, object> __this_00;
		bool bVar1;

		if ((player == null) ||(__this_00 = (Dictionary<int, object>)this.players, __this_00 == null)) {
			throw new NullReferenceException();
		}
		bVar1 = __this_00.ContainsKey(player.actorNumber);
		if (!bVar1) {
			this.StorePlayer(player);
		}
		return !bVar1;
	}

	[Token(Token = "0x60001E5")]
	[Address(RVA = "0x56C1760", Offset = "0x56C0760", VA = "0x56C1760", Slot = "9")]
	public virtual Player StorePlayer(Player player)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$StorePlayer): clean
		Dictionary<int, object> __this_00;

		if ((player == null) ||(__this_00 = (Dictionary<int, object>)this.players, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.set_Item(player.actorNumber, (object)player);
		player._RoomReference_k__BackingField = this;
		return player;
	}

	[Token(Token = "0x60001E6")]
	[Address(RVA = "0x56C17D0", Offset = "0x56C07D0", VA = "0x56C17D0", Slot = "10")]
	public virtual Player GetPlayer(int id, bool findMaster = false)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$GetPlayer): 1 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		Player pPStack_20;

		if ((id == 0) && (findMaster)) {
			id = this.masterClientId;
		}
		pPStack_20 = null;
		__this_00 = (Dictionary<int, object>)this.players;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.TryGetValue(id, (object*)&pPStack_20);
		return pPStack_20;
	}

	[Token(Token = "0x60001E7")]
	[Address(RVA = "0x56C1850", Offset = "0x56C0850", VA = "0x56C1850")]
	public bool ClearExpectedUsers()
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$ClearExpectedUsers): clean
		bool bVar1;
		String[] pSVar2;

		pSVar2 = this.expectedUsers;
		if ((pSVar2 == null) || (pSVar2.Length == 0)) {
			return false;
		}
		pSVar2 = (String[])new string[0];
		bVar1 = this.SetExpectedUsers(pSVar2, this.expectedUsers);
		return bVar1;
	}

	[Token(Token = "0x60001E8")]
	[Address(RVA = "0x56C19A0", Offset = "0x56C09A0", VA = "0x56C19A0")]
	public bool SetExpectedUsers(string[] newExpectedUsers)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$SetExpectedUsers): clean
		LoadBalancingClient pPVar1;
		bool bVar2;

		if ((newExpectedUsers != null) && (newExpectedUsers.Length != 0)) {
			bVar2 = this.SetExpectedUsers(newExpectedUsers, this.expectedUsers);
			return bVar2;
		}
		pPVar1 = this._LoadBalancingClient_k__BackingField;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.DebugReturn(1, "newExpectedUsers array is null or empty, call Room.ClearExpectedUsers() instead if this is what you want.");
		return false;
	}

	[Token(Token = "0x60001E9")]
	[Address(RVA = "0x56C18B0", Offset = "0x56C08B0", VA = "0x56C18B0")]
	private bool SetExpectedUsers(string[] newExpectedUsers, string[] oldExpectedUsers)
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$SetExpectedUsers): clean
		LoadBalancingClient __this_00;
		bool bVar1;
		Hashtable __this_01;
		Hashtable __this_02;

		if (this.isOffline != false) {
			return false;
		}
		__this_01 = new Hashtable(1);
		if (__this_01 != null) {
			__this_02 = null;
			__this_01.Add(0xf7, ref newExpectedUsers.obj);
			if (oldExpectedUsers != null) {
				__this_02 = new Hashtable(1);
				if (__this_02 == null) goto label_057c1993;
				__this_02.Add(0xf7, ref oldExpectedUsers.obj);
			}
			__this_00 = this._LoadBalancingClient_k__BackingField;
			if (__this_00 != null) {
				bVar1 = __this_00.OpSetPropertiesOfRoom(__this_01, __this_02, null);
				return bVar1;
			}
		}
	label_057c1993: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001EA")]
	[Address(RVA = "0x56C1A20", Offset = "0x56C0A20", VA = "0x56C1A20", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$ToString): 5 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		String format;
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		uint uStack_30;
		int iStack_2c;

		args = (Object[])new object[5];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this.name;
		if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) {
	label_057c1cb9: ;
			pIVar1 = new ArrayTypeMismatchException();
			throw pIVar1;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar3;
			format = "Room: '{0}' {1},{2} {4}/{3} players.";
			pSVar3 = "visible";
			if (this.isVisible == false) {
				pSVar3 = "hidden";
			}
			if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c1cb9;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar3;
				pSVar3 = "open";
				if (this.isOpen == false) {
					pSVar3 = "closed";
				}
				if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c1cb9;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar3;
					iStack_2c = this.maxPlayers;
					pIVar1 = (object)iStack_2c;
					if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c1cb9;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = pIVar1;
						__this_00 = (Dictionary<int, object>)this.players;
						if (__this_00 == null) {
							uStack_30 = 0;
						}
						else {
							uStack_30 = __this_00.Count;
							uStack_30 = uStack_30 & 0xff;
						}
						pIVar1 = (object)uStack_30;
						if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c1cb9;
						if (4 < (uint)args.Length) {
							args[4] = pIVar1;
							pSVar3 = String.Format(format, args);
							return pSVar3;
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x60001EB")]
	[Address(RVA = "0x56C1CD0", Offset = "0x56C0CD0", VA = "0x56C1CD0")]
	public new string ToStringFull()
	{
		// Lifted from source/cpp/Photon/Realtime/Room.c (Photon.Realtime.Room$$ToStringFull): 6 lines keep C-only constructs
		Dictionary<int, object> __this_00;
		Hashtable origin;
		String format;
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		uint local_30;
		int local_2c;

		args = (Object[])new object[6];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this.name;
		if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) {
	label_057c1fda: ;
			pIVar1 = new ArrayTypeMismatchException();
			throw pIVar1;
		}
		if ((int)args.Length != 0) {
			args[0] = (object)pSVar3;
			format = "Room: '{0}' {1},{2} {4}/{3} players.\ncustomProps: {5}";
			pSVar3 = "visible";
			if (this.isVisible == false) {
				pSVar3 = "hidden";
			}
			if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c1fda;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar3;
				pSVar3 = "open";
				if (this.isOpen == false) {
					pSVar3 = "closed";
				}
				if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c1fda;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar3;
					local_2c = this.maxPlayers;
					pIVar1 = (object)local_2c;
					if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c1fda;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = pIVar1;
						__this_00 = (Dictionary<int, object>)this.players;
						if (__this_00 == null) {
							local_30 = 0;
						}
						else {
							local_30 = __this_00.Count;
							local_30 = local_30 & 0xff;
						}
						pIVar1 = (object)local_30;
						if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c1fda;
						if (4 < (uint)args.Length) {
							args[4] = pIVar1;
							origin = this.customProperties;
							pSVar3 = Extensions.ToStringFull((IDictionary)origin);
							if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c1fda;
							if (5 < (uint)args.Length) {
								args[5] = (object)pSVar3;
								pSVar3 = String.Format(format, args);
								return pSVar3;
							}
						}
					}
				}
			}
		}
		throw new IndexOutOfRangeException();
	}
}
