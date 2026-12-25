// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnEscapeQuit
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnEscapeQuit.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnEscapeQuit.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000021")]
public class OnEscapeQuit : MonoBehaviour
{
	[Token(Token = "0x60000AF")]
	[Address(RVA = "0x56F4E10", Offset = "0x56F3E10", VA = "0x56F4E10")]
	[Conditional("UNITY_ANDROID")]
	[Conditional("UNITY_IOS")]
	public void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnEscapeQuit.c (Photon.Pun.UtilityScripts.OnEscapeQuit$$Update): clean
		bool bVar1;

		bVar1 = Input.GetKeyDown(0x1b);
		if (bVar1) {
			if ((typeof(Application)._2).cctor_finished_or_no_cctor == 0) {
				Application.Quit();
				return;
			}
			Application.Quit();
			return;
		}
		return;
	}

	[Token(Token = "0x60000B0")]
	[Address(RVA = "0x56F4E70", Offset = "0x56F3E70", VA = "0x56F4E70")]
	public OnEscapeQuit()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnEscapeQuit.c (Photon.Pun.UtilityScripts.OnEscapeQuit$$.ctor): clean
		base();
		return;
	}
}
