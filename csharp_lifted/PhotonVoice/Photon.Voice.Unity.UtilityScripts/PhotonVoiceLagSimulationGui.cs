// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/PhotonVoiceLagSimulationGui.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Voice.Unity.UtilityScripts;

[Token(Token = "0x200001F")]
[RequireComponent(typeof(VoiceConnection))]
public class PhotonVoiceLagSimulationGui : MonoBehaviour
{
	[Token(Token = "0x4000097")]
	[FieldOffset(Offset = "0x20")]
	private VoiceConnection voiceConnection;

	[Token(Token = "0x4000098")]
	[FieldOffset(Offset = "0x28")]
	private Rect windowRect;

	[Token(Token = "0x4000099")]
	[FieldOffset(Offset = "0x38")]
	private int windowId;

	[Token(Token = "0x400009A")]
	[FieldOffset(Offset = "0x3C")]
	private bool visible;

	[Token(Token = "0x400009B")]
	[FieldOffset(Offset = "0x40")]
	private PhotonPeer peer;

	[Token(Token = "0x400009C")]
	[FieldOffset(Offset = "0x48")]
	private float debugLostPercent;

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x573A410", Offset = "0x5739410", VA = "0x573A410")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$Start): 3 lines keep C-only constructs
		VoiceConnection pPVar1;
		LoadBalancingTransport pPVar2;
		VoiceClient pPVar3;
		Object[] pSVar4;
		Object[] args;
		String obj;
		object pIVar5;
		il2cpp_array_size_t iVar6;

		pSVar4 = this.GetComponents<VoiceConnection>();
		if ((pSVar4 == null) || (iVar6 = pSVar4.Length, iVar6 == 0)) {
			Debug.LogError((Il2CppObject *)"No VoiceConnection component found, PhotonVoiceStatsGui disabled", (Object)this);
			this.enabled = false;
			return;
		}
		if (1 < (int)iVar6) {
			args = (Object[])new object[1];
			if ((int)pSVar4.Length == 0) goto label_0583a60a;
			if ((Object)pSVar4[0] == null) goto label_0583a605;
			obj = (pSVar4[0]).name;
			if (args == null) goto label_0583a605;
			if (obj != null) {
				pIVar5 = il2cpp_vm_Object_IsInst((object)obj, (((args.obj).klass)._1).element_class);
				if (pIVar5 == null) {
					pIVar5 = new ArrayTypeMismatchException();
					throw pIVar5;
				}
			}
			if ((int)args.Length == 0) goto label_0583a60a;
			args[0] = (object)obj;
			Debug.LogWarningFormat((Object)this, "Multiple VoiceConnection components found, using first occurrence attached to GameObject {0}", args);
			iVar6 = (il2cpp_array_size_t)(uint)pSVar4.Length;
		}
		if ((int)iVar6 != 0) {
			this.voiceConnection = (VoiceConnection)pSVar4[0];
			pPVar1 = this.voiceConnection;
			if ((pPVar1 != null) &&(pPVar2 = pPVar1.client, pPVar2 != null)) {
				this.peer =(PhotonPeer)pPVar2._LoadBalancingPeer_k__BackingField;
				pPVar1 = this.voiceConnection;
				if ((pPVar1 != null) &&((pPVar2 = pPVar1.client, pPVar2 != null &&(pPVar3 = pPVar2.voiceClient, pPVar3 != null)))) {
					this.debugLostPercent = (float)pPVar3._DebugLostPercent_k__BackingField;
					return;
				}
			}
	label_0583a605: ;
			throw new NullReferenceException();
		}
	label_0583a60a: ;
		throw new IndexOutOfRangeException();
	}

	[Token(Token = "0x6000136")]
	[Address(RVA = "0x573A620", Offset = "0x5739620", VA = "0x573A620")]
	private void OnGUI()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$OnGUI): 11 lines keep C-only constructs
		byte bVar1;
		int id;
		uint uVar2;
		PhotonPeer pEVar3;
		MethodInfo pMVar4;
		GUI.WindowFunction __this_00;
		MethodInfo* ppMVar5;
		Il2CppClass pIVar6;
		Rect UVar7;

		if (this.visible == false) {
			return;
		}
		pEVar3 = this.peer;
		id = this.windowId;
		UVar7 = this.windowRect;
		if (pEVar3 == null) {
			ppMVar5 = &MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimHasNoPeerWindow;
		}
		else {
			ppMVar5 = &MethodInfo_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimWindow;
		}
		__this_00 = new GUI.WindowFunction((object)this, (intptr_t)*ppMVar5) ;
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar6 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
			uVar2 = (pIVar6._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar6 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar6 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		else {
			pIVar6 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar6._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
		}
		UVar7 = (Rect)GUILayout.Window(id, (Rect)UVar7, __this_00, "Voice Network Simulation", *(GUILayoutOption[]*)pIVar6.static_fields);
		this.windowRect = UVar7;
		return;
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x573A7B0", Offset = "0x57397B0", VA = "0x573A7B0")]
	private void NetSimHasNoPeerWindow(int windowId)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$NetSimHasNoPeerWindow): 8 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		MethodInfo pMVar3;
		Il2CppClass pIVar4;

		pMVar3 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar4 = *(Il2CppClass*)((long)(pMVar3.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (pIVar4._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		else {
			pIVar4 = (pMVar3.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar4._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar4 = il2cpp_codegen_class_init_checked(pIVar4);
		}
		GUILayout.Label("No voice peer to communicate with. ", *(GUILayoutOption[]*)pIVar4.static_fields);
		return;
	}

	[Token(Token = "0x6000138")]
	[Address(RVA = "0x573A880", Offset = "0x5739880", VA = "0x573A880")]
	private void NetSimWindow(int windowId)
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$NetSimWindow): 80 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		PhotonPeer pEVar3;
		VoiceConnection pPVar4;
		LoadBalancingTransport pPVar5;
		MethodInfo pMVar6;
		bool bVar7;
		bool bVar8;
		int iVar9;
		object pIVar10;
		object arg1;
		String pSVar11;
		Il2CppClass pIVar12;
		NetworkSimulationSet pEVar13;
		VoiceClient pPVar14;
		int iVar15;
		float fVar16;
		float fStack_40;
		float fStack_3c;
		int iStack_38;
		float fStack_34;

		pEVar3 = this.peer;
		if (pEVar3 == null) goto label_0583b440;
		fStack_3c = (float)pEVar3.RoundTripTime;
		pIVar10 = (object)fStack_3c;
		pEVar3 = this.peer;
		if (pEVar3 == null) goto label_0583b440;
		fStack_40 = (float)pEVar3.RoundTripTimeVariance;
		arg1 = (object)fStack_40;
		pSVar11 = String.Format("Rtt:{0,4} +/-{1,3}", pIVar10, arg1);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b0e5;
	label_0583a9a6: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583a9b3;
	label_0583b0fa: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583a9a6;
	label_0583b0e5: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b0fa;
	label_0583a9b3: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		GUILayout.Label(pSVar11, *(GUILayoutOption[]*)pIVar12.static_fields);
		pEVar3 = this.peer;
		if (pEVar3 == null) goto label_0583b440;
		bVar7 = pEVar3.get_IsSimulationEnabled();
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b136;
	label_0583aa21: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583aa2e;
	label_0583b14b: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583aa21;
	label_0583b136: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b14b;
	label_0583aa2e: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		bVar8 = GUILayout.Toggle(bVar7, "Simulate", *(GUILayoutOption[]*)pIVar12.static_fields);
		if (bVar7 != bVar8) {
			pEVar3 = this.peer;
			if (pEVar3 == null) goto label_0583b440;
			pEVar3.set_IsSimulationEnabled(bVar8);
		}
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		iVar9 = pEVar13.IncomingLag;
		fStack_3c = (float)iVar9;
		pIVar10 = (object)fStack_3c;
		pSVar11 = String.Format("Lag {0}", pIVar10);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b187;
	label_0583ab0d: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583ab1a;
	label_0583b19c: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583ab0d;
	label_0583b187: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b19c;
	label_0583ab1a: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		GUILayout.Label(pSVar11, *(GUILayoutOption[]*)pIVar12.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b1d8;
	label_0583ab69: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583ab76;
	label_0583b1ed: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583ab69;
	label_0583b1d8: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b1ed;
	label_0583ab76: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		fVar16 = GUILayout.HorizontalSlider((float)iVar9, 0.0, 500.0, *(GUILayoutOption[]*)pIVar12.static_fields);
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.IncomingLag = (int)fVar16;
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.OutgoingLag = (int)fVar16;
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		iVar9 = pEVar13.IncomingJitter;
		fStack_40 = (float)iVar9;
		pIVar10 = (object)fStack_40;
		pSVar11 = String.Format("Jit {0}", pIVar10);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b229;
	label_0583ac90: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583ac9d;
	label_0583b23e: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583ac90;
	label_0583b229: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b23e;
	label_0583ac9d: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		GUILayout.Label(pSVar11, *(GUILayoutOption[]*)pIVar12.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b27a;
	label_0583acec: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583acf9;
	label_0583b28f: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583acec;
	label_0583b27a: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b28f;
	label_0583acf9: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		fVar16 = GUILayout.HorizontalSlider((float)iVar9, 0.0, 100.0, *(GUILayoutOption[]*)pIVar12.static_fields);
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.IncomingJitter = (int)fVar16;
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.OutgoingJitter = (int)fVar16;
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		iVar9 = pEVar13.IncomingLossPercentage;
		fStack_34 = (float)iVar9;
		pIVar10 = (object)fStack_34;
		pSVar11 = String.Format("Loss {0}", pIVar10);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b2cb;
	label_0583ae13: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583ae20;
	label_0583b2e0: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583ae13;
	label_0583b2cb: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b2e0;
	label_0583ae20: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		GUILayout.Label(pSVar11, *(GUILayoutOption[]*)pIVar12.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b31c;
	label_0583ae6f: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583ae7c;
	label_0583b331: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583ae6f;
	label_0583b31c: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b331;
	label_0583ae7c: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		fVar16 = GUILayout.HorizontalSlider((float)iVar9, 0.0, 10.0, *(GUILayoutOption[]*)pIVar12.static_fields);
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.IncomingLossPercentage = (int)fVar16;
		pEVar3 = this.peer;
		if ((pEVar3 == null) ||(pEVar13 = pEVar3.NetworkSimulationSettings, pEVar13 == null)) goto label_0583b440;
		pEVar13.OutgoingLossPercentage = (int)fVar16;
		iStack_38 = (int)this.debugLostPercent;
		pIVar10 = (object)iStack_38;
		pSVar11 = String.Format("Lost Audio Frames {0}%", pIVar10);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b36d;
	label_0583af66: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583af73;
	label_0583b382: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583af66;
	label_0583b36d: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b382;
	label_0583af73: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		GUILayout.Label(pSVar11, *(GUILayoutOption[]*)pIVar12.static_fields);
		pMVar6 = MethodInfo_System_Array_Empty_GUILayoutOption;
		fVar16 = this.debugLostPercent;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar12 = *(Il2CppClass*)((long)(pMVar6.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar12._2).bitflags1 & 1) == 0) goto label_0583b3be;
	label_0583afce: ;
			if ((pIVar12._2).cctor_finished_or_no_cctor != 0) goto label_0583afdb;
	label_0583b3d3: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		else {
			pIVar12 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar12._2).bitflags1 & 1) != 0) goto label_0583afce;
	label_0583b3be: ;
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
			if ((pIVar12._2).cctor_finished_or_no_cctor == 0) goto label_0583b3d3;
	label_0583afdb: ;
			pIVar12 = (pMVar6.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar12._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
		}
		fVar16 = GUILayout.HorizontalSlider(fVar16, 0.0, 100.0, *(GUILayoutOption[]*)pIVar12.static_fields);
		this.debugLostPercent = fVar16;
		pPVar4 = this.voiceConnection;
		if (bVar8) {
			if (((pPVar4 != null) &&(pPVar5 = pPVar4.client, pPVar5 != null)) &&(pPVar14 = pPVar5.voiceClient, pPVar14 != null)) {
				iVar15 = (int)fVar16;
	label_0583b079: ;
				pPVar14._DebugLostPercent_k__BackingField = iVar15;
				if ((typeof(GUI)._2).cctor_finished_or_no_cctor == 0) {
					bVar7 = GUI.changed;
				}
				else {
					bVar7 = GUI.changed;
				}
				if (bVar7) {
					if (((typeof(Rect))._2).cctor_finished_or_no_cctor == 0) {
					}
					this.windowRect.m_Height = 100.0;
					uVar2 = (typeof(GUI)._2).cctor_finished_or_no_cctor;
				}
				else {
					uVar2 = ((typeof(GUI))._2).cctor_finished_or_no_cctor;
				}
				if (uVar2 == 0) {
				}
				GUI.DragWindow();
				return;
			}
		}
		else if ((pPVar4 != null) &&(pPVar5 = pPVar4.client, pPVar5 != null)) {
			pPVar14 = pPVar5.voiceClient;
			iVar15 = 0;
			if (pPVar14 != null) goto label_0583b079;
		}
	label_0583b440: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x573B450", Offset = "0x573A450", VA = "0x573B450")]
	public PhotonVoiceLagSimulationGui()
	{
		// Lifted from source/cpp/Photon/Voice/Unity/UtilityScripts/PhotonVoiceLagSimulationGui.c (Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui$$.ctor): clean
		this.windowRect.m_XMin = 0.0;
		this.windowRect.m_YMin = 100.0;
		this.windowRect.m_Width = 200.0;
		this.windowRect.m_Height = 100.0;
		this.windowId = 0xc9;
		this.visible = true;
		base();
		return;
	}
}
