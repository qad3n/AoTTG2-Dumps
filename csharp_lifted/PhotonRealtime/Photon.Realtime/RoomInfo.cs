// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Realtime.RoomInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Realtime/RoomInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RoomInfo.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;

namespace Photon.Realtime;

[Token(Token = "0x2000047")]
public class RoomInfo
{
	[Token(Token = "0x400021A")]
	[FieldOffset(Offset = "0x10")]
	public bool RemovedFromList;

	[Token(Token = "0x400021B")]
	[FieldOffset(Offset = "0x18")]
	private Hashtable customProperties;

	[Token(Token = "0x400021C")]
	[FieldOffset(Offset = "0x20")]
	protected int maxPlayers;

	[Token(Token = "0x400021D")]
	[FieldOffset(Offset = "0x24")]
	protected int emptyRoomTtl;

	[Token(Token = "0x400021E")]
	[FieldOffset(Offset = "0x28")]
	protected int playerTtl;

	[Token(Token = "0x400021F")]
	[FieldOffset(Offset = "0x30")]
	protected string[] expectedUsers;

	[Token(Token = "0x4000220")]
	[FieldOffset(Offset = "0x38")]
	protected bool isOpen;

	[Token(Token = "0x4000221")]
	[FieldOffset(Offset = "0x39")]
	protected bool isVisible;

	[Token(Token = "0x4000222")]
	[FieldOffset(Offset = "0x3A")]
	protected bool autoCleanUp;

	[Token(Token = "0x4000223")]
	[FieldOffset(Offset = "0x40")]
	protected string name;

	[Token(Token = "0x4000224")]
	[FieldOffset(Offset = "0x48")]
	public int masterClientId;

	[Token(Token = "0x4000225")]
	[FieldOffset(Offset = "0x50")]
	protected string[] propertiesListedInLobby;

	[Token(Token = "0x17000067")]
	public Hashtable CustomProperties
	{
		[Token(Token = "0x60001EC")]
		[Address(RVA = "0x56C1FF0", Offset = "0x56C0FF0", VA = "0x56C1FF0")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_CustomProperties): clean
			return this.customProperties;
		}
	}

	[Token(Token = "0x17000068")]
	public string Name
	{
		[Token(Token = "0x60001ED")]
		[Address(RVA = "0x56C2000", Offset = "0x56C1000", VA = "0x56C2000")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_Name): clean
			return this.name;
		}
	}

	[Token(Token = "0x17000069")]
	public int PlayerCount
	{
		[Token(Token = "0x60001EE")]
		[Address(RVA = "0x56C2010", Offset = "0x56C1010", VA = "0x56C2010")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_PlayerCount): clean
			return this._PlayerCount_k__BackingField;
		}
		[Token(Token = "0x60001EF")]
		[Address(RVA = "0x56C2020", Offset = "0x56C1020", VA = "0x56C2020")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$set_PlayerCount): clean
			this._PlayerCount_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x1700006A")]
	public int MaxPlayers
	{
		[Token(Token = "0x60001F0")]
		[Address(RVA = "0x56C2030", Offset = "0x56C1030", VA = "0x56C2030")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_MaxPlayers): clean
			return this.maxPlayers;
		}
	}

	[Token(Token = "0x1700006B")]
	public bool IsOpen
	{
		[Token(Token = "0x60001F1")]
		[Address(RVA = "0x56C2040", Offset = "0x56C1040", VA = "0x56C2040")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_IsOpen): clean
			return this.isOpen;
		}
	}

	[Token(Token = "0x1700006C")]
	public bool IsVisible
	{
		[Token(Token = "0x60001F2")]
		[Address(RVA = "0x56C2050", Offset = "0x56C1050", VA = "0x56C2050")]
		get
		{
			// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$get_IsVisible): clean
			return this.isVisible;
		}
	}

	[Token(Token = "0x60001F3")]
	[Address(RVA = "0x56C0D30", Offset = "0x56BFD30", VA = "0x56C0D30")]
	protected internal RoomInfo(string roomName, Hashtable roomProperties)
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$.ctor): clean
		Hashtable __this_00;

		__this_00 = new Hashtable();
		this.customProperties = __this_00;
		this.isOpen = true;
		this.isVisible = true;
		this.autoCleanUp = true;
		base();
		this.InternalCacheProperties(roomProperties);
		this.name = roomName;
		return;
	}

	[Token(Token = "0x60001F4")]
	[Address(RVA = "0x56C2060", Offset = "0x56C1060", VA = "0x56C2060", Slot = "0")]
	public override bool Equals(object other)
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$Equals): 2 lines keep C-only constructs
		byte bVar1;
		String __this_00;
		bool bVar2;

		if (other != null) {
			bVar1 = (typeof(RoomInfo)._2).typeHierarchyDepth;
			if ((bVar1 <= (other.klass._2).typeHierarchyDepth) &&((other.klass._2).typeHierarchy[(ulong)bVar1 - 1] == typeof(RoomInfo) )) {
				__this_00 = this.name;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				bVar2 = String.Equals(__this_00, (String)other[4].klass);
				return bVar2;
			}
		}
		return false;
	}

	[Token(Token = "0x60001F5")]
	[Address(RVA = "0x56C20E0", Offset = "0x56C10E0", VA = "0x56C20E0", Slot = "2")]
	public override int GetHashCode()
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$GetHashCode): clean
		String pSVar1;
		int iVar2;

		pSVar1 = this.name;
		if (pSVar1 == null) {
			throw new NullReferenceException();
		}
		return iVar2;
	}

	[Token(Token = "0x60001F6")]
	[Address(RVA = "0x56C2110", Offset = "0x56C1110", VA = "0x56C2110", Slot = "3")]
	public override string ToString()
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$ToString): 5 lines keep C-only constructs
		String format;
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		int local_30;
		int local_2c;

		args = (Object[])new object[5];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this.name;
		if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) {
	label_057c2356: ;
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
			if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c2356;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar3;
				pSVar3 = "open";
				if (this.isOpen == false) {
					pSVar3 = "closed";
				}
				if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c2356;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar3;
					local_2c = this.maxPlayers;
					pIVar1 = (object)local_2c;
					if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c2356;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = pIVar1;
						local_30 = this._PlayerCount_k__BackingField;
						pIVar1 = (object)local_30;
						if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c2356;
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

	[Token(Token = "0x60001F7")]
	[Address(RVA = "0x56C2370", Offset = "0x56C1370", VA = "0x56C2370")]
	public string ToStringFull()
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$ToStringFull): 6 lines keep C-only constructs
		Hashtable origin;
		String format;
		Object[] args;
		object pIVar1;
		object pIVar2;
		String pSVar3;
		int local_30;
		int local_2c;

		args = (Object[])new object[6];
		if (args == null) {
			throw new NullReferenceException();
		}
		pSVar3 = this.name;
		if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) {
	label_057c2632: ;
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
			if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c2632;
			if ((args.Length & 0xfffffffe) != 0) {
				args[1] = (object)pSVar3;
				pSVar3 = "open";
				if (this.isOpen == false) {
					pSVar3 = "closed";
				}
				if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c2632;
				if (2 < (uint)args.Length) {
					args[2] = (object)pSVar3;
					local_2c = this.maxPlayers;
					pIVar1 = (object)local_2c;
					if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c2632;
					if ((args.Length & 0xfffffffc) != 0) {
						args[3] = pIVar1;
						local_30 = this._PlayerCount_k__BackingField;
						pIVar1 = (object)local_30;
						if ((pIVar1 != null) &&(pIVar2 = il2cpp_vm_Object_IsInst(pIVar1, (((args.obj).klass)._1).element_class), pIVar2 == null)) goto label_057c2632;
						if (4 < (uint)args.Length) {
							args[4] = pIVar1;
							origin = this.customProperties;
							pSVar3 = Extensions.ToStringFull((IDictionary)origin);
							if ((pSVar3 != null) &&(pIVar1 = il2cpp_vm_Object_IsInst((object)pSVar3, (((args.obj).klass)._1).element_class), pIVar1 == null)) goto label_057c2632;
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

	[Token(Token = "0x60001F8")]
	[Address(RVA = "0x56C0E80", Offset = "0x56BFE80", VA = "0x56C0E80", Slot = "4")]
	protected internal virtual void InternalCacheProperties(Hashtable propertiesToCache)
	{
		// Lifted from source/cpp/Photon/Realtime/RoomInfo.c (Photon.Realtime.RoomInfo$$InternalCacheProperties): 17 lines keep C-only constructs
		Hashtable pEVar1;
		sbyte cVar2;
		bool bVar3;
		int iVar4;
		object pIVar5;
		sbyte pcVar6;
		byte puVar7;
		int piVar8;
		String[] pSVar9;
		object pIVar10;

		if ((propertiesToCache == null) ||(iVar4 = propertiesToCache.Count, iVar4 == 0 )) {
			return;
		}
		pEVar1 = this.customProperties;
		if (pEVar1 == null) {
	label_057c131a: ;
			throw new NullReferenceException();
		}
		cVar2 = pEVar1.Equals(propertiesToCache);
		if (cVar2 != false) {
			return;
		}
		bVar3 = propertiesToCache.ContainsKey(0xfb);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xfb);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_057c131f;
			pcVar6 = il2cpp_vm_Object_Unbox(pIVar5);
			bVar3 = (bool)*pcVar6;
			this.RemovedFromList = bVar3;
			if (bVar3 != false) {
				return;
			}
		}
		bVar3 = propertiesToCache.ContainsKey(0xff);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xff);
			iVar4 = Convert.ToInt32(pIVar5);
			this.maxPlayers = iVar4;
		}
		bVar3 = propertiesToCache.ContainsKey(0xfd);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xfd);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_057c131f;
			puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
			this.isOpen = (bool)*puVar7;
		}
		bVar3 = propertiesToCache.ContainsKey(0xfe);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xfe);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_057c131f;
			puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
			this.isVisible = (bool)*puVar7;
		}
		bVar3 = propertiesToCache.ContainsKey(0xfc);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xfc);
			iVar4 = Convert.ToInt32(pIVar5);
			this._PlayerCount_k__BackingField = iVar4;
		}
		bVar3 = propertiesToCache.ContainsKey(0xf9);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xf9);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_075566f0 + 0x40)) goto label_057c131f;
			puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
			this.autoCleanUp = (bool)*puVar7;
		}
		bVar3 = propertiesToCache.ContainsKey(0xf8);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xf8);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_057c131f;
			piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
			this.masterClientId = *piVar8;
		}
		bVar3 = propertiesToCache.ContainsKey(0xfa);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xfa);
			pSVar9 = (String[])(pIVar5 as string[]);
			this.propertiesListedInLobby = pSVar9;
			(pIVar5 as string[]);
		}
		bVar3 = propertiesToCache.ContainsKey(0xf7);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xf7);
			if (pIVar5 == null) {
				this.expectedUsers = null;
			}
			else {
				pSVar9 = (String[])(pIVar5 as string[]);
				if (pSVar9 == null) {
	label_057c1327: ;
					throw new InvalidCastException();
				}
				this.expectedUsers = pSVar9;
				pIVar10 = (pIVar5 as string[]);
				if (pIVar10 == null) goto label_057c1327;
			}
		}
		bVar3 = propertiesToCache.ContainsKey(0xf5);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xf5);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) goto label_057c131f;
			piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
			this.emptyRoomTtl = *piVar8;
		}
		bVar3 = propertiesToCache.ContainsKey(0xf6);
		if (bVar3) {
			pIVar5 = propertiesToCache.get_Item(0xf6);
			if (pIVar5 == null) goto label_057c131a;
			if ((pIVar5.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
	label_057c131f: ;
				throw new InvalidCastException();
			}
			piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
			this.playerTtl = *piVar8;
		}
		pEVar1 = this.customProperties;
		Extensions.MergeStringKeys((IDictionary)pEVar1, (IDictionary)propertiesToCache);
		Extensions.StripKeysWithNullValues(this.customProperties);
		return;
	}
}
