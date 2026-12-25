// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/GraphicToggleIsOnTransition.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200002C")]
[RequireComponent(typeof(Graphic))]
public class GraphicToggleIsOnTransition : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	[Token(Token = "0x40000AA")]
	[FieldOffset(Offset = "0x20")]
	public Toggle toggle;

	[Token(Token = "0x40000AB")]
	[FieldOffset(Offset = "0x28")]
	private Graphic _graphic;

	[Token(Token = "0x40000AC")]
	[FieldOffset(Offset = "0x30")]
	public Color NormalOnColor;

	[Token(Token = "0x40000AD")]
	[FieldOffset(Offset = "0x40")]
	public Color NormalOffColor;

	[Token(Token = "0x40000AE")]
	[FieldOffset(Offset = "0x50")]
	public Color HoverOnColor;

	[Token(Token = "0x40000AF")]
	[FieldOffset(Offset = "0x60")]
	public Color HoverOffColor;

	[Token(Token = "0x40000B0")]
	[FieldOffset(Offset = "0x70")]
	private bool isHover;

	[Token(Token = "0x60000F5")]
	[Address(RVA = "0x56F8280", Offset = "0x56F7280", VA = "0x56F8280", Slot = "4")]
	public void OnPointerEnter(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnPointerEnter): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		Graphic pUVar7;
		bool bVar8;
		Color UVar9;

		this.isHover = true;
		pUVar6 = this.toggle;
		if ((pUVar6 == null) ||(pUVar7 = this._graphic, pUVar7 == null)) {
			throw new NullReferenceException();
		}
		bVar8 = pUVar6.m_IsOn == false;
		pUVar1 = &this.HoverOnColor + bVar8;
		uVar2 = pUVar1.r;
		uVar4 = pUVar1.g;
		UVar9.g = (float)uVar4;
		UVar9.r = (float)uVar2;
		pUVar1 = &this.HoverOnColor + bVar8;
		uVar3 = pUVar1.b;
		uVar5 = pUVar1.a;
		UVar9.a = (float)uVar5;
		UVar9.b = (float)uVar3;
		pUVar7.set_color(UVar9);
		return;
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x56F82D0", Offset = "0x56F72D0", VA = "0x56F82D0", Slot = "5")]
	public void OnPointerExit(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnPointerExit): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		Graphic pUVar7;
		bool bVar8;
		Color UVar9;

		this.isHover = false;
		pUVar6 = this.toggle;
		if ((pUVar6 == null) ||(pUVar7 = this._graphic, pUVar7 == null)) {
			throw new NullReferenceException();
		}
		bVar8 = pUVar6.m_IsOn == false;
		pUVar1 = &this.NormalOnColor + bVar8;
		uVar2 = pUVar1.r;
		uVar4 = pUVar1.g;
		UVar9.g = (float)uVar4;
		UVar9.r = (float)uVar2;
		pUVar1 = &this.NormalOnColor + bVar8;
		uVar3 = pUVar1.b;
		uVar5 = pUVar1.a;
		UVar9.a = (float)uVar5;
		UVar9.b = (float)uVar3;
		pUVar7.set_color(UVar9);
		return;
	}

	[Token(Token = "0x60000F7")]
	[Address(RVA = "0x56F8320", Offset = "0x56F7320", VA = "0x56F8320")]
	public void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnEnable): 8 lines keep C-only constructs
		Graphic* targetAddress;
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		UnityEngine_Events_UnityEvent_bool__o __this_00;
		Graphic pUVar7;
		ulong uVar8;
		UnityAction<T0> call;
		Color UVar9;

		pUVar7 = this.GetComponent<Graphic>();
		targetAddress = &this._graphic;
		this._graphic = pUVar7;
		pUVar6 = this.toggle;
		if ((pUVar6 != null) &&(pUVar7 = *targetAddress, pUVar7 != null)) {
			uVar8 = (ulong)pUVar6.m_IsOn;
			pUVar1 = &this.NormalOffColor + uVar8;
			uVar2 = pUVar1.r;
			uVar4 = pUVar1.g;
			UVar9.g = (float)uVar4;
			UVar9.r = (float)uVar2;
			pUVar1 = &this.NormalOffColor + (uVar8 != 0);
			uVar3 = pUVar1.b;
			uVar5 = pUVar1.a;
			UVar9.a = (float)uVar5;
			UVar9.b = (float)uVar3;
			pUVar7.set_color(UVar9);
			pUVar6 = this.toggle;
			if (pUVar6 != null) {
				__this_00 = (UnityEngine_Events_UnityEvent_bool__o)pUVar6.onValueChanged;
				call = new UnityAction<bool>((object)this, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged);
				if (__this_00 != null) {
					__this_00.AddListener(call);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x56F8490", Offset = "0x56F7490", VA = "0x56F8490")]
	public void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnDisable): 3 lines keep C-only constructs
		Toggle pUVar1;
		UnityEngine_Events_UnityEvent_bool__o __this_00;
		UnityAction<T0> call;

		pUVar1 = this.toggle;
		if (pUVar1 != null) {
			__this_00 = (UnityEngine_Events_UnityEvent_bool__o)pUVar1.onValueChanged;
			call = new UnityAction<bool>((object)this, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged);
			if (__this_00 != null) {
				__this_00.RemoveListener(call);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x56F8450", Offset = "0x56F7450", VA = "0x56F8450")]
	public void OnValueChanged(bool isOn)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnValueChanged): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Graphic pUVar6;
		Color UVar7;

		pUVar6 = this._graphic;
		if (pUVar6 == null) {
			throw new NullReferenceException();
		}
		pUVar1 = &this.NormalOffColor + isOn;
		uVar2 = pUVar1.r;
		uVar4 = pUVar1.g;
		UVar7.g = (float)uVar4;
		UVar7.r = (float)uVar2;
		pUVar1 = &this.NormalOffColor + isOn;
		uVar3 = pUVar1.b;
		uVar5 = pUVar1.a;
		UVar7.a = (float)uVar5;
		UVar7.b = (float)uVar3;
		pUVar6.set_color(UVar7);
		return;
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x56F8530", Offset = "0x56F7530", VA = "0x56F8530")]
	public GraphicToggleIsOnTransition()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/GraphicToggleIsOnTransition.c (Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$.ctor): clean
		this.NormalOnColor.r = 1.0;
		this.NormalOnColor.g = 1.0;
		this.NormalOnColor.b = 1.0;
		this.NormalOnColor.a = 1.0;
		this.NormalOffColor.r = 0.0;
		this.NormalOffColor.g = 0.0;
		this.NormalOffColor.b = 0.0;
		this.NormalOffColor.a = 1.0;
		this.HoverOnColor.r = 0.0;
		this.HoverOnColor.g = 0.0;
		this.HoverOnColor.b = 0.0;
		this.HoverOnColor.a = 1.0;
		this.HoverOffColor.r = 0.0;
		this.HoverOffColor.g = 0.0;
		this.HoverOffColor.b = 0.0;
		this.HoverOffColor.a = 1.0;
		base();
		return;
	}
}
