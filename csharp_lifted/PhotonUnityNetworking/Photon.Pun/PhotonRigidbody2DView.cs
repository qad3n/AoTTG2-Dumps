// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonRigidbody2DView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonRigidbody2DView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonRigidbody2DView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000031")]
[RequireComponent(typeof(Rigidbody2D))]
[AddComponentMenu("Photon Networking/Photon Rigidbody 2D View")]
public class PhotonRigidbody2DView : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x40000F6")]
	[FieldOffset(Offset = "0x28")]
	private float m_Distance;

	[Token(Token = "0x40000F7")]
	[FieldOffset(Offset = "0x2C")]
	private float m_Angle;

	[Token(Token = "0x40000F8")]
	[FieldOffset(Offset = "0x30")]
	private Rigidbody2D m_Body;

	[Token(Token = "0x40000F9")]
	[FieldOffset(Offset = "0x38")]
	private Vector2 m_NetworkPosition;

	[Token(Token = "0x40000FA")]
	[FieldOffset(Offset = "0x40")]
	private float m_NetworkRotation;

	[Token(Token = "0x40000FB")]
	[FieldOffset(Offset = "0x44")]
	[HideInInspector]
	public bool m_SynchronizeVelocity;

	[Token(Token = "0x40000FC")]
	[FieldOffset(Offset = "0x45")]
	[HideInInspector]
	public bool m_SynchronizeAngularVelocity;

	[Token(Token = "0x40000FD")]
	[FieldOffset(Offset = "0x46")]
	[HideInInspector]
	public bool m_TeleportEnabled;

	[Token(Token = "0x40000FE")]
	[FieldOffset(Offset = "0x48")]
	[HideInInspector]
	public float m_TeleportIfDistanceGreaterThan;

	[Token(Token = "0x60001B1")]
	[Address(RVA = "0x56FBC80", Offset = "0x56FAC80", VA = "0x56FBC80")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbody2DView.c (Photon.Pun.PhotonRigidbody2DView$$Awake): clean
		Rigidbody2D pUVar1;

		pUVar1 = this.GetComponent<Rigidbody2D>();
		this.m_Body = pUVar1;
		this.m_NetworkPosition = (Vector2)0x0;
		return;
	}

	[Token(Token = "0x60001B2")]
	[Address(RVA = "0x56FBCD0", Offset = "0x56FACD0", VA = "0x56FBCD0")]
	public void FixedUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbody2DView.c (Photon.Pun.PhotonRigidbody2DView$$FixedUpdate): 17 lines keep C-only constructs
		Rigidbody2D pUVar1;
		int iVar2;
		PhotonView pPVar3;
		uint uVar4;
		uint uVar5;
		float fVar6;
		Vector2 UVar7;
		ulong extraout_XMM0_Qb;
		byte[] auVar8 = new byte[16];
		float fVar9;
		float fVar10;
		Vector2 value;
		byte[] auVar11 = new byte[16];
		float fVar12;
		float fStack_38;
		float fStack_34;
		float fStack_30;
		float fStack_2c;

		pPVar3 = this.photonView;
		if (pPVar3 != null) {
			if (pPVar3._IsMine_k__BackingField != false) {
				return;
			}
			pUVar1 = this.m_Body;
			if (pUVar1 != null) {
				UVar7 = pUVar1.position;
				value = this.m_NetworkPosition;
				fVar9 = this.m_Distance;
				iVar2 = PhotonNetwork.SerializationRate;
				fStack_38 = UVar7.x;
				fStack_34 = UVar7.y;
				fStack_30 = (float)extraout_XMM0_Qb;
				fStack_2c = (float)((ulong)extraout_XMM0_Qb >> 0x20);
				auVar11._0_4_ = value.x - fStack_38;
				auVar11._4_4_ = value.y - fStack_34;
				auVar11._8_4_ = 0.0 - fStack_30;
				auVar11._12_4_ = 0.0 - fStack_2c;
				fVar12 = auVar11._4_4_ * auVar11._4_4_ + auVar11._0_4_ * auVar11._0_4_;
				if ((fVar12 != 0.0) || (NAN(fVar12))) {
					fVar9 = fVar9 * (1.0 / (float)iVar2);
					if ((fVar9 < 0.0) || (fVar9 * fVar9 < fVar12)) {
						if (fVar12 < 0.0) {
							fVar12 = sqrtf(fVar12);
						}
						else {
							fVar12 = SQRT(fVar12);
						}
						auVar8._4_4_ = fVar12;
						auVar8._0_4_ = fVar12;
						auVar8._8_4_ = fVar12;
						auVar8._12_4_ = fVar12;
						auVar11 = divps(auVar11, auVar8);
						value.x = fStack_38 + fVar9 * auVar11._0_4_;
						value.y = fStack_34 + fVar9 * auVar11._4_4_;
					}
				}
				pUVar1.position = (Vector2)value;
				pUVar1 = this.m_Body;
				if (pUVar1 != null) {
					fVar6 = pUVar1.rotation;
					fVar9 = this.m_Angle;
					fVar12 = this.m_NetworkRotation;
					iVar2 = PhotonNetwork.SerializationRate;
					fVar9 = (1.0 / (float)iVar2) * fVar9;
					fVar10 = fVar12 - fVar6;
					uVar4 = -(uint)(0.0 <= fVar10);
					uVar5 = -(uint)(fVar9 < ABS(fVar10));
					pUVar1.rotation = (float)(~uVar5 & (uint)fVar12 |(uint)((float)(~uVar4 & (uint)-fVar9 | uVar4 & (uint)fVar9) + fVar6) & uVar5);
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001B3")]
	[Address(RVA = "0x56FBF20", Offset = "0x56FAF20", VA = "0x56FBF20", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbody2DView.c (Photon.Pun.PhotonRigidbody2DView$$OnPhotonSerializeView): 37 lines keep C-only constructs
		Vector2 UVar1;
		sbyte cVar2;
		uint uVar3;
		Rigidbody2D pUVar4;
		Vector2 UVar5;
		double dVar6;
		object pIVar7;
		Vector2 pUVar8;
		float pfVar9;
		float fVar10;
		uint extraout_XMM0_Dc;
		uint uVar11;
		uint extraout_XMM0_Dd;
		uint uVar12;
		float fVar13;
		float local_78;
		float fStack_74;
		Vector2 local_60;
		byte[] local_58 = new byte[8];
		uint uStack_50;
		uint uStack_4c;
		float local_3c;
		Vector2 local_38;
		ulong uStack_30;

		if (stream == null) goto label_057fc438;
		if (stream._IsWriting_k__BackingField != false) {
			pUVar4 = this.m_Body;
			if (pUVar4 != null) {
				local_60 = (Vector2)pUVar4.position;
				pIVar7 = (object)local_60;
				stream.SendNext(pIVar7);
				pUVar4 = this.m_Body;
				if (pUVar4 != null) {
					local_3c = pUVar4.rotation;
					pIVar7 = (object)local_3c;
					stream.SendNext(pIVar7);
					if (this.m_SynchronizeVelocity != false) {
						pUVar4 = this.m_Body;
						if (pUVar4 == null) goto label_057fc438;
						local_60 = (Vector2)pUVar4.linearVelocity;
						pIVar7 = (object)local_60;
						stream.SendNext(pIVar7);
					}
					if (this.m_SynchronizeAngularVelocity == false) {
						return;
					}
					pUVar4 = this.m_Body;
					if (pUVar4 != null) {
						fVar10 = pUVar4.angularVelocity;
						local_60.x = fVar10;
						pIVar7 = (object)local_60;
						stream.SendNext(pIVar7);
						return;
					}
				}
			}
			goto label_057fc438;
		}
		pIVar7 = stream.ReceiveNext();
		if (pIVar7 == null) goto label_057fc438;
		if ((pIVar7.klass._1).element_class != (typeof(Vector2)._1).element_class) goto label_057fc43d;
		pUVar8 = il2cpp_vm_Object_Unbox(pIVar7);
		this.m_NetworkPosition = *pUVar8;
		pIVar7 = stream.ReceiveNext();
		if (pIVar7 == null) goto label_057fc438;
		if ((pIVar7.klass._1).element_class != (g_data_07556740._1).element_class) goto label_057fc43d;
		pfVar9 = il2cpp_vm_Object_Unbox(pIVar7);
		this.m_NetworkRotation = *pfVar9;
		if (this.m_TeleportEnabled == false) goto label_057fc150;
		pUVar4 = this.m_Body;
		if (pUVar4 == null) goto label_057fc438;
		UVar5 = pUVar4.position;
		fVar10 = UVar5.x;
		fVar13 = UVar5.y;
		UVar1 = this.m_NetworkPosition;
		if (g_data_0753e7b7 == false) {
			uStack_50 = extraout_XMM0_Dc;
			local_58._0_4_ = UVar5.x;
			local_58._4_4_ = UVar5.y;
			uStack_4c = extraout_XMM0_Dd;
			g_data_0753e7b7 = true;
			uVar3 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			fVar10 = (float)local_58._0_4_;
			fVar13 = (float)local_58._4_4_;
			uVar11 = uStack_50;
			uVar12 = uStack_4c;
		}
		else {
			uVar3 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			uVar11 = extraout_XMM0_Dc;
			uVar12 = extraout_XMM0_Dd;
		}
		if (uVar3 == 0) {
			local_58._4_4_ = fVar13;
			local_58._0_4_ = fVar10;
			uStack_50 = uVar11;
			uStack_4c = uVar12;
			fVar10 = (float)local_58._0_4_;
			fVar13 = (float)local_58._4_4_;
		}
		fVar10 = fVar10 - UVar1.x;
		fVar13 = fVar13 - UVar1.y;
		fVar10 = fVar13 * fVar13 + fVar10 * fVar10 + 0.0;
		if (fVar10 < 0.0) {
			fVar10 = sqrtf(fVar10);
			pfVar9 = &this.m_TeleportIfDistanceGreaterThan;
			if (*pfVar9 <= fVar10 && fVar10 != *pfVar9) goto label_057fc163;
	label_057fc150: ;
			cVar2 = this.m_SynchronizeVelocity;
		}
		else {
			pfVar9 = &this.m_TeleportIfDistanceGreaterThan;
			if (SQRT(fVar10) < *pfVar9 || SQRT(fVar10) == *pfVar9) goto label_057fc150;
	label_057fc163: ;
			pUVar4 = this.m_Body;
			if (pUVar4 == null) goto label_057fc438;
			pUVar4.position = (Vector2)this.m_NetworkPosition;
			cVar2 = this.m_SynchronizeVelocity;
		}
		if ((cVar2 != false) || (this.m_SynchronizeAngularVelocity != false)) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			dVar6 = PhotonNetwork.Time;
			local_58 = (byte[])dVar6;
			dVar6 = info.SentServerTime;
			_local_58 = ZEXT416((uint)ABS((float)((double)local_58 - dVar6)));
			if (this.m_SynchronizeVelocity != false) {
				pUVar4 = this.m_Body;
				pIVar7 = stream.ReceiveNext();
				if ((pUVar4 == null) || (pIVar7 == null)) goto label_057fc438;
				if ((pIVar7.klass._1).element_class != (typeof(Vector2)._1).element_class) goto label_057fc43d;
				pUVar8 = il2cpp_vm_Object_Unbox(pIVar7);
				pUVar4.linearVelocity = (UnityEngine_Vector2_o)*pUVar8;
				pUVar4 = this.m_Body;
				if (pUVar4 == null) goto label_057fc438;
				UVar1 = this.m_NetworkPosition;
				UVar5 = pUVar4.linearVelocity;
				local_78 = UVar1.x;
				fStack_74 = UVar1.y;
				UVar1.y = (float)local_58._0_4_ * UVar5.y + fStack_74;
				UVar1.x = (float)local_58._0_4_ * UVar5.x + local_78;
				this.m_NetworkPosition = UVar1;
				pUVar4 = this.m_Body;
				if (pUVar4 == null) goto label_057fc438;
				UVar5 = pUVar4.position;
				UVar1 = this.m_NetworkPosition;
				fVar10 = UVar1.x;
				fVar13 = UVar1.y;
				uVar11 = 0;
				uVar12 = 0;
				if (g_data_0753e72f == false) {
					uStack_30 = 0;
					local_38 = UVar1;
					g_data_0753e72f = true;
					uVar3 = (typeof(Math)._2).cctor_finished_or_no_cctor;
					fVar10 = local_38.x;
					fVar13 = local_38.y;
					uVar11 = (undefined4)uStack_30;
					uVar12 = uStack_30._4_4_;
				}
				else {
					uVar3 = (typeof(Math)._2).cctor_finished_or_no_cctor;
				}
				if (uVar3 == 0) {
					local_38.y = fVar13;
					local_38.x = fVar10;
					uStack_30 = CONCAT44(uVar12, uVar11);
					fVar10 = local_38.x;
					fVar13 = local_38.y;
				}
				fVar10 = UVar5.x - fVar10;
				fVar13 = UVar5.y - fVar13;
				fVar10 = fVar13 * fVar13 + fVar10 * fVar10;
				if (fVar10 < 0.0) {
					fVar10 = sqrtf(fVar10);
				}
				else {
					fVar10 = SQRT(fVar10);
				}
				this.m_Distance = fVar10;
			}
			if (this.m_SynchronizeAngularVelocity != false) {
				pUVar4 = this.m_Body;
				pIVar7 = stream.ReceiveNext();
				if ((pUVar4 != null) && (pIVar7 != null)) {
					if ((pIVar7.klass._1).element_class != (g_data_07556740._1).element_class) {
	label_057fc43d: ;
						throw new InvalidCastException();
					}
					pfVar9 = il2cpp_vm_Object_Unbox(pIVar7);
					pUVar4.angularVelocity = *pfVar9;
					pUVar4 = this.m_Body;
					if (pUVar4 != null) {
						fVar10 = this.m_NetworkRotation;
						fVar13 = pUVar4.angularVelocity;
						this.m_NetworkRotation = (float)local_58._0_4_ * fVar13 + fVar10;
						pUVar4 = this.m_Body;
						if (pUVar4 != null) {
							fVar10 = pUVar4.rotation;
							this.m_Angle = ABS(fVar10 - this.m_NetworkRotation);
							return;
						}
					}
				}
	label_057fc438: ;
				throw new NullReferenceException();
			}
		}
		return;
	}

	[Token(Token = "0x60001B4")]
	[Address(RVA = "0x56FC450", Offset = "0x56FB450", VA = "0x56FC450")]
	public PhotonRigidbody2DView()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbody2DView.c (Photon.Pun.PhotonRigidbody2DView$$.ctor): clean
		this.m_SynchronizeVelocity = true;
		this.m_TeleportIfDistanceGreaterThan = 3.0;
		base();
		return;
	}
}
