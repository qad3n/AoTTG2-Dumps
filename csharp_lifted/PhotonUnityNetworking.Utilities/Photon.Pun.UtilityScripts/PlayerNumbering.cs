// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PlayerNumbering
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PlayerNumbering.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200000F")]
public class PlayerNumbering : MonoBehaviourPunCallbacks
{
	[Token(Token = "0x2000010")]
	public delegate void PlayerNumberingChanged();

	[Token(Token = "0x4000053")]
	[FieldOffset(Offset = "0x0")]
	public static PlayerNumbering instance;

	[Token(Token = "0x4000054")]
	[FieldOffset(Offset = "0x8")]
	public static Player[] SortedPlayers;

	[Token(Token = "0x4000055")]
	[FieldOffset(Offset = "0x10")]
	[CompilerGenerated]
	private static PlayerNumberingChanged m_OnPlayerNumberingChanged;

	[Token(Token = "0x4000056")]
	public const string RoomPlayerIndexedProp = "pNr";

	[Token(Token = "0x4000057")]
	[FieldOffset(Offset = "0x28")]
	public bool dontDestroyOnLoad;

	[Token(Token = "0x14000003")]
	public static event PlayerNumberingChanged OnPlayerNumberingChanged
	{
		[Token(Token = "0x6000067")]
		[Address(RVA = "0x56F1190", Offset = "0x56F0190", VA = "0x56F1190")]
		[CompilerGenerated]
		add
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$add_OnPlayerNumberingChanged): 2 lines keep C-only constructs
			PlayerNumbering.PlayerNumberingChanged pPVar1;
			Delegate value_00;
			PlayerNumbering.PlayerNumberingChanged a;
			bool bVar2;

			a = PlayerNumbering.OnPlayerNumberingChanged;
			while(true) {
				value_00 = Delegate.Combine((Delegate)a, (Delegate)value);
				if ((value_00 != null) &&((PlayerNumbering.PlayerNumberingChanged)value_00.klass != typeof(PlayerNumbering.PlayerNumberingChanged))) break;
				pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&PlayerNumbering. OnPlayerNumberingChanged, value_00, a);
				bVar2 = pPVar1 == a;
				a = pPVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
		[Token(Token = "0x6000068")]
		[Address(RVA = "0x56F1240", Offset = "0x56F0240", VA = "0x56F1240")]
		[CompilerGenerated]
		remove
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$remove_OnPlayerNumberingChanged): 2 lines keep C-only constructs
			PlayerNumbering.PlayerNumberingChanged pPVar1;
			Delegate value_00;
			PlayerNumbering.PlayerNumberingChanged source;
			bool bVar2;

			source = PlayerNumbering.OnPlayerNumberingChanged;
			while(true) {
				value_00 = Delegate.Remove((Delegate)source, (Delegate)value);
				if ((value_00 != null) &&((PlayerNumbering.PlayerNumberingChanged)value_00.klass != typeof(PlayerNumbering.PlayerNumberingChanged))) break;
				pPVar1 = il2cpp_codegen_interlocked_compare_exchange_ref(&PlayerNumbering. OnPlayerNumberingChanged, value_00, source);
				bVar2 = pPVar1 == source;
				source = pPVar1;
				if (bVar2) {
					return;
				}
			}
			throw new InvalidCastException();
		}
	}

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x56F12F0", Offset = "0x56F02F0", VA = "0x56F12F0")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$Awake): clean
		bool bVar1;
		Object pUVar2;
		PlayerNumbering pPVar3;

		pPVar3 = PlayerNumbering.instance;
		bVar1 = ((Object)pPVar3 != null);
		if (bVar1) {
			pPVar3 = PlayerNumbering.instance;
			bVar1 = ((Object)pPVar3 != (Object)this);
			if (bVar1) {
				pPVar3 = PlayerNumbering.instance;
				if (pPVar3 == null) {
	label_057f1472: ;
					throw new NullReferenceException();
				}
				pUVar2 = (Object)pPVar3.gameObject;
				bVar1 = (pUVar2 != null);
				if (bVar1) {
					pPVar3 = PlayerNumbering.instance;
					if (pPVar3 == null) goto label_057f1472;
					pUVar2 = (Object)pPVar3.gameObject;
					Object.DestroyImmediate(pUVar2);
				}
			}
		}
		PlayerNumbering.instance = this;
		pPVar3 = (PlayerNumbering)typeof(PlayerNumbering).static_fields;
		if (this.dontDestroyOnLoad != false) {
			pPVar3 = (PlayerNumbering)this.gameObject;
			Object.DontDestroyOnLoad((Object)pPVar3);
		}
		pPVar3.RefreshData();
		return;
	}

	[Token(Token = "0x600006A")]
	[Address(RVA = "0x56F1C70", Offset = "0x56F0C70", VA = "0x56F1C70", Slot = "41")]
	public override void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$OnJoinedRoom): clean
		this.RefreshData();
		return;
	}

	[Token(Token = "0x600006B")]
	[Address(RVA = "0x56F1C80", Offset = "0x56F0C80", VA = "0x56F1C80", Slot = "31")]
	public override void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$OnLeftRoom): clean
		uint uVar1;
		Hashtable __this_00;
		Player pPVar2;

		if (Il2CppMethodInitialized_07544cfd == false) {
			Il2CppMethodInitialized_07544cfd = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			pPVar2 = PhotonNetwork.LocalPlayer;
		}
		else {
			pPVar2 = PhotonNetwork.LocalPlayer;
		}
		if ((pPVar2 == null) ||(__this_00 = pPVar2._CustomProperties_k__BackingField, __this_00 == null)) {
			throw new NullReferenceException();
		}
		__this_00.Remove((Il2CppObject *)"pNr");
		return;
	}

	[Token(Token = "0x600006C")]
	[Address(RVA = "0x56F1D30", Offset = "0x56F0D30", VA = "0x56F1D30", Slot = "42")]
	public override void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerEnteredRoom): clean
		this.RefreshData();
		return;
	}

	[Token(Token = "0x600006D")]
	[Address(RVA = "0x56F1D40", Offset = "0x56F0D40", VA = "0x56F1D40", Slot = "43")]
	public override void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerLeftRoom): clean
		this.RefreshData();
		return;
	}

	[Token(Token = "0x600006E")]
	[Address(RVA = "0x56F1D50", Offset = "0x56F0D50", VA = "0x56F1D50", Slot = "47")]
	public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$OnPlayerPropertiesUpdate): clean
		bool bVar1;
		MethodInfo method_00;

		if (changedProps != null) {
			method_00 = (MethodInfo *)"pNr";
			bVar1 = changedProps.ContainsKey((Il2CppObject *)"pNr");
			if (bVar1) {
				changedProps.RefreshData();
				return;
			}
		}
		return;
	}

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x56F1480", Offset = "0x56F0480", VA = "0x56F1480")]
	public void RefreshData()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$RefreshData): 21 lines keep C-only constructs
		uint uVar1;
		Dictionary<int, object> pSVar2;
		object pIVar3;
		Photon_Pun_UtilityScripts_PlayerNumbering_StaticFields pPVar4;
		PlayerNumbering.PlayerNumberingChanged pPVar5;
		bool bVar6;
		uint in_EAX;
		int iVar7;
		uint uVar8;
		int iVar9;
		Room pPVar10;
		Player pPVar11;
		System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o pSVar12;
		HashSet<int> __this_00;
		Func<Player, int> pSVar13;
		System_Linq_IOrderedEnumerable_TSource__o pSVar14;
		Player[] pPVar15;
		Object[] pSVar16;
		String[] values;
		String pSVar17;
		Photon_Pun_UtilityScripts_PlayerNumbering___c_StaticFields pPVar18;
		MethodInfo pMVar19;
		uint uVar20;
		ulong uStack_38;

		uStack_38._0_4_ = in_EAX;
		uStack_38 = (ulong)(uint)uStack_38;
		if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			pPVar10 = PhotonNetwork.CurrentRoom;
		}
		else {
			pPVar10 = PhotonNetwork.CurrentRoom;
		}
		if (pPVar10 == null) {
			return;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
		}
		pPVar11 = PhotonNetwork.LocalPlayer;
		iVar7 = PlayerNumberingExtensions.GetPlayerNumber(pPVar11);
		if (-1 < iVar7) {
			pPVar10 = PhotonNetwork.CurrentRoom;
			if ((pPVar10 != null) &&(pSVar2 = (Dictionary<int, object>)pPVar10.players, pSVar2 != null)) {
				pSVar12 = pSVar2.Values;
				if ((typeof(PlayerNumbering.c)._2).cctor_finished_or_no_cctor == 0) {
					il2cpp_codegen_runtime_class_init(typeof(PlayerNumbering.c)) ;
					pPVar18 = typeof(PlayerNumbering.c).static_fields;
					pSVar13 = pPVar18.__9__14_0;
				}
				else {
					pPVar18 = typeof(PlayerNumbering.c).static_fields;
					pSVar13 = pPVar18.__9__14_0;
				}
				if (pSVar13 == null) {
					if (((typeof(PlayerNumbering.c))._2). cctor_finished_or_no_cctor == 0) {
						pPVar18 = typeof(PlayerNumbering.c).static_fields;
					}
					pIVar3 = (object)pPVar18.__9;
					pSVar13 = new Func<Player, int>(pIVar3, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_0);
					pPVar18 = typeof(PlayerNumbering.c).static_fields;
					pPVar18.__9__14_0 = pSVar13;
				}
				pSVar14 = Enumerable.OrderBy<Player, int>((System_Collections_Generic_IEnumerable_TSource__o)pSVar12, (System_Func_TSource__TKey__o)pSVar13);
				pPVar15 = (Player[])Enumerable.ToArray<Player>((System_Collections_Generic_IEnumerable_TSource__o)pSVar14);
				pPVar4 = typeof(PlayerNumbering).static_fields;
				pPVar4.SortedPlayers = pPVar15;
				pPVar5 = PlayerNumbering.OnPlayerNumberingChanged;
				if (pPVar5 == null) {
					return;
				}
				(*(code)pPVar5.invoke_impl)(pPVar5.method_code,pPVar5.method);
				return;
			}
			goto label_057f1c64;
		}
		__this_00 = new HashSet<int>();
		pPVar15 = PhotonNetwork.PlayerList;
		if ((typeof(PlayerNumbering.c)._2).cctor_finished_or_no_cctor == 0) {
			pPVar18 = typeof(PlayerNumbering.c).static_fields;
			pSVar13 = pPVar18.__9__14_1;
		}
		else {
			pPVar18 = typeof(PlayerNumbering.c).static_fields;
			pSVar13 = pPVar18.__9__14_1;
		}
		if (pSVar13 == null) {
			if (((typeof(PlayerNumbering.c))._2).cctor_finished_or_no_cctor == 0) {
				pPVar18 = typeof(PlayerNumbering.c).static_fields;
			}
			pIVar3 = (object)pPVar18.__9;
			pSVar13 = new Func<Player, int>(pIVar3, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_1);
			pPVar18 = typeof(PlayerNumbering.c).static_fields;
			pPVar18.__9__14_1 = pSVar13;
		}
		pSVar14 = Enumerable.OrderBy<Player, int>((System_Collections_Generic_IEnumerable_TSource__o)pPVar15, (System_Func_TSource__TKey__o)pSVar13);
		pSVar16 = Enumerable.ToArray<Player>((System_Collections_Generic_IEnumerable_TSource__o)pSVar14);
		if (pSVar16 == null) goto label_057f1c64;
		uVar8 = (uint)pSVar16.Length;
		if (0 < (int)uVar8) {
			uVar20 = 0;
			pSVar17 = "all players: ";
			do {
				if (uVar8 <= uVar20) {
	label_057f1c5f: ;
					throw new IndexOutOfRangeException();
				}
				pPVar11 = (Player)pSVar16[(int)uVar20];
				values = (String[])new string[5];
				if (values == null) goto label_057f1c64;
				if ((int)values.Length == 0) goto label_057f1c5f;
				values[0] = pSVar17;
				if (pPVar11 == null) goto label_057f1c64;
				uStack_38 = CONCAT44(pPVar11.actorNumber, (uint)uStack_38);
				pSVar17 = (((long)&uStack_38 + 4)).ToString();
				if ((values.Length & 0xfffffffe) == 0) goto label_057f1c5f;
				values[1] = pSVar17;
				pMVar19 = (MethodInfo *)"=pNr:";
				if ((uint)values.Length < 3) goto label_057f1c5f;
				values[2] = "=pNr:";
				iVar7 = PlayerNumberingExtensions.GetPlayerNumber(pPVar11);
				uStack_38 = CONCAT44(iVar7, (uint)uStack_38);
				pSVar17 = (((long)&uStack_38 + 4)).ToString();
				if ((values.Length & 0xfffffffc) == 0) goto label_057f1c5f;
				values[3] = pSVar17;
				if ((uint)values.Length < 5) goto label_057f1c5f;
				values[4] = ", ";
				pSVar17 = String.Concat(values);
				iVar7 = PlayerNumberingExtensions.GetPlayerNumber(pPVar11);
				if (pPVar11.IsLocal != false) {
					pPVar10 = PhotonNetwork.CurrentRoom;
					if (pPVar10 == null) goto label_057f1c64;
					iVar7 = pPVar10.PlayerCount;
					uStack_38 = CONCAT44(iVar7, (uint)uStack_38);
					pSVar17 = (((long)&uStack_38 + 4)).ToString();
					pSVar17 = String.Concat("PhotonNetwork.CurrentRoom.PlayerCount = ", pSVar17);
					iVar7 = 0;
					Debug.Log((object)pSVar17);
					if (__this_00 != null) {
						uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
						goto joined_r0x057f1a7b;
					}
					pPVar10 = PhotonNetwork.CurrentRoom;
					if ((pPVar10 == null) ||(iVar7 = pPVar10.PlayerCount, 0 < iVar7)) goto label_057f1c64;
					break;
				}
				if (iVar7 < 0) break;
				if (__this_00 == null) goto label_057f1c64;
				__this_00.Add(iVar7);
				uVar20 = uVar20 + 1;
				uVar8 = (uint)pSVar16.Length;
			} while ((int)uVar20 < (int)uVar8);
		}
	label_057f1b08: ;
		pPVar10 = PhotonNetwork.CurrentRoom;
		if ((pPVar10 != null) &&(pSVar2 = (Dictionary<int, object>)pPVar10.players, pSVar2 != null)) {
			pSVar12 = pSVar2.Values;
			if ((typeof(PlayerNumbering.c)._2).cctor_finished_or_no_cctor == 0) {
				pPVar18 = typeof(PlayerNumbering.c).static_fields;
				pSVar13 = pPVar18.__9__14_2;
			}
			else {
				pPVar18 = typeof(PlayerNumbering.c).static_fields;
				pSVar13 = pPVar18.__9__14_2;
			}
			if (pSVar13 == null) {
				if (((typeof(PlayerNumbering.c))._2). cctor_finished_or_no_cctor == 0) {
					il2cpp_codegen_runtime_class_init(typeof(PlayerNumbering.c)) ;
					pPVar18 = typeof(PlayerNumbering.c).static_fields;
				}
				pIVar3 = (object)pPVar18.__9;
				pSVar13 = new Func<Player, int>(pIVar3, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PlayerNumbering_c_RefreshData_b__14_2);
				pPVar18 = typeof(PlayerNumbering.c).static_fields;
				pPVar18.__9__14_2 = pSVar13;
			}
			pSVar14 = Enumerable.OrderBy<Player, int>((System_Collections_Generic_IEnumerable_TSource__o)pSVar12, (System_Func_TSource__TKey__o)pSVar13);
			pPVar15 = (Player[])Enumerable.ToArray<Player>((System_Collections_Generic_IEnumerable_TSource__o)pSVar14);
			pPVar4 = typeof(PlayerNumbering).static_fields;
			pPVar4.SortedPlayers = pPVar15;
			pPVar5 = PlayerNumbering.OnPlayerNumberingChanged;
			if (pPVar5 != null) {
				(*(code)pPVar5.invoke_impl)(pPVar5.method_code,pPVar5.method);
			}
			return;
		}
	label_057f1c64: ;
		throw new NullReferenceException();
	joined_r0x057f1a7b: ;
		if (uVar1 == 0) {
		}
		pPVar10 = PhotonNetwork.CurrentRoom;
		if (pPVar10 == null) goto label_057f1c64;
		iVar9 = pPVar10.PlayerCount;
		if (iVar9 <= iVar7) goto label_057f1b08;
		bVar6 = __this_00.Contains(iVar7);
		if (!bVar6) goto label_057f1afe;
		iVar7 = iVar7 + 1;
		uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		goto joined_r0x057f1a7b;
	label_057f1afe: ;
		PlayerNumberingExtensions.SetPlayerNumber(pPVar11, iVar7);
		goto label_057f1b08;
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x56F2270", Offset = "0x56F1270", VA = "0x56F2270")]
	public PlayerNumbering()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c (Photon.Pun.UtilityScripts.PlayerNumbering$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumbering.c.

	// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$.ctor: 4 lines keep C-only constructs
	private void PlayerNumberingChanged__ctor(object @object)
	{
		sbyte cVar1;
		sbyte cVar2;
		object ex;

		this.method_ptr = *(IntPtr)(method + 8);
		this.method = method;
		this.m_target = @object;
		cVar1 = *(sbyte)(method + 0x52);
		this.method_code = (intptr_t)this;
		cVar2 = il2cpp_runtime_helper_030d61c0();
		if (cVar2 == false) {
			if (@object == null) {
				ex = il2cpp_codegen_get_argument_exception(null, "Delegate to an instance method cannot have null \'this\'.");
				throw ex;
			}
		}
		else if (cVar1 == false) {
			this.invoke_impl = (intptr_t)&label_02fcb9a0;
			goto label_057f22e5;
		}
		this.invoke_impl = this.method_ptr;
		this.method_code = (intptr_t)this.m_target;
	label_057f22e5: ;
		this.extra_arg = (intptr_t)il2cpp_runtime_helper_02fcb960;
		return;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$Invoke: 2 lines keep C-only constructs
	private void PlayerNumberingChanged_Invoke()
	{
		code *vtableDispatch;
		ulong in_RDX;

		vtableDispatch = (code)this.invoke_impl;
		(*vtableDispatch)(this.method_code,this.method,in_RDX,vtableDispatch);
		return;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$BeginInvoke: 1 lines keep C-only constructs
	private IAsyncResult PlayerNumberingChanged_BeginInvoke(AsyncCallback callback, object @object)
	{
		IAsyncResult pSVar1;
		ulong uStack_8;

		uStack_8 = 0;
		pSVar1 = (IAsyncResult)il2cpp_runtime_helper_031591c0(this, &uStack_8, callback, @object);
		return pSVar1;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.PlayerNumberingChanged$$EndInvoke: 1 lines keep C-only constructs
	private void PlayerNumberingChanged_EndInvoke(IAsyncResult result)
	{
		il2cpp_runtime_helper_03159300(result, 0);
		return;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$.cctor: clean
	private static void c__cctor()
	{
		object __this;

		__this = new PlayerNumbering.c();
		PlayerNumbering.c.__9 =(PlayerNumbering.c)__this;
		return;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$.ctor: clean
	private void c__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_0: clean
	private int c__RefreshData_b__14_0(Player p)
	{
		int iVar1;

		return iVar1;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_1: clean
	private int c__RefreshData_b__14_1(Player p)
	{
		if (p == null) {
			throw new NullReferenceException();
		}
		return p.actorNumber;
	}

	// Photon.Pun.UtilityScripts.PlayerNumbering.<>c$$<RefreshData>b__14_2: clean
	private int c__RefreshData_b__14_2(Player p)
	{
		int iVar1;

		return iVar1;
	}
}
