// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TeamExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TeamExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunTeams.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000017")]
public static class TeamExtensions
{
	[Token(Token = "0x6000089")]
	[Address(RVA = "0x56F2FA0", Offset = "0x56F1FA0", VA = "0x56F2FA0")]
	[Obsolete("Use player.GetPhotonTeam")]
	public static PunTeams.Team GetTeam(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TeamExtensions.c (Photon.Pun.UtilityScripts.TeamExtensions$$GetTeam): 1 lines keep C-only constructs
		Hashtable __this;
		bool bVar1;
		byte puVar2;
		object local_10;

		local_10 = null;
		if ((player != null) &&(__this = player._CustomProperties_k__BackingField, __this != null)) {
			bVar1 = __this.TryGetValue((Il2CppObject *)"team", ref local_10);
			if (!bVar1) {
				return 0;
			}
			if (local_10 != null) {
				if ((local_10.klass._1).element_class !=(typeof(PunTeams.Team)._1).element_class) {
					throw new InvalidCastException();
				}
				return *puVar2;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008A")]
	[Address(RVA = "0x56F3070", Offset = "0x56F2070", VA = "0x56F3070")]
	[Obsolete("Use player.JoinTeam")]
	public static void SetTeam(this Player player, PunTeams.Team team)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TeamExtensions.c (Photon.Pun.UtilityScripts.TeamExtensions$$SetTeam): 4 lines keep C-only constructs
		uint uVar1;
		bool bVar2;
		byte uVar3;
		Hashtable __this;
		object value;
		String pSVar4;
		undefined7 in_register_00000031;
		MethodInfo method_00;
		Enum SStack_30;

		method_00 = (MethodInfo)CONCAT71(in_register_00000031, team);
		if (Il2CppMethodInitialized_07544d09 == false) {
			Il2CppMethodInitialized_07544d09 = true;
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			bVar2 = PhotonNetwork.IsConnectedAndReady;
		}
		else {
			bVar2 = PhotonNetwork.IsConnectedAndReady;
		}
		if (bVar2) {
			uVar3 = TeamExtensions.GetTeam(player);
			if (uVar3 != team) {
				__this = new Hashtable();
				SStack_30.klass = (Enum)CONCAT71(SStack_30.klass._1_7_, team);
				value = (object)SStack_30;
				if ((__this == null) ||(__this.Add((Il2CppObject *)"team", value) , player == null)) {
					throw new NullReferenceException();
				}
				player.SetCustomProperties(__this, null, null);
			}
		}
		else {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			SStack_30.klass = (Enum)typeof(ClientState);
			SStack_30.monitor = (IntPtr)0xffffffffffffffff;
			pSVar4 = SStack_30.ToString();
			pSVar4 = String.Concat("JoinTeam was called in state: ", pSVar4, ". Not IsConnectedAndReady.");
			Debug.LogWarning((object)pSVar4);
		}
		return;
	}
}
