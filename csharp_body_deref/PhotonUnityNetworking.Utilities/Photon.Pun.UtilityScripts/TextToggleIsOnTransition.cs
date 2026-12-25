// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TextToggleIsOnTransition
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TextToggleIsOnTransition.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TextToggleIsOnTransition.cs
// Bodies below are empty IL2CPP metadata stubs; the logic lives in the native C.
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
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x56F8FA0", Offset = "0x56F7FA0", VA = "0x56F8FA0")]
	public void OnDisable()
	{
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x56F8F60", Offset = "0x56F7F60", VA = "0x56F8F60")]
	public void OnValueChanged(bool isOn)
	{
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x56F9040", Offset = "0x56F8040", VA = "0x56F9040", Slot = "4")]
	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	[Token(Token = "0x6000111")]
	[Address(RVA = "0x56F9090", Offset = "0x56F8090", VA = "0x56F9090", Slot = "5")]
	public void OnPointerExit(PointerEventData eventData)
	{
	}

	[Token(Token = "0x6000112")]
	[Address(RVA = "0x56F90E0", Offset = "0x56F80E0", VA = "0x56F90E0")]
	public TextToggleIsOnTransition()
	{
	}
}
