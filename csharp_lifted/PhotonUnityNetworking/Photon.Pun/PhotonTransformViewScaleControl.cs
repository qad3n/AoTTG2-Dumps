// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewScaleControl
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewScaleControl.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x200003E")]
public class PhotonTransformViewScaleControl
{
	[Token(Token = "0x400014B")]
	[FieldOffset(Offset = "0x10")]
	private PhotonTransformViewScaleModel m_Model;

	[Token(Token = "0x400014C")]
	[FieldOffset(Offset = "0x18")]
	private Vector3 m_NetworkScale;

	[Token(Token = "0x60001D8")]
	[Address(RVA = "0x56FDF20", Offset = "0x56FCF20", VA = "0x56FDF20")]
	public PhotonTransformViewScaleControl(PhotonTransformViewScaleModel model)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewScaleControl.c (Photon.Pun.PhotonTransformViewScaleControl$$.ctor): clean
		float fVar1;
		float fVar3;

		fVar3 = (Vector3.oneVector).y;
		fVar1 = (Vector3.oneVector).z;
		this.m_NetworkScale.x = (Vector3.oneVector).x;
		this.m_NetworkScale.y = fVar3;
		this.m_NetworkScale.z = fVar1;
		base();
		this.m_Model = model;
		return;
	}

	[Token(Token = "0x60001D9")]
	[Address(RVA = "0x56FFEA0", Offset = "0x56FEEA0", VA = "0x56FFEA0")]
	public Vector3 GetNetworkScale()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewScaleControl.c (Photon.Pun.PhotonTransformViewScaleControl$$GetNetworkScale): clean
		return (Vector3)this.m_NetworkScale;
	}

	[Token(Token = "0x60001DA")]
	[Address(RVA = "0x56FEE00", Offset = "0x56FDE00", VA = "0x56FEE00")]
	public Vector3 GetScale(Vector3 currentScale)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewScaleControl.c (Photon.Pun.PhotonTransformViewScaleControl$$GetScale): 16 lines keep C-only constructs
		uint uVar1;
		float fVar2;
		uint uVar3;
		float fVar4;
		int iVar5;
		PhotonTransformViewScaleModel pPVar6;
		byte[] auVar7 = new byte[16];
		float fVar8;
		float fVar9;
		float in_XMM0_Dc;
		float in_XMM0_Dd;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		byte[] auVar14 = new byte[16];
		float fVar15;
		float fVar16;
		Vector3 UVar17;
		Vector3 UVar18;

		fVar10 = currentScale.z;
		pPVar6 = this.m_Model;
		if (pPVar6 == null) {
			throw new NullReferenceException();
		}
		iVar5 = pPVar6.InterpolateOption;
		fVar15 = currentScale.x;
		fVar16 = currentScale.y;
		if (iVar5 == 1) {
			fVar2 = this.m_NetworkScale.x;
			fVar4 = this.m_NetworkScale.y;
			fVar11 = this.m_NetworkScale.z;
			fVar8 = pPVar6.InterpolateMoveTowardsSpeed;
			fVar9 = Time.deltaTime;
			auVar14._0_4_ = fVar2 - fVar15;
			auVar14._4_4_ = fVar4 - fVar16;
			auVar14._8_4_ = 0.0 - in_XMM0_Dc;
			auVar14._12_4_ = 0.0 - in_XMM0_Dd;
			fVar12 = fVar11 - fVar10;
			fVar13 = fVar12 * fVar12 + auVar14._4_4_ * auVar14._4_4_ + auVar14._0_4_ * auVar14._0_4_;
			if ((fVar13 != 0.0) || (NAN(fVar13))) {
				fVar8 = fVar8 * fVar9;
				if ((fVar8 < 0.0) || (fVar8 * fVar8 < fVar13)) {
					if (fVar13 < 0.0) {
						fVar13 = sqrtf(fVar13);
					}
					else {
						fVar13 = SQRT(fVar13);
					}
					auVar7._4_4_ = fVar13;
					auVar7._0_4_ = fVar13;
					auVar7._8_4_ = fVar13;
					auVar7._12_4_ = fVar13;
					auVar14 = divps(auVar14, auVar7);
					UVar18.x = fVar8 * auVar14._0_4_ + fVar15;
					UVar18.y = fVar8 * auVar14._4_4_ + fVar16;
					UVar18.z = (fVar12 / fVar13) * fVar8 + fVar10;
					return (Vector3)UVar18;
				}
			}
		}
		else {
			if (iVar5 != 2) {
				return (Vector3)this.m_NetworkScale;
			}
			uVar1 = this.m_NetworkScale.x;
			uVar3 = this.m_NetworkScale.y;
			fVar11 = this.m_NetworkScale.z;
			fVar8 = pPVar6.InterpolateLerpSpeed;
			fVar2 = Time.deltaTime;
			fVar2 = fVar2 * fVar8;
			fVar8 = 1.0;
			if (fVar2 <= 1.0) {
				fVar8 = fVar2;
			}
			fVar8 = (float)(-(uint)(0.0 <= fVar2) & (uint)fVar8);
			fVar2 = fVar8 * ((float)uVar1 - fVar15) + fVar15;
			fVar4 = fVar8 * ((float)uVar3 - fVar16) + fVar16;
			fVar11 = (fVar11 - fVar10) * fVar8 + fVar10;
		}
		UVar17.y = fVar4;
		UVar17.x = fVar2;
		UVar17.z = fVar11;
		return (Vector3)UVar17;
	}

	[Token(Token = "0x60001DB")]
	[Address(RVA = "0x56FF460", Offset = "0x56FE460", VA = "0x56FF460")]
	public void OnPhotonSerializeView(Vector3 currentScale, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewScaleControl.c (Photon.Pun.PhotonTransformViewScaleControl$$OnPhotonSerializeView): 11 lines keep C-only constructs
		PhotonTransformViewScaleModel pPVar1;
		ulong uVar2;
		object pIVar3;
		ulong puVar4;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		ulong local_38;
		byte[] local_28 = new byte[16];

		local_28._8_4_ = in_XMM0_Dc;
		local_28._0_8_ = currentScale._0_8_;
		local_28._12_4_ = in_XMM0_Dd;
		pPVar1 = this.m_Model;
		if (pPVar1 != null) {
			if (pPVar1.SynchronizeEnabled == false) {
				return;
			}
			if (stream != null) {
				if (stream._IsWriting_k__BackingField != false) {
					local_38 = local_28._0_8_;
					pIVar3 = (object)local_38;
					stream.SendNext(pIVar3);
					this.m_NetworkScale.x = (float)local_28._0_4_;
					this.m_NetworkScale.y = (float)local_28._4_4_;
					this.m_NetworkScale.z = currentScale.z;
					return;
				}
				pIVar3 = stream.ReceiveNext();
				if (pIVar3 != null) {
					if ((pIVar3.klass._1).element_class != (typeof(Vector3)._1).element_class) {
						throw new InvalidCastException();
					}
					puVar4 = il2cpp_vm_Object_Unbox(pIVar3);
					uVar2 = *puVar4;
					this.m_NetworkScale.x = (float)(int)uVar2;
					this.m_NetworkScale.y = (float)(int)((ulong)uVar2 >> 0x20);
					this.m_NetworkScale.z = *(float)(puVar4 + 1);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}
}
