// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewPositionControl
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000038")]
public class PhotonTransformViewPositionControl
{
	[Token(Token = "0x4000131")]
	[FieldOffset(Offset = "0x10")]
	private PhotonTransformViewPositionModel m_Model;

	[Token(Token = "0x4000132")]
	[FieldOffset(Offset = "0x18")]
	private float m_CurrentSpeed;

	[Token(Token = "0x4000133")]
	[FieldOffset(Offset = "0x20")]
	private double m_LastSerializeTime;

	[Token(Token = "0x4000134")]
	[FieldOffset(Offset = "0x28")]
	private Vector3 m_SynchronizedSpeed;

	[Token(Token = "0x4000135")]
	[FieldOffset(Offset = "0x34")]
	private float m_SynchronizedTurnSpeed;

	[Token(Token = "0x4000136")]
	[FieldOffset(Offset = "0x38")]
	private Vector3 m_NetworkPosition;

	[Token(Token = "0x4000137")]
	[FieldOffset(Offset = "0x48")]
	private Queue<Vector3> m_OldNetworkPositions;

	[Token(Token = "0x4000138")]
	[FieldOffset(Offset = "0x50")]
	private bool m_UpdatedPositionAfterOnSerialize;

	[Token(Token = "0x60001C9")]
	[Address(RVA = "0x56FDE20", Offset = "0x56FCE20", VA = "0x56FDE20")]
	public PhotonTransformViewPositionControl(PhotonTransformViewPositionModel model)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$.ctor): clean
		float fVar1;
		float fVar3;
		Queue<Vector3> __this_00;

		fVar3 = (Vector3.zeroVector).y;
		fVar1 = (Vector3.zeroVector).z;
		this.m_SynchronizedSpeed.x = (Vector3.zeroVector).x;
		this.m_SynchronizedSpeed.y = fVar3;
		this.m_SynchronizedSpeed.z = fVar1;
		__this_00 = new Queue<Vector3>();
		this.m_OldNetworkPositions = __this_00;
		this.m_UpdatedPositionAfterOnSerialize = true;
		base();
		this.m_Model = model;
		return;
	}

	[Token(Token = "0x60001CA")]
	[Address(RVA = "0x56FF6F0", Offset = "0x56FE6F0", VA = "0x56FF6F0")]
	private Vector3 GetOldestStoredNetworkPosition()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$GetOldestStoredNetworkPosition): 1 lines keep C-only constructs
		Queue<Vector3> __this_00;
		Vector3 UVar1;

		if (Il2CppMethodInitialized_07544d82 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count) ;
			Il2CppMethodInitialized_07544d82 = true;
		}
		__this_00 = this.m_OldNetworkPositions;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		if (__this_00._size < 1) {
			return (Vector3)this.m_NetworkPosition;
		}
		UVar1 = (Vector3)__this_00.Peek() ;
		return (Vector3)UVar1;
	}

	[Token(Token = "0x60001CB")]
	[Address(RVA = "0x56FF070", Offset = "0x56FE070", VA = "0x56FF070")]
	public void SetSynchronizedValues(Vector3 speed, float turnSpeed)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$SetSynchronizedValues): clean
		this.m_SynchronizedSpeed.x = speed.x;
		this.m_SynchronizedSpeed.y = speed.y;
		this.m_SynchronizedSpeed.z = speed.z;
		this.m_SynchronizedTurnSpeed = turnSpeed;
		return;
	}

	[Token(Token = "0x60001CC")]
	[Address(RVA = "0x56FE270", Offset = "0x56FD270", VA = "0x56FE270")]
	public Vector3 UpdatePosition(Vector3 currentPosition)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$UpdatePosition): 54 lines keep C-only constructs
		float pfVar1;
		float fVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		float fVar7;
		uint uVar8;
		uint uVar9;
		uint uVar10;
		uint uVar11;
		float fVar12;
		uint uVar13;
		uint uVar14;
		int iVar15;
		byte[] auVar16 = new byte[16];
		byte[] auVar17 = new byte[16];
		byte[] auVar18 = new byte[16];
		float fVar19;
		int iVar20;
		PhotonTransformViewPositionModel pPVar21;
		Queue<Vector3> pSVar22;
		float fVar23;
		float fVar24;
		float in_XMM0_Dc;
		float extraout_XMM0_Dc;
		float in_XMM0_Dd;
		float extraout_XMM0_Dd;
		float fVar25;
		float fVar26;
		float fVar27;
		ulong uVar28;
		byte[] auVar29 = new byte[16];
		byte[] auVar30 = new byte[16];
		float fVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		byte[] auVar35 = new byte[16];
		Vector3 UVar36;
		float local_58;
		float fStack_54;

		fVar25 = currentPosition.z;
		if (Il2CppMethodInitialized_07544d83 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count) ;
			Il2CppMethodInitialized_07544d83 = true;
		}
		uVar3 = this.m_NetworkPosition.x;
		uVar8 = this.m_NetworkPosition.y;
		fVar27 = this.m_NetworkPosition.z;
		UVar36 = this.GetExtrapolatedPositionOffset();
		pPVar21 = this.m_Model;
		if (pPVar21 == null) goto label_057fec40;
		uVar13 = pPVar21.InterpolateOption;
		local_58 = currentPosition.x;
		fStack_54 = currentPosition.y;
		if (uVar13 < 5) {
			fVar31 = (float)uVar3 + UVar36.x;
			fVar32 = (float)uVar8 + UVar36.y;
			fVar33 = extraout_XMM0_Dc + 0.0;
			fVar34 = extraout_XMM0_Dd + 0.0;
			fVar27 = fVar27 + UVar36.z;
			fVar7 = fVar31;
			fVar12 = fVar32;
			fVar19 = fVar27;
			switch(uVar13) {
			case 0:
				fVar7 = local_58;
				fVar12 = fStack_54;
				fVar19 = fVar25;
				if (this.m_UpdatedPositionAfterOnSerialize == false) {
					this.m_UpdatedPositionAfterOnSerialize = true;
					goto label_057fe76e;
				}
				break;
			case 1:
				fVar24 = Time.deltaTime;
				pPVar21 = this.m_Model;
				if (pPVar21 == null) goto label_057fec40;
				fVar24 = fVar24 * pPVar21.InterpolateMoveTowardsSpeed;
				auVar29._0_4_ = fVar31 - local_58;
				auVar29._4_4_ = fVar32 - fStack_54;
				auVar29._8_4_ = fVar33 - in_XMM0_Dc;
				auVar29._12_4_ = fVar34 - in_XMM0_Dd;
				fVar27 = fVar27 - fVar25;
				fVar31 = fVar27 * fVar27 + auVar29._4_4_ * auVar29._4_4_ + auVar29._0_4_ * auVar29._0_4_;
				if (((fVar31 != 0.0) || (NAN(fVar31))) && ((fVar24 < 0.0 || (fVar24 * fVar24 < fVar31)))) {
					if (fVar31 < 0.0) {
						fVar31 = sqrtf(fVar31);
					}
					else {
						fVar31 = SQRT(fVar31);
					}
					fVar27 = fVar27 / fVar31;
					auVar18._4_4_ = fVar31;
					auVar18._0_4_ = fVar31;
					auVar18._8_4_ = fVar31;
					auVar18._12_4_ = fVar31;
					auVar35 = divps(auVar29, auVar18);
					fVar7 = fVar24 * auVar35._0_4_;
					fVar12 = fVar24 * auVar35._4_4_;
	label_057febd3: ;
					fVar7 = fVar7 + local_58;
					fVar12 = fVar12 + fStack_54;
					fVar19 = fVar27 * fVar24 + fVar25;
				}
				break;
			case 2:
				pSVar22 = this.m_OldNetworkPositions;
				if (pSVar22 == null) goto label_057fec40;
				if (pSVar22._size == 0) {
					fVar7 = local_58;
					fVar12 = fStack_54;
					fVar19 = fVar25;
				}
				else {
					uVar4 = this.m_NetworkPosition.x;
					uVar9 = this.m_NetworkPosition.y;
					fVar23 = this.m_NetworkPosition.z;
					if (Il2CppMethodInitialized_07544d82 == false) {
						Il2CppMethodInitialized_07544d82 = true;
						pSVar22 = this.m_OldNetworkPositions;
						if (pSVar22 == null) goto label_057fec40;
					}
					if (pSVar22._size < 1) {
						fVar24 = this.m_NetworkPosition.z;
						uVar28._0_4_ = this.m_NetworkPosition.x;
						uVar28._4_4_ = this.m_NetworkPosition.y;
					}
					else {
						UVar36 = pSVar22.Peek();
						fVar24 = UVar36.z;
						uVar28 = UVar36._0_8_;
					}
					fVar23 = fVar23 - fVar24;
					fVar24 = (float)uVar4 - (float)uVar28;
					fVar26 = (float)uVar9 - (float)((ulong)uVar28 >> 0x20);
					fVar23 = fVar23 * fVar23 + fVar26 * fVar26 + fVar24 * fVar24;
					if (fVar23 < 0.0) {
						fVar23 = sqrtf(fVar23);
					}
					else {
						fVar23 = SQRT(fVar23);
					}
					pSVar22 = this.m_OldNetworkPositions;
					if (pSVar22 == null) goto label_057fec40;
					iVar15 = pSVar22._size;
					iVar20 = PhotonNetwork.SerializationRate;
					fVar24 = Time.deltaTime;
					auVar30._0_4_ = fVar31 - local_58;
					auVar30._4_4_ = fVar32 - fStack_54;
					auVar30._8_4_ = fVar33 - in_XMM0_Dc;
					auVar30._12_4_ = fVar34 - in_XMM0_Dd;
					fVar27 = fVar27 - fVar25;
					fVar31 = fVar27 * fVar27 + auVar30._4_4_ * auVar30._4_4_ + auVar30._0_4_ * auVar30._0_4_;
					if (((fVar31 != 0.0) || (NAN(fVar31))) &&((fVar24 = fVar24 * (float)iVar20 * (fVar23 / (float)iVar15), fVar24 < 0.0 ||(fVar24 * fVar24 < fVar31)))) {
						if (fVar31 < 0.0) {
							fVar31 = sqrtf(fVar31);
						}
						else {
							fVar31 = SQRT(fVar31);
						}
						fVar27 = fVar27 / fVar31;
						auVar17._4_4_ = fVar31;
						auVar17._0_4_ = fVar31;
						auVar17._8_4_ = fVar31;
						auVar17._12_4_ = fVar31;
						auVar35 = divps(auVar30, auVar17);
						fVar7 = fVar24 * auVar35._0_4_;
						fVar12 = fVar24 * auVar35._4_4_;
						goto label_057febd3;
					}
				}
				break;
			case 3:
				fVar23 = this.m_SynchronizedSpeed.x;
				uVar5 = this.m_SynchronizedSpeed.y;
				uVar10 = this.m_SynchronizedSpeed.z;
				fVar23 = (float)uVar10 * (float)uVar10 + fVar23 * fVar23 + (float)uVar5 * (float)uVar5;
				if (fVar23 < 0.0) {
					fVar23 = sqrtf(fVar23);
				}
				else {
					fVar23 = SQRT(fVar23);
				}
				if ((fVar23 == 0.0) && (!NAN(fVar23))) goto label_057fe76e;
				fVar23 = Time.deltaTime;
				fVar24 = this.m_SynchronizedSpeed.x;
				fVar26 = this.m_SynchronizedSpeed.y;
				fVar2 = this.m_SynchronizedSpeed.z;
				fVar24 = fVar2 * fVar2 + fVar26 * fVar26 + fVar24 * fVar24;
				if (fVar24 < 0.0) {
					fVar24 = sqrtf(fVar24);
				}
				else {
					fVar24 = SQRT(fVar24);
				}
				auVar35._0_4_ = fVar31 - local_58;
				auVar35._4_4_ = fVar32 - fStack_54;
				auVar35._8_4_ = fVar33 - in_XMM0_Dc;
				auVar35._12_4_ = fVar34 - in_XMM0_Dd;
				fVar27 = fVar27 - fVar25;
				fVar31 = fVar27 * fVar27 + auVar35._4_4_ * auVar35._4_4_ + auVar35._0_4_ * auVar35._0_4_;
				if (((fVar31 != 0.0) || (NAN(fVar31))) &&((fVar23 = fVar23 * fVar24, fVar23 < 0.0 || (fVar23 * fVar23 < fVar31)))) {
					if (fVar31 < 0.0) {
						fVar31 = sqrtf(fVar31);
					}
					else {
						fVar31 = SQRT(fVar31);
					}
					auVar16._4_4_ = fVar31;
					auVar16._0_4_ = fVar31;
					auVar16._8_4_ = fVar31;
					auVar16._12_4_ = fVar31;
					auVar35 = divps(auVar35, auVar16);
					fVar7 = fVar23 * auVar35._0_4_ + local_58;
					fVar12 = fVar23 * auVar35._4_4_ + fStack_54;
					fVar19 = (fVar27 / fVar31) * fVar23 + fVar25;
				}
				break;
			case 4:
				fVar7 = Time.deltaTime;
				pPVar21 = this.m_Model;
				if (pPVar21 == null) goto label_057fec40;
				fVar7 = fVar7 * pPVar21.InterpolateLerpSpeed;
				fVar12 = 1.0;
				if (fVar7 <= 1.0) {
					fVar12 = fVar7;
				}
				fVar12 = (float)(-(uint)(0.0 <= fVar7) & (uint)fVar12);
				fVar31 = fVar12 * (fVar31 - local_58) + local_58;
				fVar32 = fVar12 * (fVar32 - fStack_54) + fStack_54;
				fVar27 = (fVar27 - fVar25) * fVar12 + fVar25;
	label_057fe76e: ;
				fVar7 = fVar31;
				fVar12 = fVar32;
				fVar19 = fVar27;
			}
			fVar25 = fVar19;
			pPVar21 = this.m_Model;
			if (pPVar21 == null) goto label_057fec40;
		}
		else {
			fVar7 = local_58;
			fVar12 = fStack_54;
		}
		if (pPVar21.TeleportEnabled != false) {
			uVar6 = this.m_NetworkPosition.x;
			uVar11 = this.m_NetworkPosition.y;
			fVar27 = this.m_NetworkPosition.z;
			if (Il2CppMethodInitialized_0753e7b7 == false) {
				Il2CppMethodInitialized_0753e7b7 = true;
				uVar14 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			}
			else {
				uVar14 = (typeof(Math)._2).cctor_finished_or_no_cctor;
			}
			if (uVar14 == 0) {
			}
			fVar27 = fVar25 - fVar27;
			fVar27 = fVar27 * fVar27 +(fVar12 - (float)uVar11) * (fVar12 - (float)uVar11) +(fVar7 - (float)uVar6) * (fVar7 - (float)uVar6);
			if (fVar27 < 0.0) {
				fVar27 = sqrtf(fVar27);
			}
			else {
				fVar27 = SQRT(fVar27);
			}
			pPVar21 = this.m_Model;
			if (pPVar21 == null) {
	label_057fec40: ;
				throw new NullReferenceException();
			}
			pfVar1 = &pPVar21.TeleportIfDistanceGreaterThan;
			if (*pfVar1 <= fVar27 && fVar27 != *pfVar1) {
				fVar7 = this.m_NetworkPosition.x;
				fVar12 = this.m_NetworkPosition.y;
				fVar25 = this.m_NetworkPosition.z;
			}
		}
		UVar36.y = fVar12;
		UVar36.x = fVar7;
		UVar36.z = fVar25;
		return (Vector3)UVar36;
	}

	[Token(Token = "0x60001CD")]
	[Address(RVA = "0x56FFBA0", Offset = "0x56FEBA0", VA = "0x56FFBA0")]
	public Vector3 GetNetworkPosition()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$GetNetworkPosition): clean
		return (Vector3)this.m_NetworkPosition;
	}

	[Token(Token = "0x60001CE")]
	[Address(RVA = "0x56FF750", Offset = "0x56FE750", VA = "0x56FF750")]
	public Vector3 GetExtrapolatedPositionOffset()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$GetExtrapolatedPositionOffset): 24 lines keep C-only constructs
		Vector3 pUVar1;
		uint uVar2;
		uint uVar3;
		float fVar4;
		uint uVar5;
		float fVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;
		float fVar10;
		uint uVar11;
		float fVar12;
		uint uVar13;
		int iVar14;
		PhotonTransformViewPositionModel pPVar15;
		Queue<Vector3> pSVar16;
		byte[] auVar17 = new byte[16];
		double dVar18;
		uint uVar19;
		uint uVar20;
		float fVar21;
		int iVar22;
		UnityEngine_Vector3_StaticFields pUVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		uint uVar28;
		uint extraout_XMM0_Db;
		float extraout_XMM0_Dc_00;
		float fVar29;
		float extraout_XMM0_Dd_00;
		float fVar30;
		byte[] auVar31 = new byte[16];
		float fVar32;
		Quaternion rotation;
		Vector3 UVar33;
		Vector3 UVar34;
		Vector3 local_48;
		float local_38;
		float fStack_34;
		float local_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;

		dVar18 = PhotonNetwork.Time;
		pPVar15 = this.m_Model;
		if (pPVar15 == null) goto label_057ffb9b;
		dVar18 = dVar18 - this.m_LastSerializeTime;
		local_38 = (float)dVar18;
		fStack_34 = (float)((ulong)dVar18 >> 0x20);
		if (pPVar15.ExtrapolateIncludingRoundTripTime != false) {
			iVar22 = PhotonNetwork.GetPing();
			local_38 = local_38 + (float)iVar22 / 1000.0;
		}
		pPVar15 = this.m_Model;
		if (pPVar15 == null) goto label_057ffb9b;
		iVar14 = pPVar15.ExtrapolateOption;
		if (iVar14 != 3) {
			if (iVar14 == 2) {
				uVar3 = this.m_NetworkPosition.x;
				uVar9 = this.m_NetworkPosition.y;
				fVar32 = this.m_NetworkPosition.z;
				pSVar16 = this.m_OldNetworkPositions;
				if (pSVar16 == null) goto label_057ffb9b;
				if (pSVar16._size < 1) {
					fVar25 = this.m_NetworkPosition.z;
					fVar6 = this.m_NetworkPosition.x;
					fVar12 = this.m_NetworkPosition.y;
				}
				else {
					UVar33 = pSVar16.Peek();
					fVar25 = UVar33.z;
					fVar6 = UVar33.x;
					fVar12 = UVar33.y;
				}
				iVar22 = PhotonNetwork.SerializationRate;
				fVar26 = (float)iVar22;
				fVar4 = local_38 * ((float)uVar3 - fVar6) * fVar26;
				fVar10 = local_38 * ((float)uVar9 - fVar12) * fVar26;
				local_38 = (fVar32 - fVar25) * fVar26 * local_38;
			}
			else if (iVar14 == 1) {
				local_48._0_8_ =(ulong)(uint)(this.m_SynchronizedTurnSpeed * local_38 * 0.017453292) << 0x20;
				local_48.z = 0.0;
				rotation = Quaternion.Internal_FromEulerRad(ref local_48);
				uVar2 = this.m_SynchronizedSpeed.x;
				uVar8 = this.m_SynchronizedSpeed.y;
				UVar33.x = local_38 * (float)uVar2;
				UVar33.y = local_38 * (float)uVar8;
				UVar33.z = local_38 * this.m_SynchronizedSpeed.z;
				UVar33 = (rotation * UVar33);
				local_38 = UVar33.z;
				fVar4 = UVar33.x;
				fVar10 = UVar33.y;
			}
			else {
				pUVar23 = typeof(Vector3).static_fields;
				fVar4 = (pUVar23.zeroVector).x;
				fVar10 = (pUVar23.zeroVector).y;
				local_38 = (pUVar23.zeroVector).z;
			}
			goto label_057ffb72;
		}
		pUVar1 = &this.m_NetworkPosition;
		uVar19 = pUVar1.x;
		uVar20 = pUVar1.y;
		fVar32 = this.m_NetworkPosition.z;
		fVar25 = pUVar1.x;
		fVar6 = this.m_NetworkPosition.y;
		if (Il2CppMethodInitialized_07544d82 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count) ;
			Il2CppMethodInitialized_07544d82 = true;
			fVar25 = (float)uVar19;
			fVar6 = (float)uVar20;
		}
		pSVar16 = this.m_OldNetworkPositions;
		if (pSVar16 == null) goto label_057ffb9b;
		if (pSVar16._size < 1) {
			fVar12 = this.m_NetworkPosition.z;
			uVar7 = this.m_NetworkPosition.x;
			uVar13 = this.m_NetworkPosition.y;
			fVar24 = (float)uVar7;
			fVar27 = (float)uVar13;
			fVar29 = 0.0;
			fVar30 = 0.0;
			fVar4 = local_28;
			fVar10 = fStack_24;
			fVar26 = fStack_20;
			fVar21 = fStack_1c;
		}
		else {
			UVar33 = pSVar16.Peek();
			fVar12 = UVar33.z;
			fVar24 = UVar33.x;
			fVar27 = UVar33.y;
			fVar29 = extraout_XMM0_Dc_00;
			fVar30 = extraout_XMM0_Dd_00;
			fVar25 = (float)uVar19;
			fVar6 = (float)uVar20;
			fVar4 = local_28;
			fVar10 = fStack_24;
			fVar26 = fStack_20;
			fVar21 = fStack_1c;
		}
		fStack_1c = fVar30;
		fStack_20 = fVar29;
		fStack_24 = fVar27;
		local_28 = fVar24;
		fVar24 = local_28;
		fVar27 = fStack_24;
		fVar29 = fStack_20;
		fVar30 = fStack_1c;
		if (Il2CppMethodInitialized_0753e72d == false) {
			Il2CppMethodInitialized_0753e72d = true;
			fVar24 = local_28;
			fVar27 = fStack_24;
			fVar29 = fStack_20;
			fVar30 = fStack_1c;
			fVar25 = (float)uVar19;
			fVar6 = (float)uVar20;
			fVar4 = local_28;
			fVar10 = fStack_24;
			fVar26 = fStack_20;
			fVar21 = fStack_1c;
		}
		fStack_1c = fVar21;
		fStack_20 = fVar26;
		fStack_24 = fVar10;
		local_28 = fVar4;
		local_48.x = 0.0;
		local_48.y = 0.0;
		if (Il2CppMethodInitialized_0753e729 == false) {
			local_28 = fVar24;
			fStack_24 = fVar27;
			fStack_20 = fVar29;
			fStack_1c = fVar30;
			Il2CppMethodInitialized_0753e729 = true;
			fVar24 = local_28;
			fVar27 = fStack_24;
			fVar29 = fStack_20;
			fVar30 = fStack_1c;
			fVar25 = (float)uVar19;
			fVar6 = (float)uVar20;
		}
		auVar31._0_4_ = fVar25 - fVar24;
		auVar31._4_4_ = fVar6 - fVar27;
		auVar31._8_4_ = 0.0 - fVar29;
		auVar31._12_4_ = 0.0 - fVar30;
		fVar32 = fVar32 - fVar12;
		uVar28 = 0;
		fVar25 = fVar32 * fVar32 + auVar31._4_4_ * auVar31._4_4_ + auVar31._0_4_ * auVar31._0_4_;
		if (fVar25 < 0.0) {
			fVar25 = sqrtf(fVar25);
			uVar28 = extraout_XMM0_Db;
			if (1e-05 < fVar25) goto label_057ffac4;
	label_057ffa77: ;
			pUVar23 = typeof(Vector3).static_fields;
			fVar32 = (pUVar23.zeroVector).z;
		}
		else {
			fVar25 = SQRT(fVar25);
			if (fVar25 <= 1e-05) goto label_057ffa77;
	label_057ffac4: ;
			fVar32 = fVar32 / fVar25;
			auVar17._4_4_ = fVar25;
			auVar17._0_4_ = fVar25;
			auVar17._8_4_ = uVar28;
			auVar17._12_4_ = uVar28;
			auVar31 = divps(auVar31, auVar17);
			local_48.x = auVar31._0_4_;
			local_48.y = auVar31._4_4_;
			pUVar23 = (UnityEngine_Vector3_StaticFields)&local_48;
		}
		pPVar15 = this.m_Model;
		if (pPVar15 != null) {
			uVar5 = (pUVar23.zeroVector).x;
			uVar11 = (pUVar23.zeroVector).y;
			fVar25 = pPVar15.ExtrapolateSpeed;
			fVar4 = local_38 * fVar25 * (float)uVar5;
			fVar10 = local_38 * fVar25 * (float)uVar11;
			local_38 = fVar32 * fVar25 * local_38;
	label_057ffb72: ;
			UVar34.y = fVar10;
			UVar34.x = fVar4;
			UVar34.z = local_38;
			return (Vector3)UVar34;
		}
	label_057ffb9b: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001CF")]
	[Address(RVA = "0x56FF280", Offset = "0x56FE280", VA = "0x56FF280")]
	public void OnPhotonSerializeView(Vector3 currentPosition, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$OnPhotonSerializeView): clean
		uint uVar1;
		PhotonTransformViewPositionModel pPVar2;
		double dVar3;

		pPVar2 = this.m_Model;
		if (pPVar2 == null) {
	label_057ff362: ;
			throw new NullReferenceException();
		}
		if (pPVar2.SynchronizeEnabled != false) {
			if (stream == null) goto label_057ff362;
			if (stream._IsWriting_k__BackingField == false) {
				this.DeserializeData(stream, info);
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			else {
				this.SerializeData(currentPosition, stream, info);
				uVar1 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
			}
			if (uVar1 == 0) {
			}
			dVar3 = PhotonNetwork.Time;
			this.m_LastSerializeTime = dVar3;
			this.m_UpdatedPositionAfterOnSerialize = false;
		}
		return;
	}

	[Token(Token = "0x60001D0")]
	[Address(RVA = "0x56FFBB0", Offset = "0x56FEBB0", VA = "0x56FFBB0")]
	private void SerializeData(Vector3 currentPosition, PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$SerializeData): 12 lines keep C-only constructs
		PhotonTransformViewPositionModel pPVar1;
		object pIVar2;
		float fVar3;
		float fVar4;
		uint in_XMM0_Dc;
		uint in_XMM0_Dd;
		ulong local_38;
		float local_2c;
		byte[] local_28 = new byte[16];

		local_28._8_4_ = in_XMM0_Dc;
		local_28._0_8_ = currentPosition._0_8_;
		local_28._12_4_ = in_XMM0_Dd;
		fVar3 = currentPosition.x;
		fVar4 = currentPosition.y;
		if (Il2CppMethodInitialized_07544d86 == false) {
			Il2CppMethodInitialized_07544d86 = true;
			fVar3 = (float)local_28._0_4_;
			fVar4 = (float)local_28._4_4_;
		}
		local_38 = CONCAT44(fVar4, fVar3);
		pIVar2 = (object)local_38;
		if (stream != null) {
			stream.SendNext(pIVar2);
			this.m_NetworkPosition.x = (float)local_28._0_4_;
			this.m_NetworkPosition.y = (float)local_28._4_4_;
			this.m_NetworkPosition.z = currentPosition.z;
			pPVar1 = this.m_Model;
			if (pPVar1 != null) {
				if ((pPVar1.ExtrapolateOption == 1) || (pPVar1.InterpolateOption == 3)) {
					local_38._0_4_ = this.m_SynchronizedSpeed.x;
					local_38._4_4_ = this.m_SynchronizedSpeed.y;
					pIVar2 = (object)local_38;
					stream.SendNext(pIVar2);
					local_2c = this.m_SynchronizedTurnSpeed;
					pIVar2 = (object)local_2c;
					stream.SendNext(pIVar2);
				}
				return;
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001D1")]
	[Address(RVA = "0x56FFCC0", Offset = "0x56FECC0", VA = "0x56FFCC0")]
	private void DeserializeData(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewPositionControl.c (Photon.Pun.PhotonTransformViewPositionControl$$DeserializeData): 10 lines keep C-only constructs
		float fVar1;
		ulong uVar2;
		PhotonTransformViewPositionModel pPVar3;
		ulong uVar4;
		Queue<Vector3> pSVar5;
		object obj;
		ulong puVar6;
		float pfVar7;

		if (Il2CppMethodInitialized_07544d87 == false) {
			il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count) ;
			Il2CppMethodInitialized_07544d87 = true;
		}
		if ((stream != null) &&(obj = stream.ReceiveNext(), obj != null)) {
			if ((obj.klass._1).element_class != (typeof(Vector3)._1).element_class) goto label_057ffe81;
			puVar6 = il2cpp_vm_Object_Unbox(obj);
			fVar1 = *(float)(puVar6 + 1);
			uVar2 = *puVar6;
			pPVar3 = this.m_Model;
			if (pPVar3 != null) {
				if ((pPVar3.ExtrapolateOption == 1) || (pPVar3.InterpolateOption == 3)) {
					obj = stream.ReceiveNext();
					if (obj == null) goto label_057ffe72;
					if ((obj.klass._1).element_class != (typeof(Vector3)._1).element_class) {
	label_057ffe81: ;
						throw new InvalidCastException();
					}
					puVar6 = il2cpp_vm_Object_Unbox(obj);
					uVar4 = *puVar6;
					this.m_SynchronizedSpeed.x = (float)(int)uVar4;
					this.m_SynchronizedSpeed.y = (float)(int)((ulong)uVar4 >> 0x20);
					this.m_SynchronizedSpeed.z = *(float)(puVar6 + 1);
					obj = stream.ReceiveNext();
					if (obj == null) goto label_057ffe72;
					if ((obj.klass._1).element_class != *(Il2CppClass*)(g_data_07556740 + 0x40)) goto label_057ffe81;
					pfVar7 = il2cpp_vm_Object_Unbox(obj);
					this.m_SynchronizedTurnSpeed = *pfVar7;
				}
				pSVar5 = this.m_OldNetworkPositions;
				if (pSVar5 != null) {
					if (pSVar5._size == 0) {
						this.m_NetworkPosition.z = fVar1;
						this.m_NetworkPosition.x = (float)(int)uVar2;
						this.m_NetworkPosition.y = (float)(int)((ulong)uVar2 >> 0x20);
					}
					pSVar5.Enqueue((Vector3)this.m_NetworkPosition);
					this.m_NetworkPosition.z = fVar1;
					this.m_NetworkPosition.x = (float)(int)uVar2;
					this.m_NetworkPosition.y = (float)(int)((ulong)uVar2 >> 0x20);
					pSVar5 = this.m_OldNetworkPositions;
					while (pSVar5 != null) {
						pPVar3 = this.m_Model;
						if (pPVar3 == null) break;
						if (pSVar5._size <= pPVar3.ExtrapolateNumberOfStoredPositions) {
							return;
						}
						pSVar5.Dequeue() ;
						pSVar5 = this.m_OldNetworkPositions;
					}
				}
			}
		}
	label_057ffe72: ;
		throw new NullReferenceException();
	}
}
