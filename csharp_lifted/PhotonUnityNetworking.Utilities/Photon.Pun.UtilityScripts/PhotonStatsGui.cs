// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Pun.UtilityScripts.PhotonStatsGui
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Debugging/PhotonStatsGui.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;
using UnityEngine;

namespace Photon.Pun.UtilityScripts;

[Token(Token = "0x2000009")]
public class PhotonStatsGui : MonoBehaviour
{
	[Token(Token = "0x400002C")]
	[FieldOffset(Offset = "0x20")]
	public bool statsWindowOn;

	[Token(Token = "0x400002D")]
	[FieldOffset(Offset = "0x21")]
	public bool statsOn;

	[Token(Token = "0x400002E")]
	[FieldOffset(Offset = "0x22")]
	public bool healthStatsVisible;

	[Token(Token = "0x400002F")]
	[FieldOffset(Offset = "0x23")]
	public bool trafficStatsOn;

	[Token(Token = "0x4000030")]
	[FieldOffset(Offset = "0x24")]
	public bool buttonsOn;

	[Token(Token = "0x4000031")]
	[FieldOffset(Offset = "0x28")]
	public Rect statsRect;

	[Token(Token = "0x4000032")]
	[FieldOffset(Offset = "0x38")]
	public int WindowId;

	[Token(Token = "0x600002B")]
	[Address(RVA = "0x56EA1F0", Offset = "0x56E91F0", VA = "0x56EA1F0")]
	public void Start()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c (Photon.Pun.UtilityScripts.PhotonStatsGui$$Start): clean
		float fVar1;
		uint uVar2;

		if (Il2CppMethodInitialized_07544cd5 == false) {
			Il2CppMethodInitialized_07544cd5 = true;
			uVar2 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = (typeof(Rect)._2).cctor_finished_or_no_cctor;
		}
		if (uVar2 == 0) {
			fVar1 = this.statsRect.m_XMin;
		}
		else {
			fVar1 = this.statsRect.m_XMin;
		}
		if (0.0 < fVar1) {
			return;
		}
		if (((typeof(Rect))._2).cctor_finished_or_no_cctor == 0) {
		}
		this.statsRect.m_XMin = this.statsRect.m_Width;
		return;
	}

	[Token(Token = "0x600002C")]
	[Address(RVA = "0x56EA280", Offset = "0x56E9280", VA = "0x56EA280")]
	public void Update()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c (Photon.Pun.UtilityScripts.PhotonStatsGui$$Update): clean
		return;
	}

	[Token(Token = "0x600002D")]
	[Address(RVA = "0x56EA290", Offset = "0x56E9290", VA = "0x56EA290")]
	public void OnGUI()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c (Photon.Pun.UtilityScripts.PhotonStatsGui$$OnGUI): 9 lines keep C-only constructs
		byte bVar1;
		int id;
		uint uVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer pPVar4;
		MethodInfo pMVar5;
		bool bVar6;
		GUI.WindowFunction __this_00;
		Il2CppClass pIVar7;
		Rect UVar8;

		if (Il2CppMethodInitialized_07544cd6 == false) {
			Il2CppMethodInitialized_07544cd6 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ea2ba;
	label_057ea325: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ea325;
	label_057ea2ba: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) {
	label_057ea4b1: ;
			throw new NullReferenceException();
		}
		bVar6 = pPVar4.TrafficStatsEnabled;
		if (this.statsOn != bVar6) {
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ea4b1;
			pPVar4.TrafficStatsEnabled = this.statsOn;
		}
		if (this.statsWindowOn == false) {
			return;
		}
		id = this.WindowId;
		UVar8 = this.statsRect;
		__this_00 = new GUI.WindowFunction((object)this, (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_PhotonStatsGui_TrafficStatsWindow);
		pMVar5 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar7 = *(Il2CppClass*)((long)(pMVar5.field7_0x38).methodMetadataHandle + 0x10);
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10) ;
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
			uVar2 = (pIVar7._2).cctor_finished_or_no_cctor;
		}
		else {
			uVar2 = *(uint)((long)pIVar7 + 0xe4);
		}
		if (uVar2 == 0) {
			pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		else {
			pIVar7 = (pMVar5.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar7._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		UVar8 = (Rect)GUILayout.Window(id, (Rect)UVar8, __this_00, "Net Traffic (F10 to hide)", *(GUILayoutOption[]*)pIVar7.static_fields);
		this.statsRect = UVar8;
		return;
	}

	[Token(Token = "0x600002E")]
	[Address(RVA = "0x56EA4C0", Offset = "0x56E94C0", VA = "0x56EA4C0")]
	public void TrafficStatsWindow(int windowID)
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c (Photon.Pun.UtilityScripts.PhotonStatsGui$$TrafficStatsWindow): 156 lines keep C-only constructs
		byte bVar1;
		uint uVar2;
		LoadBalancingClient pPVar3;
		LoadBalancingPeer pPVar4;
		TrafficStatsGameLevel pEVar5;
		TrafficStats pEVar6;
		MethodInfo pMVar7;
		String pSVar8;
		bool bVar9;
		uint uVar10;
		long iVar11;
		String pSVar12;
		Il2CppClass pIVar13;
		object pIVar14;
		object pIVar15;
		object pIVar16;
		String pSVar17;
		undefined7 extraout_var;
		String text;
		IntPtr pvVar18;
		Object[] pSVar19;
		ulong uVar20;
		byte uStack_9e;
		byte uStack_9d;
		int iStack_9c;
		int iStack_98;
		int iStack_94;
		ulong uStack_90;
		TrafficStatsGameLevel pEStack_88;
		String pSStack_80;
		PhotonStatsGui pPStack_78;
		ulong uStack_70;
		ulong uStack_68;
		ulong uStack_60;
		ulong uStack_58;
		int iStack_4c;
		String pSStack_48;
		String pSStack_40;
		String pSStack_38;

		if (Il2CppMethodInitialized_07544cd7 == false) {
			Il2CppMethodInitialized_07544cd7 = true;
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor != 0) goto label_057ea4f1;
	label_057ea623: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		else {
			if ((typeof(PhotonNetwork)._2).cctor_finished_or_no_cctor == 0) goto label_057ea623;
	label_057ea4f1: ;
			pPVar3 = PhotonNetwork.NetworkingClient;
		}
		if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
		pEVar5 = pPVar4._TrafficStatsGameLevel_k__BackingField;
		iVar11 = pPVar4.TrafficStatsElapsedMs;
		uVar20 = 1;
		if (0x7ce < iVar11 + 999U) {
			uVar20 = iVar11 / 1000;
		}
		pEStack_88 = pEVar5;
		iStack_4c = PhotonNetwork.CountOfRooms;
		pSVar12 = iStack_4c.ToString();
		pSVar12 = String.Concat("Rooms: ", pSVar12);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ea6f9;
	label_057ea9ef: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ea706;
	label_057eaa04: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ea9ef;
	label_057ea6f9: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eaa04;
	label_057ea706: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		GUILayout.Label(pSVar12, *(GUILayoutOption[]*)pIVar13.static_fields);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ea754;
	label_057eaa40: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ea761;
	label_057eaa55: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eaa40;
	label_057ea754: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eaa55;
	label_057ea761: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar13.static_fields);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar9 = this.buttonsOn;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ea7b1;
	label_057eaa91: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ea7be;
	label_057eaaa6: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eaa91;
	label_057ea7b1: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eaaa6;
	label_057ea7be: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		bVar9 = GUILayout.Toggle(bVar9, "buttons", *(GUILayoutOption[]*)pIVar13.static_fields);
		this.buttonsOn = bVar9;
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar9 = this.healthStatsVisible;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ea820;
	label_057eaae2: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ea82d;
	label_057eaaf7: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eaae2;
	label_057ea820: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eaaf7;
	label_057ea82d: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		bVar9 = GUILayout.Toggle(bVar9, "health", *(GUILayoutOption[]*)pIVar13.static_fields);
		this.healthStatsVisible = bVar9;
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		bVar9 = this.trafficStatsOn;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ea88f;
	label_057eab33: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ea89c;
	label_057eab48: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eab33;
	label_057ea88f: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eab48;
	label_057ea89c: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		bVar9 = GUILayout.Toggle(bVar9, "traffic", *(GUILayoutOption[]*)pIVar13.static_fields);
		this.trafficStatsOn = bVar9;
		GUILayout.EndHorizontal();
		pEVar5 = pEStack_88;
		if (pEStack_88 == null) goto label_057ebca2;
		iStack_94 = pEStack_88.TotalOutgoingMessageCount;
		pIVar14 = (object)iStack_94;
		iStack_98 = pEVar5.TotalIncomingMessageCount;
		pIVar15 = (object)iStack_98;
		iStack_9c = pEStack_88.TotalMessageCount;
		pIVar16 = (object)iStack_9c;
		pEVar5 = pEStack_88;
		pSStack_40 = String.Format("Out {0,4} | In {1,4} | Sum {2,4}", pIVar14, pIVar15, pIVar16);
		uStack_58 = uVar20;
		pIVar14 = (object)uStack_58;
		pSStack_38 = String.Format("{0}sec average:", pIVar14);
		uVar10 = pEVar5.TotalOutgoingMessageCount;
		if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
			uStack_60 = (ulong)uVar10 / (uVar20 & 0xffffffff);
		}
		else {
			uStack_60 = (long)(int)uVar10 / (long)uVar20;
		}
		pIVar14 = (object)uStack_60;
		uVar10 = pEVar5.TotalIncomingMessageCount;
		if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
			uStack_68 = (ulong)uVar10 / (uVar20 & 0xffffffff);
		}
		else {
			uStack_68 = (long)(int)uVar10 / (long)uVar20;
		}
		pIVar15 = (object)uStack_68;
		uVar10 = pEVar5.TotalMessageCount;
		if (((long)(int)uVar10 | uVar20) >> 0x20 == 0) {
			uStack_70 = (ulong)uVar10 / (uVar20 & 0xffffffff);
		}
		else {
			uStack_70 = (long)(int)uVar10 / (long)uVar20;
		}
		pIVar16 = (object)uStack_70;
		pSVar17 = String.Format("Out {0,4} | In {1,4} | Sum {2,4}", pIVar14, pIVar15, pIVar16);
		pSVar12 = pSStack_38;
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eac52;
	label_057eb20a: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eac66;
	label_057eb226: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eb20a;
	label_057eac52: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eb226;
	label_057eac66: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		GUILayout.Label(pSStack_40, *(GUILayoutOption[]*)pIVar13.static_fields);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eacb7;
	label_057eb262: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eacc4;
	label_057eb277: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eb262;
	label_057eacb7: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eb277;
	label_057eacc4: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		GUILayout.Label(pSVar12, *(GUILayoutOption[]*)pIVar13.static_fields);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
			il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
			pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
			if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ead13;
	label_057eb2b3: ;
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ead20;
	label_057eb2c8: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		else {
			pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10 );
			if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eb2b3;
	label_057ead13: ;
			if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eb2c8;
	label_057ead20: ;
			pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
			bVar1 = (pIVar13._2).bitflags1;
		}
		if ((bVar1 & 1) == 0) {
			pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
		}
		uVar20 = 0;
		GUILayout.Label(pSVar17, *(GUILayoutOption[]*)pIVar13.static_fields);
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		pPStack_78 = this;
		if (this.buttonsOn != false) {
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057ead80;
	label_057eba2b: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057ead8d;
	label_057eba40: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eba2b;
	label_057ead80: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eba40;
	label_057ead8d: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			GUILayout.BeginHorizontal(*(GUILayoutOption[]*)pIVar13.static_fields);
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			bVar9 = this.statsOn;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eaddd;
	label_057eba7c: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eadea;
	label_057eba91: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057eba7c;
	label_057eaddd: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eba91;
	label_057eadea: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			bVar9 = GUILayout.Toggle(bVar9, "stats on", *(GUILayoutOption[]*)pIVar13.static_fields);
			this = pPStack_78;
			pPStack_78.statsOn = bVar9;
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eae4c;
	label_057ebacd: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eae59;
	label_057ebae2: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebacd;
	label_057eae4c: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebae2;
	label_057eae59: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			bVar9 = GUILayout.Button("Reset", *(GUILayoutOption[]*)pIVar13.static_fields);
			if (bVar9) {
				pPVar3 = PhotonNetwork.NetworkingClient;
				if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
				pPVar4.TrafficStatsReset();
				pPVar3 = PhotonNetwork.NetworkingClient;
				if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
				pPVar4.TrafficStatsEnabled = true;
			}
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eaf1d;
	label_057ebb1e: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eaf2a;
	label_057ebb33: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebb1e;
	label_057eaf1d: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebb33;
	label_057eaf2a: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			bVar9 = GUILayout.Button("To Log", *(GUILayoutOption[]*)pIVar13.static_fields);
			uVar20 = CONCAT71(extraout_var, bVar9) & 0xffffffff;
			GUILayout.EndHorizontal();
		}
		pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
		uStack_90 = uVar20;
		pSStack_48 = pSVar17;
		if (this.trafficStatsOn == false) {
			pSVar17 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			text = pSVar17;
			pSStack_80 = pSVar17;
			if (this.healthStatsVisible == false) goto label_057eb196;
	label_057eb311: ;
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			pvVar18 = (MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle;
			if (pvVar18 == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pvVar18 = (pMVar7.field7_0x38).methodMetadataHandle;
			}
			pEVar5 = pEStack_88;
			pIVar13 = *(Il2CppClass*)((long)pvVar18 + 0x10);
			if (((pIVar13._2).bitflags1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eb35a;
	label_057eb9ef: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057eb9ef;
	label_057eb35a: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			GUILayout.Box("Health Stats", *(GUILayoutOption[]*)pIVar13.static_fields);
			pSVar19 = (Object[])new object[9];
			uStack_58 = CONCAT44(uStack_58._4_4_, pEVar5._LongestDeltaBetweenSending_k__BackingField);
			pIVar14 = (object)uStack_58;
			if (pSVar19 == null) goto label_057ebca2;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((int)pSVar19.Length == 0) goto label_057ebca7;
			pSVar19[0] = pIVar14;
			uStack_60 = CONCAT44(uStack_60._4_4_, pEVar5._LongestDeltaBetweenDispatching_k__BackingField);
			pIVar14 = (object)uStack_60;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((pSVar19.Length & 0xfffffffe) == 0) goto label_057ebca7;
			pSVar19[1] = pIVar14;
			uStack_68 = CONCAT44(uStack_68._4_4_, pEVar5._LongestEventCallback_k__BackingField);
			pIVar14 = (object)uStack_68;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 3) goto label_057ebca7;
			pSVar19[2] = pIVar14;
			uStack_9d = pEVar5._LongestEventCallbackCode_k__BackingField;
			pIVar14 = (object)uStack_9d;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((pSVar19.Length & 0xfffffffc) == 0) goto label_057ebca7;
			pSVar19[3] = pIVar14;
			uStack_70 = CONCAT44(uStack_70._4_4_, pEVar5._LongestOpResponseCallback_k__BackingField);
			pIVar14 = (object)uStack_70;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 5) goto label_057ebca7;
			pSVar19[4] = pIVar14;
			uStack_9e = pEVar5._LongestOpResponseCallbackOpCode_k__BackingField;
			pIVar14 = (object)uStack_9e;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			this = pPStack_78;
			if ((uint)pSVar19.Length < 6) goto label_057ebca7;
			pSVar19[5] = pIVar14;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
			iStack_94 = pPVar4.RoundTripTime;
			pIVar14 = (object)iStack_94;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 7) goto label_057ebca7;
			pSVar19[6] = pIVar14;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
			iStack_98 = pPVar4.RoundTripTimeVariance;
			pIVar14 = (object)iStack_98;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((pSVar19.Length & 0xfffffff8) == 0) goto label_057ebca7;
			pSVar19[7] = pIVar14;
			pPVar3 = PhotonNetwork.NetworkingClient;
			if ((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) goto label_057ebca2;
			iStack_9c = pPVar4.ResentReliableCommands;
			pIVar14 = (object)iStack_9c;
			if ((pIVar14 != null) &&(pIVar15 = il2cpp_vm_Object_IsInst(pIVar14, (((pSVar19.obj).klass)._1).element_class), pIVar15 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 9) goto label_057ebca7;
			pSVar19[8] = pIVar14;
			pSVar17 = String.Format("ping: {6}[+/-{7}]ms resent:{8} \n\nmax ms between\nsend: {0,4} \ndispatch: {1,4} \n\nlongest dispatch for: \nev({3}):{2,3}ms \nop({5}):{4,3}ms", pSVar19);
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eb76d;
	label_057ebc6e: ;
				pSVar12 = pSStack_38;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eb77a;
	label_057ebc83: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebc6e;
	label_057eb76d: ;
				pSVar12 = pSStack_38;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebc83;
	label_057eb77a: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			uVar20 = uStack_90;
			GUILayout.Label(pSVar17, *(GUILayoutOption[]*)pIVar13.static_fields);
			if ((char)uVar20 == false) goto label_057eb19e;
	label_057eb7b4: ;
			pSVar19 = (Object[])new object[6];
			pSVar8 = pSStack_40;
			if (pSVar19 == null) {
	label_057ebca2: ;
				throw new NullReferenceException();
			}
			if ((pSStack_40 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSStack_40, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) {
	label_057ebcac: ;
				pIVar14 = new ArrayTypeMismatchException();
				throw pIVar14;
			}
			if ((int)pSVar19.Length == 0) {
	label_057ebca7: ;
				throw new IndexOutOfRangeException();
			}
			pSVar19[0] = (object)pSVar8;
			if ((pSVar12 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSVar12, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) goto label_057ebcac;
			this = pPStack_78;
			if ((pSVar19.Length & 0xfffffffe) == 0) goto label_057ebca7;
			pSVar19[1] = (object)pSVar12;
			if ((pSStack_48 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSStack_48, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 3) goto label_057ebca7;
			pSVar19[2] = (object)pSStack_48;
			if ((text != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)text, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) goto label_057ebcac;
			if ((pSVar19.Length & 0xfffffffc) == 0) goto label_057ebca7;
			pSVar19[3] = (object)text;
			pSVar12 = pSStack_80;
			if ((pSStack_80 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSStack_80, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 5) goto label_057ebca7;
			pSVar19[4] = (object)pSVar12;
			if ((pSVar17 != null) &&(pIVar14 = il2cpp_vm_Object_IsInst((object)pSVar17, (((pSVar19.obj).klass)._1).element_class), pIVar14 == null)) goto label_057ebcac;
			if ((uint)pSVar19.Length < 6) goto label_057ebca7;
			pSVar19[5] = (object)pSVar17;
			pSVar12 = String.Format("{0}\n{1}\n{2}\n{3}\n{4}\n{5}", pSVar19);
			Debug.Log((object)pSVar12);
			if ((typeof(GUI)._2).cctor_finished_or_no_cctor != 0) goto label_057eb1b5;
	label_057eb98d: ;
			bVar9 = GUI.changed;
			if (bVar9) {
	label_057eb9a1: ;
				this.statsRect.m_Height = 100.0;
				uVar2 = (typeof(GUI)._2).cctor_finished_or_no_cctor;
				goto joined_r0x057eb9ca;
			}
		}
		else {
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eaf9d;
	label_057ebb6f: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eafb1;
	label_057ebb8b: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebb6f;
	label_057eaf9d: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebb8b;
	label_057eafb1: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			GUILayout.Box("Traffic Stats", *(GUILayoutOption[]*)pIVar13.static_fields);
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) ||(pEVar6 = pPVar4._TrafficStatsIncoming_k__BackingField, pEVar6 == null)) goto label_057ebca2;
			pSVar17 = pEVar6.ToString();
			text = String.Concat("Incoming: \n", pSVar17);
			pPVar3 = PhotonNetwork.NetworkingClient;
			if (((pPVar3 == null) ||(pPVar4 = pPVar3._LoadBalancingPeer_k__BackingField, pPVar4 == null)) ||(pEVar6 = pPVar4._TrafficStatsOutgoing_k__BackingField, pEVar6 == null)) goto label_057ebca2;
			pSVar17 = pEVar6.ToString();
			pSStack_80 = String.Concat("Outgoing: \n", pSVar17);
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eb0d7;
	label_057ebbc7: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eb0e4;
	label_057ebbdc: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebbc7;
	label_057eb0d7: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebbdc;
	label_057eb0e4: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			GUILayout.Label(text, *(GUILayoutOption[]*)pIVar13.static_fields);
			pMVar7 = MethodInfo_System_Array_Empty_GUILayoutOption;
			if ((MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle == null) {
				il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_GUILayoutOption);
				pIVar13 = *(Il2CppClass*)((long)(pMVar7.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) != 0) goto label_057eb139;
	label_057ebc18: ;
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
				if ((pIVar13._2).cctor_finished_or_no_cctor != 0) goto label_057eb146;
	label_057ebc2d: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			else {
				pIVar13 = *(Il2CppClass*)((long)(MethodInfo_System_Array_Empty_GUILayoutOption.field7_0x38).methodMetadataHandle + 0x10);
				if (((pIVar13._2).bitflags1 & 1) == 0) goto label_057ebc18;
	label_057eb139: ;
				if ((pIVar13._2).cctor_finished_or_no_cctor == 0) goto label_057ebc2d;
	label_057eb146: ;
				pIVar13 = (pMVar7.field7_0x38).rgctx_data[2].klass;
				bVar1 = (pIVar13._2).bitflags1;
			}
			if ((bVar1 & 1) == 0) {
				pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
			}
			uVar20 = uStack_90;
			GUILayout.Label(pSStack_80, *(GUILayoutOption[]*)pIVar13.static_fields);
			pSVar17 = (String)**(ulong*)(g_data_07556758 + 0xb8);
			if (this.healthStatsVisible != false) goto label_057eb311;
	label_057eb196: ;
			if ((char)uVar20 != false) goto label_057eb7b4;
	label_057eb19e: ;
			if ((typeof(GUI)._2).cctor_finished_or_no_cctor == 0) goto label_057eb98d;
	label_057eb1b5: ;
			bVar9 = GUI.changed;
			if (bVar9) goto label_057eb9a1;
		}
		uVar2 = (typeof(GUI)._2).cctor_finished_or_no_cctor;
	joined_r0x057eb9ca: ;
		if (uVar2 == 0) {
		}
		GUI.DragWindow();
		return;
	}

	[Token(Token = "0x600002F")]
	[Address(RVA = "0x56EBCC0", Offset = "0x56EACC0", VA = "0x56EBCC0")]
	public PhotonStatsGui()
	{
		// Lifted from source/cpp/Photon/Pun/UtilityScripts/PhotonStatsGui.c (Photon.Pun.UtilityScripts.PhotonStatsGui$$.ctor): clean
		this.statsWindowOn = true;
		this.statsOn = true;
		this.statsRect.m_XMin = 0.0;
		this.statsRect.m_YMin = 100.0;
		this.statsRect.m_Width = 200.0;
		this.statsRect.m_Height = 50.0;
		this.WindowId = 100;
		base();
		return;
	}
}
