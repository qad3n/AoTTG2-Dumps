// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonTeamExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200000E")]
public static class PhotonTeamExtensions
{
	[Token(Token = "0x600005E")]
	[Address(RVA = "0x56EF680", Offset = "0x56EE680", VA = "0x56EF680")]
	public static PhotonTeam GetPhotonTeam(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$GetPhotonTeam): 4 lines keep C-only constructs
		byte key;
		Dictionary<byte, object> __this;
		bool bVar1;
		PhotonTeamsManager pPVar2;
		byte puVar3;
		MethodInfo method_00;
		PhotonTeam local_20;
		object local_18;

		local_18 = null;
		local_20 = null;
		if ((player != null) &&(method_00 = (MethodInfo)player._CustomProperties_k__BackingField, method_00 != null)) {
			bVar1 = method_00.TryGetValue((Il2CppObject *)"_pt", ref local_18);
			if (!bVar1) {
				return null;
			}
			pPVar2 = PhotonTeamsManager.Instance;
			if ((pPVar2 != null) && (local_18 != null) ) {
				if ((local_18.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) {
					throw new InvalidCastException();
				}
				puVar3 = il2cpp_vm_Object_Unbox(local_18);
				key = *puVar3;
				__this = (Dictionary<byte, object>)pPVar2.teamsByCode;
				if (__this != null) {
					bVar1 = __this.TryGetValue(key, (object*)&local_20);
					if (bVar1) {
						return local_20;
					}
					return null;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600005F")]
	[Address(RVA = "0x56F0800", Offset = "0x56EF800", VA = "0x56F0800")]
	public static bool JoinTeam(this Player player, PhotonTeam team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam): 2 lines keep C-only constructs
		bool bVar1;
		PhotonTeam pPVar2;
		Object[] args;
		object pIVar3;
		Hashtable __this;
		byte local_19;

		if (team == null) {
			Debug.LogWarning((Il2CppObject *)"JoinTeam failed: PhotonTeam provided is null");
			return false;
		}
		pPVar2 = PhotonTeamExtensions.GetPhotonTeam(player);
		if (pPVar2 == null) {
			__this = new Hashtable();
			local_19 = team.Code;
			pIVar3 = (object)local_19;
			if ((__this != null) &&(__this.Add((Il2CppObject *)"_pt", pIVar3), player != null)) {
				bVar1 = player.SetCustomProperties(__this, null, null);
				return bVar1;
			}
		}
		else {
			args = (Object[])new object[2];
			if (args != null) {
				if ((player != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)player, (((args.obj).klass)._1).element_class), pIVar3 == null)) {
	label_057f0a0d: ;
					pIVar3 = new ArrayTypeMismatchException();
					throw pIVar3;
				}
				if ((int)args.Length != 0) {
					args[0] = (object)player;
					pIVar3 = il2cpp_vm_Object_IsInst((object)team, (((args.obj).klass)._1).element_class);
					if (pIVar3 == null) goto label_057f0a0d;
					if ((args.Length & 0xfffffffe) != 0) {
						args[1] = (object)team;
						Debug.LogWarningFormat("JoinTeam failed: player ({0}) is already joined to a team ({1}), call SwitchTeam instead", args);
						return false;
					}
				}
				throw new IndexOutOfRangeException();
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000060")]
	[Address(RVA = "0x56F0A20", Offset = "0x56EFA20", VA = "0x56F0A20")]
	public static bool JoinTeam(this Player player, byte teamCode)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam): 1 lines keep C-only constructs
		Dictionary<byte, object> __this;
		bool bVar1;
		PhotonTeamsManager pPVar2;
		PhotonTeam pPStack_20;

		pPStack_20 = null;
		pPVar2 = PhotonTeamsManager.Instance;
		if (pPVar2 != null) {
			__this = (Dictionary<byte, object>)pPVar2.teamsByCode;
			if (__this != null) {
				bVar1 = __this.TryGetValue(teamCode, (object*)&pPStack_20);
				if (bVar1) {
					bVar1 = PhotonTeamExtensions.JoinTeam(player, pPStack_20);
				}
				else {
					bVar1 = false;
				}
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000061")]
	[Address(RVA = "0x56F0AB0", Offset = "0x56EFAB0", VA = "0x56F0AB0")]
	public static bool JoinTeam(this Player player, string teamName)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$JoinTeam): 1 lines keep C-only constructs
		Dictionary<object, object> __this;
		bool bVar1;
		PhotonTeamsManager pPVar2;
		PhotonTeam pPStack_20;

		pPStack_20 = null;
		pPVar2 = PhotonTeamsManager.Instance;
		if (pPVar2 != null) {
			__this = (Dictionary<object, object>)pPVar2.teamsByName;
			if (__this != null) {
				bVar1 = __this.TryGetValue((object)teamName, (object*)&pPStack_20);
				if (bVar1) {
					bVar1 = PhotonTeamExtensions.JoinTeam(player, pPStack_20);
				}
				else {
					bVar1 = false;
				}
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000062")]
	[Address(RVA = "0x56F0B40", Offset = "0x56EFB40", VA = "0x56F0B40")]
	public static bool SwitchTeam(this Player player, PhotonTeam team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam): 11 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		PhotonTeam pPVar2;
		Object[] args;
		object pIVar3;
		String* ppSVar4;
		Hashtable __this;
		Hashtable __this_00;
		ulong uStack_38;

		uStack_38 = in_RAX;
		if (team == null) {
			Debug.LogWarning((Il2CppObject *)"SwitchTeam failed: PhotonTeam provided is null");
		}
		else {
			pPVar2 = PhotonTeamExtensions.GetPhotonTeam(player);
			if (pPVar2 == null) {
				args = (Object[])new object[1];
				if (args == null) goto label_057f0e41;
				if ((player != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)player, (((args.obj).klass)._1).element_class), pIVar3 == null)) goto label_057f0e4b;
				if ((int)args.Length == 0) goto label_057f0e46;
				args[0] = (object)player;
				ppSVar4 = &"SwitchTeam failed: player ({0}) was not joined to any team, call JoinTeam instead";
			}
			else {
				if (pPVar2.Code != team.Code) {
					__this = new Hashtable();
					uStack_38 = CONCAT17(team.Code, (undefined7)uStack_38);
					pIVar3 = (object)(((long)&uStack_38 + 7));
					if (__this != null) {
						__this.Add((Il2CppObject *)"_pt", pIVar3) ;
						__this_00 = new Hashtable();
						uStack_38._0_7_ = CONCAT16(pPVar2.Code, (undefined6)uStack_38);
						pIVar3 = (object)(((long)&uStack_38 + 6));
						if ((__this_00 != null) &&(__this_00.Add((Il2CppObject *)"_pt", pIVar3), player != null)) {
							bVar1 = player.SetCustomProperties(__this, __this_00, null);
							return bVar1;
						}
					}
	label_057f0e41: ;
					throw new NullReferenceException();
				}
				args = (Object[])new object[2];
				if (args == null) goto label_057f0e41;
				if ((player != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)player, (((args.obj).klass)._1).element_class), pIVar3 == null)) {
	label_057f0e4b: ;
					pIVar3 = new ArrayTypeMismatchException();
					throw pIVar3;
				}
				if ((int)args.Length == 0) {
	label_057f0e46: ;
					throw new IndexOutOfRangeException();
				}
				args[0] = (object)player;
				pIVar3 = il2cpp_vm_Object_IsInst((object)team, (((args.obj).klass)._1).element_class);
				if (pIVar3 == null) goto label_057f0e4b;
				if ((args.Length & 0xfffffffe) == 0) goto label_057f0e46;
				args[1] = (object)team;
				ppSVar4 = &"SwitchTeam failed: player ({0}) is already joined to the same team {1}";
			}
			Debug.LogWarningFormat(*ppSVar4, args);
		}
		return false;
	}

	[Token(Token = "0x6000063")]
	[Address(RVA = "0x56F0E60", Offset = "0x56EFE60", VA = "0x56F0E60")]
	public static bool SwitchTeam(this Player player, byte teamCode)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam): 1 lines keep C-only constructs
		Dictionary<byte, object> __this;
		bool bVar1;
		PhotonTeamsManager pPVar2;
		PhotonTeam pPStack_20;

		pPStack_20 = null;
		pPVar2 = PhotonTeamsManager.Instance;
		if (pPVar2 != null) {
			__this = (Dictionary<byte, object>)pPVar2.teamsByCode;
			if (__this != null) {
				bVar1 = __this.TryGetValue(teamCode, (object*)&pPStack_20);
				if (bVar1) {
					bVar1 = PhotonTeamExtensions.SwitchTeam(player, pPStack_20);
				}
				else {
					bVar1 = false;
				}
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000064")]
	[Address(RVA = "0x56F0EF0", Offset = "0x56EFEF0", VA = "0x56F0EF0")]
	public static bool SwitchTeam(this Player player, string teamName)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$SwitchTeam): 1 lines keep C-only constructs
		Dictionary<object, object> __this;
		bool bVar1;
		PhotonTeamsManager pPVar2;
		PhotonTeam pPStack_20;

		pPStack_20 = null;
		pPVar2 = PhotonTeamsManager.Instance;
		if (pPVar2 != null) {
			__this = (Dictionary<object, object>)pPVar2.teamsByName;
			if (__this != null) {
				bVar1 = __this.TryGetValue((object)teamName, (object*)&pPStack_20);
				if (bVar1) {
					bVar1 = PhotonTeamExtensions.SwitchTeam(player, pPStack_20);
				}
				else {
					bVar1 = false;
				}
				return bVar1;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x56F0F80", Offset = "0x56EFF80", VA = "0x56F0F80")]
	public static bool LeaveCurrentTeam(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$LeaveCurrentTeam): 5 lines keep C-only constructs
		bool bVar1;
		ulong in_RAX;
		PhotonTeam pPVar2;
		Hashtable __this;
		Hashtable __this_00;
		object pIVar3;
		Object[] args;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pPVar2 = PhotonTeamExtensions.GetPhotonTeam(player);
		if (pPVar2 == null) {
			args = (Object[])new object[1];
			if (args != null) {
				if ((player != null) &&(pIVar3 = il2cpp_vm_Object_IsInst((object)player, (((args.obj).klass)._1).element_class), pIVar3 == null)) {
					pIVar3 = new ArrayTypeMismatchException();
					throw pIVar3;
				}
				if ((int)args.Length == 0) {
					throw new IndexOutOfRangeException();
				}
				args[0] = (object)player;
				Debug.LogWarningFormat("LeaveCurrentTeam failed: player ({0}) was not joined to any team", args);
				return false;
			}
		}
		else {
			__this = new Hashtable();
			if (__this != null) {
				__this.Add((Il2CppObject *)"_pt", null);
				__this_00 = new Hashtable();
				uStack_38 = CONCAT17(pPVar2.Code, (undefined7)uStack_38);
				pIVar3 = (object)(((long)&uStack_38 + 7));
				if ((__this_00 != null) &&(__this_00.Add((Il2CppObject *)"_pt", pIVar3) , player != null)) {
					bVar1 = player.SetCustomProperties(__this, __this_00, null);
					return bVar1;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000066")]
	[Address(RVA = "0x56F1160", Offset = "0x56F0160", VA = "0x56F1160")]
	public static bool TryGetTeamMates(this Player player, out Player[] teamMates)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonTeamExtensions.c (Photon.Pun.UtilityScripts.PhotonTeamExtensions$$TryGetTeamMates): clean
		bool bVar1;
		PhotonTeamsManager __this;

		__this = PhotonTeamsManager.Instance;
		if (__this == null) {
			throw new NullReferenceException();
		}
		bVar1 = __this.TryGetTeamMatesOfPlayer(player, teamMates);
		return bVar1;
	}
}
