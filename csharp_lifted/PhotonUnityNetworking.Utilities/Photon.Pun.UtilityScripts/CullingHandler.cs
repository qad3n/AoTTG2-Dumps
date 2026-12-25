// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.CullingHandler
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullingHandler.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000007")]
[RequireComponent(typeof(PhotonView))]
public class CullingHandler : MonoBehaviour, IPunObservable
{
	[Token(Token = "0x400001F")]
	[FieldOffset(Offset = "0x20")]
	private int orderIndex;

	[Token(Token = "0x4000020")]
	[FieldOffset(Offset = "0x28")]
	private CullArea cullArea;

	[Token(Token = "0x4000021")]
	[FieldOffset(Offset = "0x30")]
	private List<byte> previousActiveCells;

	[Token(Token = "0x4000022")]
	[FieldOffset(Offset = "0x38")]
	private List<byte> activeCells;

	[Token(Token = "0x4000023")]
	[FieldOffset(Offset = "0x40")]
	private PhotonView pView;

	[Token(Token = "0x4000024")]
	[FieldOffset(Offset = "0x48")]
	private Vector3 lastPosition;

	[Token(Token = "0x4000025")]
	[FieldOffset(Offset = "0x54")]
	private Vector3 currentPosition;

	[Token(Token = "0x4000026")]
	[FieldOffset(Offset = "0x60")]
	private float timeSinceUpdate;

	[Token(Token = "0x4000027")]
	[FieldOffset(Offset = "0x64")]
	private float timeBetweenUpdatesMin;

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x56E86A0", Offset = "0x56E76A0", VA = "0x56E86A0")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$OnEnable): 2 lines keep C-only constructs
		CullArea* targetAddress;
		bool bVar1;
		PhotonView pPVar2;
		CullArea pPVar3;
		List<byte> pSVar4;
		Transform __this_00;
		Vector3 UVar5;

		pPVar2 = this.pView;
		bVar1 = ((Object)pPVar2 == null);
		if (bVar1) {
			pPVar2 = this.GetComponent<PhotonView>();
			this.pView = pPVar2;
			pPVar2 = this.pView;
			if (pPVar2 == null) goto label_057e8851;
			if (pPVar2._IsMine_k__BackingField == false) {
				return;
			}
		}
		pPVar3 = this.cullArea;
		bVar1 = ((Object)pPVar3 == null);
		if (bVar1) {
			targetAddress = &this.cullArea;
			pPVar3 = Object.FindObjectOfType<CullArea>();
			*targetAddress = pPVar3;
		}
		pSVar4 = new List<byte>(0);
		this.previousActiveCells = pSVar4;
		pSVar4 = new List<byte>(0);
		this.activeCells = pSVar4;
		__this_00 = this.transform;
		if (__this_00 != null) {
			UVar5 = (Vector3)__this_00.position;
			this.lastPosition = UVar5;
			this.currentPosition = UVar5;
			return;
		}
	label_057e8851: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x56E8860", Offset = "0x56E7860", VA = "0x56E8860")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$Start): 5 lines keep C-only constructs
		int piVar1;
		byte group;
		uint uVar2;
		PhotonView pPVar3;
		CullArea pPVar4;
		List<Component> __this_00;
		Component[] pUVar5;
		MethodInfo pMVar6;
		bool bVar7;

		pPVar3 = this.pView;
		if (pPVar3 == null) {
	label_057e89ab: ;
			throw new NullReferenceException();
		}
		if (pPVar3._IsMine_k__BackingField != false) {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
				bVar7 = PhotonNetwork.InRoom;
				pMVar6 = MethodInfo_System_Collections_Generic_List_Component_Add;
			}
			else {
				bVar7 = PhotonNetwork.InRoom;
				pMVar6 = MethodInfo_System_Collections_Generic_List_Component_Add;
			}
			MethodInfo_System_Collections_Generic_List_Component_Add = pMVar6;
			if (bVar7) {
				pPVar4 = this.cullArea;
				if (pPVar4 != null) {
					pPVar3 = this.pView;
					if (pPVar4.NumberOfSubdivisions == 0) {
						if (pPVar3 != null) {
							group = pPVar4.FIRST_GROUP_ID;
							pPVar3.Group = group;
							PhotonNetwork.SetInterestGroups(group, true);
							return;
						}
					}
					else if ((pPVar3 != null) &&(__this_00 = pPVar3.ObservedComponents, __this_00 != null)) {
						piVar1 = &__this_00._version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = __this_00._items;
						if (pUVar5 != null) {
							uVar2 = __this_00._size;
							if (uVar2 < (uint)pUVar5.Length) {
								__this_00._size = uVar2 + 1;
								pUVar5[(int)uVar2] = (Component)this;
								return;
							}
							__this_00.AddWithResize((object)this);
							return;
						}
					}
				}
				goto label_057e89ab;
			}
		}
		return;
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x56E89B0", Offset = "0x56E79B0", VA = "0x56E89B0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$Update): clean
		uint uVar1;
		uint uVar2;
		PhotonView pPVar3;
		bool bVar4;
		Transform __this_00;
		float fVar5;
		float fVar6;
		float fVar7;
		Vector3 UVar8;

		pPVar3 = this.pView;
		if (pPVar3 == null) {
	label_057e8a7b: ;
			throw new NullReferenceException();
		}
		if (pPVar3._IsMine_k__BackingField != false) {
			fVar6 = this.timeSinceUpdate;
			fVar5 = Time.deltaTime;
			fVar5 = fVar5 + fVar6;
			this.timeSinceUpdate = fVar5;
			if (this.timeBetweenUpdatesMin <= fVar5) {
				this.lastPosition.z = this.currentPosition.z;
				fVar6 = this.currentPosition.y;
				this.lastPosition.x = this.currentPosition.x;
				this.lastPosition.y = fVar6;
				__this_00 = this.transform;
				if (__this_00 == null) goto label_057e8a7b;
				UVar8 = (Vector3)__this_00.position;
				this.currentPosition = UVar8;
				uVar1 = this.lastPosition.x;
				uVar2 = this.lastPosition.y;
				fVar6 = UVar8.y - (float)uVar2;
				fVar5 = UVar8.z - this.lastPosition.z;
				fVar7 = UVar8.x - (float)uVar1;
				if (9.9999994e-11 <= fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5) {
					bVar4 = this.HaveActiveCellsChanged();
					if (bVar4) {
						this.UpdateInterestGroups();
						this.timeSinceUpdate = 0.0;
					}
				}
			}
		}
		return;
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x56E8F60", Offset = "0x56E7F60", VA = "0x56E8F60")]
	private void OnGUI()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$OnGUI): 9 lines keep C-only constructs
		PhotonView pPVar1;
		CullArea pPVar2;
		int iVar3;
		String pSVar4;
		String pSVar5;
		String pSVar6;
		GUIStyle pUVar7;
		int index;
		List<byte> __this_00;
		Rect position;
		Rect position_00;
		Rect position_01;
		byte uStack_49;
		byte[] auStack_48 = new byte[12];

		uStack_49 = 0;
		pPVar1 = this.pView;
		if (pPVar1 != null) {
			if (pPVar1._IsMine_k__BackingField == false) {
				return;
			}
			__this_00 = this.activeCells;
			if (__this_00 != null) {
				index = 0;
				pSVar4 = "Subscribed cells:\n";
				pSVar6 = "Inside cells:\n";
				do {
					if (__this_00._size <= index) {
						iVar3 = Screen.height;
						pPVar1 = this.pView;
						if (pPVar1 != null) {
							pSVar5 = (pPVar1.Group).ToString();
							pSVar5 = String.Concat("<color=white>PhotonView Group: ", pSVar5, "</color>");
							pUVar7 = new GUIStyle();
							if (pUVar7 != null) {
								auStack_48._4_4_ = (float)iVar3 + -120.0;
								auStack_48._0_4_ = 0x41a00000;
								auStack_48._8_4_ = 0;
								pUVar7.alignment = 0;
								pUVar7.fontSize = 0x10;
								position.m_Width = 200.0;
								position.m_Height = 40.0;
								position.m_XMin = (float)auStack_48._0_4_;
								position.m_YMin = (float)auStack_48._4_4_;
								GUI.Label(position, pSVar5, pUVar7);
								iVar3 = Screen.height;
								pSVar6 = String.Concat("<color=white>", pSVar6, "</color>");
								pUVar7 = new GUIStyle();
								if (pUVar7 != null) {
									_auStack_48 = ZEXT416((uint)((float)iVar3 + -100.0));
									pUVar7.alignment = 0;
									pUVar7.fontSize = 0x10;
									position_00.m_YMin = (float)auStack_48._0_4_;
									position_00.m_XMin = 20.0;
									position_00.m_Width = 200.0;
									position_00.m_Height = 40.0;
									GUI.Label(position_00, pSVar6, pUVar7);
									iVar3 = Screen.height;
									pSVar4 = String.Concat("<color=white>", pSVar4, "</color>");
									pUVar7 = new GUIStyle();
									if (pUVar7 != null) {
										_auStack_48 = ZEXT416((uint)((float)iVar3 + -60.0));
										pUVar7.alignment = 0;
										pUVar7.fontSize = 0x10;
										position_01.m_YMin = (float)auStack_48._0_4_;
										position_01.m_XMin = 20.0;
										position_01.m_Width = 200.0;
										position_01.m_Height = 40.0;
										GUI.Label(position_01, pSVar4, pUVar7);
										return;
									}
								}
							}
						}
						break;
					}
					pPVar2 = this.cullArea;
					if (pPVar2 == null) break;
					if (index <= pPVar2.NumberOfSubdivisions) {
						uStack_49 = __this_00.get_Item(index);
						pSVar5 = uStack_49.ToString();
						pSVar6 = String.Concat(pSVar6, pSVar5, " | ");
						__this_00 = this.activeCells;
						if (__this_00 == null) break;
					}
					uStack_49 = __this_00.get_Item(index) ;
					pSVar5 = uStack_49.ToString();
					pSVar4 = String.Concat(pSVar4, pSVar5, " | ");
					index = index + 1;
					__this_00 = this.activeCells;
				} while (__this_00 != null);
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x56E8A80", Offset = "0x56E7A80", VA = "0x56E8A80")]
	private bool HaveActiveCellsChanged()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$HaveActiveCellsChanged): 8 lines keep C-only constructs
		List<byte>* targetAddress;
		List<byte>* targetAddress_00;
		int piVar1;
		uint uVar2;
		int index;
		CullArea pPVar3;
		Byte[] pSVar4;
		byte uVar5;
		byte uVar6;
		List<byte> pSVar7;
		Transform __this_00;
		List<byte> pSVar8;
		Vector3 position;

		pPVar3 = this.cullArea;
		if (pPVar3 != null) {
			if (pPVar3.NumberOfSubdivisions == 0) {
				return false;
			}
			pSVar8 = this.activeCells;
			pSVar7 = new List<byte>((IEnumerable<T>)pSVar8);
			targetAddress = &this.previousActiveCells;
			this.previousActiveCells = pSVar7;
			pPVar3 = this.cullArea;
			__this_00 = this.transform;
			if (__this_00 != null) {
				position = __this_00.position;
				if (pPVar3 != null) {
					targetAddress_00 = &this.activeCells;
					pSVar8 = pPVar3.GetActiveCells(position);
					*targetAddress_00 = pSVar8;
					pSVar8 = *targetAddress_00;
					while (pSVar8 != null) {
						while(true) {
							pPVar3 = this.cullArea;
							if (pPVar3 == null) goto label_057e8c51;
							uVar2 = pSVar8._size;
							index = pPVar3.NumberOfSubdivisions;
							if (index < (int)uVar2) {
								pSVar7 = *targetAddress;
								if (pSVar7 != null) {
									if (uVar2 != pSVar7._size) {
										return true;
									}
									uVar5 = pSVar8.get_Item(index);
									pPVar3 = this.cullArea;
									if ((pPVar3 != null) &&(pSVar8 = this.previousActiveCells, pSVar8 != null)) {
										uVar6 = pSVar8.get_Item(pPVar3.NumberOfSubdivisions);
										return uVar5 != uVar6;
									}
								}
								goto label_057e8c51;
							}
							uVar5 = pPVar3.FIRST_GROUP_ID;
							piVar1 = &pSVar8._version;
							*piVar1 = *piVar1 + 1;
							pSVar4 = pSVar8._items;
							if (pSVar4 == null) goto label_057e8c51;
							if ((uint)pSVar4.Length <= uVar2) break;
							pSVar8._size = uVar2 + 1;
							pSVar4[(int)uVar2] = uVar5;
							pSVar8 = *targetAddress_00;
							if (pSVar8 == null) goto label_057e8c51;
						}
						pSVar8.AddWithResize(uVar5);
						pSVar8 = *targetAddress_00;
					}
				}
			}
		}
	label_057e8c51: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x56E8C60", Offset = "0x56E7C60", VA = "0x56E8C60")]
	private void UpdateInterestGroups()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$UpdateInterestGroups): 6 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<byte> pSVar3;
		byte item;
		bool bVar5;
		List<byte> __this_00;
		Byte[] pSVar6;
		Byte[] enableGroups;
		byte[] local_68 = new byte[8];
		object local_58;
		byte[] local_48 = new byte[16];
		object local_38;

		if (Il2CppMethodInitialized_07544ccf == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_byte_GetEnumerator) ;
			Il2CppMethodInitialized_07544ccf = true;
		}
		local_68 = (byte[])0x0;
		local_58 = null;
		__this_00 = new List<byte>(0);
		pSVar3 = this.previousActiveCells;
		if (pSVar3 != null) {
			local_48.GetEnumerator(pSVar3);
			local_58 = local_38;
			local_68 = (byte[])local_48._0_8_;
			local_48._0_8_ = null;
			local_48._8_8_ = local_68;
			if (__this_00 == null) {
				do {
					bVar5 = local_68.MoveNext();
					if (!bVar5) goto label_057e8e69;
					pSVar3 = this.activeCells;
					if (pSVar3 == null) goto label_057e8ee6;
					bVar5 = pSVar3.Contains((uint8_t)local_58);
				} while (bVar5);
	label_057e8e64: ;
				throw new NullReferenceException();
			}
			while (bVar5 = local_68.MoveNext()) {
				pSVar3 = this.activeCells;
				if (pSVar3 == null) {
	label_057e8ee6: ;
					throw new NullReferenceException();
				}
				item = (uint8_t)local_58;
				bVar5 = pSVar3.Contains((uint8_t)local_58);
				if (!bVar5) {
					piVar1 = &__this_00._version;
					*piVar1 = *piVar1 + 1;
					pSVar6 = __this_00._items;
					if (pSVar6 == null) goto label_057e8e64;
					uVar2 = __this_00._size;
					if (uVar2 < (uint)pSVar6.Length) {
						__this_00._size = uVar2 + 1;
						pSVar6[(int)uVar2] = item;
					}
					else {
						__this_00.AddWithResize(item);
					}
				}
			}
	label_057e8e69: ;
			local_68.Dispose();
			if (__this_00 != null) {
				pSVar6 = __this_00.ToArray();
				pSVar3 = this.activeCells;
				if (pSVar3 != null) {
					enableGroups = pSVar3.ToArray();
					PhotonNetwork.SetInterestGroups(pSVar6, enableGroups);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x56E9300", Offset = "0x56E8300", VA = "0x56E9300", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$OnPhotonSerializeView): 6 lines keep C-only constructs
		int piVar1;
		uint uVar2;
		List<byte> __this_00;
		Byte[] pSVar3;
		CullArea pPVar4;
		PhotonView pPVar5;
		MethodInfo pMVar6;
		byte uVar7;
		int iVar8;
		Int32[] pSVar9;
		uint uVar10;

		__this_00 = this.activeCells;
		pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
		while(true) {
			MethodInfo_System_Collections_Generic_List_byte_Add = pMVar6;
			if ((__this_00 == null) ||(pPVar4 = this.cullArea, pPVar4 == null)) goto label_057e944a;
			uVar2 = __this_00._size;
			iVar8 = pPVar4.NumberOfSubdivisions;
			if (iVar8 < (int)uVar2) break;
			uVar7 = pPVar4.FIRST_GROUP_ID;
			piVar1 = &__this_00._version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00._items;
			if (pSVar3 == null) goto label_057e944a;
			if (uVar2 < (uint)pSVar3.Length) {
				__this_00._size = uVar2 + 1;
				pSVar3[(int)uVar2] = uVar7;
				__this_00 = this.activeCells;
				pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
			}
			else {
				__this_00.AddWithResize(uVar7);
				__this_00 = this.activeCells;
				pMVar6 = MethodInfo_System_Collections_Generic_List_byte_Add;
			}
		}
		if (iVar8 == 3) {
			iVar8 = this.orderIndex + 1;
			this.orderIndex = iVar8;
			pSVar9 = pPVar4.SUBDIVISION_THIRD_LEVEL_ORDER;
		}
		else if (iVar8 == 2) {
			iVar8 = this.orderIndex + 1;
			this.orderIndex = iVar8;
			pSVar9 = pPVar4.SUBDIVISION_SECOND_LEVEL_ORDER;
		}
		else {
			if (iVar8 != 1) {
				return;
			}
			iVar8 = this.orderIndex + 1;
			this.orderIndex = iVar8;
			pSVar9 = pPVar4.SUBDIVISION_FIRST_LEVEL_ORDER;
		}
		if (pSVar9 != null) {
			uVar2 = (uint)pSVar9.Length;
			uVar10 = iVar8 % (int)uVar2;
			this.orderIndex = uVar10;
			if (uVar2 <= uVar10) {
				throw new IndexOutOfRangeException();
			}
			pPVar5 = this.pView;
			uVar7 = __this_00.get_Item(pSVar9[(int)uVar10]);
			if (pPVar5 != null) {
				pPVar5.Group = uVar7;
				return;
			}
		}
	label_057e944a: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000023")]
	[Address(RVA = "0x56E9460", Offset = "0x56E8460", VA = "0x56E9460")]
	public CullingHandler()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/CullingHandler.c (Photon.Pun.UtilityScripts.CullingHandler$$.ctor): clean
		this.timeBetweenUpdatesMin = 0.33;
		base();
		return;
	}
}
