// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonRigidbodyView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonRigidbodyView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonRigidbodyView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000032")]
[RequireComponent(typeof(Rigidbody))]
[AddComponentMenu("Photon Networking/Photon Rigidbody View")]
public class PhotonRigidbodyView : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x40000FF")]
	[FieldOffset(Offset = "0x28")]
	private float m_Distance;

	[Token(Token = "0x4000100")]
	[FieldOffset(Offset = "0x2C")]
	private float m_Angle;

	[Token(Token = "0x4000101")]
	[FieldOffset(Offset = "0x30")]
	private Rigidbody m_Body;

	[Token(Token = "0x4000102")]
	[FieldOffset(Offset = "0x38")]
	private Vector3 m_NetworkPosition;

	[Token(Token = "0x4000103")]
	[FieldOffset(Offset = "0x44")]
	private Quaternion m_NetworkRotation;

	[Token(Token = "0x4000104")]
	[FieldOffset(Offset = "0x54")]
	[HideInInspector]
	public bool m_SynchronizeVelocity;

	[Token(Token = "0x4000105")]
	[FieldOffset(Offset = "0x55")]
	[HideInInspector]
	public bool m_SynchronizeAngularVelocity;

	[Token(Token = "0x4000106")]
	[FieldOffset(Offset = "0x56")]
	[HideInInspector]
	public bool m_TeleportEnabled;

	[Token(Token = "0x4000107")]
	[FieldOffset(Offset = "0x58")]
	[HideInInspector]
	public float m_TeleportIfDistanceGreaterThan;

	[Token(Token = "0x60001B5")]
	[Address(RVA = "0x56FC470", Offset = "0x56FB470", VA = "0x56FC470")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbodyView.c (Photon.Pun.PhotonRigidbodyView$$Awake): 1 lines keep C-only constructs
		Rigidbody pUVar1;

		pUVar1 = this.GetComponent<Rigidbody>();
		this.m_Body = pUVar1;
		this.m_NetworkRotation.x = 0.0;
		this.m_NetworkRotation.y = 0.0;
		this.m_NetworkRotation.z = 0.0;
		this.m_NetworkRotation.w = 0.0;
		this.m_NetworkPosition.x = 0.0;
		this.m_NetworkPosition.y = 0.0;
		*(ulong)&this.m_NetworkPosition.z = 0;
		return;
	}

	[Token(Token = "0x60001B6")]
	[Address(RVA = "0x56FC4C0", Offset = "0x56FB4C0", VA = "0x56FC4C0")]
	public void FixedUpdate()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbodyView.c (Photon.Pun.PhotonRigidbodyView$$FixedUpdate): 23 lines keep C-only constructs
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		Rigidbody pUVar7;
		byte[] auVar8 = new byte[16];
		Quaternion UVar9;
		int iVar10;
		PhotonView pPVar11;
		float extraout_XMM0_Dc;
		float extraout_XMM0_Dd;
		byte[] auVar12 = new byte[12];
		byte[] auVar13 = new byte[16];
		float fVar14;
		Quaternion UVar15;
		Vector3 UVar16;
		Quaternion UStack_88;
		float fStack_78;
		float fStack_74;
		float fStack_68;
		float fStack_64;
		float fStack_48;
		float fStack_44;
		Quaternion UStack_38;
		Quaternion UStack_28;

		pPVar11 = this.photonView;
		if (pPVar11 != null) {
			if (pPVar11._IsMine_k__BackingField != false) {
				return;
			}
			pUVar7 = this.m_Body;
			if (pUVar7 != null) {
				UVar16 = pUVar7.position;
				fVar1 = this.m_NetworkPosition.x;
				fVar4 = this.m_NetworkPosition.y;
				fVar14 = this.m_NetworkPosition.z;
				fVar2 = this.m_Distance;
				iVar10 = PhotonNetwork.SerializationRate;
				fStack_48 = UVar16.x;
				fStack_44 = UVar16.y;
				auVar13._0_4_ = fVar1 - fStack_48;
				auVar13._4_4_ = fVar4 - fStack_44;
				auVar13._8_4_ = 0.0 - extraout_XMM0_Dc;
				auVar13._12_4_ = 0.0 - extraout_XMM0_Dd;
				fVar5 = fVar14 - UVar16.z;
				fVar3 = fVar5 * fVar5 + auVar13._4_4_ * auVar13._4_4_ + auVar13._0_4_ * auVar13._0_4_;
				if (((fVar3 != 0.0) || (NAN(fVar3))) &&((fVar2 = fVar2 * (1.0 / (float)iVar10), fVar2 < 0.0 || (fVar2 * fVar2 < fVar3)))) {
					if (fVar3 < 0.0) {
						fVar3 = sqrtf(fVar3);
					}
					else {
						fVar3 = SQRT(fVar3);
					}
					auVar8._4_4_ = fVar3;
					auVar8._0_4_ = fVar3;
					auVar8._8_4_ = fVar3;
					auVar8._12_4_ = fVar3;
					auVar13 = divps(auVar13, auVar8);
					fVar1 = fStack_48 + fVar2 * auVar13._0_4_;
					fVar4 = fStack_44 + fVar2 * auVar13._4_4_;
					fVar14 = UVar16.z + (fVar5 / fVar3) * fVar2;
				}
				UVar16.y = fVar4;
				UVar16.x = fVar1;
				UVar16.z = fVar14;
				pUVar7.position = UVar16;
				pUVar7 = this.m_Body;
				if (pUVar7 != null) {
					UVar15 = pUVar7.rotation;
					fVar2 = this.m_NetworkRotation.x;
					fVar5 = this.m_NetworkRotation.y;
					fVar3 = this.m_NetworkRotation.z;
					fVar6 = this.m_NetworkRotation.w;
					fVar14 = this.m_Angle;
					UVar9 = this.m_NetworkRotation;
					iVar10 = PhotonNetwork.SerializationRate;
					fStack_78 = UVar15.x;
					fStack_74 = UVar15.y;
					fStack_68 = UVar15.z;
					fStack_64 = UVar15.w;
					UStack_28.x = fStack_78;
					UStack_28.y = fStack_74;
					UStack_28.z = fStack_68;
					UStack_28.w = fStack_64;
					UStack_88.x = UVar9.x;
					UStack_88.y = UVar9.y;
					UStack_38.x = UStack_88.x;
					UStack_38.y = UStack_88.y;
					UStack_88.z = UVar9.z;
					UStack_88.w = UVar9.w;
					UStack_38.z = UStack_88.z;
					UStack_38.w = UStack_88.w;
					fVar1 = ABS(fStack_64 * fVar6 + fStack_74 * fVar5 + fStack_78 * fVar2 + fStack_68 * fVar3);
					if (1.0 <= fVar1) {
						fVar1 = 1.0;
					}
					if (fVar1 <= 0.999999) {
						fVar1 = acosf(fVar1);
						fVar1 = (fVar1 + fVar1) * 57.29578;
						if ((fVar1 != 0.0) || (NAN(fVar1))) {
							auVar12 = ZEXT812(0x3f800000);
							fVar1 = (fVar14 * (auVar12._0_4_ / (float)iVar10)) / fVar1;
							if (fVar1 <= auVar12._0_4_) {
								auVar12._4_8_ = auVar12._4_8_;
								auVar12._0_4_ = fVar1;
							}
							UVar15 = Quaternion.Internal_SlerpUnclamped(ref UStack_28, ref UStack_38, auVar12._0_4_);
							fVar3 = UVar15.z;
							fVar6 = UVar15.w;
							fVar2 = UVar15.x;
							fVar5 = UVar15.y;
						}
					}
					UVar15.y = fVar5;
					UVar15.x = fVar2;
					UVar15.w = fVar6;
					UVar15.z = fVar3;
					pUVar7.rotation = UVar15;
					return;
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001B7")]
	[Address(RVA = "0x56FC810", Offset = "0x56FB810", VA = "0x56FC810", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbodyView.c (Photon.Pun.PhotonRigidbodyView$$OnPhotonSerializeView): 91 lines keep C-only constructs
		float pfVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		sbyte cVar10;
		uint uVar11;
		Rigidbody pUVar12;
		ulong uVar13;
		double dVar14;
		ulong uVar15;
		uint uVar16;
		uint uVar17;
		Quaternion UVar18;
		object pIVar19;
		ulong puVar20;
		Vector3 pUVar21;
		float fVar22;
		float fVar23;
		uint extraout_XMM0_Dc;
		uint extraout_XMM0_Dc_00;
		uint extraout_XMM0_Dd;
		uint extraout_XMM0_Dd_00;
		float fVar24;
		float fVar25;
		uint in_XMM1_Db;
		uint in_XMM1_Dc;
		uint in_XMM1_Dd;
		float fVar26;
		uint uVar27;
		float fVar28;
		uint uVar29;
		uint uVar30;
		uint uVar31;
		uint uVar32;
		Quaternion UVar33;
		Vector3 UVar34;
		Quaternion UStack_88;
		byte[] auStack_78 = new byte[8];
		uint uStack_70;
		uint uStack_6c;
		ulong uStack_68;
		ulong uStack_60;
		byte[] auStack_58 = new byte[8];
		uint uStack_50;
		uint uStack_4c;
		ulong uStack_48;
		ulong uStack_40;
		ulong uStack_30;

		if (stream == null) goto label_057fceff;
		if (stream._IsWriting_k__BackingField != false) {
			pUVar12 = this.m_Body;
			if (pUVar12 != null) {
				UVar34 = pUVar12.position;
				uStack_30 = UVar34._0_8_;
				pIVar19 = (object)uStack_30;
				stream.SendNext(pIVar19);
				pUVar12 = this.m_Body;
				if (pUVar12 != null) {
					UStack_88 = (Quaternion)pUVar12.rotation;
					pIVar19 = (object)UStack_88;
					stream.SendNext(pIVar19);
					if (this.m_SynchronizeVelocity != false) {
						pUVar12 = this.m_Body;
						if (pUVar12 == null) goto label_057fceff;
						UVar34 = pUVar12.linearVelocity;
						UStack_88.x = UVar34.x;
						UStack_88.y = UVar34.y;
						UStack_88.z = UVar34.z;
						pIVar19 = (object)UStack_88;
						stream.SendNext(pIVar19);
					}
					if (this.m_SynchronizeAngularVelocity == false) {
						return;
					}
					pUVar12 = this.m_Body;
					if (pUVar12 != null) {
						UVar34 = pUVar12.angularVelocity;
						UStack_88.x = UVar34.x;
						UStack_88.y = UVar34.y;
						UStack_88.z = UVar34.z;
						pIVar19 = (object)UStack_88;
						stream.SendNext(pIVar19);
						return;
					}
				}
			}
			goto label_057fceff;
		}
		pIVar19 = stream.ReceiveNext();
		if (pIVar19 == null) goto label_057fceff;
		if ((pIVar19.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057fcf04;
		puVar20 = il2cpp_vm_Object_Unbox(pIVar19);
		uVar13 = *puVar20;
		this.m_NetworkPosition.x = (float)(int)uVar13;
		this.m_NetworkPosition.y = (float)(int)((ulong)uVar13 >> 0x20);
		this.m_NetworkPosition.z = *(float)(puVar20 + 1);
		pIVar19 = stream.ReceiveNext();
		if (pIVar19 == null) goto label_057fceff;
		if ((pIVar19.klass._1).element_class != (typeof(Quaternion)._1).element_class) goto label_057fcf04;
		puVar20 = il2cpp_vm_Object_Unbox(pIVar19);
		uVar13 = *puVar20;
		uVar15 = puVar20[1];
		this.m_NetworkRotation.x = (float)(int)uVar13;
		this.m_NetworkRotation.y = (float)(int)((ulong)uVar13 >> 0x20);
		this.m_NetworkRotation.z = (float)(int)uVar15;
		this.m_NetworkRotation.w = (float)(int)((ulong)uVar15 >> 0x20);
		if (this.m_TeleportEnabled == false) goto label_057fca65;
		pUVar12 = this.m_Body;
		if (pUVar12 == null) goto label_057fceff;
		UVar34 = pUVar12.position;
		fVar25 = UVar34.z;
		fVar22 = UVar34.x;
		fVar24 = UVar34.y;
		uVar13._0_4_ = this.m_NetworkPosition.x;
		uVar13._4_4_ = this.m_NetworkPosition.y;
		uVar30 = 0;
		uVar32 = 0;
		fVar23 = this.m_NetworkPosition.z;
		uVar27 = 0;
		uVar29 = 0;
		uVar31 = 0;
		if (g_data_0753e7b7 == false) {
			uStack_50 = extraout_XMM0_Dc;
			auStack_58 = (byte[])UVar34._0_8_;
			uStack_4c = extraout_XMM0_Dd;
			uStack_68 = CONCAT44(in_XMM1_Db, fVar25);
			uStack_60 = CONCAT44(in_XMM1_Dd, in_XMM1_Dc);
			uStack_40 = 0;
			uStack_48 = uVar13;
			g_data_0753e7b7 = true;
			uVar11 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			fVar26 = (float)uStack_48;
			fVar28 = uStack_48._4_4_;
			uVar30 = (undefined4)uStack_40;
			uVar32 = uStack_40._4_4_;
			fVar23 = (float)auStack_78._0_4_;
			uVar27 = auStack_78._4_4_;
			uVar29 = uStack_70;
			uVar31 = uStack_6c;
			fVar25 = (float)uStack_68;
			in_XMM1_Db = uStack_68._4_4_;
			in_XMM1_Dc = (undefined4)uStack_60;
			in_XMM1_Dd = uStack_60._4_4_;
			fVar22 = (float)auStack_58._0_4_;
			fVar24 = (float)auStack_58._4_4_;
			uVar16 = uStack_50;
			uVar17 = uStack_4c;
		}
		else {
			uVar11 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			fVar26 = (float)(undefined4)uVar13;
			fVar28 = (float)uVar13._4_4_;
			uVar16 = extraout_XMM0_Dc;
			uVar17 = extraout_XMM0_Dd;
		}
		if (uVar11 == 0) {
			auStack_58._4_4_ = fVar24;
			auStack_58._0_4_ = fVar22;
			uStack_50 = uVar16;
			uStack_4c = uVar17;
			uStack_68 = CONCAT44(in_XMM1_Db, fVar25);
			uStack_60 = CONCAT44(in_XMM1_Dd, in_XMM1_Dc);
			auStack_78._4_4_ = uVar27;
			auStack_78._0_4_ = fVar23;
			uStack_70 = uVar29;
			uStack_6c = uVar31;
			uStack_48 = CONCAT44(fVar28, fVar26);
			uStack_40 = CONCAT44(uVar32, uVar30);
			fVar22 = (float)auStack_58._0_4_;
			fVar24 = (float)auStack_58._4_4_;
			fVar25 = (float)uStack_68;
			fVar23 = (float)auStack_78._0_4_;
			fVar26 = (float)uStack_48;
			fVar28 = uStack_48._4_4_;
		}
		fVar23 = (fVar24 - fVar28) * (fVar24 - fVar28) + (fVar22 - fVar26) * (fVar22 - fVar26) +(fVar25 - fVar23) * (fVar25 - fVar23);
		if (fVar23 < 0.0) {
			fVar23 = sqrtf(fVar23);
			pfVar1 = &this.m_TeleportIfDistanceGreaterThan;
			if (*pfVar1 <= fVar23 && fVar23 != *pfVar1) goto label_057fca78;
	label_057fca65: ;
			cVar10 = this.m_SynchronizeVelocity;
		}
		else {
			pfVar1 = &this.m_TeleportIfDistanceGreaterThan;
			if (SQRT(fVar23) < *pfVar1 || SQRT(fVar23) == *pfVar1) goto label_057fca65;
	label_057fca78: ;
			pUVar12 = this.m_Body;
			if (pUVar12 == null) goto label_057fceff;
			pUVar12.position = (Vector3)this.m_NetworkPosition;
			cVar10 = this.m_SynchronizeVelocity;
		}
		if ((cVar10 != false) || (this.m_SynchronizeAngularVelocity != false)) {
			if (((typeof(PhotonNetwork))._2).cctor_finished_or_no_cctor == 0) {
			}
			dVar14 = PhotonNetwork.Time;
			auStack_58 = (byte[])dVar14;
			dVar14 = info.SentServerTime;
			_auStack_58 = ZEXT416((uint)ABS((float)((double)auStack_58 - dVar14)));
			if (this.m_SynchronizeVelocity != false) {
				pUVar12 = this.m_Body;
				pIVar19 = stream.ReceiveNext();
				if ((pUVar12 == null) || (pIVar19 == null)) goto label_057fceff;
				if ((pIVar19.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057fcf04;
				pUVar21 = il2cpp_vm_Object_Unbox(pIVar19);
				pUVar12.linearVelocity = (UnityEngine_Vector3_o)*pUVar21;
				pUVar12 = this.m_Body;
				if (pUVar12 == null) goto label_057fceff;
				auStack_78._0_4_ = this.m_NetworkPosition.z;
				uStack_68._0_4_ = this.m_NetworkPosition.x;
				uStack_68._4_4_ = this.m_NetworkPosition.y;
				uStack_60 = 0;
				UVar34 = pUVar12.linearVelocity;
				this.m_NetworkPosition.x =(float)auStack_58._0_4_ * UVar34.x + (float)uStack_68;
				this.m_NetworkPosition.y =(float)auStack_58._0_4_ * UVar34.y + uStack_68._4_4_;
				this.m_NetworkPosition.z = UVar34.z * (float)auStack_58._0_4_ + (float)auStack_78._0_4_;
				pUVar12 = this.m_Body;
				if (pUVar12 == null) goto label_057fceff;
				UVar34 = pUVar12.position;
				fVar24 = UVar34.z;
				fVar25 = UVar34.x;
				fVar22 = UVar34.y;
				uVar15._0_4_ = this.m_NetworkPosition.x;
				uVar15._4_4_ = this.m_NetworkPosition.y;
				uVar30 = 0;
				uVar32 = 0;
				fVar23 = this.m_NetworkPosition.z;
				if (g_data_0753e7b7 == false) {
					uStack_68 = CONCAT44(uStack_68._4_4_, fVar24);
					uStack_70 = extraout_XMM0_Dc_00;
					auStack_78 = (byte[])UVar34._0_8_;
					uStack_6c = extraout_XMM0_Dd_00;
					uStack_40 = 0;
					uStack_48 = uVar15;
					g_data_0753e7b7 = true;
					uVar11 = (typeof(Math)._2).cctor_finished_or_no_cctor;
					fVar26 = (float)uStack_48;
					fVar28 = uStack_48._4_4_;
					uVar30 = (undefined4)uStack_40;
					uVar32 = uStack_40._4_4_;
					fVar25 = (float)auStack_78._0_4_;
					fVar22 = (float)auStack_78._4_4_;
					uVar27 = uStack_70;
					uVar29 = uStack_6c;
					fVar24 = (float)uStack_68;
				}
				else {
					uVar11 = (typeof(Math)._2).cctor_finished_or_no_cctor;
					fVar26 = (float)(undefined4)uVar15;
					fVar28 = (float)uVar15._4_4_;
					uVar27 = extraout_XMM0_Dc_00;
					uVar29 = extraout_XMM0_Dd_00;
				}
				if (uVar11 == 0) {
					uStack_68._4_4_ = (float)((ulong)uStack_68 >> 0x20);
					uStack_68 = CONCAT44(uStack_68._4_4_, fVar24);
					auStack_78._4_4_ = fVar22;
					auStack_78._0_4_ = fVar25;
					uStack_70 = uVar27;
					uStack_6c = uVar29;
					uStack_48 = CONCAT44(fVar28, fVar26);
					uStack_40 = CONCAT44(uVar32, uVar30);
					fVar25 = (float)auStack_78._0_4_;
					fVar22 = (float)auStack_78._4_4_;
					fVar24 = (float)uStack_68;
					fVar26 = (float)uStack_48;
					fVar28 = uStack_48._4_4_;
				}
				fVar24 = fVar24 - fVar23;
				fVar23 = fVar24 * fVar24 + (fVar22 - fVar28) * (fVar22 - fVar28) + (fVar25 - fVar26) * (fVar25 - fVar26) ;
				if (fVar23 < 0.0) {
					fVar23 = sqrtf(fVar23);
				}
				else {
					fVar23 = SQRT(fVar23);
				}
				this.m_Distance = fVar23;
			}
			if (this.m_SynchronizeAngularVelocity != false) {
				pUVar12 = this.m_Body;
				pIVar19 = stream.ReceiveNext();
				if ((pUVar12 != null) && (pIVar19 != null)) {
					if ((pIVar19.klass._1).element_class != (typeof(Vector3)._1).element_class) {
	label_057fcf04: ;
						throw new InvalidCastException();
					}
					pUVar21 = il2cpp_vm_Object_Unbox(pIVar19);
					pUVar12.angularVelocity = (UnityEngine_Vector3_o)*pUVar21;
					pUVar12 = this.m_Body;
					if (pUVar12 != null) {
						UVar34 = pUVar12.angularVelocity;
						UVar18 = UStack_88;
						UStack_88.y = (float)auStack_58._0_4_ * UVar34.y * 0.017453292;
						UStack_88.x = (float)auStack_58._0_4_ * UVar34.x * 0.017453292;
						UStack_88.w = UVar18.w;
						UStack_88.z = (float)auStack_58._0_4_ * UVar34.z * 0.017453292;
						UVar33 = Quaternion.Internal_FromEulerRad(ref UStack_88);
						fVar22 = UVar33.z;
						fVar24 = UVar33.w;
						fVar23 = UVar33.x;
						fVar25 = UVar33.y;
						uVar2 = this.m_NetworkRotation.x;
						uVar6 = this.m_NetworkRotation.y;
						uVar3 = this.m_NetworkRotation.z;
						uVar7 = this.m_NetworkRotation.w;
						this.m_NetworkRotation.x =((float)uVar3 * fVar25 + fVar23 * (float)uVar7 + fVar24 * (float)uVar2) - (float)uVar6 * fVar22 ;
						this.m_NetworkRotation.y =((float)uVar2 * fVar22 + fVar25 * (float)uVar7 + fVar24 * (float)uVar6) - (float)uVar3 * fVar23 ;
						this.m_NetworkRotation.z =(fVar22 * (float)uVar7 + fVar24 * (float)uVar3 + (float)uVar6 * fVar23) - (float)uVar2 * fVar25 ;
						this.m_NetworkRotation.w =(((float)uVar7 * fVar24 - fVar23 * (float)uVar2) - fVar25 * (float)uVar6) - fVar22 * (float)uVar3;
						pUVar12 = this.m_Body;
						if (pUVar12 != null) {
							UVar33 = pUVar12.rotation;
							uVar4 = this.m_NetworkRotation.x;
							uVar8 = this.m_NetworkRotation.y;
							uVar5 = this.m_NetworkRotation.z;
							uVar9 = this.m_NetworkRotation.w;
							fVar23 = ABS((float)uVar9 * UVar33.w +(float)uVar8 * UVar33.y + (float)uVar4 * UVar33.x +(float)uVar5 * UVar33.z);
							if (1.0 <= fVar23) {
								fVar23 = 1.0;
							}
							fVar25 = 0.0;
							if (fVar23 <= 0.999999) {
								fVar23 = acosf(fVar23);
								fVar25 = (fVar23 + fVar23) * 57.29578;
							}
							this.m_Angle = fVar25;
							return;
						}
					}
				}
	label_057fceff: ;
				throw new NullReferenceException();
			}
		}
		return;
	}

	[Token(Token = "0x60001B8")]
	[Address(RVA = "0x56FCF10", Offset = "0x56FBF10", VA = "0x56FCF10")]
	public PhotonRigidbodyView()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonRigidbodyView.c (Photon.Pun.PhotonRigidbodyView$$.ctor): clean
		this.m_SynchronizeVelocity = true;
		this.m_TeleportIfDistanceGreaterThan = 3.0;
		base();
		return;
	}
}
