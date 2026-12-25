// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.OnClickDestroy
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickDestroy.cs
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

[Token(Token = "0x200001B")]
public class OnClickDestroy : MonoBehaviourPun, IPointerClickHandler, IEventSystemHandler
{
	[Token(Token = "0x200001C")]
	[CompilerGenerated]
	private sealed class _003CDestroyRpc_003Ed__4 : IEnumerator<object>, IEnumerator, IDisposable
	{
		[Token(Token = "0x4000074")]
		[FieldOffset(Offset = "0x10")]
		private int _003C_003E1__state;

		[Token(Token = "0x4000075")]
		[FieldOffset(Offset = "0x18")]
		private object _003C_003E2__current;

		[Token(Token = "0x4000076")]
		[FieldOffset(Offset = "0x20")]
		public OnClickDestroy _003C_003E4__this;

		[Token(Token = "0x17000007")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003CSystem_002EObject_003E_002ECurrent
		{
			[Token(Token = "0x60000A0")]
			[Address(RVA = "0x56F4520", Offset = "0x56F3520", VA = "0x56F4520", Slot = "4")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.Generic.IEnumerator<System.Object>.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x17000008")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x60000A2")]
			[Address(RVA = "0x56F4570", Offset = "0x56F3570", VA = "0x56F4570", Slot = "7")]
			[DebuggerHidden]
			get
			{
				// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.IEnumerator.get_Current): clean
				return this.__2__current;
			}
		}

		[Token(Token = "0x600009D")]
		[Address(RVA = "0x56F4420", Offset = "0x56F3420", VA = "0x56F4420")]
		[DebuggerHidden]
		public _003CDestroyRpc_003Ed__4(int _003C_003E1__state)
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$.ctor): clean
			base();
			this.__1__state = __1__state;
			return;
		}

		[Token(Token = "0x600009E")]
		[Address(RVA = "0x56F4450", Offset = "0x56F3450", VA = "0x56F4450", Slot = "5")]
		[DebuggerHidden]
		private void System_002EIDisposable_002EDispose()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.IDisposable.Dispose): clean
			return;
		}

		[Token(Token = "0x600009F")]
		[Address(RVA = "0x56F4460", Offset = "0x56F3460", VA = "0x56F4460", Slot = "6")]
		private bool MoveNext()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$MoveNext): clean
			int iVar1;
			OnClickDestroy __this_00;
			Object obj;
			object pIVar2;
			uint uStack_1c;

			iVar1 = this.__1__state;
			if (iVar1 == 0) {
				__this_00 = this.__4__this;
				this.__1__state = -1;
				if (__this_00 == null) {
					throw new NullReferenceException();
				}
				obj = (Object)__this_00.gameObject;
				Object.Destroy(obj);
				uStack_1c = 0;
				pIVar2 = (object)uStack_1c;
				this.__2__current = pIVar2;
				this.__1__state = 1;
			}
			else if (iVar1 == 1) {
				this.__1__state = -1;
			}
			return iVar1 == 0;
		}

		[Token(Token = "0x60000A1")]
		[Address(RVA = "0x56F4530", Offset = "0x56F3530", VA = "0x56F4530", Slot = "8")]
		[DebuggerHidden]
		private void System_002ECollections_002EIEnumerator_002EReset()
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy.<DestroyRpc>d__4$$System.Collections.IEnumerator.Reset): 4 lines keep C-only constructs
			Il2CppClass klass;
			NotSupportedException __this_00;
			MethodInfo lastManagedFrame;

			klass = il2cpp_codegen_get_runtime_metadata(&typeof(NotSupportedException));
			__this_00 = (NotSupportedException)il2cpp_codegen_object_new(klass);
			__this_00 = new NotSupportedException();
			lastManagedFrame = il2cpp_codegen_get_runtime_metadata(& MethodInfo_Photon_Pun_UtilityScripts_OnClickDestroy_DestroyRpc_d__4_System_Collections_IEnumerator_Reset);
			throw (object)__this_00;
		}
	}

	[Token(Token = "0x4000071")]
	[FieldOffset(Offset = "0x28")]
	public PointerEventData.InputButton Button;

	[Token(Token = "0x4000072")]
	[FieldOffset(Offset = "0x2C")]
	public KeyCode ModifierKey;

	[Token(Token = "0x4000073")]
	[FieldOffset(Offset = "0x30")]
	public bool DestroyByRpc;

	[Token(Token = "0x600009A")]
	[Address(RVA = "0x56F41D0", Offset = "0x56F31D0", VA = "0x56F41D0", Slot = "4")]
	private void UnityEngine_002EEventSystems_002EIPointerClickHandler_002EOnPointerClick(PointerEventData eventData)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick): 8 lines keep C-only constructs
		byte bVar1;
		int key;
		MethodInfo pMVar2;
		bool bVar3;
		PhotonView __this_00;
		GameObject targetGo;
		Il2CppClass pIVar4;

		if (Il2CppMethodInitialized_07544d14 == false) {
			Il2CppMethodInitialized_07544d14 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057f41f7;
	label_057f4245: ;
			bVar3 = PhotonNetwork.InRoom;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057f4245;
	label_057f41f7: ;
			bVar3 = PhotonNetwork.InRoom;
		}
		if ((!bVar3) ||((key = this.ModifierKey, key != 0 &&(bVar3 = Input.GetKey(key), !bVar3)))) {
			return;
		}
		if (eventData == null) goto label_057f43ab;
		if (eventData._button_k__BackingField != this.Button) {
			return;
		}
		if (this.DestroyByRpc == false) {
			targetGo = this.gameObject;
			PhotonNetwork.Destroy(targetGo);
			return;
		}
		__this_00 = this.photonView;
		pMVar2 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar4 = *(Il2CppClass*)((long)(pMVar2.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar4._2).bitflags1 & 1) != 0) goto label_057f42c7;
	label_057f436b: ;
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			if ((pIVar4._2).cctor_finished_or_no_cctor != 0) goto label_057f42d4;
	label_057f4380: ;
			pIVar4 = (pMVar2.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar4._2).bitflags1 & 1) == 0) goto label_057f436b;
	label_057f42c7: ;
			if ((pIVar4._2).cctor_finished_or_no_cctor == 0) goto label_057f4380;
	label_057f42d4: ;
			pIVar4 = (pMVar2.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		if (__this_00 != null) {
			__this_00.RPC("DestroyRpc", 3, *(Object[]*)pIVar4.static_fields);
			return;
		}
	label_057f43ab: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600009B")]
	[Address(RVA = "0x56F43B0", Offset = "0x56F33B0", VA = "0x56F43B0")]
	[IteratorStateMachine(typeof(_003CDestroyRpc_003Ed__4))]
	[PunRPC]
	public IEnumerator DestroyRpc()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy$$DestroyRpc): clean
		OnClickDestroy.d__4<DestroyRpc> __this_00;

		__this_00 = new OnClickDestroy.d__4<DestroyRpc>();
		__this_00.__1__state = 0;
		__this_00.__4__this = this;
		return (IEnumerator)__this_00;
	}

	[Token(Token = "0x600009C")]
	[Address(RVA = "0x56F4440", Offset = "0x56F3440", VA = "0x56F4440")]
	public OnClickDestroy()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/OnClickDestroy.c (Photon.Pun.UtilityScripts.OnClickDestroy$$.ctor): clean
		base();
		return;
	}
}
