// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.EventSystemSpawner
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/EventSystemSpawner.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/EventSystemSpawner.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200002B")]
public class EventSystemSpawner : MonoBehaviour
{
	[Token(Token = "0x60000F3")]
	[Address(RVA = "0x56F8180", Offset = "0x56F7180", VA = "0x56F8180")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/EventSystemSpawner.c (Photon.Pun.UtilityScripts.EventSystemSpawner$$OnEnable): clean
		bool bVar1;
		EventSystem x;
		GameObject __this_00;

		x = Object.FindObjectOfType<EventSystem>();
		bVar1 = ((Object)x == null);
		if (bVar1) {
			__this_00 = new GameObject("EventSystem");
			if (__this_00 == null) {
				throw new NullReferenceException();
			}
			__this_00.AddComponent<EventSystem>();
			__this_00.AddComponent<StandaloneInputModule>();
			return;
		}
		return;
	}

	[Token(Token = "0x60000F4")]
	[Address(RVA = "0x56F8270", Offset = "0x56F7270", VA = "0x56F8270")]
	public EventSystemSpawner()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/EventSystemSpawner.c (Photon.Pun.UtilityScripts.EventSystemSpawner$$.ctor): clean
		base();
		return;
	}
}
