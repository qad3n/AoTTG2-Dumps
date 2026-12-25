// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformView.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000033")]
[AddComponentMenu("Photon Networking/Photon Transform View")]
[HelpURL("https://doc.photonengine.com/en-us/pun/v2/gameplay/synchronization-and-state")]
public class PhotonTransformView : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x4000108")]
	[FieldOffset(Offset = "0x28")]
	private float m_Distance;

	[Token(Token = "0x4000109")]
	[FieldOffset(Offset = "0x2C")]
	private float m_Angle;

	[Token(Token = "0x400010A")]
	[FieldOffset(Offset = "0x30")]
	private Vector3 m_Direction;

	[Token(Token = "0x400010B")]
	[FieldOffset(Offset = "0x3C")]
	private Vector3 m_NetworkPosition;

	[Token(Token = "0x400010C")]
	[FieldOffset(Offset = "0x48")]
	private Vector3 m_StoredPosition;

	[Token(Token = "0x400010D")]
	[FieldOffset(Offset = "0x54")]
	private Quaternion m_NetworkRotation;

	[Token(Token = "0x400010E")]
	[FieldOffset(Offset = "0x64")]
	public bool m_SynchronizePosition;

	[Token(Token = "0x400010F")]
	[FieldOffset(Offset = "0x65")]
	public bool m_SynchronizeRotation;

	[Token(Token = "0x4000110")]
	[FieldOffset(Offset = "0x66")]
	public bool m_SynchronizeScale;

	[Token(Token = "0x4000111")]
	[FieldOffset(Offset = "0x67")]
	[Tooltip("Indicates if localPosition and localRotation should be used. Scale ignores this setting, and always uses localScale to avoid issues with lossyScale.")]
	public bool m_UseLocal;

	[Token(Token = "0x4000112")]
	[FieldOffset(Offset = "0x68")]
	private bool m_firstTake;

	[Token(Token = "0x60001B9")]
	[Address(RVA = "0x56FCF30", Offset = "0x56FBF30", VA = "0x56FCF30")]
	public void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$Awake): clean
		float fVar1;
		float fVar4;
		float fVar5;
		Transform __this_00;
		Vector3 UVar6;

		__this_00 = this.transform;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		UVar6 = __this_00.localPosition;
		this.m_StoredPosition.x = UVar6.x;
		this.m_StoredPosition.y = UVar6.y;
		this.m_StoredPosition.z = UVar6.z;
		fVar4 = (Vector3.zeroVector).y;
		fVar1 = (Vector3.zeroVector).z;
		this.m_NetworkPosition.x = (Vector3.zeroVector).x;
		this.m_NetworkPosition.y = fVar4;
		this.m_NetworkPosition.z = fVar1;
		fVar1 = (Quaternion.identityQuaternion).y;
		fVar4 = (Quaternion.identityQuaternion).z;
		fVar5 = (Quaternion.identityQuaternion).w;
		this.m_NetworkRotation.x = (Quaternion.identityQuaternion).x;
		this.m_NetworkRotation.y = fVar1;
		this.m_NetworkRotation.z = fVar4;
		this.m_NetworkRotation.w = fVar5;
		return;
	}

	[Token(Token = "0x60001BA")]
	[Address(RVA = "0x56FCFE0", Offset = "0x56FBFE0", VA = "0x56FCFE0")]
	private void Reset()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$Reset): clean
		this.m_UseLocal = true;
		return;
	}

	[Token(Token = "0x60001BB")]
	[Address(RVA = "0x56FCFF0", Offset = "0x56FBFF0", VA = "0x56FCFF0")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$OnEnable): clean
		this.m_firstTake = true;
		return;
	}

	[Token(Token = "0x60001BC")]
	[Address(RVA = "0x56FD000", Offset = "0x56FC000", VA = "0x56FD000")]
	public void Update()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$Update): 44 lines keep C-only constructs
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		byte[] auVar13 = new byte[16];
		byte[] auVar14 = new byte[16];
		ulong uVar15;
		ulong uVar16;
		ulong uVar17;
		ulong uVar18;
		int iVar19;
		Transform __this_00;
		PhotonView pPVar20;
		float extraout_XMM0_Dc;
		float extraout_XMM0_Dc_00;
		float extraout_XMM0_Dd;
		float extraout_XMM0_Dd_00;
		byte[] auVar21 = new byte[16];
		byte[] auVar22 = new byte[16];
		float fVar23;
		Quaternion UVar24;
		Quaternion value;
		Vector3 UVar25;
		Vector3 value_00;
		float fStack_98;
		float fStack_94;
		float fStack_88;
		float fStack_84;
		float fStack_48;
		float fStack_44;
		Quaternion UStack_38;
		Quaternion UStack_28;

		__this_00 = this.transform;
		pPVar20 = this.photonView;
		if (pPVar20 == null) goto label_057fd663;
		if (pPVar20._IsMine_k__BackingField == false) {
			if (this.m_UseLocal == false) {
				if (__this_00 == null) goto label_057fd663;
				UVar25 = __this_00.position;
				fVar2 = this.m_NetworkPosition.x;
				fVar8 = this.m_NetworkPosition.y;
				fVar23 = this.m_NetworkPosition.z;
				fVar5 = this.m_Distance;
				fVar6 = Time.deltaTime;
				iVar19 = PhotonNetwork.SerializationRate;
				fStack_48 = UVar25.x;
				fStack_44 = UVar25.y;
				auVar22._0_4_ = fVar2 - fStack_48;
				auVar22._4_4_ = fVar8 - fStack_44;
				auVar22._8_4_ = 0.0 - extraout_XMM0_Dc_00;
				auVar22._12_4_ = 0.0 - extraout_XMM0_Dd_00;
				fVar12 = fVar23 - UVar25.z;
				fVar11 = fVar12 * fVar12 + auVar22._4_4_ * auVar22._4_4_ + auVar22._0_4_ * auVar22._0_4_;
				if (((fVar11 != 0.0) || (NAN(fVar11))) &&((fVar5 = (float)iVar19 * fVar5 * fVar6, fVar5 < 0.0 || (fVar5 * fVar5 < fVar11)))) {
					if (fVar11 < 0.0) {
						fVar11 = sqrtf(fVar11);
					}
					else {
						fVar11 = SQRT(fVar11);
					}
					auVar14._4_4_ = fVar11;
					auVar14._0_4_ = fVar11;
					auVar14._8_4_ = fVar11;
					auVar14._12_4_ = fVar11;
					auVar22 = divps(auVar22, auVar14);
					fVar2 = fStack_48 + fVar5 * auVar22._0_4_;
					fVar8 = fStack_44 + fVar5 * auVar22._4_4_;
					fVar23 = UVar25.z + (fVar12 / fVar11) * fVar5;
				}
				UVar25.y = fVar8;
				UVar25.x = fVar2;
				UVar25.z = fVar23;
				__this_00.position = UVar25;
				UVar24 = __this_00.rotation;
				fVar5 = this.m_NetworkRotation.x;
				fVar11 = this.m_NetworkRotation.y;
				fVar6 = this.m_NetworkRotation.z;
				fVar12 = this.m_NetworkRotation.w;
				fVar23 = this.m_Angle;
				uVar17._0_4_ = this.m_NetworkRotation.x;
				uVar17._4_4_ = this.m_NetworkRotation.y;
				uVar18._0_4_ = this.m_NetworkRotation.z;
				uVar18._4_4_ = this.m_NetworkRotation.w;
				fVar2 = Time.deltaTime;
				iVar19 = PhotonNetwork.SerializationRate;
				fStack_98 = UVar24.x;
				fStack_94 = UVar24.y;
				fStack_88 = UVar24.z;
				fStack_84 = UVar24.w;
				UStack_28.x = fStack_98;
				UStack_28.y = fStack_94;
				UStack_28.z = fStack_88;
				UStack_28.w = fStack_84;
				fVar8 = ABS(fStack_84 * fVar12 + fStack_94 * fVar11 + fStack_98 * fVar5 + fStack_88 * fVar6);
				if (1.0 <= fVar8) {
					fVar8 = 1.0;
				}
				UStack_38._0_8_ = uVar17;
				UStack_38._8_8_ = uVar18;
				if (fVar8 <= 0.999999) {
					fVar8 = acosf(fVar8);
					fVar8 = (fVar8 + fVar8) * 57.29578;
					if ((fVar8 != 0.0) || (NAN(fVar8))) {
						fVar8 = ((float)iVar19 * fVar23 * fVar2) / fVar8;
						fVar23 = 1.0;
						if (fVar8 <= 1.0) {
							fVar23 = fVar8;
						}
						UVar24 = Quaternion.Internal_SlerpUnclamped(ref UStack_28, ref UStack_38, fVar23);
						fVar6 = UVar24.z;
						fVar12 = UVar24.w;
						fVar5 = UVar24.x;
						fVar11 = UVar24.y;
					}
				}
				UVar24.y = fVar11;
				UVar24.x = fVar5;
				UVar24.w = fVar12;
				UVar24.z = fVar6;
				__this_00.rotation = UVar24;
			}
			else {
				if (__this_00 == null) {
	label_057fd663: ;
					throw new NullReferenceException();
				}
				UVar25 = __this_00.localPosition;
				fVar1 = this.m_NetworkPosition.x;
				fVar7 = this.m_NetworkPosition.y;
				fVar23 = this.m_NetworkPosition.z;
				fVar5 = this.m_Distance;
				fVar2 = Time.deltaTime;
				iVar19 = PhotonNetwork.SerializationRate;
				fStack_48 = UVar25.x;
				fStack_44 = UVar25.y;
				auVar21._0_4_ = fVar1 - fStack_48;
				auVar21._4_4_ = fVar7 - fStack_44;
				auVar21._8_4_ = 0.0 - extraout_XMM0_Dc;
				auVar21._12_4_ = 0.0 - extraout_XMM0_Dd;
				fVar6 = fVar23 - UVar25.z;
				fVar8 = fVar6 * fVar6 + auVar21._4_4_ * auVar21._4_4_ + auVar21._0_4_ * auVar21._0_4_;
				if (((fVar8 != 0.0) || (NAN(fVar8))) &&((fVar5 = (float)iVar19 * fVar5 * fVar2, fVar5 < 0.0 || (fVar5 * fVar5 < fVar8)))) {
					if (fVar8 < 0.0) {
						fVar8 = sqrtf(fVar8);
					}
					else {
						fVar8 = SQRT(fVar8);
					}
					auVar13._4_4_ = fVar8;
					auVar13._0_4_ = fVar8;
					auVar13._8_4_ = fVar8;
					auVar13._12_4_ = fVar8;
					auVar22 = divps(auVar21, auVar13);
					fVar1 = fStack_48 + fVar5 * auVar22._0_4_;
					fVar7 = fStack_44 + fVar5 * auVar22._4_4_;
					fVar23 = UVar25.z + (fVar6 / fVar8) * fVar5;
				}
				value_00.y = fVar7;
				value_00.x = fVar1;
				value_00.z = fVar23;
				__this_00.localPosition = value_00;
				UVar24 = __this_00.localRotation;
				fVar3 = this.m_NetworkRotation.x;
				fVar9 = this.m_NetworkRotation.y;
				fVar4 = this.m_NetworkRotation.z;
				fVar10 = this.m_NetworkRotation.w;
				fVar23 = this.m_Angle;
				uVar15._0_4_ = this.m_NetworkRotation.x;
				uVar15._4_4_ = this.m_NetworkRotation.y;
				uVar16._0_4_ = this.m_NetworkRotation.z;
				uVar16._4_4_ = this.m_NetworkRotation.w;
				fVar5 = Time.deltaTime;
				iVar19 = PhotonNetwork.SerializationRate;
				fStack_98 = UVar24.x;
				fStack_94 = UVar24.y;
				fStack_88 = UVar24.z;
				fStack_84 = UVar24.w;
				UStack_28.x = fStack_98;
				UStack_28.y = fStack_94;
				UStack_28.z = fStack_88;
				UStack_28.w = fStack_84;
				fVar2 = ABS(fStack_84 * fVar10 + fStack_94 * fVar9 + fStack_98 * fVar3 + fStack_88 * fVar4);
				if (1.0 <= fVar2) {
					fVar2 = 1.0;
				}
				UStack_38._0_8_ = uVar15;
				UStack_38._8_8_ = uVar16;
				if (fVar2 <= 0.999999) {
					fVar2 = acosf(fVar2);
					fVar2 = (fVar2 + fVar2) * 57.29578;
					if ((fVar2 != 0.0) || (NAN(fVar2))) {
						fVar2 = ((float)iVar19 * fVar23 * fVar5) / fVar2;
						fVar23 = 1.0;
						if (fVar2 <= 1.0) {
							fVar23 = fVar2;
						}
						UVar24 = Quaternion.Internal_SlerpUnclamped(ref UStack_28, ref UStack_38, fVar23);
						fVar4 = UVar24.z;
						fVar10 = UVar24.w;
						fVar3 = UVar24.x;
						fVar9 = UVar24.y;
					}
				}
				value.y = fVar9;
				value.x = fVar3;
				value.w = fVar10;
				value.z = fVar4;
				__this_00.localRotation = value;
			}
		}
		return;
	}

	[Token(Token = "0x60001BD")]
	[Address(RVA = "0x56FD670", Offset = "0x56FC670", VA = "0x56FD670", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$OnPhotonSerializeView): 38 lines keep C-only constructs
		uint uVar1;
		uint uVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		float fVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		uint uVar10;
		float fVar11;
		uint uVar12;
		uint uVar13;
		float fVar14;
		uint uVar15;
		uint uVar16;
		bool bVar17;
		sbyte cVar18;
		ulong uVar19;
		double dVar20;
		ulong uVar21;
		float fVar22;
		uint uVar23;
		uint uVar24;
		Transform __this_00;
		ulong puVar25;
		object pIVar26;
		Vector3 pUVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fVar31;
		float fVar32;
		uint uVar33;
		uint uVar34;
		uint uVar35;
		uint uVar36;
		uint uVar37;
		uint uVar38;
		uint uVar39;
		Quaternion UVar40;
		Vector3 UVar41;
		ulong uStack_88;
		ulong uStack_78;
		ulong uStack_68;
		ulong uStack_60;
		byte[] auStack_58 = new byte[16];
		float fStack_48;
		float fStack_44;
		uint uStack_40;
		uint uStack_3c;
		ulong uStack_30;

		__this_00 = this.transform;
		if (stream == null) goto label_057fdc8c;
		bVar17 = this.m_SynchronizePosition;
		if (stream._IsWriting_k__BackingField != false) {
			if (bVar17 != false) {
				if (this.m_UseLocal == false) {
					if (__this_00 == null) goto label_057fdc8c;
					UVar41 = __this_00.position;
					uVar2 = this.m_StoredPosition.x;
					uVar10 = this.m_StoredPosition.y;
					fVar28 = this.m_StoredPosition.z;
					this.m_Direction.x = UVar41.x - (float)uVar2;
					this.m_Direction.y = UVar41.y - (float)uVar10;
					this.m_Direction.z = UVar41.z - fVar28;
					UVar41 = __this_00.position;
					this.m_StoredPosition.x = UVar41.x;
					this.m_StoredPosition.y = UVar41.y;
					this.m_StoredPosition.z = UVar41.z;
					UVar41 = __this_00.position;
					fVar28 = UVar41.x;
					fVar6 = UVar41.y;
				}
				else {
					if (__this_00 == null) goto label_057fdc8c;
					UVar41 = __this_00.localPosition;
					uVar1 = this.m_StoredPosition.x;
					uVar9 = this.m_StoredPosition.y;
					fVar28 = this.m_StoredPosition.z;
					this.m_Direction.x = UVar41.x - (float)uVar1;
					this.m_Direction.y = UVar41.y - (float)uVar9;
					this.m_Direction.z = UVar41.z - fVar28;
					UVar41 = __this_00.localPosition;
					this.m_StoredPosition.x = UVar41.x;
					this.m_StoredPosition.y = UVar41.y;
					this.m_StoredPosition.z = UVar41.z;
					UVar41 = __this_00.localPosition;
					fVar28 = UVar41.x;
					fVar6 = UVar41.y;
				}
				uStack_88 = CONCAT44(fVar6, fVar28);
				pIVar26 = (object)uStack_88;
				stream.SendNext(pIVar26);
				uStack_30._0_4_ = this.m_Direction.x;
				uStack_30._4_4_ = this.m_Direction.y;
				pIVar26 = (object)uStack_30;
				stream.SendNext(pIVar26);
			}
			if (this.m_SynchronizeRotation != false) {
				if (this.m_UseLocal == false) {
					if (__this_00 == null) goto label_057fdc8c;
					UVar40 = __this_00.rotation;
					fVar28 = UVar40.x;
					fVar6 = UVar40.y;
				}
				else {
					if (__this_00 == null) goto label_057fdc8c;
					UVar40 = __this_00.localRotation;
					fVar28 = UVar40.x;
					fVar6 = UVar40.y;
				}
				uStack_88 = CONCAT44(fVar6, fVar28);
				pIVar26 = (object)uStack_88;
				stream.SendNext(pIVar26);
			}
			if (this.m_SynchronizeScale == false) {
				return;
			}
			if (__this_00 != null) {
				UVar41 = __this_00.localScale;
				uStack_88 = UVar41._0_8_;
				pIVar26 = (object)uStack_88;
				stream.SendNext(pIVar26);
				return;
			}
			goto label_057fdc8c;
		}
		if (bVar17 != false) {
			pIVar26 = stream.ReceiveNext();
			if (pIVar26 == null) goto label_057fdc8c;
			if ((pIVar26.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057fdc91;
			puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
			uVar19 = *puVar25;
			this.m_NetworkPosition.x = (float)(int)uVar19;
			this.m_NetworkPosition.y = (float)(int)((ulong)uVar19 >> 0x20);
			this.m_NetworkPosition.z = *(float)(puVar25 + 1);
			pIVar26 = stream.ReceiveNext();
			if (pIVar26 == null) goto label_057fdc8c;
			if ((pIVar26.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057fdc91;
			puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
			uVar19 = *puVar25;
			this.m_Direction.x = (float)(int)uVar19;
			this.m_Direction.y = (float)(int)((ulong)uVar19 >> 0x20);
			this.m_Direction.z = *(float)(puVar25 + 1);
			if (this.m_firstTake == false) {
				uStack_78 = PhotonNetwork.Time;
				dVar20 = info.SentServerTime;
				fVar14 = ABS((float)(uStack_78 - dVar20));
				uVar3 = this.m_Direction.x;
				fVar11 = this.m_Direction.y;
				uVar33 = 0;
				uVar34 = 0;
				uVar4 = this.m_NetworkPosition.x;
				uVar12 = this.m_NetworkPosition.y;
				fVar28 = this.m_Direction.z;
				fVar6 = this.m_NetworkPosition.z;
				this.m_NetworkPosition.x = fVar14 * (float)uVar3 + (float)uVar4;
				this.m_NetworkPosition.y = fVar14 * fVar11 + (float)uVar12;
				this.m_NetworkPosition.z = fVar28 * fVar14 + fVar6;
				if (this.m_UseLocal == false) {
					if (__this_00 == null) goto label_057fdc8c;
					UVar41 = __this_00.position;
					fVar29 = UVar41.x;
					fVar30 = UVar41.y;
					fVar6 = this.m_NetworkPosition.x;
					fVar14 = this.m_NetworkPosition.y;
					fVar28 = this.m_NetworkPosition.z;
					fVar31 = UVar41.z;
					fVar32 = fVar11;
					fVar11 = fStack_48;
					fVar22 = fStack_44;
					uVar23 = uStack_40;
					uVar24 = uStack_3c;
				}
				else {
					if (__this_00 == null) goto label_057fdc8c;
					UVar41 = __this_00.localPosition;
					fVar29 = UVar41.x;
					fVar30 = UVar41.y;
					uVar5 = this.m_NetworkPosition.x;
					uVar13 = this.m_NetworkPosition.y;
					fVar28 = this.m_NetworkPosition.z;
					fVar31 = UVar41.z;
					fVar32 = fVar11;
					fVar6 = (float)uVar5;
					fVar14 = (float)uVar13;
					fVar11 = fStack_48;
					fVar22 = fStack_44;
					uVar23 = uStack_40;
					uVar24 = uStack_3c;
				}
				uStack_3c = uVar34;
				uStack_40 = uVar33;
				fStack_44 = fVar32;
				fStack_48 = fVar31;
				fVar31 = fStack_48;
				fVar32 = fStack_44;
				uVar33 = uStack_40;
				uVar34 = uStack_3c;
				uVar35 = 0;
				uVar36 = 0;
				uVar37 = 0;
				uVar38 = 0;
				uVar39 = 0;
				if (g_data_0753e7b7 == false) {
					uStack_78 = (double)CONCAT44(fVar30, fVar29);
					auStack_58 = ZEXT416((uint)fVar28);
					uStack_68 = CONCAT44(fVar14, fVar6);
					uStack_60 = 0;
					g_data_0753e7b7 = true;
					fVar29 = (float)uStack_78;
					fVar30 = uStack_78._4_4_;
					fVar31 = fStack_48;
					fVar32 = fStack_44;
					uVar33 = uStack_40;
					uVar34 = uStack_3c;
					fVar28 = (float)auStack_58._0_4_;
					uVar35 = auStack_58._4_4_;
					uVar36 = auStack_58._8_4_;
					uVar37 = auStack_58._12_4_;
					fVar6 = (float)uStack_68;
					fVar14 = uStack_68._4_4_;
					uVar38 = (undefined4)uStack_60;
					uVar39 = uStack_60._4_4_;
					fVar11 = fStack_48;
					fVar22 = fStack_44;
					uVar23 = uStack_40;
					uVar24 = uStack_3c;
				}
				uStack_3c = uVar24;
				uStack_40 = uVar23;
				fStack_44 = fVar22;
				fStack_48 = fVar11;
				if ((typeof(Math)._2).cctor_finished_or_no_cctor == 0) {
					uStack_78 = (double)CONCAT44(fVar30, fVar29);
					auStack_58._4_4_ = uVar35;
					auStack_58._0_4_ = fVar28;
					auStack_58._8_4_ = uVar36;
					auStack_58._12_4_ = uVar37;
					uStack_68 = CONCAT44(fVar14, fVar6);
					uStack_60 = CONCAT44(uVar39, uVar38);
					fStack_48 = fVar31;
					fStack_44 = fVar32;
					uStack_40 = uVar33;
					uStack_3c = uVar34;
					fVar29 = (float)uStack_78;
					fVar30 = uStack_78._4_4_;
					fVar31 = fStack_48;
					fVar28 = (float)auStack_58._0_4_;
					fVar6 = (float)uStack_68;
					fVar14 = uStack_68._4_4_;
				}
				fVar28 = (fVar30 - fVar14) * (fVar30 - fVar14) + (fVar29 - fVar6) * (fVar29 - fVar6) +(fVar31 - fVar28) * (fVar31 - fVar28);
				if (fVar28 < 0.0) {
					fVar28 = sqrtf(fVar28);
				}
				else {
					fVar28 = SQRT(fVar28);
				}
			}
			else if (this.m_UseLocal == false) {
				if (__this_00 == null) goto label_057fdc8c;
				__this_00.position = (Vector3)this.m_NetworkPosition ;
				fVar28 = 0.0;
			}
			else {
				if (__this_00 == null) goto label_057fdc8c;
				__this_00.localPosition = (Vector3)this.m_NetworkPosition ;
				fVar28 = 0.0;
			}
			this.m_Distance = fVar28;
		}
		if (this.m_SynchronizeRotation == false) {
	label_057fdb73: ;
			cVar18 = this.m_SynchronizeScale;
		}
		else {
			pIVar26 = stream.ReceiveNext();
			if (pIVar26 == null) goto label_057fdc8c;
			if ((pIVar26.klass._1).element_class != (typeof(Quaternion)._1).element_class) goto label_057fdc91;
			puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
			uVar19 = *puVar25;
			uVar21 = puVar25[1];
			this.m_NetworkRotation.x = (float)(int)uVar19;
			this.m_NetworkRotation.y = (float)(int)((ulong)uVar19 >> 0x20);
			this.m_NetworkRotation.z = (float)(int)uVar21;
			this.m_NetworkRotation.w = (float)(int)((ulong)uVar21 >> 0x20);
			if (this.m_firstTake == false) {
				if (this.m_UseLocal == false) {
					if (__this_00 == null) goto label_057fdc8c;
					UVar40 = __this_00.rotation;
					fVar11 = UVar40.z;
					fVar14 = UVar40.w;
					fVar28 = UVar40.x;
					fVar6 = UVar40.y;
				}
				else {
					if (__this_00 == null) goto label_057fdc8c;
					UVar40 = __this_00.localRotation;
					fVar11 = UVar40.z;
					fVar14 = UVar40.w;
					fVar28 = UVar40.x;
					fVar6 = UVar40.y;
				}
				uVar7 = this.m_NetworkRotation.x;
				uVar15 = this.m_NetworkRotation.y;
				uVar8 = this.m_NetworkRotation.z;
				uVar16 = this.m_NetworkRotation.w;
				fVar28 = ABS((float)uVar16 * fVar14 +(float)uVar15 * fVar6 + (float)uVar7 * fVar28 + (float)uVar8 * fVar11);
				if (1.0 <= fVar28) {
					fVar28 = 1.0;
				}
				fVar6 = 0.0;
				if (fVar28 <= 0.999999) {
					fVar28 = acosf(fVar28);
					fVar6 = (fVar28 + fVar28) * 57.29578;
				}
				this.m_Angle = fVar6;
				cVar18 = this.m_SynchronizeScale;
			}
			else {
				this.m_Angle = 0.0;
				if (this.m_UseLocal == false) {
					if (__this_00 == null) goto label_057fdc8c;
					__this_00.rotation = (Quaternion)this.m_NetworkRotation;
					goto label_057fdb73;
				}
				if (__this_00 == null) goto label_057fdc8c;
				__this_00.localRotation = (Quaternion)this.m_NetworkRotation;
				cVar18 = this.m_SynchronizeScale;
			}
		}
		if (cVar18 != false) {
			pIVar26 = stream.ReceiveNext();
			if ((__this_00 == null) || (pIVar26 == null)) {
	label_057fdc8c: ;
				throw new NullReferenceException();
			}
			if ((pIVar26.klass._1).element_class != (typeof(Vector3)._1).element_class) {
	label_057fdc91: ;
				throw new InvalidCastException();
			}
			pUVar27 = il2cpp_vm_Object_Unbox(pIVar26);
			__this_00.localScale = (UnityEngine_Vector3_o)*pUVar27;
		}
		if (this.m_firstTake != false) {
			this.m_firstTake = false;
		}
		return;
	}

	[Token(Token = "0x60001BE")]
	[Address(RVA = "0x56FDCA0", Offset = "0x56FCCA0", VA = "0x56FDCA0")]
	public PhotonTransformView()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformView.c (Photon.Pun.PhotonTransformView$$.ctor): clean
		this.m_SynchronizePosition = true;
		this.m_SynchronizeRotation = true;
		base();
		return;
	}
}
