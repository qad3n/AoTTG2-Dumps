// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.DefaultPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/DefaultPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000022")]
public class DefaultPool : IPunPrefabPool
{
	[Token(Token = "0x40000CB")]
	[FieldOffset(Offset = "0x10")]
	public readonly Dictionary<string, GameObject> ResourceCache;

	[Token(Token = "0x6000172")]
	[Address(RVA = "0x56F91C0", Offset = "0x56F81C0", VA = "0x56F91C0", Slot = "4")]
	public GameObject Instantiate(string prefabId, Vector3 position, Quaternion rotation)
	{
		// Lifted from source/cpp/Photon/Pun/DefaultPool.c (Photon.Pun.DefaultPool$$Instantiate): 22 lines keep C-only constructs
		Dictionary<object, object> pSVar1;
		bool bVar2;
		Object pUVar3;
		String message;
		GameObject pUVar4;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		uint in_XMM2_Dc;
		uint in_XMM2_Dd;
		uint in_XMM3_Dc;
		uint in_XMM3_Dd;
		Quaternion rotation_00;
		Vector3 position_00;
		Object pUStack_58;
		float fStack_4c;
		byte[] auStack_48 = new byte[16];
		byte[] auStack_38 = new byte[16];
		byte[] auStack_28 = new byte[16];

		fStack_4c = position.z;
		auStack_28._8_4_ = in_XMM3_Dc;
		auStack_28._0_8_ = rotation._8_8_;
		auStack_28._12_4_ = in_XMM3_Dd;
		auStack_38._8_4_ = in_XMM2_Dc;
		auStack_38._0_8_ = rotation._0_8_;
		auStack_38._12_4_ = in_XMM2_Dd;
		auStack_48._8_4_ = in_XMM0_Dc;
		auStack_48._0_8_ = position._0_8_;
		auStack_48._12_4_ = in_XMM0_Dd;
		pUStack_58 = null;
		pSVar1 = (Dictionary<object, object>)this.ResourceCache;
		if (pSVar1 != null) {
			bVar2 = pSVar1.TryGetValue((object)prefabId, (object*)&pUStack_58);
			if (!bVar2) {
				pUVar3 = (Object)Resources.Load<GameObject>(prefabId);
				pUStack_58 = pUVar3;
				bVar2 = (pUVar3 == null);
				if (bVar2) {
					message = String.Concat("DefaultPool failed to load \"", prefabId, "\". Make sure it's in a \"Resources\" folder. Or use a custom IPunPrefabPool.");
					Debug.LogError((object)message);
				}
				else {
					pSVar1 = (Dictionary<object, object>)this.ResourceCache;
					if (pSVar1 == null) goto label_057f93c6;
					pSVar1.Add((object)prefabId, (object)pUStack_58);
				}
			}
			if (pUStack_58 != null) {
				bVar2 = pUStack_58.activeSelf ;
				if (bVar2) {
					if (pUStack_58 == null) goto label_057f93c6;
					pUStack_58.SetActive(false);
				}
				pUVar3 = pUStack_58;
				rotation_00.z = (float)auStack_28._0_4_;
				rotation_00.w = (float)auStack_28._4_4_;
				rotation_00.x = (float)auStack_38._0_4_;
				rotation_00.y = (float)auStack_38._4_4_;
				position_00.z = fStack_4c;
				position_00.x = (float)auStack_48._0_4_;
				position_00.y = (float)auStack_48._4_4_;
				pUVar4 = Object.Instantiate<GameObject>((object)pUVar3, position_00, rotation_00);
				if (bVar2) {
					if (pUStack_58 == null) goto label_057f93c6;
					pUStack_58.SetActive(true);
				}
				return pUVar4;
			}
		}
	label_057f93c6: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000173")]
	[Address(RVA = "0x56F93D0", Offset = "0x56F83D0", VA = "0x56F93D0", Slot = "5")]
	public void Destroy(GameObject gameObject)
	{
		// Lifted from source/cpp/Photon/Pun/DefaultPool.c (Photon.Pun.DefaultPool$$Destroy): clean
		uint uVar1;

		if (Il2CppMethodInitialized_07544d5a == false) {
			Il2CppMethodInitialized_07544d5a = true;
			uVar1 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar1 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		if (uVar1 == 0) {
			Object.Destroy((Object)gameObject);
			return;
		}
		Object.Destroy((Object)gameObject);
		return;
	}

	[Token(Token = "0x6000174")]
	[Address(RVA = "0x56F9440", Offset = "0x56F8440", VA = "0x56F9440")]
	public DefaultPool()
	{
		// Lifted from source/cpp/Photon/Pun/DefaultPool.c (Photon.Pun.DefaultPool$$.ctor): clean
		Dictionary<string, GameObject> __this_00;

		__this_00 = new Dictionary<string, GameObject>();
		this.ResourceCache = __this_00;
		base();
		return;
	}
}
