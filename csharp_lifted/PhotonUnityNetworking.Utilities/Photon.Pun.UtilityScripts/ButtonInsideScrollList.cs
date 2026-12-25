// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.ButtonInsideScrollList
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/ButtonInsideScrollList.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/ButtonInsideScrollList.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200002A")]
public class ButtonInsideScrollList : MonoBehaviour, IPointerDownHandler, IEventSystemHandler, IPointerUpHandler
{
	[Token(Token = "0x40000A9")]
	[FieldOffset(Offset = "0x20")]
	private ScrollRect scrollRect;

	[Token(Token = "0x60000EF")]
	[Address(RVA = "0x56F8000", Offset = "0x56F7000", VA = "0x56F8000")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ButtonInsideScrollList.c (Photon.Pun.UtilityScripts.ButtonInsideScrollList$$Start): clean
		ScrollRect pUVar1;

		pUVar1 = this.GetComponentInParent<ScrollRect>();
		this.scrollRect = pUVar1;
		return;
	}

	[Token(Token = "0x60000F0")]
	[Address(RVA = "0x56F8050", Offset = "0x56F7050", VA = "0x56F8050", Slot = "4")]
	private void UnityEngine_002EEventSystems_002EIPointerDownHandler_002EOnPointerDown(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ButtonInsideScrollList.c (Photon.Pun.UtilityScripts.ButtonInsideScrollList$$UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown): clean
		ScrollRect pUVar1;
		bool bVar2;

		pUVar1 = this.scrollRect;
		bVar2 = ((Object)pUVar1 != null);
		if (bVar2) {
			pUVar1 = this.scrollRect;
			if (pUVar1 != null) {
				pUVar1.StopMovement();
				pUVar1 = this.scrollRect;
				if (pUVar1 != null) {
					pUVar1.enabled = false;
					return;
				}
			}
			throw new NullReferenceException();
		}
		return;
	}

	[Token(Token = "0x60000F1")]
	[Address(RVA = "0x56F80E0", Offset = "0x56F70E0", VA = "0x56F80E0", Slot = "5")]
	private void UnityEngine_002EEventSystems_002EIPointerUpHandler_002EOnPointerUp(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ButtonInsideScrollList.c (Photon.Pun.UtilityScripts.ButtonInsideScrollList$$UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp): clean
		ScrollRect pUVar1;
		bool bVar2;

		pUVar1 = this.scrollRect;
		bVar2 = ((Object)pUVar1 != null);
		if (!bVar2) {
			return;
		}
		pUVar1 = this.scrollRect;
		if (pUVar1 != null) {
			bVar2 = pUVar1.enabled;
			if (bVar2) {
				return;
			}
			pUVar1 = this.scrollRect;
			if (pUVar1 != null) {
				pUVar1.enabled = true;
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000F2")]
	[Address(RVA = "0x56F8170", Offset = "0x56F7170", VA = "0x56F8170")]
	public ButtonInsideScrollList()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/ButtonInsideScrollList.c (Photon.Pun.UtilityScripts.ButtonInsideScrollList$$.ctor): clean
		base();
		return;
	}
}
