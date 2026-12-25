// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnPointerOverTooltip
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnPointerOverTooltip.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/OnPointerOverTooltip.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200002D")]
public class OnPointerOverTooltip : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x56F8560", Offset = "0x56F7560", VA = "0x56F8560")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnPointerOverTooltip.c (Photon.Pun.UtilityScripts.OnPointerOverTooltip$$OnDestroy): clean
		PointedAtGameObjectInfo __this_00;
		PhotonView pv;

		__this_00 = PointedAtGameObjectInfo.Instance;
		pv = this.GetComponent<PhotonView>();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.RemoveFocus(pv);
		return;
	}

	[Token(Token = "0x60000FC")]
	[Address(RVA = "0x56F85E0", Offset = "0x56F75E0", VA = "0x56F85E0", Slot = "5")]
	private void UnityEngine_002EEventSystems_002EIPointerExitHandler_002EOnPointerExit(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnPointerOverTooltip.c (Photon.Pun.UtilityScripts.OnPointerOverTooltip$$UnityEngine.EventSystems.IPointerExitHandler.OnPointerExit): clean
		PointedAtGameObjectInfo __this_00;
		PhotonView pv;

		__this_00 = PointedAtGameObjectInfo.Instance;
		pv = this.GetComponent<PhotonView>();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.RemoveFocus(pv);
		return;
	}

	[Token(Token = "0x60000FD")]
	[Address(RVA = "0x56F8660", Offset = "0x56F7660", VA = "0x56F8660", Slot = "4")]
	private void UnityEngine_002EEventSystems_002EIPointerEnterHandler_002EOnPointerEnter(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnPointerOverTooltip.c (Photon.Pun.UtilityScripts.OnPointerOverTooltip$$UnityEngine.EventSystems.IPointerEnterHandler.OnPointerEnter): clean
		PointedAtGameObjectInfo __this_00;
		PhotonView pv;

		__this_00 = PointedAtGameObjectInfo.Instance;
		pv = this.GetComponent<PhotonView>();
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.SetFocus(pv);
		return;
	}

	[Token(Token = "0x60000FE")]
	[Address(RVA = "0x56F86E0", Offset = "0x56F76E0", VA = "0x56F86E0")]
	public OnPointerOverTooltip()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnPointerOverTooltip.c (Photon.Pun.UtilityScripts.OnPointerOverTooltip$$.ctor): clean
		base();
		return;
	}
}
