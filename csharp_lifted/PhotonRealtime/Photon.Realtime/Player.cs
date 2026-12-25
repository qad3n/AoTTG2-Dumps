// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.Player
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/Player.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Player.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x200003C")]
public class Player
{
	[Token(Token = "0x40001DD")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	private int actorNumber;

	[Token(Token = "0x40001DE")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C")]
	public readonly bool IsLocal;

	[Token(Token = "0x40001E0")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x20")]
	private string nickName;

	[Token(Token = "0x40001E4")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	public object TagObject;

	[Token(Token = "0x1700003C")]
	protected internal Room RoomReference
	{
		[Token(Token = "0x6000159")]
		[Address(RVA = "0x56BC900", Offset = "0x56BB900", VA = "0x56BC900")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_RoomReference): clean
			return this._RoomReference_k__BackingField;
		}
		[Token(Token = "0x600015A")]
		[Address(RVA = "0x56BC910", Offset = "0x56BB910", VA = "0x56BC910")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_RoomReference): clean
			this._RoomReference_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003D")]
	public int ActorNumber
	{
		[Token(Token = "0x600015B")]
		[Address(RVA = "0x56BC920", Offset = "0x56BB920", VA = "0x56BC920")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_ActorNumber): clean
			return this.actorNumber;
		}
	}

	[Token(Token = "0x1700003E")]
	public bool HasRejoined
	{
		[Token(Token = "0x600015C")]
		[Address(RVA = "0x56BC930", Offset = "0x56BB930", VA = "0x56BC930")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_HasRejoined): clean
			return this._HasRejoined_k__BackingField;
		}
		[Token(Token = "0x600015D")]
		[Address(RVA = "0x56BC940", Offset = "0x56BB940", VA = "0x56BC940")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_HasRejoined): clean
			this._HasRejoined_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700003F")]
	public string NickName
	{
		[Token(Token = "0x600015E")]
		[Address(RVA = "0x56BC950", Offset = "0x56BB950", VA = "0x56BC950")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_NickName): clean
			return this.nickName;
		}
		[Token(Token = "0x600015F")]
		[Address(RVA = "0x56AB550", Offset = "0x56AA550", VA = "0x56AB550")]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_NickName): 3 lines keep C-only constructs
			String* targetAddress;
			String __this_00;
			bool bVar1;

			targetAddress = &this.nickName;
			bVar1 = String.IsNullOrEmpty(this.nickName);
			if (!bVar1) {
				__this_00 = *targetAddress;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				bVar1 = String.Equals(__this_00, value);
				if (bVar1) {
					return;
				}
			}
			this.nickName = value;
			if (this.IsLocal == false) {
				return;
			}
			this.SetPlayerNameProperty();
			return;
		}
	}

	[Token(Token = "0x17000040")]
	public string UserId
	{
		[Token(Token = "0x6000160")]
		[Address(RVA = "0x56BCA00", Offset = "0x56BBA00", VA = "0x56BCA00")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_UserId): clean
			return this._UserId_k__BackingField;
		}
		[Token(Token = "0x6000161")]
		[Address(RVA = "0x56BCA10", Offset = "0x56BBA10", VA = "0x56BCA10")]
		[CompilerGenerated]
		internal set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_UserId): clean
			this._UserId_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000041")]
	public bool IsMasterClient
	{
		[Token(Token = "0x6000162")]
		[Address(RVA = "0x56BCA20", Offset = "0x56BBA20", VA = "0x56BCA20")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_IsMasterClient): clean
			Room pPVar1;

			pPVar1 = this._RoomReference_k__BackingField;
			if (pPVar1 == null) {
				return false;
			}
			return this.actorNumber == pPVar1.masterClientId;
		}
	}

	[Token(Token = "0x17000042")]
	public bool IsInactive
	{
		[Token(Token = "0x6000163")]
		[Address(RVA = "0x56BCA40", Offset = "0x56BBA40", VA = "0x56BCA40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_IsInactive): clean
			return this._IsInactive_k__BackingField;
		}
		[Token(Token = "0x6000164")]
		[Address(RVA = "0x56BCA50", Offset = "0x56BBA50", VA = "0x56BCA50")]
		[CompilerGenerated]
		protected internal set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_IsInactive): clean
			this._IsInactive_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000043")]
	public Hashtable CustomProperties
	{
		[Token(Token = "0x6000165")]
		[Address(RVA = "0x56BCA60", Offset = "0x56BBA60", VA = "0x56BCA60")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$get_CustomProperties): clean
			return this._CustomProperties_k__BackingField;
		}
		[Token(Token = "0x6000166")]
		[Address(RVA = "0x56BCA70", Offset = "0x56BBA70", VA = "0x56BCA70")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$set_CustomProperties): clean
			this._CustomProperties_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000167")]
	[Address(RVA = "0x56BCA80", Offset = "0x56BBA80", VA = "0x56BCA80")]
	protected internal Player(string nickName, int actorNumber, bool isLocal)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$.ctor): clean


		base(nickName, actorNumber, isLocal, null);
		return;
	}

	[Token(Token = "0x6000168")]
	[Address(RVA = "0x56B0FC0", Offset = "0x56AFFC0", VA = "0x56B0FC0")]
	protected internal Player(string nickName, int actorNumber, bool isLocal, Hashtable playerProperties)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$.ctor): 4 lines keep C-only constructs
		String* targetAddress;
		bool bVar1;
		Hashtable __this_00;

		this.actorNumber = -1;
		targetAddress = &this.nickName;
		this.nickName = (String)**(ulong*)(g_data_07556758 + 0xb8);
		base();
		this.IsLocal = isLocal;
		this.actorNumber = actorNumber;
		bVar1 = String.IsNullOrEmpty(this.nickName);
		if (!bVar1) {
			if (*targetAddress == null) {
				throw new NullReferenceException();
			}
			bVar1 = String.Equals(*targetAddress, nickName);
			if (bVar1) goto label_057b1078;
		}
		this.nickName = nickName;
		if (this.IsLocal != false) {
			this.SetPlayerNameProperty();
		}
	label_057b1078: ;
		__this_00 = new Hashtable();
		this._CustomProperties_k__BackingField = __this_00;
		this.InternalCacheProperties(playerProperties);
		return;
	}

	[Token(Token = "0x6000169")]
	[Address(RVA = "0x56BCA90", Offset = "0x56BBA90", VA = "0x56BCA90")]
	public Player Get(int id)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$Get): clean
		Room pPVar1;
		Player pPVar2;

		pPVar1 = this._RoomReference_k__BackingField;
		if (pPVar1 == null) {
			return null;
		}
		pPVar2 = pPVar1.GetPlayer(id, false);
		return pPVar2;
	}

	[Token(Token = "0x600016A")]
	[Address(RVA = "0x56BCAC0", Offset = "0x56BBAC0", VA = "0x56BCAC0")]
	public Player GetNext()
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$GetNext): clean
		Player pPVar1;

		return pPVar1;
	}

	[Token(Token = "0x600016B")]
	[Address(RVA = "0x56BCCD0", Offset = "0x56BBCD0", VA = "0x56BCCD0")]
	public Player GetNextFor(Player currentPlayer)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$GetNextFor): clean
		Player pPVar1;

		if (currentPlayer == null) {
			return null;
		}
		return pPVar1;
	}

	[Token(Token = "0x600016C")]
	[Address(RVA = "0x56BCAD0", Offset = "0x56BBAD0", VA = "0x56BCAD0")]
	public Player GetNextFor(int currentPlayerId)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$GetNextFor): 4 lines keep C-only constructs
		Room pPVar1;
		Dictionary<int, object> pSVar2;
		bool bVar3;
		int iVar4;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o __this_00;
		Player pPVar5;
		int iVar6;
		int iVar7;
		int key;
		System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o SStack_58;
		byte puStack_38;

		if (Il2CppMethodInitialized_07544b52 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_MoveNext) ;
			Il2CppMethodInitialized_07544b52 = true;
		}
		SStack_58._dictionary = null;
		SStack_58._index = 0;
		SStack_58._version = 0;
		SStack_58._currentKey = null;
		pPVar1 = this._RoomReference_k__BackingField;
		if (((pPVar1 == null) ||(pSVar2 = (Dictionary<int, object>)pPVar1.players, pSVar2 == null)) ||(iVar4 = pSVar2.Count, iVar4 < 2)) {
			return null;
		}
		pPVar1 = this._RoomReference_k__BackingField;
		if ((pPVar1 != null) &&(pSVar2 = (Dictionary<int, object>)pPVar1.players, pSVar2 != null)) {
			__this_00 = pSVar2.Keys;
			puStack_38 = (byte)&SStack_58;
			if (__this_00 != null) {
				SStack_58 = __this_00.GetEnumerator();
				key = currentPlayerId;
				iVar7 = 0x7fffffff;
				while (bVar3 = SStack_58.MoveNext()) {
					if ((int)SStack_58._currentKey < key) {
						key = (int)SStack_58._currentKey;
					}
					else {
						iVar6 = iVar7;
						if ((int)SStack_58._currentKey < iVar7) {
							iVar6 = (int)SStack_58._currentKey;
						}
						if (currentPlayerId < (int)SStack_58._currentKey) {
							iVar7 = iVar6;
						}
					}
				}
				SStack_58.Dispose() ;
				if (iVar7 != 0x7fffffff) {
					key = iVar7;
				}
				return pPVar5;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600016D")]
	[Address(RVA = "0x56BCCE0", Offset = "0x56BBCE0", VA = "0x56BCCE0", Slot = "4")]
	protected internal virtual void InternalCacheProperties(Hashtable properties)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$InternalCacheProperties): 10 lines keep C-only constructs
		Hashtable pEVar1;
		sbyte cVar2;
		bool bVar3;
		int iVar4;
		String value;
		byte puVar5;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo pMVar6;
		MethodInfo extraout_RDX_01;

		if (properties == null) {
			return;
		}
		iVar4 = properties.Count;
		if (iVar4 == 0) {
			return;
		}
		pEVar1 = this._CustomProperties_k__BackingField;
		if (pEVar1 == null) {
	label_057bce95: ;
			throw new NullReferenceException();
		}
		cVar2 = pEVar1.Equals(properties);
		if (cVar2 != false) {
			return;
		}
		bVar3 = properties.ContainsKey(0xff);
		if ((bVar3) &&(value = (String)properties.get_Item(0xff), value != null)) {
			if (value.klass != g_data_07556758) goto label_057bce9a;
			if (this.IsLocal == false) {
				this.NickName = value;
			}
			else {
				pMVar6 = (MethodInfo)this.nickName;
				bVar3 = String.Equals(value, (String)pMVar6);
				if (!bVar3) {
					this.SetPlayerNameProperty();
				}
			}
		}
		bVar3 = properties.ContainsKey(0xfd);
		if (bVar3) {
			value = (String)properties.get_Item(0xfd);
			if ((value != null) && (value.klass != g_data_07556758)) goto label_057bce9a;
			this._UserId_k__BackingField = value;
		}
		bVar3 = properties.ContainsKey(0xfe);
		pMVar6 = extraout_RDX;
		if (bVar3) {
			value = (String)properties.get_Item(0xfe);
			if (value == null) goto label_057bce95;
			if ((value.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) {
	label_057bce9a: ;
				throw new InvalidCastException();
			}
			puVar5 = il2cpp_vm_Object_Unbox((object)value);
			this._IsInactive_k__BackingField = (bool)*puVar5;
			pMVar6 = extraout_RDX_00;
		}
		pEVar1 = this._CustomProperties_k__BackingField;
		if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			pMVar6 = extraout_RDX_01;
		}
		Extensions.MergeStringKeys((IDictionary)pEVar1, (IDictionary)properties) ;
		Extensions.StripKeysWithNullValues(this._CustomProperties_k__BackingField);
		return;
	}

	[Token(Token = "0x600016E")]
	[Address(RVA = "0x56BCEB0", Offset = "0x56BBEB0", VA = "0x56BCEB0", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$ToString): clean
		object arg0;
		String pSVar1;
		int local_c;

		local_c = this.actorNumber;
		arg0 = (object)local_c;
		pSVar1 = String.Format("#{0:00} '{1}'", arg0, (object)this.nickName);
		return pSVar1;
	}

	[Token(Token = "0x600016F")]
	[Address(RVA = "0x56BCF10", Offset = "0x56BBF10", VA = "0x56BCF10")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$ToStringFull): 8 lines keep C-only constructs
		uint uVar1;
		Hashtable dictionary;
		String format;
		uint in_EAX;
		Object[] args;
		object pIVar2;
		object pIVar3;
		String pSVar4;
		ulong uStack_28;

		uStack_28._0_4_ = in_EAX;
		args = (Object[])new object[4];
		uStack_28 = CONCAT44(this.actorNumber, (undefined4)uStack_28);
		pIVar2 = (object)(((long)&uStack_28 + 4));
		if (args == null) {
			throw new NullReferenceException();
		}
		if ((pIVar2 != null) &&(pIVar3 = il2cpp_vm_Object_IsInst(pIVar2, (((args.obj).klass)._1).element_class), pIVar3 == null)) goto label_057bd180;
		if ((int)args.Length == 0) goto label_057bd17b;
		args[0] = pIVar2;
		pSVar4 = this.nickName;
		if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057bd180;
		if ((args.Length & 0xfffffffe) == 0) goto label_057bd17b;
		args[1] = (object)pSVar4;
		format = "#{0:00} '{1}'{2} {3}";
		pSVar4 = " (inactive)";
		if (this._IsInactive_k__BackingField == false) {
			pSVar4 = "";
		}
		if ((pSVar4 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057bd180;
		if ((uint)args.Length < 3) goto label_057bd17b;
		args[2] = (object)pSVar4;
		dictionary = this._CustomProperties_k__BackingField;
		if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
			if (g_data_07544ac4 == false) goto label_057bd147;
	label_057bd0b9: ;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (g_data_07544ac4 != false) goto label_057bd0b9;
	label_057bd147: ;
			g_data_07544ac4 = true;
			uVar1 = (typeof(SupportClass)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
		}
		pSVar4 = SupportClass.DictionaryToString((IDictionary)dictionary, false);
		if ((pSVar4 == null) ||(pIVar2 = il2cpp_vm_Object_IsInst((object)pSVar4, (((args.obj).klass)._1).element_class), pIVar2 != null)) {
			if ((args.Length & 0xfffffffc) != 0) {
				args[3] = (object)pSVar4;
				pSVar4 = String.Format(format, args);
				return pSVar4;
			}
	label_057bd17b: ;
			throw new IndexOutOfRangeException();
		}
	label_057bd180: ;
		pIVar2 = new ArrayTypeMismatchException();
		throw pIVar2;
	}

	[Token(Token = "0x6000170")]
	[Address(RVA = "0x56BD1A0", Offset = "0x56BC1A0", VA = "0x56BD1A0", Slot = "0")]
	public override bool Equals(object p)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$Equals): 2 lines keep C-only constructs
		byte bVar1;
		int iVar2;
		int iVar3;

		if (p != null) {
			bVar1 = (typeof(Player)._2).typeHierarchyDepth;
			if ((bVar1 <= (p.klass._2).typeHierarchyDepth) &&((p.klass._2).typeHierarchy[(ulong)bVar1 - 1] == typeof(Player))) {
				iVar2 = this.GetHashCode();
				iVar3 = (*p.klass.vtable[2].methodPtr)(p,p.klass.vtable[2].method);
				return iVar2 == iVar3;
			}
		}
		return false;
	}

	[Token(Token = "0x6000171")]
	[Address(RVA = "0x56BD230", Offset = "0x56BC230", VA = "0x56BD230", Slot = "2")]
	public override int GetHashCode()
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$GetHashCode): clean
		return this.actorNumber;
	}

	[Token(Token = "0x6000172")]
	[Address(RVA = "0x56B0780", Offset = "0x56AF780", VA = "0x56B0780")]
	protected internal void ChangeLocalID(int newID)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$ChangeLocalID): clean
		if (this.IsLocal != false) {
			this.actorNumber = newID;
		}
		return;
	}

	[Token(Token = "0x6000173")]
	[Address(RVA = "0x56AEEF0", Offset = "0x56ADEF0", VA = "0x56AEEF0")]
	public bool SetCustomProperties(Hashtable propertiesToSet, [Optional] Hashtable expectedValues, [Optional] WebFlags webFlags)
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$SetCustomProperties): 5 lines keep C-only constructs
		Room pPVar1;
		LoadBalancingClient pPVar2;
		InRoomCallbacksContainer __this_00;
		bool bVar3;
		int iVar4;
		MethodInfo method_00;
		Hashtable pEVar5;
		MethodInfo extraout_RDX;
		MethodInfo extraout_RDX_00;
		MethodInfo pMVar7;

		if ((propertiesToSet == null) ||(pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count, iVar4 = propertiesToSet.Count, iVar4 == 0) ) {
			return false;
		}
		method_00 = (MethodInfo)Extensions.StripToStringKeys(propertiesToSet);
		pPVar1 = this._RoomReference_k__BackingField;
		if (pPVar1 == null) {
			if (this.IsLocal == false) {
				return false;
			}
			if (method_00 != null) {
				iVar4 = method_00.Count;
				if (webFlags != null) {
					return false;
				}
				if (expectedValues != null) {
					return false;
				}
				if (iVar4 == 0) {
					return false;
				}
				pEVar5 = this._CustomProperties_k__BackingField;
				if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
				}
				Extensions.Merge((IDictionary)pEVar5, (IDictionary)method_00);
				Extensions.StripKeysWithNullValues(this._CustomProperties_k__BackingField);
				return true;
			}
		}
		else if (pPVar1.isOffline == false) {
			pEVar5 = Extensions.StripToStringKeys(expectedValues);
			pPVar1 = this._RoomReference_k__BackingField;
			if ((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingClient_k__BackingField, pPVar2 != null)) {
				bVar3 = pPVar2.OpSetPropertiesOfActor(this.actorNumber, (Hashtable)method_00, pEVar5, webFlags);
				return bVar3;
			}
		}
		else if (method_00 != null) {
			iVar4 = method_00.Count;
			if (iVar4 == 0) {
				return false;
			}
			pEVar5 = this._CustomProperties_k__BackingField;
			pMVar7 = extraout_RDX;
			if ((typeof(Extensions)._2).cctor_finished_or_no_cctor == 0) {
				pMVar7 = extraout_RDX_00;
			}
			Extensions.Merge((IDictionary)pEVar5, (IDictionary)method_00);
			Extensions.StripKeysWithNullValues(this._CustomProperties_k__BackingField);
			pPVar1 = this._RoomReference_k__BackingField;
			if (((pPVar1 != null) &&(pPVar2 = pPVar1._LoadBalancingClient_k__BackingField, pPVar2 != null)) &&(__this_00 = pPVar2.InRoomCallbackTargets, __this_00 != null)) {
				__this_00.OnPlayerPropertiesUpdate(this, (Hashtable)method_00);
				return true;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000174")]
	[Address(RVA = "0x56BC960", Offset = "0x56BB960", VA = "0x56BC960")]
	private bool SetPlayerNameProperty()
	{
		// Lifted from source/cpp/Photon/Realtime/Player.c (Photon.Realtime.Player$$SetPlayerNameProperty): clean
		Room pPVar1;
		LoadBalancingClient __this_00;
		bool bVar2;
		Hashtable __this_01;

		pPVar1 = this._RoomReference_k__BackingField;
		if ((pPVar1 == null) || (pPVar1.isOffline != false)) {
			return false;
		}
		__this_01 = new Hashtable();
		if (__this_01 != null) {
			__this_01.set_Item(0xff, (object)this.nickName);
			pPVar1 = this._RoomReference_k__BackingField;
			if ((pPVar1 != null) &&(__this_00 = pPVar1._LoadBalancingClient_k__BackingField, __this_00 != null)) {
				bVar2 = __this_00.OpSetPropertiesOfActor(this.actorNumber, __this_01, null, null);
				return bVar2;
			}
		}
		throw new NullReferenceException();
	}
}
