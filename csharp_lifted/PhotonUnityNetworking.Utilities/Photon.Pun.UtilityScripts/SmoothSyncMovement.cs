// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.SmoothSyncMovement
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/SmoothSyncMovement.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonView/SmoothSyncMovement.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000018")]
[RequireComponent(typeof(PhotonView))]
public class SmoothSyncMovement : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x4000063")]
	[FieldOffset(Offset = "0x28")]
	public float SmoothingDelay;

	[Token(Token = "0x4000064")]
	[FieldOffset(Offset = "0x2C")]
	private Vector3 correctPlayerPos;

	[Token(Token = "0x4000065")]
	[FieldOffset(Offset = "0x38")]
	private Quaternion correctPlayerRot;

	[Token(Token = "0x600008B")]
	[Address(RVA = "0x56F3270", Offset = "0x56F2270", VA = "0x56F3270")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/SmoothSyncMovement.c (Photon.Pun.UtilityScripts.SmoothSyncMovement$$Awake): 2 lines keep C-only constructs
		List<Component> __this_00;
		object x;
		bool bVar1;
		PhotonView pPVar2;
		String pSVar3;
		System_Collections_Generic_List_Enumerator_T__o local_58;
		byte local_30;

		local_58._list = null;
		local_58._index = 0;
		local_58._version = 0;
		local_58._current = null;
		pPVar2 = this.photonView;
		if ((pPVar2 == null) ||(__this_00 = pPVar2.ObservedComponents, __this_00 == null)) {
			throw new NullReferenceException();
		}
		local_58 = __this_00.GetEnumerator();
		local_30 = (byte)&local_58;
		do {
			bVar1 = local_58.MoveNext();
			x = local_58._current;
			if (!bVar1) {
				local_58.Dispose();
				if (this == null) {
					pSVar3 = null;
				}
				else {
					pSVar3 = this.ToString();
				}
				pSVar3 = String.Concat(pSVar3, " is not observed by this object's photonView! OnPhotonSerializeView() in this class won't be used.");
				Debug.LogWarning((object)pSVar3);
				return;
			}
			bVar1 = ((Object)x == (Object)this);
		} while (!bVar1);
		local_58.Dispose();
		return;
	}

	[Token(Token = "0x600008C")]
	[Address(RVA = "0x56F3480", Offset = "0x56F2480", VA = "0x56F3480", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/SmoothSyncMovement.c (Photon.Pun.UtilityScripts.SmoothSyncMovement$$OnPhotonSerializeView): 7 lines keep C-only constructs
		ulong uVar1;
		ulong uVar2;
		Transform pUVar3;
		object pIVar4;
		ulong puVar5;
		Vector3 UVar6;
		ulong uStack_30;
		Quaternion UStack_20;

		if (stream != null) {
			if (stream._IsWriting_k__BackingField == false) {
				pIVar4 = stream.ReceiveNext();
				if (pIVar4 != null) {
					if ((pIVar4.klass._1).element_class == (typeof(Vector3)._1).element_class) {
						puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
						uVar1 = *puVar5;
						this.correctPlayerPos.x = (float)(int)uVar1;
						this.correctPlayerPos.y = (float)(int)((ulong)uVar1 >> 0x20);
						this.correctPlayerPos.z = *(float)(puVar5 + 1);
						pIVar4 = stream.ReceiveNext();
						if (pIVar4 == null) goto label_057f35d9;
						if ((pIVar4.klass._1).element_class == (typeof(Quaternion)._1).element_class) {
							puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
							uVar1 = *puVar5;
							uVar2 = puVar5[1];
							this.correctPlayerRot.x = (float)(int)uVar1;
							this.correctPlayerRot.y = (float)(int)((ulong)uVar1 >> 0x20);
							this.correctPlayerRot.z = (float)(int)uVar2;
							this.correctPlayerRot.w = (float)(int)((ulong)uVar2 >> 0x20);
							return;
						}
					}
					throw new InvalidCastException();
				}
			}
			else {
				pUVar3 = this.transform;
				if (pUVar3 != null) {
					UVar6 = pUVar3.position;
					uStack_30 = UVar6._0_8_;
					pIVar4 = (object)uStack_30;
					stream.SendNext(pIVar4);
					pUVar3 = this.transform;
					if (pUVar3 != null) {
						UStack_20 = pUVar3.rotation;
						pIVar4 = (object)UStack_20;
						stream.SendNext(pIVar4);
						return;
					}
				}
			}
		}
	label_057f35d9: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008D")]
	[Address(RVA = "0x56F35F0", Offset = "0x56F25F0", VA = "0x56F35F0")]
	public void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/SmoothSyncMovement.c (Photon.Pun.UtilityScripts.SmoothSyncMovement$$Update): 6 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		ulong uVar3;
		ulong uVar4;
		PhotonView pPVar5;
		Transform pUVar6;
		Transform pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		Quaternion UVar11;
		Vector3 UVar12;
		float fStack_78;
		float fStack_74;
		float fStack_68;
		float fStack_64;
		Quaternion UStack_30;
		Quaternion UStack_20;

		pPVar5 = this.photonView;
		if (pPVar5 != null) {
			if (pPVar5._IsMine_k__BackingField != false) {
				return;
			}
			pUVar6 = this.transform;
			pUVar7 = this.transform;
			if (pUVar7 != null) {
				UVar12 = pUVar7.position;
				uVar1 = this.correctPlayerPos.x;
				uVar2 = this.correctPlayerPos.y;
				fVar10 = this.correctPlayerPos.z;
				fVar8 = Time.deltaTime;
				if (pUVar6 != null) {
					fVar8 = fVar8 * this.SmoothingDelay;
					fVar9 = 1.0;
					if (fVar8 <= 1.0) {
						fVar9 = fVar8;
					}
					fVar9 = (float)(-(uint)(0.0 <= fVar8) & (uint)fVar9);
					fStack_78 = UVar12.x;
					fStack_74 = UVar12.y;
					UVar12.z = (fVar10 - UVar12.z) * fVar9 + UVar12.z;
					UVar12.y = fVar9 * ((float)uVar2 - fStack_74) + fStack_74;
					UVar12.x = fVar9 * ((float)uVar1 - fStack_78) + fStack_78;
					pUVar6.position = UVar12;
					pUVar6 = this.transform;
					pUVar7 = this.transform;
					if (pUVar7 != null) {
						UVar11 = pUVar7.rotation;
						uVar3._0_4_ = this.correctPlayerRot.x;
						uVar3._4_4_ = this.correctPlayerRot.y;
						uVar4._0_4_ = this.correctPlayerRot.z;
						uVar4._4_4_ = this.correctPlayerRot.w;
						fVar10 = Time.deltaTime;
						fStack_68 = UVar11.x;
						fStack_64 = UVar11.y;
						UStack_20.z = UVar11.z;
						UStack_20.w = UVar11.w;
						UStack_20.x = fStack_68;
						UStack_20.y = fStack_64;
						UStack_30._0_8_ = uVar3;
						UStack_30._8_8_ = uVar4;
						UVar11 = Quaternion.Internal_Lerp(ref UStack_20, ref UStack_30, fVar10 * this.SmoothingDelay);
						if (pUVar6 != null) {
							pUVar6.rotation = UVar11;
							return;
						}
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x600008E")]
	[Address(RVA = "0x56F3760", Offset = "0x56F2760", VA = "0x56F3760")]
	public SmoothSyncMovement()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/SmoothSyncMovement.c (Photon.Pun.UtilityScripts.SmoothSyncMovement$$.ctor): clean
		float fVar1;
		float fVar4;
		float fVar5;

		this.SmoothingDelay = 5.0;
		fVar4 = (Vector3.zeroVector).y;
		fVar1 = (Vector3.zeroVector).z;
		this.correctPlayerPos.x = (Vector3.zeroVector).x;
		this.correctPlayerPos.y = fVar4;
		this.correctPlayerPos.z = fVar1;
		fVar1 = (Quaternion.identityQuaternion).y;
		fVar4 = (Quaternion.identityQuaternion).z;
		fVar5 = (Quaternion.identityQuaternion).w;
		this.correctPlayerRot.x = (Quaternion.identityQuaternion).x;
		this.correctPlayerRot.y = fVar1;
		this.correctPlayerRot.z = fVar4;
		this.correctPlayerRot.w = fVar5;
		base();
		return;
	}
}
