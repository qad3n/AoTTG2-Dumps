// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TextButtonTransition
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TextButtonTransition.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000032")]
[RequireComponent(typeof(Text))]
public class TextButtonTransition : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	[Token(Token = "0x40000BB")]
	[FieldOffset(Offset = "0x20")]
	private Text _text;

	[Token(Token = "0x40000BC")]
	[FieldOffset(Offset = "0x28")]
	public Selectable Selectable;

	[Token(Token = "0x40000BD")]
	[FieldOffset(Offset = "0x30")]
	public Color NormalColor;

	[Token(Token = "0x40000BE")]
	[FieldOffset(Offset = "0x40")]
	public Color HoverColor;

	[Token(Token = "0x6000107")]
	[Address(RVA = "0x56F8C00", Offset = "0x56F7C00", VA = "0x56F8C00")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$Awake): clean
		Text pUVar1;

		pUVar1 = this.GetComponent<Text>();
		this._text = pUVar1;
		return;
	}

	[Token(Token = "0x6000108")]
	[Address(RVA = "0x56F8C50", Offset = "0x56F7C50", VA = "0x56F8C50")]
	public void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$OnEnable): clean
		Text pUVar1;

		pUVar1 = this._text;
		if (pUVar1 == null) {
			throw new NullReferenceException();
		}
		pUVar1.set_color((Color)this.NormalColor);
		return;
	}

	[Token(Token = "0x6000109")]
	[Address(RVA = "0x56F8C80", Offset = "0x56F7C80", VA = "0x56F8C80")]
	public void OnDisable()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$OnDisable): clean
		Text pUVar1;

		pUVar1 = this._text;
		if (pUVar1 == null) {
			throw new NullReferenceException();
		}
		pUVar1.set_color((Color)this.NormalColor);
		return;
	}

	[Token(Token = "0x600010A")]
	[Address(RVA = "0x56F8CB0", Offset = "0x56F7CB0", VA = "0x56F8CB0", Slot = "4")]
	public void OnPointerEnter(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$OnPointerEnter): clean
		Selectable pUVar1;
		Text pUVar2;
		bool bVar3;

		pUVar1 = this.Selectable;
		bVar3 = ((Object)pUVar1 == null);
		if (!bVar3) {
			pUVar1 = this.Selectable;
			if (pUVar1 == null) goto label_057f8d51;
			bVar3 = pUVar1.IsInteractable();
			if (!bVar3) {
				return;
			}
		}
		pUVar2 = this._text;
		if (pUVar2 != null) {
			pUVar2.set_color((Color)this.HoverColor);
			return;
		}
	label_057f8d51: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010B")]
	[Address(RVA = "0x56F8D60", Offset = "0x56F7D60", VA = "0x56F8D60", Slot = "5")]
	public void OnPointerExit(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$OnPointerExit): clean
		Selectable pUVar1;
		Text pUVar2;
		bool bVar3;

		pUVar1 = this.Selectable;
		bVar3 = ((Object)pUVar1 == null);
		if (!bVar3) {
			pUVar1 = this.Selectable;
			if (pUVar1 == null) goto label_057f8e01;
			bVar3 = pUVar1.IsInteractable();
			if (!bVar3) {
				return;
			}
		}
		pUVar2 = this._text;
		if (pUVar2 != null) {
			pUVar2.set_color((Color)this.NormalColor);
			return;
		}
	label_057f8e01: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600010C")]
	[Address(RVA = "0x56F8E10", Offset = "0x56F7E10", VA = "0x56F8E10")]
	public TextButtonTransition()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TextButtonTransition.c (Photon.Pun.UtilityScripts.TextButtonTransition$$.ctor): clean
		this.NormalColor.r = 1.0;
		this.NormalColor.g = 1.0;
		this.NormalColor.b = 1.0;
		this.NormalColor.a = 1.0;
		this.HoverColor.r = 0.0;
		this.HoverColor.g = 0.0;
		this.HoverColor.b = 0.0;
		this.HoverColor.a = 1.0;
		base();
		return;
	}
}
