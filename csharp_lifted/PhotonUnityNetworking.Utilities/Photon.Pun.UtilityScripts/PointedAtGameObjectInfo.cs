// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PointedAtGameObjectInfo
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PointedAtGameObjectInfo.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200000A")]
public class PointedAtGameObjectInfo : MonoBehaviour
{
	[Token(Token = "0x4000033")]
	[FieldOffset(Offset = "0x0")]
	public static PointedAtGameObjectInfo Instance;

	[Token(Token = "0x4000034")]
	[FieldOffset(Offset = "0x20")]
	public Text text;

	[Token(Token = "0x4000035")]
	[FieldOffset(Offset = "0x28")]
	private Transform focus;

	[Token(Token = "0x6000030")]
	[Address(RVA = "0x56EBCE0", Offset = "0x56EACE0", VA = "0x56EBCE0")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c (Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$Start): clean
		PointedAtGameObjectInfo x;
		bool bVar1;
		Object obj;

		x = PointedAtGameObjectInfo.Instance;
		bVar1 = ((Object)x != null);
		if (bVar1) {
			Debug.LogWarning((Il2CppObject *)"PointedAtGameObjectInfo is already featured in the scene, gameobject is destroyed");
			obj = (Object)this.gameObject;
			Object.Destroy(obj);
		}
		PointedAtGameObjectInfo.Instance = this;
		return;
	}

	[Token(Token = "0x6000031")]
	[Address(RVA = "0x56EBDF0", Offset = "0x56EADF0", VA = "0x56EBDF0")]
	public void SetFocus(PhotonView pv)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c (Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$SetFocus): 4 lines keep C-only constructs
		Text pUVar1;
		String format;
		bool bVar2;
		Transform pUVar3;
		Object[] args;
		object pIVar4;
		object pIVar5;
		String pSVar6;
		int local_30;
		int local_2c;

		pUVar3 = null;
		bVar2 = ((Object)pv != null);
		if (bVar2) {
			if (pv == null) goto label_057ec0fe;
			pUVar3 = pv.transform;
		}
		if (this != null) {
			this.focus = pUVar3;
			bVar2 = ((Object)pv != null);
			pUVar1 = this.text;
			if (bVar2) {
				args = (Object[])new object[4];
				if (pv != null) {
					local_2c = pv.viewIdField;
					pIVar4 = (object)local_2c;
					if (args != null) {
						if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class), pIVar5 == null)) {
	label_057ec108: ;
							pIVar4 = new ArrayTypeMismatchException();
							throw pIVar4;
						}
						if ((int)args.Length != 0) {
							args[0] = pIVar4;
							local_30 = pv.ownerActorNr;
							pIVar4 = (object)local_30;
							if ((pIVar4 != null) &&(pIVar5 = il2cpp_vm_Object_IsInst(pIVar4, (((args.obj).klass)._1).element_class), pIVar5 == null)) goto label_057ec108;
							if ((args.Length & 0xfffffffe) != 0) {
								args[1] = pIVar4;
								bVar2 = pv.IsRoomView;
								format = "id {0} own: {1} {2}{3}";
								pSVar6 = "";
								if (bVar2) {
									pSVar6 = "scn";
								}
								if ((pSVar6 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057ec108;
								if (2 < (uint)args.Length) {
									args[2] = (object)pSVar6;
									pSVar6 = " mine";
									if (pv._IsMine_k__BackingField == false) {
										pSVar6 = "";
									}
									if ((pSVar6 != null) &&(pIVar4 = il2cpp_vm_Object_IsInst((object)pSVar6, (((args.obj).klass)._1).element_class), pIVar4 == null)) goto label_057ec108;
									if ((args.Length & 0xfffffffc) != 0) {
										args[3] = (object)pSVar6;
										pSVar6 = String.Format(format, args);
										if (pUVar1 != null) {
											pUVar1.set_text(pSVar6);
											return;
										}
										goto label_057ec0fe;
									}
								}
							}
						}
						throw new IndexOutOfRangeException();
					}
				}
			}
			else if (pUVar1 != null) {
				pUVar1.set_text((String)**(ulong*)(g_data_07556758 + 0xb8));
				return;
			}
		}
	label_057ec0fe: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000032")]
	[Address(RVA = "0x56EC120", Offset = "0x56EB120", VA = "0x56EC120")]
	public void RemoveFocus(PhotonView pv)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c (Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$RemoveFocus): clean
		Transform y;
		Text pUVar1;
		bool bVar2;
		Transform x;

		bVar2 = ((Object)pv == null);
		if (!bVar2) {
			if (pv == null) goto label_057ec1f7;
			x = pv.transform;
			y = this.focus;
			bVar2 = ((Object)x == (Object)y);
			if (!bVar2) {
				return;
			}
		}
		pUVar1 = this.text;
		if (pUVar1 != null) {
			pUVar1.set_text((String)**(ulong*)(g_data_07556758 + 0xb8));
			return;
		}
	label_057ec1f7: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000033")]
	[Address(RVA = "0x56EC200", Offset = "0x56EB200", VA = "0x56EC200")]
	private void LateUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c (Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$LateUpdate): clean
		Transform pUVar1;
		bool bVar2;
		Transform __this_00;
		Camera __this_01;
		Vector3 UVar3;

		pUVar1 = this.focus;
		bVar2 = ((Object)pUVar1 != null);
		if (bVar2) {
			__this_00 = this.transform;
			__this_01 = Camera.main;
			pUVar1 = this.focus;
			if (pUVar1 != null) {
				UVar3 = pUVar1.position;
				if (__this_01 != null) {
					UVar3 = __this_01.WorldToScreenPoint(UVar3);
					if (__this_00 != null) {
						__this_00.position = UVar3;
						return;
					}
				}
			}
			throw new NullReferenceException();
		}
		return;
	}

	[Token(Token = "0x6000034")]
	[Address(RVA = "0x56EC2C0", Offset = "0x56EB2C0", VA = "0x56EC2C0")]
	public PointedAtGameObjectInfo()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PointedAtGameObjectInfo.c (Photon.Pun.UtilityScripts.PointedAtGameObjectInfo$$.ctor): clean
		base();
		return;
	}
}
