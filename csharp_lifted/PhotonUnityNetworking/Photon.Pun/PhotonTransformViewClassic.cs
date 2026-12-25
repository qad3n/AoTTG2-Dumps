// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.PhotonTransformViewClassic
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/PhotonTransformViewClassic.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun;

[Token(Token = "0x2000034")]
[AddComponentMenu("Photon Networking/Photon Transform View Classic")]
public class PhotonTransformViewClassic : MonoBehaviourPun, IPunObservable
{
	[Token(Token = "0x4000113")]
	[FieldOffset(Offset = "0x28")]
	[HideInInspector]
	public PhotonTransformViewPositionModel m_PositionModel;

	[Token(Token = "0x4000114")]
	[FieldOffset(Offset = "0x30")]
	[HideInInspector]
	public PhotonTransformViewRotationModel m_RotationModel;

	[Token(Token = "0x4000115")]
	[FieldOffset(Offset = "0x38")]
	[HideInInspector]
	public PhotonTransformViewScaleModel m_ScaleModel;

	[Token(Token = "0x4000116")]
	[FieldOffset(Offset = "0x40")]
	private PhotonTransformViewPositionControl m_PositionControl;

	[Token(Token = "0x4000117")]
	[FieldOffset(Offset = "0x48")]
	private PhotonTransformViewRotationControl m_RotationControl;

	[Token(Token = "0x4000118")]
	[FieldOffset(Offset = "0x50")]
	private PhotonTransformViewScaleControl m_ScaleControl;

	[Token(Token = "0x4000119")]
	[FieldOffset(Offset = "0x58")]
	private PhotonView m_PhotonView;

	[Token(Token = "0x400011A")]
	[FieldOffset(Offset = "0x60")]
	private bool m_ReceivedNetworkUpdate;

	[Token(Token = "0x400011B")]
	[FieldOffset(Offset = "0x61")]
	private bool m_firstTake;

	[Token(Token = "0x60001BF")]
	[Address(RVA = "0x56FDCB0", Offset = "0x56FCCB0", VA = "0x56FDCB0")]
	private void Awake()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$Awake): 2 lines keep C-only constructs
		float fVar1;
		PhotonTransformViewPositionModel model;
		PhotonTransformViewRotationModel pPVar2;
		PhotonTransformViewScaleModel pPVar3;
		float fVar5;
		PhotonView pPVar6;
		PhotonTransformViewPositionControl __this_00;
		PhotonTransformViewRotationControl __this_01;
		PhotonTransformViewScaleControl __this_02;

		pPVar6 = this.GetComponent<PhotonView>();
		this.m_PhotonView = pPVar6;
		model = this.m_PositionModel;
		__this_00 = il2cpp_codegen_object_new(typeof(PhotonTransformViewPositionControl)) ;
		__this_00 = new PhotonTransformViewPositionControl(model);
		this.m_PositionControl = __this_00;
		pPVar2 = this.m_RotationModel;
		__this_01 = il2cpp_codegen_object_new(typeof(PhotonTransformViewRotationControl)) ;
		__this_01 = new Object();
		__this_01.m_Model = pPVar2;
		this.m_RotationControl = __this_01;
		pPVar3 = this.m_ScaleModel;
		fVar5 = (Vector3.oneVector).y;
		fVar1 = (Vector3.oneVector).z;
		__this_02.m_NetworkScale.x = (Vector3.oneVector).x;
		__this_02.m_NetworkScale.y = fVar5;
		__this_02.m_NetworkScale.z = fVar1;
		__this_02 = new PhotonTransformViewScaleControl();
		__this_02.m_Model = pPVar3;
		this.m_ScaleControl = __this_02;
		return;
	}

	[Token(Token = "0x60001C0")]
	[Address(RVA = "0x56FDF90", Offset = "0x56FCF90", VA = "0x56FDF90")]
	private void OnEnable()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$OnEnable): clean
		this.m_firstTake = true;
		return;
	}

	[Token(Token = "0x60001C1")]
	[Address(RVA = "0x56FDFA0", Offset = "0x56FCFA0", VA = "0x56FDFA0")]
	private void Update()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$Update): clean
		PhotonView pPVar1;
		PhotonTransformViewRotationModel pPVar2;
		PhotonTransformViewRotationControl __this_00;
		bool bVar3;
		Transform __this_01;
		Transform __this_02;
		Quaternion UVar5;

		pPVar1 = this.m_PhotonView;
		bVar3 = ((Object)pPVar1 == null);
		if (!bVar3) {
			pPVar1 = this.m_PhotonView;
			if (pPVar1 == null) goto label_057fe0e0;
			if (pPVar1._IsMine_k__BackingField == false) {
				if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) {
					bVar3 = PhotonNetwork.IsConnectedAndReady;
				}
				else {
					bVar3 = PhotonNetwork.IsConnectedAndReady;
				}
				if (bVar3) {
					this.UpdatePosition();
					pPVar2 = this.m_RotationModel;
					if (pPVar2 != null) {
						if ((pPVar2.SynchronizeEnabled == false) ||(this.m_ReceivedNetworkUpdate == false)) {
	label_057fe0ad: ;
							this.UpdateScale();
							return;
						}
						__this_01 = this.transform;
						__this_00 = this.m_RotationControl;
						__this_02 = this.transform;
						if (__this_02 != null) {
							UVar5 = __this_02.localRotation;
							if ((__this_00 != null) &&(UVar5 = __this_00.GetRotation(UVar5), __this_01 != null)) {
								__this_01.localRotation = UVar5;
								goto label_057fe0ad;
							}
						}
					}
	label_057fe0e0: ;
					throw new NullReferenceException();
				}
			}
		}
		return;
	}

	[Token(Token = "0x60001C2")]
	[Address(RVA = "0x56FE0F0", Offset = "0x56FD0F0", VA = "0x56FE0F0")]
	private void UpdatePosition()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$UpdatePosition): clean
		PhotonTransformViewPositionModel pPVar1;
		PhotonTransformViewPositionControl __this_00;
		Transform __this_01;
		Transform __this_02;
		Vector3 UVar2;

		pPVar1 = this.m_PositionModel;
		if (pPVar1 != null) {
			if ((pPVar1.SynchronizeEnabled == false) || (this.m_ReceivedNetworkUpdate == false)) {
				return;
			}
			__this_01 = this.transform;
			__this_00 = this.m_PositionControl;
			__this_02 = this.transform;
			if (__this_02 != null) {
				UVar2 = __this_02.localPosition;
				if (__this_00 != null) {
					UVar2 = __this_00.UpdatePosition(UVar2);
					if (__this_01 != null) {
						__this_01.localPosition = UVar2;
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001C3")]
	[Address(RVA = "0x56FE170", Offset = "0x56FD170", VA = "0x56FE170")]
	private void UpdateRotation()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$UpdateRotation): clean
		PhotonTransformViewRotationModel pPVar1;
		PhotonTransformViewRotationControl __this_00;
		Transform __this_01;
		Transform __this_02;
		Quaternion UVar2;

		pPVar1 = this.m_RotationModel;
		if (pPVar1 != null) {
			if ((pPVar1.SynchronizeEnabled == false) || (this.m_ReceivedNetworkUpdate == false)) {
				return;
			}
			__this_01 = this.transform;
			__this_00 = this.m_RotationControl;
			__this_02 = this.transform;
			if (__this_02 != null) {
				UVar2 = __this_02.localRotation;
				if (__this_00 != null) {
					UVar2 = __this_00.GetRotation(UVar2);
					if (__this_01 != null) {
						__this_01.localRotation = UVar2;
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001C4")]
	[Address(RVA = "0x56FE1F0", Offset = "0x56FD1F0", VA = "0x56FE1F0")]
	private void UpdateScale()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$UpdateScale): clean
		PhotonTransformViewScaleModel pPVar1;
		PhotonTransformViewScaleControl __this_00;
		Transform __this_01;
		Transform __this_02;
		Vector3 UVar2;

		pPVar1 = this.m_ScaleModel;
		if (pPVar1 != null) {
			if ((pPVar1.SynchronizeEnabled == false) || (this.m_ReceivedNetworkUpdate == false)) {
				return;
			}
			__this_01 = this.transform;
			__this_00 = this.m_ScaleControl;
			__this_02 = this.transform;
			if (__this_02 != null) {
				UVar2 = __this_02.localScale;
				if (__this_00 != null) {
					UVar2 = __this_00.GetScale(UVar2);
					if (__this_01 != null) {
						__this_01.localScale = UVar2;
						return;
					}
				}
			}
		}
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001C5")]
	[Address(RVA = "0x56FF050", Offset = "0x56FE050", VA = "0x56FF050")]
	public void SetSynchronizedValues(Vector3 speed, float turnSpeed)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$SetSynchronizedValues): clean
		PhotonTransformViewPositionControl pPVar1;

		pPVar1 = this.m_PositionControl;
		if (pPVar1 == null) {
			throw new NullReferenceException();
		}
		pPVar1.m_SynchronizedSpeed.x = speed.x;
		pPVar1.m_SynchronizedSpeed.y = speed.y;
		pPVar1.m_SynchronizedSpeed.z = speed.z;
		pPVar1.m_SynchronizedTurnSpeed = turnSpeed;
		return;
	}

	[Token(Token = "0x60001C6")]
	[Address(RVA = "0x56FF080", Offset = "0x56FE080", VA = "0x56FF080", Slot = "4")]
	public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$OnPhotonSerializeView): clean
		PhotonTransformViewPositionControl pPVar1;
		PhotonTransformViewRotationControl pPVar2;
		PhotonTransformViewScaleControl pPVar3;
		PhotonTransformViewPositionModel pPVar4;
		PhotonTransformViewRotationModel pPVar5;
		PhotonTransformViewScaleModel pPVar6;
		bool bVar7;
		Transform pUVar8;
		Quaternion currentRotation;
		Vector3 UVar9;

		pPVar1 = this.m_PositionControl;
		pUVar8 = this.transform;
		if ((pUVar8 != null) &&(UVar9 = pUVar8.localPosition, pPVar1 != null)) {
			pPVar1.OnPhotonSerializeView(UVar9, stream, info);
			pPVar2 = this.m_RotationControl;
			pUVar8 = this.transform;
			if ((pUVar8 != null) &&(currentRotation = pUVar8.localRotation, pPVar2 != null)) {
				pPVar2.OnPhotonSerializeView(currentRotation, stream, info);
				pPVar3 = this.m_ScaleControl;
				pUVar8 = this.transform;
				if (((pUVar8 != null) &&(UVar9 = pUVar8.localScale, pPVar3 != null)) &&(pPVar3.OnPhotonSerializeView(UVar9, stream, info), stream != null)) {
					bVar7 = stream.IsReading;
					if ((!bVar7) ||(this.m_ReceivedNetworkUpdate = true, this.m_firstTake == false)) {
						return;
					}
					this.m_firstTake = false;
					pPVar4 = this.m_PositionModel;
					if (pPVar4 != null) {
						if (pPVar4.SynchronizeEnabled != false) {
							pUVar8 = this.transform ;
							pPVar1 = this.m_PositionControl;
							if ((pPVar1 == null) ||(pUVar8 == null)) goto label_057ff273;
							pUVar8.localPosition = (Vector3)pPVar1.m_NetworkPosition;
						}
						pPVar5 = this.m_RotationModel;
						if (pPVar5 != null) {
							if (pPVar5.SynchronizeEnabled != false) {
								pUVar8 = this.transform;
								pPVar2 = this.m_RotationControl;
								if ((pPVar2 == null) ||(pUVar8 == null)) goto label_057ff273;
								pUVar8.localRotation = (Quaternion)pPVar2.m_NetworkRotation;
							}
							pPVar6 = this.m_ScaleModel;
							if (pPVar6 != null) {
								if (pPVar6.SynchronizeEnabled == false) {
									return;
								}
								pUVar8 = this.transform;
								pPVar3 = this.m_ScaleControl;
								if ((pPVar3 != null) &&(pUVar8 != null)) {
									pUVar8.localScale = (Vector3)pPVar3.m_NetworkScale;
									return;
								}
							}
						}
					}
				}
			}
		}
	label_057ff273: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x60001C7")]
	[Address(RVA = "0x56FF560", Offset = "0x56FE560", VA = "0x56FF560")]
	public PhotonTransformViewClassic()
	{
		// Lifted from source/cpp/Photon/Pun/PhotonTransformViewClassic.c (Photon.Pun.PhotonTransformViewClassic$$.ctor): clean
		PhotonTransformViewPositionModel __this_00;
		PhotonTransformViewRotationModel __this_01;
		PhotonTransformViewScaleModel __this_02;

		__this_00.TeleportEnabled = true;
		__this_00.TeleportIfDistanceGreaterThan = 3.0;
		__this_00.InterpolateOption = 2;
		__this_00.InterpolateMoveTowardsSpeed = 1.0;
		__this_00.InterpolateLerpSpeed = 1.0;
		__this_00.ExtrapolateSpeed = 1.0;
		__this_00.ExtrapolateIncludingRoundTripTime = true;
		__this_00.ExtrapolateNumberOfStoredPositions = 1;
		__this_00 = new PhotonTransformViewPositionModel();
		this.m_PositionModel = __this_00;
		__this_01.InterpolateOption = 1;
		__this_01.InterpolateRotateTowardsSpeed = 180.0;
		__this_01.InterpolateLerpSpeed = 5.0;
		__this_01 = new PhotonTransformViewRotationModel();
		this.m_RotationModel = __this_01;
		__this_02.InterpolateMoveTowardsSpeed = 1.0;
		__this_02 = new PhotonTransformViewScaleModel();
		this.m_ScaleModel = __this_02;
		base();
		return;
	}
}
