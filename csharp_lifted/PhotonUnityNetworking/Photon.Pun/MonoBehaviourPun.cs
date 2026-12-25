// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.MonoBehaviourPun
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/MonoBehaviourPun.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x200001C")]
public class MonoBehaviourPun : MonoBehaviour
{
	[Token(Token = "0x40000B7")]
	[FieldOffset(Offset = "0x20")]
	private PhotonView pvCache;

	[Token(Token = "0x1700003E")]
	public PhotonView photonView
	{
		[Token(Token = "0x6000134")]
		[Address(RVA = "0x56E6140", Offset = "0x56E5140", VA = "0x56E6140")]
		get
		{
			// Lifted from source/cpp/Photon/Pun/MonoBehaviourPun.c (Photon.Pun.MonoBehaviourPun$$get_photonView): 2 lines keep C-only constructs
			PhotonView* targetAddress;
			bool bVar1;
			Transform t;
			PhotonView pPVar2;

			pPVar2 = this.pvCache;
			targetAddress = &this.pvCache;
			bVar1 = ((Object)pPVar2 == null);
			if (bVar1) {
				t = this.transform;
				pPVar2 = NestedComponentUtilities.GetParentComponent<PhotonView>(t);
				*targetAddress = pPVar2;
			}
			return *targetAddress;
		}
	}

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x56E6210", Offset = "0x56E5210", VA = "0x56E6210")]
	public MonoBehaviourPun()
	{
		// Lifted from source/cpp/Photon/Pun/MonoBehaviourPun.c (Photon.Pun.MonoBehaviourPun$$.ctor): clean
		base();
		return;
	}
}
