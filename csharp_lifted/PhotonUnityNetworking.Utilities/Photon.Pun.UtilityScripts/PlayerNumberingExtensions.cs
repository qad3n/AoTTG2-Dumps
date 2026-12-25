// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PlayerNumberingExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PlayerNumberingExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PlayerNumbering.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000012")]
public static class PlayerNumberingExtensions
{
	[Token(Token = "0x600007A")]
	[Address(RVA = "0x56F1DB0", Offset = "0x56F0DB0", VA = "0x56F1DB0")]
	public static int GetPlayerNumber(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumberingExtensions.c (Photon.Pun.UtilityScripts.PlayerNumberingExtensions$$GetPlayerNumber): 2 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		Hashtable __this;
		bool bVar3;
		byte pbVar4;
		object local_18;

		local_18 = null;
		if (player == null) {
			return -1;
		}
		if (Il2CppMethodInitialized_07544cc2 == false) {
			Il2CppMethodInitialized_07544cc2 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)typeof(PhotonNetwork) + 0xe4);
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.offlineMode;
		}
		else {
			cVar1 = *(sbyte)((long)(typeof(PhotonNetwork)).static_fields + 0x30);
		}
		if (cVar1 != false) {
			return 0;
		}
		if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			bVar3 = PhotonNetwork.IsConnectedAndReady;
		}
		else {
			bVar3 = PhotonNetwork.IsConnectedAndReady;
		}
		if (!bVar3) {
			return -1;
		}
		__this = player._CustomProperties_k__BackingField;
		if (__this != null) {
			bVar3 = __this.TryGetValue((Il2CppObject *)"pNr", ref local_18);
			if (!bVar3) {
				return -1;
			}
			if (local_18 != null) {
				if ((local_18.klass._1).element_class != *(Il2CppClass*)(g_data_075566e0 + 0x40)) {
					throw new InvalidCastException();
				}
				pbVar4 = il2cpp_vm_Object_Unbox(local_18);
				return (int32_t)*pbVar4;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007B")]
	[Address(RVA = "0x56F1F30", Offset = "0x56F0F30", VA = "0x56F1F30")]
	public static void SetPlayerNumber(this Player player, int playerNumber)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PlayerNumberingExtensions.c (Photon.Pun.UtilityScripts.PlayerNumberingExtensions$$SetPlayerNumber): 4 lines keep C-only constructs
		sbyte cVar1;
		uint uVar2;
		bool bVar3;
		int iVar4;
		String pSVar5;
		Hashtable __this;
		object value;
		String str3;
		uint in_register_00000034;
		MethodInfo method_00;
		int local_34;
		Enum local_30;

		method_00 = (MethodInfo)CONCAT44(in_register_00000034, playerNumber);
		local_34 = playerNumber;
		if (player == null) {
			return;
		}
		if (Il2CppMethodInitialized_07544cc2 == false) {
			Il2CppMethodInitialized_07544cc2 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)typeof(PhotonNetwork) + 0xe4);
		}
		if (uVar2 == 0) {
			cVar1 = PhotonNetwork.offlineMode;
		}
		else {
			cVar1 = PhotonNetwork.offlineMode;
		}
		if (cVar1 != false) {
			return;
		}
		if (playerNumber < 0) {
			pSVar5 = local_34.ToString();
			str3 = player.ToStringFull();
			pSVar5 = String.Concat("Setting invalid playerNumber: ", pSVar5, " for: ", str3);
			Debug.LogWarning((object)pSVar5);
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = ((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			bVar3 = PhotonNetwork.IsConnectedAndReady;
		}
		else {
			bVar3 = PhotonNetwork.IsConnectedAndReady;
		}
		if (bVar3) {
			iVar4 = PlayerNumberingExtensions.GetPlayerNumber(player);
			if (iVar4 != local_34) {
				pSVar5 = local_34.ToString();
				pSVar5 = String.Concat("PlayerNumbering: Set number ", pSVar5);
				Debug.Log((object)pSVar5);
				__this = new Hashtable();
				local_30.klass = (Enum)CONCAT71(local_30.klass._1_7_, (undefined1)local_34);
				value = (object)local_30;
				if (__this == null) {
					throw new NullReferenceException();
				}
				__this.Add((Il2CppObject *)"pNr", value);
				player.SetCustomProperties(__this, null, null);
			}
		}
		else {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			local_30.klass = (Enum)typeof(ClientState);
			local_30.monitor = (IntPtr)0xffffffffffffffff;
			pSVar5 = local_30.ToString();
			pSVar5 = String.Concat("SetPlayerNumber was called in state: ", pSVar5, ". Not IsConnectedAndReady.");
			Debug.LogWarning((object)pSVar5);
		}
		return;
	}
}
