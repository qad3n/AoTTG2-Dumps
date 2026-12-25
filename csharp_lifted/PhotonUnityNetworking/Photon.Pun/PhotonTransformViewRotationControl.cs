// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewRotationControl
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewRotationControl.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x200003B")]
public class PhotonTransformViewRotationControl
{
	[Token(Token = "0x4000141")]
	[FieldOffset(Offset = "0x10")]
	private PhotonTransformViewRotationModel m_Model;

	[Token(Token = "0x4000142")]
	[FieldOffset(Offset = "0x18")]
	private Quaternion m_NetworkRotation;

	[Token(Token = "0x60001D3")]
	[Address(RVA = "0x56FDEF0", Offset = "0x56FCEF0", VA = "0x56FDEF0")]
	public PhotonTransformViewRotationControl(PhotonTransformViewRotationModel model)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewRotationControl.c (Photon.Pun.PhotonTransformViewRotationControl$$.ctor): clean
		base();
		this.m_Model = model;
		return;
	}

	[Token(Token = "0x60001D4")]
	[Address(RVA = "0x56FFE90", Offset = "0x56FEE90", VA = "0x56FFE90")]
	public Quaternion GetNetworkRotation()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewRotationControl.c (Photon.Pun.PhotonTransformViewRotationControl$$GetNetworkRotation): clean
		return (Quaternion)this.m_NetworkRotation;
	}

	[Token(Token = "0x60001D5")]
	[Address(RVA = "0x56FEC50", Offset = "0x56FDC50", VA = "0x56FEC50")]
	public Quaternion GetRotation(Quaternion currentRotation)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewRotationControl.c (Photon.Pun.PhotonTransformViewRotationControl$$GetRotation): 7 lines keep C-only constructs
		Quaternion pUVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		int iVar7;
		PhotonTransformViewRotationModel pPVar8;
		ulong uVar9;
		ulong uVar10;
		Quaternion UVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		Quaternion UVar15;
		float local_48;
		float fStack_44;
		Quaternion local_38;
		Quaternion local_28;
		Quaternion local_18;

		pPVar8 = this.m_Model;
		if (pPVar8 == null) {
			throw new NullReferenceException();
		}
		iVar7 = pPVar8.InterpolateOption;
		local_48 = currentRotation.x;
		fStack_44 = currentRotation.y;
		fVar14 = currentRotation.z;
		fVar12 = currentRotation.w;
		local_28.z = fVar14;
		local_28.w = fVar12;
		if (iVar7 == 1) {
			pUVar1 = &this.m_NetworkRotation;
			fVar3 = pUVar1.x;
			fVar5 = pUVar1.y;
			fVar4 = this.m_NetworkRotation.z;
			fVar6 = this.m_NetworkRotation.w;
			UVar11 = pUVar1.fields;
			fVar2 = pPVar8.InterpolateRotateTowardsSpeed;
			local_18.x = this.m_NetworkRotation.x;
			local_18.y = this.m_NetworkRotation.y;
			local_18.z = this.m_NetworkRotation.z;
			local_18.w = this.m_NetworkRotation.w;
			fVar13 = Time.deltaTime;
			local_28.x = local_48;
			local_28.y = fStack_44;
			fVar14 = ABS(fVar12 * fVar6 + fVar5 * fStack_44 + fVar3 * local_48 + fVar14 * fVar4);
			if (1.0 <= fVar14) {
				fVar14 = 1.0;
			}
			local_38.x = local_18.x;
			local_38.y = local_18.y;
			local_38.z = local_18.z;
			local_38.w = local_18.w;
			if (0.999999 < fVar14) {
				return (Quaternion)UVar11;
			}
			fVar14 = acosf(fVar14);
			fVar14 = (fVar14 + fVar14) * 57.29578;
			if ((fVar14 != 0.0) || (NAN(fVar14))) {
				fVar14 = (fVar2 * fVar13) / fVar14;
				fVar12 = 1.0;
				if (fVar14 <= 1.0) {
					fVar12 = fVar14;
				}
				UVar15 = Quaternion.Internal_SlerpUnclamped(ref local_28, ref local_38, fVar12);
				fVar4 = UVar15.z;
				fVar6 = UVar15.w;
				fVar3 = UVar15.x;
				fVar5 = UVar15.y;
			}
		}
		else {
			if (iVar7 != 2) {
				return (Quaternion)this.m_NetworkRotation;
			}
			uVar9._0_4_ = this.m_NetworkRotation.x;
			uVar9._4_4_ = this.m_NetworkRotation.y;
			uVar10._0_4_ = this.m_NetworkRotation.z;
			uVar10._4_4_ = this.m_NetworkRotation.w;
			fVar14 = pPVar8.InterpolateLerpSpeed;
			fVar12 = Time.deltaTime;
			local_28.x = local_48;
			local_28.y = fStack_44;
			local_38._0_8_ = uVar9;
			local_38._8_8_ = uVar10;
			UVar15 = Quaternion.Internal_Lerp(ref local_28, ref local_38, fVar12 * fVar14);
			fVar4 = UVar15.z;
			fVar6 = UVar15.w;
			fVar3 = UVar15.x;
			fVar5 = UVar15.y;
		}
		UVar15.y = fVar5;
		UVar15.x = fVar3;
		UVar15.w = fVar6;
		UVar15.z = fVar4;
		return (Quaternion)UVar15;
	}

	[Token(Token = "0x60001D6")]
	[Address(RVA = "0x56FF370", Offset = "0x56FE370", VA = "0x56FF370")]
	public void OnPhotonSerializeView(Quaternion currentRotation, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewRotationControl.c (Photon.Pun.PhotonTransformViewRotationControl$$OnPhotonSerializeView): 3 lines keep C-only constructs
		PhotonTransformViewRotationModel pPVar1;
		ulong uVar2;
		ulong uVar3;
		object pIVar4;
		ulong puVar5;
		float local_48;
		float local_20;

		pPVar1 = this.m_Model;
		if (pPVar1 != null) {
			if (pPVar1.SynchronizeEnabled == false) {
				return;
			}
			if (stream != null) {
				if (stream._IsWriting_k__BackingField != false) {
					local_48 = currentRotation.x;
					local_20 = local_48;
					pIVar4 = (object)local_20;
					stream.SendNext(pIVar4);
					this.m_NetworkRotation.x = currentRotation.x;
					this.m_NetworkRotation.y = currentRotation.y;
					this.m_NetworkRotation.z = currentRotation.z;
					this.m_NetworkRotation.w = currentRotation.w;
					return;
				}
				pIVar4 = stream.ReceiveNext();
				if (pIVar4 != null) {
					if ((pIVar4.klass._1).element_class != (typeof(Quaternion)._1).element_class) {
						throw new InvalidCastException();
					}
					puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
					uVar2 = *puVar5;
					uVar3 = puVar5[1];
					this.m_NetworkRotation.x = (float)(int)uVar2;
					this.m_NetworkRotation.y = (float)(int)((ulong)uVar2 >> 0x20);
					this.m_NetworkRotation.z = (float)(int)uVar3;
					this.m_NetworkRotation.w = (float)(int)((ulong)uVar3 >> 0x20);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}
}
