// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonLagSimulationGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PhotonLagSimulationGui.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000008")]
public class PhotonLagSimulationGui : MonoBehaviour
{
	[Token(Token = "0x4000028")]
	[FieldOffset(Offset = "0x20")]
	public Rect WindowRect;

	[Token(Token = "0x4000029")]
	[FieldOffset(Offset = "0x30")]
	public int WindowId;

	[Token(Token = "0x400002A")]
	[FieldOffset(Offset = "0x34")]
	public bool Visible;

	[Token(Token = "0x17000005")]
	public PhotonPeer Peer
	{
		[Token(Token = "0x6000024")]
		[Address(RVA = "0x56E9470", Offset = "0x56E8470", VA = "0x56E9470")]
		[CompilerGenerated]
		get
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$get_Peer): clean
			return this._Peer_k__BackingField;
		}
		[Token(Token = "0x6000025")]
		[Address(RVA = "0x56E9480", Offset = "0x56E8480", VA = "0x56E9480")]
		[CompilerGenerated]
		set
		{
			// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$set_Peer): clean
			this._Peer_k__BackingField = value;
			return;
		}
	}

	[Token(Token = "0x6000026")]
	[Address(RVA = "0x56E9490", Offset = "0x56E8490", VA = "0x56E9490")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$Start): clean
		float fVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		int iVar4;

		if (Il2CppMethodInitialized_07544cd1 == false) {
			Il2CppMethodInitialized_07544cd1 = true;
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			pPVar3 = *(LoadBalancingClient*)(typeof(PhotonNetwork)).static_fields;
		}
		if (pPVar3 == null) {
			throw new NullReferenceException();
		}
		this._Peer_k__BackingField =(PhotonPeer)pPVar3._LoadBalancingPeer_k__BackingField;
		if ((typeof(Rect)._2).cctor_finished_or_no_cctor == 0) {
			fVar1 = this.WindowRect.m_XMin;
		}
		else {
			fVar1 = this.WindowRect.m_XMin;
		}
		if (fVar1 <= 0.0) {
			iVar4 = Screen.width;
			this.WindowRect.m_XMin = (float)iVar4 - this.WindowRect.m_Width;
			return;
		}
		return;
	}

	[Token(Token = "0x6000027")]
	[Address(RVA = "0x56E9590", Offset = "0x56E8590", VA = "0x56E9590")]
	public void OnGUI()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$OnGUI): 11 lines keep C-only constructs
		byte bVar1;
		int id;
		uint uVar2;
		PhotonPeer pEVar3;
		MethodInfo pMVar4;
		GUI.WindowFunction __this_00;
		MethodInfo* ppMVar5;
		Il2CppClass pIVar6;
		Rect UVar7;

		if (this.Visible == false) {
			return;
		}
		pEVar3 = this._Peer_k__BackingField;
		id = this.WindowId;
		UVar7 = this.WindowRect;
		if (pEVar3 == null) {
			ppMVar5 = &MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimHasNoPeerWindow;
		}
		else {
			ppMVar5 = &MethodInfo_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimWindow;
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
		UVar7 = (Rect)GUILayout.Window(id, (Rect)UVar7, __this_00, "Netw. Sim.", *(GUILayoutOption[]*)pIVar6.static_fields);
		this.WindowRect = UVar7;
		return;
	}

	[Token(Token = "0x6000028")]
	[Address(RVA = "0x56E9720", Offset = "0x56E8720", VA = "0x56E9720")]
	private void NetSimHasNoPeerWindow(int windowId)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$NetSimHasNoPeerWindow): 8 lines keep C-only constructs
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
		GUILayout.Label("No peer to communicate with. ", *(GUILayoutOption[]*)pIVar4.static_fields);
		return;
	}

	[Token(Token = "0x6000029")]
	[Address(RVA = "0x56E97F0", Offset = "0x56E87F0", VA = "0x56E97F0")]
	private void NetSimWindow(int windowId)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$NetSimWindow): 64 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		PhotonPeer pEVar3;
		MethodInfo pMVar4;
		bool bVar5;
		bool bVar6;
		int iVar7;
		object arg0;
		object arg1;
		String pSVar8;
		Il2CppClass pIVar9;
		NetworkSimulationSet pEVar10;
		float fStack_40;
		float fStack_3c;
		float fStack_38;
		float fStack_34;
		int iStack_30;
		int iStack_2c;

		fStack_38 = 0.0;
		fStack_3c = 0.0;
		fStack_40 = 0.0;
		pEVar3 = this._Peer_k__BackingField;
		if (pEVar3 == null) goto label_057ea1be;
		iStack_2c = pEVar3.RoundTripTime;
		arg0 = (object)iStack_2c;
		pEVar3 = this._Peer_k__BackingField;
		if (pEVar3 == null) goto label_057ea1be;
		iStack_30 = pEVar3.RoundTripTimeVariance;
		arg1 = (object)iStack_30;
		pSVar8 = String.Format("Rtt:{0,4} +/-{1,3}", arg0, arg1);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057e9f05;
	label_057e9920: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e992d;
	label_057e9f1a: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9920;
	label_057e9f05: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057e9f1a;
	label_057e992d: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		GUILayout.Label(pSVar8, *(GUILayoutOption[]*)pIVar9.static_fields);
		pEVar3 = this._Peer_k__BackingField;
		if (pEVar3 == null) goto label_057ea1be;
		bVar5 = pEVar3.get_IsSimulationEnabled();
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057e9f56;
	label_057e999b: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e99a8;
	label_057e9f6b: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e999b;
	label_057e9f56: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057e9f6b;
	label_057e99a8: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		bVar6 = GUILayout.Toggle(bVar5, "Simulate", *(GUILayoutOption[]*)pIVar9.static_fields);
		if (bVar5 != bVar6) {
			pEVar3 = this._Peer_k__BackingField;
			if (pEVar3 == null) goto label_057ea1be;
			pEVar3.set_IsSimulationEnabled(bVar6);
		}
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		iVar7 = pEVar10.IncomingLag;
		fStack_38 = (float)iVar7;
		pSVar8 = fStack_38.ToString();
		pSVar8 = String.Concat("Lag ", pSVar8);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057e9fa7;
	label_057e9a7c: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9a89;
	label_057e9fbc: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9a7c;
	label_057e9fa7: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057e9fbc;
	label_057e9a89: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		GUILayout.Label(pSVar8, *(GUILayoutOption[]*)pIVar9.static_fields);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		fStack_34 = fStack_38;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057e9ff8;
	label_057e9ae4: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9af1;
	label_057ea00d: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9ae4;
	label_057e9ff8: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057ea00d;
	label_057e9af1: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		fStack_38 = GUILayout.HorizontalSlider(fStack_34, 0.0, 500.0, *(GUILayoutOption[]*)pIVar9.static_fields);
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		pEVar10.IncomingLag = (int)fStack_38;
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		pEVar10.OutgoingLag = (int)fStack_38;
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		iVar7 = pEVar10.IncomingJitter;
		fStack_3c = (float)iVar7;
		pSVar8 = fStack_3c.ToString();
		pSVar8 = String.Concat("Jit ", pSVar8);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057ea049;
	label_057e9c05: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9c12;
	label_057ea05e: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9c05;
	label_057ea049: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057ea05e;
	label_057e9c12: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		GUILayout.Label(pSVar8, *(GUILayoutOption[]*)pIVar9.static_fields);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		fStack_34 = fStack_3c;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057ea09a;
	label_057e9c6d: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9c7a;
	label_057ea0af: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9c6d;
	label_057ea09a: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057ea0af;
	label_057e9c7a: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		fStack_3c = GUILayout.HorizontalSlider(fStack_34, 0.0, 100.0, *(GUILayoutOption[]*)pIVar9.static_fields);
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		pEVar10.IncomingJitter = (int)fStack_3c;
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		pEVar10.OutgoingJitter = (int)fStack_3c;
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 == null) ||(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 == null)) goto label_057ea1be;
		iVar7 = pEVar10.IncomingLossPercentage;
		fStack_40 = (float)iVar7;
		pSVar8 = fStack_40.ToString();
		pSVar8 = String.Concat("Loss ", pSVar8);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057ea0eb;
	label_057e9d8e: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9d9b;
	label_057ea100: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9d8e;
	label_057ea0eb: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057ea100;
	label_057e9d9b: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		GUILayout.Label(pSVar8, *(GUILayoutOption[]*)pIVar9.static_fields);
		pMVar4 = MethodInfo_System_Array_Empty_GUILayoutOption;
		fStack_34 = fStack_40;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar9 = *(Il2CppClass*)((long)(pMVar4.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar9._2).bitflags1 & 1) == 0) goto label_057ea13c;
	label_057e9df6: ;
			if ((pIVar9._2).cctor_finished_or_no_cctor != 0) goto label_057e9e03;
	label_057ea151: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		else {
			pIVar9 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			if (((pIVar9._2).bitflags1 & 1) != 0) goto label_057e9df6;
	label_057ea13c: ;
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
			if ((pIVar9._2).cctor_finished_or_no_cctor == 0) goto label_057ea151;
	label_057e9e03: ;
			pIVar9 = (pMVar4.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar9._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
		}
		fStack_40 = GUILayout.HorizontalSlider(fStack_34, 0.0, 10.0, *(GUILayoutOption[]*)pIVar9.static_fields);
		pEVar3 = this._Peer_k__BackingField;
		if ((pEVar3 != null) &&(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 != null)) {
			pEVar10.IncomingLossPercentage = (int)fStack_40;
			pEVar3 = this._Peer_k__BackingField;
			if ((pEVar3 != null) &&(pEVar10 = pEVar3.NetworkSimulationSettings, pEVar10 != null)) {
				pEVar10.OutgoingLossPercentage = (int)fStack_40;
				if ((typeof(GUI)._2).cctor_finished_or_no_cctor == 0) {
					bVar5 = GUI.changed;
				}
				else {
					bVar5 = GUI.changed;
				}
				if (bVar5) {
					if (((typeof(Rect))._2).cctor_finished_or_no_cctor == 0) {
					}
					this.WindowRect.m_Height = 100.0;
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
	label_057ea1be: ;
		throw new NullReferenceException();
	}

	[Token(Token = "0x600002A")]
	[Address(RVA = "0x56EA1D0", Offset = "0x56E91D0", VA = "0x56EA1D0")]
	public PhotonLagSimulationGui()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonLagSimulationGui.c (Photon.Pun.UtilityScripts.PhotonLagSimulationGui$$.ctor): clean
		this.WindowRect.m_XMin = 0.0;
		this.WindowRect.m_YMin = 100.0;
		this.WindowRect.m_Width = 120.0;
		this.WindowRect.m_Height = 100.0;
		this.WindowId = 0x65;
		this.Visible = true;
		base();
		return;
	}
}
