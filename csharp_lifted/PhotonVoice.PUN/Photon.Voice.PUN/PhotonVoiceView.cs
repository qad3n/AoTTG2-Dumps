// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.PUN.PhotonVoiceView
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/PUN/PhotonVoiceView.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/PhotonVoiceView.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using Il2CppDummyDll;
using Photon.Pun;
using Photon.Voice.Unity;
using UnityEngine;

namespace Photon.Voice.PUN;

[Token(Token = "0x2000002")]
[AddComponentMenu("Photon Voice/PUN/Photon Voice View")]
[RequireComponent(typeof(PhotonView))]
[HelpURL("https://doc.photonengine.com/en-us/voice/v2/getting-started/voice-for-pun")]
public class PhotonVoiceView : VoiceComponent
{
	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x28")]
	private PhotonView photonView;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0x30")]
	private PunVoiceClient punVoiceClient;

	[Token(Token = "0x17000001")]
	public Recorder RecorderInUse
	{
		[Token(Token = "0x6000001")]
		[Address(RVA = "0x573FF20", Offset = "0x573EF20", VA = "0x573FF20")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$get_RecorderInUse): clean
			return this._RecorderInUse_k__BackingField;
		}
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x573FF30", Offset = "0x573EF30", VA = "0x573FF30")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$set_RecorderInUse): clean
			this._RecorderInUse_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000002")]
	public Speaker SpeakerInUse
	{
		[Token(Token = "0x6000003")]
		[Address(RVA = "0x573FF40", Offset = "0x573EF40", VA = "0x573FF40")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$get_SpeakerInUse): clean
			return this._SpeakerInUse_k__BackingField;
		}
		[Token(Token = "0x6000004")]
		[Address(RVA = "0x573FF50", Offset = "0x573EF50", VA = "0x573FF50")]
		[CompilerGenerated]
		private set
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$set_SpeakerInUse): clean
			this._SpeakerInUse_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x17000003")]
	public bool IsSpeaking
	{
		[Token(Token = "0x6000005")]
		[Address(RVA = "0x573FF60", Offset = "0x573EF60", VA = "0x573FF60")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$get_IsSpeaking): clean
			Speaker pPVar1;
			bool bVar2;

			pPVar1 = this._SpeakerInUse_k__BackingField;
			bVar2 = ((Object)pPVar1 != null);
			if (bVar2) {
				pPVar1 = this._SpeakerInUse_k__BackingField;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				bVar2 = pPVar1.IsPlaying;
				return bVar2;
			}
			return false;
		}
	}

	[Token(Token = "0x17000004")]
	public bool IsRecording
	{
		[Token(Token = "0x6000006")]
		[Address(RVA = "0x573FFE0", Offset = "0x573EFE0", VA = "0x573FFE0")]
		get
		{
			// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$get_IsRecording): clean
			Recorder pPVar1;
			bool bVar2;

			pPVar1 = this._RecorderInUse_k__BackingField;
			bVar2 = ((Object)pPVar1 != null);
			if (bVar2) {
				pPVar1 = this._RecorderInUse_k__BackingField;
				if (pPVar1 == null) {
					throw new NullReferenceException();
				}
				bVar2 = pPVar1.IsCurrentlyTransmitting;
				return bVar2;
			}
			return false;
		}
	}

	[Token(Token = "0x6000007")]
	[Address(RVA = "0x5740060", Offset = "0x573F060", VA = "0x5740060", Slot = "4")]
	protected override void Awake()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$Awake): clean
		PunVoiceClient pPVar1;
		PhotonView pPVar2;

		this.Awake();
		pPVar1 = PunVoiceClient.Instance;
		this.punVoiceClient = pPVar1;
		pPVar2 = this.GetComponent<PhotonView>();
		this.photonView = pPVar2;
		return;
	}

	[Token(Token = "0x6000008")]
	[Address(RVA = "0x57407E0", Offset = "0x573F7E0", VA = "0x57407E0")]
	private void Start()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$Start): 39 lines keep C-only constructs
		byte bVar1;
		PhotonView pPVar2;
		Speaker pPVar3;
		PunVoiceClient __this_00;
		ulong uVar4;
		String pSVar5;
		MethodInfo pMVar6;
		bool bVar7;
		object pIVar8;
		VirtualInvokeData pVVar9;
		Il2CppClass pIVar10;
		ulong uVar11;
		Il2CppRuntimeInterfaceOffsetPair pIVar12;
		long lVar13;
		Recorder pPVar14;
		Object[] args;
		int local_2c;

		pPVar2 = this.photonView;
		if (pPVar2 == null) goto label_05840e34;
		if (pPVar2._IsMine_k__BackingField != false) {
			this.SetupRecorder();
			pPVar14 = this._RecorderInUse_k__BackingField;
			bVar7 = ((Object)pPVar14 == null);
			if (bVar7) {
				pIVar8 = (object)this.Logger;
				pMVar6 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar10._2).bitflags1 & 1) != 0) goto label_058408d4;
	label_0584099d: ;
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_058408e1;
	label_058409b2: ;
					pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar10._2).bitflags1;
				}
				else {
					pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar10._2).bitflags1 & 1) == 0) goto label_0584099d;
	label_058408d4: ;
					if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_058409b2;
	label_058408e1: ;
					pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar10._2).bitflags1;
				}
				method = (MethodInfo *)"Recorder not setup for PhotonVoiceView: playback may not work properly.";
				if ((bVar1 & 1) == 0) {
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					method = (MethodInfo *)"Recorder not setup for PhotonVoiceView: playback may not work properly.";
				}
				"Recorder not setup for PhotonVoiceView: playback may not work properly." = (String)method;
				if (pIVar8 == null) goto label_05840e34;
				args = *(Object[]*)pIVar10.static_fields;
				pIVar10 = pIVar8.klass;
				uVar11 = (ulong)(pIVar10._2).interface_offsets_count;
				if (uVar11 != 0) {
					pIVar12 = (pIVar10._1).interfaceOffsets;
					lVar13 = 0;
					do {
						if (*(ILogger*)((long)&pIVar12.interfaceType + lVar13) == typeof(ILogger)) goto label_05840c2e;
						lVar13 = lVar13 + 0x10;
					} while (uVar11 * 0x10 != lVar13);
				}
			}
			else {
				pPVar14 = this._RecorderInUse_k__BackingField;
				if (pPVar14 == null) goto label_05840e34;
				if (pPVar14.transmitEnabled == false) {
					pIVar8 = (object)this.Logger;
					pMVar6 = MethodInfo_System_Array_Empty_object;
					if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
						il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
						pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05840950;
	label_05840a55: ;
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
						if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0584095d;
	label_05840a6a: ;
						pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
						bVar1 = (pIVar10._2).bitflags1;
					}
					else {
						pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
						if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05840a55;
	label_05840950: ;
						if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05840a6a;
	label_0584095d: ;
						pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
						bVar1 = (pIVar10._2).bitflags1;
					}
					pSVar5 = "PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission.";
					if ((bVar1 & 1) == 0) {
						pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
						pSVar5 = "PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission.";
					}
					"PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission." = pSVar5;
					if (pIVar8 == null) goto label_05840e34;
					uVar4 = *(ulong)pIVar10.static_fields;
					pIVar10 = pIVar8.klass;
					uVar11 = (ulong)(pIVar10._2).interface_offsets_count;
					pIVar8.get_logEnabled(pSVar5);
					pPVar14 = this._RecorderInUse_k__BackingField;
					if (pPVar14 == null) goto label_05840e34;
				}
				method = null;
				bVar7 = pPVar14.isActiveAndEnabled;
				if (bVar7) goto label_05840c53;
				pIVar8 = (object)this.Logger;
				pMVar6 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05840b5c;
	label_05840b99: ;
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05840b65;
	label_05840baa: ;
					pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar10._2).bitflags1;
				}
				else {
					pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05840b99;
	label_05840b5c: ;
					if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05840baa;
	label_05840b65: ;
					pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar10._2).bitflags1;
				}
				method = (MethodInfo *)"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject.";
				if ((bVar1 & 1) == 0) {
					pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
					method = (MethodInfo *)"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject.";
				}
				"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject." = (String)method;
				if (pIVar8 == null) goto label_05840e34;
				args = *(Object[]*)pIVar10.static_fields;
				pIVar10 = pIVar8.klass;
				uVar11 = (ulong)(pIVar10._2).interface_offsets_count;
				if (uVar11 != 0) {
					pIVar12 = (pIVar10._1).interfaceOffsets;
					lVar13 = 0;
					do {
						if (*(ILogger*)((long)&pIVar12.interfaceType + lVar13) == typeof(ILogger)) goto label_05840c2e;
						lVar13 = lVar13 + 0x10;
					} while (uVar11 * 0x10 != lVar13);
				}
			}
			goto label_05840c44;
		}
	label_05840c53: ;
		this.SetupSpeaker();
		pPVar3 = this._SpeakerInUse_k__BackingField;
		bVar7 = ((Object)pPVar3 == null);
		if (!bVar7) {
			pPVar2 = this.photonView;
			if (pPVar2 != null) {
				__this_00 = this.punVoiceClient;
				pPVar3 = this._SpeakerInUse_k__BackingField;
				local_2c = pPVar2.viewIdField;
				pIVar8 = (object)local_2c;
				if (__this_00 != null) {
					__this_00.AddSpeaker(pPVar3, pIVar8);
					return;
				}
			}
			goto label_05840e34;
		}
		pIVar8 = (object)this.Logger;
		pMVar6 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05840cbc;
	label_05840d64: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_05840cc9;
	label_05840d79: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05840d64;
	label_05840cbc: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_05840d79;
	label_05840cc9: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		pSVar5 = "Speaker not setup for PhotonVoiceView: voice chat will not work.";
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar5 = "Speaker not setup for PhotonVoiceView: voice chat will not work.";
		}
		"Speaker not setup for PhotonVoiceView: voice chat will not work." = pSVar5;
		if (pIVar8 != null) {
			uVar4 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar8.klass;
			uVar11 = (ulong)(pIVar10._2).interface_offsets_count;
			pIVar8.get_logEnabled(pSVar5, uVar4, pVVar9.method);
			return;
		}
	label_05840e34: ;
		throw new NullReferenceException();
	label_05840c2e: ;
		pVVar9 = pIVar10.vtable + (*(int)((long)&pIVar12.offset + lVar13) + 1);
	label_05840c44: ;
		pIVar8.get_logEnabled((String)method, args);
		goto label_05840c53;
	}

	[Token(Token = "0x6000009")]
	[Address(RVA = "0x5740E40", Offset = "0x573FE40", VA = "0x5740E40")]
	private void SetupRecorder()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$SetupRecorder): 24 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		ulong uVar3;
		PunVoiceClient pPVar5;
		Recorder y;
		PhotonView pPVar6;
		String pSVar7;
		MethodInfo pMVar8;
		bool bVar9;
		ulong in_RAX;
		Object[] pSVar10;
		object pIVar11;
		il2cpp_array_size_t iVar13;
		Il2CppClass pIVar14;
		Recorder __this_00;
		ulong uStack_38;

		uStack_38 = in_RAX;
		pSVar10 = this.GetComponentsInChildren<Recorder>();
		if (pSVar10 == null) goto label_05841285;
		iVar13 = pSVar10.Length;
		if (iVar13 == 0) {
			__this_00 = null;
			uVar2 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		else {
			if (1 < (int)iVar13) {
				pIVar11 = (object)this.Logger;
				pMVar8 = MethodInfo_System_Array_Empty_object;
				if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
					il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
					pIVar14 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) == 0) goto label_05840f61;
	label_05840f04: ;
					if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_05840f0d;
	label_05840f72: ;
					pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				else {
					pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
					if (((pIVar14._2).bitflags1 & 1) != 0) goto label_05840f04;
	label_05840f61: ;
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_05840f72;
	label_05840f0d: ;
					pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
					bVar1 = (pIVar14._2).bitflags1;
				}
				pSVar7 = "Multiple Recorder components found attached to the GameObject or its children.";
				if ((bVar1 & 1) == 0) {
					pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
					pSVar7 = "Multiple Recorder components found attached to the GameObject or its children.";
				}
				"Multiple Recorder components found attached to the GameObject or its children." = pSVar7;
				if (pIVar11 == null) goto label_05841285;
				uVar3 = *(ulong)pIVar14.static_fields;
				pIVar14 = pIVar11.klass;
				pIVar11.get_logEnabled(pSVar7, uVar3);
				iVar13 = (il2cpp_array_size_t)(uint)pSVar10.Length;
			}
			if ((int)iVar13 == 0) {
				throw new IndexOutOfRangeException();
			}
			__this_00 = (Recorder)pSVar10[0];
			uVar2 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		bVar9 = (null == (Object)__this_00);
		if (bVar9) {
			pPVar5 = this.punVoiceClient;
			if (pPVar5 == null) goto label_05841285;
			y = pPVar5.primaryRecorder;
			bVar9 = (null != (Object)y);
			if (bVar9) {
				pPVar5 = this.punVoiceClient;
				if (pPVar5 == null) goto label_05841285;
				__this_00 = pPVar5.primaryRecorder;
			}
		}
		bVar9 = (null == (Object)__this_00);
		if (!bVar9) {
			pPVar6 = this.photonView;
			if (pPVar6 == null) goto label_05841285;
			uStack_38 = CONCAT44(pPVar6.viewIdField, (undefined4)uStack_38);
			pIVar11 = (object)(((long)&uStack_38 + 4));
			if (__this_00 == null) goto label_05841285;
			__this_00.UserData = pIVar11;
			pPVar5 = this.punVoiceClient;
			if (pPVar5 == null) goto label_05841285;
			pPVar5.AddRecorder(__this_00);
			goto label_05841263;
		}
		pIVar11 = (object)this.Logger;
		pMVar8 = MethodInfo_System_Array_Empty_object;
		if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar14 = *(Il2CppClass*)((long)(pMVar8.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) == 0) goto label_058411a4;
	label_058410f9: ;
			if ((pIVar14._2).cctor_finished_or_no_cctor != 0) goto label_05841106;
	label_058411b9: ;
			pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		else {
			pIVar14 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar14._2).bitflags1 & 1) != 0) goto label_058410f9;
	label_058411a4: ;
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			if ((pIVar14._2).cctor_finished_or_no_cctor == 0) goto label_058411b9;
	label_05841106: ;
			pIVar14 = (pMVar8.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar14._2).bitflags1;
		}
		pSVar7 = "Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder.";
		if ((bVar1 & 1) == 0) {
			pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
			pSVar7 = "Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder.";
		}
		"Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder." = pSVar7;
		if (pIVar11 == null) {
	label_05841285: ;
			throw new NullReferenceException();
		}
		uVar3 = *(ulong)pIVar14.static_fields;
		pIVar14 = pIVar11.klass;
		pIVar11.get_logEnabled(pSVar7, uVar3);
	label_05841263: ;
		this._RecorderInUse_k__BackingField = __this_00;
		return;
	}

	[Token(Token = "0x600000A")]
	[Address(RVA = "0x57417E0", Offset = "0x57407E0", VA = "0x57417E0")]
	private void OnDestroy()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$OnDestroy): clean
		PunVoiceClient __this_00;

		__this_00 = this.punVoiceClient;
		if (__this_00 == null) {
			throw new NullReferenceException();
		}
		__this_00.RemoveRecorder(this._RecorderInUse_k__BackingField);
		return;
	}

	[Token(Token = "0x600000B")]
	[Address(RVA = "0x5741290", Offset = "0x5740290", VA = "0x5741290")]
	private void SetupSpeaker()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$SetupSpeaker): 28 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		PunVoiceClient pPVar3;
		Object y;
		IntPtr pvVar4;
		Il2CppRuntimeInterfaceOffsetPair pIVar5;
		MethodInfo pMVar6;
		bool bVar7;
		Object[] pSVar8;
		object pIVar9;
		GameObject parent;
		Speaker y_00;
		Il2CppClass pIVar10;
		VirtualInvokeData pVVar11;
		int iVar12;
		ulong uVar13;
		String pSVar14;
		long lVar15;
		ulong uVar16;

		pSVar8 = this.GetComponentsInChildren<Speaker>(true);
		if (pSVar8 == null) goto label_058417d0;
		if (pSVar8.Length == 0) {
			y_00 = null;
	label_058413a4: ;
			uVar2 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		else {
			iVar12 = (int)pSVar8.Length;
			if (iVar12 == 0) {
				throw new IndexOutOfRangeException();
			}
			y_00 = (Speaker)pSVar8[0];
			if (iVar12 < 2) goto label_058413a4;
			pIVar9 = (object)this.Logger;
			pMVar6 = MethodInfo_System_Array_Empty_object;
			if ((MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_058416e9;
	label_05841371: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0584137e;
	label_058416fe: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05841371;
	label_058416e9: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_058416fe;
	label_0584137e: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			pSVar14 = "Multiple Speaker components found attached to the GameObject or its children. Using the first one we found.";
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				pSVar14 = "Multiple Speaker components found attached to the GameObject or its children. Using the first one we found.";
			}
			"Multiple Speaker components found attached to the GameObject or its children. Using the first one we found." = pSVar14;
			if (pIVar9 == null) goto label_058417d0;
			uVar16 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar9.klass;
			uVar13 = (ulong)(pIVar10._2).interface_offsets_count;
			pIVar9.get_logEnabled(pSVar14);
			uVar2 = (typeof(Object)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
		}
		bVar7 = (null == (Object)y_00);
		if (bVar7) {
			pPVar3 = this.punVoiceClient;
			if (pPVar3 == null) goto label_058417d0;
			y = (Object)pPVar3.speakerPrefab;
			bVar7 = (null != y);
			if (bVar7) {
				pPVar3 = this.punVoiceClient;
				parent = this.gameObject;
				if (pPVar3 == null) goto label_058417d0;
				y_00 = pPVar3.InstantiateSpeakerPrefab(parent, false);
			}
		}
		bVar7 = (null == (Object)y_00);
		pIVar9 = (object)this.Logger;
		pMVar6 = MethodInfo_System_Array_Empty_object;
		pvVar4 = (MethodInfo_System_Array_Empty_object.field7_0x38).methodMetadataHandle;
		if (!bVar7) {
			if (pvVar4 == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
				pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar10._2).bitflags1 & 1) == 0) goto label_058415da;
	label_058414cc: ;
				if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_058414d9;
	label_058415ef: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			else {
				pIVar10 = *(Il2CppClass*)((long)pvVar4 + 0x10);
				if (((pIVar10._2).bitflags1 & 1) != 0) goto label_058414cc;
	label_058415da: ;
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_058415ef;
	label_058414d9: ;
				pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar10._2).bitflags1;
			}
			pSVar14 = "Speaker instantiated.";
			if ((bVar1 & 1) == 0) {
				pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
				pSVar14 = "Speaker instantiated.";
			}
			"Speaker instantiated." = pSVar14;
			if (pIVar9 == null) goto label_058417d0;
			uVar16 = *(ulong)pIVar10.static_fields;
			pIVar10 = pIVar9.klass;
			uVar13 = (ulong)(pIVar10._2).interface_offsets_count;
			if (uVar13 != 0) {
				pIVar5 = (pIVar10._1).interfaceOffsets;
				lVar15 = 0;
				do {
					if (*(ILogger*)((long)&pIVar5.interfaceType + lVar15) == typeof(ILogger)) {
						iVar12 = *(int)((long)&pIVar5.offset + lVar15) + 2;
						goto label_0584168f;
					}
					lVar15 = lVar15 + 0x10;
				} while (uVar13 * 0x10 != lVar15);
			}
			goto label_05841677;
		}
		if (pvVar4 == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
			pIVar10 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar10._2).bitflags1 & 1) == 0) goto label_05841519;
	label_05841482: ;
			if ((pIVar10._2).cctor_finished_or_no_cctor != 0) goto label_0584148f;
	label_0584152e: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		else {
			pIVar10 = *(Il2CppClass*)((long)pvVar4 + 0x10);
			if (((pIVar10._2).bitflags1 & 1) != 0) goto label_05841482;
	label_05841519: ;
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			if ((pIVar10._2).cctor_finished_or_no_cctor == 0) goto label_0584152e;
	label_0584148f: ;
			pIVar10 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar10._2).bitflags1;
		}
		pSVar14 = "No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab.";
		if ((bVar1 & 1) == 0) {
			pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
			pSVar14 = "No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab.";
		}
		"No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab." = pSVar14;
		if (pIVar9 == null) {
	label_058417d0: ;
			throw new NullReferenceException();
		}
		uVar16 = *(ulong)pIVar10.static_fields;
		pIVar10 = pIVar9.klass;
		uVar13 = (ulong)(pIVar10._2).interface_offsets_count;
		if (uVar13 != 0) {
			pIVar5 = (pIVar10._1).interfaceOffsets;
			lVar15 = 0;
			do {
				if (*(ILogger*)((long)&pIVar5.interfaceType + lVar15) == typeof(ILogger) ) {
					iVar12 = *(int)((long)&pIVar5.offset + lVar15);
	label_0584168f: ;
					pVVar11 = pIVar10.vtable + iVar12;
					goto label_0584169c;
				}
				lVar15 = lVar15 + 0x10;
			} while (uVar13 * 0x10 != lVar15);
		}
	label_05841677: ;
	label_0584169c: ;
		pIVar9.get_logEnabled(pSVar14, uVar16);
		this._SpeakerInUse_k__BackingField = y_00;
		return;
	}

	[Token(Token = "0x600000C")]
	[Address(RVA = "0x5741800", Offset = "0x5740800", VA = "0x5741800")]
	public PhotonVoiceView()
	{
		// Lifted from source/cpp/Photon/Voice/PUN/PhotonVoiceView.c (Photon.Voice.PUN.PhotonVoiceView$$.ctor): clean
		base();
		return;
	}
}
