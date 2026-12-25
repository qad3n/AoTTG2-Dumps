// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.TabViewManager
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TabViewManager.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200002E")]
public class TabViewManager : MonoBehaviour
{
	[Serializable]
	[Token(Token = "0x200002F")]
	public class TabChangeEvent : UnityEvent<string>
	{
		[Token(Token = "0x6000103")]
		[Address(RVA = "0x56F8B50", Offset = "0x56F7B50", VA = "0x56F8B50")]
		public TabChangeEvent()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager.TabChangeEvent$$.ctor): clean
			base();
			return;
		}
	}

	[Serializable]
	[Token(Token = "0x2000030")]
	public class Tab
	{
		[Token(Token = "0x40000B6")]
		[FieldOffset(Offset = "0x10")]
		public string ID;

		[Token(Token = "0x40000B7")]
		[FieldOffset(Offset = "0x18")]
		public Toggle Toggle;

		[Token(Token = "0x40000B8")]
		[FieldOffset(Offset = "0x20")]
		public RectTransform View;

		[Token(Token = "0x6000104")]
		[Address(RVA = "0x56F8B90", Offset = "0x56F7B90", VA = "0x56F8B90")]
		public Tab()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager.Tab$$.ctor): clean
			this.ID = "";
			base();
			return;
		}
	}

	[Token(Token = "0x40000B1")]
	[FieldOffset(Offset = "0x20")]
	public ToggleGroup ToggleGroup;

	[Token(Token = "0x40000B2")]
	[FieldOffset(Offset = "0x28")]
	public Tab[] Tabs;

	[Token(Token = "0x40000B3")]
	[FieldOffset(Offset = "0x30")]
	public TabChangeEvent OnTabChanged;

	[Token(Token = "0x40000B4")]
	[FieldOffset(Offset = "0x38")]
	protected Tab CurrentTab;

	[Token(Token = "0x40000B5")]
	[FieldOffset(Offset = "0x40")]
	private Dictionary<Toggle, Tab> Tab_lut;

	[Token(Token = "0x60000FF")]
	[Address(RVA = "0x56F86F0", Offset = "0x56F76F0", VA = "0x56F86F0")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager$$Start): 9 lines keep C-only constructs
		Dictionary<Toggle, TabViewManager.Tab>* targetAddress;
		TabViewManager.Tab* targetAddress_00;
		TabViewManager.Tab[] pPVar1;
		Dictionary<object, object> __this_00;
		RectTransform __this_01;
		Toggle pUVar2;
		UnityEngine_Events_UnityEvent_bool__o __this_02;
		Dictionary<Toggle, TabViewManager.Tab> __this_03;
		TabViewManager.c__DisplayClass7_0 __this_04;
		GameObject __this_05;
		UnityAction<T0> call;
		TabViewManager.c__DisplayClass7_0 targetAddress_01;
		TabViewManager.Tab pPVar3;
		ulong uVar4;

		__this_03 = il2cpp_codegen_object_new((Il2CppClass)typeof(Dictionary<Toggle, TabViewManager.Tab>));
		__this_03 = new Dictionary<object, object>();
		targetAddress = &this.Tab_lut;
		this.Tab_lut = __this_03;
		pPVar1 = this.Tabs;
		if (pPVar1 == null) {
	label_057f8957: ;
			throw new NullReferenceException();
		}
		if (0 < (int)pPVar1.Length) {
			targetAddress_00 = &this.CurrentTab;
			uVar4 = 0;
			do {
				__this_04 = il2cpp_codegen_object_new((Il2CppClass)typeof(TabViewManager.c__DisplayClass7_0));
				__this_04 = new Object();
				if (__this_04 == null) goto label_057f8957;
				__this_04.__4__this = this;
				if ((uint)pPVar1.Length <= uVar4) {
					throw new IndexOutOfRangeException();
				}
				targetAddress_01 = &__this_04.fields;
				__this_04._tab = pPVar1[uVar4];
				pPVar3 = __this_04._tab;
				if ((pPVar3 == null) ||(__this_00 = (Dictionary<object, object>)*targetAddress, __this_00 == null)) goto label_057f8957;
				__this_00.set_Item((object)pPVar3.Toggle, (object)pPVar3);
				if ((targetAddress_01._tab == null) ||(__this_01 = targetAddress_01._tab.View, __this_01 == null)) goto label_057f8957;
				__this_05 = __this_01.gameObject;
				if (((targetAddress_01._tab == null) ||(pUVar2 = targetAddress_01._tab.Toggle, pUVar2 == null)) ||(__this_05 == null)) goto label_057f8957;
				__this_05.SetActive(pUVar2.m_IsOn);
				pPVar3 = targetAddress_01._tab;
				if ((pPVar3 == null) ||(pUVar2 = pPVar3.Toggle, pUVar2 == null)) goto label_057f8957;
				if (pUVar2.m_IsOn != false) {
					*targetAddress_00 = pPVar3;
					pPVar3 = targetAddress_01._tab;
					if (pPVar3 == null) goto label_057f8957;
				}
				pUVar2 = pPVar3.Toggle;
				if (pUVar2 == null) goto label_057f8957;
				__this_02 = (UnityEngine_Events_UnityEvent_bool__o)pUVar2.onValueChanged;
				call = new UnityAction<bool>((object)__this_04, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_TabViewManager_c__DisplayClass7_0_Start_b__0);
				if (__this_02 == null) goto label_057f8957;
				__this_02.AddListener(call);
				uVar4 = uVar4 + 1;
			} while ((long)uVar4 < (long)(int)pPVar1.Length);
		}
		return;
	}

	[Token(Token = "0x6000100")]
	[Address(RVA = "0x56F8980", Offset = "0x56F7980", VA = "0x56F8980")]
	public void SelectTab(string id)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager$$SelectTab): clean
		TabViewManager.Tab[] pPVar1;
		TabViewManager.Tab pPVar2;
		Toggle __this_00;
		bool bVar3;
		uint uVar4;
		uint uVar5;

		pPVar1 = this.Tabs;
		if (pPVar1 == null) {
	label_057f89fb: ;
			throw new NullReferenceException();
		}
		uVar4 = (uint)pPVar1.Length;
		if (0 < (int)uVar4) {
			uVar5 = 0;
			do {
				if (uVar4 <= uVar5) {
					throw new IndexOutOfRangeException();
				}
				pPVar2 = pPVar1[(int)uVar5];
				if (pPVar2 == null) goto label_057f89fb;
				bVar3 = (pPVar2.ID == id);
				if (bVar3) {
					__this_00 = pPVar2.Toggle;
					if (__this_00 != null) {
						__this_00.isOn = true;
						return;
					}
					goto label_057f89fb;
				}
				uVar5 = uVar5 + 1;
				uVar4 = (uint)pPVar1.Length;
			} while ((int)uVar5 < (int)uVar4);
		}
		return;
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x56F8A10", Offset = "0x56F7A10", VA = "0x56F8A10")]
	private void OnTabSelected(Tab tab)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager$$OnTabSelected): 4 lines keep C-only constructs
		TabViewManager.Tab* targetAddress;
		RectTransform pUVar1;
		ToggleGroup __this_00;
		Dictionary<object, object> __this_01;
		TabViewManager.TabChangeEvent __this_02;
		GameObject pUVar2;
		IEnumerable<Toggle> source;
		Toggle key;
		TabViewManager.Tab pPVar3;

		pPVar3 = this.CurrentTab;
		if ((pPVar3 != null) &&(pUVar1 = pPVar3.View, pUVar1 != null)) {
			pUVar2 = pUVar1.gameObject;
			if (pUVar2 != null) {
				pUVar2.SetActive(false);
				__this_00 = this.ToggleGroup;
				if (__this_00 != null) {
					__this_01 = (Dictionary<object, object>)this.Tab_lut;
					source = __this_00.ActiveToggles();
					key = Enumerable.FirstOrDefault<Toggle>((System_Collections_Generic_IEnumerable_TSource__o)source);
					if (__this_01 != null) {
						targetAddress = &this.CurrentTab;
						pPVar3 = (TabViewManager.Tab)__this_01.get_Item((object)key);
						*targetAddress = pPVar3;
						if ((*targetAddress != null) &&(pUVar1 = ((*targetAddress).fields).View, pUVar1 != null)) {
							pUVar2 = pUVar1.gameObject;
							if (pUVar2 != null) {
								pUVar2.SetActive(true);
								pPVar3 = this.CurrentTab;
								if ((pPVar3 != null) &&(__this_02 = this.OnTabChanged, __this_02 != null)) {
									__this_02.Invoke((object)pPVar3.ID);
									return;
								}
							}
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x56F8B40", Offset = "0x56F7B40", VA = "0x56F8B40")]
	public TabViewManager()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c (Photon.Pun.UtilityScripts.TabViewManager$$.ctor): clean
		base();
		return;
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Pun/UtilityScripts/TabViewManager.c.

	// Photon.Pun.UtilityScripts.TabViewManager.<>c__DisplayClass7_0$$.ctor: clean
	private void c__DisplayClass7_0__ctor()
	{
		base();
		return;
	}

	// Photon.Pun.UtilityScripts.TabViewManager.<>c__DisplayClass7_0$$<Start>b__0: 4 lines keep C-only constructs
	private void c__DisplayClass7_0__Start_b__0(bool isSelected)
	{
		TabViewManager __this_00;
		undefined3 in_register_00000031;
		uint in_register_00000034;

		if (CONCAT31(in_register_00000031, isSelected) == 0) {
			return;
		}
		__this_00 = this.__4__this;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.OnTabSelected((TabViewManager.Tab)CONCAT44(in_register_00000034, CONCAT31(in_register_00000031, isSelected)));
		return;
	}
}
