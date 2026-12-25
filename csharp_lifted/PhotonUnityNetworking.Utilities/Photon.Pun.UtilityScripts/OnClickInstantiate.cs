// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnClickInstantiate
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnClickInstantiate.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickInstantiate.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200001D")]
public class OnClickInstantiate : MonoBehaviour, IPointerClickHandler, IEventSystemHandler
{
	[Token(Token = "0x200001E")]
	public enum InstantiateOption
	{
		[Token(Token = "0x400007C")]
		Mine,
		[Token(Token = "0x400007D")]
		Scene
	}

	[Token(Token = "0x4000077")]
	[FieldOffset(Offset = "0x20")]
	public PointerEventData.InputButton Button;

	[Token(Token = "0x4000078")]
	[FieldOffset(Offset = "0x24")]
	public KeyCode ModifierKey;

	[Token(Token = "0x4000079")]
	[FieldOffset(Offset = "0x28")]
	public GameObject Prefab;

	[Token(Token = "0x400007A")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	private InstantiateOption InstantiateType;

	[Token(Token = "0x60000A3")]
	[Address(RVA = "0x56F4580", Offset = "0x56F3580", VA = "0x56F4580", Slot = "4")]
	private void UnityEngine_002EEventSystems_002EIPointerClickHandler_002EOnPointerClick(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickInstantiate.c (Photon.Pun.UtilityScripts.OnClickInstantiate$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick): 2 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		int key;
		int iVar6;
		Object pUVar7;
		Quaternion UVar8;
		RaycastResult pUVar9;
		bool bVar10;
		String pSVar11;
		Vector3 position;
		Vector3 position_00;

		if (Il2CppMethodInitialized_07544d17 == false) {
			Il2CppMethodInitialized_07544d17 = true;
			uVar5 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar5 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar5 == 0) {
			bVar10 = PhotonNetwork.InRoom;
		}
		else {
			bVar10 = PhotonNetwork.InRoom;
		}
		if ((!bVar10) ||((key = this.ModifierKey, key != 0 &&(bVar10 = Input.GetKey(key), !bVar10)))) {
			return;
		}
		if (eventData != null) {
			if (eventData._button_k__BackingField != this.Button) {
				return;
			}
			iVar6 = this.InstantiateType;
			if (iVar6 == 1) {
				pUVar7 = (Object)this.Prefab;
				if (pUVar7 != null) {
					pSVar11 = pUVar7.name;
					pUVar9 = &eventData._pointerCurrentRaycast_k__BackingField;
					uVar2 = pUVar9.worldPosition.x;
					uVar4 = pUVar9.worldPosition.y;
					position_00.z =eventData._pointerCurrentRaycast_k__BackingField.worldPosition.z + 0.0;
					position_00.x = (float)uVar2 + 0.0;
					position_00.y = (float)uVar4 + 0.5;
					UVar8 = *(Quaternion)typeof(Quaternion).static_fields;
					PhotonNetwork.InstantiateRoomObject(pSVar11, position_00, (Quaternion)UVar8, 0, null);
					return;
				}
			}
			else {
				if (iVar6 != 0) {
					return;
				}
				pUVar7 = (Object)this.Prefab;
				if (pUVar7 != null) {
					pSVar11 = pUVar7.name;
					pUVar9 = &eventData._pointerCurrentRaycast_k__BackingField;
					uVar1 = pUVar9.worldPosition.x;
					uVar3 = pUVar9.worldPosition.y;
					position.z =eventData._pointerCurrentRaycast_k__BackingField.worldPosition.z + 0.0;
					position.x = (float)uVar1 + 0.0;
					position.y = (float)uVar3 + 0.5;
					UVar8 = *(Quaternion)typeof(Quaternion).static_fields;
					PhotonNetwork.Instantiate(pSVar11, position, (Quaternion)UVar8, 0, null);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A4")]
	[Address(RVA = "0x56F47F0", Offset = "0x56F37F0", VA = "0x56F47F0")]
	public OnClickInstantiate()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickInstantiate.c (Photon.Pun.UtilityScripts.OnClickInstantiate$$.ctor): clean
		base();
		return;
	}
}
