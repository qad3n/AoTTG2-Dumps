// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnClickRpc
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickRpc.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.EventSystems;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x200001F")]
public class OnClickRpc : MonoBehaviourPun, IPointerClickHandler, IEventSystemHandler
{
	[Token(Token = "0x2000020")]
	[CompilerGenerated]
	private sealed class _003CClickFlash_003Ed__8 : IEnumerator<object>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000084")]
		[FieldOffset(Offset = "0x10")]
		private int _003C_003E1__state;

		[Token(Token = "0x4000085")]
		[FieldOffset(Offset = "0x18")]
		private object _003C_003E2__current;

		[Token(Token = "0x4000086")]
		[FieldOffset(Offset = "0x20")]
		public OnClickRpc _003C_003E4__this;

		[Token(Token = "0x4000087")]
		[FieldOffset(Offset = "0x28")]
		private bool _003CwasEmissive_003E5__2;

		[Token(Token = "0x4000088")]
		[FieldOffset(Offset = "0x2C")]
		private float _003Cf_003E5__3;

		[Token(Token = "0x17000009")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003CSystem_002EObject_003E_002ECurrent
		{
			[Token(Token = "0x60000AC")]
			[Address(RVA = "0x56F4DB0", Offset = "0x56F3DB0", VA = "0x56F4DB0", Slot = "4")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.Generic.IEnumerator<System.Object>.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x1700000A")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x60000AE")]
			[Address(RVA = "0x56F4E00", Offset = "0x56F3E00", VA = "0x56F4E00", Slot = "7")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.IEnumerator.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x60000A9")]
		[Address(RVA = "0x56F4A60", Offset = "0x56F3A60", VA = "0x56F4A60")]
		[DebuggerHidden]
		public _003CClickFlash_003Ed__8(int _003C_003E1__state)
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$.ctor): clean
			base();
			this.__1__state = __1__state;
			return;
		}

		[Token(Token = "0x60000AA")]
		[Address(RVA = "0x56F4A90", Offset = "0x56F3A90", VA = "0x56F4A90", Slot = "5")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.IDisposable.Dispose): clean
			return;
		}

		[Token(Token = "0x60000AB")]
		[Address(RVA = "0x56F4AA0", Offset = "0x56F3AA0", VA = "0x56F4AA0", Slot = "6")]
		private bool MoveNext()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$MoveNext): 8 lines keep C-only constructs
			Material* targetAddress;
			uint uVar1;
			uint uVar2;
			uint uVar3;
			uint uVar4;
			int iVar5;
			OnClickRpc __this_00;
			bool bVar6;
			Renderer __this_01;
			Material pUVar7;
			GameObject pUVar8;
			String str1;
			String pSVar9;
			float fVar10;
			float fVar11;
			Color UVar12;
			Color value;
			Color value_00;

			iVar5 = this.__1__state;
			__this_00 = this.__4__this;
			if (iVar5 == 1) {
				this.__1__state = -1;
				fVar10 = this._f_5__3 + 0.08;
				this._f_5__3 = fVar10;
				if (1.0 < fVar10) {
					if ((__this_00 != null) &&(pUVar7 = __this_00.originalMaterial, pUVar7 != null)) {
						pUVar7.SetColor("_EmissionColor", (Color)__this_00.originalColor);
						if (this._wasEmissive_5__2 == false) {
							pUVar7 = __this_00.originalMaterial;
							if (pUVar7 == null) goto label_057f4d9d;
							pUVar7.DisableKeyword("_EMISSION");
						}
						__this_00.isFlashing = false;
						return false;
					}
					goto label_057f4d9d;
				}
				if (__this_00 == null) goto label_057f4d9d;
			}
			else {
				if (iVar5 != 0) {
					return false;
				}
				this.__1__state = -1;
				if (__this_00 == null) goto label_057f4d9d;
				if (__this_00.isFlashing != false) {
					return false;
				}
				__this_00.isFlashing = true;
				__this_01 = __this_00.GetComponent<Renderer>();
				if (__this_01 == null) goto label_057f4d9d;
				pUVar7 = __this_01.material;
				targetAddress = &__this_00.originalMaterial;
				__this_00.originalMaterial = pUVar7;
				pUVar7 = __this_00.originalMaterial;
				if (pUVar7 == null) goto label_057f4d9d;
				bVar6 = pUVar7.HasProperty("_EmissionColor");
				if (!bVar6) {
					str1 = null;
					pUVar8 = __this_00.gameObject;
					pSVar9 = "Doesn't have emission, can't flash ";
					if (pUVar8 != null) {
						str1 = pUVar8.ToString();
					}
					pSVar9 = String.Concat(pSVar9, str1);
					Debug.LogWarning((object)pSVar9);
					return false;
				}
				if (*targetAddress == null) goto label_057f4d9d;
				bVar6 = (*targetAddress).IsKeywordEnabled("_EMISSION");
				this._wasEmissive_5__2 = bVar6;
				if (*targetAddress == null) goto label_057f4d9d;
				(*targetAddress).EnableKeyword("_EMISSION");
				if (*targetAddress == null) goto label_057f4d9d;
				UVar12 = (Color)(*targetAddress).GetColor("_EmissionColor");
				__this_00.originalColor = UVar12;
				pUVar7 = __this_00.originalMaterial;
				if (pUVar7 == null) goto label_057f4d9d;
				value.b = 1.0;
				value.a = 1.0;
				value.r = 1.0;
				value.g = 1.0;
				pUVar7.SetColor("_EmissionColor", value);
				this._f_5__3 = 0.0;
				fVar10 = 0.0;
			}
			pUVar7 = __this_00.originalMaterial;
			if (pUVar7 != null) {
				uVar1 = __this_00.originalColor.r;
				uVar3 = __this_00.originalColor.g;
				uVar2 = __this_00.originalColor.b;
				uVar4 = __this_00.originalColor.a;
				fVar11 = 1.0;
				if (fVar10 <= 1.0) {
					fVar11 = fVar10;
				}
				fVar11 = (float)(-(uint)(0.0 <= fVar10) & (uint)fVar11);
				value_00.b = ((float)uVar2 + -1.0) * fVar11 + 1.0;
				value_00.a = ((float)uVar4 + -1.0) * fVar11 + 1.0;
				value_00.r = ((float)uVar1 + -1.0) * fVar11 + 1.0;
				value_00.g = ((float)uVar3 + -1.0) * fVar11 + 1.0;
				pUVar7.SetColor("_EmissionColor", value_00);
				this.__2__current = null;
				this.__1__state = 1;
				return true;
			}
		label_057f4d9d: ;
			throw new NullReferenceException();
		}

		[Token(Token = "0x60000AD")]
		[Address(RVA = "0x56F4DC0", Offset = "0x56F3DC0", VA = "0x56F4DC0", Slot = "8")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.IEnumerator.Reset): 4 lines keep C-only constructs
			Il2CppClass klass;
			NotSupportedException __this_00;
			MethodInfo lastManagedFrame;

			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException();
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(& MethodInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8_System_Collections_IEnumerator_Reset);
			throw (object)__this_00;
		}
	}

	[Token(Token = "0x400007E")]
	[FieldOffset(Offset = "0x28")]
	public PointerEventData.InputButton Button;

	[Token(Token = "0x400007F")]
	[FieldOffset(Offset = "0x2C")]
	public KeyCode ModifierKey;

	[Token(Token = "0x4000080")]
	[FieldOffset(Offset = "0x30")]
	public RpcTarget Target;

	[Token(Token = "0x4000081")]
	[FieldOffset(Offset = "0x38")]
	private Material originalMaterial;

	[Token(Token = "0x4000082")]
	[FieldOffset(Offset = "0x40")]
	private Color originalColor;

	[Token(Token = "0x4000083")]
	[FieldOffset(Offset = "0x50")]
	private bool isFlashing;

	[Token(Token = "0x60000A5")]
	[Address(RVA = "0x56F4800", Offset = "0x56F3800", VA = "0x56F4800", Slot = "4")]
	private void UnityEngine_002EEventSystems_002EIPointerClickHandler_002EOnPointerClick(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick): 8 lines keep C-only constructs
		byte bVar1;
		int iVar2;
		MethodInfo pMVar3;
		bool bVar4;
		PhotonView __this_00;
		Il2CppClass pIVar5;

		if (Il2CppMethodInitialized_07544d18 == false) {
			Il2CppMethodInitialized_07544d18 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057f4826;
	label_057f4874: ;
			bVar4 = PhotonNetwork.InRoom;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057f4874;
	label_057f4826: ;
			bVar4 = PhotonNetwork.InRoom;
		}
		if ((!bVar4) ||((iVar2 = this.ModifierKey, iVar2 != 0 &&(bVar4 = Input.GetKey(iVar2), !bVar4)))) {
			return;
		}
		if (eventData == null) goto label_057f4979;
		if (eventData._button_k__BackingField != this.Button) {
			return;
		}
		__this_00 = this.photonView;
		pMVar3 = MethodInfo_System_Array_Empty_object;
		iVar2 = this.Target;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar5 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar5._2).bitflags1 & 1) != 0) goto label_057f48e3;
	label_057f4945: ;
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
			if ((pIVar5._2).cctor_finished_or_no_cctor != 0) goto label_057f48ec;
	label_057f4956: ;
			pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar5._2).bitflags1;
		}
		else {
			pIVar5 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar5._2).bitflags1 & 1) == 0) goto label_057f4945;
	label_057f48e3: ;
			if ((pIVar5._2).cctor_finished_or_no_cctor == 0) goto label_057f4956;
	label_057f48ec: ;
			pIVar5 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar5._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
		}
		if (__this_00 != null) {
			__this_00.RPC("ClickRpc", iVar2, *(Object[]*)pIVar5.static_fields);
			return;
		}
	label_057f4979: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60000A6")]
	[Address(RVA = "0x56F4980", Offset = "0x56F3980", VA = "0x56F4980")]
	[PunRPC]
	public void ClickRpc()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc$$ClickRpc): 1 lines keep C-only constructs
		OnClickRpc.d__8<ClickFlash> __this_00;

		if (Il2CppMethodInitialized_07544d19 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(OnClickRpc.d__8<ClickFlash>)) ;
			Il2CppMethodInitialized_07544d19 = true;
		}
		__this_00 = new OnClickRpc.d__8<ClickFlash>();
		__this_00.__1__state = 0;
		__this_00.__4__this = this;
		this.StartCoroutine((IEnumerator)__this_00);
		return;
	}

	[Token(Token = "0x60000A7")]
	[Address(RVA = "0x56F49F0", Offset = "0x56F39F0", VA = "0x56F49F0")]
	[IteratorStateMachine(typeof(_003CClickFlash_003Ed__8))]
	public IEnumerator ClickFlash()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc$$ClickFlash): 1 lines keep C-only constructs
		OnClickRpc.d__8<ClickFlash> __this_00;

		if (Il2CppMethodInitialized_07544d19 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&typeof(OnClickRpc.d__8<ClickFlash>)) ;
			Il2CppMethodInitialized_07544d19 = true;
		}
		__this_00 = new OnClickRpc.d__8<ClickFlash>();
		__this_00.__1__state = 0;
		__this_00.__4__this = this;
		return (IEnumerator)__this_00;
	}

	[Token(Token = "0x60000A8")]
	[Address(RVA = "0x56F4A80", Offset = "0x56F3A80", VA = "0x56F4A80")]
	public OnClickRpc()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickRpc.c (Photon.Pun.UtilityScripts.OnClickRpc$$.ctor): clean
		base();
		return;
	}
}
