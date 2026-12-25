// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.ScoreExtensions
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/ScoreExtensions.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunPlayerScores.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using Photon.Realtime;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000014")]
public static class ScoreExtensions
{
	[Token(Token = "0x600007D")]
	[Address(RVA = "0x56F2430", Offset = "0x56F1430", VA = "0x56F2430")]
	public static void SetScore(this Player player, int newScore)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ScoreExtensions.c (Photon.Pun.UtilityScripts.ScoreExtensions$$SetScore): clean
		Hashtable __this;
		object value;
		int iStack_1c;

		__this = new Hashtable();
		iStack_1c = newScore;
		value = (object)iStack_1c;
		if (__this != null) {
			__this.set_Item((Il2CppObject *)"score", value);
			if (player != null) {
				player.SetCustomProperties(__this, null, null);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007E")]
	[Address(RVA = "0x56F24E0", Offset = "0x56F14E0", VA = "0x56F24E0")]
	public static void AddScore(this Player player, int scoreToAddToCurrent)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ScoreExtensions.c (Photon.Pun.UtilityScripts.ScoreExtensions$$AddScore): 2 lines keep C-only constructs
		int iVar1;
		Hashtable __this;
		object value;
		uint in_register_00000034;
		MethodInfo method_00;
		int iStack_1c;

		method_00 = (MethodInfo)CONCAT44(in_register_00000034, scoreToAddToCurrent);
		iVar1 = ScoreExtensions.GetScore(player);
		__this = new Hashtable();
		iStack_1c = iVar1 + scoreToAddToCurrent;
		value = (object)iStack_1c;
		if (__this != null) {
			__this.set_Item((Il2CppObject *)"score", value);
			if (player != null) {
				player.SetCustomProperties(__this, null, null);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600007F")]
	[Address(RVA = "0x56F25A0", Offset = "0x56F15A0", VA = "0x56F25A0")]
	public static int GetScore(this Player player)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ScoreExtensions.c (Photon.Pun.UtilityScripts.ScoreExtensions$$GetScore): 3 lines keep C-only constructs
		Hashtable __this;
		bool bVar1;
		int iVar2;
		int piVar3;
		object local_10;

		local_10 = null;
		if ((player == null) ||(__this = player._CustomProperties_k__BackingField, __this == null)) {
	label_057f263c: ;
			throw new NullReferenceException();
		}
		bVar1 = __this.TryGetValue((Il2CppObject *)"score", ref local_10);
		if (bVar1) {
			if (local_10 == null) goto label_057f263c;
			if ((local_10.klass._1).element_class != *(Il2CppClass*)(g_data_07556710 + 0x40)) {
				throw new InvalidCastException();
			}
			piVar3 = il2cpp_vm_Object_Unbox(local_10);
			iVar2 = *piVar3;
		}
		return iVar2;
	}
}
