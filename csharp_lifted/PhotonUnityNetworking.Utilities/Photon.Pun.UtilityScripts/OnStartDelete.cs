// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnStartDelete
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnStartDelete.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnStartDelete.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000024")]
public class OnStartDelete : MonoBehaviour
{
	[Token(Token = "0x60000C0")]
	[Address(RVA = "0x56F5A00", Offset = "0x56F4A00", VA = "0x56F5A00")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnStartDelete.c (Photon.Pun.UtilityScripts.OnStartDelete$$Start): clean
		Object obj;

		obj = (Object)this.gameObject;
		if ((typeof(Object)._2).cctor_finished_or_no_cctor == 0) {
			Object.Destroy(obj);
			return;
		}
		Object.Destroy(obj);
		return;
	}

	[Token(Token = "0x60000C1")]
	[Address(RVA = "0x56F5A60", Offset = "0x56F4A60", VA = "0x56F5A60")]
	public OnStartDelete()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnStartDelete.c (Photon.Pun.UtilityScripts.OnStartDelete$$.ctor): clean
		base();
		return;
	}
}
