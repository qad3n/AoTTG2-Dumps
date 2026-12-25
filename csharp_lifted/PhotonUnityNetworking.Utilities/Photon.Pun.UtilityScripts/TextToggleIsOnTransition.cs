// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TextToggleIsOnTransition
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TextToggleIsOnTransition.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000033")]
[RequireComponent(typeof(Text))]
public class TextToggleIsOnTransition : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	[Token(Token = "0x40000BF")]
	[FieldOffset(Offset = "0x20")]
	public Toggle toggle;

	[Token(Token = "0x40000C0")]
	[FieldOffset(Offset = "0x28")]
	private Text _text;

	[Token(Token = "0x40000C1")]
	[FieldOffset(Offset = "0x30")]
	public Color NormalOnColor;

	[Token(Token = "0x40000C2")]
	[FieldOffset(Offset = "0x40")]
	public Color NormalOffColor;

	[Token(Token = "0x40000C3")]
	[FieldOffset(Offset = "0x50")]
	public Color HoverOnColor;

	[Token(Token = "0x40000C4")]
	[FieldOffset(Offset = "0x60")]
	public Color HoverOffColor;

	[Token(Token = "0x40000C5")]
	[FieldOffset(Offset = "0x70")]
	private bool isHover;

	[Token(Token = "0x600010D")]
	[Address(RVA = "0x56F8E30", Offset = "0x56F7E30", VA = "0x56F8E30")]
	public void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$OnEnable): 8 lines keep C-only constructs
		Text* targetAddress;
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		UnityEngine_Events_UnityEvent_bool__o __this_00;
		Text pUVar7;
		ulong uVar8;
		UnityAction<T0> call;
		Color UVar9;

		pUVar7 = this.GetComponent<Text>();
		targetAddress = &this._text;
		this._text = pUVar7;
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
				call = new UnityAction<bool>((object)this, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_TextToggleIsOnTransition_OnValueChanged);
				if (__this_00 != null) {
					__this_00.AddListener(call);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x56F8FA0", Offset = "0x56F7FA0", VA = "0x56F8FA0")]
	public void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$OnDisable): 3 lines keep C-only constructs
		Toggle pUVar1;
		UnityEngine_Events_UnityEvent_bool__o __this_00;
		UnityAction<T0> call;

		pUVar1 = this.toggle;
		if (pUVar1 != null) {
			__this_00 = (UnityEngine_Events_UnityEvent_bool__o)pUVar1.onValueChanged;
			call = new UnityAction<bool>((object)this, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_TextToggleIsOnTransition_OnValueChanged);
			if (__this_00 != null) {
				__this_00.RemoveListener(call);
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x56F8F60", Offset = "0x56F7F60", VA = "0x56F8F60")]
	public void OnValueChanged(bool isOn)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$OnValueChanged): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Text pUVar6;
		Color UVar7;

		pUVar6 = this._text;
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

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x56F9040", Offset = "0x56F8040", VA = "0x56F9040", Slot = "4")]
	public void OnPointerEnter(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$OnPointerEnter): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		Text pUVar7;
		bool bVar8;
		Color UVar9;

		this.isHover = true;
		pUVar6 = this.toggle;
		if ((pUVar6 == null) ||(pUVar7 = this._text, pUVar7 == null)) {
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

	[Token(Token = "0x6000111")]
	[Address(RVA = "0x56F9090", Offset = "0x56F8090", VA = "0x56F9090", Slot = "5")]
	public void OnPointerExit(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$OnPointerExit): 2 lines keep C-only constructs
		Color pUVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		Toggle pUVar6;
		Text pUVar7;
		bool bVar8;
		Color UVar9;

		this.isHover = false;
		pUVar6 = this.toggle;
		if ((pUVar6 == null) ||(pUVar7 = this._text, pUVar7 == null)) {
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

	[Token(Token = "0x6000112")]
	[Address(RVA = "0x56F90E0", Offset = "0x56F80E0", VA = "0x56F90E0")]
	public TextToggleIsOnTransition()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c (Photon.Pun.UtilityScripts.TextToggleIsOnTransition$$.ctor): clean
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
