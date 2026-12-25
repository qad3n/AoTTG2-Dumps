// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PunTeams
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PunTeams.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunTeams.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000015")]
[Obsolete("do not use this or add it to the scene. use PhotonTeamsManager instead")]
public class PunTeams : MonoBehaviourPunCallbacks
{
	[Token(Token = "0x2000016")]
	[Obsolete("use custom PhotonTeam instead")]
	public enum Team : byte
	{
		[Token(Token = "0x4000060")]
		none,
		[Token(Token = "0x4000061")]
		red,
		[Token(Token = "0x4000062")]
		blue
	}

	[Token(Token = "0x400005D")]
	[FieldOffset(Offset = "0x0")]
	[Obsolete("use PhotonTeamsManager.Instance.TryGetTeamMembers instead")]
	public static Dictionary<Team, List<Player>> PlayersPerTeam;

	[Token(Token = "0x400005E")]
	[Obsolete("do not use this. PhotonTeamsManager.TeamPlayerProp is used internally instead.")]
	public const string TeamPlayerProp = "team";

	[Token(Token = "0x6000080")]
	[Address(RVA = "0x56F2650", Offset = "0x56F1650", VA = "0x56F2650")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$Start): 12 lines keep C-only constructs
		Il2CppClass pIVar1;
		Il2CppRuntimeInterfaceOffsetPair pIVar2;
		Il2CppType handle;
		bool bVar3;
		Dictionary<PunTeams.Team, List<Player>> pSVar4;
		Type enumType;
		Array __this_00;
		VirtualInvokeData pVVar5;
		object pIVar6;
		List<Player> __this_01;
		byte puVar7;
		ulong uVar8;
		long lVar9;
		object pIStack_58;
		object pIStack_50;
		byte puStack_40;
		object* ppIStack_38;

		pIStack_50 = null;
		pSVar4 = il2cpp_codegen_object_new(typeof(Dictionary<PunTeams.Team, List<Player>>)) ;
		pSVar4 = new Dictionary<ByteEnum, object>();
		PunTeams.PlayersPerTeam = pSVar4;
		handle = TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team;
		enumType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		__this_00 = Enum.GetValues(enumType);
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		pIStack_58 = (object)__this_00.GetEnumerator();
		puStack_40 = (byte)&pIStack_58;
		ppIStack_38 = &pIStack_50;
		do {
			pIVar6 = pIStack_58;
			if (pIStack_58 == null) {
				throw new NullReferenceException();
			}
			pIVar1 = pIStack_58.klass;
			uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
			bVar3 = pIVar6.Dispose();
			pIVar6 = pIStack_58;
			if (!bVar3) {
				pIVar6 = (pIStack_58 as IDisposable);
				if (pIVar6 == null) {
					return;
				}
				pIVar1 = pIVar6.klass;
				uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
				pIStack_50 = pIVar6;
				if (uVar8 == 0) goto label_057f29bf;
				pIVar2 = (pIVar1._1).interfaceOffsets;
				lVar9 = 0;
				break;
			}
			if (pIStack_58 == null) {
				throw new NullReferenceException();
			}
			pIVar1 = pIStack_58.klass;
			uVar8 = (ulong)(pIVar1._2).interface_offsets_count;
			pIVar6 = pIVar6.Dispose();
			pSVar4 = PunTeams.PlayersPerTeam;
			__this_01 = new List<Player>();
			if ((pSVar4 == null) ||(pIVar6 == null)) {
				throw new NullReferenceException();
			}
			if ((pIVar6.klass._1).element_class !=(typeof(PunTeams.Team)._1).element_class) {
				throw new InvalidCastException();
			}
			puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
			pSVar4.set_Item(*puVar7, (object)__this_01);
		} while(true);
		while (true) {
			lVar9 = lVar9 + 0x10;
			if (!(uVar8 * 0x10 != lVar9)) break;
			if (*(IDisposable*)((long)&pIVar2.interfaceType + lVar9) == typeof(IDisposable)) {
				pVVar5 = pIVar1.vtable + *(int)((long)&pIVar2.offset + lVar9);
				goto label_057f29dd;
			}
		}
	label_057f29bf: ;
	label_057f29dd: ;
		pIVar6.Dispose();
		return;
	}

	[Token(Token = "0x6000081")]
	[Address(RVA = "0x56F2A70", Offset = "0x56F1A70", VA = "0x56F2A70", Slot = "29")]
	public override void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnDisable): clean


		this.OnDisable();
		this.Start();
		return;
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x56F2A80", Offset = "0x56F1A80", VA = "0x56F2A80", Slot = "41")]
	public override void OnJoinedRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnJoinedRoom): clean
		this.UpdateTeams();
		return;
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x56F2F60", Offset = "0x56F1F60", VA = "0x56F2F60", Slot = "31")]
	public override void OnLeftRoom()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnLeftRoom): clean
		this.Start();
		return;
	}

	[Token(Token = "0x6000084")]
	[Address(RVA = "0x56F2F70", Offset = "0x56F1F70", VA = "0x56F2F70", Slot = "47")]
	public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnPlayerPropertiesUpdate): clean
		this.UpdateTeams();
		return;
	}

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x56F2F80", Offset = "0x56F1F80", VA = "0x56F2F80", Slot = "43")]
	public override void OnPlayerLeftRoom(Player otherPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnPlayerLeftRoom): clean
		this.UpdateTeams();
		return;
	}

	[Token(Token = "0x6000086")]
	[Address(RVA = "0x56F2F90", Offset = "0x56F1F90", VA = "0x56F2F90", Slot = "42")]
	public override void OnPlayerEnteredRoom(Player newPlayer)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$OnPlayerEnteredRoom): clean
		this.UpdateTeams();
		return;
	}

	[Token(Token = "0x6000087")]
	[Address(RVA = "0x56F2A90", Offset = "0x56F1A90", VA = "0x56F2A90")]
	[Obsolete("do not call this.")]
	public void UpdateTeams()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$UpdateTeams): 19 lines keep C-only constructs
		int piVar1;
		int piVar2;
		int length;
		uint uVar3;
		Il2CppClass pIVar4;
		Il2CppRuntimeInterfaceOffsetPair pIVar5;
		Dictionary<PunTeams.Team, List<Player>> pSVar6;
		Object[] pSVar7;
		Il2CppType handle;
		MethodInfo pMVar8;
		sbyte cVar9;
		byte key;
		Type enumType;
		Array __this_00;
		object pIVar10;
		VirtualInvokeData pVVar11;
		byte puVar12;
		object pIVar13;
		Player[] pPVar14;
		List<object> __this_01;
		ulong uVar15;
		IDisposable method_00;
		long lVar16;
		object pIStack_58;
		object pIStack_50;
		byte puStack_40;
		object* ppIStack_38;

		handle = TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team;
		pIStack_50 = null;
		enumType = Type.GetTypeFromHandle((RuntimeTypeHandle)handle);
		__this_00 = Enum.GetValues(enumType);
		if (__this_00 != null) {
			pIVar10 = (object)__this_00.GetEnumerator();
			puStack_40 = (byte)&pIStack_58;
			ppIStack_38 = &pIStack_50;
			do {
				pIStack_58 = pIVar10;
				if (pIVar10 == null) {
					throw new NullReferenceException();
				}
				pIVar4 = pIVar10.klass;
				uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
				cVar9 = pIVar10.Dispose();
				pIVar10 = pIStack_58;
				if (cVar9 == false) {
					method_00 = typeof(IDisposable);
					pIVar10 = (pIStack_58 as IDisposable);
					pIStack_50 = pIVar10;
					if (pIVar10 == null) goto label_057f2e06;
					pIVar4 = pIVar10.klass;
					uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
					if (uVar15 == 0) goto label_057f2ddf;
					pIVar5 = (pIVar4._1).interfaceOffsets;
					lVar16 = 0;
					goto label_057f2dd0;
				}
				if (pIStack_58 == null) {
					throw new NullReferenceException();
				}
				pIVar4 = pIStack_58.klass;
				uVar15 = (ulong)(pIVar4._2).interface_offsets_count;
				pIVar10 = pIVar10.Dispose();
				pSVar6 = PunTeams.PlayersPerTeam;
				if (pSVar6 == null) {
					throw new NullReferenceException();
				}
				if (pIVar10 == null) {
	label_057f2d3c: ;
					throw new NullReferenceException();
				}
				if ((pIVar10.klass._1).element_class !=(typeof(PunTeams.Team)._1).element_class) {
					throw new InvalidCastException();
				}
				puVar12 = il2cpp_vm_Object_Unbox(pIVar10);
				pIVar13 = pSVar6.get_Item(*puVar12);
				if (pIVar13 == null) goto label_057f2d3c;
				piVar1 = (int)((long)&pIVar13[1].monitor + 4);
				*piVar1 = *piVar1 + 1;
				length = *(int)&pIVar13[1].monitor;
				*(uint)&pIVar13[1].monitor = 0;
				pIVar10 = pIStack_58;
				if (0 < length) {
					Array.Clear((Array)pIVar13[1].klass, 0, length);
					pIVar10 = pIStack_58;
				}
			} while(true);
		}
		goto label_057f2f24;
		while (true) {
			lVar16 = lVar16 + 0x10;
			if (!(uVar15 * 0x10 != lVar16)) break;
	label_057f2dd0: ;
			if (*(IDisposable*)((long)&pIVar5.interfaceType + lVar16) == typeof(IDisposable)) {
				pVVar11 = pIVar4.vtable + *(int)((long)&pIVar5.offset + lVar16);
				goto label_057f2dfd;
			}
		}
	label_057f2ddf: ;
	label_057f2dfd: ;
		method_00 = (IDisposable)pVVar11.method;
		pIVar10.Dispose();
	label_057f2e06: ;
		uVar15 = 0;
		while(true) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
			}
			pPVar14 = PhotonNetwork.PlayerList;
			if (pPVar14 == null) break;
			if ((long)(int)pPVar14.Length <= (long)uVar15) {
				return;
			}
			pPVar14 = PhotonNetwork.PlayerList;
			if (pPVar14 == null) break;
			if ((uint)pPVar14.Length <= uVar15) {
				throw new IndexOutOfRangeException();
			}
			method_00 = (IDisposable)pPVar14[uVar15];
			key = TeamExtensions.GetTeam((Player)method_00);
			pSVar6 = PunTeams.PlayersPerTeam;
			if ((pSVar6 == null) ||(__this_01 = (List<object>)pSVar6.get_Item(key), pMVar8 = MethodInfo_System_Collections_Generic_List_Player_Add, __this_01 == null)) break;
			piVar2 = &__this_01._version;
			*piVar2 = *piVar2 + 1;
			pSVar7 = __this_01._items;
			if (pSVar7 == null) break;
			uVar3 = __this_01._size;
			if (uVar3 < (uint)pSVar7.Length) {
				__this_01._size = uVar3 + 1;
				pSVar7[(int)uVar3] = (object)method_00;
			}
			else {
				__this_01.AddWithResize((object)method_00);
			}
			uVar15 = uVar15 + 1;
		}
	label_057f2f24: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000088")]
	[Address(RVA = "0x56F3060", Offset = "0x56F2060", VA = "0x56F3060")]
	public PunTeams()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PunTeams.c (Photon.Pun.UtilityScripts.PunTeams$$.ctor): clean
		base();
		return;
	}
}
